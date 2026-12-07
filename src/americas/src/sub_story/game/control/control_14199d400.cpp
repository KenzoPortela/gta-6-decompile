#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/control/control_14199d400.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_140003c30.h"
#include "americas/src/sub_story/game/audio/audio_14000a6e0.h"
#include "americas/src/sub_story/game/scene/scene_14003a110.h"
#include "americas/src/sub_story/game/physics/physics_140066af0.h"
#include "americas/src/sub_story/game/task/ai_140080df0.h"
#include "americas/src/sub_story/game/task/ai_140133280.h"
#include "americas/src/sub_story/game/task/ai_140133500.h"
#include "americas/src/sub_story/game/network/network_1404c9d20.h"
#include "americas/src/sub_story/game/task/ai_1405e2810.h"
#include "americas/src/sub_story/game/physics/physics_14082e230.h"
#include "americas/src/sub_story/game/scene/scene_140bd1850.h"
#include "americas/src/sub_story/game/renderer/renderer_141187270.h"
#include "americas/src/sub_story/game/renderer/renderer_1413ec920.h"
#include "americas/src/sub_story/game/peds/peds_144da10f0.h"
#include "americas/src/sub_story/game/task/ai_144da6540.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/scene/scene_144dd0bd0.h"
#include "americas/src/sub_story/game/scene/scene_144dd1230.h"
#include "americas/src/sub_story/game/camera/camera_144dd7160.h"
#include "americas/src/sub_story/game/scene/scene_144e23700.h"
#include "americas/src/sub_story/game/audio/audio_144e58ce0.h"
#include "americas/src/sub_story/game/peds/peds_144e72170.h"
#include "americas/src/sub_story/game/peds/peds_144e92640.h"
#include "americas/src/sub_story/game/peds/peds_144eb14c0.h"
#include "americas/src/sub_story/game/camera/camera_144edd090.h"
#include "americas/src/sub_story/game/audio/audio_144ef62d0.h"
#include "americas/src/sub_story/game/task/ai_144f013e0.h"
#include "americas/src/sub_story/game/task/ai_144f01450.h"
#include "americas/src/sub_story/game/audio/audio_144f1fd30.h"
#include "americas/src/sub_story/game/renderer/renderer_144f3aa30.h"
#include "americas/src/sub_story/game/peds/peds_144f3e760.h"
#include "americas/src/sub_story/game/task/ai_144fdef30.h"
#include "americas/src/sub_story/game/task/ai_145238ab0.h"
#include "americas/src/sub_story/game/camera/camera_14527f5c0.h"

int32_t class_14620c0a0::vf86(struct s_1400016d0_33 *a2)
{
    struct s_14199d400_32 *rsi;
    uint32_t v1, v3, v4, v7, v8, v14, v23, v25, v29, v34, v37;
    struct s_14199d400_33 *v2;
    uint64_t v5, v10, v16, v19;
    struct s_14199d400_34 *v6;
    void *v9, *v20, *v38;
    struct s_14199d400_35 *v11;
    uint16_t v12;
    struct s_14199d400_36 *v13;
    struct s_14199d400_42 *v15;
    struct s_144f01450_0 *v17;
    struct s_14199d400_32 *v18;
    uint8_t v21, v22, v26, v28, v30, v35, v41;
    struct s_14199d400_37 *v24;
    struct s_14199d400_38 *v27;
    struct s_14199d400_39 *v31;
    struct s_14199d400_40 *v32;
    struct s_14199d400_41 *v33;
    float v36;
    uint128_t v39, v40;
    struct s_144ef62d0_0 *v42;
    uint8_t local_bd;
    uint32_t local_bc;
    uint8_t local_b8[48];
    uint128_t local_88;
    uint128_t local_78;
    uint128_t local_68;

    v1 = a2->f0x9c_32;
    v2 = (struct s_14199d400_33 *)sub_144fdf400(v1);
    if (v2 == NULL) {
        v3 = 0;
    } else if ((int8_t)v2->f0x10_8 < 0) {
        v3 = 47;
    } else {
        v4 = this->f0xb8_32;
        v5 = (uint64_t)v4 & 0x1ffff;
        if (v5 == 0x1ffff) {
            return 371;
        }
        v6 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v4 >> 17) & 0x1f) << 3))));
        if (v6 == NULL) {
            return 371;
        }
        v7 = *(uint32_u *)(v6->f0x28_64 + (v5 << 2));
        if (((v7 >> 17) & 0x3ff) != v4 >> 22) {
            return 371;
        }
        v8 = v6->f0x30_32;
        if ((v7 & v8) != v8) {
            return 371;
        }
        v9 = (void *)v6->f0x0_64;
        if (v9 == NULL) {
            return 371;
        }
        v10 = (uint32_t)v5 * v6->f0x8_32;
        if ((uint8_t)sub_140bd1850(v1, &local_bc) == 0) {
            v3 = local_bc;
        } else {
            v11 = (struct s_14199d400_35 *)sub_144dd7540(v1);
            if (v11 != NULL) {
                v12 = v11->f0x10_32;
                if (((uint8_t)v12 & 0x20) != 0 && v11->f0x898_64 != 0) {
                    return 23;
                }
                if ((v12 >> 11) & 1 && v11->f0x8e8_64 != 0) {
                    return 23;
                }
            }
            v13 = (struct s_14199d400_36 *)sub_144da10f0(v1);
            if (v13 == NULL) {
                v14 = v1;
            } else if ((uint32_t)sub_144e92640(((struct s_1404e0980_0 *)(((char *)((void *)v13)) + 288)), 207) != -1) {
                v15 = (struct s_14199d400_42 *)sub_144f3ea40(((struct class_146628a10 *)(v13->f0x650_64)), 207);
                if (v15 == NULL) {
                    v14 = v1;
                } else {
                    v16 = sub_144f1ffd0(v15->f0x2cc_32, v15->f0x480_8);
                    if ((uint32_t)v16 == 20) {
                        v14 = v1;
                    } else {
                        if ((*(uint8_t *)(((char *)(sub_144f1ffe0(a2, (uint32_t)v16))) + 256) & 4) == 0) {
                            return 28;
                        }
                        v14 = a2->f0x9c_32;
                    }
                }
            } else {
                v14 = v1;
            }
            if ((uint8_t)sub_144e238f0(v14) != 0) {
                if ((uint8_t)sub_14527f5c0(a2, 1, 0, 1) != 0) {
                    return 58;
                }
                if ((uint8_t)sub_144edd090(a2, (__clobbered_rdx & 0xffffffffffffff00) | 1, 1) != 0) {
                    return 290;
                }
                v14 = a2->f0x9c_32;
            }
            v17 = (struct s_144f01450_0 *)sub_144f013e0(v14);
            if (v17 != NULL) {
                sub_140133280(local_b8, 1, 1);
                v18 = (struct s_14199d400_32 *)sub_144f01450(v17);
                if (v18 != NULL) {
                    if ((uint8_t)sub_14199d8f0(v18) != 0) {
                        v19 = sub_144dd0bd0(v18->f0x68_32);
                        if (v19 != ((uint64_t)(this->vf57()))) {
                            sub_140133500(*(uint8_t *)local_b8, *(uint8_t *)&local_b8[1]);
                            return 59;
                        }
                        rsi = v18;
                    } else {
                        rsi = v18;
                    }
                }
                sub_140133500(*(uint8_t *)local_b8, *(uint8_t *)&local_b8[1]);
            }
            v20 = ((char *)(v9)) + v10;
            v21 = *(uint8_t *)(((char *)(v20)) + 48);
            v22 = v21;
            *(ptr_u *)&local_b8[40] = v9;
            if (v21 != 2) {
                v23 = a2->f0x9c_32;
            } else {
                v24 = (struct s_14199d400_37 *)sub_144eb3750(*(uint32_u *)(((char *)(v20)) + 156));
                v25 = a2->f0x9c_32;
                if (v24 == NULL) {
                    v23 = v25;
                } else {
                    *(ptr_u *)&local_b8[32] = v13;
                    v26 = *(uint8_t *)(((char *)(v20)) + 250) - 9;
                    v27 = (struct s_14199d400_38 *)sub_144dd1230(v25);
                    if (v27 == NULL) {
                        v28 = 0;
                    } else {
                        v28 = v27->f0x10_8;
                    }
                    v29 = v24->f0x9c_32;
                    local_bd = v21;
                    v30 = (v28 ^ 1) | (v26 > 2);
                    v31 = (struct s_14199d400_39 *)sub_144da6540(v29);
                    if (v31 == NULL) {
                        v32 = NULL;
                    } else {
                        v32 = (struct s_14199d400_40 *)v31->f0x10a0_64;
                    }
                    v33 = (struct s_14199d400_41 *)sub_145238d70(v25);
                    if (((~v30 | (v32 == NULL)) & 1) != 0) {
                        v23 = v25;
                        v22 = local_bd;
                    } else if (v33 == NULL) {
                        v23 = v25;
                        v22 = local_bd;
                    } else {
                        v34 = v33->f0x58_32;
                        *(ptr_u *)&local_b8[24] = a2;
                        v35 = (v33->f0x5c_32 != 0xffff) & (v34 != -1);
                        if (v35 == 1) {
                            if ((v33->f0x74_8 & 0x20) != 0) {
                                v23 = v25;
                                v22 = local_bd;
                                goto L_b30;
                            }
                            if ((v33->f0x77_8 & 0x10) != 0) {
                                v23 = v25;
                                v22 = local_bd;
                                goto L_b30;
                            }
                        }
                        v36 = f32_sqrt(this->f0xc0_f32);
                        v37 = v32->f0x3b58_32;
                        if ((v35 & (uint8_t)sub_14082e2b0(v37, v36, 1)) == 1 && (v33->f0x74_8 & 2) != 0) {
                            return 498;
                        }
                        if ((uint8_t)sub_14082e2b0(v37, v36, 0) != 0) {
                            local_68 = *(uint128_t *)(*(uint64_u *)&local_b8[24] + 112);
                            sub_144dc3790(&local_68, local_b8);
                            local_78 = *(uint128_t *)(((char *)((void *)v24)) + 112);
                            sub_144dc3790(&local_78, &local_88);
                            v38 = *(ptr_u *)&local_b8[32];
                            v22 = local_bd;
                            if (v38 == NULL) {
                                v23 = v25;
                            } else if ((uint32_t)sub_144e92640(((struct s_1404e0980_0 *)(((char *)(v38)) + 288)), 114) == -1) {
                                v23 = v25;
                            } else {
                                v39 = v_fsub32x4(local_88, *(uint128_u *)local_b8);
                                v40 = v_fmul32x4(v39, v39);
                                if (as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v40, v40, 0, 2, 4, 6), v_shuffle32x4(v40, v40, 1, 3, 5, 7))) > 225.0f) {
                                    return 523;
                                }
                                v23 = v25;
                            }
                        } else {
                            v23 = v25;
                            v22 = local_bd;
                        }
                    }
                }
            }
        L_b30:
            v41 = (uint8_t)sub_144e72540(v23);
            if (v41 != 0) {
                v42 = (struct s_144ef62d0_0 *)sub_144e59150(v23);
                if ((uint8_t)sub_144ef62d0(v42, 0) != 0) {
                    return 502;
                }
                v22 = *(uint8_t *)(*(uint64_u *)&local_b8[40] + v10 + 48);
            }
            v3 = v41 == 0 ? 1 : (v22 != 4 ? (uint32_t)1 : 332);
        }
    }
    return v3;
}

int8_t sub_14199d8f0(struct s_144f3add0_0 *a1)
{
    return sub_144f3add0(a1, 17);
}
