#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_14186dc90.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/scene/scene_14003a110.h"
#include "americas/src/sub_story/game/audio/audio_14003c8e0.h"
#include "americas/src/sub_story/game/camera/camera_1400bf270.h"
#include "americas/src/sub_story/game/camera/camera_14037ffb0.h"
#include "americas/src/sub_story/game/network/network_1406d3250.h"
#include "americas/src/sub_story/game/peds/peds_14081cef0.h"
#include "americas/src/sub_story/game/task/ai_140d47ec0.h"
#include "americas/src/sub_story/game/audio/audio_14129d560.h"
#include "americas/src/sub_story/game/audio/audio_1415a1570.h"
#include "americas/src/sub_story/game/network/network_14186e180.h"
#include "americas/src/sub_story/game/peds/peds_144da10f0.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/scene/scene_144e23700.h"
#include "americas/src/sub_story/game/peds/peds_144e3fa30.h"
#include "americas/src/sub_story/game/audio/audio_144e52850.h"
#include "americas/src/sub_story/game/peds/peds_144e71090.h"
#include "americas/src/sub_story/game/peds/peds_144e72170.h"
#include "americas/src/sub_story/game/peds/peds_144e92640.h"
#include "americas/src/sub_story/game/task/ai_144ead3c0.h"
#include "americas/src/sub_story/game/peds/peds_144eb1320.h"
#include "americas/src/sub_story/game/camera/camera_144eda820.h"
#include "americas/src/sub_story/game/task/ai_144f9fd70.h"
#include "americas/src/sub_story/game/task/ai_144fe0120.h"
#include "americas/src/sub_story/game/scene/scene_1450d8ed0.h"
#include "americas/src/sub_story/game/audio/audio_14537a960.h"
#include "americas/src/sub_story/game/peds/peds_1454387b0.h"
#include "americas/src/sub_story/game/peds/peds_14546d520.h"

int32_t sub_14186dc90(struct s_14186dc90_0 *a1, struct s_14186dc90_1 *a2, uint64_t a3, uint8_t a4)
{
    uint8_t v1, v4, v5;
    uint32_t v2, v7, v9;
    struct s_14186dc90_32 *v3;
    uint64_t v6;
    struct s_14186dc90_33 *v8;

    v1 = a4 & 8;
    if (__builtin_expect(!!(((a3 == 0) & (v1 >> 3)) != 0), 0)) {
        v2 = 12;
    } else if (a2 == NULL) {
        v2 = 4;
    } else if (a1->f0x30_8 != 3) {
        v2 = 9;
    } else {
        v3 = (struct s_14186dc90_32 *)sub_1450da490(a2->f0x9c_32);
        if (v3 != NULL) {
            v4 = v3->f0x58_32;
            if ((v4 & 1) != 0) {
                return 128;
            }
            if (__builtin_expect(!!((v4 & 2) != 0), 0)) {
                if (__builtin_expect(!!((uint8_t)sub_144e52850(a1->f0x9c_32) != 0), 0)) {
                    return 128;
                }
            }
        }
        v5 = a2->f0x30_8;
        if (v1 == 0) {
            if ((uint8_t)sub_14003d050(a1, 2) == 0) {
                return 136;
            }
            if ((uint8_t)sub_14003d050(a2, 0) == 0) {
                return 136;
            }
            if (v5 != 3) {
                v6 = sub_14186df00(a1, a2, a4);
                if ((uint32_t)v6 == 1) {
                    return 1;
                }
                return v6;
            }
            if (__builtin_expect(!!((uint8_t)sub_14003d050(a1, 14) != 0), 0)) {
                v7 = a2->f0x9c_32;
                v8 = (struct s_14186dc90_33 *)sub_144fa1860(v7);
                if (v8 == NULL || (int8_t)v8->f0xe46_8 >= 0) {
                    if ((uint8_t)sub_144e72530(v7) == 0) {
                        if (((a2->f0xe8_32 >> 18) & 0xf) - 1 <= 4) {
                            return 126;
                        }
                    }
                }
            }
            if (__builtin_expect(!!((uint8_t)sub_14003d050(a1, 15) != 0), 0)) {
                if ((uint8_t)sub_144ead9e0(*(uint32_u *)(a2->f0x20_64 + 612)) != 0) {
                    if ((uint8_t)sub_1454387b0(a1->f0x9c_32) != 0) {
                        return 97;
                    }
                }
            }
        }
        v6 = sub_14186df00(a1, a2, a4);
        if (__builtin_expect(!!((uint32_t)v6 != 1), 0)) {
            v2 = v6;
        } else if (v5 != 3) {
            v2 = 1;
        } else {
            v9 = a2->f0x9c_32;
            if ((uint8_t)sub_144e71090(v9) == 0) {
                v2 = 1;
            } else if ((uint8_t)sub_14186de70(v9) == 0) {
                v2 = 68;
            } else {
                v2 = 1;
            }
        }
    }
    return v2;
}

int32_t sub_14186de70(uint32_t a1)
{
    struct s_14186de70_32 *v1;
    uint64_t v2, v7;
    void *v3;
    uint32_t v4;
    int32_t v5, v8;
    struct s_14186de70_33 *v6;

    v1 = (struct s_14186de70_32 *)sub_144da10f0(a1);
    if (v1 == NULL) {
        v2 = 0;
        return (v2 & 0xffffffffffffff00) | ((uint8_t)v2 & 1);
    }
    v3 = (void *)v1 + 288;
    v4 = (uint32_t)sub_144e92640(v3, 7);
    if (v4 == -1) {
        v2 = ((uint64_t)v3 & 0xffffffffffffff00) | 1;
        return (v2 & 0xffffffffffffff00) | ((uint8_t)v2 & 1);
    }
    v5 = v1->f0x28c_32;
    if (__builtin_expect(!!(v5 < 1), 1)) {
        v2 = 0;
        return (v2 & 0xffffffffffffff00) | ((uint8_t)v2 & 1);
    }
    v6 = (void *)v1 + 656;
    v7 = (uint32_t)v5;
    do {
        if ((v6->f0x0_32 ^ v4) > 255) goto continue_14186dee1;
        v8 = v6->f0x4_32;
        if (((uint32_t)v8 & 0x7fffffff) != 0x7a12d32) goto continue_14186dee1;
        if (v8 < 0) {
            v2 = 0;
            return (v2 & 0xffffffffffffff00) | ((uint8_t)v2 & 1);
        }
        v2 = ((uint64_t)(uint32_t)v8 & 0xffffffffffffff00) | v6->f0x10_8;
        return (v2 & 0xffffffffffffff00) | ((uint8_t)v2 & 1);
    continue_14186dee1:
        v6 = (void *)v6 + 24;
        v7 = v7 - 1;
    } while (v7 != 0);
    v2 = 0;
    return (v2 & 0xffffffffffffff00) | ((uint8_t)v2 & 1);
}

int32_t sub_14186df00(struct s_14186df00_0 *a1, struct s_14186df00_1 *a2, uint8_t a3)
{
    uint32_t v1, v2, v5;
    struct s_14186df00_32 *v3;
    struct s_14186df00_33 *v4;
    struct s_14186df00_34 *v6;
    uint64_t v7;

    if ((void *)a1 == a2) {
        v1 = 17;
    } else if ((uint32_t)sub_1415a22c0(a2, a3) != 1) {
        v1 = 139;
    } else {
        v2 = a1->f0x9c_32;
        if (__builtin_expect(!!((uint8_t)sub_144e23920(v2) != 0), 0)) {
            v1 = 66;
        } else if ((uint8_t)sub_144e3fa30(v2) != 0) {
            v1 = 67;
        } else if ((uint8_t)sub_144eb1320(v2) != 0) {
            v1 = 68;
        } else {
            v3 = (struct s_14186df00_32 *)sub_144eda820(v2);
            if (__builtin_expect(!!(v3 == NULL || (v3->f0x3c_8 & 8) == 0), 1)) {
                v4 = (struct s_14186df00_33 *)sub_14546d520(a2);
                if (__builtin_expect(!!(v4 != NULL && (v4->f0xc4_8 & 4) != 0), 0)) {
                    if ((uint8_t)sub_14003dfb0(a1, a2) == 0) {
                        if ((uint8_t)sub_14003d050(a2, 19) == 0) {
                            return 145;
                        }
                    }
                }
                if ((a3 & 2) == 0) {
                    v5 = a2->f0x9c_32;
                    if (a2->f0x30_8 == 3) {
                        v6 = (struct s_14186df00_34 *)sub_144fa1860(v5);
                        if (__builtin_expect(!!(v6 != NULL && (v6->f0xe5f_8 & 0x10) != 0), 0)) {
                            return 70;
                        }
                    }
                    v7 = sub_140380320(v5);
                    if (((v7 != 0) & (v7 != (uint64_t)a1)) != 0) {
                        return 19;
                    }
                    if ((uint8_t)sub_14186e100(a2) != 0) {
                        return 73;
                    }
                }
                if (__builtin_expect(!!((uint8_t)sub_144e238f0(a1->f0x9c_32) == 0), 0)) {
                    if ((uint8_t)sub_14003d050(a2, 5) == 0) {
                        return 20;
                    }
                } else if ((uint8_t)sub_14003d050(a2, 6) != 0) {
                    return 136;
                }
                if (a2->f0x30_8 == 3) {
                    if ((uint8_t)sub_144fe0120(a2, a1, 1, (__clobbered_r9 & 0xffffffffffffff00) | 1, 1, 1) != 0) {
                        if ((uint8_t)sub_144e23920(a2->f0x9c_32) == 0) {
                            return 84;
                        }
                    }
                }
                v1 = 1;
            } else {
                v1 = 69;
            }
        }
    }
    return v1;
}

int32_t sub_14186e100(struct s_14186e100_0 *a1)
{
    uint32_t v1;
    uint128_t local_48;
    uint128_t local_38;
    uint8_t local_28[24];

    if (a1 == NULL) {
        return 0;
    }
    if ((a1->f0xb1_8 & 4) != 0) {
        return ((uint64_t)a1 & 0xffffffffffffff00) | 1;
    }
    if (((uint32_t)28 >> (a1->f0x30_32 & 0x1f)) & 1) {
        if ((uint8_t)sub_14186e180(a1) != 0) {
            return 0;
        }
    }
    local_38 = *(uint128_t *)((void *)a1 + 112);
    sub_144dc3790(&local_38, local_28);
    v1 = ((uint64_t)a1 & 0xffffffffffffff00) | 1;
    local_48 = u128(0x3f8000003f800000, 0x3f8000003f800000);
    if ((uint8_t)sub_14537a960(local_28, &local_48, 1) != 0) {
        return v1;
    }
    return 0;
}
