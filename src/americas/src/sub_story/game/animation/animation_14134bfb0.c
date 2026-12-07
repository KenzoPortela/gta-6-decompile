#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/animation/animation_14134bfb0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/renderer/renderer_1400b28f0.h"
#include "americas/src/sub_story/game/task/ai_14014c9a0.h"
#include "americas/src/sub_story/game/task/ai_14014d5f0.h"
#include "americas/src/sub_story/game/streaming/streaming_1403c84d0.h"
#include "americas/src/sub_story/game/vfx/vfx_140417f30.h"
#include "americas/src/sub_story/game/control/control_1408d8360.h"
#include "americas/src/sub_story/game/camera/camera_140bc0b90.h"
#include "americas/src/sub_story/game/control/control_140d0bf40.h"
#include "americas/src/sub_story/game/task/ai_140e5b240.h"
#include "americas/src/sub_story/game/camera/camera_1410bee90.h"
#include "americas/src/sub_story/game/control/control_1412c6710.h"
#include "americas/src/sub_story/game/camera/camera_1412f1570.h"
#include "americas/src/sub_story/game/camera/camera_14134c710.h"
#include "americas/src/sub_story/game/camera/camera_14134c740.h"
#include "americas/src/sub_story/game/animation/animation_14134d210.h"
#include "americas/src/sub_story/game/peds/peds_141515520.h"
#include "americas/src/sub_story/game/renderer/renderer_1417773b0.h"
#include "americas/src/sub_story/game/camera/camera_141bffb50.h"
#include "americas/src/sub_story/game/camera/camera_141c006f0.h"
#include "americas/src/sub_story/game/audio/audio_141c00820.h"
#include "americas/src/sub_story/game/camera/camera_142f828a0.h"
#include "americas/src/sub_story/game/camera/camera_14384aa10.h"
#include "americas/src/sub_story/game/peds/peds_144da28f0.h"
#include "americas/src/sub_story/game/task/ai_144da6540.h"
#include "americas/src/sub_story/game/system/system_144de7c70.h"
#include "americas/src/sub_story/game/scene/scene_144e23700.h"
#include "americas/src/sub_story/game/peds/peds_144eaa5a0.h"
#include "americas/src/sub_story/game/audio/audio_1450bc930.h"
#include "americas/src/sub_story/game/scene/scene_1450d8ed0.h"
#include "americas/src/sub_story/game/animation/animation_145752a50.h"

__regs_t sub_14134bfb0(struct class_1463b0070 *a1, struct s_14134bfb0_1 *a2, struct s_14134bfb0_2 *a3)
{
    uint128_t xmm0;
    uint64_t v1, v3, v7, v9, v11, v14, v17, v19, v21, v39, v40, v41, v42, v43, v44;
    uint32_t v2, v5, v6, v12, v18, v20, v25, v27, v29, v31, v36;
    bool v4;
    struct s_14134bfb0_32 *v8;
    int32_t v10;
    uint8_t v13;
    struct s_14134bfb0_37 *v15;
    struct s_14134bfb0_38 *v16;
    struct s_14134bfb0_39 *v22;
    struct s_14134bfb0_44 *v23;
    struct s_14134bfb0_40 *v24;
    void *v26, *v37;
    struct s_14134bfb0_41 *v28;
    struct s_14134bfb0_42 *v30;
    struct s_14134bfb0_43 *v32;
    struct s_14134bfb0_33 *v33;
    struct s_14134bfb0_34 *v34;
    struct s_14134bfb0_35 *v35;
    struct s_14134bfb0_36 *v38;
    uint8_t local_48[8];

    v1 = a1->f0x158_64;
    v2 = a1->f0x3a4_32;
    v3 = sub_141778f20(v1, v2);
    v4 = v3 == 0;
    if (v4) {
        v5 = v2;
    } else if (*(int8_t *)(v3 + 256) < 0 || (a1->f0x139_8 & 0x10) == 0 || (a1->f0x152_8 & 0x40) != 0) {
        v5 = v2;
    } else {
        if (a3 == NULL) {
            v6 = 11;
            return __tailcall(sub_142f85410(a1, v6));
        }
        v7 = ((int8_t (*)(FD_ANYARGS))sub_140d0dbf0)(a3,   &xmm0);
        if ((uint8_t)v7 != 0) {
            v6 = 11;
            return __tailcall(sub_142f85410(a1, v6));
        }
        v1 = a1->f0x158_64;
        v5 = a1->f0x3a4_32;
    }
    v8 = (struct s_14134bfb0_32 *)sub_141778ed0(v1, v5);
    if ((a1->f0x138_8 & 8) == 0) {
        if (v8 == NULL) {
            return __regs(  (uint64_t)v8,   xmm0);
        }
        v9 = VCALL(v8, 125)(v8,   &xmm0);
        if ((uint8_t)v9 == 0) {
            return __regs(  v9,   xmm0);
        }
    } else {
        v9 = (uint64_t)v8;
    }
    if (!v4 && (*(uint8_t *)(v3 + 256) & 1) != 0 && (a1->f0x138_8 & 2) == 0 && a3 != NULL) {
        v10 = a1->f0xd0_32 << 7;
        if (v10 < 33554432 || a3->f0x30_8 != 3) {
            v9 = (uint32_t)v10;
        } else {
            v9 = sub_144e23920(a3->f0x9c_32);
            if ((uint8_t)v9 != 0) {
                v6 = 1;
                return __tailcall(sub_142f85410(a1, v6));
            }
        }
    }
    if (a2 != NULL && a2->f0x30_8 == 3) {
        v11 = sub_14134c710(a1->f0x28_64, a1->f0x68_32);
        v12 = a2->f0x9c_32;
        v13 = (uint8_t)v11 ^ 1;
        if ((uint8_t)sub_144da28f0(v12) != 0) {
            v14 = a1->f0x150_64;
            if ((v14 >> 50) & 1) {
                v15 = (struct s_14134bfb0_37 *)sub_144da6540(v12);
                if (v15 == NULL) {
                    a1->f0x150_64 = v14 & 0xfffbffffffffffff;
                } else {
                    v16 = (struct s_14134bfb0_38 *)v15->f0x10a8_64;
                    if (v16 == NULL) {
                        a1->f0x150_64 = v14 & 0xfffbffffffffffff;
                    } else if ((v16->f0xcb2_8 & 0x14) == 0) {
                        a1->f0x150_64 = v14 & 0xfffbffffffffffff;
                    }
                }
            }
            if (a1->f0xd8_f32 >= *(float_u *)&g_149e43e78) {
                if ((uint8_t)sub_142f8d910(a1, 0) != 0) {
                    if ((uint8_t)sub_14134c740(a1, 0, 0, (__clobbered_r9 & 0xffffffffffffff00) | 1, 0) != 0) {
                        if ((uint8_t)sub_142f8dab0(a1, a2) != 0) {
                            v6 = 5;
                            return __tailcall(sub_142f85410(a1, v6));
                        }
                    }
                }
                if ((uint8_t)sub_142f8d910(a1, 1) != 0) {
                    v17 = sub_14134c740(a1, 0, v13, (__clobbered_r9 & 0xffffffffffffff00) | 1, 0);
                    if ((uint8_t)v17 != 0) {
                        v18 = a2->f0x9c_32;
                        *(uint32_u *)local_48 = (v17 & 0xffffffffffffff00) | 1;
                        if ((uint8_t)sub_1412c6ec0(v18, 1) == 0) {
                            if (v8 == NULL) {
                                *(uint32_u *)local_48 = 0;
                                v19 = 0;
                                v20 = v18;
                            } else {
                                v21 = VCALL(v8, 93)(v8);
                                v20 = a2->f0x9c_32;
                                *(uint32_u *)local_48 = v21;
                                v19 = sub_142f8de40(v8, v20);
                            }
                        } else {
                            if (v8 == NULL) {
                                v22 = (struct s_14134bfb0_39 *)sub_144da6540(v18);
                                if (v22 == NULL) {
                                    v20 = v18;
                                    goto L_b101;
                                }
                                *(uint32_u *)local_48 = (__clobbered_rcx & 0xffffffffffffff00) | 1;
                                v20 = v18;
                                goto L_b98;
                            }
                            v20 = v18;
                            v19 = sub_142f8de40(v8, v20);
                        }
                        if (*(uint8_t *)local_48 != 0 || (uint8_t)v19 != 0) {
                            v22 = (struct s_14134bfb0_39 *)sub_144da6540(v20);
                            if (v22 != NULL) {
                            L_b98:
                                v23 = (struct s_14134bfb0_44 *)v22->f0x10a8_64;
                                if (v23 != NULL) {
                                    if ((v23->f0xcb2_8 & 0x14) != 0) {
                                        v6 = 6;
                                        return __tailcall(sub_142f85410(a1, v6));
                                    }
                                }
                            }
                            if (*(uint8_t *)local_48 == 0) goto L_b87;
                        L_b101:
                            if ((uint8_t)sub_140bc4670(v20) != 0) {
                                if ((uint8_t)sub_142f8de60(v20) != 0) {
                                    v6 = 17;
                                    return __tailcall(sub_142f85410(a1, v6));
                                }
                            }
                        }
                    L_b87:
                        v24 = *(ptr_u *)&g_14a9b3e18;
                        v25 = v24->f0xe94_32;
                        v26 = (void *)v24->f0xe98_64;
                        *(ptr_u *)local_48 = v26;
                        if ((uint8_t)sub_14014c9a0(v25, v26, 0x626b1b0d) != 0) {
                            v6 = 30;
                            return __tailcall(sub_142f85410(a1, v6));
                        }
                        if ((uint8_t)sub_14014c9a0(v25, *(uint64_u *)local_48, 0x931bb493) != 0) {
                            v6 = 30;
                            return __tailcall(sub_142f85410(a1, v6));
                        }
                        v27 = a2->f0x9c_32;
                        v28 = (struct s_14134bfb0_41 *)sub_141515520(v27);
                        if (v28 == NULL) {
                            v29 = v27;
                        } else {
                            v30 = (struct s_14134bfb0_42 *)sub_144eaa5a0(v28->f0x9c_32);
                            if (v30 == NULL || (v30->f0x11cb_8 & 2) == 0 || (int32_t)v30->f0x11a0_32 < 1) {
                                v29 = v27;
                            } else {
                                v31 = v30->f0x338_32;
                                if (*(int32_u *)((v31 < v30->f0x330_16 ? (uint64_t)v31 * 20 + v30->f0x328_64 : 0) + 12) > 0) {
                                    v29 = v27;
                                } else {
                                    if ((uint8_t)sub_142f8de60(v27) != 0) {
                                        v6 = 17;
                                        return __tailcall(sub_142f85410(a1, v6));
                                    }
                                    v29 = a2->f0x9c_32;
                                }
                            }
                        }
                        v32 = (struct s_14134bfb0_43 *)sub_1450bd950(v29);
                        if (v32 != NULL && v32->f0x2148_64 != 0) {
                            if ((uint8_t)sub_1408d8490(v29, 2000) != 0) {
                                v6 = 25;
                                return __tailcall(sub_142f85410(a1, v6));
                            }
                        }
                    }
                }
                if ((uint8_t)sub_142f8dea0(a1->f0x158_64, a1->f0x3a4_32, a2) != 0) {
                    sub_14384e8e0(a2->f0x9c_32, 1);
                    a1->f0x15d_8 = a1->f0x15d_8 | 4;
                }
            }
            if ((uint8_t)sub_142f8d910(a1, 0) != 0) {
                if ((uint8_t)sub_14134c740(a1, 0, 0, 0, 0) != 0) {
                    v33 = (struct s_14134bfb0_33 *)sub_144da6540(a2->f0x9c_32);
                    if (v33 != NULL) {
                        v34 = (struct s_14134bfb0_34 *)v33->f0x10c8_64;
                        if (v34 != NULL) {
                            if (sub_144de7c70(v34->f0x14f0_32) != 0) {
                                v6 = 27;
                                return __tailcall(sub_142f85410(a1, v6));
                            }
                        }
                    }
                    v35 = *(ptr_u *)&g_14a9b3e18;
                    v36 = v35->f0xe94_32;
                    v37 = (void *)v35->f0xe98_64;
                    *(ptr_u *)local_48 = v37;
                    if ((uint8_t)sub_14014c9a0(v36, v37, 0x4830a7c7) != 0) {
                        v6 = 5;
                        return __tailcall(sub_142f85410(a1, v6));
                    }
                    if ((uint8_t)sub_14014c9a0(v36, *(uint64_u *)local_48, 0x25fdcb4e) != 0) {
                        v6 = 5;
                        return __tailcall(sub_142f85410(a1, v6));
                    }
                    if ((a1->f0x15d_8 & 4) != 0) {
                        ((void (*)(FD_ANYARGS))sub_142f85410)(a1, 29, 78);
                    }
                }
            }
            if ((uint8_t)sub_14134ca50(a1, 1) != 0) {
                v38 = (struct s_14134bfb0_36 *)sub_1450da490(a2->f0x9c_32);
                if (v38 != NULL) {
                    v38->f0x5a_8 = v38->f0x5a_8 | 4;
                }
            }
        }
        v9 = ((int32_t (*)(FD_ANYARGS))sub_14134c740)(a1, 1, v13, 0, 0,   &xmm0);
        if ((uint8_t)v9 != 0) {
            if (!v4) {
                if (((uint32_t)a1->f0x150_64 & 0x2000) != 0) {
                    if ((*(uint8_t *)(v3 + 258) & 8) == 0) goto L_b24;
                    v39 = sub_1412c6ec0(a2->f0x9c_32, 0);
                    if (a3 == NULL || (uint8_t)v39 == 0) goto L_b24;
                    v40 = ((int32_t (*)(FD_ANYARGS))sub_142f8df60)(a3,   &xmm0);
                    if ((uint8_t)v40 == 0) goto L_b24;
                    v41 = ((int32_t (*)(FD_ANYARGS))sub_142f8de60)(a2->f0x9c_32,   &xmm0);
                    if ((uint8_t)v41 == 0) goto L_b24;
                    v6 = 17;
                    return __tailcall(sub_142f85410(a1, v6));
                }
            }
            if (v3 == 0) goto L_b25;
        L_b24:
            if ((*(uint8_t *)(v3 + 261) & 0x20) != 0) goto L_b27;
        L_b25:
            v42 = ((int32_t (*)(FD_ANYARGS))sub_141778450)(a1->f0x158_64, a1->f0x3a4_32,   &xmm0);
            if ((uint8_t)v42 == 0 && (a1->f0x160_8 & 1) != 0) {
                if ((uint8_t)sub_1417796f0(a1->f0x450_64, a1->f0x4a0_32) == 0 && (a1->f0x15d_8 & 0x10) == 0 && v8 != NULL) {
                    if ((a1->f0x150_64 & 0x800000000000000) == 0) {
                        v43 = VCALL(v8, 37)(v8,   &xmm0);
                        if ((uint8_t)v43 != 0) {
                            sub_141bffb50(v8);
                            if ((v8->f0x18_8 & 0x20) != 0) {
                                sub_141c006f0(v8);
                                v8->f0x18_8 = v8->f0x18_8 & 0xdf;
                                sub_142f85410(a1, 30);
                            }
                            ((void (*)(FD_ANYARGS))sub_141c00820)((uint8_t)v8->f0x10_32, v8->f0x28_64,   &xmm0);
                            sub_145752a50(v8);
                        }
                    }
                }
            }
        } else if ((a1->f0x164_8 & 0x20) == 0) goto L_b15;
    L_b27:
        v9 = sub_1412f1570(a1);
        if ((uint8_t)v9 != 0) {
            v9 = ((int32_t (*)(FD_ANYARGS))sub_14134d210)(a1, 0,   &xmm0);
            if ((uint8_t)v9 != 0) {
                v6 = 7;
                return __tailcall(sub_142f85410(a1, v6));
            }
        }
    }
L_b15:
    if (v8 == NULL) {
        return __regs(  v9,   xmm0);
    }
    v44 = VCALL(v8, 123)(v8,   &xmm0);
    if ((uint32_t)v44 != 0) {
        v6 = v44;
        return __tailcall(sub_142f85410(a1, v6));
    }
    v9 = sub_14134ca50(a1, 1);
    if ((uint8_t)v9 != 0 && (v8->f0x1b_8 & 0x10) != 0) {
        v6 = 3;
        return __tailcall(sub_142f85410(a1, v6));
    }
    return __regs(  v9,   xmm0);
}
