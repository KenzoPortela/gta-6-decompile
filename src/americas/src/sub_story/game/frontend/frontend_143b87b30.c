#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/frontend/frontend_143b87b30.h"
#include "americas/src/sub_story/game/frontend/frontend_141b94670.h"
#include "americas/src/sub_story/game/physics/physics_144fdb1c0.h"

void sub_143b87b30(void *a1, int64_t a2, uint64_t a3, struct s_143b87b30_3 *a4)
{
    int64_t v1, v2, v3, v4, v10;
    uint64_t v5;
    void *v6, *v7, *v8, *v9, *v11, *v12, *v14, *v16;
    float v13;
    uint32_t v15;
    uint64_t local_48;

    v1 = a3 - 1;
    local_48 = v1;
    v2 = v1 >> 1;
    if (v2 <= a2) {
        v3 = a2;
    } else {
        v4 = a2;
        do {
            v5 = v4 << 1;
            v3 = v5 + 1;
            if (!(*(float_u *)(a1 + v3 * 240 + 224) > *(float_u *)(a1 + v4 * 480 + 704))) {
                v3 = v5 + 2;
            }
            v6 = a1 + v3 * 240;
            v7 = a1 + v4 * 240;
            if (v4 != v3) {
                sub_144fdb1c0(v7 + 208, *(uint64_u *)(v6 + 216));
            }
            *(uint32_u *)(v7 + 224) = *(uint32_u *)(v6 + 224);
            sub_141b94d20(v7, v6);
            v4 = v3;
        } while (v4 < v2);
    }
    if (((uint8_t)a3 & 1) == 0 && v3 == v2) {
        v8 = a1 + v2 * 240;
        v9 = a1 + v1 * 240;
        if (v2 != v1) {
            sub_144fdb1c0(v8 + 208, *(uint64_u *)(v9 + 216));
        }
        *(uint32_u *)(v8 + 224) = *(uint32_u *)(v9 + 224);
        sub_141b94d20(v8, v9);
        v3 = v1;
    }
    if (v3 > a2) {
        for (;;) {
            v10 = (v3 - 1) >> 1;
            v11 = a1 + v10 * 240;
            v12 = v11 + 224;
            v13 = *(float_u *)v12;
            if (!(a4->f0xe0_f32 > v13)) break;
            v14 = a1 + v3 * 240;
            if (v3 == v10) {
                v15 = as_u32(v13);
            } else {
                sub_144fdb1c0(v14 + 208, *(uint64_u *)(v11 + 216));
                v15 = *(uint32_u *)v12;
            }
            *(uint32_u *)(v14 + 224) = v15;
            sub_141b94d20(v14, v11);
            if (v10 <= a2) goto L_b19;
            v3 = v10;
        }
    }
    v10 = v3;
L_b19:
    v16 = a1 + v10 * 240;
    if (v16 != a4) {
        sub_144fdb1c0(v16 + 208, a4->f0xd8_64);
    }
    *(uint32_u *)(v16 + 224) = a4->f0xe0_32;
    sub_141b94d20(v16, a4); return;
}
