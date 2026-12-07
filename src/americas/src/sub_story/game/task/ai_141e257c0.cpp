#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_141e257c0.h"
#include "__w/1/s/Source/Services/RealTimeActivityManager/real_time_activity_connection.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/audio/audio_1400554e0.h"
#include "americas/src/sub_story/game/script/script_1400c71e0.h"
#include "americas/src/sub_story/game/network/network_140104070.h"
#include "americas/src/sub_story/game/network/network_140176120.h"
#include "americas/src/sub_story/game/network/network_1402669c0.h"
#include "americas/src/sub_story/game/network/network_140746c80.h"
#include "americas/src/sub_story/game/peds/peds_140e78c00.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"
#include "americas/src/sub_story/game/streaming/streaming_144fb0f10.h"
#include "americas/src/sub_story/game/network/network_14512a480.h"
#include "americas/src/sub_story/game/task/ai_145647140.h"
#include "americas/src/sub_story/game/network/network_1457d1ec0.h"
#include "americas/src/sub_story/game/audio/audio_14581fe40.h"
#include "americas/src/sub_story/game/network/network_145895b30.h"
#include "americas/src/sub_story/game/task/ai_1458f0e90.h"
#include "americas/src/sub_story/game/weapons/weapons_145b232b0.h"
#include "americas/src/sub_story/game/stats/stats_145db19d0.h"

uint64_t sub_141e257c0(uint32_t a1, void *a2, struct s_141e257c0_2 *a3)
{
    uint64_t v1, v5, v6, v7, v8, v9, v10, v20, v21, v22, v25, v35;
    uint8_t v2, v13, v14, v15, v18, v31;
    struct s_1457d1ec0_0 *v3;
    int64_t v4;
    bool v11, v12;
    void *v16, *v29;
    struct class_14654d478 *v17;
    uint32_t v19, v23, v24, v26, v27, v28, v32, v33, v34, v36, v37, v38;
    struct class_14654d478 *v30;
    uint32_t local_1188;
    uint32_t local_1180;
    uint32_t local_1178;
    uint64_t local_1170;
    uint64_t local_1160;
    uint8_t local_1060[4132];

    __chkstk();
    v1 = sub_144fb0f10();
    if ((uint8_t)v1 == 0) {
        return v1;
    }
    if (a1 <= 3) {
        if ((uint8_t)sub_14581fe40(a2) != 0) {
            v1 = sub_145b232b0(((char *)(a2)) + 8, ((struct s_14323ad10_1 *)(a3)));
            if ((uint8_t)v1 == 0) {
                return v1;
            }
            return sub_143dbd390(a1);
        }
        ((struct class_14654d438 *)((struct class_14654d438 *)&local_1160))->ctor(((struct s_1458f0e90_1 *)(g_1498482b8 + (uint64_t)a1 * 336)));
        local_1160 = (uint64_t)&g_14654d478;
        memcpy(local_1060, a2, 4104);
        v2 = *(uint8_t *)&g_149848830;
        *(uint128_u *)&local_1060[4104] = *(uint128_u *)a3;
        *(uint64_u *)&local_1060[4120] = a3->f0x10_64;
        *(uint32_u *)&local_1060[4128] = 0;
        if (v2 == 2) {
            v3 = (struct s_1457d1ec0_0 *)&g_146dd5b58;
            v4 = 5;
            v5 = 362;
            v6 = 0xc95574d4;
        } else {
            v7 = sub_14512a480(0);
            v8 = sub_14512a480(1);
            v9 = *(uint64_u *)&g_149848848;
            v10 = *(uint64_u *)&g_149848868;
            v11 = v9 == 0;
            v12 = v10 == 0;
            if (((v9 != 0) & (uint8_t)v7) == 1) {
                sub_140004b40(((struct s_140004b40_0 *)(&g_149848808)));
                sub_1402692c0(((struct s_140268ef0_0 *)(&g_149848838)), &local_1160);
                sub_144d9dab0(((struct s_140004b40_0 *)(&g_149848808)));
                v10 = *(uint64_u *)&g_149848868;
            }
            v13 = (v10 != 0) & (uint8_t)v8;
            if (v13 != 1) {
                v1 = (v10 & 0xffffffffffffff00) | v13;
            } else {
                sub_140004b40(((struct s_140004b40_0 *)(&g_149848808)));
                sub_1402692c0(((struct s_140268ef0_0 *)(&g_149848858)), &local_1160);
                v1 = ((uint64_t)(sub_144d9dab0(((struct s_140004b40_0 *)(&g_149848808)))));
            }
            if (*(uint32_u *)&g_149848834 != -1) {
                v14 = (uint8_t)v7 | v11;
                v15 = (uint8_t)v8 | v12;
                if (v14 == 0) {
                    v16 = *(ptr_u *)&g_149848828;
                    if (v16 != NULL) {
                        v17 = (struct class_14654d478 *)((uint64_t (*)(FD_ANYARGS))sub_140104070)(v16, 4392, 0);
                        if (v17 != NULL) {
                            v18 = 1;
                            goto L_b29;
                        }
                    }
                    v17 = (struct class_14654d478 *)sub_144f97130(4392);
                    if (v17 == NULL) {
                        v19 = *(uint32_u *)&g_1498481e4;
                        local_1170 = 4392;
                        local_1180 = 83;
                        local_1188 = 0xc52ca8ea;
                        v20 = (uint64_t)&g_146dd5b58;
                        v21 = 4;
                        v22 = 406;
                        local_1178 = v19;
                        v1 = sub_1402675a0(v20, v21, __noarg, v22, local_1188, local_1180);
                        return v1;
                    }
                    v18 = 0;
                L_b29:
                    ((struct class_14654d438 *)((struct class_14654d438 *)v17))->ctor_2(((struct s_145db19d0_1 *)(&local_1160)));
                    v17->vt = ((struct class_14654d478_vtbl *)((void *)&g_14654d478));
                    memcpy(((char *)((void *)v17)) + 256, local_1060, 4132);
                    sub_140004b40(((struct s_140004b40_0 *)(&g_149a434f0)));
                    v23 = *(uint32_u *)&g_149848834;
                    v24 = *(uint32_u *)&g_149a43524;
                    if (v24 == *(uint32_u *)&g_149a43520) {
                        sub_145895b30(((struct s_1400c1000_0 *)(&g_149a43520)), (v24 > 1 ? v24 >> 1 : 1) + v24);
                    }
                    v25 = *(uint64_u *)&g_149a43530 + ((uint64_t)*(uint32_u *)&g_149a4352c << 4);
                    *(ptr_u *)v25 = v17;
                    *(uint32_u *)(v25 + 8) = v23;
                    *(uint8_t *)(v25 + 12) = v18;
                    v26 = *(uint32_u *)&g_149a4352c;
                    v27 = *(uint32_u *)&g_149a43520;
                    v28 = v26 + 1;
                    *(uint32_u *)&g_149a4352c = v26 + (uint64_t)-(v28 >= v27 ? v27 : 0) + 1;
                    *(uint32_u *)&g_149a43524 = *(uint32_u *)&g_149a43524 + 1;
                    v1 = ((uint64_t)(((void * (*)(FD_ANYARGS))sub_144d9dab0)(&g_149a434f0, (uint8_t)v28)));
                } else {
                    v18 = v14;
                }
                if (v15 != 0) {
                    return v1;
                }
                v29 = *(ptr_u *)&g_149848828;
                if (v29 != NULL) {
                    v30 = (struct class_14654d478 *)((uint64_t (*)(FD_ANYARGS))sub_140104070)(v29, 4392, 0);
                    if (v30 != NULL) {
                        v31 = 1;
                        goto L_b33;
                    }
                }
                v30 = (struct class_14654d478 *)sub_144f97130(4392);
                if (v30 == NULL) {
                    v32 = *(uint32_u *)&g_1498481e4;
                    local_1170 = 4392;
                    local_1180 = 83;
                    local_1188 = 0xeb968b3f;
                    v20 = (uint64_t)&g_146dd5b58;
                    v21 = 4;
                    v22 = 421;
                    local_1178 = v32;
                    v1 = sub_1402675a0(v20, v21, __noarg, v22, local_1188, local_1180);
                    return v1;
                }
                v31 = 0;
            L_b33:
                ((struct class_14654d438 *)((struct class_14654d438 *)v30))->ctor_2(((struct s_145db19d0_1 *)(&local_1160)));
                v30->vt = ((struct class_14654d478_vtbl *)((void *)&g_14654d478));
                memcpy(((char *)((void *)v30)) + 256, local_1060, 4132);
                sub_140004b40(((struct s_140004b40_0 *)(&g_149a434f0)));
                v33 = *(uint32_u *)&g_149848834;
                v34 = *(uint32_u *)&g_149a4353c;
                if (v34 == *(uint32_u *)&g_149a43538) {
                    sub_145895b30(((struct s_1400c1000_0 *)(&g_149a43538)), (v34 > 1 ? v34 >> 1 : 1) + v34);
                }
                v35 = *(uint64_u *)&g_149a43548 + ((uint64_t)*(uint32_u *)&g_149a43544 << 4);
                *(ptr_u *)v35 = v30;
                *(uint32_u *)(v35 + 8) = v33;
                *(uint8_t *)(v35 + 12) = v31;
                v36 = *(uint32_u *)&g_149a43544;
                v37 = *(uint32_u *)&g_149a43538;
                v38 = v36 + 1;
                *(uint32_u *)&g_149a43544 = v36 + (uint64_t)-(v38 >= v37 ? v37 : 0) + 1;
                *(uint32_u *)&g_149a4353c = *(uint32_u *)&g_149a4353c + 1;
                v1 = ((uint64_t)(((void * (*)(FD_ANYARGS))sub_144d9dab0)(&g_149a434f0, (uint8_t)v38)));
                return v1;
            }
            v3 = (struct s_1457d1ec0_0 *)&g_146cb4828;
            v4 = 1;
            v5 = 400;
            v6 = 0xeb46f5a0;
        }
        v1 = sub_1457d1ec0(v3, v4, v5, v6);
        return v1;
    }
    local_1178 = a1;
    local_1180 = 2;
    local_1188 = 0x1691f68d;
    v20 = (uint64_t)&g_146c31b38;
    v21 = 1;
    v22 = 2243;
    v1 = sub_1402675a0(v20, v21, __noarg, v22, local_1188, local_1180);
    return v1;
}
