#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_14412a970.h"
#include "americas/src/sub_story/game/audio/audio_140007d70.h"
#include "americas/src/sub_story/game/audio/audio_140063c30.h"
#include "americas/src/sub_story/game/system/system_14006b940.h"
#include "americas/src/sub_story/game/renderer/renderer_1400ff5d0.h"
#include "americas/src/sub_story/game/task/ai_1401d5fa0.h"
#include "americas/src/sub_story/game/scene/scene_140260530.h"
#include "americas/src/sub_story/game/camera/camera_1402ee070.h"
#include "americas/src/sub_story/game/scene/scene_140317110.h"
#include "americas/src/sub_story/game/scene/scene_1404a6900.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1405dc890.h"
#include "americas/src/sub_story/game/audio/audio_1407b0760.h"
#include "americas/src/sub_story/game/script/script_1407e7e40.h"
#include "americas/src/sub_story/game/script/script_140890e50.h"
#include "americas/src/sub_story/game/scene/scene_1409517a0.h"
#include "americas/src/sub_story/game/system/system_140aef580.h"
#include "americas/src/sub_story/game/peds/peds_1411cd990.h"
#include "americas/src/sub_story/game/audio/audio_1412af1d0.h"
#include "americas/src/sub_story/game/scene/scene_141326ec0.h"
#include "americas/src/sub_story/game/stats/stats_1414ea9b0.h"
#include "americas/src/sub_story/game/scene/scene_14412a5c0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/peds/peds_144da10f0.h"
#include "americas/src/sub_story/game/peds/peds_144da28f0.h"
#include "americas/src/sub_story/game/scene/scene_144da31b0.h"
#include "americas/src/sub_story/game/audio/audio_144dda430.h"
#include "americas/src/sub_story/game/audio/audio_144e665b0.h"
#include "americas/src/sub_story/game/camera/camera_144eda820.h"
#include "americas/src/sub_story/game/peds/peds_144edcba0.h"
#include "americas/src/sub_story/game/peds/peds_144f3e760.h"
#include "americas/src/sub_story/game/task/ai_144f9fd70.h"
#include "americas/src/sub_story/game/scene/scene_1451fcd90.h"
#include "americas/src/sub_story/game/scene/scene_1451fcdb0.h"
#include "americas/src/sub_story/game/scene/scene_145213ee0.h"
#include "americas/src/sub_story/game/scene/scene_145213f90.h"
#include "americas/src/sub_story/game/scene/scene_1452b3070.h"
#include "americas/src/sub_story/game/audio/audio_1453cee00.h"
#include "americas/src/sub_story/game/stats/stats_145b96d20.h"

void class_1465aa180::vf2()
{
    if (this->f0x69_8 != 1) {
        sub_14412a9b0(this); return;
    }
    if (this->f0x68_8 != 0) {
        sub_14412a9b0(this); return;
    }
    this->f0x69_8 = 0;
    sub_14412a9b0(this); return;
}

void *class_1465aa180__vf7(uint64_t a1, void *a2)
{
    *(uint32_u *)a2 = 0x8423a45a;
    return a2;
}

uint64_t class_1465aa180__vf8(void)
{
    return 0xcf1e0244;
}

void sub_14412a9b0(struct class_1465aa180 *a1)
{
    uint32_t v1, v3, v5, v13, v18, v21, v22, v24, v28, v30, v32, v33, v36, v41, v42, v46, v50;
    struct s_14412a9b0_33 *v2;
    struct s_14412a9b0_35 *v4;
    struct s_14412a9b0_37 *v6;
    struct s_1409519a0_0 *v7;
    struct s_1409519a0_0 *v8;
    struct s_1414ea9b0_0 *v9, *v51, *v61;
    struct s_1414ea9b0_0 *v10, *v47, *v48, *v52;
    struct s_1409519a0_0 *v11;
    struct s_1409519a0_0 *v12;
    struct s_1409519a0_0 *v14;
    void *v15, *v16, *v25, *v29, *v35, *v44, *v49, *v56;
    struct s_1451fcd90_0 *v17;
    uint64_t v19, v20, v23, v26, v27, v31, v34, v37, v38, v39, v40, v43;
    float v45;
    struct s_1409519a0_0 *v53;
    struct s_1409519a0_0 *v54;
    struct s_1409519a0_0 *v55;
    struct s_1409519a0_0 *v57;
    struct s_1409519a0_0 *v58;
    struct s_1409519a0_0 *v59;
    struct s_1409519a0_0 *v60;
    uint32_t local_48c;
    uint8_t local_488[32];
    uint8_t local_468[40];
    uint64_t local_440;
    uint64_t local_438;
    uint8_t local_430[24];
    uint8_t local_418[24];
    uint8_t local_400[24];
    uint8_t local_3e8[64];
    uint8_t local_3a8[826];
    uint8_t local_6e[29];

    v1 = *(uint32_u *)(sub_140007d70(((struct class_1465fb480 *)(a1->f0x40_64))) + 156);
    v2 = (struct s_14412a9b0_33 *)sub_144fa1860(v1);
    v3 = *(uint32_u *)(sub_140007d70(((struct class_1465fb480 *)(a1->f0x40_64))) + 156);
    v4 = (struct s_14412a9b0_35 *)sub_144da10f0(v3);
    v5 = *(uint32_u *)(sub_140007d70(((struct class_1465fb480 *)(a1->f0x40_64))) + 156);
    v6 = (struct s_14412a9b0_37 *)sub_144eda820(v5);
    if ((v6 != NULL && (v6->f0x15_8 & 0x40) != 0) || (v2->f0xe5b_8 & 0x40) != 0) {
        if (sub_144f3ea40(((struct class_146628a10 *)(v4->f0x660_64)), 68) == 0) {
            v7 = (struct s_1409519a0_0 *)sub_144da31b0(((struct s_140837590_37 *)(((char *)((void *)a1)) + 116)));
            if (v7 == NULL) {
                if (sub_144da31b0(((struct s_140837590_37 *)(((char *)((void *)a1)) + 132))) == 0) goto L_b52;
            } else {
                sub_1409519a0(v7, 1, 0x7585d45d);
            }
            v8 = (struct s_1409519a0_0 *)sub_144da31b0(((struct s_140837590_37 *)(((char *)((void *)a1)) + 132)));
            if (v8 != NULL) {
                sub_1409519a0(v8, 1, 0x7585d45d);
            }
        L_b52:
            v9 = (struct s_1414ea9b0_0 *)a1->f0x90_64;
            if (v9 != NULL) {
                sub_1414ea9b0(v9, 0);
            }
            v10 = (struct s_1414ea9b0_0 *)a1->f0x98_64;
            if (v10 != NULL) {
                sub_1414ea9b0(v10, 0);
            }
            v11 = (struct s_1409519a0_0 *)sub_144da31b0(((struct s_140837590_37 *)(((char *)((void *)a1)) + 124)));
            if (v11 != NULL) {
                sub_1409519a0(v11, 1, 0x7585d45d);
            }
            v12 = (struct s_1409519a0_0 *)sub_144da31b0(((struct s_140837590_37 *)(((char *)((void *)a1)) + 108)));
            if (v12 == NULL) {
                return;
            }
            sub_1409519a0(v12, 1, 0x7585d45d); return;
        }
        v13 = *(uint32_u *)(sub_140007d70(((struct class_1465fb480 *)(a1->f0x40_64))) + 156);
        if ((uint8_t)sub_140aef940(v13) != 0) {
            sub_1452b3070(((struct s_1402232b0_2 *)(local_3e8)));
            *(uint8_t *)&local_6e[22] = 0;
            *(uint8_t *)&local_6e[28] = *(uint8_t *)&local_6e[28] | 0x80;
            v14 = (struct s_1409519a0_0 *)sub_144da31b0(((struct s_140837590_37 *)(((char *)((void *)a1)) + 132)));
            if (v14 != NULL) {
                sub_1409519a0(v14, 1, 0x7585d45d);
            }
            v15 = ((char *)((void *)a1)) + 116;
            if (sub_144da31b0(((struct s_140837590_37 *)(v15))) == 0) {
                v16 = ((char *)((void *)a1)) + 124;
                if (sub_144da31b0(((struct s_140837590_37 *)(v16))) == 0) {
                    *(uint64_u *)local_468 = 0;
                    *(uint64_u *)&local_468[8] = 0xffffffff00000000;
                    *(uint32_u *)&local_468[16] = 0;
                    sub_14132ad80(((struct s_14132ad80_0 *)(local_468)), 0xd8f6d7d3);
                    v17 = ((struct s_1407e85d0_32 *)(*(ptr_u *)local_468));
                    if (v17 != NULL) {
                        v18 = (uint32_t)sub_1451fcdb0(v17);
                        if (v18 != 0) {
                            v19 = 0;
                            v20 = v18 - 1;
                            do {
                                v21 = (uint32_t)(v19 + v20) >> 1;
                                v22 = (uint32_t)sub_1451fcd90(v17, v21);
                                if (v22 < 0xc9200261) {
                                    v19 = v21 + 1;
                                } else {
                                    if (v22 == 0xc9200261) {
                                        sub_145213f90(((struct s_140196350_32 *)(local_488)), v17, *(uint32_u *)&local_468[12], v21);
                                        goto L_b61;
                                    }
                                    v20 = v21 - 1;
                                }
                            } while ((int32_t)v19 <= (int32_t)v20);
                        }
                        *(uint64_u *)local_488 = 0xffffffffffffffff;
                    L_b61:
                        v23 = *(uint64_u *)local_488;
                        local_438 = v23;
                        sub_145213ee0(((struct s_140196350_32 *)(&local_438)), ((struct s_140196350_32 *)(local_488)));
                        if (*(uint32_u *)local_488 - 1 < 0xfffffffd) {
                            *(uint128_t *)local_488 = 0;
                            sub_145b96d20(v23, ((struct s_140003fc0_0 *)(local_488)), ((void *)(a1->f0x40_64)), ((struct s_140001550_33 *)(local_3a8)));
                            v24 = *(uint32_u *)&local_488[4];
                            if (v24 == 0) {
                                sub_1404a7310(((struct s_14018e5b0_0 *)(a1)), v23, ((struct s_140094bc0_1 *)(v16)), ((uint64_t)(local_3e8)), 1);
                            } else {
                                v25 = *(ptr_u *)&local_488[8];
                                v26 = (uint64_t)v24 << 2;
                                local_48c = 0;
                                *(uint64_u *)&local_488[16] = v26;
                                *(ptr_u *)&local_468[32] = v25;
                                v27 = 0;
                                v28 = 0;
                                v29 = NULL;
                                do {
                                    v30 = *(uint32_u *)(((char *)(v25)) + v27);
                                    if (v30 > 0xfffffffd) goto continue_b87;
                                    v31 = ((uint64_t)(sub_144e665b0(((struct s_140c66920_0 *)(&g_149e581c0)), v30, 0xffffffff, 0, 0)));
                                    if (v31 == 0) goto continue_b87;
                                    v32 = local_48c;
                                    if (v32 != v28) {
                                        v33 = v32;
                                        v34 = v28;
                                        v35 = v29;
                                    } else {
                                        *(uint64_u *)&local_488[24] = v31;
                                        v34 = (v28 < 2 ? 1 : v28 >> 1) + v28;
                                        v35 = (void *)sub_144d9c140(8, v34 << 3);
                                        if (v28 != 0) {
                                            memcpy(v35, v29, (uint64_t)v28 << 3);
                                        }
                                        if (v29 != NULL) {
                                            sub_144d9c130(((uint64_t)(v29)));
                                        }
                                        v33 = local_48c;
                                        v31 = *(uint64_u *)&local_488[24];
                                        v26 = *(uint64_u *)&local_488[16];
                                    }
                                    local_48c = v33 + 1;
                                    *(uint64_u *)(((char *)(v35)) + ((uint64_t)v33 << 3)) = v31;
                                    v25 = *(ptr_u *)&local_468[32];
                                    v28 = v34;
                                    v29 = v35;
                                continue_b87:
                                    v27 = v27 + 4;
                                } while (v26 != v27);
                                sub_1404a7310(((struct s_14018e5b0_0 *)(a1)), local_438, ((struct s_140094bc0_1 *)(v16)), ((uint64_t)(local_3e8)), 1);
                                v36 = local_48c;
                                if (v36 != 0) {
                                    v37 = (uint64_t)v36 << 3;
                                    v38 = 0;
                                    do {
                                        v39 = *(uint64_u *)(((char *)(v29)) + v38);
                                        local_440 = v39;
                                        if (v39 != 0) {
                                            sub_1408925f0(&local_440);
                                        }
                                        v38 = v38 + 8;
                                    } while (v37 != v38);
                                }
                                if (v29 != NULL) {
                                    sub_144d9c130(((uint64_t)(v29)));
                                }
                            }
                            v40 = *(uint64_u *)&local_488[8];
                            if (v40 != 0) {
                                sub_144d9c130(v40);
                            }
                        }
                    }
                }
                *(uint64_u *)&local_400[16] = 0xffffffffffffffff;
                v41 = *(uint32_u *)(((char *)(sub_144ddb100(1))) + 172);
                sub_1453cee00(local_468, 0xd8f6d7d3, v41);
                *(uint64_u *)local_400 = (uint64_t)*(uint32_u *)local_468 | 0xffffffff00000000;
                *(uint64_u *)&local_400[8] = 0xffffffff5010ab72;
                sub_1413280b0(((struct s_14077d5c0_0 *)(local_400)));
                sub_1412b1fd0(((struct s_1403d9270_0 *)(a1)), ((struct s_140001830_35 *)(local_400)), ((struct s_140094bc0_1 *)(v15)), ((uint64_t)(local_3e8)), 1);
            }
            if (a1->f0x90_64 == 0) {
                v42 = *(uint32_u *)(sub_140007d70(((struct class_1465fb480 *)(a1->f0x40_64))) + 156);
                if ((uint8_t)sub_144da28f0(v42) != 0) {
                    *(uint128_t *)local_468 = 0;
                    sub_1405dc890(0x9d699f02, ((char *)((void *)a1)) + 144, ((struct s_1400095e0_32 *)(local_468)), 1);
                    sub_1407b0760(((struct s_1404cd4d0_32 *)(local_468)));
                    v43 = *(uint64_u *)&local_468[8];
                    if (v43 != 0) {
                        sub_144d9c130(v43);
                    }
                    v44 = ((char *)((void *)a1)) + 108;
                    if (sub_144da31b0(((struct s_140837590_37 *)(v44))) == 0) {
                        v45 = *(float_u *)&g_14ab46204;
                        if (v45 != 0.0f) {
                            *(uint64_u *)&local_418[16] = 0xffffffffffffffff;
                            v46 = *(uint32_u *)(((char *)(sub_144ddb100(1))) + 172);
                            sub_1453cee00(local_468, 0xd8f6d7d3, v46);
                            *(uint64_u *)local_418 = (uint64_t)*(uint32_u *)local_468 | 0xffffffff00000000;
                            *(uint64_u *)&local_418[8] = 0xffffffff54a69840;
                            sub_1413280b0(((struct s_14077d5c0_0 *)(local_418)));
                            sub_1412b1fd0(((struct s_1403d9270_0 *)(a1)), ((struct s_140001830_35 *)(local_418)), ((struct s_140094bc0_1 *)(v44)), ((uint64_t)(local_3e8)), 1);
                        }
                    }
                }
            }
            v47 = (struct s_1414ea9b0_0 *)a1->f0x98_64;
            if (v47 != NULL) {
                sub_1414ea9b0(v47, 0);
            }
            sub_144de1380(local_6e);
            return;
        }
        if ((uint8_t)sub_144edcba0(((struct s_1400016d0_33 *)(sub_140007d70(((struct class_1465fb480 *)(a1->f0x40_64)))))) != 0) {
            v48 = (struct s_1414ea9b0_0 *)a1->f0x98_64;
            if (v48 == NULL) {
                return;
            }
            sub_1414ea9b0(v48, 0); return;
        }
        v49 = ((char *)((void *)a1)) + 116;
        if (sub_144da31b0(((struct s_140837590_37 *)(v49))) != 0) {
            sub_1452b3070(((struct s_1402232b0_2 *)(local_3e8)));
            *(uint8_t *)&local_6e[28] = *(uint8_t *)&local_6e[28] | 0x80;
            *(uint8_t *)&local_6e[22] = 0;
            sub_1409519a0(((struct s_140318010_0 *)(sub_144da31b0(((struct s_140837590_37 *)(v49))))), 1, 0x7585d45d);
            *(uint64_u *)&local_430[16] = 0xffffffffffffffff;
            v50 = *(uint32_u *)(((char *)(sub_144ddb100(1))) + 172);
            sub_1453cee00(local_468, 0xd8f6d7d3, v50);
            *(uint64_u *)local_430 = (uint64_t)*(uint32_u *)local_468 | 0xffffffff00000000;
            *(uint64_u *)&local_430[8] = 0xffffffffbc7c13b5;
            sub_1413280b0(((struct s_14077d5c0_0 *)(local_430)));
            sub_1412b1fd0(((struct s_1403d9270_0 *)(a1)), ((struct s_140001830_35 *)(local_430)), 0, ((uint64_t)(local_3e8)), 1);
            sub_144de1380(local_6e);
        }
        v51 = (struct s_1414ea9b0_0 *)a1->f0x90_64;
        if (v51 != NULL) {
            sub_1414ea9b0(v51, 0);
        }
        v52 = (struct s_1414ea9b0_0 *)a1->f0x98_64;
        if (v52 != NULL) {
            sub_1414ea9b0(v52, 0);
        }
        v53 = (struct s_1409519a0_0 *)sub_144da31b0(((struct s_140837590_37 *)(((char *)((void *)a1)) + 132)));
        if (v53 != NULL) {
            sub_1409519a0(v53, 1, 0x7585d45d);
        }
        v54 = (struct s_1409519a0_0 *)sub_144da31b0(((struct s_140837590_37 *)(((char *)((void *)a1)) + 124)));
        if (v54 != NULL) {
            sub_1409519a0(v54, 1, 0x7585d45d);
        }
        v55 = (struct s_1409519a0_0 *)sub_144da31b0(((struct s_140837590_37 *)(((char *)((void *)a1)) + 108)));
        if (v55 == NULL) {
            return;
        }
        sub_1409519a0(v55, 1, 0x7585d45d);
        return;
    }
    v56 = ((char *)((void *)a1)) + 116;
    if (sub_144da31b0(((struct s_140837590_37 *)(v56))) == 0) {
        if (sub_144da31b0(((struct s_140837590_37 *)(((char *)((void *)a1)) + 132))) == 0) {
            if (sub_144da31b0(((struct s_140837590_37 *)(((char *)((void *)a1)) + 124))) == 0) {
                if (sub_144da31b0(((struct s_140837590_37 *)(((char *)((void *)a1)) + 108))) == 0) {
                    return;
                }
            }
        }
    }
    v57 = (struct s_1409519a0_0 *)sub_144da31b0(((struct s_140837590_37 *)(((char *)((void *)a1)) + 108)));
    if (v57 != NULL) {
        sub_1409519a0(v57, 1, 0x7585d45d);
    }
    v58 = (struct s_1409519a0_0 *)sub_144da31b0(((struct s_140837590_37 *)(v56)));
    if (v58 != NULL) {
        sub_1409519a0(v58, 1, 0x7585d45d);
    }
    v59 = (struct s_1409519a0_0 *)sub_144da31b0(((struct s_140837590_37 *)(((char *)((void *)a1)) + 132)));
    if (v59 != NULL) {
        sub_1409519a0(v59, 1, 0x7585d45d);
    }
    v60 = (struct s_1409519a0_0 *)sub_144da31b0(((struct s_140837590_37 *)(((char *)((void *)a1)) + 124)));
    if (v60 != NULL) {
        sub_1409519a0(v60, 1, 0x7585d45d);
    }
    v61 = (struct s_1414ea9b0_0 *)a1->f0x90_64;
    if (v61 != NULL) {
        sub_1414ea9b0(v61, 0);
    }
    v48 = (struct s_1414ea9b0_0 *)a1->f0x98_64;
    if (v48 == NULL) {
        return;
    }
    sub_1414ea9b0(v48, 0); return;
}
