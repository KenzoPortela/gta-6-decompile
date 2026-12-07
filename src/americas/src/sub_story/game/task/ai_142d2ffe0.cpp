#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_142d2ffe0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/network/network_140004ce0.h"
#include "americas/src/sub_story/game/audio/audio_14003c8e0.h"
#include "americas/src/sub_story/game/system/system_140518a00.h"
#include "americas/src/sub_story/game/peds/peds_140de50d0.h"
#include "americas/src/sub_story/game/vfx/vfx_1414f2170.h"
#include "americas/src/sub_story/game/task/ai_142d2b080.h"
#include "americas/src/sub_story/game/task/ai_142d2fd60.h"
#include "americas/src/sub_story/game/system/system_14390e240.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/camera/camera_144dd7160.h"
#include "americas/src/sub_story/game/system/system_144de6230.h"
#include "americas/src/sub_story/game/scene/scene_144efd1d0.h"
#include "americas/src/sub_story/game/peds/peds_144fe4680.h"

int32_t class_146375a30::vf38(struct s_140001440_32 *a2, struct s_140004ce0_1 *a3)
{
    return sub_142d2fff0(a2, a3);
}

int32_t sub_142d2fff0(struct s_142d2fff0_0 *a1, struct s_142d2fff0_1 *a2)
{
    uint64_t rsi;
    struct s_142d2fff0_32 *v1;
    uint32_t v2;
    void *v3, *v9, *v16, *v19, *v21;
    int8_t v4, v17, v23;
    bool v5, v12, v22;
    struct s_142d2fff0_33 *v6, *v7;
    uint64_t v8, v10, v13, v15;
    struct s_142d2fff0_34 *v11;
    uint128_t v14;
    struct s_142d2fff0_35 *v18;
    struct s_142d2fff0_36 *v20;
    uint8_t local_89;
    uint64_t local_88;
    uint64_t local_80;
    uint128_t local_78;
    uint8_t local_68[16];

    v1 = (struct s_142d2fff0_32 *)sub_1414f2740(((void *)(a2->f0x0_64)), a2->f0x8_32);
    v2 = (rsi & 0xffffffffffffff00) | 1;
    if (v1 == NULL) {
        return v2;
    }
    if (!(((uint32_t)28 >> (v1->f0x30_32 & 0x1f)) & 1)) {
        return v2;
    }
    v3 = (void *)sub_1414f26b0(((void *)(a2->f0x0_64)), a2->f0x8_32);
    v4 = (uint8_t)sub_140de63c0(((void *)(a2->f0x0_64)), a2->f0x8_32, 0xd7a0883f, 0);
    v5 = v3 == NULL;
    if ((v5 & (v4 ^ 1)) != 0) {
        return v2;
    }
    local_89 = v4;
    v6 = (struct s_142d2fff0_33 *)sub_144fe4680(v1);
    if (v6 == NULL) {
        v7 = (struct s_142d2fff0_33 *)sub_14390fb70(v1);
        if (v7 == NULL) {
            v6 = NULL;
        } else {
            v6 = v7->f0x30_8 == 3 ? v7 : NULL;
        }
    }
    if (v5) {
        local_80 = 0;
        local_88 = 0;
    } else {
        v8 = VCALL(v3, 11)(v3);
        v9 = *(ptr_u *)v3;
        local_80 = v8;
        local_88 = VTCALL(v9, 10)(v3);
    }
    v10 = sub_140de63c0(((void *)(a2->f0x0_64)), a2->f0x8_32, 0xc672ef6a, 0);
    v11 = (struct s_142d2fff0_34 *)sub_144de6230(v1->f0x9c_32);
    if (((v6 != NULL) | (v11 == NULL)) == 0) {
        v12 = local_80 == (uint64_t)v11;
        if (v11->f0x30_8 == 2 && (v12 | local_89) != 0) {
            return v2;
        }
    }
    if (!v5) {
        if (((uint8_t (*)(FD_ANYARGS))VCALL(v3, 41))(v3)   == 0) {
            v13 = VCALL(v3, 42)(v3);
            if (((local_88 != 0) & ((uint8_t)v10 ^ 1)) == 0 && (uint8_t)v13 == 0) goto L_b17;
        }
        local_78 = *(uint128_t *)(((char *)((void *)v1)) + 112);
        sub_144dc3790(&local_78, local_68);
        ((void * (*)(FD_ANYARGS))sub_142d2d040)(a2->f0x0_64, a2->f0x8_32, 0xf463a63d,   &v14);
        v2 = ((uint32_t (*)(FD_ANYARGS))VCALL(v3, 31))(v3, local_68, v14, 1.8f);
        return v2;
    }
L_b17:
    v15 = sub_140de63c0(((void *)(a2->f0x0_64)), a2->f0x8_32, 0x32c08e6f, 0);
    v16 = (void *)local_80;
    if (__builtin_expect(!!(v16 == NULL), 1)) {
        if ((uint8_t)sub_140de63c0(((void *)(a2->f0x0_64)), a2->f0x8_32, 0x3547a541, 0) == 0) {
            v16 = NULL;
            v17 = local_89;
        } else {
            v18 = (struct s_142d2fff0_35 *)sub_144dd7540(a1->f0x9c_32);
            if (v18 == NULL) {
                v16 = NULL;
                v17 = local_89;
            } else {
                v17 = local_89;
                if (__builtin_expect(!!((v18->f0x10_8 & 0x20) == 0), 0)) {
                    v16 = NULL;
                } else {
                    v16 = (void *)v18->f0x898_64;
                }
            }
        }
        if ((~v17 & (v16 == NULL)) != 0) {
            v19 = (void *)local_88;
            if (v19 == NULL) {
                return 0;
            }
            if (v6 == v19) {
                return v2;
            }
            if (v11 != v19) {
                return 0;
            }
            return v2;
        }
    }
    if (v6 == NULL) {
        if (v1->f0x30_8 == 3) {
            v20 = (struct s_142d2fff0_36 *)sub_144dd7540(v1->f0x9c_32);
            if (v20 != NULL) {
                if ((v20->f0x10_8 & 0x20) == 0) {
                    v21 = NULL;
                } else {
                    v21 = (void *)v20->f0x898_64;
                }
                v22 = v21 == v16;
                if (__builtin_expect(!!(v21 != NULL), 1)) {
                    v23 = local_89 | v22;
                    local_89 = v23;
                    if (v23 != 0) {
                        return v2;
                    }
                }
            }
        }
        if ((uint8_t)sub_142d302e0(v1, v16) == 0) {
            if ((uint8_t)v15 != 0) {
                v2 = 0;
            } else if ((uint8_t)sub_142d305c0(v1, v16) == 0) {
                v2 = 0;
            }
        }
    } else {
        v2 = 0;
    }
    return v2;
}

int32_t sub_142d302e0(struct s_142d302e0_0 *a1, void *a2)
{
    struct s_142d302e0_32 *v1;
    uint32_t v2;
    struct s_142d302e0_39 *v3;
    struct s_142d302e0_40 *v4;
    struct s_142d302e0_41 *v5;
    struct s_142d302e0_42 *v6;
    struct s_142d302e0_43 *v7;
    struct s_142d302e0_38 *v8;
    struct s_142d302e0_44 *v9;
    bool v10;
    struct s_142d302e0_33 *v11;
    struct s_142d302e0_34 *v12;
    struct s_142d302e0_35 *v13;
    struct s_142d302e0_36 *v14;
    struct s_142d302e0_37 *v15;
    uint64_t v16;

    v1 = (struct s_142d302e0_32 *)sub_144de6230(a1->f0x9c_32);
    if (a2 == NULL) {
        if (v1 == NULL) {
            v1 = (struct s_142d302e0_32 *)sub_14390fb70(a1);
            if (v1 == NULL) {
                return 0;
            }
        }
        v2 = ((uint64_t)a1 & 0xffffffffffffff00) | 1;
        if (v1->f0x30_8 == 2) {
            return v2;
        }
        v3 = (struct s_142d302e0_39 *)sub_144de6230(v1->f0x9c_32);
        if (v3 == NULL) {
            v3 = (struct s_142d302e0_39 *)sub_14390fb70(v1);
            if (v3 == NULL) {
                return 0;
            }
        }
        if (v3->f0x30_8 == 2) {
            return v2;
        }
        v4 = (struct s_142d302e0_40 *)sub_144de6230(v3->f0x9c_32);
        if (v4 == NULL) {
            v4 = (struct s_142d302e0_40 *)sub_14390fb70(v3);
            if (v4 == NULL) {
                return 0;
            }
        }
        if (v4->f0x30_8 == 2) {
            return v2;
        }
        v5 = (struct s_142d302e0_41 *)sub_144de6230(v4->f0x9c_32);
        if (v5 == NULL) {
            v5 = (struct s_142d302e0_41 *)sub_14390fb70(v4);
            if (v5 == NULL) {
                return 0;
            }
        }
        if (v5->f0x30_8 == 2) {
            return v2;
        }
        v6 = (struct s_142d302e0_42 *)sub_144de6230(v5->f0x9c_32);
        if (v6 == NULL) {
            v6 = (struct s_142d302e0_42 *)sub_14390fb70(v5);
            if (v6 == NULL) {
                return 0;
            }
        }
        if (v6->f0x30_8 == 2) {
            return v2;
        }
        v7 = (struct s_142d302e0_43 *)sub_144de6230(v6->f0x9c_32);
        if (v7 == NULL) {
            v7 = (struct s_142d302e0_43 *)sub_14390fb70(v6);
            if (v7 == NULL) {
                return 0;
            }
        }
        if (v7->f0x30_8 == 2) {
            return v2;
        }
        v8 = (struct s_142d302e0_38 *)sub_144de6230(v7->f0x9c_32);
        if (v8 == NULL) {
            v8 = (struct s_142d302e0_38 *)sub_14390fb70(v7);
            if (v8 == NULL) {
                return 0;
            }
        }
        if (v8->f0x30_8 == 2) {
            return v2;
        }
        v9 = (struct s_142d302e0_44 *)sub_144de6230(v8->f0x9c_32);
        if (v9 == NULL) {
            v9 = (struct s_142d302e0_44 *)sub_14390fb70(v8);
            if (v9 == NULL) {
                return 0;
            }
        }
        v10 = v9->f0x30_8 == 2;
    } else {
        if (v1 == NULL) {
            v1 = (struct s_142d302e0_32 *)sub_14390fb70(a1);
            if (v1 == NULL) {
                return 0;
            }
        }
        v2 = ((uint64_t)a1 & 0xffffffffffffff00) | 1;
        if (v1 == a2) {
            return v2;
        }
        v11 = (struct s_142d302e0_33 *)sub_144de6230(v1->f0x9c_32);
        if (v11 == NULL) {
            v11 = (struct s_142d302e0_33 *)sub_14390fb70(v1);
            if (v11 == NULL) {
                return 0;
            }
        }
        if (v11 == a2) {
            return v2;
        }
        v12 = (struct s_142d302e0_34 *)sub_144de6230(v11->f0x9c_32);
        if (v12 == NULL) {
            v12 = (struct s_142d302e0_34 *)sub_14390fb70(v11);
            if (v12 == NULL) {
                return 0;
            }
        }
        if (v12 == a2) {
            return v2;
        }
        v13 = (struct s_142d302e0_35 *)sub_144de6230(v12->f0x9c_32);
        if (v13 == NULL) {
            v13 = (struct s_142d302e0_35 *)sub_14390fb70(v12);
            if (v13 == NULL) {
                return 0;
            }
        }
        if (v13 == a2) {
            return v2;
        }
        v14 = (struct s_142d302e0_36 *)sub_144de6230(v13->f0x9c_32);
        if (v14 == NULL) {
            v14 = (struct s_142d302e0_36 *)sub_14390fb70(v13);
            if (v14 == NULL) {
                return 0;
            }
        }
        if (v14 == a2) {
            return v2;
        }
        v15 = (struct s_142d302e0_37 *)sub_144de6230(v14->f0x9c_32);
        if (v15 == NULL) {
            v15 = (struct s_142d302e0_37 *)sub_14390fb70(v14);
            if (v15 == NULL) {
                return 0;
            }
        }
        if (v15 == a2) {
            return v2;
        }
        v8 = (struct s_142d302e0_38 *)sub_144de6230(v15->f0x9c_32);
        if (v8 == NULL) {
            v8 = (struct s_142d302e0_38 *)sub_14390fb70(v15);
            if (v8 == NULL) {
                return 0;
            }
        }
        if (v8 == a2) {
            return v2;
        }
        v16 = ((uint64_t)(sub_144de6230(v8->f0x9c_32)));
        if (v16 == 0) {
            v16 = ((uint64_t)(sub_14390fb70(v8)));
            if (v16 == 0) {
                return 0;
            }
        }
        v10 = v16 == (uint64_t)a2;
    }
    return ((uint64_t)v8 & 0xffffffffffffff00) | (uint8_t)v10;
}

int32_t sub_142d305c0(struct s_142d305c0_0 *a1, void *a2)
{
    uint64_t v1, v4, v5, v8;
    struct s_142d305c0_0 *v2, *v6;
    struct s_144efd1d0_0 *v3;
    struct s_144efd1d0_0 *v7;
    uint8_t local_88[104];

    if (a2 == NULL) {
        v1 = 0;
        for (;;) {
            v2 = (struct s_142d305c0_0 *)sub_144efd1d0(a1, 0);
            if (v2 != NULL) {
                a1 = v2;
            } else {
                v3 = (struct s_144efd1d0_0 *)sub_14390fb70(a1);
                if (v3 == NULL) {
                    return 0;
                }
                a1 = (struct s_142d305c0_0 *)sub_144efd1d0(v3, 0);
                if (a1 == NULL) {
                    return 0;
                }
            }
            v4 = 0;
            while (v1 != v4) {
                if (*(uint64_u *)(local_88 + (v4 << 3) + 40) == (uint64_t)a1) {
                    return 0;
                }
                v4 = v4 + 1;
            }
            if (a1->f0x30_8 == 2) {
                return 1;
            }
            *(ptr_u *)(local_88 + (v1 << 3) + 40) = a1;
            if (v1 == 7) {
                return 0;
            }
            v1 = v1 + 1;
        }
    }
    v5 = 0;
    do {
        v6 = (struct s_142d305c0_0 *)sub_144efd1d0(a1, 0);
        if (v6 != NULL) {
            a1 = v6;
        } else {
            v7 = (struct s_144efd1d0_0 *)sub_14390fb70(a1);
            if (v7 == NULL) {
                return 0;
            }
            a1 = (struct s_142d305c0_0 *)sub_144efd1d0(v7, 0);
            if (a1 == NULL) {
                return 0;
            }
        }
        v8 = 0;
        while (v5 != v8) {
            if (__builtin_expect(!!(*(uint64_u *)(local_88 + (v8 << 3) + 40) == (uint64_t)a1), 1)) {
                return 0;
            }
            v8 = v8 + 1;
        }
        if (((a1->f0x30_8 == 2) & (a1 == a2)) != 0) {
            return 1;
        }
        *(ptr_u *)(local_88 + (v5 << 3) + 40) = a1;
        v5 = v5 + 1;
    } while (v5 != 8);
    return 0;
}
