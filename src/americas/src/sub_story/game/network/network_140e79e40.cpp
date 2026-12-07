#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_140e79e40.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/network/network_140004ce0.h"
#include "americas/src/sub_story/game/audio/audio_1400554e0.h"
#include "americas/src/sub_story/game/network/network_140091b20.h"
#include "americas/src/sub_story/game/network/network_140091c80.h"
#include "americas/src/sub_story/game/script/script_1400c71e0.h"
#include "americas/src/sub_story/game/network/network_140104070.h"
#include "americas/src/sub_story/game/network/network_1402669c0.h"
#include "americas/src/sub_story/game/peds/peds_140e78c00.h"
#include "americas/src/sub_story/game/peds/peds_140e79510.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"
#include "americas/src/sub_story/game/network/network_144dac8f0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"
#include "americas/src/sub_story/game/network/network_14512a480.h"
#include "americas/src/sub_story/game/network/network_145268620.h"
#include "americas/src/sub_story/game/network/network_1457d1ec0.h"
#include "americas/src/sub_story/game/network/network_145895b30.h"
#include "americas/src/sub_story/game/stats/stats_145db19d0.h"

uint64_t sub_140e79e40(struct s_140e79e40_0 *a1)
{
    uint64_t v1, v3, v6, v7, v8, v9, v10, v11, v21, v22, v23, v26, v35, v39;
    void *v2, *v17, *v30;
    struct s_1457d1ec0_0 *v4;
    int64_t v5;
    bool v12, v13;
    uint8_t v14, v15, v16, v19, v32;
    struct class_14654d488 *v18;
    uint32_t v20, v24, v25, v27, v28, v29, v33, v34, v36, v37, v38;
    struct class_14654d488 *v31;
    uint32_t local_608;
    uint32_t local_600;
    uint64_t local_5f0;
    uint64_t local_5e0;
    uint8_t local_5d8[16];
    uint8_t local_5c8[240];
    uint32_t local_4d8;
    uint8_t local_4d4[1180];

    v1 = VCALL(a1, 1)(a1);
    if ((uint32_t)v1 != 0) {
        if ((uint32_t)v1 == 2) {
            v2 = ((char *)((void *)a1)) + 8;
            v3 = sub_145268620();
            *(ptr_u *)local_5d8 = (void *)&g_14654d438;
            sub_140091b20(((struct s_140091c80_0 *)(local_5c8)));
            sub_140091c80(((struct s_140091c80_0 *)(local_5c8)));
            *(ptr_u *)&local_5d8[8] = local_5d8;
            *(ptr_u *)local_5d8 = (void *)&g_14654d488;
            local_4d8 = v3;
            local_5e0 = (uint64_t)v2;
            sub_144dac8f0(local_4d4, &local_5e0, 1174);
            if (*(uint8_t *)&g_149848830 == 2) {
                v4 = (struct s_1457d1ec0_0 *)&g_146dd5b58;
                v5 = 5;
                v6 = 362;
                v7 = 0xc95574d4;
            } else {
                v8 = sub_14512a480(0);
                v9 = sub_14512a480(1);
                v10 = *(uint64_u *)&g_149848848;
                v11 = *(uint64_u *)&g_149848868;
                v12 = v10 == 0;
                v13 = v11 == 0;
                if (((v10 != 0) & (uint8_t)v8) == 1) {
                    sub_140004b40(((struct s_140004b40_0 *)(&g_149848808)));
                    sub_1402692c0(((struct s_140268ef0_0 *)(&g_149848838)), local_5d8);
                    sub_144d9dab0(((struct s_140004b40_0 *)(&g_149848808)));
                    v11 = *(uint64_u *)&g_149848868;
                }
                v14 = (v11 != 0) & (uint8_t)v9;
                if (v14 != 1) {
                    v1 = (v11 & 0xffffffffffffff00) | v14;
                } else {
                    sub_140004b40(((struct s_140004b40_0 *)(&g_149848808)));
                    sub_1402692c0(((struct s_140268ef0_0 *)(&g_149848858)), local_5d8);
                    v1 = ((uint64_t)(sub_144d9dab0(((struct s_140004b40_0 *)(&g_149848808)))));
                }
                if (*(uint32_u *)&g_149848834 != -1) {
                    v15 = (uint8_t)v8 | v12;
                    v16 = (uint8_t)v9 | v13;
                    if (v15 == 0) {
                        v17 = *(ptr_u *)&g_149848828;
                        if (v17 != NULL) {
                            v18 = (struct class_14654d488 *)((uint64_t (*)(FD_ANYARGS))sub_140104070)(v17, 1440, 0);
                            if (v18 != NULL) {
                                v19 = 1;
                                goto L_b29;
                            }
                        }
                        v18 = (struct class_14654d488 *)sub_144f97130(1440);
                        if (v18 == NULL) {
                            v20 = *(uint32_u *)&g_149848254;
                            local_5f0 = 1440;
                            local_600 = 83;
                            local_608 = 0xc52ca8ea;
                            v21 = (uint64_t)&g_146dd5b58;
                            v22 = 4;
                            v23 = 406;
                            goto L_b22;
                        }
                        v19 = 0;
                    L_b29:
                        ((struct class_14654d438 *)((struct class_14654d438 *)v18))->ctor_2(((struct s_145db19d0_1 *)(local_5d8)));
                        v18->vt = ((struct class_14654d488_vtbl *)((void *)&g_14654d488));
                        memcpy(((char *)((void *)v18)) + 256, &local_4d8, 1178);
                        sub_140004b40(((struct s_140004b40_0 *)(&g_149a434f0)));
                        v24 = *(uint32_u *)&g_149848834;
                        v25 = *(uint32_u *)&g_149a43524;
                        if (v25 == *(uint32_u *)&g_149a43520) {
                            sub_145895b30(((struct s_1400c1000_0 *)(&g_149a43520)), (v25 > 1 ? v25 >> 1 : 1) + v25);
                        }
                        v26 = *(uint64_u *)&g_149a43530 + ((uint64_t)*(uint32_u *)&g_149a4352c << 4);
                        *(ptr_u *)v26 = v18;
                        *(uint32_u *)(v26 + 8) = v24;
                        *(uint8_t *)(v26 + 12) = v19;
                        v27 = *(uint32_u *)&g_149a4352c;
                        v28 = *(uint32_u *)&g_149a43520;
                        v29 = v27 + 1;
                        *(uint32_u *)&g_149a4352c = v27 + (uint64_t)-(v29 >= v28 ? v28 : 0) + 1;
                        *(uint32_u *)&g_149a43524 = *(uint32_u *)&g_149a43524 + 1;
                        v1 = ((uint64_t)(((void * (*)(FD_ANYARGS))sub_144d9dab0)(&g_149a434f0, (uint8_t)v29)));
                    } else {
                        v19 = v15;
                    }
                    if (v16 != 0) {
                        return v1;
                    }
                    v30 = *(ptr_u *)&g_149848828;
                    if (v30 != NULL) {
                        v31 = (struct class_14654d488 *)((uint64_t (*)(FD_ANYARGS))sub_140104070)(v30, 1440, 0);
                        if (v31 != NULL) {
                            v32 = 1;
                            goto L_b33;
                        }
                    }
                    v31 = (struct class_14654d488 *)sub_144f97130(1440);
                    if (v31 == NULL) {
                        v20 = *(uint32_u *)&g_149848254;
                        local_5f0 = 1440;
                        local_600 = 83;
                        local_608 = 0xeb968b3f;
                        v21 = (uint64_t)&g_146dd5b58;
                        v22 = 4;
                        v23 = 421;
                        goto L_b22;
                    }
                    v32 = 0;
                L_b33:
                    ((struct class_14654d438 *)((struct class_14654d438 *)v31))->ctor_2(((struct s_145db19d0_1 *)(local_5d8)));
                    v31->vt = ((struct class_14654d488_vtbl *)((void *)&g_14654d488));
                    memcpy(((char *)((void *)v31)) + 256, &local_4d8, 1178);
                    sub_140004b40(((struct s_140004b40_0 *)(&g_149a434f0)));
                    v33 = *(uint32_u *)&g_149848834;
                    v34 = *(uint32_u *)&g_149a4353c;
                    if (v34 == *(uint32_u *)&g_149a43538) {
                        sub_145895b30(((struct s_1400c1000_0 *)(&g_149a43538)), (v34 > 1 ? v34 >> 1 : 1) + v34);
                    }
                    v35 = *(uint64_u *)&g_149a43548 + ((uint64_t)*(uint32_u *)&g_149a43544 << 4);
                    *(ptr_u *)v35 = v31;
                    *(uint32_u *)(v35 + 8) = v33;
                    *(uint8_t *)(v35 + 12) = v32;
                    v36 = *(uint32_u *)&g_149a43544;
                    v37 = *(uint32_u *)&g_149a43538;
                    v38 = v36 + 1;
                    *(uint32_u *)&g_149a43544 = v36 + (uint64_t)-(v38 >= v37 ? v37 : 0) + 1;
                    *(uint32_u *)&g_149a4353c = *(uint32_u *)&g_149a4353c + 1;
                    v1 = ((uint64_t)(((void * (*)(FD_ANYARGS))sub_144d9dab0)(&g_149a434f0, (uint8_t)v38)));
                    return v1;
                }
                v4 = (struct s_1457d1ec0_0 *)&g_146cb4828;
                v5 = 1;
                v6 = 400;
                v7 = 0xeb46f5a0;
            }
            v1 = sub_1457d1ec0(v4, v5, v6, v7);
        } else if ((uint32_t)v1 == 1) {
            sub_140e79510(0);
            sub_140e78c00(0);
            sub_140e79510(1);
            sub_140e78c00(1);
            sub_140e79510(2);
            sub_140e78c00(2);
            sub_140e79510(3);
            v39 = 3;
            return sub_140e78c00(v39);
        }
        return v1;
    }
    sub_140e79510(a1->f0x8_32);
    v39 = a1->f0x8_32;
    return sub_140e78c00(v39);
L_b22:
    v1 = ((uint64_t (*)(FD_ANYARGS))sub_1402675a0)(v21, v22, __noarg, v23, local_608, local_600, v20);
    return v1;
}
