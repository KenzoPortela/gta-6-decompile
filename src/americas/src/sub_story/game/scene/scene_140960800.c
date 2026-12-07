#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_140960800.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_140003a10.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1400063f0.h"
#include "americas/src/sub_story/game/audio/audio_1400095e0.h"
#include "americas/src/sub_story/game/camera/camera_14002cac0.h"
#include "americas/src/sub_story/game/camera/camera_14002cb00.h"
#include "americas/src/sub_story/game/renderer/renderer_14002cd70.h"
#include "americas/src/sub_story/game/vfx/vfx_14002dab0.h"
#include "americas/src/sub_story/game/renderer/renderer_14002eb40.h"
#include "americas/src/sub_story/game/physics/physics_140037fc0.h"
#include "americas/src/sub_story/game/physics/physics_140039400.h"
#include "americas/src/sub_story/game/scene/scene_1400716e0.h"
#include "americas/src/sub_story/game/renderer/renderer_140103a80.h"
#include "americas/src/sub_story/game/renderer/renderer_140103c40.h"
#include "americas/src/sub_story/game/physics/physics_1401044c0.h"
#include "americas/src/sub_story/game/renderer/renderer_14010a630.h"
#include "americas/src/sub_story/game/physics/physics_14015bd30.h"
#include "americas/src/sub_story/game/renderer/renderer_14019b410.h"
#include "americas/src/sub_story/game/physics/physics_1402c16c0.h"
#include "americas/src/sub_story/game/network/network_1403dc2f0.h"
#include "americas/src/sub_story/game/scene/scene_140a85330.h"
#include "americas/src/sub_story/game/physics/physics_14102e0c0.h"
#include "americas/src/sub_story/game/physics/physics_14102e1a0.h"
#include "americas/src/sub_story/game/audio/audio_1414b2d80.h"
#include "americas/src/sub_story/game/script/script_141f970a0.h"
#include "americas/src/sub_story/game/camera/camera_144e24ee0.h"
#include "americas/src/sub_story/game/peds/peds_14540c4c0.h"
#include "americas/src/sub_story/game/physics/physics_1454357e0.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"
#include "americas/src/sub_story/game/task/ai_145647140.h"

void sub_140960800(struct s_140960800_0 *a1, struct s_140960800_1 *a2)
{
    uint64_t rbp;
    uint64_t r15;
    uint64_t r14;
    uint64_t r13;
    uint64_t r12;
    uint64_t rsi;
    uint64_t rdi;
    uint64_t rbx;
    uint8_t v1, v25, v32, v33, v35, v39, v50, v67;
    uint64_t v2, v4, v5, v6, v7, v10, v12, v14, v15, v16, v18, v19, v37, v54, v57, v58, v62, v63, v71,
        v72, v73, v74, v75, v79, v84, v85;
    uint32_t v3, v11, v17, v20, v22, v24, v27, v28, v29, v66, v70, v77, v81, v83;
    void *v8, *v9, *v41, *v43, *v48, *v52, *v53, *v59, *v64, *v65, *v69, *v78, *v80;
    struct s_140960800_33 *v13;
    struct s_140960800_37 *v21;
    struct s_140960800_39 *v23;
    uint16_t v26, v47, v49, v51, v60, v68;
    struct s_140960800_40 *v30;
    struct s_140960800_41 *v31;
    struct s_140960800_42 *v34;
    struct s_140960800_43 *v36;
    struct s_140960800_44 *v38;
    struct s_140960800_45 *v40;
    struct s_140960800_46 *v42;
    struct s_140960800_47 *v44;
    struct s_140960800_48 *v45;
    struct s_140960800_49 *v46;
    struct s_140960800_53 *v55;
    struct s_140960800_50 *v56;
    struct s_140960800_55 *v61;
    v256_t v76;
    struct s_140103c40_1 *v82;
    struct s_140960800_60 *v86;
    uint8_t local_f8[8];
    uint8_t local_f0[88];
    uint8_t local_98[88];
    uint64_t local_40;
    uint64_t local_38;
    uint64_t local_30;
    uint64_t local_28;
    uint64_t local_20;
    uint64_t local_18;
    uint64_t local_10;
    uint64_t local_8;

    local_8 = rbp;
    local_10 = r15;
    local_18 = r14;
    local_20 = r13;
    local_28 = r12;
    local_30 = rsi;
    local_38 = rdi;
    local_40 = rbx;
    a1->f0x78_32 = a2->f0x10_32;
    v1 = a1->f0x83_8;
    v2 = (r15 & 0xffffffffffffff00) | v1;
    a1->f0x83_8 = 1;
    v3 = a1->f0xc_32;
    if (v3 != 0) {
        *(uint8_t *)&local_98[87] = v1;
        v4 = ((uint64_t)v3 * 40 + 15) & 0xfffffffffffffff0;
        __chkstk();
        v5 = (uint64_t)local_f8 - v4;
        v6 = (uint64_t)v3 << 3;
        *(uint64_u *)&local_f0[80] = v5;
        v7 = (v6 + 15) & 0xfffffffffffffff0;
        __chkstk();
        *(ptr_u *)&local_f0[56] = a1;
        v8 = (void *)a1->f0x10_64;
        v9 = (void *)*(uint64_t __seg_gs *)0x58;
        *(ptr_u *)&local_f0[32] = v8 + v6;
        v10 = *(uint64_u *)v9;
        *(uint32_u *)&local_98[64] = 0;
        *(uint64_u *)&local_f0[72] = v10 + 4840;
        *(uint64_u *)&local_98[48] = v10 + 4976;
        *(uint64_u *)&local_98[24] = v10 + 4842;
        *(uint64_u *)&local_98[32] = v10 + 5176;
        v11 = 0;
        v12 = v5 - v7;
        do {
            v13 = *(ptr_u *)v8;
            v14 = v13->f0x0_64;
            if (v14 == 0) goto continue_b20;
            *(uint64_u *)&local_98[56] = v14;
            v2 = a2->f0x10_32;
            *(uint64_u *)&local_98[40] = v13->f0x18_16;
            v15 = VCALL(a2, 22)(a2);
            *(uint32_u *)&local_98[68] = v11;
            if ((uint8_t)v15 == 0) {
                v16 = 0xffff000000000000;
            } else {
                v17 = v13->f0x1c_32;
                if (v17 == 0) {
                    v16 = 0xffff000000000000;
                } else {
                    sub_14002cac0(*(uint64_u *)(*(uint64_u *)(a2->f0x1a8_64 + 24) + 24), local_98, v17);
                    if (*(uint8_t *)local_98 != 0) {
                        v16 = 0xffff000000000000;
                    } else {
                        v18 = sub_14010a630(a2, v17);
                        sub_14540c4c0(a2, local_98, (uint32_t)v18);
                        v2 = *(uint64_u *)local_98;
                        *(uint64_u *)&local_98[40] = v2 >> 32;
                        v16 = v2 & 0xffff000000000000;
                    }
                }
            }
            v19 = *(uint64_u *)(*(uint64_u *)&g_14abbf348 + 40) + ((uint32_t)(uint16_t)v2 << 4);
            if (*(uint16_u *)(v19 + 8) != (uint16_t)(v2 >> 16)) {
                sub_140a85330(v13, a2);
                v20 = *(uint32_u *)&local_98[68];
                *(ptr_u *)(v12 + ((uint64_t)v20 << 3)) = v13;
                v11 = v20 + 1;
            } else {
                v21 = *(ptr_u *)v19;
                if (v21 == NULL) {
                    sub_140a85330(v13, a2);
                    v22 = *(uint32_u *)&local_98[68];
                    *(ptr_u *)(v12 + ((uint64_t)v22 << 3)) = v13;
                    v11 = v22 + 1;
                } else {
                    v23 = *(ptr_u *)(v21->f0x8_64 + 32);
                    if (v23 == NULL) {
                        sub_140a85330(v13, a2);
                        v24 = *(uint32_u *)&local_98[68];
                        *(ptr_u *)(v12 + ((uint64_t)v24 << 3)) = v13;
                        v11 = v24 + 1;
                    } else {
                        v25 = v23->f0x10_8;
                        *(uint64_u *)&local_f0[40] = v16;
                        *(uint64_u *)&local_f0[48] = (uint16_t)v2;
                        if (v25 == 6 && *(uint16_u *)&local_98[40] != 0xfffe) {
                            v26 = (uint16_t)sub_1403dc2f0(v21, *(uint64_u *)&local_98[40]);
                            if (v26 == 0xffff) {
                                sub_140a85330(v13, a2);
                                v27 = *(uint32_u *)&local_98[68];
                                *(ptr_u *)(v12 + ((uint64_t)v27 << 3)) = v13;
                                v11 = v27 + 1;
                                goto continue_b20;
                            }
                            if (v26 >= v23->f0x9a_16) {
                                sub_140a85330(v13, a2);
                                v28 = *(uint32_u *)&local_98[68];
                                *(ptr_u *)(v12 + ((uint64_t)v28 << 3)) = v13;
                                v11 = v28 + 1;
                                goto continue_b20;
                            }
                            if (*(uint64_u *)(v23->f0x70_64 + ((uint64_t)v26 << 3)) == 0) {
                                sub_140a85330(v13, a2);
                                v29 = *(uint32_u *)&local_98[68];
                                *(ptr_u *)(v12 + ((uint64_t)v29 << 3)) = v13;
                                v11 = v29 + 1;
                                goto continue_b20;
                            }
                        }
                        v30 = *(ptr_u *)&local_98[56];
                        if ((v30->f0x1a_8 & 0x20) != 0) {
                            v31 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                            v32 = v31->f0x8_8;
                            if (v32 != 0) {
                                v33 = v32;
                            } else {
                                sub_1455db994();
                                v34 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                                v35 = v34->f0x8_8;
                                if (v35 != 0) {
                                    v33 = v35;
                                } else {
                                    sub_1455db994();
                                    v36 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                                    v33 = v36->f0x8_8;
                                }
                            }
                            if (*(uint16_u *)*(uint64_u *)&local_f0[72] != 0) {
                                v37 = 0xffffffff;
                            } else {
                                if (v33 == 0) {
                                    sub_1455db994();
                                }
                                if (*(uint16_u *)*(uint64_u *)&local_98[48] == 0) {
                                    sub_1400716e0(&g_14a95deb8);
                                }
                                v38 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                                v39 = v38->f0x8_8;
                                if (v39 != 0) {
                                    v33 = v39;
                                } else {
                                    sub_1455db994();
                                    v40 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                                    v33 = v40->f0x8_8;
                                }
                                v41 = *(ptr_u *)&local_98[48];
                                *(uint16_u *)v41 = *(uint16_u *)v41 + 1;
                                v42 = (struct s_140960800_46 *)v30->f0x38_64;
                                if (v42 == NULL) {
                                    v37 = 0xffffffff;
                                } else {
                                    *(ptr_u *)&local_98[16] = v42;
                                    v43 = (void *)*(uint64_t __seg_gs *)0x58;
                                    *(uint64_u *)&local_98[72] = v42->f0xa8_64;
                                    v44 = *(ptr_u *)v43;
                                    *(uint64_u *)&local_f0[64] = v12;
                                    v37 = 0;
                                    v45 = (void *)v44 + 4848;
                                    for (;;) {
                                        if (v33 == 0) {
                                            sub_1455db994();
                                            v46 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                                            v33 = v46->f0x8_8;
                                        }
                                        v47 = *(uint16_u *)*(uint64_u *)&local_98[24];
                                        if (v37 >= v47) {
                                            if (v33 == 0) {
                                                sub_1455db994();
                                                v48 = *(ptr_u *)&local_98[24];
                                                v49 = *(uint16_u *)v48;
                                                v50 = *(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8);
                                                *(uint16_u *)v48 = (uint32_t)v49 + 1;
                                                if (v50 != 0) {
                                                    v51 = v49;
                                                } else {
                                                    sub_1455db994();
                                                    v51 = v49;
                                                }
                                            } else {
                                                *(uint16_u *)*(uint64_u *)&local_98[24] = v47 + 1;
                                                v51 = v47;
                                            }
                                            v52 = (void *)*(uint64_t __seg_gs *)0x58;
                                            v53 = *(ptr_u *)(*(uint64_u *)&local_98[16] + 168);
                                            v54 = *(uint64_u *)v52 + ((uint32_t)v51 << 4);
                                            *(ptr_u *)(v54 + 4848) = v53;
                                            *(uint16_u *)(v54 + 4856) = 1;
                                            sub_1400716e0(v53 + 8);
                                            v55 = *(ptr_u *)(v52 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                                            v33 = v55->f0x8_8;
                                            v37 = v51;
                                            v12 = *(uint64_u *)&local_f0[64];
                                            break;
                                        }
                                        if (v33 == 0) {
                                            sub_1455db994();
                                            v56 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                                            v33 = v56->f0x8_8;
                                        }
                                        v12 = *(uint64_u *)&local_f0[64];
                                        if (v45->f0x0_64 == *(uint64_u *)&local_98[72]) {
                                            v45->f0x8_16 = v45->f0x8_16 + 1;
                                            break;
                                        }
                                        v37 = v37 + 1;
                                        v45 = (void *)v45 + 16;
                                    }
                                    v30 = *(ptr_u *)&local_98[56];
                                }
                            }
                            v57 = *(uint64_u *)(v30->f0x38_64 + 176);
                            if (v33 == 0) {
                                *(uint64_u *)&local_98[72] = v57;
                                sub_1455db994();
                                v57 = *(uint64_u *)&local_98[72];
                            }
                            if (*(uint16_u *)*(uint64_u *)&local_f0[72] == 0) {
                                if ((int32_t)v37 >= 0) {
                                    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                                        *(uint64_u *)&local_98[72] = v57;
                                        sub_1455db994();
                                        v57 = *(uint64_u *)&local_98[72];
                                    }
                                    v58 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + ((uint64_t)(uint32_t)v37 << 4);
                                    v59 = (void *)(v58 + 4856);
                                    v60 = *(uint16_u *)v59;
                                    *(uint16_u *)v59 = v60 - 1;
                                    if (v60 == 1) {
                                        v61 = *(ptr_u *)(v58 + 4848);
                                        v62 = v61->f0x20_64;
                                        if (*(uint8_t *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5184) != 1) {
                                            *(uint8_t *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5184) = 1;
                                            *(uint64_u *)&local_98[72] = v57;
                                            *(ptr_u *)&local_98[16] = v61;
                                            v63 = sub_1400063f0();
                                            v57 = *(uint64_u *)&local_98[72];
                                            *(uint64_u *)*(uint64_u *)&local_98[32] = v63;
                                            v61 = *(ptr_u *)&local_98[16];
                                        } else {
                                            v63 = *(uint64_u *)*(uint64_u *)&local_98[32];
                                        }
                                        if (v63 != v62) {
                                            sub_1402c59f0((void *)v61 + 8);
                                        }
                                        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                                            sub_1455db994();
                                        }
                                        v64 = *(ptr_u *)&local_98[24];
                                        *(uint16_u *)v64 = *(uint16_u *)v64 - 1;
                                    }
                                }
                                if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                                    sub_1455db994();
                                    v65 = *(ptr_u *)&local_98[48];
                                    v66 = (uint32_t)*(uint16_u *)v65 - 1;
                                    v67 = *(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8);
                                    *(uint16_u *)v65 = v66;
                                    if (v67 != 0) {
                                        v68 = v66;
                                    } else {
                                        sub_1455db994();
                                        v68 = *(uint16_u *)*(uint64_u *)&local_98[48];
                                    }
                                } else {
                                    v69 = *(ptr_u *)&local_98[48];
                                    v70 = (uint32_t)*(uint16_u *)v69 - 1;
                                    *(uint16_u *)v69 = v70;
                                    v68 = v70;
                                }
                                if (v68 == 0) {
                                    v71 = *(uint64_u *)&g_14a95ded0;
                                    if (*(uint8_t *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5184) != 1) {
                                        *(uint8_t *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5184) = 1;
                                        *(uint64_u *)&local_98[72] = v57;
                                        v72 = sub_1400063f0();
                                        v57 = *(uint64_u *)&local_98[72];
                                        *(uint64_u *)*(uint64_u *)&local_98[32] = v72;
                                    } else {
                                        v72 = *(uint64_u *)*(uint64_u *)&local_98[32];
                                    }
                                    if (v72 != v71) {
                                        sub_1402c59f0(&g_14a95deb8);
                                    }
                                }
                            }
                            v73 = (uint32_t)v2;
                            v74 = (uint64_t)*(uint16_u *)&local_98[40] << 32;
                            if ((v57 & 0xffffffffffff) == v74 + v73) {
                                v11 = *(uint32_u *)&local_98[68];
                                v2 = v73;
                                goto continue_b20;
                            }
                            *(uint8_t *)local_98 = 4;
                            *(uint64_u *)&local_98[4] = 0x100000000;
                            sub_1454357e0(*(uint64_u *)&local_98[56], 0, local_98);
                            sub_140a85330(v13, a2);
                        } else {
                            sub_140a85330(v13, a2);
                            v73 = (uint32_t)v2;
                            v74 = (uint64_t)*(uint16_u *)&local_98[40] << 32;
                        }
                        sub_141f970a0(local_f0, v13, *(uint64_u *)&local_f0[40] | v73 | v74);
                        v75 = *(uint64_u *)(*(uint64_u *)&g_14abbf348 + 40) + ((uint32_t)*(uint64_u *)&local_f0[48] << 4);
                        if (*(uint16_u *)(v75 + 8) != (uint16_t)(v2 >> 16) || *(uint64_u *)v75 != (uint64_t)a2) {
                            sub_14102e0c0(*(uint64_u *)&local_98[56], local_f0);
                        } else {
                            v76 = *(v256_u *)local_f0;
                            v77 = *(uint32_u *)&local_98[64];
                            v78 = *(ptr_u *)&local_f0[80];
                            v79 = *(uint64_u *)&local_98[56];
                            *(uint32_u *)&local_98[64] = v77 + 1;
                            v80 = v78 + (uint64_t)v77 * 40;
                            *(uint64_u *)v80 = v79;
                            *(v256_u *)(v80 + 8) = v76;
                        }
                        v81 = *(uint32_u *)&local_98[68];
                        if (((uint8_t (*)(FD_ANYARGS))VCALL(a2, 22))(a2)   == 0) {
                            *(ptr_u *)(v12 + ((uint64_t)v81 << 3)) = v13;
                            v11 = v81 + 1;
                            v2 = v73;
                        } else if ((v13->f0x55_8 & 1) == 0) {
                            *(ptr_u *)(v12 + ((uint64_t)v81 << 3)) = v13;
                            v11 = v81 + 1;
                            v2 = v73;
                        } else {
                            v82 = (struct s_140103c40_1 *)sub_144e25940(a2->f0x170_64, a2->f0x1a0_64);
                            sub_140103c40(v13, v82);
                            v13->f0x55_8 = v13->f0x55_8 & 0xfe;
                            *(ptr_u *)(v12 + ((uint64_t)v81 << 3)) = v13;
                            v11 = v81 + 1;
                            v2 = v73;
                        }
                    }
                }
            }
        continue_b20:
            v8 = v8 + 8;
        } while ((uint64_t)v8 != *(uint64_u *)&local_f0[32]);
        v83 = *(uint32_u *)&local_98[64];
        if (v83 != 0) {
            *(uint64_u *)local_98 = *(uint64_u *)&local_f0[80];
            *(uint32_u *)&local_98[8] = v83;
            sub_14102e1a0(local_98);
        }
        a1 = *(ptr_u *)&local_f0[56];
        v2 = (v2 & 0xffffffffffffff00) | *(uint8_t *)&local_98[87];
        if (v11 != 0) {
            v84 = (uint64_t)v11 << 3;
            v85 = 0;
            do {
                v86 = *(ptr_u *)*(uint64_u *)(v12 + v85);
                if (v86 == NULL) goto continue_b94;
                if ((v86->f0x1a_8 & 0x20) != 0) {
                    if (v86->f0x155_8 != 4) {
                        v86->f0x18_8 = v86->f0x18_8 & 0xdf;
                    }
                } else {
                    a1->f0x83_8 = 0;
                    if (v86->f0x155_8 != 4) {
                        v86->f0x18_8 = v86->f0x18_8 | 0x20;
                    }
                    if (v86->f0x156_8 == 1) {
                        sub_1414b2d80(v86, &g_149fedda8, 0);
                    }
                }
            continue_b94:
                v85 = v85 + 8;
            } while (v84 != v85);
        }
    }
    if ((uint8_t)v2 != 0 && a1->f0x83_8 == 0 && a1->f0x85_8 == 1) {
        ((fn_t)*(uint64_u *)&g_149095bb0)(&g_149095b98, a1);
    }
    return;
}
