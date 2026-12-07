#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_144954720.h"
#include "americas/src/sub_story/game/renderer/renderer_14002eb40.h"
#include "americas/src/sub_story/game/physics/physics_14012c1f0.h"
#include "americas/src/sub_story/game/network/network_1403dc2f0.h"
#include "americas/src/sub_story/game/system/system_144e3b430.h"

void sub_144954720(uint64_t a1, void *a2)
{
    uint32_t v1;
    uint64_t v2;
    struct s_144954720_33 *v3;
    struct s_144954720_35 *v4;
    uint16_t v5, v6;
    uint8_t local_18[6];

    if ((((uint32_t)(a1 >> 32) == 0x7fffffff) | (a1 == 0)) != 0) {
        *(uint32_u *)a2 = a1;
        return;
    }
    sub_144e3ba40(a1, local_18);
    v1 = *(uint32_u *)local_18;
    v2 = *(uint64_u *)(*(uint64_u *)&g_14abbf348 + 40) + ((uint32_t)(uint16_t)v1 << 4);
    if (*(uint16_u *)(v2 + 8) != (uint16_t)(v1 >> 16)) {
        a1 = 0;
    } else {
        v3 = *(ptr_u *)v2;
        if (v3 == NULL) {
            a1 = 0;
        } else {
            v4 = *(ptr_u *)(v3->f0x8_64 + 32);
            if (v4 == NULL) {
                a1 = 0;
            } else {
                if (v4->f0x10_8 != 6) {
                    a1 = v4->f0x18_32;
                    *(uint32_u *)a2 = a1;
                    return;
                }
                v5 = *(uint16_u *)&local_18[4];
                if (v5 == 0xfffe) {
                    a1 = v4->f0x18_32;
                    *(uint32_u *)a2 = a1;
                    return;
                }
                v6 = (uint16_t)sub_1403dc2f0(v3, v5);
                if (v6 == 0xffff) {
                    a1 = 0;
                    *(uint32_u *)a2 = a1;
                    return;
                }
                if (v6 >= v4->f0x9a_16) {
                    a1 = 0;
                    *(uint32_u *)a2 = a1;
                    return;
                }
                v4 = *(ptr_u *)(v4->f0x70_64 + ((uint64_t)v6 << 3));
                if (v4 == NULL) {
                    a1 = 0;
                    *(uint32_u *)a2 = a1;
                    return;
                }
                a1 = v4->f0x18_32;
            }
        }
    }
    *(uint32_u *)a2 = a1;
    return;
}
