#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_141b32cf0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/frontend/frontend_140294b60.h"
#include "americas/src/sub_story/game/system/system_140b268c0.h"
#include "americas/src/sub_story/game/network/network_1412e0850.h"
#include "americas/src/sub_story/game/system/system_141460120.h"
#include "americas/src/sub_story/game/peds/peds_141b32e60.h"
#include "americas/src/sub_story/game/camera/camera_1450e1520.h"
#include "americas/src/sub_story/game/physics/physics_14518c6d0.h"
#include "americas/src/sub_story/game/camera/camera_1451cabb0.h"

void sub_141b32cf0(struct s_141b32cf0_0 *a1, uint32_t a2)
{
    uint64_t v1, v2, v4, v6, v9, v10, v11;
    struct s_141b32cf0_32 *v3;
    int32_t v5;
    void *v7;
    uint32_t v8;
    uint8_t local_d8[32];
    uint8_t local_b8[8];
    uint8_t local_78[60];

    v1 = (a1->f0x8_64 & 0xfffffffffffffff0) + 156;
    v2 = sub_1451cada0(*(uint32_u *)v1);
    if (v2 != 0) {
        v3 = (struct s_141b32cf0_32 *)a1->f0x898_64;
        sub_141b32e60(v2 + 5136);
        if (v3 != NULL) {
            v4 = sub_14518cf10(v3->f0x9c_32);
            if (v4 != 0) {
                *(uint32_u *)&local_78[56] = 0;
                sub_140b26b50(v4 + 24, a2, local_78);
                v5 = *(uint32_u *)&local_78[56];
                if (v5 >= 1) {
                    v6 = 0;
                    for (;;) {
                        v7 = *(ptr_u *)(local_d8 + (v6 << 3) + 96);
                        if (v7 != NULL) {
                            *(uint64_u *)local_b8 = 7;
                            VCALL(v7, 39)(v7, local_b8);
                            v8 = *(uint32_u *)&local_b8[4];
                            if (v8 != 0) {
                                v9 = (uint64_t)v8 << 3;
                                v10 = 0;
                                do {
                                    sub_1412e0850(*(uint64_u *)(local_d8 + v10 + 40), 0);
                                    v10 = v10 + 8;
                                } while (v9 != v10);
                            }
                        }
                        v6 = v6 + 1;
                        if (v6 >= (uint64_t)v5) break;
                    }
                }
            }
        }
    }
    v11 = sub_1450e1520(*(uint32_u *)v1);
    if (v11 != 0) {
        if ((a1->f0x55f_8 & 2) != 0) {
            *(uint32_u *)&local_78[8] = 0;
            *(uint8_t *)&local_78[12] = 0;
            *(uint16_u *)&local_78[13] = 257;
            *(uint64_u *)local_78 = 0x300000000;
            *(uint32_u *)&local_78[15] = 0;
            *(uint16_u *)&local_78[19] = 0;
            *(uint128_u *)&local_78[24] = 0;
            *(uint64_u *)&local_78[40] = 0;
            sub_141463af0(v11 + 16, 4, local_78);
        }
    }
    return;
}
