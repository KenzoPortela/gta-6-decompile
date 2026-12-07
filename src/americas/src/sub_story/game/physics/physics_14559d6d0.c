#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_14559d6d0.h"
#include "americas/src/sub_story/game/camera/camera_14001cc30.h"
#include "americas/src/sub_story/game/system/system_144df2420.h"

void sub_14559d6d0(struct s_14559d6d0_0 *a1, uint32_t a2, void *a3)
{
    v256_t v1, v16;
    uint128_t v2, v3;
    int64_t v4;
    uint32_t v5, v6, v7, v8;
    void *v9, *v13;
    uint64_t v10;
    uint16_t v11, v14;
    uint8_t v12, v15;

    if (a1->f0x934_32 == a2) {
        v1 = *(v256_u *)((void *)a1 + 1296);
        v2 = trunc128_256(v1);
        v3 = extract128_256(v1, 128);
    } else {
        if ((uint16_t)a2 == 0) {
            v4 = 0xffffffff;
        } else {
            v5 = a1->f0x0_32;
            if (v5 == 0) {
                v4 = 0xffffffff;
            } else {
                v6 = v5 - 1;
                v7 = (uint32_t)(uint16_t)a2 * 0x85ebca6b;
                v8 = ((v7 >> 13) ^ v7) * 0xc2b2ae35;
                v9 = (void *)a1 + 8;
                v10 = ((v8 >> 16) ^ v8) & v6;
                v11 = *(uint16_u *)((void *)a1 + (v10 << 2) + 8);
                v12 = v11 != 0;
                if (((v11 == (uint16_t)a2) | (v11 == 0)) == 0) {
                    v13 = (void *)a1 + 12;
                    for (;;) {
                        v10 = (uint32_t)(((uint64_t)v13 + (v10 << 2) - (uint64_t)v9) >> 2) & v6;
                        v14 = *(uint16_u *)(v9 + (v10 << 2));
                        v15 = v14 != 0;
                        v12 = v15;
                        if ((v15 & (v14 != (uint16_t)a2)) == 0) break;
                    }
                }
                if (v12 == 0) {
                    v4 = 0xffffffff;
                } else {
                    v4 = *(uint8_t *)(v9 + (v10 << 2) + 2);
                }
            }
        }
        if ((int32_t)a1->f0x930_32 <= (int32_t)v4) {
            sub_144e21a40(a1, v4, a3); return;
        }
        v16 = *(v256_u *)((void *)a1 + ((int64_t)(int32_t)v4 << 5) + 1328);
        v2 = trunc128_256(v16);
        v3 = extract128_256(v16, 128);
    }
    *(v256_u *)a3 = concat256_128(v3, v2);
    return;
}
