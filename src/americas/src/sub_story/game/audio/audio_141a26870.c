#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_141a26870.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/renderer/renderer_140031d50.h"
#include "americas/src/sub_story/game/audio/audio_14003c8e0.h"
#include "americas/src/sub_story/game/physics/physics_140057970.h"
#include "americas/src/sub_story/game/audio/audio_140073c90.h"
#include "americas/src/sub_story/game/camera/camera_1400bf270.h"
#include "americas/src/sub_story/game/scene/scene_1400ff260.h"
#include "americas/src/sub_story/game/renderer/renderer_1400ff5d0.h"
#include "americas/src/sub_story/game/streaming/streaming_140100770.h"
#include "americas/src/sub_story/game/renderer/renderer_140102410.h"
#include "americas/src/sub_story/game/peds/peds_1401a7a70.h"
#include "americas/src/sub_story/game/vfx/vfx_14051ab40.h"
#include "americas/src/sub_story/game/camera/camera_1405f3a40.h"
#include "americas/src/sub_story/game/control/control_140d0bf40.h"
#include "americas/src/sub_story/game/camera/camera_140f64a00.h"
#include "americas/src/sub_story/game/audio/audio_1410bf320.h"
#include "americas/src/sub_story/game/physics/physics_141287ac0.h"
#include "americas/src/sub_story/game/camera/camera_141290530.h"
#include "americas/src/sub_story/game/audio/audio_1415a1570.h"
#include "americas/src/sub_story/game/camera/camera_1417896e0.h"
#include "americas/src/sub_story/game/audio/audio_14186dc90.h"
#include "americas/src/sub_story/game/stats/stats_1418b7760.h"
#include "americas/src/sub_story/game/audio/audio_1418bc7d0.h"
#include "americas/src/sub_story/game/vfx/vfx_141aeedc0.h"
#include "americas/src/sub_story/game/audio/audio_141fefb30.h"
#include "americas/src/sub_story/game/audio/audio_1430a9ae0.h"
#include "americas/src/sub_story/game/system/system_143af9fe0.h"
#include "americas/src/sub_story/game/camera/camera_1440b7020.h"
#include "americas/src/sub_story/game/audio/audio_1440b7190.h"
#include "americas/src/sub_story/game/camera/camera_144dd7160.h"
#include "americas/src/sub_story/game/system/system_144de6230.h"
#include "americas/src/sub_story/game/audio/audio_144e929d0.h"
#include "americas/src/sub_story/game/audio/audio_144eaa5c0.h"
#include "americas/src/sub_story/game/peds/peds_144ecf830.h"
#include "americas/src/sub_story/game/task/ai_144ef6280.h"
#include "americas/src/sub_story/game/scene/scene_144efd1d0.h"
#include "americas/src/sub_story/game/task/ai_144f9fd70.h"
#include "americas/src/sub_story/game/streaming/streaming_144fc6490.h"
#include "americas/src/sub_story/game/peds/peds_144fe4680.h"
#include "americas/src/sub_story/game/scene/scene_1450d8ed0.h"
#include "americas/src/sub_story/game/peds/peds_14519f120.h"
#include "americas/src/sub_story/game/network/network_1452c9e40.h"
#include "americas/src/sub_story/game/scene/scene_14530eff0.h"
#include "americas/src/sub_story/game/control/control_145352350.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"
#include "americas/src/sub_story/game/frontend/frontend_145808c40.h"

int32_t sub_141a26870(uint32_t a1, struct s_141a26870_1 *a2, struct s_141a26870_2 *a3, struct s_141a26a10_2 *a4, uint64_t a5, uint8_t a6, uint64_t a7, uint64_t a8)
{
    void *v1, *v4;
    uint8_t v2;
    uint64_t v3, v5, v6;

    v1 = (void *)a5;
    v2 = a6;
    v3 = a7;
    v4 = (void *)a8;
    if (v4 != NULL) {
        *(uint8_t *)v4 = 0;
        if ((*(uint32_u *)(g_1499a8154 + ((uint64_t)(a1 >> 5) << 2)) >> (a1 & 0x1f)) & 1) {
            *(uint8_t *)v4 = 1;
        }
    } else if ((*(uint32_u *)(g_1499a8154 + ((uint64_t)(a1 >> 5) << 2)) >> (a1 & 0x1f)) & 1) {
        return 127;
    }
    v5 = sub_144ef6280(a2->f0x9c_32);
    if (v5 != 0) {
        if ((*(uint8_t *)(v5 + 123) & 4) != 0 || (*(uint8_t *)(v5 + 263) & 4) != 0) {
            if (a3 != NULL) {
                if ((*(uint8_t *)(v5 + 138) & 2) != 0 || (*(uint8_t *)(v5 + 278) & 2) != 0) {
                    if ((uint8_t)sub_1430a9bb0(a3->f0x9c_32) != 0) goto L_b5;
                }
                if ((uint8_t)sub_144fa4c80(a3, 58) != 0) goto L_b5;
            }
            if (v4 == NULL) {
                return 127;
            }
            *(uint8_t *)v4 = 1;
        }
    }
L_b5:
    if (a1 == 2) {
        v6 = sub_141a26a10(a2, a3, a4, v1, v3);
        return v6;
    }
    if (a1 == 1) {
        v6 = sub_141a27030(a2, a3, a4, v1, v2);
        return v6;
    }
    if (a1 == 0) {
        return sub_145808c40(a2, a3, a4, v2);
    }
    if (a1 != 3) {
        return 0;
    }
    v6 = sub_1440c6180(a2, a3, a4, v2, v3);
    return v6;
}

int32_t sub_141a26a10(struct s_141a26a10_0 *a1, struct s_141a26a10_1 *a2, struct s_141a26a10_2 *a3, void *a4, uint64_t a5)
{
    uint64_t v1, v12, v16, v17, v22, v31, v38;
    struct s_141a26a10_1 *v2, *v3;
    uint32_t v4, v13, v15, v20, v23, v32, v34, v39;
    struct s_141a26a10_33 *v5;
    struct s_141a26a10_34 *v6;
    struct s_141a26a10_35 *v7;
    struct s_141a26a10_36 *v8;
    struct s_141a26a10_37 *v9;
    struct s_141a26a10_38 *v10;
    struct s_141a26a10_39 *v11;
    struct s_141a26a10_41 *v14;
    struct s_141a26a10_50 *v18;
    bool v19, v33, v41;
    struct s_141a26a10_42 *v21;
    struct s_1410bf490_2 *v24;
    struct s_141a26a10_43 *v25;
    struct s_141a26a10_44 *v26;
    struct s_141a26a10_45 *v27;
    uint8_t v28, v40;
    struct s_141a26a10_46 *v29;
    struct s_141a26a10_51 *v30;
    struct s_141a26a10_53 *v35;
    uint16_t v36;
    struct s_144fa5000_0 *v37;
    struct s_143b000a0_1 *v42;
    uint64_t local_88;
    uint8_t local_80[8];
    uint32_t local_78;
    uint32_t local_74;
    uint8_t local_70[44];

    if (a4 != NULL) {
        *(uint32_u *)a4 = 0;
    }
    if (a3 == NULL) {
        v1 = 13;
    } else {
        if (a2 != NULL) {
            v2 = (struct s_141a26a10_1 *)a5;
            v3 = v2 == NULL ? a2 : v2;
            if ((int32_t)a3->f0x90_32 < 0) {
                return 1;
            }
            v4 = v3->f0x9c_32;
            local_88 = (uint64_t)a4;
            if ((uint8_t)sub_140f64a00(v4, 8) != 0) {
                return 128;
            }
            if ((uint8_t)sub_14530eff0(v3, 33) != 0) {
                return 128;
            }
            v5 = (struct s_141a26a10_33 *)sub_144eaa5c0(a2->f0x9c_32);
            if (v5 != NULL) {
                v6 = (struct s_141a26a10_34 *)v5->f0x1f08_64;
                if (v6 != NULL) {
                    v7 = (struct s_141a26a10_35 *)v6->f0x340_64;
                    if (v7 != NULL) {
                        v8 = (struct s_141a26a10_36 *)sub_144de6230(v7->f0x9c_32);
                        if (v8 != NULL) {
                            if (((uint32_t)28 >> (v8->f0x30_32 & 0x1f)) & 1) {
                                if (((uint64_t (*)(FD_ANYARGS))sub_144fe4680)(v8, 28)   == (uint64_t)a1) {
                                    return 40;
                                }
                                v9 = (struct s_141a26a10_37 *)sub_1450da490(v8->f0x9c_32);
                                if (v9 != NULL && v9->f0x1d0_32 == 2) {
                                    return 40;
                                }
                            }
                        }
                    }
                    v10 = (struct s_141a26a10_38 *)v6->f0x28_64;
                    if (v10 != NULL) {
                        v11 = (struct s_141a26a10_39 *)v10->f0x28_64;
                        if (v11 != NULL && (*(uint8_t *)(v11->f0x10_64 + 845) & 0x10) != 0) {
                            v12 = sub_144ef6280(a1->f0x9c_32);
                            if (v12 != 0) {
                                if (*(int8_t *)(v12 + 129) < 0) {
                                    return 128;
                                }
                                if (*(int8_t *)(v12 + 269) < 0) {
                                    return 128;
                                }
                            }
                        }
                    }
                }
            }
            v13 = v3->f0x9c_32;
            v14 = (struct s_141a26a10_41 *)sub_1450da490(v13);
            if (v14 == NULL || (v14->f0x230_64 == 0 && v14->f0x248_32 == 0 && v14->f0x260_32 == 0 && v14->f0x278_32 == 0)) {
                if ((uint8_t)sub_141290530(v3) != 0) {
                    if (v3 == a2) {
                        if (sub_1452c9e40(v3) != 0) {
                            if ((uint8_t)sub_14530eff0(v3, 24) == 0) {
                                return 147;
                            }
                        }
                    }
                    if ((uint8_t)sub_14003d050(v3, 19) == 0) {
                        return 1;
                    }
                    sub_1400ffa50(local_80, v3);
                    v15 = *(uint32_u *)local_80;
                    if (v15 == 0) {
                        return 1;
                    }
                    *(ptr_u *)local_70 = a1;
                    *(uint32_u *)&local_70[8] = 0xffffffff;
                    *(uint64_u *)&local_70[24] = 1;
                    *(uint32_u *)&local_70[32] = 0;
                    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                        sub_1455db994();
                    }
                    v16 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5192;
                    v17 = *(uint64_u *)v16;
                    if (v17 == 0) {
                        *(uint32_u *)&local_70[32] = 0;
                    }
                    *(uint32_u *)&local_70[36] = 0;
                    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                        sub_1455db994();
                        v17 = *(uint64_u *)v16;
                    }
                    if (v17 == 0) {
                        *(uint32_u *)&local_70[36] = 0;
                    }
                    *(uint32_u *)&local_70[40] = 0;
                    *(ptr_u *)&local_70[16] = v3;
                    if ((uint8_t)sub_1400ffb50(v15, local_70) == 0) {
                        return 142;
                    }
                    return 1;
                }
                if (v3->f0x30_8 != 4) {
                    return 1;
                }
                v18 = (struct s_141a26a10_50 *)sub_144fa4a90(v13);
                if (v18 == NULL) {
                    return 1;
                }
                if ((uint8_t)sub_145353a50(v18->f0x18_64, v18->f0x28_64) == 0) {
                    return 36;
                }
                *(uint32_u *)local_70 = 0;
                if ((uint8_t)sub_141287ac0(v18, a1, local_70, 0)   != 0) {
                    return 1;
                }
                v19 = local_88 == 0;
                v20 = *(uint32_u *)local_70;
            } else {
                v21 = (struct s_141a26a10_42 *)sub_1418bcb80(v14);
                if (v21 == NULL) {
                    return 5;
                }
                sub_1440b7020(v21, local_70, a1, v3);
                v22 = *(uint64_u *)local_70;
                local_74 = 0x3fffff;
                sub_1400bf810(v22, &local_74, 0);
                v23 = local_74;
                if ((~v23 & 0x3fffff) == 0) {
                    v24 = NULL;
                } else {
                    v24 = (struct s_1410bf490_2 *)sub_144e929d0(v23);
                }
                v25 = *(ptr_u *)&g_14ab7f650;
                v26 = (struct s_141a26a10_44 *)sub_1410bf490(v25->f0x370_64, v25->f0x378_16, v24, 0);
                v27 = (struct s_141a26a10_45 *)sub_144fa4cb0(v25, v3, 0);
                if (v27 == NULL) {
                    v28 = 0;
                } else {
                    v29 = (struct s_141a26a10_46 *)v27->f0x138_64;
                    if (v29 == NULL) {
                        v28 = 0;
                    } else {
                        v28 = (v29->f0x52_8 & 0x10) >> 4;
                    }
                }
                v30 = *(ptr_u *)&g_14ab7f988;
                sub_141aeedc0(v21, &local_78, a1, v3);
                v31 = sub_1400ff260(v30->f0x8_64, v30->f0x10_16, local_78);
                if (v28 == 0 && v31 != 0) {
                    return 1;
                }
                v32 = v21->f0x100_32;
                v33 = v26 == NULL;
                if (v33) {
                    v34 = v32;
                } else {
                    if (v32 != 0) {
                        v34 = v32;
                        goto L_b59;
                    }
                    v34 = v26->f0x3c_32;
                }
                if (v34 != 0) {
                L_b59:
                    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                        sub_1455db994();
                    }
                    if (*(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5192) == 0) {
                        *(uint64_u *)local_80 = 0;
                    }
                    v35 = *(ptr_u *)&g_14ab7f650;
                    v36 = v35->f0x390_16;
                    v37 = (struct s_144fa5000_0 *)v35->f0x388_64;
                    v38 = sub_144fa5000(v37, v36, v26, local_80);
                    v39 = (uint8_t)v38 != 0 ? (uint32_t)(*(uint64_u *)local_80 >> 26) : 0;
                    if (((uint8_t)v39 & 1) != 0) {
                        v40 = v39;
                    } else if ((uint8_t)sub_144fa5000(v37, v36, v27, local_80) == 0) {
                        v40 = v39;
                    } else {
                        v40 = *(uint64_u *)local_80 >> 26;
                    }
                    if ((v40 & 1) == 0) {
                        if ((uint8_t)sub_140100770(a1, v34, 1, 0) != 0) {
                            v41 = local_88 == 0;
                            v1 = sub_140d0c7b0(27);
                            if ((((uint32_t)v1 == 1) | v41) == 0) {
                                *(uint32_u *)local_88 = 27;
                                return v1;
                            }
                            if ((uint32_t)v1 != 1) {
                                return v1;
                            }
                        }
                    }
                }
                v42 = (struct s_143b000a0_1 *)sub_1417896e0(v21->f0xd0_32);
                if (!v33 && v42 == NULL) {
                    v42 = (struct s_143b000a0_1 *)sub_1417896e0(v26->f0x128_32);
                }
                if (v42 == NULL) {
                    return 1;
                }
                *(uint32_u *)local_80 = 0;
                if ((uint8_t)sub_143b000a0(a1, v42, local_80) != 0) {
                    return 1;
                }
                v19 = local_88 == 0;
                v20 = *(uint32_u *)local_80;
            }
            v1 = sub_140d0c7b0(v20);
            if ((((uint32_t)v1 == 1) | v19) == 0) {
                *(uint32_u *)local_88 = v20;
                return v1;
            }
            if ((uint32_t)v1 != 1) {
                return v1;
            }
            return 1;
        }
        v1 = 31;
    }
    return v1;
}

int32_t sub_141a27030(struct s_141a27030_0 *a1, struct s_141a27030_1 *a2, struct s_141a27030_2 *a3, void *a4, uint8_t a5)
{
    bool v1, v11;
    uint64_t v2, v4, v5;
    struct s_141a27030_32 *v3;
    struct s_141a27030_33 *v6;
    uint8_t v7;
    struct s_141a27030_34 *v8;
    struct s_143b000a0_1 *v9;
    uint32_t v10;
    uint8_t local_138[258];

    v1 = a4 == NULL;
    if (!v1) {
        *(uint32_u *)a4 = 0;
    }
    if (a3 == NULL) {
        v2 = 13;
    } else {
        if (a2 != NULL) {
            if (*(uint8_t *)&g_1499a8161 != 0) {
                return 127;
            }
            v3 = (struct s_141a27030_32 *)sub_1450da490(a2->f0x9c_32);
            if (v3 != NULL) {
                if ((uint8_t)sub_1440b8e10(v3->f0xae8_32) != 0) {
                    return 140;
                }
            }
            if ((uint8_t)sub_14003d050(a2, 13) != 0) {
                if (sub_144efd1d0(a1, 0) == (uint64_t)a2) {
                    return 141;
                }
            }
            if (a5 == 0 && (a3->f0x93_8 & 4) == 0) {
                v4 = sub_1418bc600(a1, a2, 1, 0, 0, 0);
                if (v4 == 0) {
                    return 12;
                }
                v2 = sub_14186dc90(a1, a2, v4, 0);
                if ((uint32_t)v2 != 1) {
                    return v2;
                }
            }
            v5 = sub_144ef6280(a1->f0x9c_32);
            v6 = (struct s_141a27030_33 *)sub_1415a2290(a2);
            if (v6 != NULL) {
                if (v6->f0x10_64 != 0) {
                    *(uint16_u *)local_138 = 0;
                    *(uint8_t *)&local_138[2] = 1;
                    *(v256_u *)&local_138[8] = v256(0, 0, 0, 0);
                    *(v256_u *)&local_138[40] = v256(0, 0, 0, 0);
                    *(uint16_u *)&local_138[72] = 0;
                    *(v256_u *)&local_138[80] = v256(0, 0, 0, 0);
                    *(uint32_u *)&local_138[112] = 0;
                    *(v256_u *)&local_138[216] = v256(0, 0, 0, 0);
                    *(v256_u *)&local_138[120] = v256(0, 0, 0, 0);
                    *(v256_u *)&local_138[152] = v256(0, 0, 0, 0);
                    *(v256_u *)&local_138[184] = v256(0, 0, 0, 0);
                    *(v256_u *)&local_138[226] = v256(0, 0, 0, 0);
                    sub_144ed0120(local_138, 0, a1);
                    sub_144ed0120(local_138, 1, a2);
                    if ((uint8_t)sub_14519fae0(v6->f0x10_64, local_138) == 0) {
                        return 16;
                    }
                }
                v7 = v6->f0x30_32;
                if ((((v7 & 4) == 0) | (v5 == 0)) == 0) {
                    if ((*(uint8_t *)(v5 + 92) & 8) != 0) {
                        return 127;
                    }
                    if ((*(uint8_t *)(v5 + 232) & 8) != 0) {
                        return 127;
                    }
                }
                if ((v7 & 0x10) != 0 && a2->f0x30_8 == 3) {
                    v8 = (struct s_141a27030_34 *)sub_144dd7510(a2->f0x9c_32);
                    if (v8 != NULL) {
                        if ((uint8_t)sub_144fc6490(*(uint32_u *)(v8->f0x20_64 + 92)) != 0) {
                            if (sub_144efd1d0(a1, 0) != (uint64_t)v8) {
                                return 143;
                            }
                        }
                    }
                }
            }
            v9 = (struct s_143b000a0_1 *)sub_141fefb30(a2);
            if (v9 == NULL) {
                v2 = (uint32_t)(uint8_t)sub_14003d050(a2, 12) + 1;
                return v2;
            }
            *(uint32_u *)local_138 = 0;
            if ((uint8_t)sub_143b000a0(a1, v9, local_138) != 0) {
                v2 = (uint32_t)(uint8_t)sub_14003d050(a2, 12) + 1;
                return v2;
            }
            v10 = *(uint32_u *)local_138;
            v2 = sub_140d0c7b0(v10);
            v11 = (uint32_t)v2 == 1;
            if ((v11 | v1) == 0) {
                *(uint32_u *)a4 = v10;
                return v2;
            }
            if (!v11) {
                return v2;
            }
            v2 = (uint32_t)(uint8_t)sub_14003d050(a2, 12) + 1;
            return v2;
        }
        v2 = 31;
    }
    return v2;
}
