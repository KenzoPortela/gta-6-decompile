#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/camera/camera_140b793c0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/system/system_14006d010.h"
#include "americas/src/sub_story/game/task/ai_140080df0.h"
#include "americas/src/sub_story/game/audio/audio_1400856c0.h"
#include "americas/src/sub_story/game/renderer/renderer_14015aa60.h"
#include "americas/src/sub_story/game/camera/camera_1401a1f00.h"
#include "americas/src/sub_story/game/peds/peds_140229980.h"
#include "americas/src/sub_story/game/streaming/streaming_14031ef90.h"
#include "americas/src/sub_story/game/camera/camera_1404caea0.h"
#include "americas/src/sub_story/game/scene/scene_1405389d0.h"
#include "americas/src/sub_story/game/streaming/streaming_140831430.h"
#include "americas/src/sub_story/game/task/ai_1409ac710.h"
#include "americas/src/sub_story/game/peds/peds_142da2470.h"
#include "americas/src/sub_story/game/peds/peds_1439ac300.h"
#include "americas/src/sub_story/game/camera/camera_144167400.h"
#include "americas/src/sub_story/game/peds/peds_144da10f0.h"
#include "americas/src/sub_story/game/task/ai_144da6540.h"
#include "americas/src/sub_story/game/scene/scene_144db7b80.h"
#include "americas/src/sub_story/game/task/ai_144dd79f0.h"
#include "americas/src/sub_story/game/peds/peds_144e71090.h"
#include "americas/src/sub_story/game/camera/camera_144e74830.h"
#include "americas/src/sub_story/game/camera/camera_144e74840.h"
#include "americas/src/sub_story/game/camera/camera_144e74850.h"
#include "americas/src/sub_story/game/physics/physics_144e74ba0.h"
#include "americas/src/sub_story/game/audio/audio_144eb0860.h"
#include "americas/src/sub_story/game/peds/peds_144eb14c0.h"
#include "americas/src/sub_story/game/audio/audio_144eb9380.h"
#include "americas/src/sub_story/game/system/system_144ec11e0.h"
#include "americas/src/sub_story/game/task/ai_144ed2680.h"
#include "americas/src/sub_story/game/audio/audio_144ee6e90.h"
#include "americas/src/sub_story/game/peds/peds_144f3e760.h"
#include "americas/src/sub_story/game/weapons/weapons_144f820f0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f96b80.h"
#include "americas/src/sub_story/game/task/ai_144f9fd70.h"
#include "americas/src/sub_story/game/peds/peds_144fe3840.h"
#include "americas/src/sub_story/game/task/ai_145073c20.h"
#include "americas/src/sub_story/game/physics/physics_1451540e0.h"
#include "americas/src/sub_story/game/script/script_14520f7a0.h"

void sub_140b793c0(struct class_1465b6020 *a1)
{
    uint8_t v1, v2, v3;
    uint64_t v4;

    v1 = a1->f0xbeb_8;
    a1->f0xbf4_8 = a1->f0xbf3_8;
    if (v1 != 1) {
        a1->f0xbec_8 = 0;
        a1->f0xbf3_8 = 0;
    } else {
        a1->f0xc28_8 = (uint8_t)sub_140b79480(0) ^ 1;
        v2 = a1->f0xbec_8;
        v3 = (uint8_t)sub_140b79470(a1, (void *)a1 + 3119, (void *)a1 + 3059);
        a1->f0xbec_8 = v3;
        a1->f0xbed_8 = v3;
        if (v2 != v3) {
            sub_140831510();
        }
    }
    v4 = sub_140b79480(0);
    a1->f0xb87_8 = a1->f0xb87_8 & (uint8_t)v4;
    if (a1->f0xa91_8 == 1) {
        if ((a1->f0xa90_8 & 1) == 0 && a1->f0xbee_8 == 1) {
            a1->f0xa90_8 = 1;
        }
    }
    return;
}

int8_t sub_140b79470(struct class_1465b6020 *a1, void *a2, void *a3)
{
    return sub_140b794e0(a1, a2, a3);
}

uint64_t sub_140b79480(uint8_t a1)
{
    struct s_140b79480_32 *v1;
    void *v2;

    v1 = (struct s_140b79480_32 *)sub_145073c20();
    if (v1 == NULL) {
        return 0;
    }
    if (a1 != 0) {
        return ((uint64_t)v1 & 0xffffffffffffff00) | (v1->f0xd8_8 ^ 1);
    }
    if (v1->f0x98_32 == 2) {
        return ((uint64_t)v1 & 0xffffffffffffff00) | 1;
    }
    if (v1->f0xe9_8 == 1) {
        v2 = (void *)sub_144e76200();
        return VCALL(v2, 22)(v2);
    }
    return 0;
}

int8_t sub_140b794e0(struct class_1465b6020 *a1, void *a2, void *a3)
{
    uint64_t v1, v30, v31, v34, v36, v43;
    uint32_t v2, v12;
    struct s_140b794e0_35 *v3;
    uint8_t v4, v11, v13, v15, v16, v28, v33, v35, v38, v40, v44;
    struct s_140b794e0_36 *v5;
    struct s_140b794e0_37 *v6;
    struct s_140b794e0_38 *v7;
    struct s_140b794e0_39 *v8;
    struct s_140b794e0_40 *v9;
    struct s_140b794e0_41 *v10;
    void *v14, *v32, *v39, *v42;
    struct s_140b794e0_42 *v17;
    struct s_140b794e0_44 *v18;
    struct s_140b794e0_45 *v19;
    struct s_140b794e0_46 *v20;
    struct s_140b794e0_47 *v21;
    struct s_140b794e0_48 *v22;
    struct s_140b794e0_49 *v23;
    struct s_140b794e0_50 *v24;
    struct s_140b794e0_51 *v25;
    struct s_140b794e0_52 *v26;
    struct s_144ec2da0_0 *v27;
    uint128_t v29;
    struct s_140b794e0_57 *v37;
    struct s_140b794e0_60 *v41;
    uint32_t local_98;
    uint32_t local_94;
    uint32_t local_90;
    uint32_t local_8c;
    uint32_t local_88;
    uint32_t local_84;
    uint32_t local_80;
    uint32_t local_7c;
    uint128_t local_78;
    uint128_t local_68;

    *(uint8_t *)a3 = 0;
    if (a1->f0x928_64 == 0) {
        return 0;
    }
    if ((*(uint8_t *)(sub_144eb0860() + 341) & 0x10) != 0) {
        return 0;
    }
    if ((uint8_t)sub_140b79480(0) == 0 && *(uint8_t *)&g_14ab83d32 != 1) {
        return 0;
    }
    local_68 = 0;
    local_90 = 0;
    local_94 = 0;
    local_7c = 0;
    local_80 = 0;
    local_84 = 0;
    local_88 = 0;
    local_8c = 0;
    local_98 = 0;
    local_78 = u128(0x3f80000000000000, 0x0);
    v1 = sub_1439ac300(*(uint64_u *)(sub_144fa1050(*(uint32_u *)(a1->f0x928_64 + 156)) + 8), &local_68, &local_78, &local_90, &local_94, &local_98, &local_7c, &local_80, &local_84, &local_88, &local_8c);
    v2 = *(uint32_u *)(a1->f0x928_64 + 156);
    v3 = (struct s_140b794e0_35 *)sub_144da6540(v2);
    v4 = 1;
    if (v3 == NULL) {
        v5 = NULL;
    } else {
        v5 = (struct s_140b794e0_36 *)v3->f0x1080_64;
        if (v5 != NULL) {
            if (v5->f0xc4_32 != 0) {
                if (!((v5->f0xc4_32 >> 10) & 1) && !((v5->f0xc4_32 >> 9) & 1)) {
                    if ((uint8_t)sub_1409ac710() == 0) {
                        v6 = (struct s_140b794e0_37 *)sub_144ee7630();
                        if (v6->f0x25e_8 != 0 || v6->f0x258_32 == 3) {
                            v7 = (struct s_140b794e0_38 *)sub_144e761d0();
                            if (v7->f0x25e_8 != 0 || v7->f0x258_32 == 3) {
                                v8 = (struct s_140b794e0_39 *)sub_144e74830();
                                if (v8->f0x25e_8 != 0 || v8->f0x258_32 == 3) {
                                    v9 = (struct s_140b794e0_40 *)sub_144e74840();
                                    if (v9->f0x25e_8 != 0 || v9->f0x258_32 == 3) {
                                        v10 = (struct s_140b794e0_41 *)sub_144e74850();
                                        if (((uint8_t)v1 | (~v10->f0x25e_8 & (v10->f0x258_32 != 3))) == 0) {
                                            v4 = 0;
                                            goto L_b23;
                                        }
                                        v11 = 0;
                                        v4 = 0;
                                        *(uint8_t *)a2 = v11;
                                        v12 = *(uint32_u *)(a1->f0x928_64 + 156);
                                        goto L_b27;
                                    }
                                }
                            }
                        }
                    }
                }
            }
            v13 = 0;
            v4 = 0;
            *(uint8_t *)a2 = v13;
            v12 = *(uint32_u *)(a1->f0x928_64 + 156);
            goto L_b27;
        }
        v5 = NULL;
    }
L_b23:
    v14 = (void *)sub_144dd79f0(v2);
    if (v14 == NULL) {
        v15 = *(uint8_t *)a2 + 1;
        *(uint8_t *)a2 = v15;
        v12 = *(uint32_u *)(a1->f0x928_64 + 156);
    } else if ((uint8_t)sub_1404cb630(v14) != 0) {
        v12 = v2;
    } else {
        v16 = *(uint8_t *)a2 + 1;
        *(uint8_t *)a2 = v16;
        v12 = *(uint32_u *)(a1->f0x928_64 + 156);
    }
L_b27:
    v17 = (struct s_140b794e0_42 *)sub_144da10f0(v12);
    if (a1->f0xc1e_8 != 0) {
        return 0;
    }
    if ((*(uint8_t *)(sub_144f820f0() + 826) & 0xc) != 0 || a1->f0xbfc_16 != 0) {
        return 0;
    }
    if (v4 == 0 && v5->f0xb8_32 != 0) {
        return 0;
    }
    v18 = (struct s_140b794e0_44 *)sub_144db7b80(v12);
    if (v18 != NULL) {
        if ((v18->f0x14_32 & 0x8001800) != 0) {
            return 0;
        }
        if ((uint8_t)sub_144e71090(v12) != 0) {
            return 0;
        }
    }
    v19 = (struct s_140b794e0_45 *)sub_144e74840();
    if (v19->f0x25e_8 == 0) {
        if (v19->f0x258_32 != 3) {
            v20 = (struct s_140b794e0_46 *)sub_144e74840();
            if (v20->f0x25e_8 == 0 && v20->f0x258_32 == 0) {
                return 0;
            }
        }
    }
    v21 = (struct s_140b794e0_47 *)sub_144e74850();
    if (v21->f0x25e_8 == 0) {
        if (v21->f0x258_32 != 3) {
            v22 = (struct s_140b794e0_48 *)sub_144e74850();
            if (v22->f0x25e_8 == 0 && v22->f0x258_32 == 0) {
                return 0;
            }
        }
    }
    v23 = (struct s_140b794e0_49 *)sub_14520f7a0(v12);
    if (v23 != NULL && v23->f0x1c4_32 != 0) {
        v24 = *(ptr_u *)sub_142da4c20(v23, 1);
        if (v24 != NULL && (v24->f0xd1_8 & 0x40) != 0) {
            return 0;
        }
    }
    if (a1->f0xb87_8 != 0) {
        return 0;
    }
    v25 = (struct s_140b794e0_51 *)sub_144f3ea40(v17->f0x650_64, 2);
    if (v25 != NULL && (v25->f0x1bf_8 & 6) != 0) {
        return 0;
    }
    if (a1->f0xc28_8 == 1) {
        v26 = (struct s_140b794e0_52 *)sub_144f96b80();
        if (v26 != NULL) {
            v27 = (struct s_144ec2da0_0 *)sub_144ec2d10(v26->f0x9c_32);
            if (v27 == NULL) {
                v28 = 0;
            } else {
                v29 = sub_144ec2d60(v27);
                v30 = a1->f0x928_64;
                v31 = sub_144eb3750(v26->f0x9c_32);
                if (!(0.0f > as_f32((uint32_t)v29)) || v30 != v31) {
                    v28 = 0;
                } else {
                    v28 = (uint8_t)sub_144fe3840(v26, 0);
                }
            }
            if ((*(uint8_t *)(sub_144eb9b00() + 36) & 2) != 0 || (v28 != 0 && v25 == NULL && a1->f0xc24_8 == 0)) {
                return 0;
            }
        }
    }
    if ((uint8_t)sub_1451540e0(*(uint32_u *)(a1->f0x928_64 + 156), 1) != 0) {
        v32 = (void *)a1->f0x910_64;
        if (v32 != NULL) {
            if (((uint8_t (*)(FD_ANYARGS))VCALL(v32, 1))(v32, 0x1f13c983)   != 0) {
                return 0;
            }
        }
    }
    if (a1->f0x288_32 == 0) {
        if (*(int8_t *)(sub_144e74830() + 793) <= -1) {
            return 0;
        }
    }
    if ((*(uint8_t *)(sub_144e761d0() + 1014) & 4) != 0) {
        v33 = 1;
    } else {
        v34 = sub_144e74830();
        v35 = *(uint8_t *)(v34 + 793);
        if ((*(uint8_t *)(v34 + 792) & 2) != 0) {
            v33 = (v35 & 4) == 0;
        } else if ((((v35 & 0x20) == 0) & (v35 ^ 1)) != 0) {
            v33 = 0;
        } else {
            v33 = (v35 & 4) == 0;
        }
    }
    v36 = sub_144169fe0(sub_144e74830());
    if (v33 != 0) {
        if ((*(uint8_t *)(sub_144e74830() + 795) & 0x20) != 0) {
            v37 = (struct s_140b794e0_57 *)sub_144e74830();
            v38 = (v37->f0x31b_8 & 0x10) == 0;
        } else {
            v38 = 0;
        }
        if (v38 == 0 && (uint8_t)v36 == 1) {
            return 0;
        }
    }
    v39 = (void *)sub_144e76200();
    if (((uint8_t (*)(FD_ANYARGS))VCALL(v39, 5))(v39)   == 0) {
        v40 = 0;
    } else {
        v40 = *(uint8_t *)(sub_144e761d0() + 1014);
    }
    if ((*(uint8_t *)(sub_144e761d0() + 1014) & 1) == 0) {
        v41 = (struct s_140b794e0_60 *)sub_144ed2680();
    } else {
        v42 = (void *)sub_144e76200();
        v43 = VCALL(v42, 22)(v42);
        v41 = (struct s_140b794e0_60 *)sub_144ed2680();
        if ((uint8_t)v43 != 0) {
            return 1;
        }
    }
    if (((v33 | v40) & 1) == 0) {
        return 1;
    }
    v44 = v41->f0x29e_8 & 2;
    if (v44 != 0) {
        v41 = (struct s_140b794e0_60 *)(((uint64_t)v41 & 0xffffffffffffff00) | v44);
        return 1;
    }
    return 0;
}
