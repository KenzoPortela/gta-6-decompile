#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_144b94760.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/scene/scene_1400042c0.h"
#include "americas/src/sub_story/game/task/ai_14012d480.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/camera/camera_1450caf90.h"
#include "americas/src/sub_story/game/peds/peds_1452e25d0.h"

void sub_144b94760(struct s_144b94760_0 *a1, uint32_t a2, uint32_t a3)
{
    uint64_t v1, v3, v4, v5, v6, v8, v12, v13, v16, v20, v22, v23;
    void *v2, *v9, *v17, *v24, *v25;
    struct s_144b94760_32 *v7;
    struct s_1450caf90_0 *v10;
    v256_t v11, v14, v15, v18, v19;
    uint16_t v21;
    struct s_1452e2b10_0 *v26;

    v1 = a2;
    v2 = (void *)a1->f0x0_64;
    v3 = (v1 << 3) + (v1 << 4);
    v4 = sub_144d9c140(8, v3);
    v5 = a3;
    if (a3 != 0) {
        v6 = (v5 << 3) + (v5 << 4);
        v7 = (struct s_144b94760_32 *)(v4 + 8);
        v8 = 16;
        for (;;) {
            if ((uint64_t)v7 == 8) goto continue_b6;
            v9 = v2 + v8;
            v10 = *(ptr_u *)(v9 - 8);
            v7->f0x0_64 = (uint64_t)v10;
            if (v10 != NULL) {
                *(uint16_u *)((void *)v7 - 8) = (uint16_t)sub_1450caf90(v10, v7);
            }
            v7->f0x8_32 = *(uint32_u *)v9;
        continue_b6:
            if (v8 - v6 != -8) {
                v7 = (void *)v7 + 24;
                v8 = v8 + 24;
            } else {
                break;
            }
        }
    }
    if (a3 != a2) {
        v11 = concat256_128(__clobbered_ymm5h, __clobbered_xmm5);
        v12 = v3 - ((v5 << 3) + (v5 << 4)) - 24;
        v13 = (v12 / 24 + 4) & 0xfffffffffffffffc;
        v14 = zext256_64(mulhi_u64(v12, 0xaaaaaaaaaaaaaaab));
        v15 = or256(v_lshr64x4(v_shuffle64x4(v14, v14, 0, 0, 0, 0), 4), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000));
        v16 = 0;
        v17 = (void *)(v4 + v5 * 24);
        do {
            v18 = v_add64x4(v_shuffle64x4(zext256_64((uint64_t)v17), zext256_64((uint64_t)v17), 0, 0, 0, 0), v256(0x48, 0x30, 0x18, 0x0));
            v19 = xor256(or256(v_eq64x4(v18, v256(0, 0, 0, 0)), v_sgt64x4(xor256(or256(v_shuffle64x4(zext256_64(v16), zext256_64(v16), 0, 0, 0, 0), v256(0x3, 0x2, 0x1, 0x0)), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v15)), v_eq32x8(v11, v11));
            if ((trunc8_256(v19) & 1) != 0) {
                *(uint64_u *)(trunc64_256(v18) + 8) = 0;
            }
            v20 = v_truncsats32to16x4(extract128_256(v19, 128));
            if (((uint8_t)(v_truncsats32to16x4(trunc128_256(v19)) >> 32) & 1) != 0) {
                *(uint64_u *)(extract64_256(v18, 64) + 8) = 0;
            }
            if (((uint8_t)v20 & 1) != 0) {
                *(uint64_u *)(extract64_256(v18, 128) + 8) = 0;
            }
            if (((uint8_t)(v20 >> 32) & 1) != 0) {
                *(uint64_u *)(extract64_256(v18, 192) + 8) = 0;
            }
            v16 = v16 + 4;
            v17 = v17 + 96;
        } while (v13 != v16);
    }
    v21 = a1->f0xa_16;
    if (v21 != 0) {
        v22 = (uint64_t)((uint32_t)v21 << 3) * 3;
        v23 = 0;
        do {
            v24 = v2 + v23;
            v25 = v24 + 8;
            v26 = *(ptr_u *)v25;
            if (v26 != NULL) {
                sub_1452e2b10(v26, *(uint16_u *)v24);
            }
            *(uint64_u *)v25 = 0;
            v23 = v23 + 24;
        } while (v22 != v23);
    }
    if (v2 != NULL) {
        sub_144d9c130(v2);
    }
    a1->f0xa_16 = a2;
    a1->f0x0_64 = v4;
    return;
}
