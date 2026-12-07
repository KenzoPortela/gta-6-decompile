#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_143ea4c40.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/streaming/streaming_140100770.h"
#include "americas/src/sub_story/game/streaming/streaming_1401035c0.h"
#include "americas/src/sub_story/game/camera/camera_1404dd290.h"
#include "americas/src/sub_story/game/stats/stats_1404e2f40.h"
#include "americas/src/sub_story/game/streaming/streaming_1408f70f0.h"
#include "americas/src/sub_story/game/streaming/streaming_140b44d50.h"
#include "americas/src/sub_story/game/physics/physics_140bfe220.h"
#include "americas/src/sub_story/game/peds/peds_140d2ff80.h"
#include "americas/src/sub_story/game/renderer/renderer_141dcc7f0.h"
#include "americas/src/sub_story/game/streaming/streaming_141fe5ad0.h"
#include "americas/src/sub_story/game/streaming/streaming_143ea4b70.h"
#include "americas/src/sub_story/game/network/network_144da42e0.h"
#include "americas/src/sub_story/game/renderer/renderer_144fa9440.h"
#include "americas/src/sub_story/game/peds/peds_1450e0d10.h"
#include "americas/src/sub_story/game/streaming/streaming_145416470.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

int32_t sub_143ea4c40(uint32_t a1, void *a2)
{
    struct s_143ea4c40_33 *v1;
    void *v2, *v3, *v6, *v9, *v11;
    struct s_143ea4c40_35 *v4;
    uint32_t v5, v7;
    uint64_t v8, v12;
    struct s_143ea4c40_37 *v10;
    uint32_t local_130;
    uint32_t local_12c;
    uint8_t local_128[21];
    uint8_t local_110[29];
    uint32_t local_f0;
    uint8_t local_90[96];

    v1 = (struct s_143ea4c40_33 *)sub_140b44d50(((struct class_146395130 *)(*(uint64_u *)&g_14a922bd8)), a1);
    if (v1 == NULL) {
        return *(uint32_u *)&g_14ab3cd80;
    }
    v2 = *(ptr_u *)a2;
    if (v2 == NULL) {
        return *(uint32_u *)&g_14ab3cd80;
    }
    if (*(uint64_u *)(*(uint64_u *)v2 + 16) != 0x86ba714288f9bb91) {
        return *(uint32_u *)&g_14ab3cd80;
    }
    v3 = ((char *)(v2)) + 8;
    *(uint64_u *)&local_128[13] = 0;
    *(uint64_u *)&local_128[8] = 0;
    *(ptr_u *)local_128 = (void *)&g_14655d1a0;
    sub_1450e1440(((struct s_1408f7fa0_0 *)(local_110)), 0);
    *(uint64_u *)&local_110[16] = 0;
    *(uint32_u *)&local_110[24] = 0;
    *(uint8_t *)&local_110[28] = 0;
    sub_141dcc7f0(((struct s_141dcc7f0_0 *)(v3)), ((struct class_14655d1a0 *)(local_128)));
    v4 = (struct s_143ea4c40_35 *)sub_145416470(((struct s_1404dd080_0 *)(v1->f0x10_64)), ((struct s_1401eb240_34 *)(local_110)));
    if (v4 == NULL) {
        v5 = *(uint32_u *)&g_14ab3cd80;
    } else {
        v6 = (void *)v4->f0x38_64;
        v7 = *(uint32_u *)(v6 != NULL ? (uint64_t)v6 + 8 : (uint64_t)&g_14671a1d0);
        local_12c = *(uint32_u *)&g_1498f70b0;
        *(uint32_u *)&local_110[24] = v7;
        sub_144fa9690(((struct s_141fe5280_0 *)(local_90)), ((struct s_1405334e0_37 *)(v1)), &local_12c, 0);
        sub_141fe5ad0(((struct s_1408f7fa0_0 *)(local_110)), ((struct class_14655d1a0 *)(local_128)), ((struct s_140609c80_0 *)(local_90)), (__clobbered_r9 & 0xffffffffffffff00) | 1);
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
        }
        if ((uint8_t)sub_143ea4b70(*(uint32_u *)&local_128[16]) == 0) {
            v5 = *(uint32_u *)&g_14ab3cd80;
        } else {
            v8 = sub_144da4370((__clobbered_rcx & 0xffffffffffffff00) | v4->f0x44_8);
            if (*(uint8_t *)&local_110[28] == (uint8_t)v8) {
                if (VCALL(v4, 7)(v4)   != 0 && *(uint64_u *)&local_110[16] != 0) {
                    v9 = (void *)VCALL(v4, 7)(v4);
                    if (((uint8_t (*)(FD_ANYARGS))VCALL(v9, 4))(v9, *(uint64_u *)&local_110[16])   != 0) {
                        local_130 = *(uint32_u *)&g_1498f70b0;
                        sub_144fa9690(((struct s_141fe5280_0 *)(&local_f0)), ((struct s_1405334e0_37 *)(v1)), &local_130, 0);
                        v10 = (struct s_143ea4c40_37 *)sub_1408f8440(local_110, ((struct s_140609c80_0 *)(&local_f0)));
                        if ((v10->f0x38_32 != *(uint32_u *)&g_1498f78f0 || v10->f0x18_64 != *(uint64_u *)&g_1498f78d0 || v10->f0x10_64 != *(uint64_u *)&g_1498f78c8 || v10->f0x3c_32 != *(uint32_u *)&g_1498f78f4) && v10->f0x20_64 != 0) {
                            if (*(uint8_t *)&local_110[28] != (v10->f0x45_8 & 1)) {
                                sub_144fa9760(((struct s_140609c80_0 *)(&local_f0)));
                                goto L_143ea4e94;
                            }
                            v11 = (void *)v10->f0x48_64;
                            if (v11 != NULL) {
                                v12 = VCALL(v11, 4)(v11, *(uint64_u *)&local_110[16]);
                                v5 = *(uint32_u *)&g_14ab3cd80;
                                sub_144fa9760(((struct s_140609c80_0 *)(&local_f0)));
                                if ((uint8_t)v12 == 0) goto L_143ea4e94;
                                goto L_b26;
                            }
                        }
                        v5 = *(uint32_u *)&g_14ab3cd80;
                        sub_144fa9760(((struct s_140609c80_0 *)(&local_f0)));
                        goto L_b26;
                    }
                }
            }
        L_143ea4e94:
            sub_140d30530(v1, &local_f0, ((struct class_14655d1a0 *)(local_128)), 0);
            v5 = local_f0;
        }
    L_b26:
        sub_144fa9760(((struct s_140609c80_0 *)(local_90)));
    }
    *(ptr_u *)local_128 = (void *)&g_14655d1a0;
    ((struct class_14655d1a0 *)((struct class_14655d1a0 *)local_128))->vf1();
    return v5;
}
