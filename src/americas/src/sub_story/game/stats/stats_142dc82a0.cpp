#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/stats/stats_142dc82a0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_140003340.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140003730.h"
#include "americas/src/sub_story/game/peds/peds_140003c30.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/physics/physics_140066af0.h"
#include "americas/src/sub_story/game/SaveLoad/saveload_140117e30.h"
#include "americas/src/sub_story/game/scene/scene_140128cb0.h"
#include "americas/src/sub_story/game/peds/peds_1401ea900.h"
#include "americas/src/sub_story/game/system/system_1401ebae0.h"
#include "americas/src/sub_story/game/scene/scene_1401f7500.h"
#include "americas/src/sub_story/game/network/network_140306380.h"
#include "americas/src/sub_story/game/vfx/vfx_1404184a0.h"
#include "americas/src/sub_story/game/stats/stats_1404e2f30.h"
#include "americas/src/sub_story/game/peds/peds_140544050.h"
#include "americas/src/sub_story/game/camera/camera_1405f3a40.h"
#include "americas/src/sub_story/game/task/ai_140626740.h"
#include "americas/src/sub_story/game/scene/scene_14094f380.h"
#include "americas/src/sub_story/game/system/system_1409d3ae0.h"
#include "americas/src/sub_story/game/camera/camera_140a0e6d0.h"
#include "americas/src/sub_story/game/streaming/streaming_140c58fe0.h"
#include "americas/src/sub_story/game/audio/audio_1411b29b0.h"
#include "americas/src/sub_story/game/camera/camera_14187e560.h"
#include "americas/src/sub_story/game/audio/audio_141d561c0.h"
#include "americas/src/sub_story/game/camera/camera_141fdb990.h"
#include "americas/src/sub_story/game/streaming/streaming_142ffc450.h"
#include "americas/src/sub_story/game/streaming/streaming_142ffc550.h"
#include "americas/src/sub_story/game/network/network_143ebf590.h"
#include "americas/src/sub_story/game/camera/camera_144341240.h"
#include "americas/src/sub_story/game/peds/peds_144d9f7c0.h"
#include "americas/src/sub_story/game/scene/scene_144e23700.h"
#include "americas/src/sub_story/game/peds/peds_144e2c5b0.h"
#include "americas/src/sub_story/game/peds/peds_144e6d7e0.h"
#include "americas/src/sub_story/game/peds/peds_144e72170.h"
#include "americas/src/sub_story/game/peds/peds_144eaa5a0.h"
#include "americas/src/sub_story/game/peds/peds_144ecf830.h"
#include "americas/src/sub_story/game/camera/camera_144eda820.h"
#include "americas/src/sub_story/game/camera/camera_144ef6800.h"
#include "americas/src/sub_story/game/peds/peds_144f3e760.h"
#include "americas/src/sub_story/game/camera/camera_144f8be40.h"
#include "americas/src/sub_story/game/task/ai_144f9fd70.h"
#include "americas/src/sub_story/game/text/text_144fc0620.h"
#include "americas/src/sub_story/game/physics/physics_144fd5b80.h"
#include "americas/src/sub_story/game/peds/peds_1450a9db0.h"
#include "americas/src/sub_story/game/scene/scene_1450d8ed0.h"
#include "americas/src/sub_story/game/camera/camera_1450e1520.h"
#include "americas/src/sub_story/game/renderer/renderer_145204f00.h"
#include "americas/src/sub_story/game/peds/peds_14526f780.h"
#include "americas/src/sub_story/game/network/network_1452da600.h"
#include "americas/src/sub_story/game/task/ai_1452dd750.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

void sub_142dc82a0(struct s_142dc82a0_0 *a1, struct s_142dc82a0_1 *a2, struct s_142dc82a0_2 *a3)
{
    uint32_t v1, v13, v15, v22, v24, v26;
    uint64_t v2, v3, v4, v6, v8, v10, v21, v23;
    uint128_t v5, v7, v9, v11, v19, v20;
    struct s_142dc82a0_32 *v12;
    struct s_142dc82a0_33 *v14;
    uint8_t v16;
    struct s_142dc82a0_35 *v17;
    struct s_142dc82a0_36 *v18;
    struct s_140066b50_0 *v25;

    v1 = a2->f0x9c_32;
    if ((uint8_t)sub_144e238f0(v1) == 0) {
        if ((uint8_t)sub_144e72580(v1) == 0) goto L_b43;
    }
    v2 = sub_1452da600(a1, 1);
    v3 = sub_1452da600(a1, 0);
    if ((uint8_t)((int32_t (*)(FD_ANYARGS))sub_144fc0700)(a2, 0)   != 0) {
        if ((uint8_t)sub_142dc8d00(((struct s_142dc8d00_0 *)(a1)), a2, 1) == 0) {
            if ((uint8_t)sub_144ed0390(a2->f0x9c_32) != 0) {
                v4 = 0;
                v5 = 0xbf800000;
                sub_1411b35b0(a1, 1, v5, v4);
            }
        } else {
            v6 = 1;
            v7 = 0x3dcccccd;
            sub_1411b35b0(a1, 1, v7, v6);
        }
        if ((uint8_t)sub_142dc8d00(((struct s_142dc8d00_0 *)(a1)), a2, 0) == 0) {
            if ((uint8_t)sub_144ed0390(a2->f0x9c_32) != 0) {
                v8 = 0;
                v9 = 0xbf800000;
                sub_1411b35b0(a1, 0, v9, v8);
            }
        } else {
            v10 = 1;
            v11 = 0x3dcccccd;
            sub_1411b35b0(a1, 0, v11, v10);
        }
    }
    v12 = (struct s_142dc82a0_32 *)sub_1450da490(a2->f0x9c_32);
    if (v12 != NULL && v12->f0x1d0_32 == 2) {
        if ((uint8_t)v2 != 0) {
            sub_1411b35b0(a1, 1, 0.1f, 0);
        }
        if ((uint8_t)v3 != 0) {
            sub_1411b35b0(a1, 0, 0.1f, 0);
        }
    }
    if ((uint8_t)sub_140117e30(a2, 0x6fb74c59, 0) != 0) {
        sub_1411b35b0(a1, 1, 0.1f, 0);
    }
    v13 = a2->f0x9c_32;
    v14 = (struct s_142dc82a0_33 *)sub_144eda820(v13);
    if (v14 == NULL) {
        v15 = v13;
    } else {
        v16 = v14->f0x10_32;
        if (sub_144fd5b80(*(uint64_u *)(a1->f0x668_64 + 8), 0) == 0 || a1->f0x77d_8 != 1) {
            v15 = v13;
        } else {
            sub_1411b35b0(a1, (v16 & 0x40) == 0, 0.1f, 0);
            v15 = a2->f0x9c_32;
        }
    }
    v17 = (struct s_142dc82a0_35 *)sub_144fa1860(v15);
    if (v17 != NULL && (v17->f0xe40_8 & 0x20) != 0) {
        v18 = (struct s_142dc82a0_36 *)sub_144eda820(v15);
        if (v18 == NULL) {
            v19 = 0xbf800000;
            v20 = 0x3dcccccd;
        } else if (((uint8_t)v18->f0x10_32 & 0x40) == 0) {
            v19 = 0xbf800000;
            v20 = 0x3dcccccd;
        } else {
            v19 = 0x3dcccccd;
            v20 = 0xbf800000;
        }
        sub_1411b35b0(a1, 0, v19, 2);
        sub_1411b35b0(a1, 1, v20, 2);
        v15 = a2->f0x9c_32;
    }
    if ((uint8_t)sub_144ed0390(v15) != 0 && a1->f0x17e8_32 != 0) {
        if (a1->f0x1878_8 != 1) {
            v21 = v15;
            v22 = 1;
        } else {
            v23 = sub_144e6ea40(v15);
            if (v23 == 0) {
                v24 = 0;
                sub_1411b35b0(a1, v24, 0.1f, 1);
                goto L_b43;
            }
            v25 = (struct s_140066b50_0 *)sub_144e6e9f0(((void *)(v23)));
            if ((uint8_t)sub_140066b50(v25, 0x85f13c30) == 0) {
                if ((uint8_t)sub_140066b50(v25, 0x529da3c6) == 0) {
                    v26 = 0;
                    sub_1411b35b0(a1, v26, 0.1f, 1);
                    goto L_b43;
                }
            }
            v21 = a2->f0x9c_32;
            v22 = 0;
        }
        if ((uint8_t)sub_144ef6800(v21, 1) != 0) {
            sub_1411b35b0(a1, v22, 0.1f, 1);
        }
    }
L_b43:
    if (a3 == NULL) {
        return;
    }
    if (a3->f0xdc_32 == 0x5b5d91fd) {
        sub_1411b35b0(a1, 1, 0.1f, 0);
    }
    if ((uint8_t)sub_145204f00(a2, 1, 0, 0, 0, 0) == 0) {
        a3->f0x4a7_8 = 0;
    } else {
        if (a3->f0x4a7_8 == 0) {
            if (sub_140a0e6d0(a2->f0x9c_32, 0xc69950e0) != 0) {
                a3->f0x4a7_8 = 1;
            }
        }
        if ((uint8_t)sub_144f8be40(a2->f0x9c_32, 0, 0) == 0 && a3->f0x4a7_8 == 0) {
            sub_1411b35b0(a1, 1, 0.1f, 0);
            sub_1411b35b0(a1, 0, 0.1f, 0); return;
        }
    }
    return;
}

void sub_142dc8680(struct s_142dc8680_0 *a1)
{
    void *v1, *v2, *v24;
    uint32_t v3, v6, v7, v8, v9, v14, v16, v20, v22, v23, v27, v31, v32, v33, v37, v38, v40, v44, v51;
    struct s_142dc8680_33 *v4;
    struct s_142dc8680_34 *v5;
    struct s_142dc8680_39 *v10;
    uint8_t v11, v36, v42, v50;
    uint64_t v12, v13, v15, v18, v25, v28, v29, v30, v34, v39, v45, v46, v47, v49;
    struct s_142dc8680_47 *v17;
    struct s_142dc8680_48 *v19;
    struct s_142dc8680_49 *v21;
    struct s_142dc8680_50 *v26;
    struct s_142dc8680_43 *v35;
    struct s_140066b50_0 *v41;
    bool v43;
    int8_t v48;
    uint32_t local_48;
    uint32_t local_3c;
    uint32_t local_38;
    uint32_t local_34;
    uint32_t local_30;
    uint32_t local_2c;
    uint32_t local_28;
    uint32_t local_24;

    v1 = (void *)(a1->f0x8_64 & 0xfffffffffffffff0);
    if (v1 == NULL) {
        return;
    }
    v2 = ((char *)(v1)) + 156;
    v3 = *(uint32_u *)v2;
    v4 = (struct s_142dc8680_33 *)sub_144d9f7c0(v3);
    if (v4 != NULL) {
        v5 = (struct s_142dc8680_34 *)v4->f0x1eb0_64;
        if (v5 != NULL) {
            v6 = v5->f0xdc_32;
            if ((uint8_t)sub_1452dd750(v6) != 0) {
                return;
            }
            if ((uint8_t)sub_144e2dfb0(v3) != 0 || v6 == 0x1a53e8e4) {
                return;
            }
        }
    }
    v7 = a1->f0x17ec_32;
    if (v7 == 0) {
        v8 = v3;
    } else {
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
            v9 = ((uint64_t)(a1->f0x17ec_32 == -1) << 2) + 4;
            if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                sub_1455db994();
            }
        } else {
            v9 = ((uint64_t)(v7 == -1) << 2) + 4;
        }
        local_24 = v9;
        sub_141fdb990(a1, &local_24, 5, 3, 1);
        v8 = *(uint32_u *)v2;
    }
    if ((uint8_t)sub_144e238f0(v8) == 0) {
        v10 = (struct s_142dc8680_39 *)sub_14526f780(v8);
        v11 = *(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8);
        if (v10 == NULL) {
            if (v11 == 0) {
                sub_1455db994();
                if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                    sub_1455db994();
                }
            }
            local_38 = 4;
            v12 = (uint64_t)&local_38;
            local_48 = 1;
            v13 = 5;
        } else {
            if (v11 == 0) {
                sub_1455db994();
                v14 = ((uint64_t)(v10->f0x1820_32 != 0) << 2) + 4;
                if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                    sub_1455db994();
                }
            } else {
                v14 = ((uint64_t)(v10->f0x1820_32 != 0) << 2) + 4;
            }
            local_34 = v14;
            v12 = (uint64_t)&local_34;
            local_48 = 1;
            v13 = 5;
        }
        v15 = 0;
        sub_141fdb990(a1, ((void *)(v12)), v13, v15, local_48);
    } else {
        v16 = a1->f0x17e8_32;
        if (v16 != 0) {
            if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                sub_1455db994();
                v8 = *(uint32_u *)v2;
            }
            if ((uint8_t)sub_144ed0390(v8) == 0) {
                if ((uint8_t)sub_1450aa1a0(v8, 1) == 0) {
                    if ((uint8_t)sub_1401eaa10(v8) == 0) {
                        v17 = (struct s_142dc8680_47 *)sub_1450e1520(v8);
                        if (v17 == NULL) {
                            v18 = 0;
                        } else {
                            v19 = (struct s_142dc8680_48 *)v17->f0x90_64;
                            if (v19 == NULL) {
                                v18 = 0;
                            } else {
                                v20 = v19->f0x18_32;
                                if (v20 == 0x1ffff) {
                                    v18 = 0;
                                } else {
                                    v21 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abbe2e8));
                                    v22 = v20 & 0x1ffff;
                                    v23 = *(uint32_u *)(v21->f0x28_64 + ((uint64_t)v22 << 2));
                                    if ((~v23 & v21->f0x30_32) != 0) {
                                        v18 = 0;
                                    } else if ((v23 & 0x7fe0000) != (v20 & 0xfffe0000)) {
                                        v18 = 0;
                                    } else {
                                        v24 = (void *)v21->f0x0_64;
                                        if (v24 == NULL) {
                                            v18 = 0;
                                        } else {
                                            v25 = ((uint64_t)(sub_144eaa5a0(*(uint32_u *)(((char *)(v24)) + v22 * v21->f0x8_32 + 156))));
                                            if (v25 == 0) {
                                                v18 = 0;
                                            } else {
                                                v26 = (struct s_142dc8680_50 *)sub_140c59a30(v8, ((struct s_1401eb240_34 *)(sub_1401ec990(((void *)(v25))))));
                                                if (v26 == NULL) {
                                                    v18 = 0;
                                                } else {
                                                    v18 = sub_1404e2f30(((struct s_14095c9d0_1 *)(v26->f0x38_64)));
                                                }
                                            }
                                        }
                                    }
                                }
                            }
                        }
                        v27 = v16 != 1 ? (uint32_t)(((uint64_t)((uint8_t)v18 ^ 1) << 2) + 4) : 4;
                        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                            sub_1455db994();
                        }
                        local_48 = 1;
                        local_30 = v27;
                        v28 = (uint64_t)&local_30;
                        v29 = 3;
                        v30 = 0;
                        sub_141fdb990(a1, ((void *)(v28)), v29, v30, local_48);
                        goto L_b47;
                    }
                }
                if (*(int32_u *)&g_147c33328 > *(int32_u *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 4)) {
                    sub_1455db8cc(&g_147c33328);
                    if (*(uint32_u *)&g_147c33328 == -1) {
                        ((struct class_14630bae0 *)((struct class_14630bae0 *)&g_147c332f0))->ctor(0xce848dca);
                        *(ptr_u *)&g_147c332f0 = (void *)&g_146719cd0;
                        *(uint16_u *)&g_147c33320 = 0;
                        v31 = *(uint32_u *)&g_147c332fc;
                        if ((*(uint64_u *)&g_147c33310 | *(uint64_u *)&g_147c33300) == 0) {
                            v32 = *(uint32_u *)&g_147c332f8;
                        } else {
                            v32 = ((uint32_t (*)(FD_ANYARGS))((fn_t)*(uint64_u *)&g_147c33318))(&g_147c33300);
                        }
                        *(uint8_t *)&g_147c33320 = (uint8_t)sub_1409d3e70(v32 + v31, 0);
                        atexit(sub_142dc8cf0);
                        sub_1455db934(&g_147c33328);
                    }
                }
                v33 = *(uint32_u *)v2;
                if (*(uint8_t *)&g_147c33320 != 0) {
                    v34 = v33;
                } else {
                    if ((uint8_t)sub_14094f380(v33) != 0) goto L_b72;
                    v34 = *(uint32_u *)v2;
                }
                v35 = (struct s_142dc8680_43 *)sub_144eda820(v34);
                if (v35 == NULL) {
                    v36 = 2;
                } else {
                    v36 = 3 - (uint32_t)((v35->f0x10_8 & 0x40) == 0);
                }
                v37 = (uint32_t)1 << (v36 & 0x1f);
                if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                    ((void (*)(FD_ANYARGS))sub_1455db994)(1);
                }
                local_2c = v37;
                sub_141fdb990(a1, &local_2c, 18, 3, 1);
            L_b72:
                v38 = *(uint32_u *)v2;
                if ((uint8_t)sub_1450aa1a0(v38, 1) == 0) {
                    if ((uint8_t)sub_140626f60(v38) != 0) {
                        if ((uint8_t)sub_144341240(((struct s_140001440_32 *)(v1))) != 0) {
                            sub_14187e560(*(uint32_u *)((a1->f0x8_64 & 0xfffffffffffffff0) + 156));
                        }
                    }
                }
            } else {
                v39 = sub_144e6ea40(v8);
                if (v39 == 0) {
                    v40 = -(uint32_t)a1->f0x1878_8 | 1;
                } else {
                    v41 = (struct s_140066b50_0 *)sub_144e6e9f0(((void *)(v39)));
                    if ((uint8_t)sub_140066b50(v41, 0x85f13c30) != 0) {
                        v40 = 1;
                    } else if ((uint8_t)sub_140066b50(v41, 0x529da3c6) != 0) {
                        v40 = 1;
                    } else {
                        v40 = -(uint32_t)a1->f0x1878_8 | 1;
                    }
                }
                if ((uint8_t)sub_1452da600(a1, 0) != 0) {
                    v42 = 3;
                } else {
                    v43 = v16 == v40;
                    v42 = (uint32_t)((uint8_t)sub_1452da600(a1, 1) | v43) ^ 3;
                }
                v44 = (uint32_t)1 << (v42 & 0x1f);
                if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                    sub_1455db994();
                }
                local_48 = 1;
                local_28 = v44;
                v45 = (uint64_t)&local_28;
                v46 = 15;
                v47 = 3;
                sub_141fdb990(a1, ((void *)(v45)), v46, v47, local_48);
            }
        }
    }
L_b47:
    v48 = a1->f0x1626_16;
    if ((((v48 & 0x60) != 0) & (v48 > -1)) != 0) {
        return;
    }
    v49 = sub_1452da600(a1, 1);
    v50 = (uint8_t)sub_1452da600(a1, 0);
    if ((uint8_t)v49 == v50) {
        return;
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
        v51 = ((uint64_t)v50 << 2) + 5;
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
        }
    } else {
        v51 = ((uint64_t)v50 << 2) + 5;
    }
    local_3c = v51;
    sub_141fdb990(a1, &local_3c, 7, 3, 1);
    return;
}

uint64_t sub_142dc8cf0(void)
{
    return ((struct class_14630bae0 *)((struct class_14630bae0 *)&g_147c332f0))->dtor();
}

int32_t sub_142dc8d00(struct s_142dc8d00_0 *a1, struct s_140545aa0_0 *a2, uint32_t a3)
{
    uint64_t v1;
    uint32_t v2, v5;
    struct s_142dc8d00_34 *v3;
    int8_t v4;
    uint32_t local_84;
    uint8_t local_80[48];
    uint8_t local_50[48];

    if (a3 != 1) {
        v1 = sub_142ffc550(a2, 1, 1);
        v2 = 0xe4b1cf68;
    } else {
        v1 = sub_142ffc450(a2);
        v2 = 0xc9843c43;
    }
    if ((uint8_t)v1 == 0) {
        return 0;
    }
    sub_144f3ef00(((struct s_142e7a2e0_3 *)(local_80)), a2);
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    local_84 = 0xffffffff;
    sub_140545750(((struct s_1437e7dc0_0 *)(local_80)), ((struct s_141e2aca0_0 *)(local_50)), v2, &local_84);
    v3 = (struct s_142dc8d00_34 *)sub_144f3f090(((struct s_141e2aca0_0 *)(local_50)));
    v4 = a1->f0x1626_16;
    if ((((v4 & 0x60) != 0) & (v4 > -1)) == 0) {
        v5 = ((uint64_t)a1 & 0xffffffffffffff00) | 1;
        if ((v3->f0x34_8 & 8) == 0) {
            return v5;
        }
        if ((uint8_t)sub_140545aa0(a2, v3) == 0) {
            return v5;
        }
    }
    return 0;
}
