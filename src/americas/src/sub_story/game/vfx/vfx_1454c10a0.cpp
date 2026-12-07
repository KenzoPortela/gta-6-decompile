#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vfx/vfx_1454c10a0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_140003340.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/audio/audio_140006c10.h"
#include "americas/src/sub_story/game/streaming/streaming_140007210.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/audio/audio_14003eee0.h"
#include "americas/src/sub_story/game/audio/audio_140049600.h"
#include "americas/src/sub_story/game/task/ai_140080df0.h"
#include "americas/src/sub_story/game/audio/audio_1400c0460.h"
#include "americas/src/sub_story/game/audio/audio_1400f3720.h"
#include "americas/src/sub_story/game/renderer/renderer_140113b30.h"
#include "americas/src/sub_story/game/physics/physics_1401140d0.h"
#include "americas/src/sub_story/game/audio/audio_1401774e0.h"
#include "americas/src/sub_story/game/peds/peds_1401a2420.h"
#include "americas/src/sub_story/game/frontend/frontend_1404732d0.h"
#include "americas/src/sub_story/game/weapons/weapons_1404c9b60.h"
#include "americas/src/sub_story/game/renderer/renderer_14082e1f0.h"
#include "americas/src/sub_story/game/physics/physics_14082e230.h"
#include "americas/src/sub_story/game/physics/physics_14086fec0.h"
#include "americas/src/sub_story/game/renderer/renderer_140cb90e0.h"
#include "americas/src/sub_story/game/peds/peds_140dc0a00.h"
#include "americas/src/sub_story/game/peds/peds_140dc0a20.h"
#include "americas/src/sub_story/game/peds/peds_140dc0a70.h"
#include "americas/src/sub_story/game/peds/peds_140dc0ac0.h"
#include "americas/src/sub_story/game/renderer/renderer_1410274d0.h"
#include "americas/src/sub_story/game/renderer/renderer_141f703c0.h"
#include "americas/src/sub_story/game/scene/scene_1426a7480.h"
#include "americas/src/sub_story/game/script/script_142e42610.h"
#include "americas/src/sub_story/game/network/network_142e51fb0.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/scene/scene_144dd1230.h"
#include "americas/src/sub_story/game/camera/camera_144dd7160.h"
#include "americas/src/sub_story/game/camera/camera_144e24670.h"
#include "americas/src/sub_story/game/peds/peds_144eb14c0.h"
#include "americas/src/sub_story/game/system/system_144ec11e0.h"
#include "americas/src/sub_story/game/peds/peds_144ed0b20.h"
#include "americas/src/sub_story/game/task/ai_144ef6280.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f98320.h"
#include "americas/src/sub_story/game/text/text_144fc0620.h"
#include "americas/src/sub_story/game/task/ai_144fdef30.h"
#include "americas/src/sub_story/game/frontend/frontend_14503f360.h"
#include "americas/src/sub_story/game/peds/peds_1450563d0.h"
#include "americas/src/sub_story/game/script/script_14506ccf0.h"
#include "americas/src/sub_story/game/peds/peds_1450af310.h"
#include "americas/src/sub_story/game/task/ai_1450cb0e0.h"
#include "americas/src/sub_story/game/camera/camera_14529f910.h"

void sub_1454c10a0(void *a1, struct s_1454c10a0_1 *a2)
{
    uint32_t v1, v8, v17, v21, v27, v29, v30, v45;
    struct s_1450af310_0 *v2;
    uint64_t v3, v10, v18, v23, v24, v31, v38, v42, v48;
    struct s_1454c10a0_32 *v4;
    struct s_1454c10a0_33 *v5;
    struct s_1454c10a0_34 *v6;
    uint8_t v7, v25;
    struct s_1454c10a0_35 *v9;
    struct s_140872830_3 *v11;
    void *v12, *v33;
    uint128_t v13, v14, v34, v35;
    struct s_1450cb0e0_0 *v15;
    struct s_1450cb0e0_0 *v16;
    struct s_140872830_2 *v19;
    struct s_1450cb0e0_0 *v20;
    struct s_1454c10a0_39 *v22;
    struct s_1454c10a0_40 *v26;
    struct s_1454c10a0_41 *v28;
    struct s_140872830_3 *v32;
    struct s_1450cb0e0_0 *v36;
    struct s_1454c10a0_43 *v37;
    struct s_140872830_3 *v39;
    struct s_1450cb0e0_0 *v40;
    struct s_1454c10a0_42 *v41;
    struct s_140872830_3 *v43;
    struct s_1450cb0e0_0 *v44;
    struct s_1454c10a0_37 *v46;
    struct s_1450cb0e0_0 *v47;
    struct s_1450cb0e0_0 *v49;
    struct s_1454c10a0_38 *v50;
    struct s_140872830_2 *v51;
    struct s_1450cb0e0_0 *v52;
    uint8_t local_209[1];
    uint8_t local_208[192];
    uint64_t local_108;
    uint128_t local_d8;
    uint128_t local_c8;
    uint128_t local_b8;
    uint128_t local_a8;
    uint128_t local_98;
    uint8_t local_88[16];
    uint128_t local_78;
    uint128_t local_68;

    v1 = a2->f0x9c_32;
    if ((uint8_t)sub_144f987b0(v1) == 0) {
        return;
    }
    v2 = (struct s_1450af310_0 *)sub_144fdf400(v1);
    v3 = 0;
    do {
        v4 = ((struct s_140006c10_32 *)(*(ptr_u *)(((char *)(a1)) + v3 + 192)));
        if (v4 == NULL) goto continue_b3;
        v5 = (struct s_1454c10a0_33 *)sub_144ed0b20(v4->f0xc_32);
        if (v5 == NULL) goto continue_b3;
        v6 = (struct s_1454c10a0_34 *)VCALL(v5, 2)(v5);
        if (v6 == NULL) goto continue_b3;
        if (v6->f0x30_8 != 2) goto continue_b3;
        if (sub_144dd7510(a2->f0x9c_32) == (uint64_t)v6) goto continue_b3;
        v7 = ((int32_t)v5->f0x208_32 < 2) & (v5->f0x215_8 >> 1);
        if ((uint32_t)v6->f0xfa_8 - 9 >= 3) {
            if ((uint8_t)sub_1450af310(v2, 234, 0) != 0) {
                v8 = v6->f0x9c_32;
                v9 = (struct s_1454c10a0_35 *)sub_144dd1230(v8);
                if (v9 != NULL && v9->f0x44_f32 >= 0.4f) {
                    v10 = sub_144eb3780(v8);
                    if (v10 == 0) {
                        v11 = NULL;
                    } else {
                        v12 = (void *)(v10 + 64);
                        v11 = (struct s_140872830_3 *)sub_144eb37f0(v12);
                        if (v11 == NULL) {
                            v11 = (struct s_140872830_3 *)sub_14503f360(((struct s_1404e0980_0 *)(v12)));
                            if (v11 == NULL) goto L_b104;
                        }
                        local_98 = *(uint128_t *)(((char *)((void *)v6)) + 112);
                        sub_144dc3790(&local_98, local_208);
                        local_a8 = *(uint128_t *)(((char *)((void *)v11)) + 112);
                        sub_144dc3790(&local_a8, &local_68);
                        v13 = v_fsub32x4(*(uint128_t *)local_208, local_68);
                        v14 = v_fmul32x4(v13, v13);
                        if (as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v14, v14, 0, 2, 4, 6), v_shuffle32x4(v14, v14, 1, 3, 5, 7))) > 36.0f) {
                            v11 = NULL;
                        }
                    }
                L_b104:
                    ((struct class_146280c60 *)((struct class_146280c60 *)local_208))->ctor(v6, v11);
                    sub_14082e1f0(((struct class_14626cb90 *)(local_208)), -1.0f);
                    if ((uint8_t)sub_140dc0a70(v7, a2, local_208) != 0) {
                        sub_14082e8f0(a2, local_208);
                    }
                    *(ptr_u *)local_208 = (void *)&g_1467149b0;
                    v15 = (struct s_1450cb0e0_0 *)local_108;
                    if (v15 != NULL) {
                        sub_1450cb0e0(v15, &local_108);
                    }
                    local_108 = 0;
                    ((struct class_146209880 *)((struct class_146209880 *)local_208))->dtor();
                }
            }
        }
        if ((uint8_t)sub_1450af310(v2, 440, 0) != 0) {
            if ((uint8_t)sub_140dc0a00(v6->f0x9c_32) != 0) {
                ((struct class_1462806f0 *)((struct class_1462806f0 *)local_208))->ctor(v6);
                sub_14082e1f0(((struct class_14626cb90 *)(local_208)), -1.0f);
                if ((uint8_t)sub_140dc0a70(v7, a2, local_208) != 0) {
                    sub_14082e8f0(a2, local_208);
                }
                *(ptr_u *)local_208 = (void *)&g_1467149b0;
                v16 = (struct s_1450cb0e0_0 *)local_108;
                if (v16 != NULL) {
                    sub_1450cb0e0(v16, &local_108);
                }
                local_108 = 0;
                ((struct class_146209880 *)((struct class_146209880 *)local_208))->dtor();
            }
        }
        if ((uint8_t)sub_1450af310(v2, 657, 0) != 0) {
            v17 = v6->f0x9c_32;
            if ((uint8_t)sub_1401140d0(((struct s_14006bfa0_0 *)(v6->f0x20_64)), v17) != 0) {
                v18 = sub_144eb3780(v17);
                if (v18 != 0) {
                    v19 = (struct s_140872830_2 *)sub_144eb37f0(((void *)(v18 + 64)));
                    if (v19 != NULL) {
                        ((struct class_1462873b0 *)((struct class_1462873b0 *)local_208))->ctor(v19, v6);
                        if ((uint8_t)sub_140dc0a70(v7, a2, local_208) != 0) {
                            sub_14082e8f0(a2, local_208);
                        }
                        *(ptr_u *)local_208 = (void *)&g_1467149b0;
                        v20 = (struct s_1450cb0e0_0 *)local_108;
                        if (v20 != NULL) {
                            sub_1450cb0e0(v20, &local_108);
                        }
                        local_108 = 0;
                        ((struct class_146209880 *)((struct class_146209880 *)local_208))->dtor();
                    }
                }
            }
        }
        if ((uint8_t)sub_1450af310(v2, 225, 0) != 0) {
            v21 = v6->f0x9c_32;
            if ((uint8_t)sub_140dc0a20(*(uint32_u *)(v6->f0x20_64 + 480), v21) != 0) {
                v22 = (struct s_1454c10a0_39 *)sub_144fc0920(v21);
                if (v22 != NULL) {
                    v23 = ((uint64_t)(sub_140113b30(v22->f0x14_32, ((void *)(v22->f0x18_64)))));
                    if (v23 != 0) goto L_b51;
                }
                v24 = sub_144eb3780(v21);
                if (v24 == 0) {
                    v23 = 0;
                } else {
                    v23 = ((uint64_t)(sub_144eb37f0(((void *)(v24 + 64)))));
                }
            L_b51:
                ((struct class_14620ae90 *)((struct class_14620ae90 *)local_208))->ctor();
                *(ptr_u *)local_208 = (void *)&g_1462af1b0;
                *(uint32_u *)&local_208[184] = 0x1ffff;
                v25 = v6->f0x30_8;
                v26 = ((struct s_1400019e0_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)v25 << 3))));
                v27 = (uint32_t)(((uint64_t)v6 - v26->f0x0_64) / v26->f0x8_32) & 0x1ffff;
                *(uint32_u *)&local_208[184] = (((uint32_t)v25 & 0x1f) << 17) | v27 | ((*(uint32_u *)(v26->f0x28_64 + ((uint64_t)v27 << 2)) << 5) & 0xffc00000);
                *(uint32_u *)&local_208[188] = 0x1ffff;
                if (v23 != 0) {
                    v28 = ((struct s_1400019e0_34 *)(*(ptr_u *)&g_14abb6918));
                    v29 = (uint32_t)((v23 - v28->f0x0_64) / v28->f0x8_32) & 0x1ffff;
                    v30 = (*(uint32_u *)(v28->f0x28_64 + ((uint64_t)v29 << 2)) & 0xfffe0000) | v29;
                } else {
                    v30 = 0x1ffff;
                }
                *(uint32_u *)&local_208[188] = v30;
                *(uint32_u *)&local_208[16] = 225;
                if ((uint8_t)sub_140dc0a70(v7, a2, local_208) != 0) {
                    sub_14082e8f0(a2, local_208);
                }
                ((struct class_146209880 *)((struct class_146209880 *)local_208))->dtor();
            }
        }
        if ((uint8_t)sub_1450af310(v2, 496, 0) != 0) {
            if ((uint8_t)sub_140dc0ac0(v6, a2->f0x9c_32) != 0) {
                v31 = sub_144eb3780(v6->f0x9c_32);
                if (v31 == 0) {
                    v32 = NULL;
                } else {
                    v33 = (void *)(v31 + 64);
                    v32 = (struct s_140872830_3 *)sub_144eb37f0(v33);
                    if (v32 == NULL) {
                        v32 = (struct s_140872830_3 *)sub_14503f360(((struct s_1404e0980_0 *)(v33)));
                        if (v32 == NULL) goto L_b94;
                    }
                    local_b8 = *(uint128_t *)(((char *)((void *)v6)) + 112);
                    sub_144dc3790(&local_b8, local_208);
                    local_c8 = *(uint128_t *)(((char *)((void *)v32)) + 112);
                    sub_144dc3790(&local_c8, &local_78);
                    v34 = v_fsub32x4(*(uint128_t *)local_208, local_78);
                    v35 = v_fmul32x4(v34, v34);
                    if (as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v35, v35, 0, 2, 4, 6), v_shuffle32x4(v35, v35, 1, 3, 5, 7))) > 36.0f) {
                        v32 = NULL;
                    }
                }
            L_b94:
                ((struct class_146281740 *)((struct class_146281740 *)local_208))->ctor(v6, v32);
                sub_14082e1f0(((struct class_14626cb90 *)(local_208)), -1.0f);
                if ((uint8_t)sub_140dc0a70(v7, a2, local_208) != 0) {
                    sub_14082e8f0(a2, local_208);
                }
                *(ptr_u *)local_208 = (void *)&g_1467149b0;
                v36 = (struct s_1450cb0e0_0 *)local_108;
                if (v36 != NULL) {
                    sub_1450cb0e0(v36, &local_108);
                }
                local_108 = 0;
                ((struct class_146209880 *)((struct class_146209880 *)local_208))->dtor();
            }
        }
        if ((uint8_t)sub_1450af310(v2, 166, 0) != 0 && (uint8_t)(v6->f0xfa_8 - 5) < 2) {
            v37 = (struct s_1454c10a0_43 *)sub_1450572a0(v6->f0x9c_32);
            if (v37 != NULL) {
                *(ptr_u *)local_208 = local_209;
                *(ptr_u *)&local_208[8] = (void *)sub_141f703c0;
                *(ptr_u *)&local_208[16] = (void *)sub_140004380;
                *(ptr_u *)&local_208[24] = (void *)sub_140004380;
                if (as_f32((uint32_t)sub_14506ccf0(v37, ((struct s_140007b80_0 *)(local_208)))) > 0.1f && (v37->f0x10_8 & 2) == 0) {
                    local_d8 = *(uint128_t *)(((char *)((void *)v6)) + 112);
                    sub_144dc3790(&local_d8, local_88);
                    if ((uint8_t)sub_142e42610(local_88) == 0) {
                        v38 = sub_144eb3780(v6->f0x9c_32);
                        if (v38 == 0) {
                            v39 = NULL;
                        } else {
                            v39 = (struct s_140872830_3 *)sub_144eb37f0(((void *)(v38 + 64)));
                        }
                        ((struct class_14626d100 *)((struct class_14626d100 *)local_208))->ctor(v6, v39);
                        sub_14082e1f0(((struct class_14626cb90 *)(local_208)), -1.0f);
                        if ((uint8_t)sub_140dc0a70(v7, a2, local_208) != 0) {
                            sub_14082e8f0(a2, local_208);
                        }
                        *(ptr_u *)local_208 = (void *)&g_1467149b0;
                        v40 = (struct s_1450cb0e0_0 *)local_108;
                        if (v40 != NULL) {
                            sub_1450cb0e0(v40, &local_108);
                        }
                        local_108 = 0;
                        ((struct class_146209880 *)((struct class_146209880 *)local_208))->dtor();
                    }
                }
            }
        }
        if ((uint8_t)sub_1450af310(v2, 203, 0) != 0 && v6->f0xfa_8 == 1) {
            v41 = (struct s_1454c10a0_42 *)sub_1450572a0(v6->f0x9c_32);
            if (((v41 == NULL) | ((uint8_t)class_1461f7650__vf144((struct class_1461f7650 *)v6, 1) ^ 1)) == 0 && (v41->f0x10_32 & 6) == 4) {
                v42 = sub_144eb3780(v6->f0x9c_32);
                if (v42 == 0) {
                    v43 = NULL;
                } else {
                    v43 = (struct s_140872830_3 *)sub_144eb37f0(((void *)(v42 + 64)));
                }
                ((struct class_1462758f0 *)((struct class_1462758f0 *)local_208))->ctor(v6, v43);
                sub_14082e1f0(((struct class_14626cb90 *)(local_208)), -1.0f);
                if ((uint8_t)sub_140dc0a70(v7, a2, local_208) != 0) {
                    sub_14082e8f0(a2, local_208);
                }
                *(ptr_u *)local_208 = (void *)&g_1467149b0;
                v44 = (struct s_1450cb0e0_0 *)local_108;
                if (v44 != NULL) {
                    sub_1450cb0e0(v44, &local_108);
                }
                local_108 = 0;
                ((struct class_146209880 *)((struct class_146209880 *)local_208))->dtor();
            }
        }
        if ((uint8_t)sub_1450af310(v2, 222, 0) != 0) {
            v45 = v6->f0x9c_32;
            v46 = (struct s_1454c10a0_37 *)sub_144ec2d10(v45);
            if (v46 != NULL && (v46->f0xfc_8 & 4) != 0) {
                if (sub_144eb3750(v45) != 0) {
                    ((struct class_146284da0 *)((struct class_146284da0 *)local_208))->ctor(v6);
                    sub_14082e1f0(((struct class_14626cb90 *)(local_208)), -1.0f);
                    if ((uint8_t)sub_140dc0a70(v7, a2, local_208) != 0) {
                        sub_14082e8f0(a2, local_208);
                    }
                    *(ptr_u *)local_208 = (void *)&g_1467149b0;
                    v47 = (struct s_1450cb0e0_0 *)local_108;
                    if (v47 != NULL) {
                        sub_1450cb0e0(v47, &local_108);
                    }
                    local_108 = 0;
                    ((struct class_146209880 *)((struct class_146209880 *)local_208))->dtor();
                }
            }
        }
        if ((uint8_t)sub_1450af310(v2, 585, 0) != 0) {
            if (sub_144eb3750(v6->f0x9c_32) != 0) {
                v48 = sub_144ef6280(a2->f0x9c_32);
                if (v48 != 0 && ((*(uint8_t *)(v48 + 119) & 1) != 0 || (*(uint8_t *)(v48 + 259) & 1) != 0)) {
                    ((struct class_146285310 *)((struct class_146285310 *)local_208))->ctor(v6);
                    sub_14082e1f0(((struct class_14626cb90 *)(local_208)), -1.0f);
                    if ((uint8_t)sub_140dc0a70(v7, a2, local_208) != 0) {
                        sub_14082e8f0(a2, local_208);
                    }
                    *(ptr_u *)local_208 = (void *)&g_1467149b0;
                    v49 = (struct s_1450cb0e0_0 *)local_108;
                    if (v49 != NULL) {
                        sub_1450cb0e0(v49, &local_108);
                    }
                    local_108 = 0;
                    ((struct class_146209880 *)((struct class_146209880 *)local_208))->dtor();
                }
            }
        }
        if ((uint8_t)sub_1450af310(v2, 431, 0) == 0) goto continue_b3;
        v50 = (struct s_1454c10a0_38 *)sub_144e24670(v6->f0x9c_32);
        if (v50 == NULL || v50->f0x1e90_8 != 1) goto continue_b3;
        v51 = (struct s_140872830_2 *)sub_1404c9b60(v50->f0x1e88_32, v50->f0x1e8c_8);
        if (v51 == NULL) goto continue_b3;
        if ((uint32_t)sub_142e51fb0(((struct s_142e51fb0_0 *)(((char *)((void *)v50)) + 7792))) < 5001) goto continue_b3;
        ((struct class_146272d70 *)((struct class_146272d70 *)local_208))->ctor(v51, v6);
        sub_14082e1f0(((struct class_14626cb90 *)(local_208)), -1.0f);
        if ((uint8_t)sub_140dc0a70(v7, a2, local_208) != 0) {
            sub_14082e8f0(a2, local_208);
        }
        *(ptr_u *)local_208 = (void *)&g_1467149b0;
        v52 = (struct s_1450cb0e0_0 *)local_108;
        if (v52 != NULL) {
            sub_1450cb0e0(v52, &local_108);
        }
        local_108 = 0;
        ((struct class_146209880 *)((struct class_146209880 *)local_208))->dtor();
    continue_b3:
        v3 = v3 + 24;
    } while (v3 != 96);
    return;
}
