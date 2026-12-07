#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_141bfdf20.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_140003c30.h"
#include "americas/src/sub_story/game/network/network_140007980.h"
#include "americas/src/sub_story/game/audio/audio_140008bd0.h"
#include "americas/src/sub_story/game/audio/audio_14003c8e0.h"
#include "americas/src/sub_story/game/physics/physics_14006a130.h"
#include "americas/src/sub_story/game/task/ai_1401d5fa0.h"
#include "americas/src/sub_story/game/audio/audio_140423560.h"
#include "americas/src/sub_story/game/text/text_140428a80.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1405d1f50.h"
#include "americas/src/sub_story/game/scene/scene_140830720.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_140a88ac0.h"
#include "americas/src/sub_story/game/peds/peds_140e7d7f0.h"
#include "americas/src/sub_story/game/task/ai_1411e3e80.h"
#include "americas/src/sub_story/game/frontend/frontend_141694e30.h"
#include "americas/src/sub_story/game/network/network_141bfe490.h"
#include "americas/src/sub_story/game/audio/audio_1426afd80.h"
#include "americas/src/sub_story/game/camera/camera_143854460.h"
#include "americas/src/sub_story/game/peds/peds_14471a530.h"
#include "americas/src/sub_story/game/peds/peds_14471a540.h"
#include "americas/src/sub_story/game/peds/peds_144d9f7c0.h"
#include "americas/src/sub_story/game/peds/peds_144da10f0.h"
#include "americas/src/sub_story/game/scene/scene_144db7b20.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/camera/camera_144dd7160.h"
#include "americas/src/sub_story/game/task/ai_144dd79f0.h"
#include "americas/src/sub_story/game/scene/scene_144e634f0.h"
#include "americas/src/sub_story/game/peds/peds_144e92640.h"
#include "americas/src/sub_story/game/peds/peds_144edc710.h"
#include "americas/src/sub_story/game/task/ai_144ef6280.h"
#include "americas/src/sub_story/game/peds/peds_144f3e760.h"
#include "americas/src/sub_story/game/task/ai_144fdef30.h"
#include "americas/src/sub_story/game/renderer/renderer_1450021b0.h"

int32_t class_146212630::vf86(struct s_140001440_32 *a2)
{
    uint32_t v1, v3, v4, v6, v13, v14, v19, v27, v39, v41, v43, v44;
    struct s_141bfdf20_32 *v2;
    uint64_t v5, v8, v9, v12, v15, v21, v23, v25, v26, v28, v40, v45;
    void *v7, *v17;
    struct s_141bfdf20_33 *v10;
    struct s_141bfdf20_34 *v11;
    struct s_141bfdf20_36 *v16;
    struct s_141bfdf20_37 *v18;
    int32_t v20, v22, v24;
    struct s_141bfdf20_43 *v29;
    uint128_t v30, v31;
    struct s_144f3ea40_0 *v32;
    struct s_141bfdf20_38 *v33;
    struct s_141bfdf20_39 *v34;
    struct s_141bfdf20_40 *v35;
    struct s_144f3ea40_0 *v36;
    struct s_141bfdf20_41 *v37;
    struct s_141bfdf20_42 *v38;
    struct s_141bfdf20_44 *v42;
    uint128_t local_88;
    uint128_t local_78;
    uint128_t local_68;
    uint128_t local_58;

    v1 = this->f0xb0_32;
    if (v1 == 0x1ffff) {
        return 9;
    }
    v2 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abbe8c8));
    v3 = v1 & 0x1ffff;
    v4 = *(uint32_u *)(v2->f0x28_64 + ((uint64_t)v3 << 2));
    if ((~v4 & v2->f0x30_32) != 0) {
        return 9;
    }
    if ((v4 & 0x7fe0000) != (v1 & 0xfffe0000)) {
        return 9;
    }
    v5 = v3 * v2->f0x8_32;
    v6 = a2->f0x9c_32;
    v7 = (void *)v2->f0x0_64;
    v8 = sub_144db7b20(v6);
    if (v7 == NULL) {
        return 9;
    }
    if ((uint8_t)v8 != 0) {
        return 9;
    }
    v9 = (uint64_t)v7 + v5;
    if ((uint8_t)(*(uint8_t *)(v9 + 250) - 9) < 3) {
        return 9;
    }
    v10 = (struct s_141bfdf20_33 *)sub_144dd7540(v6);
    if (v10 == NULL || (v10->f0x10_8 & 0x20) == 0) {
        v11 = (struct s_141bfdf20_34 *)sub_144e63d10(v6);
        if (v11 != NULL) {
            if ((v11->f0xb79_8 & 8) != 0) {
                v12 = ((uint64_t)(sub_1450021b0(v11->f0x688_64)));
            } else {
                v12 = 0;
            }
            if (v12 == v9) {
                return 85;
            }
        }
        if (this->f0xa8_16 != 0) {
            v13 = 3;
        } else if ((uint8_t)sub_140e7df60(v6) != 0) {
            v13 = 108;
        } else if ((uint8_t)sub_140e7dfc0(a2->f0x9c_32, 1) != 0) {
            v13 = 510;
        } else {
            v14 = a2->f0x9c_32;
            v15 = sub_144ef6280(v14);
            if (v15 != 0) {
                if (*(int8_t *)(v15 + 32) < 0 || *(int8_t *)(v15 + 172) < 0) {
                    return 47;
                }
            }
            if ((*(uint8_t *)(sub_144e63d10(v14) + 564) & 0x40) != 0) {
                v13 = 45;
            } else {
                v16 = (struct s_141bfdf20_36 *)sub_144da10f0(v14);
                v17 = ((char *)((void *)v16)) + 848;
                if ((uint32_t)sub_144e92640(((struct s_1404e0980_0 *)(v17)), 139) != -1) {
                    v13 = 109;
                } else {
                    v18 = (struct s_141bfdf20_37 *)((void * (*)(FD_ANYARGS))sub_144fdf400)(v14, 139);
                    if (v18 != NULL && v18->f0x1ad_8 == 1) {
                        if ((uint8_t)((int32_t (*)(FD_ANYARGS))sub_1426afd80)(((char *)((void *)v18)) + 432, 139)   != 0) {
                            return 110;
                        }
                    }
                    v19 = v16->f0x3c0_64;
                    if ((v19 >> 9) & 1) {
                        v20 = v16->f0x3b8_32;
                        if (v20 >= 1) {
                            v21 = 0;
                            do {
                                if ((uint32_t)*(uint16_u *)(((char *)(v17)) + (v21 << 2) + 2) << 16 == 0x890000) {
                                    return 27;
                                }
                                v21 = v21 + 1;
                            } while ((uint64_t)v20 != v21);
                        }
                    }
                    if ((v19 >> 14) & 1) {
                        v22 = v16->f0x3b8_32;
                        if (v22 >= 1) {
                            v23 = 0;
                            do {
                                if ((uint32_t)*(uint16_u *)(((char *)(v17)) + (v23 << 2) + 2) << 16 == 0x18e0000) {
                                    return 27;
                                }
                                v23 = v23 + 1;
                            } while ((uint64_t)v22 != v23);
                        }
                    }
                    if ((v19 >> 18) & 1) {
                        v24 = v16->f0x3b8_32;
                        if (v24 >= 1) {
                            v25 = 0;
                            do {
                                if ((uint32_t)*(uint16_u *)(((char *)(v17)) + (v25 << 2) + 2) << 16 == 0x1520000) {
                                    return 27;
                                }
                                v25 = v25 + 1;
                            } while ((uint64_t)v24 != v25);
                        }
                    }
                    v26 = ((uint64_t)(sub_141bfe490(((struct s_1400016d0_33 *)(v9)), this->f0xa0_64, 0.05f)));
                    v27 = a2->f0x9c_32;
                    if (v26 != 0) {
                        v28 = ((uint64_t)(sub_144d9f7c0(v27)));
                        if (v28 != 0) {
                            if (*(float_u *)sub_144edcaf0(((void *)(v28))) > 0.0f) {
                                v29 = (struct s_141bfdf20_43 *)sub_144dd79f0(v27);
                                if (v29 != NULL && v29->f0x14b4_8 == 1) {
                                    v30 = *(uint128_t *)(((char *)((void *)v29)) + 5232);
                                    local_68 = *(uint128_t *)(((char *)((void *)a2)) + 112);
                                    sub_144dc3790(&local_68, &local_58);
                                    v31 = local_58;
                                    local_88 = v30;
                                    local_78 = v31;
                                    if ((uint8_t)sub_14385dc00(((void *)(v9)), &local_78, &local_88) != 0) {
                                        return 112;
                                    }
                                    v32 = (struct s_144f3ea40_0 *)v16->f0x660_64;
                                    goto L_b33;
                                }
                            }
                        }
                    }
                    if (((uint64_t)(sub_140a88ac0(v27, 0))) == v9) {
                        return 113;
                    }
                    v32 = (struct s_144f3ea40_0 *)v16->f0x660_64;
                    v33 = (struct s_141bfdf20_38 *)sub_144f3ea40(v32, 186);
                    if (v33 != NULL) {
                        if ((uint32_t)(((int32_t)(v33->f0xd0_32 << 7) >> 25) - 1) <= 1) {
                            return 114;
                        }
                    }
                    v34 = (struct s_141bfdf20_39 *)sub_144f3ea40(v32, 149);
                    if (v34 != NULL && v9 == v34->f0x210_64) {
                        return 115;
                    }
                L_b33:
                    v35 = (struct s_141bfdf20_40 *)sub_144f3ea40(v32, 150);
                    if (v35 != NULL && v9 == v35->f0x1e0_64) {
                        v13 = 116;
                    } else {
                        v36 = (struct s_144f3ea40_0 *)v16->f0x650_64;
                        v37 = (struct s_141bfdf20_41 *)sub_144f3ea60(v36, 252, 3);
                        if (v37 != NULL) {
                            if ((v37->f0x160_8 & 8) != 0) {
                                return 117;
                            }
                        }
                        if (sub_144f3ea60(v36, 142, 3) != 0) {
                            v13 = 29;
                        } else {
                            v38 = (struct s_141bfdf20_42 *)sub_144f3ea40(v36, 167);
                            if (v38 == NULL) {
                                return 1;
                            }
                            v39 = v38->f0xd0_32;
                            if ((uint8_t)sub_14471a530(v39) == 0) {
                                if ((uint8_t)sub_14471a540(v39) == 0) {
                                    return 1;
                                }
                            }
                            v40 = ((uint64_t)(sub_140830ac0(v38->f0x1c8_32)));
                            v41 = this->f0xb0_32;
                            if (v41 != 0x1ffff) {
                                v42 = ((struct s_140002320_36 *)(*(ptr_u *)&g_14abbe8c8));
                                v43 = v41 & 0x1ffff;
                                v44 = *(uint32_u *)(v42->f0x28_64 + ((uint64_t)v43 << 2));
                                if ((~v44 & v42->f0x30_32) == 0 && (v44 & 0x7fe0000) == (v41 & 0xfffe0000)) {
                                    v45 = v43 * v42->f0x8_32 + v42->f0x0_64;
                                    if (v40 != v45) {
                                        return 1;
                                    }
                                    return 429;
                                }
                            }
                            v45 = 0;
                            if (v40 == v45) {
                                return 429;
                            }
                            v13 = 1;
                        }
                    }
                }
            }
        }
    } else {
        v13 = 23;
    }
    return v13;
}
