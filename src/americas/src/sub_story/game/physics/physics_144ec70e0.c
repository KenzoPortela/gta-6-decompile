#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_144ec70e0.h"
#include "americas/src/sub_story/game/vfx/vfx_14026f7a0.h"
#include "americas/src/sub_story/game/physics/physics_144ec72f0.h"
#include "americas/src/sub_story/game/physics/physics_144ec7420.h"
#include "americas/src/sub_story/game/physics/physics_14518c6d0.h"

void sub_144ec70e0(struct s_144ec70e0_0 *a1, uint128_t a2)
{
    struct s_144ec70e0_32 *v1, *v11;
    uint32_t v2;
    struct s_144ec70e0_33 *v3;
    uint64_t v4, v15;
    void *v5, *v6, *v8, *v14, *v17;
    float v7, v9, v12, v13, v16, v18;
    int64_t v10;
    uint32_t local_6c;

    sub_144ec7420(a1, a2);
    v1 = (struct s_144ec70e0_32 *)a1->f0x10_64;
    v2 = v1->f0x6c4_32;
    if (v2 == 0) {
        return;
    }
    v3 = (struct s_144ec70e0_33 *)a1->f0x8_64;
    if (__builtin_expect(!!((int32_t)v3->f0x64_32 >= 1), 1)) {
        v4 = 0;
        for (;;) {
            v5 = (void *)v1 + v4 * 112;
            v6 = v5 + 1764;
            v7 = *(float_u *)v6;
            v8 = v5 + 1768;
            local_6c = as_u32(*(float_u *)v8 - v7);
            sub_144ec72f0(a1, a2, &local_6c);
            v9 = (1.0f - *(float_u *)(v5 + 1828)) * (v7 + as_f32(local_6c));
            *(float_u *)v6 = v9;
            *(float_u *)v8 = v9;
            if ((int32_t)v3->f0x64_32 < 1) goto continue_b9;
            v10 = 0;
            do {
                v11 = (struct s_144ec70e0_32 *)a1->f0x10_64;
                if (v4 == *(uint32_u *)((void *)v11 + (v10 << 2) + 4896)) {
                    sub_144ec72d0(v11, (uint32_t)v10, *(uint32_u *)v6);
                    v3 = (struct s_144ec70e0_33 *)a1->f0x8_64;
                }
                v10 = v10 + 1;
            } while (v10 < (int32_t)v3->f0x64_32);
            v1 = (struct s_144ec70e0_32 *)a1->f0x10_64;
        continue_b9:
            v4 = v4 + 1;
            if (v4 >= v1->f0x6c4_32) {
                return;
            }
        }
    }
    v12 = v1->f0x6e4_f32;
    local_6c = as_u32(v1->f0x6e8_f32 - v12);
    sub_144ec72f0(a1, a2, &local_6c);
    v13 = (1.0f - v1->f0x724_f32) * (v12 + as_f32(local_6c));
    v1->f0x6e4_f32 = v13;
    v1->f0x6e8_f32 = v13;
    if (v2 != 1) {
        v14 = (void *)v1 + 1876;
        v15 = (uint64_t)v2 - 1;
        do {
            v16 = *(float_u *)v14;
            v17 = v14 + 4;
            local_6c = as_u32(*(float_u *)v17 - v16);
            sub_144ec72f0(a1, a2, &local_6c);
            v18 = (1.0f - *(float_u *)(v14 + 64)) * (v16 + as_f32(local_6c));
            *(float_u *)v14 = v18;
            *(float_u *)v17 = v18;
            v14 = v14 + 112;
            v15 = v15 - 1;
        } while (v15 != 0);
    }
    return;
}

void sub_144ec72d0(void *a1, int32_t a2, uint128_t a3)
{
    sub_14518ec60(*(uint64_u *)(a1 + ((int64_t)a2 << 3) + 4720), a3); return;
}
