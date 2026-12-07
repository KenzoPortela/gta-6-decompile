#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_1456cac60.h"
#include "americas/src/sub_story/game/network/network_140005030.h"
#include "americas/src/sub_story/game/peds/peds_144da10f0.h"
#include "americas/src/sub_story/game/system/system_14501ee50.h"

void sub_1456cac60(struct s_1456cac60_0 *a1, uint32_t a2, uint8_t a3)
{
    uint32_t v1, v2, v4;
    void *v3;
    uint8_t local_a8[32];
    uint8_t local_88[83];

    if (a3 > 4) {
        v1 = 0;
        v2 = 0;
    } else {
        v3 = (void *)sub_14501ee50(sub_144da10f0(a2));
        if (v3 == NULL) {
            v1 = 0;
            v2 = 0;
        } else {
            *(uint32_u *)&local_88[16] = 4;
            *(uint32_u *)&local_88[36] = 4;
            *(uint32_u *)&local_88[56] = 4;
            *(uint32_u *)&local_88[76] = 4;
            *(uint128_t *)local_88 = 0;
            *(uint128_u *)&local_88[20] = 0;
            *(uint128_u *)&local_88[40] = 0;
            *(uint128_u *)&local_88[60] = 0;
            *(uint16_u *)&local_88[80] = 0;
            *(uint8_t *)&local_88[82] = 1;
            VCALL(v3, 133)(v3, local_88);
            v4 = (uint32_t)a3 - 1;
            if (v4 > 3) {
                v1 = 0;
                v2 = 0;
            } else {
                switch ((uint64_t)v4) {
                case 0:
                    if (*(uint8_t *)&local_88[80] != 0) {
                        v1 = *(uint32_u *)local_88;
                    } else {
                        v1 = 0;
                    }
                    v2 = *(uint32_u *)&local_88[20];
                    break;
                case 1:
                    v1 = *(uint32_u *)(local_a8 + (((uint32_t)*(uint8_t *)&local_88[80] ^ 1) << 4) + 36);
                    v2 = *(uint32_u *)&local_88[24];
                    break;
                case 2:
                    v1 = *(uint32_u *)(local_a8 + (((uint32_t)*(uint8_t *)&local_88[80] ^ 1) << 4) + 40);
                    v2 = *(uint32_u *)&local_88[28];
                    break;
                case 3:
                    v1 = *(uint32_u *)(local_a8 + (((uint32_t)*(uint8_t *)&local_88[80] ^ 1) << 4) + 44);
                    v2 = *(uint32_u *)&local_88[32];
                    break;
                default:
                    __unreachable();
                }
            }
        }
    }
    a1->f0x0_32 = v1;
    a1->f0x4_32 = v2;
    return;
}
