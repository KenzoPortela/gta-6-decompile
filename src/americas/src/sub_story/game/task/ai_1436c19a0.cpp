#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_1436c19a0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_140003340.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/network/network_140005030.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/audio/audio_14000ae60.h"
#include "americas/src/sub_story/game/audio/audio_14003ef50.h"
#include "americas/src/sub_story/game/audio/audio_140049600.h"
#include "americas/src/sub_story/game/task/ai_14005c700.h"
#include "americas/src/sub_story/game/audio/audio_140074070.h"
#include "americas/src/sub_story/game/renderer/renderer_1400b28f0.h"
#include "americas/src/sub_story/game/vfx/vfx_1400fefa0.h"
#include "americas/src/sub_story/game/renderer/renderer_140100bd0.h"
#include "americas/src/sub_story/game/camera/camera_1401167b0.h"
#include "americas/src/sub_story/game/renderer/renderer_14015dbd0.h"
#include "americas/src/sub_story/game/renderer/renderer_1401611e0.h"
#include "americas/src/sub_story/game/peds/peds_1401ad270.h"
#include "americas/src/sub_story/game/network/network_1402669c0.h"
#include "americas/src/sub_story/game/camera/camera_1402e5390.h"
#include "americas/src/sub_story/game/camera/camera_14037ffb0.h"
#include "americas/src/sub_story/game/renderer/renderer_140439b40.h"
#include "americas/src/sub_story/game/task/ai_140502de0.h"
#include "americas/src/sub_story/game/task/ai_14056e730.h"
#include "americas/src/sub_story/game/renderer/renderer_140643e70.h"
#include "americas/src/sub_story/game/control/control_1406ac220.h"
#include "americas/src/sub_story/game/network/network_14087f9b0.h"
#include "americas/src/sub_story/game/control/control_1408d04c0.h"
#include "americas/src/sub_story/game/streaming/streaming_140947ff0.h"
#include "americas/src/sub_story/game/camera/camera_140a51600.h"
#include "americas/src/sub_story/game/script/script_140aec2a0.h"
#include "americas/src/sub_story/game/control/control_14112d9d0.h"
#include "americas/src/sub_story/game/audio/audio_14156df60.h"
#include "americas/src/sub_story/game/animation/animation_1415a68e0.h"
#include "americas/src/sub_story/game/task/ai_141a89280.h"
#include "americas/src/sub_story/game/system/system_141b7ec60.h"
#include "americas/src/sub_story/game/renderer/renderer_141f70600.h"
#include "americas/src/sub_story/game/frontend/frontend_141fbd0c0.h"
#include "americas/src/sub_story/game/task/ai_1423692f0.h"
#include "americas/src/sub_story/game/camera/camera_1426fde80.h"
#include "americas/src/sub_story/game/frontend/frontend_142b0dcd0.h"
#include "americas/src/sub_story/game/task/ai_142d2f420.h"
#include "americas/src/sub_story/game/camera/camera_143333170.h"
#include "americas/src/sub_story/game/task/ai_143532990.h"
#include "americas/src/sub_story/game/streaming/streaming_14369baa0.h"
#include "americas/src/sub_story/game/network/network_143ddd130.h"
#include "americas/src/sub_story/game/network/network_143ddd200.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/audio/audio_144ef36c0.h"
#include "americas/src/sub_story/game/script/script_144f61f30.h"
#include "americas/src/sub_story/game/task/ai_144f9fd70.h"
#include "americas/src/sub_story/game/physics/physics_144fdb460.h"
#include "americas/src/sub_story/game/task/ai_145072400.h"
#include "americas/src/sub_story/game/peds/peds_1450e0d10.h"
#include "americas/src/sub_story/game/camera/camera_1450e1520.h"
#include "americas/src/sub_story/game/peds/peds_1451b9ca0.h"
#include "americas/src/sub_story/game/camera/camera_14529f910.h"
#include "americas/src/sub_story/game/peds/peds_1452e25d0.h"
#include "americas/src/sub_story/game/frontend/frontend_1455c0b80.h"

void sub_1436c19a0(void *a1)
{
    uint32_t v1, v3, v4, v5;
    struct s_1436c19a0_32 *v2;
    void *v6;

    v1 = *(uint32_u *)a1;
    if (__builtin_expect(!!(v1 == 0x1ffff), 1)) {
        return;
    }
    v2 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14a9b3f48));
    v3 = v1 & 0x1ffff;
    v4 = *(uint32_u *)(v2->f0x28_64 + ((uint64_t)v3 << 2));
    if ((v1 ^ v4) <= 0x1ffff) {
        v5 = v2->f0x30_32;
        if ((v4 & v5) == v5) {
            v6 = (void *)v2->f0x0_64;
            if (v6 != NULL) {
                sub_1436c2f30(((struct s_1436c2f30_0 *)(((char *)(v6)) + v3 * v2->f0x8_32))); return;
            }
        }
    }
    return;
}

void sub_1436c19f0(struct s_1436c19f0_0 *a1, struct s_1436c19f0_1 *a2, struct s_1436c1ae0_1 *a3)
{
    int32_t v1, v5, v10;
    void *v2, *v7, *v11;
    uint64_t v3, v8;
    struct s_1436c19f0_32 *v4;
    uint32_t v6, v9;
    int64_t v12;

    sub_1436c1ae0(((struct s_14087fda0_0 *)(a1)), a3, a2, ((uint64_t)(&g_14ab778d0)));
    if (a2->f0x28_32 == 0) {
        return;
    }
    v1 = a1->f0x98_32;
    if (v1 < 1) {
        return;
    }
    v2 = (void *)a1->f0x90_64;
    v3 = 0;
    for (;;) {
        v4 = ((struct s_1436c19f0_32 *)(*(ptr_u *)(((char *)(v2)) + (v3 << 3))));
        if (v4 != NULL) {
            v5 = v1;
            break;
        }
        v3 = v3 + 1;
        if ((uint64_t)v1 == v3) {
            return;
        }
    }
    do {
        v6 = v4->f0x24_32;
        if (v6 != 0) {
            v7 = ((char *)((void *)v4)) + 8;
            v8 = 0;
            v9 = v6;
            do {
                if (*(int8_t *)(*(uint64_u *)(v4->f0x28_64 + (v8 << 3)) + 137) >= 0) {
                    sub_1436c22f0(((struct s_140384c90_32 *)(v7)), ((struct s_1401611e0_32 *)(a2)));
                    v9 = v4->f0x24_32;
                }
                v8 = v8 + 1;
            } while (v8 < v9);
            v5 = a1->f0x98_32;
        }
        v4 = (struct s_1436c19f0_32 *)v4->f0x38_64;
        if (v4 != NULL) continue;
        v10 = v3 + 1;
        if (v10 >= v5) continue;
        v11 = (void *)a1->f0x90_64;
        v12 = (int64_t)v10 + 1;
        for (;;) {
            v4 = ((struct s_1436c19f0_32 *)(*(ptr_u *)(((char *)(v11)) + (v12 << 3) - 8)));
            if (v4 != NULL) break;
            if (v12 < v5) {
                v12 = v12 + 1;
            } else {
                break;
            }
        }
        v3 = v12 - 1;
    } while (v4 != NULL);
    return;
}

void sub_1436c1ae0(struct s_1436c1ae0_0 *a1, struct s_1436c1ae0_1 *a2, struct s_1436c1ae0_2 *a3, uint64_t a4)
{
    uint32_t v1, v3, v6, v7, v11, v15, v17, v18, v19, v20, v23, v26, v29, v30, v35, v36, v40, v42, v45,
        v48, v49, v51, v54, v55, v58, v59, v60, v63, v64;
    uint16_t v2, v38;
    uint64_t v4, v10, v27, v46, v52, v61, v66, v67;
    struct s_1436c1ae0_32 *v5;
    void *v8, *v13, *v31, *v32, *v43, *v44, *v47, *v50, *v53, *v56, *v62, *v65, *v68, *v69;
    struct s_1436c1ae0_33 *v9;
    struct s_1436c1ae0_34 *v12;
    struct s_1436c1ae0_35 *v14;
    struct s_1436c1ae0_36 *v16;
    struct s_1436c1ae0_37 *v21, *v24;
    struct s_1436c1ae0_38 *v22;
    struct s_1436c1ae0_39 *v25;
    struct s_1436c1ae0_40 *v28;
    uint8_t v33, v70;
    struct s_1436c1ae0_41 *v34;
    uint128_t v37;
    struct s_1436c1ae0_42 *v39, *v41;
    struct s_1436c1ae0_43 *v57;
    uint8_t local_a8[32];
    uint8_t local_88[48];
    uint128_t local_58;

    v1 = a3->f0x88_32;
    a3->f0x88_32 = (v1 & 0xfffe7fff) | 0x8000;
    if (!((v1 >> 18) & 1)) {
        sub_1436c2390(a3, 1);
    }
    sub_1436c2370(a3, 0);
    if ((a3->f0x88_8 & 0x10) != 0) {
        ((void (*)(FD_ANYARGS))sub_140509740)(a3, 0);
    }
    if (((uint8_t (*)(FD_ANYARGS))VCALL(a3, 23))(a3, 0)   == 0) {
        sub_1436c2390(a3, 2);
    } else {
        sub_1401ae630(a3, 9);
    }
    v2 = a3->f0xe0_32;
    if ((v2 >> 9) & 1) {
        sub_14050b320(a3, 3);
    } else if ((a3->f0x8f_8 & 0x10) != 0) {
        sub_14050b320(a3, 3);
    } else if ((v2 >> 8) & 1) {
        v3 = a3->f0x58_32;
        v4 = (uint64_t)v3 & 0x1ffff;
        if (v4 != 0x1ffff) {
            v5 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v3 >> 17) & 0x1f) << 3))));
            if (v5 != NULL) {
                v6 = *(uint32_u *)(v5->f0x28_64 + (v4 << 2));
                if (((v6 >> 17) & 0x3ff) == v3 >> 22 && (v7 = v5->f0x30_32, (v6 & v7) == v7)) {
                    v8 = (void *)v5->f0x0_64;
                    if (v8 != NULL) {
                        v9 = ((struct s_14000b830_32 *)(*(ptr_u *)(((char *)(v8)) + (uint32_t)v4 * v5->f0x8_32 + 32)));
                        if (v9 == NULL) {
                            v10 = 0;
                        } else {
                            v10 = v9->f0x60_64;
                        }
                        v11 = a1->f0x7be8_32;
                        if (v11 != 0) {
                            v12 = ((struct s_1436c1ae0_34 *)(*(ptr_u *)(a1->f0x7be0_64 + ((v10 % v11) << 3))));
                            for (; v12 != NULL; v12 = ((struct s_1436c1ae0_34 *)(v12->f0x10_64))) {
                                if (v10 == v12->f0x0_64) {
                                    sub_14050b320(a3, 3);
                                    break;
                                }
                            }
                        }
                    }
                }
            }
        }
    }
    v13 = (void *)a3->f0xf8_64;
    if (v13 != NULL) {
        sub_14156df90(a1, 9, *(uint32_u *)v13);
        a3->f0x89_8 = a3->f0x89_8 | 0x20;
    }
    v14 = ((struct s_1400019e0_34 *)(*(ptr_u *)&g_14abb6918));
    v15 = (uint32_t)(((uint64_t)a2 - v14->f0x0_64) / v14->f0x8_32) & 0x1ffff;
    v16 = ((struct s_1400019e0_34 *)(*(ptr_u *)&g_14a9b3f48));
    v17 = (*(uint32_u *)(v14->f0x28_64 + ((uint64_t)v15 << 2)) & 0xfffe0000) | v15;
    v18 = (uint32_t)(((uint64_t)a3 - v16->f0x0_64) / v16->f0x8_32) & 0x1ffff;
    v19 = *(uint32_u *)(v16->f0x28_64 + ((uint64_t)v18 << 2)) & 0xfffe0000;
    *(ptr_u *)local_88 = local_a8;
    *(ptr_u *)&local_88[8] = (void *)sub_1436c24c0;
    *(ptr_u *)&local_88[16] = (void *)sub_14236c450;
    *(uint32_u *)local_a8 = v17;
    v20 = v19 | v18;
    *(ptr_u *)&local_88[24] = (void *)sub_140004380;
    *(uint32_u *)&local_a8[4] = v20;
    sub_1402e5b80(4, ((struct s_140007b80_0 *)(local_88)));
    v21 = (struct s_1436c1ae0_37 *)a3->f0x1e0_64;
    if (v21 != NULL) {
        v22 = (struct s_1436c1ae0_38 *)v21->f0x80_64;
        if (v22 != NULL) {
            v23 = v22->f0x8_32;
            if (v23 == 0) {
                if ((a3->f0xe2_8 & 0x10) == 0) {
                    sub_140509bd0(a3);
                }
            } else if (v23 == 1) {
                if ((a3->f0xe2_8 & 8) == 0) {
                    sub_1436c25a0(a3);
                } else if ((uint8_t)sub_1455c0b80(a3->f0x8c_32, v21) == 0) {
                    sub_1436c25a0(a3);
                }
            }
        }
        v24 = (struct s_1436c1ae0_37 *)a3->f0x1e0_64;
        if (v24 != NULL) {
            v25 = (struct s_1436c1ae0_39 *)v24->f0x88_64;
            if (v25 != NULL && (v25->f0x20_8 & 2) != 0) {
                sub_1436c26c0(v24, a3->f0x1f8_32);
            }
        }
    }
    if ((a3->f0xe1_8 & 0x40) != 0) {
        v26 = a3->f0x58_32;
        v27 = (uint64_t)v26 & 0x1ffff;
        if (v27 != 0x1ffff) {
            v28 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v26 >> 17) & 0x1f) << 3))));
            if (v28 != NULL) {
                v29 = *(uint32_u *)(v28->f0x28_64 + (v27 << 2));
                if (((v29 >> 17) & 0x3ff) == v26 >> 22) {
                    v30 = v28->f0x30_32;
                    if ((v29 & v30) == v30) {
                        v31 = (void *)v28->f0x0_64;
                        if (v31 != NULL) {
                            v32 = ((char *)(v31)) + (uint32_t)v27 * v28->f0x8_32;
                            v33 = *(uint8_t *)(((char *)(v32)) + 48);
                            v34 = ((struct s_1400019e0_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)v33 << 3))));
                            v35 = (uint32_t)(((uint64_t)v32 - v34->f0x0_64) / v34->f0x8_32) & 0x1ffff;
                            v36 = *(uint32_u *)(v34->f0x28_64 + ((uint64_t)v35 << 2));
                            *(uint32_u *)local_a8 = v17;
                            *(uint32_u *)&local_a8[4] = (((uint32_t)v33 & 0x1f) << 17) | v35 | ((v36 << 5) & 0xffc00000);
                            *(ptr_u *)local_88 = local_a8;
                            *(ptr_u *)&local_88[8] = (void *)sub_1436c2730;
                            *(ptr_u *)&local_88[16] = (void *)sub_14236c450;
                            goto L_b48;
                        }
                    }
                }
            }
        }
        if ((a3->f0x40_32 & 0x7f) != 4) goto L_b49;
        sub_144fa06a0(((struct s_1401013c0_1 *)(((char *)((void *)a3)) + 48)), &local_58);
        v37 = local_58;
        *(uint32_u *)local_a8 = v17;
        *(ptr_u *)local_88 = local_a8;
        *(ptr_u *)&local_88[8] = (void *)sub_1436c2910;
        *(ptr_u *)&local_88[16] = (void *)sub_142d2f420;
        *(uint128_t *)&local_a8[16] = v37;
    L_b48:
        *(ptr_u *)&local_88[24] = (void *)sub_140004380;
        sub_1402e5b80(4, ((struct s_140007b80_0 *)(local_88)));
        a3->f0x8d_8 = a3->f0x8d_8 | 0x10;
    }
L_b49:
    v38 = a3->f0xe4_32;
    if ((v38 >> 12) & 1) {
        if ((v38 >> 13) & 1) goto L_b63;
        v39 = (struct s_1436c1ae0_42 *)a3->f0x250_64;
        if (v39 == NULL) {
            v40 = 0;
        } else {
            v40 = v39->f0xa8_32;
        }
    } else {
        v41 = (struct s_1436c1ae0_42 *)a3->f0x250_64;
        if (v41 == NULL || (v38 >> 13) & 1) goto L_b63;
        v42 = v41->f0xa8_32;
        if ((v42 & 0x10000000) == 0) goto L_b63;
        v40 = v42;
    }
    if (!((v40 >> 29) & 1)) {
        v43 = (void *)sub_140074070(a2, 0);
        if (v43 != NULL) {
            if ((uint8_t)sub_1450e1330(v43, 4) == 0) {
                if ((uint8_t)sub_1450e1330(v43, 37) == 0) goto L_b63;
            }
            v44 = (void *)sub_1450e1520(a2->f0x9c_32);
            if (v44 != NULL) {
                *(uint128_u *)&local_88[24] = 0;
                *(uint64_u *)local_88 = 0x300000002;
                *(uint64_u *)&local_88[40] = 0;
                *(uint64_u *)&local_88[13] = 0;
                *(uint64_u *)&local_88[8] = 0;
                *(uint8_t *)&local_88[17] = 1;
                sub_141a899a0(v44, ((struct s_1405332f0_3 *)(local_88)));
            }
        }
    }
L_b63:
    sub_1436c2a90(((struct s_140948260_0 *)(a1)), a3->f0x24_32);
    v45 = a1->f0xe94_32;
    if (v45 != a1->f0xe90_32) {
        v46 = v45;
        v47 = (void *)a1->f0xe98_64;
    } else {
        v48 = (v45 > 1 ? v45 >> 1 : 1) + v45;
        if (v48 < 9) {
            v49 = v45;
            v47 = ((char *)((void *)a1)) + 3744;
        } else {
            v47 = (void *)sub_144d9c140(8, (uint64_t)v48 << 3);
            v49 = a1->f0xe94_32;
        }
        if (v49 != 0) {
            memcpy(v47, ((void *)(a1->f0xe98_64)), (uint64_t)v49 << 3);
        }
        v50 = (void *)a1->f0xe98_64;
        if (((v50 == NULL) | ((uint64_t)a1 + 3744 == (uint64_t)v50)) == 0) {
            sub_144d9c130(((uint64_t)(v50)));
        }
        a1->f0xe98_64 = (uint64_t)v47;
        a1->f0xe90_32 = v48;
        v46 = a1->f0xe94_32;
    }
    a1->f0xe94_32 = v46 + 1;
    *(ptr_u *)(((char *)(v47)) + ((uint64_t)(uint32_t)v46 << 3)) = a3;
    if (((uint8_t (*)(FD_ANYARGS))VCALL(a3, 69))(a3)   != 0) {
        v51 = a1->f0xee4_32;
        if (v51 != a1->f0xee0_32) {
            v52 = v51;
            v53 = (void *)a1->f0xee8_64;
        } else {
            v54 = (v51 > 1 ? v51 >> 1 : 1) + v51;
            if (v54 < 9) {
                v55 = v51;
                v53 = ((char *)((void *)a1)) + 3824;
            } else {
                v53 = (void *)sub_144d9c140(8, (uint64_t)v54 << 3);
                v55 = a1->f0xee4_32;
            }
            if (v55 != 0) {
                memcpy(v53, ((void *)(a1->f0xee8_64)), (uint64_t)v55 << 3);
            }
            v56 = (void *)a1->f0xee8_64;
            if (((v56 == NULL) | ((uint64_t)a1 + 3824 == (uint64_t)v56)) == 0) {
                sub_144d9c130(((uint64_t)(v56)));
            }
            a1->f0xee8_64 = (uint64_t)v53;
            a1->f0xee0_32 = v54;
            v52 = a1->f0xee4_32;
        }
        a1->f0xee4_32 = v52 + 1;
        *(ptr_u *)(((char *)(v53)) + ((uint64_t)(uint32_t)v52 << 3)) = a3;
    }
    a3->f0x8a_8 = a3->f0x8a_8 | 0x10;
    a3->f0x2b8_32 = *(uint32_u *)&g_14abbef44;
    if (((uint8_t (*)(FD_ANYARGS))VCALL(a3, 23))(a3)   != 0) {
        a3->f0x8b_8 = a3->f0x8b_8 | 8;
        v57 = ((struct s_1400019e0_34 *)(*(ptr_u *)&g_14a9b3f48));
        v58 = a1->f0xf34_32;
        v59 = (uint32_t)(((uint64_t)a3 - v57->f0x0_64) / v57->f0x8_32) & 0x1ffff;
        v60 = *(uint32_u *)(v57->f0x28_64 + ((uint64_t)v59 << 2)) & 0xfffe0000;
        if (v58 != a1->f0xf30_32) {
            v61 = v58;
            v62 = (void *)a1->f0xf38_64;
        } else {
            v63 = (v58 > 1 ? v58 >> 1 : 1) + v58;
            if (v63 < 9) {
                v64 = v58;
                v62 = ((char *)((void *)a1)) + 3904;
            } else {
                v62 = (void *)sub_144d9c140(4, (uint64_t)v63 << 2);
                v64 = a1->f0xf34_32;
            }
            if (v64 != 0) {
                v66 = (uint64_t)v64 << 2;
                v65 = (void *)a1->f0xf38_64;
                v67 = 0;
                do {
                    v68 = ((char *)(v62)) + v67;
                    if (v68 != NULL) {
                        *(uint32_u *)v68 = *(uint32_u *)(((char *)(v65)) + v67);
                    }
                    v67 = v67 + 4;
                } while (v66 != v67);
            }
            v69 = (void *)a1->f0xf38_64;
            if (((v69 == NULL) | ((uint64_t)a1 + 3904 == (uint64_t)v69)) == 0) {
                sub_144d9c130(((uint64_t)(v69)));
            }
            a1->f0xf38_64 = (uint64_t)v62;
            a1->f0xf30_32 = v63;
            v61 = a1->f0xf34_32;
        }
        a1->f0xf34_32 = v61 + 1;
        if (v62 != NULL) {
            *(uint32_u *)(((char *)(v62)) + ((uint64_t)(uint32_t)v61 << 2)) = v60 | v59;
        }
    }
    if (a4 != 0) {
        if (((uint8_t (*)(FD_ANYARGS))VCALL(a3, 95))(a3)   == 0) {
            v70 = a3->f0xe0_8 & 2;
            *(uint64_u *)local_a8 = a4;
            *(uint32_u *)&local_a8[8] = v20;
            *(ptr_u *)local_88 = local_a8;
            *(ptr_u *)&local_88[8] = (void *)sub_1436c2af0;
            *(ptr_u *)&local_88[16] = (void *)sub_1436c2ce0;
            *(ptr_u *)&local_88[24] = (void *)sub_140004380;
            *(uint8_t *)&local_a8[12] = v70 == 0;
            sub_1402e5b80(4, ((struct s_140007b80_0 *)(local_88)));
            sub_14050a400(a1, a3, 1, 0);
        }
    }
    return;
}

void sub_1436c22f0(struct s_1436c22f0_0 *a1, struct s_1436c22f0_1 *a2)
{
    uint64_t v1;
    struct s_1436c22f0_32 *v2;

    if (a1->f0x1c_32 == 0) {
        return;
    }
    v1 = 0;
    do {
        v2 = ((struct class_1464de9c0 *)(*(ptr_u *)(a1->f0x20_64 + (v1 << 3))));
        if ((void *)v2 == a2) goto continue_b6;
        if ((uint8_t)sub_1415a6af0(a2->f0x1a8_32, ((void *)(a2->f0x1b0_64)), v2->f0x24_32) != 0) goto continue_b6;
        sub_1401ae630(v2, 22);
        sub_1436c2370(v2, 0);
        if ((v2->f0x88_8 & 0x10) != 0) {
            ((void (*)(FD_ANYARGS))sub_140509740)(v2, 0);
        }
    continue_b6:
        v1 = v1 + 1;
    } while (v1 < a1->f0x1c_32);
    return;
}

void sub_1436c2370(void *a1, uint8_t a2)
{
    void *v1;

    if (a2 != 0 || (*(uint8_t *)(((char *)(a1)) + 224) & 1) == 0) {
        v1 = ((char *)(a1)) + 137;
        *(uint8_t *)v1 = *(uint8_t *)v1 | 0x10;
    }
    return;
}

void sub_1436c2390(struct s_1436c2390_0 *a1, uint32_t a2)
{
    uint64_t v1;
    uint32_t v2, v3, v4, v6, v7, v8;
    struct s_1436c2390_32 *v5;
    uint32_t local_13c;
    uint8_t local_138[32];
    uint8_t local_118[20];
    uint8_t local_f8[92];
    uint8_t local_98[64];

    if (a2 == 2) {
        a1->f0x8a_8 = a1->f0x8a_8 & 0xfb;
    } else if (a2 == 1) {
        a1->f0x8a_8 = a1->f0x8a_8 | 4;
    }
    v2 = a1->f0x248_32;
    v1 = a1->f0x440_64;
    v3 = a1->f0x24c_32;
    v4 = a1->f0x24_32;
    v5 = (struct s_1436c2390_32 *)a1->f0x250_64;
    if (v5 == NULL) {
        v6 = 0;
    } else {
        v6 = v5->f0x170_32;
    }
    v7 = a1->f0x448_32;
    sub_1436c2d90(a1, &local_13c);
    sub_145072400(((struct s_1400ff690_0 *)(local_98)), ((struct s_1404e9720_34 *)(((char *)((void *)a1)) + 48)));
    *(uint32_u *)local_118 = v4;
    *(uint64_u *)&local_118[8] = 0;
    *(uint32_u *)&local_118[16] = a2;
    sub_145072400(((struct s_1400ff690_0 *)(local_f8)), ((struct s_1404e9720_34 *)(local_98)));
    *(uint32_u *)&local_f8[64] = v2;
    *(uint64_u *)&local_f8[68] = v1;
    *(uint32_u *)&local_f8[76] = v6;
    *(uint32_u *)&local_f8[80] = v7;
    v8 = local_13c;
    *(uint32_u *)&local_f8[84] = v3;
    *(ptr_u *)local_138 = local_118;
    *(ptr_u *)&local_138[16] = (void *)sub_1436c2ee0;
    *(ptr_u *)&local_138[24] = (void *)sub_140004380;
    *(ptr_u *)&local_138[8] = (void *)sub_1436c2db0;
    *(uint32_u *)&local_f8[88] = v8;
    sub_1402e5b80(4, ((struct s_140007b80_0 *)(local_138)));
    return;
}

void sub_1436c24c0(struct s_1436c24c0_0 *a1)
{
    uint32_t v1, v4, v5, v6, v8, v9, v10;
    uint64_t v2;
    struct s_1436c24c0_32 *v3;
    struct s_1436c24c0_33 *v7;
    void *v11, *v13, *v14;
    uint8_t v12;

    v1 = a1->f0x0_32;
    if (v1 == 0x1ffff) {
        v2 = 0;
    } else {
        v3 = ((struct s_140002320_36 *)(*(ptr_u *)&g_14abb6918));
        v4 = v1 & 0x1ffff;
        v5 = *(uint32_u *)(v3->f0x28_64 + ((uint64_t)v4 << 2));
        if ((~v5 & v3->f0x30_32) != 0) {
            v2 = 0;
        } else if ((v5 & 0x7fe0000) != (v1 & 0xfffe0000)) {
            v2 = 0;
        } else {
            v2 = v4 * v3->f0x8_32 + v3->f0x0_64;
        }
    }
    v6 = a1->f0x4_32;
    if (__builtin_expect(!!(v6 == 0x1ffff), 1)) {
        return;
    }
    v7 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14a9b3f48));
    v8 = v6 & 0x1ffff;
    v9 = *(uint32_u *)(v7->f0x28_64 + ((uint64_t)v8 << 2));
    if ((v6 ^ v9) > 0x1ffff) {
        return;
    }
    v10 = v7->f0x30_32;
    if ((v9 & v10) != v10) {
        return;
    }
    v11 = (void *)v7->f0x0_64;
    v12 = (v11 == NULL) | (v2 == 0);
    if (__builtin_expect(!!(v12 == 0), 1)) {
        v13 = ((char *)(v11)) + v8 * v7->f0x8_32;
        v14 = *(ptr_u *)(((char *)(v13)) + 592);
        if (v14 != NULL) {
            VCALL(v14, 12)(v14, v13, v12);
        }
        VCALL(v13, 63)(v13, v2); return;
    }
    return;
}

void sub_1436c25a0(struct s_1436c25a0_0 *a1)
{
    struct s_1436c25a0_32 *v1;
    struct s_1436c25a0_33 *v2;
    uint32_t v3, v6, v7;
    uint64_t v4;
    struct s_1436c25a0_34 *v5;
    void *v8, *v9;
    uint128_t v10;
    uint8_t local_48[32];
    uint8_t local_20[16];

    v1 = (struct s_1436c25a0_32 *)a1->f0x1e0_64;
    if (v1 == NULL) {
        return;
    }
    v2 = (struct s_1436c25a0_33 *)v1->f0x80_64;
    if (v2 == NULL) {
        return;
    }
    if ((uint8_t)sub_1452e2c90(v1) != 0) {
        return;
    }
    v3 = a1->f0x58_32;
    v4 = (uint64_t)v3 & 0x1ffff;
    if (v4 != 0x1ffff) {
        v5 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v3 >> 17) & 0x1f) << 3))));
        if (v5 != NULL) {
            v6 = *(uint32_u *)(v5->f0x28_64 + (v4 << 2));
            if (((v6 >> 17) & 0x3ff) == v3 >> 22) {
                v7 = v5->f0x30_32;
                if ((v6 & v7) == v7) {
                    v8 = (void *)v5->f0x0_64;
                    if (v8 != NULL) {
                        v9 = ((char *)(v8)) + (uint32_t)v4 * v5->f0x8_32;
                        if (__builtin_expect(!!(*(uint8_t *)(((char *)(v9)) + 48) != 4), 1)) {
                            v10 = v2->f0x0_64;
                            *(ptr_u *)local_48 = local_20;
                            *(ptr_u *)local_20 = v9;
                            *(ptr_u *)&local_48[8] = (void *)sub_1436c2d80;
                            *(ptr_u *)&local_48[16] = (void *)sub_1408d04c0;
                            *(ptr_u *)&local_48[24] = (void *)sub_140004380;
                            *(uint64_u *)&local_20[8] = v_shuffle32x4(v10, v10, 1, 0, 6, 7);
                            sub_1402e5b80(4, ((struct s_140007b80_0 *)(local_48)));
                            return;
                        }
                    }
                }
            }
        }
    }
    sub_144fa06a0(((struct s_1401013c0_1 *)(((char *)((void *)a1)) + 48)), local_48);
    sub_143ddd200(v2->f0x4_32, v2->f0x0_32, local_48);
    return;
}

void sub_1436c26c0(struct s_1436c26c0_0 *a1, uint32_t a2)
{
    struct s_1436c26c0_32 *v1;
    uint32_t v2, v3, v5, v6;
    struct s_1436c26c0_33 *v4;

    if (a1 == NULL) {
        return;
    }
    v1 = (struct s_1436c26c0_32 *)a1->f0x88_64;
    if (v1 == NULL) {
        return;
    }
    v2 = v1->f0x14_32;
    if (v2 == 0) {
        return;
    }
    v3 = v1->f0x10_32;
    if (a2 != 0x1ffff) {
        v4 = ((struct s_140002320_36 *)(*(ptr_u *)&g_14abb6918));
        v5 = a2 & 0x1ffff;
        v6 = *(uint32_u *)(v4->f0x28_64 + ((uint64_t)v5 << 2));
        if ((~v6 & v4->f0x30_32) == 0 && (v6 & 0x7fe0000) == (a2 & 0xfffe0000)) {
            sub_1436c2d00(v5 * v4->f0x8_32 + v4->f0x0_64, v2, v3); return;
        }
    }
    sub_1436c2d00(0, v2, v3); return;
}

void sub_1436c2730(struct s_1436c2730_0 *a1)
{
    uint32_t v1, v5, v6, v7, v9, v10;
    uint64_t v2, v12, v13;
    struct s_140a51600_1 *v3;
    struct s_1436c2730_32 *v4;
    struct s_1436c2730_33 *v8;
    void *v11;
    struct s_1452e2b10_0 *v14;
    uint8_t local_148[269];

    v1 = a1->f0x4_32;
    v2 = (uint64_t)v1 & 0x1ffff;
    if (v2 == 0x1ffff) {
        v3 = NULL;
    } else {
        v4 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v1 >> 17) & 0x1f) << 3))));
        if (v4 == NULL) {
            v3 = NULL;
        } else {
            v5 = v4->f0x30_32;
            v6 = *(uint32_u *)(v4->f0x28_64 + (v2 << 2));
            v3 = (struct s_140a51600_1 *)((((v1 >> 22) ^ ((v6 >> 17) & 0x3ff)) | ((v6 & v5) ^ v5)) == 0 ? v4->f0x8_32 * (uint32_t)v2 + v4->f0x0_64 : 0);
        }
    }
    v7 = a1->f0x0_32;
    if (v7 == 0x1ffff) {
        return;
    }
    v8 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abb6918));
    v9 = v7 & 0x1ffff;
    v10 = *(uint32_u *)(v8->f0x28_64 + ((uint64_t)v9 << 2));
    if ((~v10 & v8->f0x30_32) != 0) {
        return;
    }
    if ((v10 & 0x7fe0000) != (v7 & 0xfffe0000)) {
        return;
    }
    v11 = (void *)v8->f0x0_64;
    if (((v3 == NULL) | (v11 == NULL)) != 0) {
        return;
    }
    v12 = v9 * v8->f0x8_32;
    *(uint32_u *)&local_148[40] = 0;
    *(v256_u *)&local_148[8] = v256(0, 0, 0, 0);
    *(ptr_u *)local_148 = (void *)&g_1466e4b68;
    *(v256_u *)&local_148[48] = v256(0, 0, 0, 0);
    *(v256_u *)&local_148[64] = v256(0, 0, 0, 0);
    *(uint32_u *)&local_148[96] = 0x1ffff;
    *(uint128_u *)&local_148[100] = 0;
    *(uint128_u *)&local_148[112] = 0;
    *(uint32_u *)&local_148[128] = 0xffffff;
    *(uint8_t *)&local_148[268] = 0;
    *(uint128_u *)&local_148[136] = 0;
    *(uint32_u *)&local_148[152] = 0;
    *(uint128_t *)&local_148[160] = 0;
    *(uint8_t *)&local_148[176] = 0;
    *(uint128_u *)&local_148[184] = 0;
    *(uint8_t *)&local_148[200] = 0;
    *(uint32_u *)&local_148[224] = 0;
    *(uint128_t *)&local_148[208] = 0;
    *(uint128_t *)&local_148[240] = 0;
    *(uint64_u *)&local_148[256] = 0;
    sub_144fdb460(((struct s_1400028d0_0 *)(local_148)));
    sub_140a51600(((struct class_1466e4b68 *)(local_148)), v3);
    sub_143532990(*(uint32_u *)(((char *)(v11)) + v12 + 156), ((struct s_142ddec80_32 *)(local_148)), 9, 0);
    v13 = *(uint64_u *)&local_148[256];
    if (v13 != 0) {
        sub_144d9c130(v13);
    }
    v14 = ((struct s_1400016d0_33 *)(*(ptr_u *)&local_148[240]));
    if (v14 != NULL) {
        sub_1452e2b10(v14, *(uint16_u *)&local_148[232]);
    }
    return;
}

void sub_1436c2910(void *a1)
{
    uint32_t v1, v3, v4;
    struct s_1436c2910_32 *v2;
    void *v5;
    uint128_t v6;
    uint64_t v7, v8;
    struct s_1452e2b10_0 *v9;
    uint128_t local_158;
    uint8_t local_148[44];
    uint8_t local_118[221];

    v1 = *(uint32_u *)a1;
    if (v1 == 0x1ffff) {
        return;
    }
    v2 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abb6918));
    v3 = v1 & 0x1ffff;
    v4 = *(uint32_u *)(v2->f0x28_64 + ((uint64_t)v3 << 2));
    if ((~v4 & v2->f0x30_32) != 0) {
        return;
    }
    if ((v4 & 0x7fe0000) != (v1 & 0xfffe0000)) {
        return;
    }
    v5 = (void *)v2->f0x0_64;
    if (v5 == NULL) {
        return;
    }
    v6 = *(uint128_t *)(((char *)(a1)) + 16);
    *(uint32_u *)&local_148[40] = 0;
    v7 = v3 * v2->f0x8_32;
    local_158 = v6;
    *(v256_u *)&local_148[8] = v256(0, 0, 0, 0);
    *(ptr_u *)local_148 = (void *)&g_1466e4b68;
    *(v256_u *)local_118 = v256(0, 0, 0, 0);
    *(v256_u *)&local_118[16] = v256(0, 0, 0, 0);
    *(uint32_u *)&local_118[48] = 0x1ffff;
    *(uint128_u *)&local_118[52] = 0;
    *(uint128_u *)&local_118[64] = 0;
    *(uint32_u *)&local_118[80] = 0xffffff;
    *(uint8_t *)&local_118[220] = 0;
    *(uint128_u *)&local_118[88] = 0;
    *(uint32_u *)&local_118[104] = 0;
    *(uint128_t *)&local_118[112] = 0;
    *(uint8_t *)&local_118[128] = 0;
    *(uint8_t *)&local_118[152] = 0;
    *(uint128_u *)&local_118[136] = 0;
    *(uint32_u *)&local_118[176] = 0;
    *(uint128_t *)&local_118[160] = 0;
    *(uint128_t *)&local_118[192] = 0;
    *(uint64_u *)&local_118[208] = 0;
    sub_144fdb460(((struct s_1400028d0_0 *)(local_148)));
    sub_1451b9ca0(local_118, &local_158);
    *(uint8_t *)&local_118[128] = 2;
    sub_143532990(*(uint32_u *)(((char *)(v5)) + v7 + 156), ((struct s_142ddec80_32 *)(local_148)), 9, 0);
    v8 = *(uint64_u *)&local_118[208];
    if (v8 != 0) {
        sub_144d9c130(v8);
    }
    v9 = ((struct s_1400016d0_33 *)(*(ptr_u *)&local_118[192]));
    if (v9 != NULL) {
        sub_1452e2b10(v9, *(uint16_u *)&local_118[184]);
    }
    return;
}

void sub_1436c2a90(struct s_1436c2a90_0 *a1, uint32_t a2)
{
    uint32_t v1, v3;
    struct s_1436c2a90_32 *v2;
    uint32_t local_c;

    local_c = a2;
    v1 = a1->f0x80_32;
    if (v1 != 0) {
        v2 = ((struct s_1436c2a90_32 *)(*(ptr_u *)(a1->f0x78_64 + ((uint64_t)(a2 % v1) << 3))));
        for (; v2 != NULL; v2 = ((struct s_1436c2a90_32 *)(v2->f0x8_64))) {
            if (v2->f0x0_32 == a2) {
                v2->f0x4_32 = *(uint32_u *)&g_14abbef40;
                return;
            }
        }
    }
    v3 = *(uint32_u *)&g_14abbef40;
    *(uint32_u *)sub_142b17d40(((struct s_1400f1680_0 *)(((char *)((void *)a1)) + 120)), &local_c) = v3;
    return;
}

void sub_1436c2af0(struct s_1436c2af0_0 *a1)
{
    uint32_t v1, v3, v4, v5;
    struct s_1436c2af0_32 *v2;
    void *v6, *v8, *v10;
    uint64_t v7, v12;
    uint8_t v9, v11;
    uint8_t local_a4c[4];
    uint8_t local_a48[24];
    uint8_t local_a28[2496];

    v1 = a1->f0x8_32;
    if (v1 == 0x1ffff) {
        return;
    }
    v2 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14a9b3f48));
    v3 = v1 & 0x1ffff;
    v4 = *(uint32_u *)(v2->f0x28_64 + ((uint64_t)v3 << 2));
    if ((v1 ^ v4) > 0x1ffff) {
        return;
    }
    v5 = v2->f0x30_32;
    if ((v4 & v5) != v5) {
        return;
    }
    v6 = (void *)v2->f0x0_64;
    if (v6 != NULL) {
        v7 = v3 * v2->f0x8_32;
        *(ptr_u *)&local_a48[16] = local_a28;
        *(uint64_u *)local_a48 = 32;
        v8 = ((char *)(v6)) + v7;
        *(uint64_u *)local_a28 = 0x8080808080808080;
        *(uint64_u *)&local_a28[8] = 0x8080808080808080;
        *(uint64_u *)&local_a28[80] = 0x8080808080808080;
        *(uint64_u *)&local_a28[88] = 0x8080808080808080;
        *(uint64_u *)&local_a28[160] = 0x8080808080808080;
        *(uint64_u *)&local_a28[168] = 0x8080808080808080;
        *(uint64_u *)&local_a28[240] = 0x8080808080808080;
        *(uint64_u *)&local_a28[248] = 0x8080808080808080;
        *(uint64_u *)&local_a28[320] = 0x8080808080808080;
        *(uint64_u *)&local_a28[328] = 0x8080808080808080;
        *(uint64_u *)&local_a28[400] = 0x8080808080808080;
        *(uint64_u *)&local_a28[408] = 0x8080808080808080;
        *(uint64_u *)&local_a28[480] = 0x8080808080808080;
        *(uint64_u *)&local_a28[488] = 0x8080808080808080;
        *(uint64_u *)&local_a28[560] = 0x8080808080808080;
        *(uint64_u *)&local_a28[568] = 0x8080808080808080;
        *(uint64_u *)&local_a28[640] = 0x8080808080808080;
        *(uint64_u *)&local_a28[648] = 0x8080808080808080;
        *(uint64_u *)&local_a28[720] = 0x8080808080808080;
        *(uint64_u *)&local_a28[728] = 0x8080808080808080;
        *(uint64_u *)&local_a28[800] = 0x8080808080808080;
        *(uint64_u *)&local_a28[808] = 0x8080808080808080;
        *(uint64_u *)&local_a28[880] = 0x8080808080808080;
        *(uint64_u *)&local_a28[888] = 0x8080808080808080;
        *(uint64_u *)&local_a28[960] = 0x8080808080808080;
        *(uint64_u *)&local_a28[968] = 0x8080808080808080;
        *(uint64_u *)&local_a28[1040] = 0x8080808080808080;
        *(uint64_u *)&local_a28[1048] = 0x8080808080808080;
        *(uint64_u *)&local_a28[1120] = 0x8080808080808080;
        *(uint64_u *)&local_a28[1128] = 0x8080808080808080;
        *(uint64_u *)&local_a28[1200] = 0x8080808080808080;
        *(uint64_u *)&local_a28[1208] = 0x8080808080808080;
        *(uint64_u *)&local_a28[1280] = 0x8080808080808080;
        *(uint64_u *)&local_a28[1288] = 0x8080808080808080;
        *(uint64_u *)&local_a28[1360] = 0x8080808080808080;
        *(uint64_u *)&local_a28[1368] = 0x8080808080808080;
        *(uint64_u *)&local_a28[1440] = 0x8080808080808080;
        *(uint64_u *)&local_a28[1448] = 0x8080808080808080;
        *(uint64_u *)&local_a28[1520] = 0x8080808080808080;
        *(uint64_u *)&local_a28[1528] = 0x8080808080808080;
        *(uint64_u *)&local_a28[1600] = 0x8080808080808080;
        *(uint64_u *)&local_a28[1608] = 0x8080808080808080;
        *(uint64_u *)&local_a28[1680] = 0x8080808080808080;
        *(uint64_u *)&local_a28[1688] = 0x8080808080808080;
        *(uint64_u *)&local_a28[1760] = 0x8080808080808080;
        *(uint64_u *)&local_a28[1768] = 0x8080808080808080;
        *(uint64_u *)&local_a28[1840] = 0x8080808080808080;
        *(uint64_u *)&local_a28[1848] = 0x8080808080808080;
        *(uint64_u *)&local_a28[1920] = 0x8080808080808080;
        *(uint64_u *)&local_a28[1928] = 0x8080808080808080;
        *(uint64_u *)&local_a28[2000] = 0x8080808080808080;
        *(uint64_u *)&local_a28[2008] = 0x8080808080808080;
        *(uint64_u *)&local_a28[2080] = 0x8080808080808080;
        *(uint64_u *)&local_a28[2088] = 0x8080808080808080;
        *(uint64_u *)&local_a28[2160] = 0x8080808080808080;
        *(uint64_u *)&local_a28[2168] = 0x8080808080808080;
        *(uint64_u *)&local_a28[2240] = 0x8080808080808080;
        *(uint64_u *)&local_a28[2248] = 0x8080808080808080;
        *(uint64_u *)&local_a28[2320] = 0x8080808080808080;
        *(uint64_u *)&local_a28[2328] = 0x8080808080808080;
        *(uint64_u *)&local_a28[2400] = 0x8080808080808080;
        *(uint64_u *)&local_a28[2408] = 0x8080808080808080;
        *(uint64_u *)&local_a28[2480] = 0x8080808080808080;
        *(uint64_u *)&local_a28[2488] = 0x8080808080808080;
        sub_14369bc60(((struct class_1464de9c0 *)(v8)), ((struct s_1400056a0_0 *)(local_a48)));
        v9 = *(uint8_t *)(((char *)(v8)) + 746);
        v10 = (void *)(a1->f0x0_64 + 704);
        v11 = a1->f0xc_8;
        *(uint16_u *)local_a4c = *(uint16_u *)(((char *)(v8)) + 744);
        *(uint8_t *)&local_a4c[2] = v9;
        *(uint8_t *)&local_a4c[3] = 0;
        sub_141b7ec60(((struct class_1465b4a10 *)(v10)), ((struct s_140143bb0_42 *)(local_a4c)), local_a48, v11);
        sub_1406ac4a0(((struct s_1400056a0_0 *)(local_a48)));
        v12 = *(uint64_u *)&local_a48[16];
        if (__builtin_expect(!!((uint64_t)local_a28 != v12 && v12 != 0), 0)) {
            sub_144d9c130(v12);
        }
    }
    return;
}

void sub_1436c2ce0(struct s_1436c2ce0_0 *a1, struct s_1436c2ce0_1 *a2)
{
    if (a1 != NULL) {
        a1->f0x0_64 = a2->f0x0_64;
        a1->f0x8_32 = a2->f0x8_32;
        a1->f0xc_8 = a2->f0xc_8;
    }
    return;
}

void sub_1436c2d00(uint64_t a1, uint32_t a2, uint32_t a3)
{
    uint8_t local_28[8];
    uint8_t local_20[32];

    if (a1 != 0) {
        *(uint32_u *)local_28 = a2;
        *(uint32_u *)&local_28[4] = a3;
        *(ptr_u *)local_20 = local_28;
        *(ptr_u *)&local_20[8] = (void *)sub_1436c2d50;
        *(ptr_u *)&local_20[16] = (void *)sub_1401167b0;
        *(ptr_u *)&local_20[24] = (void *)sub_140004380;
        sub_1402e5b80(4, ((struct s_140007b80_0 *)(local_20)));
    }
    return;
}

uint64_t sub_1436c2d50(struct s_1436c2d50_0 *a1)
{
    uint32_t v1, v2;

    v1 = a1->f0x0_32;
    v2 = a1->f0x4_32;
    return sub_14112d9d0(((struct s_140539020_0 *)(&g_14ab778d0)), v1, v2, v1, v2, 0);
}

uint64_t sub_1436c2d80(struct s_1436c2d80_0 *a1)
{
    return sub_143ddd130(a1->f0x8_32, a1->f0xc_32, ((struct s_1400016d0_33 *)(a1->f0x0_64)));
}

void sub_1436c2d90(struct s_1436c2d90_0 *a1, void *a2)
{
    *(uint32_u *)a2 = a1->f0x44c_32;
    a1->f0x44c_32 = 0;
    return;
}

void sub_1436c2db0(struct s_1436c2db0_0 *a1)
{
    uint32_t v1, v5, v6;
    uint64_t v2;
    struct s_144ef3fe0_0 *v3;
    struct s_1436c2db0_32 *v4;
    struct class_1462b03e0 *v7;
    uint8_t local_168[16];
    uint8_t local_158[304];

    sub_144fa06a0(((struct s_1401013c0_1 *)(((char *)((void *)a1)) + 32)), local_168);
    v1 = a1->f0x48_32;
    v2 = (uint64_t)v1 & 0x1ffff;
    if (v2 == 0x1ffff) {
        v3 = NULL;
    } else {
        v4 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v1 >> 17) & 0x1f) << 3))));
        if (v4 == NULL) {
            v3 = NULL;
        } else {
            v5 = v4->f0x30_32;
            v6 = *(uint32_u *)(v4->f0x28_64 + (v2 << 2));
            v3 = (struct s_144ef3fe0_0 *)((((v1 >> 22) ^ ((v6 >> 17) & 0x3ff)) | ((v6 & v5) ^ v5)) == 0 ? v4->f0x8_32 * (uint32_t)v2 + v4->f0x0_64 : 0);
        }
    }
    ((struct class_146237930 *)((struct class_146237930 *)local_158))->ctor(a1->f0x0_32, v3, 0, ((uint64_t)(local_168)), a1->f0x60_32, 0, 0, 0, a1->f0x10_32, a1->f0x64_32, a1->f0x68_32, a1->f0x6c_32, a1->f0x70_32, a1->f0x74_32, a1->f0x78_32);
    v7 = ((struct class_1462b03e0 *)(*(ptr_u *)&g_14ab7f658));
    v7->vt->vf1(v7, local_158, 0);
    ((struct class_146209880 *)((struct class_146209880 *)local_158))->dtor();
    return;
}

void sub_1436c2ee0(struct s_1436c2ee0_0 *a1, struct s_1436c2ee0_1 *a2)
{
    void *v1;

    if (a1 != NULL) {
        v1 = ((char *)((void *)a2)) + 32;
        a1->f0x10_32 = a2->f0x10_32;
        *(uint128_t *)a1 = *(uint128_t *)a2;
        sub_145072400(((struct s_1400ff690_0 *)(((char *)((void *)a1)) + 32)), ((struct s_1404e9720_34 *)(v1)));
        *(uint128_t *)(((char *)((void *)a1)) + 96) = *(uint128_t *)(((char *)((void *)a2)) + 96);
        *(uint128_u *)(((char *)((void *)a1)) + 108) = *(uint128_u *)(((char *)((void *)a2)) + 108);
    }
    return;
}

uint64_t sub_1436c2f30(struct s_1436c2f30_0 *a1)
{
    uint32_t v1, v5, v6, v7, v15;
    uint64_t v2, v9, v10, v11, v13;
    struct s_143333170_1 *v3;
    struct s_1436c2f30_32 *v4;
    void *v8, *v12;
    struct s_141fbd0c0_0 *v14;
    uint8_t local_c8[8];
    uint8_t local_c0[104];

    v1 = a1->f0x58_32;
    v2 = (uint64_t)v1 & 0x1ffff;
    if (v2 == 0x1ffff) {
        v3 = NULL;
    } else {
        v4 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v1 >> 17) & 0x1f) << 3))));
        if (v4 == NULL) {
            v3 = NULL;
        } else {
            v5 = v4->f0x30_32;
            v6 = *(uint32_u *)(v4->f0x28_64 + (v2 << 2));
            v3 = (struct s_143333170_1 *)((((v1 >> 22) ^ ((v6 >> 17) & 0x3ff)) | ((v6 & v5) ^ v5)) == 0 ? v4->f0x8_32 * (uint32_t)v2 + v4->f0x0_64 : 0);
        }
    }
    sub_143333170(a1->f0x24_32, v3);
    a1->f0x8d_8 = a1->f0x8d_8 | 4;
    v7 = a1->f0x864_32;
    if (v7 == 0) {
        return v7;
    }
    v8 = (void *)a1->f0x868_64;
    v9 = (uint64_t)v7 << 2;
    v10 = v9 + ((uint64_t)v7 << 3);
    v11 = 0;
    do {
        v12 = ((char *)(v8)) + v11;
        if (*(uint32_u *)v12 != 0) {
            v13 = a1->f0x248_32;
            sub_140644b10(((struct s_140005030_32 *)(local_c8)), *(uint32_u *)(((char *)(v12)) + 4));
            v14 = (struct s_141fbd0c0_0 *)sub_144f61f30(*(uint32_u *)(((char *)(v12)) + 8));
            *(uint128_u *)&local_c0[80] = 0;
            v15 = *(uint32_u *)v12;
            *(uint64_u *)&local_c0[96] = 0;
            sub_141fbd0c0(v14, v15, ((struct s_14006be10_32 *)(local_c0)), v13);
            v9 = sub_140644920(((struct s_140005030_32 *)(local_c8)));
        }
        v11 = v11 + 12;
    } while (v10 != v11);
    return v9;
}
