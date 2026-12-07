#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_142f1f690.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_140003a10.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/audio/audio_140014c60.h"
#include "americas/src/sub_story/game/camera/camera_14001cc30.h"
#include "americas/src/sub_story/game/task/ai_14005c700.h"
#include "americas/src/sub_story/game/audio/audio_1400682f0.h"
#include "americas/src/sub_story/game/audio/audio_1400856c0.h"
#include "americas/src/sub_story/game/renderer/renderer_140096e60.h"
#include "americas/src/sub_story/game/renderer/renderer_1400b28f0.h"
#include "americas/src/sub_story/game/streaming/streaming_140100770.h"
#include "americas/src/sub_story/game/renderer/renderer_140101200.h"
#include "americas/src/sub_story/game/renderer/renderer_1401035a0.h"
#include "americas/src/sub_story/game/streaming/streaming_1401035c0.h"
#include "americas/src/sub_story/game/task/ai_14014ede0.h"
#include "americas/src/sub_story/game/renderer/renderer_14015aa60.h"
#include "americas/src/sub_story/game/peds/peds_140307190.h"
#include "americas/src/sub_story/game/network/network_1404dd080.h"
#include "americas/src/sub_story/game/stats/stats_1404e2f40.h"
#include "americas/src/sub_story/game/renderer/renderer_140613290.h"
#include "americas/src/sub_story/game/streaming/streaming_1406132b0.h"
#include "americas/src/sub_story/game/network/network_14074f120.h"
#include "americas/src/sub_story/game/streaming/streaming_14093e830.h"
#include "americas/src/sub_story/game/physics/physics_1409dd790.h"
#include "americas/src/sub_story/game/streaming/streaming_140a0b770.h"
#include "americas/src/sub_story/game/streaming/streaming_140c16380.h"
#include "americas/src/sub_story/game/peds/peds_140c38280.h"
#include "americas/src/sub_story/game/renderer/renderer_140cb7410.h"
#include "americas/src/sub_story/game/peds/peds_140d2ff80.h"
#include "americas/src/sub_story/game/peds/peds_140daaba0.h"
#include "americas/src/sub_story/game/frontend/frontend_140daac10.h"
#include "americas/src/sub_story/game/peds/peds_14114a590.h"
#include "americas/src/sub_story/game/physics/physics_1413b3f10.h"
#include "americas/src/sub_story/game/streaming/streaming_1415a4f20.h"
#include "americas/src/sub_story/game/frontend/frontend_1415a7d20.h"
#include "americas/src/sub_story/game/stats/stats_141aaa5a0.h"
#include "americas/src/sub_story/game/vfx/vfx_141aeeb20.h"
#include "americas/src/sub_story/game/streaming/streaming_141b16390.h"
#include "americas/src/sub_story/game/peds/peds_141c398a0.h"
#include "americas/src/sub_story/game/weapons/weapons_141d82990.h"
#include "americas/src/sub_story/game/peds/peds_1427c54d0.h"
#include "americas/src/sub_story/game/peds/peds_1427cb890.h"
#include "americas/src/sub_story/game/peds/peds_1427cbfe0.h"
#include "americas/src/sub_story/game/script/SignOut.h"
#include "americas/src/sub_story/game/streaming/streaming_142b26690.h"
#include "americas/src/sub_story/game/streaming/streaming_142ebd1a0.h"
#include "americas/src/sub_story/game/streaming/streaming_142ee2e20.h"
#include "americas/src/sub_story/game/streaming/streaming_142ee3b40.h"
#include "americas/src/sub_story/game/streaming/streaming_142ee4580.h"
#include "americas/src/sub_story/game/streaming/streaming_142ee7970.h"
#include "americas/src/sub_story/game/network/tunablePool.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/network/network_144da42e0.h"
#include "americas/src/sub_story/game/renderer/renderer_144fd5f50.h"
#include "americas/src/sub_story/game/network/network_14512ab80.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"
#include "americas/src/sub_story/game/renderer/renderer_145b66d00.h"

struct class_146397b60 *class_146397b60::deleting_dtor(uint32_t a2)
{
    this->dtor();
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 152);
    }
    return this;
}

void class_146397b60::vf6(struct s_140307320_34 *a2)
{
    struct s_142f1f6c0_33 *v1;
    uint64_t v2, v4, v6, v12, v14, v20, v24, v33, v36, v39, v43, v51, v55, v61, v66, v67, v68, v73, v74,
        v77, v80, v81, v84, v92, v93, v94, v95;
    struct s_142f1f6c0_35 *v3;
    struct s_140c38280_0 *v5;
    uint8_t v7, v16, v17, v91;
    struct s_142f1f6c0_36 *v8;
    uint32_t v9, v11, v25, v32, v34, v35, v40, v44, v46, v47, v48, v49, v50, v52, v56, v57, v58, v62,
        v64, v65, v69, v70, v90;
    void *v10, *v13, *v19, *v21, *v38, *v42, *v60, *v72, *v75, *v76, *v79, *v82, *v83, *v87, *v88;
    struct s_142f1f6c0_37 *v15;
    struct s_142f1f6c0_38 *v18;
    struct s_142f1f6c0_41 *v22;
    struct s_142f1f6c0_47 *v23;
    struct s_142f1f6c0_42 *v26;
    struct s_142f1f6c0_43 *v27;
    struct s_142f1f6c0_44 *v28;
    struct s_142f1f6c0_45 *v29;
    struct s_142f1f6c0_46 *v30;
    struct s_142ed7000_2 *v31;
    struct s_140daac10_0 *v37;
    struct s_142f1f6c0_48 *v41;
    struct s_142f1f6c0_49 *v45;
    struct s_142f1f6c0_51 *v53;
    struct s_142f1f6c0_50 *v54;
    struct s_142f1f6c0_52 *v59;
    struct s_142f1f6c0_53 *v63;
    uint16_t v71, v78;
    struct s_142f1f6c0_39 *v85;
    struct s_140daac10_0 *v86;
    struct s_141d82990_0 *v89;
    uint8_t local_418[80];
    uint8_t local_3c4[12];
    uint64_t local_3b8;
    uint32_t local_3b0;
    uint8_t local_3ac[20];
    uint8_t local_398[16];
    uint64_t local_388;
    uint8_t local_371[113];
    uint8_t local_300[4];
    uint32_t local_2fc;
    uint8_t local_2f8[280];
    uint64_t local_1e0;
    uint8_t local_1c9[89];
    uint8_t local_170[15];
    uint8_t local_161[249];

    if (a2->f0xc_32 != 0x673b6580) {
        return;
    }
    sub_142f20220();
    *(uint8_t *)&g_14a922da4 = 1;
    v1 = (struct s_142f1f6c0_33 *)sub_141b16390(((struct class_146395130 *)(*(uint64_u *)&g_14a922bd8)), a2->f0x8_32);
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v2 = *(uint64_u *)*(uint64_t __seg_gs *)0x58;
    v3 = (struct s_142f1f6c0_35 *)sub_142ec2410(v1, 0x673b6580, 0, 0);
    local_3b8 = (uint64_t)v3;
    v4 = VCALL(v1, 1)(v1);
    sub_1427c5570(local_3ac, (uint32_t)v4);
    v5 = (struct s_140c38280_0 *)v1->f0x10_64;
    local_2fc = a2->f0x0_32;
    v6 = ((uint64_t)(sub_140c38280(v5, &local_2fc)));
    if (v6 == 0) {
        v7 = 0;
    } else {
        *(ptr_u *)&local_3ac[4] = v1;
        v8 = (struct s_142f1f6c0_36 *)sub_14001cef0(((void *)(v6)));
        v9 = v8->f0x2c_32;
        if (v9 == 0) {
            v1 = ((struct class_146393b60 *)(*(ptr_u *)&local_3ac[4]));
            v7 = 0;
        } else {
            v10 = (void *)v8->f0x30_64;
            *(uint32_u *)&local_418[60] = 0;
            *(uint64_u *)&local_371[105] = v2 + 5192;
            *(uint64_u *)&local_3ac[12] = (uint64_t)&local_2f8[39] & 0xfffffffffffffff0;
            *(uint64_u *)&local_418[72] = (uint64_t)local_371 & 0xfffffffffffffff0;
            *(uint64_u *)&local_371[89] = (uint64_t)local_1c9 & 0xfffffffffffffff0;
            *(ptr_u *)&local_371[97] = ((char *)(v10)) + (uint64_t)v9 * 12;
            do {
                *(ptr_u *)&local_418[64] = v10;
                v11 = 0;
                do {
                    v12 = sub_142eda560(v11);
                    v13 = (void *)sub_141b16390(((struct class_146395130 *)(*(uint64_u *)&g_14a922bd8)), (uint32_t)v12);
                    v14 = VCALL(v13, 1)(v13);
                    if ((uint8_t)sub_144fd5f50((uint32_t)v14) == 0) goto continue_b42;
                    if ((uint8_t)sub_14093e920(((struct s_140001550_33 *)(*(uint64_u *)&g_14a922f90)), *(uint32_u *)v10, 2) != 0) goto continue_b42;
                    v15 = ((struct s_140003a10_33 *)(*(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3))));
                    v16 = v15->f0x8_8;
                    if (v16 != 0) {
                        v17 = v16;
                    } else {
                        sub_1455db994();
                        v18 = ((struct s_140003a10_33 *)(*(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3))));
                        v17 = v18->f0x8_8;
                    }
                    *(uint32_u *)local_3c4 = *(uint64_u *)*(uint64_u *)&local_371[105] == 0 ? 2 : *(uint32_u *)local_3c4 | 2;
                    if (v17 == 0) {
                        sub_1455db994();
                    }
                    local_3b0 = 0xffffffff;
                    v19 = ((char *)(v13)) + 400;
                    *(uint32_u *)local_2f8 = *(uint32_u *)v10;
                    v20 = ((uint64_t)(sub_141aeeb20(((struct class_146396d00 *)(v19)), local_2f8, &local_3b0, local_3c4)));
                    *(uint64_u *)&local_418[48] = v20;
                    *(ptr_u *)&local_3c4[4] = v13;
                    if (v20 == 0) {
                        v21 = ((char *)(v13)) + 12;
                        v22 = (struct s_142f1f6c0_41 *)sub_142f202b0(((struct s_1404dd080_0 *)(*(uint64_u *)(((char *)(v13)) + 16))), v13, v21, *(uint32_u *)v10, ((uint64_t)(&g_14abb6900)));
                        if (v22 == NULL) {
                            v23 = ((struct s_1400682f0_33 *)(*(ptr_u *)(((char *)(v13)) + ((uint64_t)*(uint8_t *)&g_14a945284 << 3) + 112)));
                            if (v23 == NULL) {
                                *(uint64_u *)&local_418[48] = 0;
                            } else {
                                v24 = ((uint64_t)(sub_142ee3d40(((void *)(v23->f0x8_64)), v23->f0x10_16, *(uint32_u *)*(uint64_u *)&local_418[64])));
                                v25 = *(uint32_u *)&local_418[60];
                                *(uint64_u *)&local_418[48] = v24;
                                *(uint32_u *)&local_418[60] = ((uint64_t)v25 & 0xffffffffffffff00) | ((uint8_t)v25 | (v24 != 0));
                            }
                        } else {
                            *(ptr_u *)&local_418[48] = v22;
                            v26 = (struct s_142f1f6c0_42 *)v22->f0x30_64;
                            if (v26 == NULL || v26->f0x10_16 != 1) {
                                v27 = ((struct s_142ee45a0_0 *)(*(ptr_u *)&local_418[48]));
                                v28 = (struct s_142f1f6c0_44 *)sub_142ee4580(v27);
                                if (((v28 == NULL) | ((uint8_t)sub_144da4370((__clobbered_rcx & 0xffffffffffffff00) | v27->f0x44_8) ^ 1)) == 0) {
                                    sub_142ec0d10(((struct class_146396d00 *)(v19)), local_2f8, v28, 0x673b6580);
                                    v29 = (struct s_142f1f6c0_45 *)v28->f0x78_64;
                                    if (v29 != NULL) {
                                        v30 = ((struct class_146393b60 *)(*(ptr_u *)&local_3c4[4]));
                                        v31 = (struct s_142ed7000_2 *)sub_142f202b0(((struct s_1404dd080_0 *)(v30->f0x10_64)), v30, v21, v29->f0x70_32, ((uint64_t)(((char *)((void *)v28)) + 32)));
                                        if (v31 == NULL) {
                                            sub_142ee2e20(((struct s_141fe6650_0 *)(local_2f8)), v28);
                                            v32 = *(uint32_u *)&local_2f8[12];
                                            *(uint64_u *)local_398 = 0xffffffff;
                                            *(uint64_u *)&local_398[8] = 1;
                                            if (v32 != 1) {
                                                if (v32 != 0) {
                                                    *(uint32_u *)&local_398[8] = v32;
                                                    memcpy(&local_388, &local_2f8[16], (uint64_t)v32 << 3);
                                                    *(uint32_u *)&local_398[12] = v32;
                                                }
                                            } else {
                                                local_388 = *(uint64_u *)&local_2f8[16];
                                                *(uint32_u *)&local_398[12] = v32;
                                            }
                                            v33 = *(uint64_u *)&local_2f8[112];
                                            if (v33 == 0) {
                                                v34 = 0;
                                                v35 = v32;
                                            } else {
                                                ((fn_t)v33)(*(uint64_u *)&local_418[72], *(uint64_u *)&local_3ac[12]);
                                                v34 = *(uint32_u *)&local_398[4];
                                                v35 = *(uint32_u *)&local_398[12];
                                            }
                                            v36 = *(uint64_u *)&local_2f8[120];
                                            v37 = ((struct class_146393b60 *)(*(ptr_u *)&local_3c4[4]));
                                            v38 = *(ptr_u *)&local_418[48];
                                            *(uint64_u *)&local_371[65] = *(uint64_u *)&local_2f8[104];
                                            *(uint64_u *)&local_371[73] = v33;
                                            *(uint64_u *)&local_371[81] = v36;
                                            if (v34 < v35) {
                                                v39 = *(uint32_u *)local_398;
                                                do {
                                                    v40 = v39 + 1;
                                                    *(uint32_u *)local_398 = v40;
                                                    if ((int32_t)v39 >= -1) {
                                                        v41 = ((struct s_1400682f0_33 *)(*(ptr_u *)(local_418 + ((uint64_t)v34 << 3) + 144)));
                                                        if (v41 != NULL && v40 < v41->f0x10_16) {
                                                            v42 = *(ptr_u *)(v41->f0x8_64 + ((uint64_t)v40 << 3));
                                                            if (v42 != NULL) {
                                                                if (((uint8_t (*)(FD_ANYARGS))VCALL(v42, 0))(v42, 0x1aca70e)   != 0) {
                                                                    v43 = *(uint64_u *)&local_371[65];
                                                                    if (v43 == 0) break;
                                                                    if (((uint8_t (*)(FD_ANYARGS))((fn_t)v43))(*(uint64_u *)&local_418[72], v42)   != 0) break;
                                                                }
                                                            }
                                                        }
                                                    }
                                                    v44 = *(uint32_u *)&local_398[4];
                                                    v45 = ((struct s_14005d3e0_42 *)(*(ptr_u *)(local_418 + ((uint64_t)v44 << 3) + 144)));
                                                    if (v45 != NULL) {
                                                        v46 = *(uint32_u *)local_398;
                                                        if (v46 < v45->f0x10_16) {
                                                            v34 = v44;
                                                            v39 = v46;
                                                            continue;
                                                        }
                                                    }
                                                    v47 = v44 + 1;
                                                    *(uint32_u *)&local_398[4] = v47;
                                                    *(uint32_u *)local_398 = 0xffffffff;
                                                    v34 = v47;
                                                    v39 = 0xffffffff;
                                                } while (v34 < *(uint32_u *)&local_398[12]);
                                            }
                                            v48 = *(uint32_u *)&local_2f8[12];
                                            *(uint32_u *)&local_2f8[264] = 0xffffffff;
                                            *(uint64_u *)&local_2f8[272] = 1;
                                            if (v48 != 1) {
                                                if (v48 != 0) {
                                                    *(uint32_u *)&local_2f8[272] = v48;
                                                    memcpy(&local_1e0, &local_2f8[16], (uint64_t)v48 << 3);
                                                    *(uint32_u *)&local_2f8[276] = v48;
                                                }
                                            } else {
                                                local_1e0 = *(uint64_u *)&local_2f8[16];
                                                *(uint32_u *)&local_2f8[276] = v48;
                                            }
                                            v49 = *(uint32_u *)local_398;
                                            *(uint128_u *)&local_1c9[65] = 0;
                                            *(uint64_u *)&local_1c9[81] = 0;
                                            v50 = *(uint32_u *)&local_398[4];
                                            *(uint32_u *)&local_2f8[268] = v48;
                                            if ((~v49 | (v50 ^ v48)) != 0) {
                                                v51 = v49;
                                                v52 = v50;
                                                do {
                                                    if ((int32_t)v51 < 0) {
                                                        v53 = NULL;
                                                    } else if (v52 >= *(uint32_u *)&local_398[12]) {
                                                        v53 = NULL;
                                                    } else {
                                                        v54 = ((struct s_1400682f0_33 *)(*(ptr_u *)(local_418 + ((uint64_t)v52 << 3) + 144)));
                                                        if (v54 == NULL) {
                                                            v53 = NULL;
                                                        } else if ((uint32_t)v51 >= v54->f0x10_16) {
                                                            v53 = NULL;
                                                        } else {
                                                            v53 = ((struct s_142ed7000_2 *)(*(ptr_u *)(v54->f0x8_64 + ((uint64_t)(uint32_t)v51 << 3))));
                                                            if (v53 != NULL) {
                                                                if (((uint8_t (*)(FD_ANYARGS))VCALL(v53, 0))(v53, 0x1aca70e)   == 0) {
                                                                    v53 = NULL;
                                                                } else {
                                                                    v55 = *(uint64_u *)&local_371[65];
                                                                    if (v55 != 0) {
                                                                        if (((uint8_t (*)(FD_ANYARGS))((fn_t)v55))(*(uint64_u *)&local_418[72], v53)   == 0) {
                                                                            v53 = NULL;
                                                                        }
                                                                    }
                                                                }
                                                            }
                                                        }
                                                    }
                                                    if (v53 != v38) {
                                                        sub_142ed7000(v37, local_300, v53, 1, 0);
                                                        goto L_b108;
                                                    }
                                                    v51 = *(uint32_u *)local_398;
                                                    v56 = *(uint32_u *)&local_398[4];
                                                    if (v56 >= *(uint32_u *)&local_398[12]) {
                                                        v52 = v56;
                                                        continue;
                                                    }
                                                    v57 = v56;
                                                    do {
                                                        v58 = v51 + 1;
                                                        *(uint32_u *)local_398 = v58;
                                                        if ((int32_t)v51 >= -1) {
                                                            v59 = ((struct s_1400682f0_33 *)(*(ptr_u *)(local_418 + ((uint64_t)v57 << 3) + 144)));
                                                            if (v59 != NULL && v58 < v59->f0x10_16) {
                                                                v60 = *(ptr_u *)(v59->f0x8_64 + ((uint64_t)v58 << 3));
                                                                if (v60 != NULL) {
                                                                    if (((uint8_t (*)(FD_ANYARGS))VCALL(v60, 0))(v60, 0x1aca70e)   != 0) {
                                                                        v61 = *(uint64_u *)&local_371[65];
                                                                        if (v61 == 0) break;
                                                                        if (((uint8_t (*)(FD_ANYARGS))((fn_t)v61))(*(uint64_u *)&local_418[72], v60)   != 0) break;
                                                                    }
                                                                }
                                                            }
                                                        }
                                                        v62 = *(uint32_u *)&local_398[4];
                                                        v63 = ((struct s_14005d3e0_42 *)(*(ptr_u *)(local_418 + ((uint64_t)v62 << 3) + 144)));
                                                        if (v63 != NULL) {
                                                            v64 = *(uint32_u *)local_398;
                                                            if (v64 < v63->f0x10_16) {
                                                                v57 = v62;
                                                                v51 = v64;
                                                                continue;
                                                            }
                                                        }
                                                        v65 = v62 + 1;
                                                        *(uint32_u *)&local_398[4] = v65;
                                                        *(uint32_u *)local_398 = 0xffffffff;
                                                        v57 = v65;
                                                        v51 = 0xffffffff;
                                                    } while (v57 < *(uint32_u *)&local_398[12]);
                                                    v52 = *(uint32_u *)&local_398[4];
                                                    v51 = *(uint32_u *)local_398;
                                                } while (v52 != *(uint32_u *)&local_2f8[268] || (uint32_t)v51 != *(uint32_u *)&local_2f8[264]);
                                            }
                                        L_b108:
                                            v66 = *(uint64_u *)&local_1c9[81];
                                            if (v66 != 0) {
                                                ((fn_t)v66)(*(uint64_u *)&local_371[89]);
                                            }
                                            v67 = *(uint64_u *)&local_371[81];
                                            if (v67 != 0) {
                                                ((fn_t)v67)(*(uint64_u *)&local_418[72]);
                                            }
                                            v68 = *(uint64_u *)&local_2f8[120];
                                            if (v68 != 0) {
                                                ((fn_t)v68)(*(uint64_u *)&local_3ac[12]);
                                            }
                                        } else {
                                            sub_142ed7000(v30, local_2f8, v31, 1, 0);
                                        }
                                    }
                                }
                            } else {
                                *(ptr_u *)&local_418[48] = v26;
                            }
                        }
                    }
                    v69 = *(uint32_u *)local_3ac;
                    if (v69 != 0) {
                        v70 = 0;
                        for (;;) {
                            if (v70 == 23) break;
                            *(v256_u *)local_2f8 = v256(0, 0, 0, 0);
                            *(uint64_u *)&local_2f8[32] = 0xfffffff;
                            *(uint64_u *)&local_2f8[48] = 0;
                            *(uint32_u *)&local_2f8[56] = 0;
                            *(uint8_t *)&local_2f8[40] = 1;
                            *(uint64_u *)&local_2f8[72] = 0;
                            *(uint32_u *)&local_2f8[80] = 0;
                            *(uint8_t *)&local_2f8[64] = 1;
                            if ((uint8_t)sub_1427cb890(v69, v70, ((struct s_141faa7e0_0 *)(local_2f8))) != 0 && *(uint32_u *)local_2f8 == *(uint32_u *)*(uint64_u *)&local_418[64]) {
                                sub_1427cbfe0(v69, v70);
                            }
                            v71 = *(uint16_u *)&local_2f8[82];
                            if (v71 != 0) {
                                v72 = *(ptr_u *)&local_2f8[72];
                                v73 = (uint64_t)((uint32_t)v71 << 3) * 3;
                                v74 = 0;
                                do {
                                    v75 = ((char *)(v72)) + v74;
                                    *(uint32_u *)(((char *)(v75)) + 12) = 0;
                                    v76 = ((char *)(v75)) + 16;
                                    v77 = *(uint64_u *)v76;
                                    if (v77 != 0) {
                                        sub_144d9c130(v77);
                                    }
                                    *(uint32_u *)(((char *)(v75)) + 8) = 0;
                                    *(uint64_u *)v76 = 0;
                                    v74 = v74 + 24;
                                } while (v73 != v74);
                                if (v72 != NULL) {
                                    sub_144d9c130(((uint64_t)(v72)));
                                }
                            }
                            v78 = *(uint16_u *)&local_2f8[58];
                            if (v78 == 0) goto continue_b34;
                            v79 = *(ptr_u *)&local_2f8[48];
                            v80 = (uint64_t)((uint32_t)v78 << 3) * 3;
                            v81 = 0;
                            do {
                                v82 = ((char *)(v79)) + v81;
                                *(uint32_u *)(((char *)(v82)) + 12) = 0;
                                v83 = ((char *)(v82)) + 16;
                                v84 = *(uint64_u *)v83;
                                if (v84 != 0) {
                                    sub_144d9c130(v84);
                                }
                                *(uint32_u *)(((char *)(v82)) + 8) = 0;
                                *(uint64_u *)v83 = 0;
                                v81 = v81 + 24;
                            } while (v80 != v81);
                            if (v79 != NULL) {
                                sub_144d9c130(((uint64_t)(v79)));
                            }
                        continue_b34:
                            sub_14512ab80(((struct s_14512ab80_0 *)(&local_2f8[8])));
                            v70 = v70 + 1;
                        }
                    }
                    v85 = ((struct s_140096f50_41 *)(*(ptr_u *)&local_418[48]));
                    if (v85 != NULL) {
                        v86 = ((struct class_146393b60 *)(*(ptr_u *)&local_3c4[4]));
                        v87 = ((char *)((void *)v85)) + 32;
                        if ((uint8_t)sub_140cb7410(v86, v87) == 0) {
                            v88 = (void *)v85->f0x38_64;
                            v89 = (struct s_141d82990_0 *)local_3b8;
                            v90 = *(uint32_u *)(v88 == NULL ? (uint64_t)&g_14671a1d0 : (uint64_t)v88 + 8);
                            *(uint64_u *)&local_2f8[8] = 0;
                            *(uint32_u *)&local_2f8[16] = 0x673b6580;
                            *(uint8_t *)&local_2f8[20] = 0;
                            *(ptr_u *)local_2f8 = (void *)&g_1466e4b30;
                            *(uint128_u *)&local_2f8[24] = *(uint128_u *)v87;
                            *(uint64_u *)&local_2f8[40] = 1;
                            *(uint32_u *)&local_2f8[48] = v90;
                            v91 = *(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8);
                            if (v89 != NULL) {
                                if (v91 == 0) {
                                    sub_1455db994();
                                }
                                sub_145b66d00(v89, ((struct s_14114a5a0_2 *)(local_2f8)), 0);
                            } else {
                                if (v91 == 0) {
                                    sub_1455db994();
                                }
                                sub_14114a590(v86, local_398, ((struct s_14114a5a0_2 *)(local_2f8)), 0);
                            }
                        }
                    }
                    v10 = *(ptr_u *)&local_418[64];
                continue_b42:
                    v11 = v11 + 1;
                } while (v11 != 23);
                v10 = ((char *)(v10)) + 12;
            } while ((uint64_t)v10 != *(uint64_u *)&local_371[97]);
            v3 = (struct s_142f1f6c0_35 *)local_3b8;
            v1 = ((struct class_146393b60 *)(*(ptr_u *)&local_3ac[4]));
            v7 = *(uint32_u *)&local_418[60];
        }
    }
    if (v3 == NULL) {
        return;
    }
    v92 = VCALL(v1, 1)(v1);
    if ((int32_t)v3->f0x16c_32 < 1) {
        VCALL(v3, 3)(v3, 1);
        if ((v7 & 1) != 0) {
            sub_1427c55f0((uint32_t)v92);
        }
    } else {
        v93 = (uint64_t)&local_2f8[15] & 0xfffffffffffffff0;
        if (v93 != 0) {
            *(uint32_u *)v93 = v92;
        }
        *(ptr_u *)&local_2f8[240] = (void *)sub_142f20300;
        *(ptr_u *)&local_2f8[248] = (void *)sub_1413b41f0;
        *(ptr_u *)&local_2f8[256] = (void *)sub_140004380;
        if ((v7 & 1) != 0) {
            v94 = (uint64_t)local_161 & 0xfffffffffffffff0;
            if (v94 != 0) {
                *(uint32_u *)v94 = *(uint32_u *)v93;
            }
            *(ptr_u *)&local_161[225] = (void *)sub_142f20300;
            *(ptr_u *)&local_161[233] = (void *)sub_1413b41f0;
            *(ptr_u *)&local_161[241] = (void *)sub_140004380;
            sub_1413b3f10(((struct s_1413b3f10_0 *)(v3)), ((struct s_1413b3e70_2 *)(local_170)), 0, 0);
        }
        sub_140daaba0(v1, local_398, &local_3b8);
        v95 = *(uint64_u *)&local_2f8[256];
        if (v95 != 0) {
            ((fn_t)v95)(v93);
        }
    }
    return;
}

int32_t sub_142f20220(void)
{
    uint64_t v1, v3, v5;
    uint32_t v2, v4, v6, v7;

    v1 = sub_142f20310();
    v2 = *(uint32_u *)&g_14ab444f8;
    *(uint32_u *)&g_14ab444f8 = (v2 & 0xffff7fff) | ((uint32_t)(uint8_t)v1 << 15);
    v3 = ((int8_t (*)(FD_ANYARGS))sub_142f20350)((uint8_t)v2);
    v4 = *(uint32_u *)&g_14ab444f8;
    *(uint32_u *)&g_14ab444f8 = (v4 & 0xfffeffff) | ((uint32_t)(uint8_t)v3 << 16);
    v5 = ((int8_t (*)(FD_ANYARGS))sub_142f20390)((uint8_t)v4);
    v6 = *(uint32_u *)&g_14ab444f8;
    *(uint32_u *)&g_14ab444f8 = (v6 & 0xfffdffff) | ((uint32_t)(uint8_t)v5 << 17);
    v7 = (uint32_t)(uint8_t)((int8_t (*)(FD_ANYARGS))sub_1415a7d80)((uint8_t)v6)   << 18;
    *(uint32_u *)&g_14ab444f8 = (*(uint32_u *)&g_14ab444f8 & 0xfffbffff) | v7;
    return v7;
}

void *sub_142f202b0(struct s_140c16380_0 *a1, void *a2, void *a3, uint32_t a4, uint64_t a5)
{
    void *v1;

    v1 = (void *)sub_140c16380(a1, a2, a3, a4, a5, 0xa1212100);
    if (v1 != NULL) {
        if (((uint8_t (*)(FD_ANYARGS))VCALL(v1, 0))(v1, 0x1aca70e)   != 0) {
            return v1;
        }
    }
    return NULL;
}

void sub_142f20300(void *a1)
{
    sub_1427c55f0(*(uint32_u *)a1); return;
}

int8_t sub_142f20310(void)
{
    struct s_142f20310_32 *v1;

    v1 = ((struct s_140101200_32 *)(*(ptr_u *)&g_14a922f90));
    if ((uint8_t)sub_140613290(v1->f0x48_8) == 0) {
        return sub_142f203d0(0x69e0b8df);
    }
    return sub_1406132b0(((struct s_140003fc0_0 *)(v1)), 0xb8b5876a, 2);
}

int8_t sub_142f20350(void)
{
    struct s_142f20350_32 *v1;

    v1 = ((struct s_140101200_32 *)(*(ptr_u *)&g_14a922f90));
    if ((uint8_t)sub_140613290(v1->f0x48_8) == 0) {
        return sub_142f203d0(0x2451f726);
    }
    return sub_1406132b0(((struct s_140003fc0_0 *)(v1)), 0x8afa2756, 2);
}

int8_t sub_142f20390(void)
{
    struct s_142f20390_32 *v1;

    v1 = ((struct s_140101200_32 *)(*(ptr_u *)&g_14a922f90));
    if ((uint8_t)sub_140613290(v1->f0x48_8) == 0) {
        return sub_142f203d0(0xbba188d6);
    }
    return sub_1406132b0(((struct s_140003fc0_0 *)(v1)), 0x1449aef2, 2);
}

int8_t sub_142f203d0(uint32_t a1)
{
    bool v1;
    uint32_t local_4;

    local_4 = a1;
    v1 = (uint8_t)((struct class_146301050 *)(*(uint64_u *)&g_1499aa6b8))->sub_14292e740(((uint64_t)(&local_4))) > 1;
    return v1;
}

void class_146397b60::dtor()
{
    struct class_146397b60 *self = this;
    void *v1, *v4, *v7, *v8;
    uint64_t v2, v5, v6, v9;
    uint16_t v3;
    struct s_142f20400_32 *v10, *v11;
    bool v12;
    struct s_142f20400_33 *v13;
    struct s_142f20400_34 *v14;
    struct s_142f20400_35 *v15, *v16;
    struct s_142f20400_36 *v17, *v18;
    struct s_142f20400_37 *v19;

    self->vt = ((struct class_146397b60_vtbl *)((void *)&g_146397b60));
    sub_14292f5d0(((struct s_14292f5d0_0 *)(&g_147ed56e8)));
    v1 = ((char *)((void *)self)) + 56;
    sub_143ecaf00(((struct s_141ce5350_0 *)(v1)));
    if (self->f0x92_16 != 0) {
        v2 = self->f0x88_64;
        if (v2 != 0) {
            sub_144d9c130(v2);
        }
    }
    v3 = self->f0x7a_16;
    if (v3 != 0) {
        v4 = (void *)self->f0x70_64;
        v5 = (uint64_t)((uint32_t)v3 << 3) * 3;
        v6 = 0;
        do {
            v7 = ((char *)(v4)) + v6;
            *(uint32_u *)(((char *)(v7)) + 12) = 0;
            v8 = ((char *)(v7)) + 16;
            v9 = *(uint64_u *)v8;
            if (v9 != 0) {
                sub_144d9c130(v9);
            }
            *(uint32_u *)(((char *)(v7)) + 8) = 0;
            *(uint64_u *)v8 = 0;
            v6 = v6 + 24;
        } while (v5 != v6);
        if (v4 != NULL) {
            sub_144d9c130(((uint64_t)(v4)));
        }
    }
    v10 = (struct s_142f20400_32 *)self->f0x58_64;
    if (v10 == NULL) {
        self->vt = ((struct class_146397b60_vtbl *)((void *)&g_14671a150));
        sub_14015b560(((struct class_1461f7b20 *)(self))); return;
    }
    v11 = (struct s_142f20400_32 *)atomic_cas64((uint64_t)&self->f0x58_64, (uint64_t)v10, 0);
    v12 = v10 == v11;
    if ((uint64_t)v10 != (v12 ? (uint64_t)v10 : (uint64_t)v11)) {
        self->vt = ((struct class_146397b60_vtbl *)((void *)&g_14671a150));
        sub_14015b560(((struct class_1461f7b20 *)(self))); return;
    }
    v13 = (struct s_142f20400_33 *)v10->f0x18_64;
    for (; v13 != NULL; v13 = ((struct s_142f20400_33 *)(v13->f0x0_64))) {
        v14 = (struct s_142f20400_34 *)v13->f0x8_64;
        if (v14 == v1 && (uint64_t)v14 != v13->f0x18_64) {
            v13->f0x8_64 = v14->f0x10_64;
            v13->f0x28_8 = v13->f0x28_8 & 0xfe;
        }
    }
    v15 = (struct s_142f20400_35 *)v10->f0x0_64;
    if (v15 == v1) {
        v10->f0x0_64 = v15->f0x10_64;
        self->f0x48_64 = 0;
        v16 = (struct s_142f20400_35 *)v10->f0x0_64;
        if (v16 == NULL) {
            v10->f0x8_64 = 0;
        } else {
            v16->f0x18_64 = 0;
        }
    } else {
        v17 = (struct s_142f20400_36 *)v10->f0x8_64;
        if (v17 == v1) {
            v10->f0x8_64 = v17->f0x18_64;
            self->f0x50_64 = 0;
            v18 = (struct s_142f20400_36 *)v10->f0x8_64;
            if (v18 != NULL) {
                v18->f0x10_64 = 0;
            }
        } else {
            v19 = (struct s_142f20400_37 *)self->f0x48_64;
            *(ptr_u *)(self->f0x50_64 + 16) = v19;
            v19->f0x18_64 = self->f0x50_64;
            *(uint128_u *)&self->f0x48_64 = 0;
        }
    }
    v10->f0x10_64 = v10->f0x10_64 - 1;
    self->vt = ((struct class_146397b60_vtbl *)((void *)&g_14671a150));
    sub_14015b560(((struct class_1461f7b20 *)(self))); return;
}
