#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_144fcbae0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/audio/audio_140068c00.h"
#include "americas/src/sub_story/game/system/system_1413d6920.h"
#include "americas/src/sub_story/game/task/ai_144d9d7a0.h"
#include "americas/src/sub_story/game/audio/audio_144eeabd0.h"

uint32_t sub_144fcbae0(struct s_144fcbae0_0 *a1, uint32_t a2)
{
    uint32_t v1, v3, v5, v8, v9, v15;
    uint64_t v2, v4, v6, v12;
    struct s_144fcbae0_32 *v7;
    void *v10, *v11, *v13, *v14;
    struct s_144fcbae0_33 *v16;
    uint64_t local_48;

    v1 = a1->f0x3bc_32;
    if (v1 != 0) {
        v2 = 0;
        v3 = v1;
        do {
            v4 = v2 << 2;
            v5 = *(uint32_u *)(a1->f0x3c0_64 + v4);
            v6 = (uint64_t)v5 & 0x1ffff;
            if (v6 == 0x1ffff) goto continue_b9;
            v7 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v5 >> 17) & 0x1f) << 3));
            if (v7 == NULL) goto continue_b9;
            v8 = *(uint32_u *)(v7->f0x28_64 + (v6 << 2));
            if (((v8 >> 17) & 0x3ff) != v5 >> 22) goto continue_b9;
            v9 = v7->f0x30_32;
            if ((v8 & v9) != v9) goto continue_b9;
            v10 = (void *)v7->f0x0_64;
            v11 = (void *)a1->f0x170_64;
            v12 = *(uint32_u *)(a1->f0x3a0_64 + v4);
            v13 = v10 + (uint32_t)v6 * v7->f0x8_32;
            local_48 = (uint64_t)v13;
            if (v10 == NULL) goto continue_b9;
            v14 = v11 + (v12 << 4);
            if ((uint8_t)sub_144fcbc40(v13, *(uint16_u *)(v14 + 8), *(uint16_u *)(v14 + 10)) != 0) {
                sub_144fcbc20(&local_48, 1, a2, 8);
                v3 = a1->f0x3bc_32;
            }
        continue_b9:
            v2 = v2 + 1;
        } while (v2 < v3);
    }
    for (;;) {
        v15 = atomic_add32((uint64_t)&a1->f0x3ec_32, 1);
        if (v15 >= a1->f0x3cc_32) break;
        v16 = *(ptr_u *)(a1->f0x3d0_64 + ((uint64_t)v15 << 3));
        sub_140068c00(v16, v16->f0xa6_16);
    }
    return v15;
}

uint64_t sub_144fcbc20(uint64_t a1, uint64_t a2, int32_t a3, uint64_t a4)
{
    return ((fn_t)*(uint64_u *)(g_1462068b0 + ((int64_t)a3 << 3)))(a1, a2, (uint32_t)a4, a4);
}

int32_t sub_144fcbc40(struct s_144fcbc40_0 *a1, uint16_t a2, uint32_t a3)
{
    if (__builtin_expect(!!((uint8_t)sub_144eeb4c0(a1) == 0 || (~a1->f0xcc_32 & 0x3fffff) == 0 || (((uint16_t)a3 > 0xfffb) | (((uint8_t)a3 & 1) == 0)) == 0), 1)) {
        return sub_144d9d7a0(a2, a3);
    }
    return 0;
}
