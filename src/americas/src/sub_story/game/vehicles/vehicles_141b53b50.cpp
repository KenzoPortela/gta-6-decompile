#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141b53b50.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_14000ae60.h"
#include "americas/src/sub_story/game/audio/audio_14003c8e0.h"
#include "americas/src/sub_story/game/physics/physics_140051d40.h"
#include "americas/src/sub_story/game/audio/audio_140074070.h"
#include "americas/src/sub_story/game/task/ai_140080df0.h"
#include "americas/src/sub_story/game/renderer/renderer_1400b1dd0.h"
#include "americas/src/sub_story/game/renderer/renderer_1400b28f0.h"
#include "americas/src/sub_story/game/scene/scene_1400ff260.h"
#include "americas/src/sub_story/game/renderer/renderer_1400ff5d0.h"
#include "americas/src/sub_story/game/physics/physics_1401d85a0.h"
#include "americas/src/sub_story/game/peds/peds_14020ab20.h"
#include "americas/src/sub_story/game/task/ai_1403c8350.h"
#include "americas/src/sub_story/game/camera/camera_140531240.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140543a00.h"
#include "americas/src/sub_story/game/peds/peds_140544050.h"
#include "americas/src/sub_story/game/text/text_140545db0.h"
#include "americas/src/sub_story/game/peds/peds_140b06e80.h"
#include "americas/src/sub_story/game/network/network_140d63820.h"
#include "americas/src/sub_story/game/control/control_140dcdec0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1410929b0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141137480.h"
#include "americas/src/sub_story/game/camera/camera_1412ea570.h"
#include "americas/src/sub_story/game/task/ai_1412eb360.h"
#include "americas/src/sub_story/game/peds/peds_1413124e0.h"
#include "americas/src/sub_story/game/scene/scene_14132ff90.h"
#include "americas/src/sub_story/game/camera/camera_14134ccb0.h"
#include "americas/src/sub_story/game/renderer/renderer_1417773b0.h"
#include "americas/src/sub_story/game/camera/camera_14182ceb0.h"
#include "americas/src/sub_story/game/audio/audio_1418bc7d0.h"
#include "americas/src/sub_story/game/script/script_141972850.h"
#include "americas/src/sub_story/game/vfx/vfx_141aeec30.h"
#include "americas/src/sub_story/game/vfx/vfx_141aeedc0.h"
#include "americas/src/sub_story/game/camera/camera_142f791f0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1432edf20.h"
#include "americas/src/sub_story/game/camera/camera_1440b7020.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/peds/peds_144da28f0.h"
#include "americas/src/sub_story/game/peds/peds_144eaa5a0.h"
#include "americas/src/sub_story/game/peds/peds_144f3e760.h"
#include "americas/src/sub_story/game/stats/stats_144fc2ca0.h"
#include "americas/src/sub_story/game/scene/scene_1450d8ed0.h"
#include "americas/src/sub_story/game/peds/peds_1450e0d10.h"
#include "americas/src/sub_story/game/camera/camera_1450e1520.h"
#include "americas/src/sub_story/game/camera/camera_1450e1570.h"
#include "americas/src/sub_story/game/peds/peds_14546d520.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"
#include "americas/src/sub_story/game/peds/peds_1456c8380.h"
#include "americas/src/sub_story/game/audio/audio_1457c27c0.h"
#include "americas/src/sub_story/game/task/ai_145d24e00.h"
#include "americas/src/sub_story/game/renderer/renderer_145ed1130.h"
#include "americas/src/sub_story/game/task/ai_1403b4de0.h"

void class_1463b57f0::vf132()
{
    struct class_1463b57f0 *self = this;
    struct s_141b53b50_33 *v1, *v2, *v67, *v88;
    struct s_141b53b50_34 *v3, *v66;
    uint8_t v4, v39, v40, v42, v46;
    bool v5;
    uint32_t v6, v7, v17, v20, v21, v33, v36, v44, v45, v60, v65, v72, v74, v77, v78, v85, v87;
    struct s_141b53b50_35 *v8;
    struct s_141b53b50_36 *v9;
    struct s_141138570_0 *v10;
    struct s_141b53b50_37 *v11;
    uint64_t v12, v13, v14, v15, v16, v22, v23, v24, v25, v26, v27, v28, v30, v31, v34, v38, v41, v43,
        v47, v48, v49, v54, v55, v62, v63, v70, v75, v82, v83, v84, v89, v90;
    struct s_1456c8380_0 *v18;
    uint128_t v19;
    void *v29, *v32, *v35, *v50, *v79, *v80;
    struct s_1432edf20_1 *v37;
    struct s_141b53b50_43 *v51;
    struct s_141b53b50_44 *v52, *v53;
    struct s_141b53b50_45 *v56;
    struct s_141b53b50_42 *v57, *v61;
    struct s_141b53b50_41 *v58, *v59;
    struct s_141b53b50_46 *v64;
    struct s_14132ff90_0 *v68;
    struct s_141b53b50_47 *v69;
    struct s_141b53b50_50 *v71;
    struct s_141b53b50_51 *v73;
    struct s_141b53b50_53 *v76;
    struct s_141b53b50_54 *v81;
    struct s_1413141a0_2 *v86;
    uint8_t local_268[8];
    uint32_t local_25c;
    uint8_t local_258[8];
    uint8_t local_24c[12];
    uint32_t local_23c;
    uint8_t local_238[20];
    uint8_t local_218[40];
    uint8_t local_1f0[160];
    uint8_t local_150[224];

    v1 = (struct s_141b53b50_33 *)self->f0x28_64;
    v2 = (struct s_141b53b50_33 *)sub_14134d000(self);
    v3 = (struct s_141b53b50_34 *)self->f0x2238_64;
    if (((v3 == NULL) | (v1 == NULL)) != 0) {
        return;
    }
    if (v1->f0x30_8 != 3) {
        return;
    }
    v4 = (uint8_t)sub_144da28f0(v1->f0x9c_32);
    v5 = v2 == NULL;
    if (v5) {
        v6 = v4;
    } else if (v2->f0x30_8 != 2) {
        v6 = v4;
    } else if ((uint32_t)sub_1417785e0(((struct s_1403c5e10_32 *)(v3)), 0) != 2) {
        v6 = v4;
    } else {
        v7 = (uint8_t)((int32_t (*)(FD_ANYARGS))sub_140d63820)(v2, 0)   != 0 ? (uint32_t)((uint64_t)v4 + 4) : (uint32_t)v4;
        v8 = (struct s_141b53b50_35 *)sub_14134cfa0(((struct class_1463b5c60 *)(self)), 0);
        if (v8 == NULL || v8->f0x30_8 != 4) {
            v8 = NULL;
        } else {
            v9 = (struct s_141b53b50_36 *)sub_144eaa5a0(v8->f0x9c_32);
            if (v9 != NULL) {
                v10 = (struct s_141138570_0 *)v9->f0x28_64;
                if (v10 != NULL) goto L_b15;
            }
        }
        v11 = (struct s_141b53b50_37 *)sub_14182ceb0(((struct s_1400016d0_33 *)(self->f0x28_64)), ((struct s_14006a130_0 *)(self->f0x80_64)));
        if (v11 == NULL) {
            v10 = NULL;
        } else if (((uint8_t (*)(FD_ANYARGS))VCALL(v11, 0))(v11, 0x4dd307d3)   == 0) {
            v10 = NULL;
        } else {
            v10 = (struct s_141138570_0 *)v11->f0x78_64;
            *(uint128_u *)(((char *)((void *)self)) + 0x28c8) = *(uint128_u *)(((char *)((void *)v11)) + 32);
        }
    L_b15:
        if (v10 == NULL) {
            v10 = (struct s_141138570_0 *)self->f0x29e8_64;
        }
        if (v10 == NULL) {
            v6 = v7;
        } else {
            sub_1450e1570(((struct s_1410105f0_0 *)(local_218)), v10, v1);
            v12 = sub_141092ec0(((struct s_1403504e0_0 *)(local_218)));
            *(uint32_u *)&local_150[212] = 0;
            *(uint64_u *)&local_24c[4] = v12;
            v13 = *(uint64_u *)&local_150[216];
            if (v13 != 0) {
                sub_144d9c130(v13);
            }
            *(uint32_u *)&local_150[208] = 0;
            *(uint64_u *)&local_150[216] = 0;
            *(uint32_u *)&local_150[180] = 0;
            v14 = *(uint64_u *)&local_150[184];
            if (v14 != 0) {
                sub_144d9c130(v14);
            }
            if (*(uint64_u *)&local_24c[4] == 0) {
                v6 = v7;
            } else {
                sub_1450e1440(((struct s_1408f7fa0_0 *)(local_218)), 0);
                *(uint32_u *)&local_218[16] = 0;
                *(ptr_u *)&local_218[32] = local_1f0;
                *(uint64_u *)&local_218[24] = 6;
                *(ptr_u *)&local_1f0[152] = local_150;
                *(uint64_u *)&local_1f0[144] = 6;
                if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                    sub_1455db994();
                }
                v15 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5192;
                v16 = *(uint64_u *)v15;
                if (v16 == 0) {
                    *(uint64_u *)&local_150[144] = 0;
                }
                if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                    sub_1455db994();
                    v16 = *(uint64_u *)v15;
                }
                if (v16 == 0) {
                    *(uint32_u *)&local_150[152] = 0;
                }
                *(uint32_u *)&local_150[156] = 3;
                *(uint16_u *)&local_150[160] = 0;
                *(uint8_t *)&local_150[162] = 0;
                if (self->f0x29d0_64 != 0 && self->f0x29d8_64 != 0) {
                    v17 = *(uint32_u *)&local_1f0[148];
                    v18 = ((struct s_140532c90_32 *)(*(ptr_u *)&local_1f0[152]));
                    v19 = *(uint128_u *)&self->f0x29d0_64;
                    *(ptr_u *)local_268 = v18;
                    *(uint128_t *)local_238 = v19;
                    *(uint32_u *)&local_238[16] = 0;
                    if ((uint8_t)sub_140545db0(v17, v18, ((struct s_1401eb240_34 *)(local_238))) == 0) {
                        if (v17 == *(uint32_u *)&local_1f0[144]) {
                            v20 = (v17 > 1 ? v17 >> 1 : 1) + v17;
                            *(ptr_u *)local_258 = local_150;
                            local_25c = v20;
                            if (v20 < 7) {
                                v21 = v17;
                            } else {
                                v22 = local_25c;
                                v23 = sub_144d9c140(8, (v22 << 3) + (v22 << 4));
                                v21 = *(uint32_u *)&local_1f0[148];
                                v24 = *(uint64_u *)&local_1f0[152];
                                *(uint64_u *)local_258 = v23;
                                *(uint64_u *)local_268 = v24;
                            }
                            if (v21 != 0) {
                                *(uint64_u *)local_268 = *(uint64_u *)local_268 + 16;
                                v25 = v21;
                                v26 = (v25 << 3) + (v25 << 4);
                                v27 = 0;
                                do {
                                    v28 = *(uint64_u *)local_258 + v27;
                                    if (v28 != 0) {
                                        v29 = *(ptr_u *)local_258;
                                        v30 = *(uint64_u *)local_268 + v27;
                                        *(uint128_u *)v28 = *(uint128_u *)(v30 - 16);
                                        *(uint32_u *)(((char *)(v29)) + v27 + 16) = *(uint32_u *)v30;
                                    }
                                    v27 = v27 + 24;
                                } while (v26 != v27);
                                *(uint64_u *)local_268 = *(uint64_u *)&local_1f0[152];
                            }
                            v31 = *(uint64_u *)local_268;
                            if (((v31 == 0) | ((uint64_t)local_150 == v31)) == 0) {
                                sub_144d9c130(*(uint64_u *)local_268);
                            }
                            v32 = *(ptr_u *)local_258;
                            v33 = local_25c;
                            *(ptr_u *)&local_1f0[152] = v32;
                            *(uint32_u *)&local_1f0[144] = v33;
                            v34 = *(uint32_u *)&local_1f0[148];
                        } else {
                            v34 = v17;
                            v32 = *(ptr_u *)local_268;
                        }
                        *(uint32_u *)&local_1f0[148] = v34 + 1;
                        if (v32 != NULL) {
                            v35 = ((char *)(v32)) + (uint64_t)(uint32_t)v34 * 24;
                            *(uint128_u *)v35 = *(uint128_t *)local_238;
                            *(uint32_u *)(((char *)(v35)) + 16) = *(uint32_u *)&local_238[16];
                        }
                    }
                }
                v36 = self->f0x29e0_32;
                if (v36 != 0) {
                    v37 = (struct s_1432edf20_1 *)sub_144f3f020(v1->f0x9c_32);
                    if (v37 != NULL) {
                        sub_1432edf20(((struct s_1403dfed0_0 *)(local_218)), v37, v36);
                    }
                }
                v38 = sub_1450e1330(v10, 129);
                if ((uint8_t)v38 != 0) {
                    v39 = self->f0x2940_8 & 0xbf;
                    self->f0x2940_8 = v39;
                    v40 = v39;
                } else {
                    v41 = sub_1450e1330(v10, 156);
                    if ((uint8_t)v41 == 0) {
                        v40 = self->f0x2940_8;
                    } else {
                        v42 = self->f0x2940_8 & 0xbf;
                        self->f0x2940_8 = v42;
                        v40 = v42;
                    }
                }
                v43 = *(uint64_u *)&local_24c[4];
                v44 = 2 - (uint32_t)((v40 & 0x40) == 0);
                local_25c = v44;
                sub_140544050(((void *)(v43)), ((struct s_140070be0_0 *)(local_238)), v44, v1, ((uint64_t)(v8)), ((uint64_t)(local_218)));
                v45 = *(uint32_u *)local_238;
                self->f0x28d8_32 = v45;
                *(uint32_u *)local_268 = v45;
                v46 = (uint8_t)sub_141972850(v45);
                *(uint8_t *)local_258 = v46;
                if (v46 == 0) {
                    if ((uint8_t)sub_140543f80(*(uint32_u *)local_268) == 0) goto L_b70;
                }
                v47 = ((uint64_t)(sub_1450e1520(v1->f0x9c_32)));
                v48 = sub_141138570(v10, v1, 0);
                v49 = (uint32_t)v48;
                if (v47 != 0) {
                    v50 = (void *)(v47 + 136);
                    if ((uint32_t)v48 != -1) {
                        if ((int32_t)v48 < 0 || ((uint32_t)((uint64_t)1551 >> ((uint8_t)v48 & 0x3f)) & 1) == 0) {
                            v51 = (struct s_141b53b50_43 *)&g_14ab6c948;
                        } else {
                            v51 = ((struct s_141b53b50_43 *)(((char *)(v50)) + (int64_t)*(int32_u *)(g_14670ec90 + (v49 << 2)) * 40));
                        }
                        v52 = (struct s_141b53b50_44 *)v51->f0x8_64;
                        v53 = v52 != NULL ? v52 : (struct s_141b53b50_44 *)&g_14ab6c9c8;
                        if (v53->f0x0_64 == 0 || v53->f0x8_64 == 0) {
                            if ((uint8_t)sub_144fc2ca0(v53->f0x10_32) != 0) {
                                self->f0x28dc_32 = v49;
                                goto L_b70;
                            }
                        }
                    }
                    v54 = sub_141138570(v10, v1, 1);
                    if ((uint32_t)v54 == -1) goto L_b70;
                    v55 = (uint32_t)v54;
                    if ((int32_t)v54 < 0 || ((uint32_t)((uint64_t)1551 >> ((uint8_t)v54 & 0x3f)) & 1) == 0) {
                        v56 = (struct s_141b53b50_45 *)&g_14ab6c948;
                    } else {
                        v56 = ((struct s_141b53b50_45 *)(((char *)(v50)) + (int64_t)*(int32_u *)(g_14670ec90 + (v55 << 2)) * 40));
                    }
                    v57 = (struct s_141b53b50_42 *)v56->f0x8_64;
                } else {
                    if ((uint32_t)v48 != -1) {
                        v58 = ((struct s_14020bbd0_32 *)(*(ptr_u *)&g_14ab6c950));
                        v59 = v58 != NULL ? v58 : (struct s_141b53b50_41 *)&g_14ab6c9c8;
                        if (v59->f0x0_64 == 0 || v59->f0x8_64 == 0) {
                            if ((uint8_t)sub_144fc2ca0(v59->f0x10_32) != 0) {
                                self->f0x28dc_32 = v49;
                                goto L_b70;
                            }
                        }
                    }
                    v60 = (uint32_t)sub_141138570(v10, v1, 1);
                    if (v60 == -1) goto L_b70;
                    v57 = ((struct s_14020bbd0_32 *)(*(ptr_u *)&g_14ab6c950));
                    v55 = v60;
                }
                v61 = v57 != NULL ? v57 : (struct s_141b53b50_42 *)&g_14ab6c9c8;
                if (v61->f0x0_64 == 0 || v61->f0x8_64 == 0) {
                    if ((uint8_t)sub_144fc2ca0(v61->f0x10_32) != 0) {
                        self->f0x28dc_32 = v55;
                    }
                }
            L_b70:
                if (self->f0x28dc_32 == -1) {
                    self->f0x28dc_32 = (uint32_t)sub_1411385d0(((void *)(*(uint64_u *)&local_24c[4])), local_25c, 0);
                }
                if (*(uint8_t *)local_258 == 0) {
                    v6 = (uint8_t)sub_140543f80(*(uint32_u *)local_268) != 0 ? v7 + 256 : v7;
                } else {
                    v6 = v7 | 0x80;
                }
                *(uint32_u *)&local_1f0[148] = 0;
                v62 = *(uint64_u *)&local_1f0[152];
                if ((uint64_t)local_150 != v62 && v62 != 0) {
                    sub_144d9c130(v62);
                }
                *(uint32_u *)&local_1f0[144] = 6;
                *(uint64_u *)&local_1f0[152] = 0;
                *(uint32_u *)&local_218[28] = 0;
                v63 = *(uint64_u *)&local_218[32];
                if ((uint64_t)local_1f0 != v63 && v63 != 0) {
                    sub_144d9c130(v63);
                }
            }
        }
    }
    v64 = (struct s_141b53b50_46 *)((struct class_1463b4f30 *)(self))->sub_1457c27c0(v6);
    if (v64 == NULL) {
        return;
    }
    v65 = v3->f0x100_32;
    v66 = (struct s_141b53b50_34 *)self->f0x2238_64;
    v67 = (v65 >> 18) & 1 ? v1 : v2;
    if ((v66 == NULL || (v66->f0x100_8 & 0x20) == 0) && v67 != NULL) {
        v68 = (struct s_14132ff90_0 *)sub_1450da490(v67->f0x9c_32);
        if (v68 != NULL) {
            if ((uint8_t)sub_14132ff90(v68) != 0) {
                v69 = (struct s_141b53b50_47 *)sub_1418bcb80(v68);
                if (v69 != NULL) {
                    if ((v69->f0x41_8 & 8) != 0) {
                        if ((uint8_t)sub_140b081e0(v2, 0) != 0) {
                            v70 = 0;
                            goto L_b117;
                        }
                    }
                    v71 = ((struct s_1401004e0_36 *)(*(ptr_u *)&g_14ab7f988));
                    sub_141aeedc0(v69, &local_23c, v1, v2);
                    v70 = ((uint64_t)(sub_1400ff260(((struct s_1400262f0_0 *)(v71->f0x8_64)), v71->f0x10_16, local_23c)));
                L_b117:
                    v72 = v69->f0xe8_32;
                    if (v72 == 0) goto L_b92;
                    v64->f0x94_32 = v72;
                    v73 = (struct s_141b53b50_51 *)sub_144f3f020(v67->f0x9c_32);
                    if (v73 == NULL) goto L_b92;
                    v74 = *(uint32_u *)(((char *)(sub_140081ac0(((struct s_14156c390_33 *)(v73->f0x30_64)), ((void *)(v73->f0x40_64)), v69->f0xe8_32))) + 8);
                    v75 = (uint64_t)v74 & 0x1ffff;
                    if (v75 == 0x1ffff) goto L_b92;
                    v76 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v74 >> 17) & 0x1f) << 3))));
                    if (v76 == NULL) goto L_b92;
                    v77 = *(uint32_u *)(v76->f0x28_64 + (v75 << 2));
                    if (((v77 >> 17) & 0x3ff) != v74 >> 22) goto L_b92;
                    v78 = v76->f0x30_32;
                    if ((v77 & v78) != v78) goto L_b92;
                    v79 = (void *)v76->f0x0_64;
                    if (v79 == NULL) goto L_b92;
                    v80 = ((char *)(v79)) + (uint32_t)v75 * v76->f0x8_32;
                    sub_1440b7020(v69, local_218, v1, v2);
                    v81 = ((struct s_14000b830_32 *)(*(ptr_u *)(((char *)(v80)) + 32)));
                    if (v81 != NULL) {
                        v82 = v81->f0x60_64;
                    } else {
                        v82 = 0;
                    }
                    v83 = *(uint64_u *)local_218;
                    if (((v82 != v83) & (v83 != 0)) != 0) goto L_b92;
                    sub_142f79d90(((struct class_1463b5c60 *)(self)), ((struct s_1400016d0_33 *)(v80)));
                    goto L_b92;
                }
            }
        }
    }
    if ((self->f0x10_8 & 1) == 0) {
        v70 = 0;
        v69 = NULL;
    } else if ((v65 & 0x40000) == 0) {
        v70 = 0;
        v69 = NULL;
    } else {
        v84 = self->vt->vf10(self);
        if (v84 != 0) {
            sub_140dcf0a0(local_218, ((void *)(v84)), v1);
            v85 = *(uint32_u *)local_218;
            if (v85 != 0) {
                v64->f0x94_32 = v85;
            }
        }
        v70 = 0;
        v69 = NULL;
    }
L_b92:
    v86 = (struct s_1413141a0_2 *)sub_14134cfa0(((struct class_1463b5c60 *)(self)), (self->f0x2940_8 & 2) >> 1);
    if (v70 == 0 && v86 != NULL) {
        if ((uint8_t)sub_1412eb360(v2, v1, 0) != 0) {
            v70 = 0;
        } else if (((uint8_t (*)(FD_ANYARGS))self->vt->vf98)(self, 0)   == 0) {
            v70 = ((uint64_t)(sub_14546d520(v86)));
        } else {
            v70 = ((uint64_t)(sub_141314150(v86)));
        }
    }
    v87 = v3->f0x100_32 & 0x40000;
    *(uint128_t *)local_218 = 0;
    v88 = (struct s_141b53b50_33 *)(v5 ? (uint64_t)v1 : (v87 != 0 ? (uint64_t)v2 : (uint64_t)v1));
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    if (*(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5192) == 0) {
        *(uint32_u *)local_24c = 0;
    }
    v89 = sub_145d24e00(self, ((struct s_140003fc0_0 *)(local_218)), ((uint64_t)(local_24c)), v88, ((uint64_t)(v86)), v70, ((uint64_t)(v69)));
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    sub_145ed1130(((struct s_145ed1130_0 *)(v64)), ((struct s_1400095e0_32 *)(local_218)), local_24c);
    if ((int32_t)v89 >= 1 && v88->f0x30_8 == 3) {
        if ((uint8_t)sub_1412ea570(((struct class_1463b5c60 *)(self)), v88) != 0) {
            v64->f0x71_8 = v64->f0x71_8 | 2;
        }
    }
    if (self->f0x29d0_64 != 0 && self->f0x29d8_64 != 0) {
        *(uint128_u *)(((char *)((void *)v64)) + 152) = *(uint128_u *)&self->f0x29d0_64;
    }
    *(uint32_u *)&local_218[4] = 0;
    v90 = *(uint64_u *)&local_218[8];
    if (v90 != 0) {
        sub_144d9c130(v90);
    }
    return;
}
