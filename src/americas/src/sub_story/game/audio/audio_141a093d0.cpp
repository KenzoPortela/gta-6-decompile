#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_141a093d0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/audio/audio_14003c8e0.h"
#include "americas/src/sub_story/game/audio/audio_1400f6200.h"
#include "americas/src/sub_story/game/scene/scene_1400ff2c0.h"
#include "americas/src/sub_story/game/renderer/renderer_140102410.h"
#include "americas/src/sub_story/game/task/ai_1403b4de0.h"
#include "americas/src/sub_story/game/scene/scene_1407393d0.h"
#include "americas/src/sub_story/game/audio/audio_140739650.h"
#include "americas/src/sub_story/game/control/control_140d0bf40.h"
#include "americas/src/sub_story/game/control/control_140d20ef0.h"
#include "americas/src/sub_story/game/peds/peds_140fc9250.h"
#include "americas/src/sub_story/game/audio/audio_1410ea2b0.h"
#include "americas/src/sub_story/game/camera/camera_14120a580.h"
#include "americas/src/sub_story/game/network/network_14191feb0.h"
#include "americas/src/sub_story/game/peds/peds_141a09da0.h"
#include "americas/src/sub_story/game/audio/audio_141fedeb0.h"
#include "americas/src/sub_story/game/streaming/streaming_142fec420.h"
#include "americas/src/sub_story/game/streaming/streaming_142ffc0c0.h"
#include "americas/src/sub_story/game/audio/audio_1440b7190.h"
#include "americas/src/sub_story/game/streaming/streaming_1443bfff0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/system/system_144de6230.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"
#include "americas/src/sub_story/game/task/ai_144f9fd70.h"
#include "americas/src/sub_story/game/camera/camera_145071840.h"
#include "americas/src/sub_story/game/task/ai_1452247f0.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

void sub_141a093d0(struct s_141a093d0_0 *a1)
{
    struct s_141a095b0_1 *v1;
    uint64_t v2, v3, v6;
    uint32_t v4, v8;
    uint128_t v5;
    struct s_141a093d0_35 *v7;
    struct s_141a093d0_32 *v9;
    uint8_t v10;
    uint8_t local_139;
    uint128_t local_138;
    uint8_t local_120[220];

    v1 = ((struct s_1400016d0_33 *)(*(ptr_u *)&g_14ab56e38));
    if (v1 == NULL) {
        return;
    }
    v2 = a1->f0x8_64 & 0xfffffffffffffff0;
    if (v2 == 0) {
        return;
    }
    v3 = 0;
    do {
        v4 = *(uint32_u *)(((char *)((void *)a1)) + (v3 << 2) + 3384);
        if (v4 == 0) goto continue_b4;
        local_139 = 0;
        if (v4 == 2) {
            v5 = *(uint128_t *)&g_1499a8140;
        } else {
            v5 = 0;
        }
        local_138 = v5;
        v6 = sub_141a095b0(a1, v1, (uint32_t)v3, ((uint64_t)(&local_138)), ((uint64_t)(&local_139)));
        if ((uint32_t)v6 == 1) {
            a1->f0xd68_32 = a1->f0xd68_32 | ((uint32_t)1 << ((uint8_t)v3 & 0x1f));
            if (a1->f0xc30_8 == 0) {
                sub_1407394d0(((struct class_1461fd800 *)(*(uint64_u *)(*(uint64_u *)(*(uint64_u *)&g_14ab760a0 + 1088) + 232))), a1);
            }
            if ((a1->f0xde8_8 & 0x20) == 0) goto continue_b4;
            v7 = (struct s_141a093d0_35 *)sub_144de6230(*(uint32_u *)(v2 + 156));
            if (v7 == NULL) goto continue_b4;
            if (sub_140d23460(v7->f0x9c_32) == 0) goto continue_b4;
            ((struct class_146529478 *)((struct class_146529478 *)local_120))->ctor(((struct s_140d0f180_1 *)(((char *)((void *)a1)) + 3496)));
            if (*(uint32_u *)&local_120[216] != 0) goto continue_b4;
            v8 = *(uint32_u *)&g_14abbef40;
            if (v8 != 0) {
                *(uint32_u *)&local_120[216] = v8;
            }
        } else {
            if (local_139 == 0) {
                sub_140739650(a1, (uint32_t)v3);
                v6 = (uint32_t)v6;
            }
            if ((uint32_t)v6 != 123) goto continue_b4;
            if ((a1->f0xde8_8 & 0x20) != 0) goto continue_b4;
            v9 = (struct s_141a093d0_32 *)sub_144de6230(*(uint32_u *)(v2 + 156));
            if (v9 == NULL) goto continue_b4;
            if (sub_140d23460(v9->f0x9c_32) == 0) goto continue_b4;
            ((struct class_146529478 *)((struct class_146529478 *)local_120))->ctor(((struct s_140d0f180_1 *)(((char *)((void *)a1)) + 3496)));
            v10 = *(uint8_t *)&local_120[64];
            if ((v10 & 0x20) == 0) {
                *(uint8_t *)&local_120[64] = v10 | 0x20;
            }
        }
        sub_141a09da0(a1, ((struct s_140d0f180_1 *)(local_120)));
    continue_b4:
        v3 = v3 + 1;
    } while (v3 != 4);
    return;
}

int32_t sub_141a095b0(struct s_141a095b0_0 *a1, struct s_141a095b0_1 *a2, uint32_t a3, uint64_t a4, uint64_t a5)
{
    void *v1, *v7, *v24, *v27, *v31, *v51;
    uint32_t v2, v4, v14, v15, v19, v23, v25, v32, v37, v40, v41, v43, v45, v47, v50, v52, v54, v59;
    struct s_141a095b0_33 *v3;
    struct s_1400ff2c0_3 *v5, *v8;
    struct s_141a095b0_34 *v6;
    struct s_144fa46c0_0 *v9;
    uint64_t v10, v16, v22, v26, v28, v33, v34, v44, v46, v48, v49, v53, v55;
    struct s_141a095b0_35 *v11;
    struct s_140739750_2 *v12;
    struct s_14120a580_1 *v13;
    struct s_141a095b0_36 *v17;
    struct s_141a095b0_42 *v18;
    uint8_t v20, v38, v42, v57;
    int32_t v21;
    struct s_141a095b0_37 *v29, *v30;
    struct s_141a095b0_38 *v35;
    struct s_141a095b0_43 *v36;
    struct s_141a095b0_44 *v39;
    struct s_141a095b0_45 *v56;
    struct s_141a095b0_46 *v58;
    uint8_t local_128[16];
    uint32_t local_10c;
    uint64_t local_108;
    uint64_t local_100;
    uint64_t local_f8;
    uint64_t local_f0;
    uint64_t local_e8;
    uint32_t local_dc;
    uint8_t local_d8[64];
    uint8_t local_98[64];

    v1 = (void *)a5;
    v2 = a3;
    *(uint8_t *)v1 = 0;
    v3 = (struct s_141a095b0_33 *)sub_14003d9a0(a1->f0x8_64, a3);
    if (v3 == NULL) {
        v4 = 13;
    } else {
        v5 = (struct s_1400ff2c0_3 *)(a1->f0x8_64 & 0xfffffffffffffff0);
        if (v5 == NULL) {
            return 4;
        }
        v6 = ((struct s_141a095b0_34 *)(*(ptr_u *)&g_14ab7f650));
        v7 = (void *)sub_141fedeb0(((struct s_1400262f0_0 *)(v6->f0x268_64)), v6->f0x270_16, ((struct s_140040480_32 *)(v3)));
        if (v7 == NULL) {
            v8 = v5;
        } else {
            v8 = (struct s_1400ff2c0_3 *)VCALL(v7, 5)(v7, a2, a1);
        }
        if (v8 == NULL) {
            return 4;
        }
        local_f8 = a4;
        sub_145071840(((struct s_1400ff690_0 *)(local_d8)));
        sub_140fc9250(((struct s_1400ff690_0 *)(local_d8)), v5);
        sub_145224aa0(((struct s_1400ff690_0 *)(local_98)), v8);
        v9 = ((struct s_144fa46c0_0 *)(*(ptr_u *)&g_14ab7f650));
        *(uint128_u *)local_128 = 0;
        v10 = ((uint64_t)(sub_144fa46c0(v9, v3, a2, v5, *(uint64_u *)local_128, *(uint64_u *)&local_128[8])));
        if (v10 != 0) {
            sub_1410ea2b0(v5, ((struct s_1400ff690_0 *)(local_98)), ((struct s_1400ff690_0 *)(local_d8)), v8, v10, 0);
        }
        v11 = ((struct s_14191feb0_41 *)(*(ptr_u *)&g_14ab7f650));
        local_e8 = (uint64_t)v8;
        *(uint128_u *)local_128 = 0;
        v12 = (struct s_140739750_2 *)sub_144fa46c0(((struct s_144fa46c0_0 *)(v11)), v3, a2, v5, *(uint64_u *)local_128, *(uint64_u *)&local_128[8]);
        v13 = (struct s_14120a580_1 *)sub_140739750(((struct s_1400262f0_0 *)(v11->f0x280_64)), v11->f0x288_16, v12);
        if (v13 != NULL) {
            local_108 = (uint64_t)a2;
            local_100 = (uint64_t)v3;
            local_f0 = (uint64_t)v13;
            sub_14120a580(&local_dc, v13);
            v14 = local_dc;
            v15 = a1->f0xcf8_32;
            if (v15 != 0) {
                v16 = v14 / v15;
                v17 = ((struct s_141a095b0_36 *)(*(ptr_u *)(a1->f0xcf0_64 + ((uint64_t)(v14 % v15) << 3))));
                if (v17 == NULL) {
                    local_10c = a3;
                } else {
                    do {
                        if (v17->f0x0_32 == v14) {
                            a2 = (struct s_141a095b0_1 *)local_108;
                            v3 = (struct s_141a095b0_33 *)local_100;
                            v18 = ((struct s_14003d210_0 *)(((char *)((void *)v17)) + 8));
                            goto L_b43;
                        }
                        v17 = (struct s_141a095b0_36 *)v17->f0x2c8_64;
                    } while (v17 != NULL);
                    local_10c = a3;
                    if (v15 == 0) goto L_b17;
                }
                v19 = v15;
                v20 = a1->f0xd07_8 == 0;
                goto L_b23;
            }
            local_10c = a3;
        L_b17:
            v21 = (uint32_t)sub_1400f6200(10);
            a1->f0xcf8_32 = v21;
            a1->f0xcf0_64 = sub_144f97130(v21 > -1 ? (uint64_t)(uint32_t)v21 << 3 : 0xffffffffffffffff);
            if (v21 == 0) {
                a1->f0xd07_8 = 1;
                v19 = v21;
                v20 = 0;
            } else {
                v22 = 0;
                do {
                    *(uint64_u *)(a1->f0xcf0_64 + (v22 << 3)) = 0;
                    v22 = v22 + 1;
                } while ((uint32_t)v21 != v22);
                a1->f0xd07_8 = 1;
                v19 = v21;
                v20 = 0;
            }
        L_b23:
            v23 = a1->f0xd00_32 + 1;
            a1->f0xd00_32 = v23;
            if (v23 != v19 || v20 != 0) {
                v24 = (void *)a1->f0xcf0_64;
            } else {
                v25 = (uint32_t)sub_1400f6200(v19);
                v26 = (uint64_t)v25 << 3;
                v24 = (void *)sub_144f97130((int32_t)v25 > -1 ? v26 : 0xffffffffffffffff);
                memset(v24, 0, v26);
                v27 = (void *)a1->f0xcf0_64;
                if (v19 != 0) {
                    v28 = 0;
                    do {
                        v29 = ((struct s_141a095b0_37 *)(*(ptr_u *)(((char *)(v27)) + (v28 << 3))));
                        while (v29 != NULL) {
                            v30 = (struct s_141a095b0_37 *)v29->f0x2c8_64;
                            v31 = ((char *)(v24)) + ((uint64_t)(v29->f0x0_32 % v25) << 3);
                            v29->f0x2c8_64 = *(uint64_u *)v31;
                            *(ptr_u *)v31 = v29;
                            v29 = v30;
                        }
                        v28 = v28 + 1;
                    } while (v28 != v19);
                }
                a1->f0xcf8_32 = v25;
                if (v27 == NULL) {
                    v32 = v25;
                } else {
                    sub_144d9c130(((uint64_t)(v27)));
                    v32 = a1->f0xcf8_32;
                }
                a1->f0xcf0_64 = (uint64_t)v24;
                v19 = v32;
            }
            v33 = (uint64_t)(v14 % v19) << 3;
            v34 = *(uint64_u *)(((char *)(v24)) + v33);
            v35 = (struct s_141a095b0_38 *)sub_144f97130(720);
            if (v35 != NULL) {
                v35->f0x0_32 = v14;
                v35->f0x8_32 = 0x1ffff;
                v35->f0x10_64 = 3;
                if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                    sub_1455db994();
                }
                if (*(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5192) == 0) {
                    v35->f0x120_32 = 0;
                }
                v35->f0x138_64 = 96;
                sub_14003d200(((struct class_1463708a0 *)(((char *)((void *)v35)) + 312)));
                sub_14003d210(((struct s_14003d210_0 *)(((char *)((void *)v35)) + 8)), 1);
                v35->f0x2c8_64 = v34;
                v24 = (void *)a1->f0xcf0_64;
            }
            *(ptr_u *)(((char *)(v24)) + v33) = v35;
            v18 = (struct s_141a095b0_42 *)(*(uint64_u *)(a1->f0xcf0_64 + v33) + 8);
            v36 = (struct s_141a095b0_43 *)sub_144fa45e0(((struct s_1401013c0_1 *)(local_d8)), 1);
            if (v36 == NULL) {
                v37 = 0x1ffff;
                v2 = local_10c;
                v3 = (struct s_141a095b0_33 *)local_100;
                a2 = (struct s_141a095b0_1 *)local_108;
                *(uint32_u *)v18 = v37;
            } else {
                v38 = v36->f0x30_8;
                v39 = ((struct s_1400019e0_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)v38 << 3))));
                v40 = (uint32_t)(((uint64_t)v36 - v39->f0x0_64) / v39->f0x8_32) & 0x1ffff;
                v41 = (((uint32_t)v38 & 0x1f) << 17) | v40 | ((*(uint32_u *)(v39->f0x28_64 + ((uint64_t)v40 << 2)) << 5) & 0xffc00000);
                v2 = local_10c;
                v3 = (struct s_141a095b0_33 *)local_100;
                a2 = (struct s_141a095b0_1 *)local_108;
                *(uint32_u *)v18 = v41;
            }
        L_b43:
            if ((uint8_t)sub_1440c2c20(a2, v5, v3) == 0) {
                v18->f0x11c_32 = 2;
                v1 = (void *)a5;
            } else {
                if (*(uint8_t *)&g_1499a815b == 1) {
                    v18->f0x124_32 = 0;
                }
                v18->f0x121_8 = 0;
                v42 = (uint8_t)sub_1440c2cc0(v18, a2, ((struct s_1401013c0_1 *)(local_d8)), ((struct s_1401013c0_1 *)(local_98)), v2, local_f0, (uint8_t)((v3->f0x90_32 >> 25) & 1));
                v18->f0x120_8 = v42;
                if (v42 != 0) {
                    v1 = (void *)a5;
                } else {
                    if (v18->f0x11c_32 != 3) {
                        *(uint8_t *)a5 = 1;
                        v43 = *(uint32_u *)(((char *)((void *)a1)) + ((uint64_t)v2 << 2) + 3412);
                        if (v43 != 1) {
                            if ((uint8_t)sub_142ff6570(v43, v3) == 0) {
                                if ((uint8_t)sub_142ff6710(v43, v3) == 0) {
                                    return v43;
                                }
                                v44 = (uint64_t)a1 + ((uint64_t)(v2 >> 5) << 2) + 3368;
                                v45 = *(uint32_u *)v44;
                                if (!((v45 >> (v2 & 0x1f)) & 1)) {
                                    *(uint32_u *)v44 = v45 | ((uint32_t)1 << ((uint8_t)v2 & 0x1f));
                                }
                            } else if ((uint8_t)sub_1440ba810(a1, v2) == 0) {
                                sub_1440bff10(a1, v2, v43);
                            }
                        }
                        if ((uint8_t)sub_142ff6570(123, v3) != 0) {
                            if ((uint8_t)sub_1440ba810(a1, v2) != 0) {
                                return 1;
                            }
                            sub_1440bff10(a1, v2, 123);
                            return 1;
                        }
                        if ((uint8_t)sub_142ff6710(123, v3) == 0) {
                            return 123;
                        }
                        v46 = (uint64_t)a1 + ((uint64_t)(v2 >> 5) << 2) + 3368;
                        v47 = *(uint32_u *)v46;
                        if ((v47 >> (v2 & 0x1f)) & 1) {
                            return 1;
                        }
                        *(uint32_u *)v46 = v47 | ((uint32_t)1 << ((uint8_t)v2 & 0x1f));
                        return 1;
                    }
                    v48 = sub_142ff6570(125, v3);
                    v1 = (void *)a5;
                    if ((uint8_t)v48 == 0) {
                        if ((uint8_t)sub_142ff6710(125, v3) == 0) {
                            return 125;
                        }
                        v49 = (uint64_t)a1 + ((uint64_t)(v2 >> 5) << 2) + 3368;
                        v50 = *(uint32_u *)v49;
                        if (!((v50 >> (v2 & 0x1f)) & 1)) {
                            *(uint32_u *)v49 = v50 | ((uint32_t)1 << ((uint8_t)v2 & 0x1f));
                        }
                    } else if ((uint8_t)sub_1440ba810(a1, v2) == 0) {
                        sub_1440bff10(a1, v2, 125);
                    }
                    *(uint8_t *)v1 = 1;
                }
            }
        }
        if (a1->f0xc30_8 != 1) {
            return 1;
        }
        v51 = (void *)local_f8;
        v52 = *(uint32_u *)(((char *)((void *)a1)) + ((uint64_t)v2 << 2) + 3412);
        if (v52 != 1) {
            if ((uint8_t)sub_142ff6570(v52, v3) == 0) {
                if ((uint8_t)sub_142ff6710(v52, v3) == 0) {
                    return v52;
                }
                v51 = (void *)local_f8;
                v53 = (uint64_t)a1 + ((uint64_t)(v2 >> 5) << 2) + 3368;
                v54 = *(uint32_u *)v53;
                if (!((v54 >> (v2 & 0x1f)) & 1)) {
                    *(uint32_u *)v53 = v54 | ((uint32_t)1 << ((uint8_t)v2 & 0x1f));
                }
            } else if ((uint8_t)sub_1440ba810(a1, v2) == 0) {
                sub_1440bff10(a1, v2, v52);
            }
        }
        *(uint8_t *)v1 = 1;
        v55 = (uint64_t)a1 + ((uint64_t)(v2 >> 5) << 2) + 3252;
        *(uint32_u *)v55 = *(uint32_u *)v55 | ((uint32_t)1 << ((uint8_t)v2 & 0x1f));
        v56 = (struct s_141a095b0_45 *)local_e8;
        *(uint128_t *)(((char *)((void *)a1)) + 3136) = *(uint128_t *)v51;
        v57 = v56->f0x30_8;
        v58 = ((struct s_1400019e0_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)v57 << 3))));
        v59 = (uint32_t)(((uint64_t)v56 - v58->f0x0_64) / v58->f0x8_32) & 0x1ffff;
        a1->f0xc54_32 = (((uint32_t)v57 & 0x1f) << 17) | v59 | ((*(uint32_u *)(v58->f0x28_64 + ((uint64_t)v59 << 2)) << 5) & 0xffc00000);
        sub_142ffc0c0(((char *)((void *)a1)) + 3120, v2, v3);
        if (a1->f0x1050_64 == 0) {
            v4 = 1;
        } else {
            a1->f0xc90_32 = a1->f0x1058_32;
            a1->f0xc94_32 = (uint32_t)sub_1443bfff0(((struct s_14030b770_1 *)(((char *)((void *)a1)) + 4176)), a2->f0x9c_32);
            v4 = 1;
        }
    }
    return v4;
}
