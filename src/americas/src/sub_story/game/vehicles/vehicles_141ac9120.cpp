#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141ac9120.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/audio/audio_140013e80.h"
#include "americas/src/sub_story/game/renderer/renderer_140064010.h"
#include "americas/src/sub_story/game/audio/audio_140073ea0.h"
#include "americas/src/sub_story/game/scene/scene_140128cb0.h"
#include "americas/src/sub_story/game/peds/peds_140229980.h"
#include "americas/src/sub_story/game/camera/camera_1402e5390.h"
#include "americas/src/sub_story/game/peds/peds_140305d20.h"
#include "americas/src/sub_story/game/peds/peds_1404b6840.h"
#include "americas/src/sub_story/game/peds/peds_1404b6850.h"
#include "americas/src/sub_story/game/scene/scene_14052a0c0.h"
#include "americas/src/sub_story/game/peds/peds_14053f620.h"
#include "americas/src/sub_story/game/control/control_14053f950.h"
#include "americas/src/sub_story/game/control/control_14053f9c0.h"
#include "americas/src/sub_story/game/script/script_140844220.h"
#include "americas/src/sub_story/game/control/control_1408d04c0.h"
#include "americas/src/sub_story/game/system/system_1409d3ae0.h"
#include "americas/src/sub_story/game/peds/peds_140a5bdf0.h"
#include "americas/src/sub_story/game/peds/peds_140dd72b0.h"
#include "americas/src/sub_story/game/renderer/renderer_140dd7330.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140ecafa0.h"
#include "americas/src/sub_story/game/audio/audio_141d561c0.h"
#include "americas/src/sub_story/game/animation/animation_142b80380.h"
#include "americas/src/sub_story/game/vehicles/vehicles_142b803d0.h"
#include "americas/src/sub_story/game/network/network_142b804b0.h"
#include "americas/src/sub_story/game/system/system_14390e240.h"
#include "americas/src/sub_story/game/system/system_144e37130.h"
#include "americas/src/sub_story/game/peds/peds_144f11ef0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"
#include "americas/src/sub_story/game/peds/peds_145049640.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"
#include "americas/src/sub_story/game/task/ai_145647140.h"

void sub_141ac9120(struct s_141ac9120_0 *a1, uint64_t a2, uint32_t a3)
{
    struct s_141ac9120_33 *v1;
    uint64_t v2, v3;
    struct s_140dd76f0_0 *v4;
    struct s_14053f950_0 *v5;
    struct s_141ac9120_38 *v6;
    uint32_t v7, v8, v10, v11;
    struct s_141ac9120_39 *v9;
    uint8_t local_18a8[32];
    uint8_t local_1888[12];
    uint8_t local_1878[16];
    uint8_t local_1868[1386];
    uint8_t local_268[548];

    __chkstk();
    v1 = (struct s_141ac9120_33 *)a1->f0x228_64;
    if (v1 == NULL) {
        return;
    }
    sub_14053f620(((struct s_1404b6850_0 *)(local_1868)));
    *(uint64_u *)local_268 = 1000;
    *(uint64_u *)&local_268[8] = 123;
    *(uint32_u *)&local_268[508] = 0x1ffff;
    *(uint64_u *)&local_268[512] = 0;
    *(uint64_u *)&local_268[520] = 0x100000000;
    *(uint32_u *)&local_268[528] = 0;
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v2 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5192;
    v3 = *(uint64_u *)v2;
    if (v3 == 0) {
        *(uint32_u *)&local_268[532] = 0;
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
        v3 = *(uint64_u *)v2;
    }
    if (v3 == 0) {
        *(uint32_u *)&local_268[536] = 0;
    }
    *(uint8_t *)&local_268[540] = 0;
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
        v3 = *(uint64_u *)v2;
    }
    if (v3 == 0) {
        *(uint32_u *)&local_268[544] = 0;
    }
    *(uint8_t *)&local_268[532] = *(uint8_t *)&local_268[532] | 1;
    sub_140ecafa0(((struct s_1404b6850_0 *)(local_1868)), a1);
    *(uint64_u *)&local_1868[192] = *(uint64_u *)&local_1868[192] | a2;
    sub_140dd72b0(((struct s_14053f610_0 *)(local_268)), a1->f0x1f8_32);
    *(uint8_t *)&local_1868[1385] = *(uint8_t *)&local_1868[1385] & 0xfb;
    v4 = (struct s_140dd76f0_0 *)sub_145049640(v1->f0x9c_32);
    if (v4 == NULL) {
        if ((uint8_t)sub_140541530(v1, ((struct s_140541530_1 *)(local_1868))) == 0) goto L_b31;
        if ((uint8_t)a3 != 0) {
            v5 = (struct s_14053f950_0 *)sub_144f97130(6192);
            if (v5 != NULL) {
                sub_14053f950(v5, ((struct s_1404b6850_0 *)(local_1868)));
                sub_1405402c0(((struct s_14053f610_0 *)(((char *)((void *)v5)) + 5632)), ((struct s_1405402c0_1 *)(local_268)));
            }
            *(ptr_u *)local_18a8 = local_1878;
            *(ptr_u *)&local_18a8[8] = (void *)sub_142b80380;
            *(ptr_u *)local_1878 = v1;
            *(ptr_u *)&local_18a8[16] = (void *)sub_1408d04c0;
            *(ptr_u *)&local_1878[8] = v5;
            *(ptr_u *)&local_18a8[24] = (void *)sub_140004380;
            sub_1402e5b80(4, ((struct s_140007b80_0 *)(local_18a8)));
            goto L_b12;
        }
        sub_14052a0c0(((struct class_1465a8b10 *)(*(uint64_u *)&g_14ab56e30)), v1, v1->f0xc0_16, 21, 1, 1, 1, 1, 5);
        v4 = (struct s_140dd76f0_0 *)sub_145049640(v1->f0x9c_32);
        if (v4 == NULL) goto L_b31;
    }
    *(uint32_u *)&local_1888[8] = 0xffffffff;
    sub_140dd76f0(v4, ((struct s_1404b6850_0 *)(local_1868)), ((struct s_140014c20_0 *)(local_1888)), 0);
L_b12:
    *(uint8_t *)local_18a8 = 0;
    if ((uint8_t)sub_142b803d0(((struct s_142b803d0_0 *)(a1)), local_18a8) != 0) {
        v6 = (struct s_141ac9120_38 *)sub_144e371c0(v1->f0x9c_32);
        if (v6 != NULL) {
            if (*(uint8_t *)local_18a8 != 1) {
                v7 = *(uint32_u *)&g_14abbef40;
                if (v6->f0x58_32 == 0) {
                    v6->f0x58_32 = v7;
                }
                v8 = v7 + 100;
                if (v6->f0x5c_32 - 1 >= v8) {
                    v6->f0x5c_32 = v8;
                }
            } else {
                v6->f0x62_8 = 1;
                v9 = (struct s_141ac9120_39 *)sub_144f12500(v1->f0x9c_32);
                if (v9 != NULL) {
                    v9->f0x21b_8 = v9->f0x21b_8 | 4;
                }
            }
            if (*(int32_u *)&g_147bdd180 > *(int32_u *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 4)) {
                sub_1455db8cc(&g_147bdd180);
                if (*(uint32_u *)&g_147bdd180 == -1) {
                    ((struct class_14630bae0 *)((struct class_14630bae0 *)&g_147bdd148))->ctor(0x338fe7f7);
                    *(ptr_u *)&g_147bdd148 = (void *)&g_146719cd0;
                    *(uint16_u *)&g_147bdd178 = 1;
                    v10 = *(uint32_u *)&g_147bdd154;
                    if ((*(uint64_u *)&g_147bdd168 | *(uint64_u *)&g_147bdd158) == 0) {
                        v11 = *(uint32_u *)&g_147bdd150;
                    } else {
                        v11 = ((uint32_t (*)(FD_ANYARGS))((fn_t)*(uint64_u *)&g_147bdd170))(&g_147bdd158);
                    }
                    *(uint8_t *)&g_147bdd178 = (uint8_t)sub_1409d3e70(v11 + v10, (__clobbered_rdx & 0xffffffffffffff00) | 1);
                    atexit(sub_142b804b0);
                    sub_1455db934(&g_147bdd180);
                }
            }
            if (*(uint8_t *)&g_147bdd178 == 1) {
                if ((uint8_t)((struct class_1462f7170 *)((struct class_1462f7170 *)v1))->vf107() == 0) {
                    sub_14390f480(v1->f0x9c_32);
                }
            }
        }
    }
L_b31:
    *(uint64_u *)&local_268[8] = 123;
    sub_1404b6840(((struct s_1404b6850_0 *)(local_1868)));
    return;
}
