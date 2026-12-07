#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_141182b20.h"
#include "americas/src/sub_story/game/system/system_140007b80.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1405de930.h"
#include "americas/src/sub_story/game/system/system_144e523e0.h"
#include "americas/src/sub_story/game/peds/peds_1450e0d10.h"

void *sub_141182b20(struct s_141182b20_0 *a1)
{
    void *v1, *v3;
    uint32_t v2, v4, v12;
    uint64_t v5, v6, v7, v8, v9, v10, v11;

    v1 = *(ptr_u *)&g_14ab83ed0;
    for (;;) {
        v2 = *(uint32_u *)&g_14ab83ef8;
        if (v2 == -1) {
            v3 = NULL;
            break;
        }
        v4 = *(uint32_u *)&g_14ab83efc;
        if (v4 == -1) {
            v5 = 0xffffffff;
            v6 = 0xffffffff;
        } else {
            v5 = v4;
            v6 = *(uint32_u *)(v1 + (uint64_t)v4 * 592);
        }
        v7 = (v5 << 32) | v2;
        v8 = atomic_cas64((uint64_t)&g_14ab83ef8, v7, (v6 << 32) | v5);
        if (v7 == v8) {
            if (v1 == NULL) {
                v3 = NULL;
            } else {
                v3 = v1 + (uint64_t)v2 * 592;
                memset(v3, 0, 592);
                *(ptr_u *)v3 = (void *)&g_146521430;
                *(uint32_u *)(v3 + 144) = 0x1ffff;
                *(uint64_u *)(v3 + 156) = 0x1ffffffffffff;
                sub_1450e1440(v3 + 248, 0);
                *(uint64_u *)(v3 + 264) = 0xfffcffff00000000;
                *(uint8_t *)(v3 + 280) = 255;
                *(uint16_u *)(v3 + 282) = 0;
                *(uint32_u *)(v3 + 284) = 0;
                *(uint32_u *)(v3 + 292) = 0;
                *(ptr_u *)v3 = (void *)&g_146521420;
                *(uint32_u *)(v3 + 456) = 0x1ffff;
                *(uint16_u *)(v3 + 460) = 0xffff;
                *(uint8_t *)(v3 + 520) = 255;
                *(uint8_t *)(v3 + 524) = 255;
                *(uint32_u *)(v3 + 528) = 0;
                sub_144e523e0(v3 + 536, 1);
                *(uint64_u *)(v3 + 544) = 0x7e50015b00000001;
                *(uint64_u *)(v3 + 552) = 0x2291212a09c5f917;
                v5 = 1;
            }
            v9 = a1->f0x8_64;
            if (v9 != 0) {
                v10 = a1->f0x0_64;
                if (v10 == 0) {
                    ((fn_t)v9)(v3, v5);
                } else {
                    ((fn_t)v9)(v10, v3);
                }
            }
            v11 = *(uint64_u *)&g_14ab83ed8 + ((uint64_t)(v2 >> 5) << 2);
            v12 = atomic_or32(v11, (uint32_t)1 << ((uint8_t)v2 & 0x1f));
            return v3;
        }
    }
    return v3;
}
