#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_140d2db90.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/audio/audio_14000ae60.h"
#include "americas/src/sub_story/game/audio/audio_140040480.h"
#include "americas/src/sub_story/game/physics/physics_140051960.h"
#include "americas/src/sub_story/game/audio/audio_14005b270.h"
#include "americas/src/sub_story/game/physics/physics_140066af0.h"
#include "americas/src/sub_story/game/audio/audio_140077680.h"
#include "americas/src/sub_story/game/task/ai_140080df0.h"
#include "americas/src/sub_story/game/renderer/renderer_1400b28f0.h"
#include "americas/src/sub_story/game/scene/scene_1400fce80.h"
#include "americas/src/sub_story/game/renderer/renderer_1400ff5d0.h"
#include "americas/src/sub_story/game/camera/camera_1401017a0.h"
#include "americas/src/sub_story/game/task/ai_14014d5f0.h"
#include "americas/src/sub_story/game/peds/peds_1401a7a70.h"
#include "americas/src/sub_story/game/system/system_1401f16c0.h"
#include "americas/src/sub_story/game/camera/camera_1402ee070.h"
#include "americas/src/sub_story/game/task/ai_1404f4ef0.h"
#include "americas/src/sub_story/game/network/network_14076aa10.h"
#include "americas/src/sub_story/game/renderer/renderer_1407b2650.h"
#include "americas/src/sub_story/game/scene/scene_140954480.h"
#include "americas/src/sub_story/game/peds/peds_140b06e80.h"
#include "americas/src/sub_story/game/camera/camera_140bc0b90.h"
#include "americas/src/sub_story/game/task/ai_140d2e5b0.h"
#include "americas/src/sub_story/game/streaming/streaming_140d2e5c0.h"
#include "americas/src/sub_story/game/task/ai_140d2e600.h"
#include "americas/src/sub_story/game/streaming/streaming_140d2e660.h"
#include "americas/src/sub_story/game/peds/peds_140dd4cc0.h"
#include "americas/src/sub_story/game/scene/scene_14100f6a0.h"
#include "americas/src/sub_story/game/frontend/frontend_141029fa0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_14114da20.h"
#include "americas/src/sub_story/game/task/ai_141734430.h"
#include "americas/src/sub_story/game/task/ai_14283ea40.h"
#include "americas/src/sub_story/game/peds/peds_142b461b0.h"
#include "americas/src/sub_story/game/streaming/streaming_143065af0.h"
#include "americas/src/sub_story/game/camera/camera_14362f990.h"
#include "americas/src/sub_story/game/task/ai_14369ff70.h"
#include "americas/src/sub_story/game/task/ai_1436a0650.h"
#include "americas/src/sub_story/game/task/ai_1436a0710.h"
#include "americas/src/sub_story/game/peds/peds_1440f8580.h"
#include "americas/src/sub_story/game/task/ai_144da6540.h"
#include "americas/src/sub_story/game/camera/camera_144dd7160.h"
#include "americas/src/sub_story/game/system/system_144de7c70.h"
#include "americas/src/sub_story/game/scene/scene_144e634f0.h"
#include "americas/src/sub_story/game/task/ai_144ead3c0.h"
#include "americas/src/sub_story/game/task/ai_144ef6280.h"
#include "americas/src/sub_story/game/task/ai_144efb210.h"
#include "americas/src/sub_story/game/peds/peds_144f3e760.h"
#include "americas/src/sub_story/game/audio/audio_144f874e0.h"
#include "americas/src/sub_story/game/task/ai_144faa920.h"
#include "americas/src/sub_story/game/task/ai_144fe0120.h"
#include "americas/src/sub_story/game/task/ai_14501bbb0.h"
#include "americas/src/sub_story/game/camera/camera_14501bc50.h"
#include "americas/src/sub_story/game/camera/camera_14501bda0.h"
#include "americas/src/sub_story/game/task/ai_14501bf10.h"
#include "americas/src/sub_story/game/camera/camera_1450718b0.h"
#include "americas/src/sub_story/game/peds/peds_1450e0d10.h"
#include "americas/src/sub_story/game/camera/camera_1450e1520.h"
#include "americas/src/sub_story/game/task/ai_1450e18b0.h"
#include "americas/src/sub_story/game/renderer/renderer_1452dd5f0.h"
#include "americas/src/sub_story/game/vfx/vfx_1454d6310.h"
#include "americas/src/sub_story/game/stats/stats_145aab2b0.h"

int32_t class_1464e6030::vf50(struct s_140d2db90_1 *a2)
{
    struct s_140d2db90_32 *v1;
    struct s_14501bf10_0 *v2;
    struct s_140d2db90_33 *v3;
    uint64_t v4;
    uint64_t local_20;

    v1 = (struct s_140d2db90_32 *)a2->f0x0_64;
    v2 = (struct s_14501bf10_0 *)sub_144dd7540(v1->f0x9c_32);
    if (v2 != NULL) {
        if ((uint8_t)sub_14501bf10(v2) != 0) {
            return 594;
        }
    }
    v3 = (struct s_140d2db90_33 *)sub_1450718b0(v1, 1);
    if (v3 != NULL) {
        sub_14501bda0(v3->f0x308_64, v3->f0x2a45_8, &local_20, v3->f0x2b1c_16, v3->f0x2b1e_8);
        v4 = sub_14501bc50(((struct s_140250010_38 *)(local_20)));
        if (*(uint8_t *)(v4 + 69) != 1 || (*(uint8_t *)(v4 + 70) & 1) != 0) {
            return 621;
        }
    }
    if ((uint32_t)sub_140d2dc60() != 0) {
        if ((uint8_t)sub_1436a0710(a2, __noarg) == 0) {
            return 180;
        }
    }
    return ((struct class_1464e5b10 *)((struct class_1464e5b10 *)this))->vf50(a2);
}

int32_t sub_140d2dc60(void)
{
    return (uint32_t)*(uint8_t *)&g_148766899 ^ 1;
}

int32_t class_1464e5b10::vf50(struct s_140d2db90_1 *a2)
{
    void *v1;
    uint64_t v2;

    v1 = ((char *)((void *)this)) + 2432;
    if ((uint32_t)sub_140d2dcc0(a2, v1) == 1) {
        v2 = 126;
    } else {
        v2 = sub_140d2ded0(((struct s_1400519f0_0 *)(a2->f0x0_64)), ((struct s_1400519f0_0 *)(a2->f0x38_64)), v1, 0, 1);
    }
    return v2;
}

int32_t sub_140d2dcc0(struct s_140d2dcc0_0 *a1, void *a2)
{
    struct s_140d2dcc0_32 *v1;
    uint64_t v2, v3, v9;
    struct s_140d2dcc0_34 *v4;
    uint32_t v5, v8;
    void *v6;
    struct s_140d2dcc0_33 *v7;
    bool v10;
    struct s_140d2dcc0_35 *v11;
    struct s_1436a0650_0 *v12;
    struct s_140d2dcc0_37 *v13;
    uint8_t v14;
    uint8_t local_38[16];

    if ((uint8_t)sub_1400fce80(0x543e347c) == 0) {
        return 36;
    }
    v1 = (struct s_140d2dcc0_32 *)a1->f0x0_64;
    v2 = sub_144ef6280(v1->f0x9c_32);
    if (v2 != 0) {
        if ((*(uint8_t *)(v2 + 112) & 8) != 0) {
            return 605;
        }
        if ((*(uint8_t *)(v2 + 252) & 8) != 0) {
            return 605;
        }
    }
    if ((uint8_t)sub_14100faa0(v1, 57) != 0) {
        return 433;
    }
    v3 = sub_140d2ded0(((struct s_1400519f0_0 *)(a1->f0x0_64)), ((struct s_1400519f0_0 *)(a1->f0x38_64)), a2, (__clobbered_r9 & 0xffffffffffffff00) | 1, 0);
    if ((uint32_t)v3 != 1) {
        return v3;
    }
    sub_1450e1440(((struct s_1408f7fa0_0 *)(local_38)), 0);
    v4 = (struct s_140d2dcc0_34 *)sub_1436a0130(*(uint32_u *)(a1->f0x0_64 + 156), local_38);
    if (v4 == NULL) {
        v5 = 127;
        return (uint64_t)v5;
    }
    v6 = (void *)v4->f0x10_64;
    if ((*(uint8_t *)(((char *)(v6)) + 840) & 0x10) == 0 && (*(uint8_t *)(((char *)(v6)) + 844) & 0x20) == 0) {
        v5 = 127;
        return (uint64_t)v5;
    }
    if ((uint8_t)sub_1454d6310(v4) == 0) {
        v5 = 127;
        return (uint64_t)v5;
    }
    v7 = (struct s_140d2dcc0_33 *)a1->f0x38_64;
    if (v7 == NULL) {
        v5 = 33;
    } else {
        v8 = v7->f0x9c_32;
        v9 = sub_144ef6280(v8);
        v10 = v9 == 0;
        if (!v10) {
            if ((*(uint8_t *)(v9 + 112) & 8) != 0 || (*(uint8_t *)(v9 + 252) & 8) != 0) {
                v5 = 606;
                return (uint64_t)v5;
            }
        }
        v11 = (struct s_140d2dcc0_35 *)sub_141029fa0(v8);
        if (v11 != NULL) {
            if (*(uint8_t *)(v11->f0x50_64 + 272) != 1) {
                v5 = 844;
                return (uint64_t)v5;
            }
        }
        v12 = (struct s_1436a0650_0 *)sub_140040480(((struct s_140040480_0 *)(*(uint64_u *)&g_14a9b3e18)), 0xb60931bc);
        if ((uint8_t)sub_1436a0650(v12, v7->f0x9c_32) != 0) {
            v5 = 856;
            return (uint64_t)v5;
        }
        if ((uint8_t)sub_14100faa0(v7, 57) != 0) {
            v5 = 433;
            return (uint64_t)v5;
        }
        v13 = (struct s_140d2dcc0_37 *)sub_144efb210(*(uint32_u *)(a1->f0x0_64 + 156));
        if (v13 == NULL) {
            if (v10) {
                v5 = 242;
                return (uint64_t)v5;
            }
        } else {
            v14 = (uint8_t)sub_140083270(v13->f0x18c_32);
            v5 = v14 != 0 ? (uint32_t)126 : 242;
            if (v10) {
                return (uint64_t)v5;
            }
            if (v14 != 0) {
                return (uint64_t)v5;
            }
        }
        if (*(int8_t *)(v9 + 114) < 0) {
            v5 = 1;
        } else {
            v5 = *(int8_t *)(v9 + 254) > -1 ? (uint32_t)242 : 1;
        }
    }
    return (uint64_t)v5;
}

int32_t sub_140d2ded0(struct s_140d2ded0_0 *a1, struct s_140d2e600_1 *a2, void *a3, uint32_t a4, uint8_t a5)
{
    uint32_t v1, v5, v6, v15, v18, v23, v27, v28, v29, v36, v38, v49, v51;
    uint64_t v2, v20, v24, v26, v30, v31;
    bool v3, v12, v46;
    struct s_140d2ded0_32 *v4;
    struct s_140d2ded0_33 *v7;
    struct s_140d2ded0_34 *v8;
    struct s_140d2ded0_35 *v9;
    struct s_142b4c7b0_0 *v10;
    uint8_t v11, v21;
    struct s_140d2ded0_50 *v13;
    struct s_140d2ded0_51 *v14;
    struct s_140d2ded0_36 *v16;
    struct s_140d2ded0_43 *v17;
    struct s_140d2ded0_37 *v19;
    struct s_140d2ded0_38 *v22;
    struct s_140d2ded0_42 *v25;
    struct s_140d2ded0_39 *v32;
    struct s_14501bbb0_0 *v33;
    struct s_140d2ded0_40 *v34;
    struct s_140d2ded0_41 *v35;
    struct s_140d2ded0_44 *v37;
    struct s_140d2ded0_45 *v39;
    struct s_140d2ded0_46 *v40;
    struct s_140d2ded0_49 *v41;
    struct s_140d2ded0_47 *v42;
    struct s_140d2ded0_48 *v43;
    struct s_140d2ded0_52 *v44;
    struct s_140d2ded0_54 *v45;
    struct s_140d2ded0_55 *v47, *v50;
    struct s_140d2ded0_57 *v48;
    uint8_t local_54[4];
    uint8_t local_50[16];

    if ((uint8_t)sub_144f874e0(a1->f0x9c_32) != 0) {
        return 368;
    }
    if ((uint8_t)sub_144ead8e0(((struct s_1400016d0_33 *)(a1)), 0) != 0) {
        return 368;
    }
    if ((uint8_t)sub_144ead890(((struct s_1400016d0_33 *)(a1))) != 0) {
        return 368;
    }
    v1 = a1->f0x9c_32;
    v2 = sub_144ef6280(v1);
    v3 = v2 == 0;
    if (!v3) {
        if ((*(uint8_t *)(v2 + 151) & 0x40) != 0 || (*(uint8_t *)(v2 + 291) & 0x40) != 0) {
            return 267;
        }
        if ((*(uint8_t *)(v2 + 57) & 0x40) != 0 || (*(uint8_t *)(v2 + 197) & 0x40) != 0) {
            if ((uint32_t)sub_14362f990(v1) == 1) {
                return 321;
            }
        }
    }
    v4 = ((struct s_140001200_32 *)(*(ptr_u *)&g_14a9b3e18));
    if ((uint8_t)sub_140bc3240(v4->f0xbf4_32, ((void *)(v4->f0xbf8_64)), 0xf74bafd2) != 0) {
        v5 = 82;
    } else {
        v6 = a1->f0x9c_32;
        v7 = (struct s_140d2ded0_33 *)sub_144da6540(v6);
        if (v7 == NULL) {
            v5 = 77;
        } else {
            if ((uint8_t)sub_140d2e5b0(a1, a2) != 0) {
                return 125;
            }
            if ((uint8_t)sub_140d2e660(a2, a1) != 0) {
                return 125;
            }
            v8 = (struct s_140d2ded0_34 *)v7->f0x1080_64;
            if (v8 == NULL || (v8->f0x1a_8 & 0x40) == 0) {
                v9 = (struct s_140d2ded0_35 *)sub_144e63d10(v6);
                if (v9 != NULL && (v9->f0x234_8 & 0x40) != 0) {
                    return 368;
                }
                if ((uint8_t)sub_1450e1ac0(v6) != 0) {
                    v5 = 204;
                } else if ((uint8_t)sub_1452dd5f0(v6, 0) != 0) {
                    v5 = 565;
                } else {
                    if ((uint8_t)sub_144f3e8f0() != 0) {
                        v10 = (struct s_142b4c7b0_0 *)sub_140d2e5c0(a1->f0x30_8, a1->f0x9c_32);
                        if (v10 != NULL) {
                            v11 = a5;
                            v12 = (int32_t)sub_142b4c7b0(v10, *(uint8_t *)&g_1492de73d) < 0;
                            if ((v12 | v11) == 0) {
                                v13 = (struct s_140d2ded0_50 *)sub_144da6540(a1->f0x9c_32);
                                if (v13 != NULL) {
                                    v14 = (struct s_140d2ded0_51 *)v13->f0x10a8_64;
                                    if (v14 != NULL) {
                                        if ((v14->f0xcb3_8 & 2) == 0) {
                                            return 864;
                                        }
                                    }
                                }
                            } else if (!v12) {
                                return 864;
                            }
                        }
                    }
                    if (*(uint8_t *)a3 != 0) {
                        v5 = 865;
                    } else {
                        v15 = a1->f0x9c_32;
                        v16 = (struct s_140d2ded0_36 *)sub_144f3e9a0(v15, 0, 0xffffffff);
                        if (v16 != NULL) {
                            v17 = (struct s_140d2ded0_43 *)v16->f0x3f0_64;
                            if (v17 == NULL) {
                                return 331;
                            }
                            if ((v17->f0x38_32 & 0x1080000) != 0x1000000) {
                                return 331;
                            }
                            if ((uint8_t)sub_143066090(((struct s_1402aadd0_37 *)(v17)), (uint8_t)v16->f0x538_16) != 0) {
                                return 331;
                            }
                            if ((uint8_t)sub_14114fdc0(v16) != 0) {
                                return 331;
                            }
                            if (*(uint8_t *)&g_1499a8167 != 0) {
                                return 334;
                            }
                            v18 = a1->f0x9c_32;
                        } else {
                            v18 = v15;
                        }
                        v19 = (struct s_140d2ded0_37 *)sub_144da6540(v18);
                        if (v19 == NULL) {
                            *(uint32_u *)local_54 = ((uint64_t)v19 & 0xffffffffffffff00) | 1;
                            v20 = __clobbered_r9;
                            v21 = 0;
                            v22 = NULL;
                        } else {
                            v22 = (struct s_140d2ded0_38 *)v19->f0x10c8_64;
                            if (v22 == NULL) {
                                *(uint32_u *)local_54 = ((uint64_t)v19 & 0xffffffffffffff00) | 1;
                                v20 = __clobbered_r9;
                                v21 = 0;
                                v22 = NULL;
                            } else {
                                v23 = v22->f0x14f0_32;
                                v24 = (uint64_t)v23 & 0x1ffff;
                                if (v24 != 0x1ffff) {
                                    v25 = ((struct s_140002320_36 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v23 >> 17) & 0x1f) << 3))));
                                    if (v25 == NULL) {
                                        v26 = 0;
                                        v20 = __clobbered_r9;
                                        *(uint32_u *)local_54 = 0;
                                        v21 = v26 != 0;
                                    } else {
                                        v27 = v25->f0x30_32;
                                        v28 = *(uint32_u *)(v25->f0x28_64 + (v24 << 2));
                                        v29 = (v28 >> 17) & 0x3ff;
                                        v30 = (((v23 >> 22) ^ v29) | ((v28 & v27) ^ v27)) == 0 ? v25->f0x8_32 * (uint32_t)v24 + v25->f0x0_64 : 0;
                                        v20 = v29;
                                        *(uint32_u *)local_54 = 0;
                                        v21 = v30 != 0;
                                    }
                                } else {
                                    v31 = 0;
                                    v20 = __clobbered_r9;
                                    *(uint32_u *)local_54 = 0;
                                    v21 = v31 != 0;
                                }
                            }
                        }
                        v32 = (struct s_140d2ded0_39 *)sub_144da6540(v18);
                        if (v32 == NULL) {
                            if ((uint8_t)a4 != 0) goto L_b58;
                        } else {
                            if ((uint8_t)a4 != 0) goto L_b58;
                            v33 = (struct s_14501bbb0_0 *)v32->f0x10e8_64;
                            if (v33 != NULL) {
                                v21 = v21 | (uint8_t)sub_14501bbb0(v33, 0, 1);
                                v18 = a1->f0x9c_32;
                                v20 = __clobbered_r9;
                            }
                        }
                        v34 = (struct s_140d2ded0_40 *)sub_144da6540(v18);
                        if (v34 != NULL) {
                            v35 = (struct s_140d2ded0_41 *)v34->f0x10a8_64;
                            if (v35 != NULL) {
                                if ((v21 | ((int8_t)v35->f0xcb2_8 < 0)) != 0) goto L_b58;
                                return 442;
                            }
                        }
                        if (v21 == 0) {
                            return 442;
                        }
                    L_b58:
                        if (a2 != NULL) {
                            if ((uint8_t)sub_144fe0120(((struct s_1400016d0_33 *)(a2)), ((struct s_1400016d0_33 *)(a1)), 1, (v20 & 0xffffffffffffff00) | 1, 1, 1) != 0) {
                                v36 = a1->f0x9c_32;
                                v37 = (struct s_140d2ded0_44 *)sub_144da6540(v36);
                                if (v37 == NULL || v37->f0x10d8_64 == 0) {
                                    v38 = v36;
                                } else {
                                    if ((uint8_t)sub_1440f8580() != 0) goto L_b65;
                                    v38 = a1->f0x9c_32;
                                }
                                if ((uint8_t)sub_141734430(v38) == 0) {
                                    return 313;
                                }
                            }
                        L_b65:
                            if (!v3) {
                                if ((*(uint8_t *)(v2 + 100) & 0x40) == 0 && (*(uint8_t *)(v2 + 240) & 0x40) == 0) {
                                    v39 = (struct s_140d2ded0_45 *)sub_144fab120(a1->f0x9c_32);
                                    if (v39 != NULL && v39->f0xec_32 == 0) {
                                        return 94;
                                    }
                                }
                            }
                        }
                        if ((uint8_t)sub_14283ea40(((struct s_140df5050_82 *)(((char *)((void *)v7)) + 160))) == 0) {
                            return 180;
                        }
                        v40 = (struct s_140d2ded0_46 *)sub_1450e1520(a1->f0x9c_32);
                        if (v40 == NULL) {
                            v41 = NULL;
                        } else {
                            v42 = (struct s_140d2ded0_47 *)v40->f0x88_64;
                            if (v42 == NULL) {
                                v41 = NULL;
                            } else {
                                v43 = (struct s_140d2ded0_48 *)v42->f0x20_64;
                                if (v43 == NULL) {
                                    v41 = NULL;
                                } else {
                                    v41 = (struct s_140d2ded0_49 *)v43->f0x28_64;
                                }
                            }
                        }
                        if (*(uint8_t *)local_54 == 0) {
                            v44 = (struct s_140d2ded0_52 *)sub_144de7c70(v22->f0x14f0_32);
                        } else {
                            v44 = NULL;
                        }
                        if (v41 != NULL && *(int8_t *)(v41->f0x10_64 + 849) >= 0) {
                            if ((uint8_t)sub_14076aa10(a1, 0, 1) == 0) {
                                if (v44 == NULL) {
                                    return 229;
                                }
                                if ((uint8_t)sub_1401017a0(((struct s_1400016d0_33 *)(a1)), __noarg) == 0) {
                                    return 229;
                                }
                            }
                        }
                        sub_1450e1440(((struct s_1408f7fa0_0 *)(local_50)), 0);
                        v45 = (struct s_140d2ded0_54 *)sub_1436a0130(a1->f0x9c_32, local_50);
                        if (v45 == NULL) {
                            v5 = 370;
                        } else {
                            v46 = v45->f0x118_16 == 0;
                            if (!v46) {
                                v47 = ((struct s_140d2ded0_55 *)(*(ptr_u *)v45->f0x110_64));
                                if (v47 != NULL) {
                                    if ((*(uint32_u *)(v47->f0x10_64 + 28) & 0xfffffffe) == 2) {
                                        return 127;
                                    }
                                }
                            }
                            v48 = (struct s_140d2ded0_57 *)v45->f0x10_64;
                            if ((v48->f0x350_32 & 0x1008000) != 0 || (v48->f0x35e_8 & 8) != 0) {
                                return 127;
                            }
                            if ((uint8_t)sub_145aab2b0(a1->f0x9c_32) != 0) {
                                if (v46) {
                                    v49 = v48->f0x28_32;
                                } else {
                                    v50 = ((struct s_140d2ded0_55 *)(*(ptr_u *)v45->f0x110_64));
                                    if (v50 == NULL) {
                                        v49 = v48->f0x28_32;
                                    } else {
                                        v51 = *(uint32_u *)(v50->f0x10_64 + 224);
                                        if (v51 != 0) {
                                            v49 = v51;
                                        } else {
                                            v49 = v48->f0x28_32;
                                        }
                                    }
                                }
                                if (v49 == 3) {
                                    return 319;
                                }
                            }
                            if (v44 == NULL) {
                                return 1;
                            }
                            if (v44->f0x30_8 == 4) {
                                if ((uint8_t)sub_140b081e0(((struct s_1400016d0_33 *)(a1)), v44) != 0) {
                                    return 371;
                                }
                            }
                            if ((uint8_t)sub_140dd58e0(v44, ((struct s_1400016d0_33 *)(a1))) == 0) {
                                if ((uint32_t)sub_140954900() != 2) {
                                    return 268;
                                }
                            }
                            v5 = 1;
                        }
                    }
                }
            } else {
                v5 = 433;
            }
        }
    }
    return v5;
}
