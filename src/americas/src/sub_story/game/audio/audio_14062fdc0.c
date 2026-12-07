#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_14062fdc0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/audio/audio_1400095e0.h"
#include "americas/src/sub_story/game/audio/audio_14000dce0.h"
#include "americas/src/sub_story/game/audio/audio_14004b660.h"
#include "americas/src/sub_story/game/physics/physics_140052c00.h"
#include "americas/src/sub_story/game/physics/physics_140057960.h"
#include "americas/src/sub_story/game/peds/peds_1400c7ff0.h"
#include "americas/src/sub_story/game/peds/peds_1400c8190.h"
#include "americas/src/sub_story/game/task/ai_1402f0b40.h"
#include "americas/src/sub_story/game/scene/scene_14030c4a0.h"
#include "americas/src/sub_story/game/peds/peds_14038d530.h"
#include "americas/src/sub_story/game/audio/audio_14043fba0.h"
#include "americas/src/sub_story/game/script/script_140844220.h"
#include "americas/src/sub_story/game/renderer/renderer_140cdbd90.h"
#include "americas/src/sub_story/game/audio/audio_141011000.h"
#include "americas/src/sub_story/game/script/script_14106a8f0.h"
#include "americas/src/sub_story/game/audio/audio_14115bab0.h"
#include "americas/src/sub_story/game/audio/audio_14115bb90.h"
#include "americas/src/sub_story/game/renderer/renderer_142016ba0.h"
#include "americas/src/sub_story/game/streaming/streaming_1422e66b0.h"
#include "americas/src/sub_story/game/camera/camera_142bd3270.h"
#include "americas/src/sub_story/game/peds/peds_14398e360.h"
#include "americas/src/sub_story/game/task/ai_143aea900.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/physics/physics_144db77b0.h"
#include "americas/src/sub_story/game/scene/scene_144dd0bd0.h"
#include "americas/src/sub_story/game/camera/camera_144e24ee0.h"
#include "americas/src/sub_story/game/peds/peds_144e2a0d0.h"
#include "americas/src/sub_story/game/peds/peds_144eb14c0.h"
#include "americas/src/sub_story/game/peds/peds_144ec0f30.h"
#include "americas/src/sub_story/game/scene/scene_144f82240.h"
#include "americas/src/sub_story/game/physics/physics_14507cb50.h"
#include "americas/src/sub_story/game/task/ai_1450e1d70.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

void class_14651e490__vf25(struct class_14651e490 *self)
{
    uint64_t r15;
    struct s_14062fdc0_34 *v1;
    void *v2, *v4, *v18, *v26, *v48, *v54, *v60, *v68, *v79, *v82, *v84;
    uint64_t v3, v14, v17, v28, v49, v52, v55, v56, v57, v58, v61, v63, v70, v71, v73, v75, v76, v78,
        v83;
    uint8_t v5, v6, v7, v8, v9, v10, v11, v15, v19, v20, v21, v22, v23, v24, v25, v27, v66, v67, v80;
    struct s_14062fdc0_35 *v12;
    struct s_14043fba0_0 *v13;
    struct s_14062fdc0_36 *v16;
    struct s_14062fdc0_37 *v29;
    struct s_14062fdc0_40 *v30;
    struct s_14062fdc0_41 *v31;
    struct s_14062fdc0_44 *v32;
    struct s_14062fdc0_45 *v33;
    struct s_14062fdc0_48 *v34;
    struct s_14062fdc0_49 *v35;
    struct s_14062fdc0_52 *v36;
    struct s_14062fdc0_53 *v37;
    struct s_14062fdc0_56 *v38;
    struct s_14062fdc0_57 *v39;
    struct s_14062fdc0_60 *v40;
    struct s_14062fdc0_61 *v41;
    struct s_14062fdc0_64 *v42;
    struct s_1408466a0_0 *v43;
    struct s_14062fdc0_65 *v44;
    struct s_14062fdc0_66 *v45;
    struct s_14062fdc0_68 *v46;
    uint32_t v47, v50, v53, v59, v62, v64, v69, v74;
    struct s_14062fdc0_69 *v51;
    struct s_14062fdc0_70 *v65;
    struct s_144ec0f30_0 *v72;
    struct s_140cdbd90_16 *v77;
    struct s_14062fdc0_71 *v81;
    uint32_t local_144;
    uint64_t local_140;
    uint64_t local_138;
    uint8_t local_130[16];
    uint8_t local_120[20];
    uint8_t local_108[16];
    uint8_t local_f8[20];
    uint64_t local_e0;
    uint8_t local_d8[16];
    uint8_t local_c8[20];
    uint8_t local_b0[40];
    uint8_t local_88[16];
    uint8_t local_78[16];
    uint8_t local_60[32];

    if (*(int32_u *)&g_14909717c > *(int32_u *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 4)) {
        sub_1455db8cc(&g_14909717c);
        if (*(uint32_u *)&g_14909717c == -1) {
            *(uint64_u *)&g_149097160 = 0xd797a2ca0cee90b1;
            *(uint64_u *)((void *)&g_149097160 + 8) = 0xb42dfd4fe53f0674;
            *(uint64_u *)&g_149097170 = 0xc9843c43e4b1cf68;
            *(uint32_u *)&g_149097178 = 0xe7d84dd3;
            sub_1455db934(&g_14909717c);
        }
    }
    v1 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
    if (*(int32_u *)&g_149097184 > (int32_t)v1->f0x4_32) {
        sub_1455db8cc(&g_149097184);
        if (*(uint32_u *)&g_149097184 != -1) {
            v1 = (struct s_14062fdc0_34 *)__clobbered_rdx;
        } else {
            *(uint32_u *)&g_149097180 = 0x21c1def1;
            sub_1455db934(&g_149097184);
            v1 = (struct s_14062fdc0_34 *)__clobbered_rdx;
        }
    }
    v2 = (void *)self->f0x30_64;
    if (v2 == NULL) {
        return;
    }
    v3 = (uint64_t)((uint32_t)*(uint8_t *)&g_14ab83d80 << 1) * 3;
    v4 = v2 + v3;
    v5 = *(uint8_t *)(v4 + 24);
    if (v5 != 30) {
        v6 = v5;
    } else {
        v7 = *(uint8_t *)(v4 + 25);
        if (v7 != 30) {
            v6 = v7;
        } else {
            v8 = *(uint8_t *)(v4 + 26);
            if (v8 != 30) {
                v6 = v8;
            } else {
                v9 = *(uint8_t *)(v4 + 27);
                if (v9 != 30) {
                    v6 = v9;
                } else {
                    v10 = *(uint8_t *)(v4 + 28);
                    if (v10 != 30) {
                        v6 = v10;
                    } else {
                        v11 = *(uint8_t *)(v4 + 29);
                        if (v11 == 30) {
                            return;
                        }
                        v6 = v11;
                    }
                }
            }
        }
    }
    v12 = *(ptr_u *)(v2 + ((uint64_t)v6 << 3) + 160);
    if (v12 == NULL) {
        return;
    }
    if ((v12->f0x1f0_8 & 2) == 0) {
        return;
    }
    v13 = (struct s_14043fba0_0 *)v12->f0xd8_64;
    if (v13 == NULL) {
        return;
    }
    v14 = sub_144db7870(v2);
    v15 = *(uint8_t *)(v14 + *(uint8_t *)&g_14abc3b60 + 192);
    if (v15 == 255) {
        return;
    }
    v16 = *(ptr_u *)(v14 + ((uint64_t)v15 << 3) + 16);
    if (v16 == NULL) {
        return;
    }
    if (sub_14030c4a0(v16->f0x20_64, 0xf0a4dd14) != 0) {
        sub_14043fba0(v13, 0xf0a4dd14, 0, 1);
    }
    if (sub_14030c4a0(v16->f0x20_64, 0x6005d859) != 0) {
        sub_14043fba0(v13, 0x6005d859, 0, 1);
    }
    v17 = (uint64_t)((uint32_t)*(uint8_t *)&g_14abbe8d0 << 1) * 3;
    v18 = v2 + v17;
    v19 = *(uint8_t *)(v18 + 24);
    if (v19 != 30) {
        v20 = v19;
    } else {
        v21 = *(uint8_t *)(v18 + 25);
        if (v21 != 30) {
            v20 = v21;
        } else {
            v22 = *(uint8_t *)(v18 + 26);
            if (v22 != 30) {
                v20 = v22;
            } else {
                v23 = *(uint8_t *)(v18 + 27);
                if (v23 != 30) {
                    v20 = v23;
                } else {
                    v24 = *(uint8_t *)(v18 + 28);
                    if (v24 != 30) {
                        v20 = v24;
                    } else {
                        v25 = *(uint8_t *)(v18 + 29);
                        if (v25 == 30) {
                            return;
                        }
                        v20 = v25;
                    }
                }
            }
        }
    }
    v26 = *(ptr_u *)(v2 + ((uint64_t)v20 << 3) + 160);
    if (v26 == NULL || (*(uint8_t *)(v26 + 232) & 9) == 0) {
        return;
    }
    v27 = *(uint8_t *)(v26 + 152);
    if (v27 > 1) {
        return;
    }
    v28 = self->f0x8_64;
    v29 = (struct s_14062fdc0_37 *)sub_14030c4a0(v16->f0x20_64, *(uint32_u *)&g_149097160);
    if (v29 != NULL) {
        v30 = (struct s_14062fdc0_40 *)sub_144dd0bd0(*(uint32_u *)(*(uint64_u *)(v29->f0x8_64 + 24) + 40));
        if (v30 != NULL && (v30->f0x34_8 & 1) != 0) {
            sub_140846be0(v13, v30, &g_149099958, 1, 0, 1);
        }
    }
    v31 = (struct s_14062fdc0_41 *)sub_14030c4a0(v16->f0x20_64, *(uint32_u *)&g_149097164);
    if (v31 != NULL) {
        v32 = (struct s_14062fdc0_44 *)sub_144dd0bd0(*(uint32_u *)(*(uint64_u *)(v31->f0x8_64 + 24) + 40));
        if (v32 != NULL && (v32->f0x34_8 & 1) != 0) {
            sub_140846be0(v13, v32, &g_149099958, 1, 0, 1);
        }
    }
    v33 = (struct s_14062fdc0_45 *)sub_14030c4a0(v16->f0x20_64, *(uint32_u *)&g_149097168);
    if (v33 != NULL) {
        v34 = (struct s_14062fdc0_48 *)sub_144dd0bd0(*(uint32_u *)(*(uint64_u *)(v33->f0x8_64 + 24) + 40));
        if (v34 != NULL && (v34->f0x34_8 & 1) != 0) {
            sub_140846be0(v13, v34, &g_149099958, 1, 0, 1);
        }
    }
    v35 = (struct s_14062fdc0_49 *)sub_14030c4a0(v16->f0x20_64, *(uint32_u *)&g_14909716c);
    if (v35 != NULL) {
        v36 = (struct s_14062fdc0_52 *)sub_144dd0bd0(*(uint32_u *)(*(uint64_u *)(v35->f0x8_64 + 24) + 40));
        if (v36 != NULL && (v36->f0x34_8 & 1) != 0) {
            sub_140846be0(v13, v36, &g_149099958, 1, 0, 1);
        }
    }
    v37 = (struct s_14062fdc0_53 *)sub_14030c4a0(v16->f0x20_64, *(uint32_u *)&g_149097170);
    if (v37 != NULL) {
        v38 = (struct s_14062fdc0_56 *)sub_144dd0bd0(*(uint32_u *)(*(uint64_u *)(v37->f0x8_64 + 24) + 40));
        if (v38 != NULL && (v38->f0x34_8 & 1) != 0) {
            sub_140846be0(v13, v38, &g_149099958, 1, 0, 1);
        }
    }
    v39 = (struct s_14062fdc0_57 *)sub_14030c4a0(v16->f0x20_64, *(uint32_u *)&g_149097174);
    if (v39 != NULL) {
        v40 = (struct s_14062fdc0_60 *)sub_144dd0bd0(*(uint32_u *)(*(uint64_u *)(v39->f0x8_64 + 24) + 40));
        if (v40 != NULL && (v40->f0x34_8 & 1) != 0) {
            sub_140846be0(v13, v40, &g_149099958, 1, 0, 1);
        }
    }
    v41 = (struct s_14062fdc0_61 *)sub_14030c4a0(v16->f0x20_64, *(uint32_u *)&g_149097178);
    if (v41 != NULL) {
        v42 = (struct s_14062fdc0_64 *)sub_144dd0bd0(*(uint32_u *)(*(uint64_u *)(v41->f0x8_64 + 24) + 40));
        if (v42 != NULL && (v42->f0x34_8 & 1) != 0) {
            sub_140846be0(v13, v42, &g_149099958, 1, 0, 1);
        }
    }
    v43 = (struct s_1408466a0_0 *)(v28 & 0xfffffffffffffff0);
    v44 = (struct s_14062fdc0_65 *)sub_14030c4a0(v16->f0x20_64, *(uint32_u *)&g_149097180);
    if (v44 != NULL) {
        v45 = (struct s_14062fdc0_66 *)v44->f0x8_64;
        v46 = (struct s_14062fdc0_68 *)sub_144dd0bd0(*(uint32_u *)(v45->f0x18_64 + 40));
        if (v46 != NULL) {
            v47 = *(uint32_u *)&g_14909995c;
            local_140 = (uint64_t)v43;
            *(ptr_u *)&local_108[8] = local_f8;
            *(uint64_u *)local_108 = 3;
            if (v47 != 0) {
                v48 = *(ptr_u *)&g_149099960;
                r15 = (uint64_t)v47 << 2;
                if (v47 < 4) {
                    v49 = (uint64_t)local_f8;
                } else {
                    v49 = sub_144d9c140(4, r15);
                    if (v49 == 0) {
                        v49 = (uint64_t)local_f8;
                    }
                    *(uint64_u *)&local_108[8] = v49;
                    *(uint32_u *)local_108 = v47;
                }
                memcpy(v49, v48, r15);
                *(uint32_u *)&local_108[4] = v47;
            }
            v50 = *(uint32_u *)&g_149099978;
            *(ptr_u *)&local_130[8] = local_120;
            *(ptr_u *)&local_d8[8] = local_c8;
            *(uint32_u *)&local_f8[16] = v50;
            *(uint64_u *)local_d8 = 3;
            *(uint64_u *)local_130 = 3;
            *(uint32_u *)&local_c8[16] = 0;
            *(uint32_u *)&local_120[16] = 0;
            v51 = (struct s_14062fdc0_69 *)v45->f0x48_64;
            if (v51 == NULL) {
                v52 = 0xffffffff;
            } else {
                sub_14115bab0(local_108, v51->f0x4_32, v51->f0x8_64);
                v53 = v51->f0x4_32;
                v54 = (void *)v51->f0x8_64;
                v55 = sub_1402f4220(v53, v54, 0xceed2a44);
                v56 = sub_1402f4220(v53, v54, 0x16526fd1);
                v57 = sub_1402f4220(v53, v54, 0x6eecae1b);
                if ((uint8_t)v55 != 0 || (uint8_t)v56 != 0) {
                    sub_14115bab0(local_d8, *(uint32_u *)&g_14909995c, *(uint64_u *)&g_149099960);
                    sub_14115bb90(local_d8, 0x5971b429);
                    v52 = (uint8_t)v55 ^ 1;
                } else {
                    r15 = (uint32_t)v57;
                    if (((uint8_t)sub_1402f4220(v53, v54, 0x9fd7c69d) | (uint8_t)v57) != 1) {
                        v52 = 0xffffffff;
                        goto L_b79;
                    }
                    sub_14115bab0(local_d8, *(uint32_u *)&g_14909995c, *(uint64_u *)&g_149099960);
                    sub_14115bb90(local_d8, 0xc4717c18);
                    v52 = (uint32_t)(uint8_t)v57 ^ 3;
                }
                v58 = (uint64_t)(uint32_t)v52 * 40;
                if (v58 + (uint64_t)g_149097190 == (uint64_t)local_130) {
                    *(uint32_u *)&local_120[16] = *(uint32_u *)(g_1490971b0 + v58);
                } else {
                    v59 = *(uint32_u *)(g_149097194 + v58);
                    *(uint32_u *)&local_130[4] = 0;
                    if (v59 == 0) {
                        *(uint32_u *)&local_120[16] = *(uint32_u *)(g_1490971b0 + v58);
                    } else {
                        v60 = *(ptr_u *)(g_149097198 + v58);
                        v61 = *(uint64_u *)&local_130[8];
                        local_138 = v52;
                        r15 = (uint64_t)v59 << 2;
                        if (*(uint32_u *)local_130 < v59) {
                            if (((v61 == 0) | ((uint64_t)local_120 == v61)) == 0) {
                                sub_144d9c130(v61);
                            }
                            *(ptr_u *)&local_130[8] = local_120;
                            *(uint32_u *)local_130 = 3;
                            if (v59 < 4) {
                                v61 = (uint64_t)local_120;
                            } else {
                                v61 = sub_144d9c140(4, r15);
                                *(uint64_u *)&local_130[8] = v61;
                                if (v61 == 0) {
                                    *(ptr_u *)&local_130[8] = local_120;
                                    v61 = (uint64_t)local_120;
                                }
                            }
                            *(uint32_u *)local_130 = v59;
                        }
                        memcpy(v61, v60, r15);
                        v52 = local_138;
                        *(uint32_u *)&local_130[4] = v59;
                        *(uint32_u *)&local_120[16] = *(uint32_u *)(g_1490971b0 + v58);
                    }
                }
            }
        L_b79:
            v62 = (r15 & 0xffffffffffffff00) | (uint8_t)((uint32_t)v52 != -1);
            v63 = VCALL(v46, 36)(v46, v52);
            local_e0 = v63;
            local_138 = v63;
            v64 = v46->f0x9c_32;
            v65 = (struct s_14062fdc0_70 *)sub_144e2a2d0(v64);
            if (v65 == NULL) {
                v66 = 1;
                v67 = 1;
                v43 = (struct s_1408466a0_0 *)local_140;
            } else {
                *(uint32_u *)local_b0 = 0;
                v68 = (void *)sub_144eb3780(v64);
                if (v68 == NULL) {
                    v69 = v64;
                    v66 = 1;
                } else {
                    v70 = sub_1450e1d70(v68, local_140);
                    v71 = sub_141011000(v65, (uint32_t)v70, local_b0);
                    v69 = v46->f0x9c_32;
                    v66 = (uint8_t)v71 ^ 1;
                }
                v72 = (struct s_144ec0f30_0 *)sub_144e25990(v69);
                if (v72 == NULL) {
                    v43 = (struct s_1408466a0_0 *)local_140;
                    v67 = 1;
                } else {
                    v73 = v65->f0x8_64;
                    local_144 = v62;
                    v74 = v52 + 83;
                    v75 = sub_14507cca0(*(uint32_u *)((v73 & 0xfffffffffffffff0) + 156), v74);
                    if ((uint32_t)v52 != -1 && (uint8_t)v75 != 0) {
                        v76 = sub_144ec0f30(v72, v74);
                        v52 = (uint32_t)v76;
                        if ((uint8_t)sub_142016ba0(v46, (uint16_t)v76) == 0) {
                            local_144 = 0;
                        } else {
                            v77 = (struct s_140cdbd90_16 *)sub_140cdbd90(local_78, v46, (uint16_t)v76, 1);
                            local_144 = ((uint64_t)v77 & 0xffffffffffffff00) | (uint8_t)(0.1f > *(float_u *)&local_78[12]);
                        }
                    }
                    if ((uint8_t)sub_14507cca0(*(uint32_u *)((v65->f0x8_64 & 0xfffffffffffffff0) + 156), 81) == 0) {
                        v62 = local_144;
                        v43 = (struct s_1408466a0_0 *)local_140;
                        v67 = 1;
                    } else {
                        v78 = sub_144ec0f30(v72, 81);
                        if ((uint8_t)sub_142016ba0(v46, (uint16_t)v78) == 0) {
                            v67 = 0;
                        } else {
                            sub_140cdbd90(local_88, v46, (uint16_t)v78, 1);
                            v67 = 0.1f > *(float_u *)&local_88[12];
                        }
                        v62 = local_144;
                        v43 = (struct s_1408466a0_0 *)local_140;
                    }
                }
                v79 = (void *)local_138;
                if (v79 != NULL) {
                    v80 = *(uint8_t *)(v79 + *(uint8_t *)&g_14abc3ac0 + 192);
                    if (v80 != 255) {
                        v81 = *(ptr_u *)(v79 + ((uint64_t)v80 << 3) + 16);
                        if (v81 != NULL) {
                            sub_144f82240(v81->f0x20_64, 0x2deefadd7baae0ac, *(uint32_u *)local_b0, 2);
                        }
                    }
                }
            }
            *(uint8_t *)local_b0 = v66;
            *(uint8_t *)&local_b0[1] = v62;
            *(uint8_t *)&local_b0[2] = v67;
            *(ptr_u *)&local_b0[8] = local_108;
            *(ptr_u *)&local_b0[16] = local_d8;
            *(ptr_u *)&local_b0[24] = local_130;
            *(ptr_u *)&local_b0[32] = &local_e0;
            *(ptr_u *)local_60 = local_b0;
            *(ptr_u *)&local_60[8] = (void *)sub_14398e360;
            *(ptr_u *)&local_60[16] = (void *)sub_1422e66b0;
            *(ptr_u *)&local_60[24] = (void *)sub_140004380;
            sub_142bd3270(v13, v46, local_60);
            *(uint32_u *)&local_130[4] = 0;
            v82 = *(ptr_u *)&local_130[8];
            if (((v82 == NULL) | ((void *)local_120 == v82)) == 0) {
                sub_144d9c130(v82);
            }
            *(uint32_u *)&local_d8[4] = 0;
            v83 = *(uint64_u *)&local_d8[8];
            if (((v83 == 0) | ((uint64_t)local_c8 == v83)) == 0) {
                sub_144d9c130(v83);
            }
            *(uint32_u *)&local_108[4] = 0;
            v84 = *(ptr_u *)&local_108[8];
            if (((v84 == NULL) | ((void *)local_f8 == v84)) == 0) {
                sub_144d9c130(v84);
            }
        }
    }
    sub_14106a8f0(v43, v13, v27);
    sub_1408466a0(v43, v13, v27);
    return;
}
