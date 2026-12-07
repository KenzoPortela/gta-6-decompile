#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_141dac030.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/scene/scene_140003fc0.h"
#include "americas/src/sub_story/game/audio/audio_14003eee0.h"
#include "americas/src/sub_story/game/physics/physics_1400525e0.h"
#include "americas/src/sub_story/game/task/ai_14005bce0.h"
#include "americas/src/sub_story/game/physics/physics_140066af0.h"
#include "americas/src/sub_story/game/task/ai_14014bac0.h"
#include "americas/src/sub_story/game/peds/peds_14017c310.h"
#include "americas/src/sub_story/game/renderer/renderer_1401ef950.h"
#include "americas/src/sub_story/game/camera/camera_14037ffb0.h"
#include "americas/src/sub_story/game/task/ai_1403b4de0.h"
#include "americas/src/sub_story/game/task/ai_1403c7d20.h"
#include "americas/src/sub_story/game/renderer/renderer_14049c1f0.h"
#include "americas/src/sub_story/game/peds/peds_1408050b0.h"
#include "americas/src/sub_story/game/script/script_14089a6e0.h"
#include "americas/src/sub_story/game/peds/peds_1408a62e0.h"
#include "americas/src/sub_story/game/scene/scene_1410f2620.h"
#include "americas/src/sub_story/game/animation/DefaultPosematcher.h"
#include "americas/src/sub_story/game/peds/peds_141230c20.h"
#include "americas/src/sub_story/game/scene/scene_14154dae0.h"
#include "americas/src/sub_story/game/peds/peds_144d9f7c0.h"
#include "americas/src/sub_story/game/scene/scene_144dd1ac0.h"
#include "americas/src/sub_story/game/peds/peds_144e6d7e0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"
#include "americas/src/sub_story/game/peds/peds_1451b9cb0.h"
#include "americas/src/sub_story/game/system/system_145227760.h"

void sub_141dac030(struct s_141dac030_0 *a1)
{
    uint8_t v1, v29, v37;
    struct s_141dac030_32 *v2;
    struct s_141dac030_33 *v3;
    struct s_141dac030_34 *v4;
    uint32_t v5, v6, v8, v9, v12, v16, v22, v23, v27, v34;
    struct s_141dac030_35 *v7;
    struct s_141dac030_36 *v10;
    struct s_141dac030_37 *v11;
    void *v13, *v14, *v17, *v20;
    struct s_141dac030_38 *v15;
    uint64_t v18, v19, v35, v38;
    struct s_141dac030_39 *v21;
    int8_t v24, v33;
    struct s_141dac030_40 *v25;
    struct s_141dac030_42 *v26;
    struct class_14647d5e0 *v28;
    struct class_14647d580 *v30;
    uint128_t v31;
    struct s_141dac030_56 *v32;
    struct s_14049c360_0 *v36;
    uint64_t local_68;
    uint64_t local_60;

    v1 = a1->f0xb2f_8;
    if ((v1 & 8) == 0) {
        return;
    }
    a1->f0xb2f_8 = v1 & 0xf7;
    v2 = (struct s_141dac030_32 *)a1->f0x10_64;
    if (v2 == NULL) {
        return;
    }
    v3 = (struct s_141dac030_33 *)a1->f0xa00_64;
    if (v3 != NULL) {
        v3->f0x0_64 = 0;
        v4 = (struct s_141dac030_34 *)v3->f0x10_64;
        if (v4 != NULL) {
            v5 = atomic_add32((uint64_t)&v4->f0x8_32, 0xffffffff);
            if (v5 == 1) {
                VCALL(v4, 1)(v4);
                v6 = atomic_add32((uint64_t)&v4->f0xc_32, 0xffffffff);
                if (v6 == 1) {
                    VCALL(v4, 2)(v4);
                }
            }
        }
        *(uint128_u *)(((char *)((void *)v3)) + 8) = 0;
        v7 = (struct s_141dac030_35 *)a1->f0xa08_64;
        if (v7 != NULL) {
            v8 = atomic_add32((uint64_t)&v7->f0x8_32, 0xffffffff);
            if (v8 == 1) {
                VCALL(v7, 1)(v7);
                v9 = atomic_add32((uint64_t)&v7->f0xc_32, 0xffffffff);
                if (v9 == 1) {
                    VCALL(v7, 2)(v7);
                }
            }
        }
        *(uint128_t *)&a1->f0xa00_64 = 0;
    }
    v10 = (struct s_141dac030_36 *)sub_144d9f7c0(v2->f0x9c_32);
    if (v10 == NULL) {
        return;
    }
    v11 = (struct s_141dac030_37 *)v10->f0x6e70_64;
    if (v11 != NULL) {
        v12 = v11->f0x14_32;
        if (v12 != 0) {
            v13 = (void *)v11->f0x18_64;
            v14 = ((char *)(v13)) + ((uint64_t)v12 << 3);
            local_68 = (uint64_t)v14;
            local_60 = (uint64_t)v2;
            do {
                v15 = ((struct s_141dac030_38 *)(*(ptr_u *)v13));
                do {
                    v16 = v15->f0xc_32;
                    if (v16 == 0) goto continue_b23;
                    v17 = (void *)v15->f0x10_64;
                    v18 = (uint64_t)v16 << 3;
                    v19 = 0;
                    do {
                        v20 = *(ptr_u *)(((char *)(v17)) + v19);
                        if (v20 == NULL) goto continue_b22;
                        if (((uint8_t (*)(FD_ANYARGS))VCALL(v20, 0))(v20, 0x74593e97)   == 0) goto continue_b22;
                        v21 = (struct s_141dac030_39 *)sub_144f97130(48);
                        if (v21 != NULL) {
                            sub_140805b00(v21);
                        }
                        v21->f0x0_32 = a1->f0xa98_32;
                        v22 = a1->f0x500_32;
                        v23 = (v22 >> 30) & 1 ? (uint32_t)0xb8fb5009 : 0xadd23fff;
                        v21->f0x1c_32 = ((uint8_t)v22 & 0x40) == 0 ? v23 : 0x9ca5faa3;
                        v24 = a1->f0xb30_8;
                        v25 = (struct s_141dac030_40 *)((uint64_t (*)(FD_ANYARGS))sub_141231030)(*(uint32_u *)(a1->f0x10_64 + 156), (uint8_t)v23);
                        if (v24 > -1 || v25 == NULL) {
                            if (v24 < 0) goto L_b72;
                        } else if (v25->f0x30_64 == 0) goto L_b72;
                        if ((a1->f0x50b_8 & 8) == 0) {
                            v26 = ((struct s_141dac030_42 *)(*(ptr_u *)(((char *)(sub_145228df0((struct class_1466cb1e0 *)a1))) + 80)));
                            if (v26 != NULL) {
                                if ((uint16_t)((uint32_t)v26->f0x22c_16 & 6) == 2) {
                                    if ((uint8_t)sub_1408a62e0(0) != 0) {
                                        if (sub_140380580(((struct class_14633aab0 *)(*(uint64_u *)(((char *)(sub_145228df0((struct class_1466cb1e0 *)a1))) + 80))), 0x951aa8e2) != 0) {
                                            v27 = 0x951aa8e2;
                                            goto L_b62;
                                        }
                                    }
                                    if ((uint8_t)sub_1408a62e0(1) != 0) {
                                        if (sub_140380580(((struct class_14633aab0 *)(*(uint64_u *)(((char *)(sub_145228df0((struct class_1466cb1e0 *)a1))) + 80))), 0xe0c02e41) != 0) {
                                            v27 = 0xe0c02e41;
                                            goto L_b62;
                                        }
                                    }
                                    if ((uint8_t)sub_1408a62e0(2) != 0) {
                                        if (sub_140380580(((struct class_14633aab0 *)(*(uint64_u *)(((char *)(sub_145228df0((struct class_1466cb1e0 *)a1))) + 80))), 0x72c16ffb) != 0) {
                                            v27 = 0x72c16ffb;
                                            goto L_b62;
                                        }
                                    }
                                    if ((uint8_t)sub_1408a62e0(3) != 0) {
                                        if (sub_140380580(((struct class_14633aab0 *)(*(uint64_u *)(((char *)(sub_145228df0((struct class_1466cb1e0 *)a1))) + 80))), 0x430a5618) != 0) {
                                            v27 = 0x430a5618;
                                            goto L_b62;
                                        }
                                    }
                                    if ((uint8_t)sub_1408a62e0(4) != 0) {
                                        if (sub_140380580(((struct class_14633aab0 *)(*(uint64_u *)(((char *)(sub_145228df0((struct class_1466cb1e0 *)a1))) + 80))), 0x7848bcf4) != 0) {
                                            v27 = 0x7848bcf4;
                                            goto L_b62;
                                        }
                                    }
                                    if ((uint8_t)sub_1408a62e0(5) != 0) {
                                        if (sub_140380580(((struct class_14633aab0 *)(*(uint64_u *)(((char *)(sub_145228df0((struct class_1466cb1e0 *)a1))) + 80))), 0xed67e3f8) != 0) {
                                            v27 = 0xed67e3f8;
                                            goto L_b62;
                                        }
                                    }
                                    if ((uint8_t)sub_1408a62e0(6) != 0) {
                                        if (sub_140380580(((struct class_14633aab0 *)(*(uint64_u *)(((char *)(sub_145228df0((struct class_1466cb1e0 *)a1))) + 80))), 0x6343a938) != 0) {
                                            v27 = 0x6343a938;
                                            goto L_b62;
                                        }
                                    }
                                    if ((uint8_t)sub_1408a62e0(7) != 0) {
                                        if (sub_140380580(((struct class_14633aab0 *)(*(uint64_u *)(((char *)(sub_145228df0((struct class_1466cb1e0 *)a1))) + 80))), 0x7242ca60) != 0) {
                                            v27 = 0x7242ca60;
                                            goto L_b62;
                                        }
                                    }
                                    if ((uint8_t)sub_1408a62e0(8) != 0) {
                                        if (sub_140380580(((struct class_14633aab0 *)(*(uint64_u *)(((char *)(sub_145228df0((struct class_1466cb1e0 *)a1))) + 80))), 0x8534f417) != 0) {
                                            v27 = 0x8534f417;
                                            goto L_b62;
                                        }
                                    }
                                    if ((uint8_t)sub_1408a62e0(9) != 0) {
                                        if (sub_140380580(((struct class_14633aab0 *)(*(uint64_u *)(((char *)(sub_145228df0((struct class_1466cb1e0 *)a1))) + 80))), 0xb194edd6) != 0) {
                                            v27 = 0xb194edd6;
                                            goto L_b62;
                                        }
                                    }
                                    if ((uint8_t)sub_1408a62e0(10) != 0) {
                                        if (sub_140380580(((struct class_14633aab0 *)(*(uint64_u *)(((char *)(sub_145228df0((struct class_1466cb1e0 *)a1))) + 80))), 0xc2868f9) != 0) {
                                            v27 = 0xc2868f9;
                                            goto L_b62;
                                        }
                                    }
                                    if ((uint8_t)sub_1408a62e0(11) != 0) {
                                        if (sub_140380580(((struct class_14633aab0 *)(*(uint64_u *)(((char *)(sub_145228df0((struct class_1466cb1e0 *)a1))) + 80))), 0xa13cca5f) != 0) {
                                            v27 = 0xa13cca5f;
                                            goto L_b62;
                                        }
                                    }
                                    if ((uint8_t)sub_1408a62e0(12) == 0) goto L_b67;
                                    if (sub_140380580(((struct class_14633aab0 *)(*(uint64_u *)(((char *)(sub_145228df0((struct class_1466cb1e0 *)a1))) + 80))), 0x61dda5f0) == 0) goto L_b67;
                                    v27 = 0x61dda5f0;
                                L_b62:
                                    v28 = (struct class_14647d5e0 *)sub_144f97130(64);
                                    if (v28 != NULL) {
                                        ((struct class_14647d5e0 *)(v28))->ctor();
                                    }
                                    v21->f0x28_64 = (uint64_t)v28;
                                    v28->f0x8_8 = 1;
                                    v28->f0xc_32 = v27;
                                    v21->f0xc_8 = 1;
                                    v28->f0x18_32 = 0xb49eaeb2;
                                    v29 = a1->f0x504_32;
                                    if ((v29 & 4) != 0) {
                                        v30 = (struct class_14647d580 *)sub_144f97130(32);
                                        ((struct class_14647d580 *)(v30))->ctor();
                                        v31 = a1->f0xab8_64;
                                        v28->f0x28_64 = (uint64_t)v30;
                                        v28->f0x34_32 = 1;
                                        *(uint128_u *)(((char *)((void *)v30)) + 16) = v_shuffle32x4(v31, 0x3f800000, 1, 0, 4, 5);
                                    }
                                    v28->f0x31_8 = (v29 >> 6) & 1;
                                    v28->f0x38_32 = (uint32_t)sub_145228df0((struct class_1466cb1e0 *)a1);
                                }
                            }
                        }
                    L_b67:
                        if (a1->f0xa70_32 != 0 && (a1->f0xb29_8 & 2) == 0) {
                            v32 = (struct s_141dac030_56 *)a1->f0xa40_64;
                            if (v32 != NULL) {
                                sub_144dd1d70(((struct s_1403b4f50_33 *)(v32->f0x30_64)));
                                a1->f0xa40_64 = 0;
                            }
                            a1->f0xb2f_8 = a1->f0xb2f_8 | 4;
                            sub_1451ba480(((struct class_1463ca1c0 *)(a1)), 4);
                        }
                    L_b72:
                        v33 = a1->f0x504_32;
                        if ((v33 & 4) != 0 || v21->f0x1c_32 == 0xb8fb5009) {
                            v34 = 2;
                        } else {
                            v34 = 0;
                        }
                        if (v33 <= -1) {
                            v35 = sub_144e6ea40(v2->f0x9c_32);
                            if (v35 != 0) {
                                sub_14017c310(((struct s_14004d4a0_0 *)(sub_144e6e9f0(((void *)(v35))))), 0x1f50771a9, v21, 1);
                            }
                        }
                        sub_1403c7d20(v20, v21, v34, 0);
                        goto L_b79;
                    continue_b22:
                        v19 = v19 + 8;
                    } while (v18 != v19);
                continue_b23:
                    v15 = (struct s_141dac030_38 *)v15->f0x28_64;
                } while (v15 != NULL);
                v13 = ((char *)(v13)) + 8;
            } while (v13 != v14);
        }
    }
L_b79:
    v36 = (struct s_14049c360_0 *)v10->f0x6e68_64;
    if (v36 == NULL) {
        return;
    }
    v37 = a1->f0xb2a_8;
    if ((v37 & 8) != 0) {
        v38 = 0x20789eeb;
    } else {
        if ((v37 & 4) == 0) {
            sub_14049c360(v36, 0x461e92af); return;
        }
        v38 = 0xe8046e9f;
    }
    sub_14089ac80(v36, v38); return;
}
