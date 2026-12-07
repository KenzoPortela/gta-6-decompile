#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140003730.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_140003340.h"
#include "americas/src/sub_story/game/task/ai_1403f7e30.h"
#include "americas/src/sub_story/game/control/control_140df2510.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141137480.h"
#include "americas/src/sub_story/game/peds/peds_14361b330.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/camera/camera_144e74830.h"
#include "americas/src/sub_story/game/peds/peds_144eaa5a0.h"
#include "americas/src/sub_story/game/peds/peds_1450e0d10.h"
#include "americas/src/sub_story/game/camera/camera_1450e1520.h"
#include "americas/src/sub_story/game/camera/camera_1451cabb0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1456d93e0.h"
#include "americas/src/sub_story/game/renderer/renderer_14575cc20.h"

void sub_140003730(struct s_140003730_0 *a1, struct s_140003730_1 *a2, struct s_1436226c0_2 *a3)
{
    struct s_140003730_32 *v1;
    uint32_t v2, v6, v9, v10;
    uint64_t v3, v7, v12, v13, v15;
    struct s_140003730_34 *v4;
    struct s_140003730_35 *v5;
    struct s_140003730_36 *v8;
    void *v11;
    uint8_t v14;
    struct s_140003730_38 *v16;
    uint8_t local_218[16];
    uint8_t local_208[424];

    if (a2 == NULL) {
        return;
    }
    if (a2->f0xb0_64 == 0) {
        return;
    }
    sub_1436226c0(a1, a2, a3);
    v1 = (struct s_140003730_32 *)a2->f0xb0_64;
    if (v1->f0x7d_8 == 1) {
        v2 = *(uint32_u *)(a1->f0x150_64 + 156);
        v3 = sub_1451cada0(v2);
        v4 = (struct s_140003730_34 *)sub_1450e1520(v2);
        if (((v4 == NULL) | (v3 == 0)) == 0) {
            v5 = (struct s_140003730_35 *)v4->f0x90_64;
            if (v5 != NULL) {
                v6 = v5->f0x18_32;
                if (v6 == 0x1ffff) {
                    v7 = 0;
                } else {
                    v8 = *(ptr_u *)&g_14abbe2e8;
                    v9 = v6 & 0x1ffff;
                    v10 = *(uint32_u *)(v8->f0x28_64 + ((uint64_t)v9 << 2));
                    if ((~v10 & v8->f0x30_32) != 0) {
                        v7 = 0;
                    } else if ((v10 & 0x7fe0000) != (v6 & 0xfffe0000)) {
                        v7 = 0;
                    } else {
                        v11 = (void *)v8->f0x0_64;
                        if (v11 == NULL) {
                            v7 = 0;
                        } else {
                            v7 = sub_144eaa5a0(*(uint32_u *)(v11 + v9 * v8->f0x8_32 + 156));
                        }
                    }
                }
            } else {
                v7 = 0;
            }
            sub_1450e13f0(local_208, v7, 0);
            v12 = sub_141138050(local_208);
            *(uint32_u *)&local_208[412] = 0;
            v13 = *(uint64_u *)&local_208[416];
            if (v13 != 0) {
                sub_144d9c130(v13);
            }
            *(uint32_u *)&local_208[408] = 0;
            *(uint64_u *)&local_208[416] = 0;
            *(uint32_u *)&local_208[380] = 0;
            v14 = (uint8_t)v12 ^ 1;
            v15 = *(uint64_u *)&local_208[384];
            if (v15 != 0) {
                sub_144d9c130(v15);
            }
            *(uint16_u *)local_218 = 0;
            *(uint8_t *)&local_218[2] = 0;
            *(uint8_t *)&local_218[3] = v14;
            *(uint16_u *)&local_218[4] = 1;
            *(uint64_u *)&local_218[8] = 0x100000002;
            sub_140407090(v3 + 5136, 1, 1, local_218);
        }
    }
    sub_14361f9b0(a1, v1, __noarg);
    if (v1->f0x8c_8 == 1) {
        v16 = *(ptr_u *)(sub_144e74830() + 16);
        sub_1456d93e0(1, v1->f0x90_32, v16->f0x88_32, v16->f0x7c_32, 0);
    }
    sub_14575cd50(a1);
    sub_14361f960(v1);
    return;
}
