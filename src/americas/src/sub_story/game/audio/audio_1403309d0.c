#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_1403309d0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_140003c30.h"
#include "americas/src/sub_story/game/streaming/streaming_140006180.h"
#include "americas/src/sub_story/game/streaming/streaming_140007210.h"
#include "americas/src/sub_story/game/network/network_140007980.h"
#include "americas/src/sub_story/game/system/system_14001ae10.h"
#include "americas/src/sub_story/game/camera/camera_14001cc30.h"
#include "americas/src/sub_story/game/renderer/renderer_14002cd70.h"
#include "americas/src/sub_story/game/renderer/renderer_14002fb50.h"
#include "americas/src/sub_story/game/renderer/renderer_140031d50.h"
#include "americas/src/sub_story/game/renderer/renderer_140064010.h"
#include "americas/src/sub_story/game/audio/audio_140079270.h"
#include "americas/src/sub_story/game/audio/audio_1400882c0.h"
#include "americas/src/sub_story/game/peds/peds_1400c8190.h"
#include "americas/src/sub_story/game/physics/physics_14016a500.h"
#include "americas/src/sub_story/game/scene/scene_1401f7500.h"
#include "americas/src/sub_story/game/peds/peds_140233970.h"
#include "americas/src/sub_story/game/audio/audio_1402769a0.h"
#include "americas/src/sub_story/game/audio/audio_140323580.h"
#include "americas/src/sub_story/game/peds/peds_1403311d0.h"
#include "americas/src/sub_story/game/camera/camera_140441520.h"
#include "americas/src/sub_story/game/system/system_1409d3ae0.h"
#include "americas/src/sub_story/game/script/script_14154bd30.h"
#include "americas/src/sub_story/game/task/ai_141733930.h"
#include "americas/src/sub_story/game/audio/audio_14208ae00.h"
#include "americas/src/sub_story/game/peds/peds_142d75890.h"
#include "americas/src/sub_story/game/physics/physics_144668e10.h"
#include "americas/src/sub_story/game/peds/peds_144d9f7c0.h"
#include "americas/src/sub_story/game/peds/peds_144da10f0.h"
#include "americas/src/sub_story/game/scene/scene_144db7b40.h"
#include "americas/src/sub_story/game/scene/scene_144dd11e0.h"
#include "americas/src/sub_story/game/camera/camera_144dd7160.h"
#include "americas/src/sub_story/game/scene/scene_144e23700.h"
#include "americas/src/sub_story/game/scene/scene_144e634f0.h"
#include "americas/src/sub_story/game/peds/peds_144e70f80.h"
#include "americas/src/sub_story/game/peds/peds_144e92640.h"
#include "americas/src/sub_story/game/audio/audio_144eaa590.h"
#include "americas/src/sub_story/game/task/ai_144ead3c0.h"
#include "americas/src/sub_story/game/scene/scene_144eea5f0.h"
#include "americas/src/sub_story/game/task/ai_144efb5e0.h"
#include "americas/src/sub_story/game/scene/scene_144efd320.h"
#include "americas/src/sub_story/game/peds/peds_144f11ef0.h"
#include "americas/src/sub_story/game/peds/peds_144f3e760.h"
#include "americas/src/sub_story/game/physics/physics_144f59270.h"
#include "americas/src/sub_story/game/task/ai_144f9fd70.h"
#include "americas/src/sub_story/game/task/ai_14501c6b0.h"
#include "americas/src/sub_story/game/scene/scene_1450d8ed0.h"
#include "americas/src/sub_story/game/scene/scene_1450efd40.h"
#include "americas/src/sub_story/game/peds/peds_1451a3890.h"
#include "americas/src/sub_story/game/scene/scene_145503b60.h"

int8_t sub_1403309d0(void *a1, struct s_1403309d0_1 *a2, uint32_t a3, uint8_t a4, uint64_t a5, uint8_t a6)
{
    uint8_t v1;
    uint64_t v2;
    struct s_140331020_0 *v3;
    struct s_141733a90_1 *v4;

    v1 = a6;
    v2 = a5;
    v3 = (struct s_140331020_0 *)sub_144f59270(a1);
    if ((a2->f0x154_8 & 1) == 0) {
        v4 = NULL;
    } else {
        v4 = (struct s_141733a90_1 *)a2->f0x48_64;
    }
    return sub_140331020(v3, v4, a2, a3, a4, v2, v1);
}

int32_t sub_140330a40(struct s_140330a40_0 *a1, struct s_140330a40_1 *a2)
{
    struct s_140330c10_0 *v1;
    struct s_14466ede0_0 *v2;

    if (__builtin_expect(!!(a1 != NULL && a2 != NULL), 1)) {
        v1 = (struct s_140330c10_0 *)sub_144da10f0(a1->f0x9c_32);
        v2 = (struct s_14466ede0_0 *)sub_144da10f0(a2->f0x9c_32);
        if (__builtin_expect(!!(v1 != NULL && v2 != NULL), 1)) {
            return sub_140330a90(v1, v2);
        }
    }
    return 0;
}

int8_t sub_140330a90(struct s_140330c10_0 *a1, struct s_14466ede0_0 *a2)
{
    uint16_t v1;
    uint8_t local_30[4];
    uint8_t local_2c[4];
    uint8_t local_28[11];
    uint8_t local_18[11];

    if (__builtin_expect(!!(a1 == NULL || a2 == NULL), 0)) {
        return 0;
    }
    *(uint32_u *)&local_18[7] = 0;
    *(uint64_u *)local_18 = 0;
    if (__builtin_expect(!!((uint8_t)sub_140330c10(a1, local_18, local_2c) != 0), 0)) {
        *(uint32_u *)&local_28[7] = 0;
        *(uint64_u *)local_28 = 0;
        if ((uint8_t)sub_14466ede0(a2, local_28, local_30) != 0) {
            v1 = *(uint16_u *)&local_28[8];
            return (v1 != 0) & (v1 == *(uint16_u *)&local_18[8]);
        }
    }
    return 0;
}

int32_t sub_140330b10(struct s_140330b10_0 *a1)
{
    uint32_t v1, v2, v4, v6, v8, v10;
    bool v3, v7, v12, v16;
    uint64_t v5;
    int64_t v9, v11, v13, v14, v15;
    uint64_t local_40;

    v1 = a1->f0x30_32;
    for (;;) {
        if ((v1 & 0x1ff0000) == 0) {
            v2 = atomic_cas32((uint64_t)&a1->f0x30_32, v1, v1 + 1);
            v3 = v1 == v2;
            if (v1 == v2) {
                v4 = ((uint64_t)&a1->f0x38_64 & 0xffffffffffffff00) | (uint8_t)(a1->f0x4_32 != 0);
                sub_140323580((void *)a1 + 48);
                return v4;
            }
            v1 = v3 ? (uint64_t)v1 : (uint64_t)v2;
        } else {
            v5 = v1;
            v6 = atomic_cas32((uint64_t)&a1->f0x30_32, v1, v1 + 256);
            v7 = v1 == v6;
            if (v1 != v6) {
                v1 = v7 ? v5 : (uint64_t)v6;
                continue;
            }
            v8 = ((uint32_t)a1->f0x38_64 >> 7) & 0xffffff;
            if (v8 != 0) {
                v9 = a1->f0x38_64;
                v10 = v8;
                for (;;) {
                    if (__builtin_expect(!!(v9 < 4294967296), 0)) {
                        pause();
                        v9 = a1->f0x38_64;
                    } else {
                        v11 = atomic_cas64((uint64_t)&a1->f0x38_64, (uint64_t)v9, (uint64_t)(v9 + -4294967296));
                        v12 = v9 == v11;
                        v13 = v12 ? v9 : v11;
                        if (v9 == v13) goto L_b17;
                        v9 = v13;
                    }
                    if (v10 == 1) break;
                    v10 = v10 - 1;
                }
            }
            v14 = a1->f0x38_64;
            do {
                local_40 = v14;
                for (; v14 <= 4294967295; v14 = local_40) {
                    if ((uint8_t)sub_140006180((void *)a1 + 56, 1, &local_40) != 0) goto L_b17;
                }
                v15 = atomic_cas64((uint64_t)&a1->f0x38_64, (uint64_t)v14, (uint64_t)(v14 + -4294967296));
                v16 = v14 == v15;
                v14 = v16 ? v14 : v15;
            } while (local_40 != (uint64_t)v14);
        L_b17:
            v1 = v5;
        }
    }
}

int32_t sub_140330c10(struct s_140330c10_0 *a1, struct s_140330c10_1 *a2, void *a3)
{
    uint32_t v1;
    uint32_t v2, v5;
    struct s_140330c10_32 *v3;
    uint64_t v4, v6;

    v1 = (uint32_t)sub_144e92640((void *)a1 + 288, 132);
    *(uint32_u *)a3 = v1;
    if (__builtin_expect(!!(v1 == -1), 1)) {
        return 0;
    }
    v2 = a1->f0x28c_32;
    if (v2 < 1) {
        return 0;
    }
    v3 = (void *)a1 + 656;
    v4 = v2;
    do {
        if ((v3->f0x0_32 ^ v1) > 255) goto continue_140330c79;
        v5 = v3->f0x4_32;
        if (((uint32_t)v5 & 0x7fffffff) != 0x250e8e2a) goto continue_140330c79;
        if (v5 < 0) {
            v6 = v3->f0x10_64;
        } else {
            a2->f0x8_32 = v3->f0x10_32;
            v6 = v3->f0x8_64;
        }
        a2->f0x0_64 = v6;
        return ((uint64_t)(uint32_t)v5 & 0xffffffffffffff00) | 1;
    continue_140330c79:
        v3 = (void *)v3 + 24;
        v4 = v4 - 1;
    } while (v4 != 0);
    return 0;
}

int32_t sub_140330cb0(struct s_140330cb0_0 *a1, struct s_140330cb0_1 *a2, struct s_140330cb0_2 *a3)
{
    uint64_t rdi;
    struct s_140330cb0_32 *v1;
    uint64_t v2, v4, v19;
    struct s_140330cb0_33 *v3;
    bool v5;
    uint8_t v6, v7, v8, v24;
    uint32_t v9, v16, v17, v21, v23;
    struct s_140330cb0_37 *v10;
    struct s_140330cb0_38 *v11;
    struct s_144f3ea40_0 *v12;
    struct s_140330cb0_42 *v13;
    struct s_140330cb0_34 *v14;
    struct s_140330cb0_35 *v15;
    struct s_140330cb0_36 *v18;
    struct s_140330cb0_39 *v20;
    struct s_140079270_0 *v22;
    uint64_t local_60;
    uint8_t local_58[18];

    v1 = (struct s_140330cb0_32 *)((rdi & 0xffffffffffffff00) | 1);
    if (__builtin_expect(!!(a1->f0x58c_8 != 0), 1)) {
        return ((uint64_t)v1 & 0xffffffffffffff00) | 1;
    }
    v2 = a3->f0xf8_64;
    if ((v2 & 0x8000040000) != 0) {
        return ((uint64_t)v1 & 0xffffffffffffff00) | 1;
    }
    v3 = (struct s_140330cb0_33 *)a1->f0x28_64;
    v4 = a1->f0x8_64 & 0xfffffffffffffff0;
    v5 = a2 == NULL;
    if (v5) {
        v6 = 0;
    } else {
        v7 = a2->f0x30_8;
        if (__builtin_expect(!!(v7 == 2), 1)) {
            v8 = a2->f0xfa_8;
            if ((uint8_t)sub_144efb5e0(a2->f0x20_64, v8) != 0) {
                return ((uint64_t)a2 & 0xffffffffffffff00) | 1;
            }
            v6 = 0;
        } else if (v7 == 3) {
            v9 = a2->f0x9c_32;
            v10 = (struct s_140330cb0_37 *)sub_1450f21c0(v9);
            if (v10 == NULL) {
                v6 = 0;
            } else if ((uint8_t)sub_144ead4e0(v10->f0x8_64, v10->f0x28_64) == 0) {
                v6 = 0;
            } else {
                v11 = (struct s_140330cb0_38 *)sub_144da10f0(v9);
                v6 = 1;
                if ((v10->f0x12_8 & 0x40) == 0) {
                    if (v11 == NULL) {
                        v6 = 0;
                    } else {
                        v12 = (struct s_144f3ea40_0 *)v11->f0x668_64;
                        local_60 = (uint64_t)v12;
                        if (sub_144f3ea40(v12, 310) == 0) {
                            v6 = sub_144f3ea40(local_60, 304) != 0;
                        }
                    }
                }
                if ((uint8_t)sub_144e70f80(*(uint32_u *)(v4 + 156)) != 0) {
                    return (uint64_t)v1;
                }
            }
            v1 = (struct s_140330cb0_32 *)sub_144e63d10(v9);
            if (__builtin_expect(!!(((v1 == NULL) | ((uint8_t)sub_144e238f0(v9) ^ 1)) == 0 && *(uint8_t *)(v1->f0x928_64 + 23) != 0), 0)) {
                return ((uint64_t)v1 & 0xffffffffffffff00) | 1;
            }
            v13 = (struct s_140330cb0_42 *)sub_1450da490(v9);
            if (v13 != NULL) {
                if ((v13->f0x10_8 & 4) != 0) {
                    return ((uint64_t)v1 & 0xffffffffffffff00) | 1;
                }
            }
        } else if (v7 != 4) {
            v6 = 0;
        } else {
            v14 = (struct s_140330cb0_34 *)a2->f0x20_64;
            local_60 = (uint64_t)a3;
            v15 = (struct s_140330cb0_35 *)sub_140233a50(v14->f0x60_64);
            if (v15 != NULL && v15->f0xf1_8 != 0) {
                return (uint64_t)v1;
            }
            v16 = a2->f0x9c_32;
            if ((uint8_t)sub_144eaa590(v16) != 0) {
                return (uint64_t)v1;
            }
            v17 = *(uint32_u *)(v4 + 156);
            if ((uint8_t)sub_144db7b40(v17) != 0) {
                if ((uint8_t)sub_144f12450(v17) != 0) {
                    if (a2->f0xc0_16 == 12 || a2->f0xc2_16 == 12) {
                        return (uint64_t)v1;
                    }
                }
            }
            v18 = (struct s_140330cb0_36 *)sub_144dd11e0(v16);
            if (v18 == NULL) {
                a3 = (struct s_140330cb0_2 *)local_60;
                v6 = 0;
            } else {
                v19 = sub_145503b60(v18->f0x254_32);
                a3 = (struct s_140330cb0_2 *)local_60;
                if ((uint8_t)v19 != 0) {
                    return (uint64_t)v1;
                }
                v6 = 0;
            }
        }
    }
    if ((v2 & 0x2000003400) == 0) {
        return 0;
    }
    v20 = (struct s_140330cb0_39 *)sub_144efd320(v3);
    if ((v6 & (uint8_t)sub_1409d3e70(0x54ccbaf8, (__clobbered_rdx & 0xffffffffffffff00) | 1)) != 0 || ((*(uint8_t *)(v4 + 238) & 8) == 0 && (v20 == NULL || (v20->f0x1d_8 & 2) == 0))) {
        return 0;
    }
    v21 = *(uint32_u *)(v4 + 156);
    if ((uint8_t)sub_14501cbf0(v21) == 0) {
        return 0;
    }
    v22 = (struct s_140079270_0 *)sub_144d9f7c0(v21);
    if ((uint8_t)sub_144eea730(v22, 1, 0) == 0) {
        return 0;
    }
    if (v5) {
        v1 = (struct s_140330cb0_32 *)(uint64_t)v21;
    } else {
        v23 = a2->f0x9c_32;
        if ((uint8_t)sub_1451a3890(v23) == 0) {
            v1 = (struct s_140330cb0_32 *)(uint64_t)v23;
        } else {
            if ((*(uint8_t *)(sub_1450da490(v23) + 21) & 4) != 0) {
                return 0;
            }
            v1 = (struct s_140330cb0_32 *)(uint64_t)v23;
        }
    }
    *(ptr_u *)local_58 = a3;
    *(uint64_u *)&local_58[8] = 0xffffffff00000000;
    *(uint16_u *)&local_58[16] = 1;
    v24 = v3->f0x156_8;
    if (v24 == 3 || (v3->f0x18_8 & 0x20) != 0) {
        return ((uint64_t)v1 & 0xffffffffffffff00) | 1;
    }
    if (v24 != 1) {
        if (((uint8_t (*)(FD_ANYARGS))VCALL(v3, 97))(v3, local_58)   == 0) {
            return ((uint64_t)v1 & 0xffffffffffffff00) | 1;
        }
    }
    return 0;
}

int8_t sub_140331020(struct s_140331020_0 *a1, struct s_141733a90_1 *a2, struct s_1403319a0_1 *a3, uint32_t a4, uint8_t a5, uint64_t a6, uint8_t a7)
{
    void *v1;
    uint8_t v2, v9;
    struct s_140331020_33 *v3;
    struct s_140441670_0 *v4;
    uint32_t v5, v10;
    struct s_140331020_34 *v6;
    struct s_140331020_35 *v7;
    struct s_140331020_36 *v8;
    uint64_t v11;
    uint8_t local_58[18];

    if (__builtin_expect(!!((uint8_t)sub_140330b10(a1) == 0), 0)) {
        return 0;
    }
    v1 = (void *)a6;
    v2 = a5;
    v3 = (struct s_140331020_33 *)sub_1450f21c0(*(uint32_u *)(a1->f0x28_64 + 156));
    v4 = (struct s_140441670_0 *)v3->f0x28_64;
    *(uint8_t *)v1 = *(uint8_t *)v1 | ((uint8_t)a4 | v2);
    if ((((uint8_t)a4 ^ 1) | (uint8_t)sub_142d7ddf0(a1)) != 1) {
        return 0;
    }
    if (((v2 ^ 1) | (uint8_t)sub_142d7df20(a1)) != 1) {
        return 0;
    }
    if ((uint8_t)sub_142d7e050(a1, a2, __noarg) == 0) {
        return 0;
    }
    if ((uint8_t)sub_1403319a0(v3, a3) != 0) {
        return 0;
    }
    if (a7 == 0) {
        *(ptr_u *)local_58 = a3;
        *(uint64_u *)&local_58[8] = 0xffffffff00000000;
        *(uint16_u *)&local_58[16] = 1;
        if ((uint8_t)sub_140441670(v4, 0xffffffff00000000, local_58) == 0) {
            return 0;
        }
    }
    v5 = *(uint32_u *)(a1->f0x28_64 + 156);
    v6 = (struct s_140331020_34 *)sub_144e63d10(v5);
    v7 = (struct s_140331020_35 *)sub_144fa1860(v5);
    v8 = (struct s_140331020_36 *)sub_144dd7540(v5);
    if (v7 == NULL || (v7->f0xe59_8 & 1) == 0) {
        v9 = 1;
        if (v8 == NULL) {
            return v9;
        }
        if ((int8_t)v8->f0x38_8 >= 0) {
            v10 = v8->f0x10_32;
            if (__builtin_expect(!!((v10 & 0x200200) == 0 && (((uint8_t)v10 & 0x20) == 0 || v8->f0x898_64 == 0)), 0)) {
                return v9;
            }
        }
        v11 = sub_14154bd30(v6->f0x8_64, a3);
        if ((uint8_t)v11 != 0) {
            return 0;
        }
    } else {
        v11 = sub_14208ae00(v6, a3);
        if ((uint8_t)v11 == 0) {
            return 0;
        }
    }
    *(uint8_t *)v1 = 1;
    return 1;
}
