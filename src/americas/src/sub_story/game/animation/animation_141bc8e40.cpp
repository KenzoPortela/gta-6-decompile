#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/animation/animation_141bc8e40.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/renderer/renderer_140031d50.h"
#include "americas/src/sub_story/game/audio/audio_14003c8e0.h"
#include "americas/src/sub_story/game/audio/audio_140047c00.h"
#include "americas/src/sub_story/game/audio/audio_140073c90.h"
#include "americas/src/sub_story/game/task/ai_140080df0.h"
#include "americas/src/sub_story/game/peds/peds_1400c8190.h"
#include "americas/src/sub_story/game/scene/scene_1400ff260.h"
#include "americas/src/sub_story/game/physics/physics_1400ff550.h"
#include "americas/src/sub_story/game/renderer/renderer_1400ff5d0.h"
#include "americas/src/sub_story/game/renderer/renderer_140102410.h"
#include "americas/src/sub_story/game/audio/audio_14059e840.h"
#include "americas/src/sub_story/game/task/ai_140695ec0.h"
#include "americas/src/sub_story/game/audio/audio_1407a6320.h"
#include "americas/src/sub_story/game/renderer/renderer_1409edeb0.h"
#include "americas/src/sub_story/game/peds/peds_140b06e80.h"
#include "americas/src/sub_story/game/control/control_140d0bf40.h"
#include "americas/src/sub_story/game/control/control_140d20ef0.h"
#include "americas/src/sub_story/game/streaming/streaming_1412903e0.h"
#include "americas/src/sub_story/game/camera/camera_141290530.h"
#include "americas/src/sub_story/game/streaming/streaming_141290570.h"
#include "americas/src/sub_story/game/system/system_1412feba0.h"
#include "americas/src/sub_story/game/peds/peds_1412fece0.h"
#include "americas/src/sub_story/game/scene/scene_14132ff90.h"
#include "americas/src/sub_story/game/task/ai_141672d50.h"
#include "americas/src/sub_story/game/camera/camera_1417896e0.h"
#include "americas/src/sub_story/game/network/network_14186dc40.h"
#include "americas/src/sub_story/game/audio/audio_14186dc90.h"
#include "americas/src/sub_story/game/stats/stats_1418b7760.h"
#include "americas/src/sub_story/game/audio/audio_1418bc7d0.h"
#include "americas/src/sub_story/game/vfx/vfx_141aeec30.h"
#include "americas/src/sub_story/game/vfx/vfx_141aeedc0.h"
#include "americas/src/sub_story/game/text/text_141b472d0.h"
#include "americas/src/sub_story/game/audio/audio_141feda50.h"
#include "americas/src/sub_story/game/audio/audio_141fee7a0.h"
#include "americas/src/sub_story/game/audio/audio_141fefb30.h"
#include "americas/src/sub_story/game/audio/audio_141fefba0.h"
#include "americas/src/sub_story/game/network/network_142f5ab90.h"
#include "americas/src/sub_story/game/streaming/streaming_142fec420.h"
#include "americas/src/sub_story/game/streaming/streaming_142ffc400.h"
#include "americas/src/sub_story/game/peds/peds_143041730.h"
#include "americas/src/sub_story/game/system/system_143af9fe0.h"
#include "americas/src/sub_story/game/camera/camera_1440b7020.h"
#include "americas/src/sub_story/game/audio/audio_1440b7190.h"
#include "americas/src/sub_story/game/scene/scene_144db7b80.h"
#include "americas/src/sub_story/game/scene/scene_144dd11e0.h"
#include "americas/src/sub_story/game/system/system_144de6230.h"
#include "americas/src/sub_story/game/scene/scene_144e23700.h"
#include "americas/src/sub_story/game/peds/peds_144e72170.h"
#include "americas/src/sub_story/game/task/ai_144ef6280.h"
#include "americas/src/sub_story/game/renderer/renderer_144f3fde0.h"
#include "americas/src/sub_story/game/task/ai_144f9fd70.h"
#include "americas/src/sub_story/game/scene/scene_1450d8ed0.h"
#include "americas/src/sub_story/game/control/control_145352350.h"
#include "americas/src/sub_story/game/peds/peds_14546d520.h"
#include "americas/src/sub_story/game/peds/peds_145de48d0.h"
#include "americas/src/sub_story/game/renderer/renderer_145ed22c0.h"

int32_t sub_141bc8e40(uint32_t a1, struct s_141bc8eb0_0 *a2, struct s_141bc8eb0_1 *a3, struct s_141bc8fc0_2 *a4, uint64_t a5, uint8_t a6, uint64_t a7, uint64_t a8)
{
    uint8_t v1;
    uint64_t v2, v3, v5;
    void *v4;

    v1 = a6;
    v2 = a7;
    v3 = a8;
    v4 = (void *)a5;
    if (a1 != 2) {
        if (a1 == 1) {
            return sub_141bc8eb0(a2, a3, a4, v4);
        }
        if (a1 == 0 || a1 == 3) {
            v5 = 1;
        } else {
            v5 = 0;
        }
    } else {
        v5 = sub_141bc8fc0(a2, a3, a4, v4, v1, v2, v3);
    }
    return v5;
}

int32_t sub_141bc8eb0(struct s_141bc8eb0_0 *a1, struct s_141bc8eb0_1 *a2, void *a3, void *a4)
{
    bool v1, v8;
    uint64_t v2, v4, v6, v9;
    struct s_143affc40_1 *v3;
    struct s_141bc8eb0_32 *v5;
    uint32_t v7;
    uint32_t local_2c;

    v1 = a4 == NULL;
    if (!v1) {
        *(uint32_u *)a4 = 0;
    }
    if (a3 == NULL) {
        v2 = 13;
    } else if (a2 == NULL) {
        v2 = 31;
    } else {
        v3 = (struct s_143affc40_1 *)sub_141fefb30(a2);
        if (v3 != NULL) {
            local_2c = 0;
            v4 = sub_140d0c650(a1);
            v5 = (struct s_141bc8eb0_32 *)a2->f0x20_64;
            if (v5 == NULL) {
                v6 = 0;
            } else {
                v6 = v5->f0x60_64;
            }
            if ((uint8_t)sub_143affc40(a1, v3, (uint32_t)v4, v6, ((uint64_t)(&local_2c))) == 0) {
                v7 = local_2c;
                v2 = sub_140d0c7b0(v7);
                v8 = (uint32_t)v2 == 1;
                if ((v8 | v1) == 0) {
                    *(uint32_u *)a4 = v7;
                    return v2;
                }
                if (!v8) {
                    return v2;
                }
            }
        }
        v9 = sub_144ef6280(a1->f0x9c_32);
        if (v9 != 0 && a2->f0x30_8 == 3) {
            if ((uint8_t)sub_144e72530(a2->f0x9c_32) != 0) {
                if ((*(uint8_t *)(v9 + 92) & 4) != 0 || (*(uint8_t *)(v9 + 232) & 4) != 0) {
                    return 127;
                }
            }
        }
        v2 = ((uint32_t)((uint8_t)sub_141fefba0(a2) ^ 1) << 6) + 1;
    }
    return v2;
}

int32_t sub_141bc8fc0(struct s_141bc8fc0_0 *a1, struct s_141bc8fc0_1 *a2, struct s_141bc8fc0_2 *a3, void *a4, uint8_t a5, uint64_t a6, uint64_t a7)
{
    bool v1, v25, v30, v40;
    uint64_t v2, v14, v19, v20, v21, v23, v33, v35;
    struct s_142fee860_0 *v3;
    struct s_141bc8fc0_1 *v4, *v7;
    uint8_t v5, v8, v10;
    int32_t v6;
    struct s_141bc8fc0_32 *v9;
    struct s_141bc8fc0_33 *v11;
    struct s_141bc8fc0_34 *v12;
    uint16_t v13;
    struct s_1400ff550_0 *v15;
    struct s_141bc8fc0_35 *v16;
    struct s_141bc8fc0_36 *v17;
    struct s_141b472d0_2 *v18;
    struct s_143affc40_1 *v22;
    uint32_t v24, v28, v32, v34, v39, v41, v42, v43;
    struct s_141bc8fc0_37 *v26;
    struct s_141bc8fc0_38 *v27;
    struct s_141bc8fc0_39 *v29;
    struct s_141bc8fc0_40 *v31;
    struct s_141bc8fc0_41 *v36;
    struct s_1440c61e0_3 *v37;
    struct s_141bc8fc0_42 *v38;
    uint8_t local_ac[12];
    uint64_t local_a0;
    uint8_t local_98[4];
    uint32_t local_94;
    uint32_t local_90;

    v1 = a4 == NULL;
    if (!v1) {
        *(uint32_u *)a4 = 0;
    }
    if (a3 == NULL) {
        v2 = 13;
    } else if (a2 == NULL) {
        v2 = 31;
    } else {
        v3 = (struct s_142fee860_0 *)a7;
        v4 = (struct s_141bc8fc0_1 *)a6;
        v5 = a5;
        if (v3 == NULL) {
            sub_1418bc600(a1, a2, 2, v4, 0, 0);
        }
        v6 = a3->f0x90_32;
        if (v5 == 0) {
            if (((v3 == NULL) & !(((uint32_t)v6 >> 26) & 1)) != 0) {
                return 12;
            }
        }
        v7 = v4 != NULL ? v4 : a2;
        if (v6 < 0) {
            return 1;
        }
        if (v3 == NULL) {
            v8 = 0;
        } else {
            v8 = (uint8_t)sub_142fee860(v3);
        }
        v9 = (struct s_141bc8fc0_32 *)sub_1450da490(v7->f0x9c_32);
        if (((uint64_t)(sub_144de6230(a1->f0x9c_32))) == (uint64_t)v7) {
            if (v9 == NULL) {
                return 40;
            }
            if ((uint8_t)sub_14132ff90(v9) == 0) {
                return 40;
            }
        } else if (v9 == NULL) {
            v10 = 1;
            goto L_b49;
        }
        if (v9->f0x230_64 != 0 || v9->f0x248_32 != 0 || v9->f0x260_32 != 0 || v9->f0x278_32 != 0) {
            if ((uint8_t)sub_14132ff90(v9) == 0) {
                if ((uint8_t)sub_144fa4c80(v7, 39) == 0) {
                    return 6;
                }
            }
            v11 = (struct s_141bc8fc0_33 *)sub_1418bcb80(v9);
            if (v11 == NULL) {
                return 5;
            }
            sub_1440b7020(v11, &local_a0, a1, v7);
            v12 = ((struct s_1401004e0_38 *)(*(ptr_u *)&g_14ab7f650));
            v13 = v12->f0x378_16;
            v14 = local_a0;
            v15 = (struct s_1400ff550_0 *)v12->f0x370_64;
            *(uint64_u *)&local_ac[4] = v14;
            v16 = (struct s_141bc8fc0_35 *)sub_1400ff550(v15, v13, v14, 0);
            v17 = ((struct s_1401004e0_36 *)(*(ptr_u *)&g_14ab7f988));
            sub_141aeedc0(v11, &local_94, a1, v7);
            v18 = (struct s_141b472d0_2 *)sub_1400ff260(((struct s_1400262f0_0 *)(v17->f0x8_64)), v17->f0x10_16, local_94);
            if ((v8 | (v18 == NULL)) == 0) {
                if ((uint8_t)sub_141feda50(v7) == 0 && *(uint8_t *)&g_1499a815d == 1 && *(uint8_t *)&g_1499a815c == 0) {
                    if (v16 == NULL || v16->f0xd8_32 == 0) {
                        return 37;
                    }
                }
                ((struct class_1463bbee0 *)((struct class_1463bbee0 *)&local_90))->ctor();
                if ((uint8_t)sub_141b472d0(a1, 0, v18, ((struct s_144c31770_35 *)(&local_90))) == 0) {
                    v19 = (uint64_t)&local_90;
                    v20 = (uint64_t)local_ac;
                    v21 = (uint64_t)local_98;
                    goto L_b66;
                }
                sub_1409edeb0(((struct class_146506700 *)(&local_90)));
            } else {
                v22 = (struct s_143affc40_1 *)sub_1417896e0(v11->f0xd0_32);
                if (v16 != NULL && v22 == NULL) {
                    v22 = (struct s_143affc40_1 *)sub_1417896e0(v16->f0x128_32);
                }
                if (v22 != NULL) {
                    local_90 = 0;
                    v23 = sub_140d0c650(a1);
                    if ((uint8_t)sub_143affc40(a1, v22, (uint32_t)v23, *(uint64_u *)&local_ac[4], ((uint64_t)(&local_90))) == 0) {
                        v24 = local_90;
                        v2 = sub_140d0c7b0(v24);
                        v25 = (uint32_t)v2 == 1;
                        if ((v25 | v1) == 0) {
                            *(uint32_u *)a4 = v24;
                            return v2;
                        }
                        if (!v25) {
                            return v2;
                        }
                    }
                }
            }
            v26 = (struct s_141bc8fc0_37 *)sub_144fa4cb0(((struct s_1401004e0_38 *)(*(uint64_u *)&g_14ab7f650)), v7, 0);
            if (v26 != NULL) {
                v27 = (struct s_141bc8fc0_38 *)v26->f0x138_64;
                if (v27 != NULL) {
                    if ((v27->f0x52_8 & 0x10) != 0) {
                        return 1;
                    }
                }
            }
            if (v16 == NULL) {
                return 1;
            }
            v28 = v16->f0xd8_32;
            if (v28 == 0) {
                return 1;
            }
            if ((uint8_t)sub_1440c61e0(a1, v28, v7, ((struct s_140047cc0_0 *)(v26))) != 0) {
                return 1;
            }
            return 151;
        }
        v10 = 0;
    L_b49:
        if ((uint8_t)sub_1412903e0(v7, a3) == 0) {
            return 10;
        }
        if ((uint8_t)sub_141fee7a0(v7) != 0) {
            return 119;
        }
        if (v8 == 0) {
            if ((uint8_t)sub_141290530(v7) != 0) {
                v29 = (struct s_141bc8fc0_39 *)sub_14546d520(v7);
                if (v29 == NULL) {
                    return 14;
                }
                if ((v29->f0xca_8 & 4) != 0) {
                    return 15;
                }
                if ((uint8_t)sub_141feda50(v7) == 0) {
                    if (*(uint8_t *)&g_1499a815d != 1) {
                        if (*(uint8_t *)&g_1499a815e != 1) goto L_b56;
                        v30 = v7->f0x30_8 == 3;
                    } else {
                        if (v7->f0x30_8 == 3) {
                            return 37;
                        }
                        if ((v7->f0xed_8 & 1) == 0 || *(uint8_t *)&g_1499a815c != 0) goto L_b56;
                        sub_14059ed50(&local_90, v7);
                        v30 = local_90 == 0;
                    }
                    if (v30) {
                        return 37;
                    }
                }
            L_b56:
                if ((uint8_t)sub_144f40610(v7->f0x9c_32) == 0) {
                    ((struct class_1463bbee0 *)((struct class_1463bbee0 *)&local_90))->ctor();
                    if ((uint8_t)sub_141b472d0(a1, v7, 0, ((struct s_144c31770_35 *)(&local_90))) == 0) {
                        v19 = (uint64_t)&local_90;
                        v20 = (uint64_t)&local_a0;
                        v21 = (uint64_t)local_ac;
                        goto L_b66;
                    }
                    sub_1409edeb0(((struct class_146506700 *)(&local_90)));
                }
                v31 = (struct s_141bc8fc0_40 *)sub_140b07760(((struct class_1462e6510 *)(v7)));
                if (v7->f0x30_8 != 3) {
                    if (v31 == NULL) goto L_b92;
                } else {
                    if (v29->f0x10_32 != 1) {
                        if ((int8_t)v29->f0xc6_8 >= 0) {
                            if (v31 == NULL) {
                                return 144;
                            }
                            v32 = (int32_t)(v31->f0xd0_32 << 7) >> 25;
                            if (v32 == 2) goto L_b88;
                            if (((v32 == 9) & (uint8_t)sub_143044960(v7)) != 0) goto L_b88;
                            return 144;
                        }
                        v33 = sub_14186de70(v7->f0x9c_32);
                    } else if (sub_144db7b80(v7->f0x9c_32) == 0) {
                        v33 = 1;
                    } else if ((uint8_t)sub_140695ec0(v7) == 0) {
                        v33 = 1;
                    } else {
                        v33 = sub_144e23920(v7->f0x9c_32);
                    }
                    if ((uint8_t)v33 == 0) {
                        return 67;
                    }
                L_b88:
                    if (v31 == NULL) goto L_b92;
                    v34 = (int32_t)(v31->f0xd0_32 << 7) >> 25;
                    if (v34 == 11) {
                        return 72;
                    }
                    if (v34 == 10) {
                        return 107;
                    }
                }
                if ((v31->f0x7f3_8 & 1) != 0) {
                    return 150;
                }
            L_b92:
                if ((uint8_t)sub_14003d050(v7, 19) != 0) {
                    if ((uint32_t)sub_14186dc40(a1, v7) == 0) {
                        return 3;
                    }
                }
                if ((v29->f0xc8_8 & 8) == 0) {
                    return 1;
                }
            }
        }
        if (v7->f0x30_8 != 4) {
            return 1;
        }
        if (v10 == 0) {
            v35 = v9->f0x8_64;
            if ((uint8_t)sub_1412fece0(v35) != 0) {
                if ((uint8_t)sub_1412feba0(v35, a1, 0) == 0) {
                    return 46;
                }
                if ((uint8_t)sub_145de48d0(v9->f0x8_64) != 0) {
                    if ((uint8_t)sub_142ffc400(a1->f0x9c_32, v7) == 0) {
                        return 23;
                    }
                }
            }
        }
        if (*(uint8_t *)&g_1499f766d == 0) {
            v36 = (struct s_141bc8fc0_41 *)sub_144dd11e0(v7->f0x9c_32);
            if (v36 != NULL && (v36->f0x306_8 & 1) != 0) {
                if ((uint8_t)sub_142f61440(a1) != 0) {
                    return 86;
                }
            }
        }
        if ((uint8_t)sub_141290570(v7, a1) != 0) {
            sub_14059ed50(&local_90, v7);
            v37 = (struct s_1440c61e0_3 *)sub_144fa4cb0(((struct s_1401004e0_38 *)(*(uint64_u *)&g_14ab7f650)), v7, 0);
            if ((uint8_t)sub_1440c61e0(a1, local_90, v7, v37) == 0) {
                return 151;
            }
        }
        v38 = (struct s_141bc8fc0_42 *)sub_144fa4a90(v7->f0x9c_32);
        if (v38 == NULL) {
            return 1;
        }
        if ((uint8_t)sub_145353a50(((struct s_140073c90_33 *)(v38->f0x18_64)), v38->f0x28_64) == 0) {
            return 36;
        }
        local_90 = 0;
        if ((uint8_t)sub_140d0e200(v38, a1, (uint32_t)sub_140d0c650(a1), &local_90, 0) != 0) {
            return 1;
        }
        v39 = local_90;
        v2 = sub_140d0c7b0(v39);
        v40 = (uint32_t)v2 == 1;
        if ((v40 | v1) == 0) {
            *(uint32_u *)a4 = v39;
            return v2;
        }
        if (!v40) {
            return v2;
        }
        v2 = 1;
    }
    return v2;
L_b66:
    sub_145ed22c0(((struct s_145ed2250_0 *)(v19)), ((void *)(v20)), ((void *)(v21)));
    v41 = *(uint32_u *)v20;
    v42 = v41 == 114 ? (uint32_t)157 : 145;
    v43 = v41 != 113 ? v42 : 155;
    ((void (*)(FD_ANYARGS))sub_1409edeb0)(v19, (uint8_t)v42);
    return (uint64_t)v43;
}
