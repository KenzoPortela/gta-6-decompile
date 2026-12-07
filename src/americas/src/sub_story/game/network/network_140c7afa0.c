#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_140c7afa0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_140003a10.h"
#include "americas/src/sub_story/game/renderer/renderer_14002fb50.h"
#include "americas/src/sub_story/game/audio/audio_14003c8e0.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/physics/physics_140066af0.h"
#include "americas/src/sub_story/game/renderer/renderer_1400b28f0.h"
#include "americas/src/sub_story/game/task/ai_14014d5f0.h"
#include "americas/src/sub_story/game/task/ai_14014ede0.h"
#include "americas/src/sub_story/game/peds/peds_140217360.h"
#include "americas/src/sub_story/game/audio/audio_1402769a0.h"
#include "americas/src/sub_story/game/stats/stats_14034d770.h"
#include "americas/src/sub_story/game/peds/peds_14047ee80.h"
#include "americas/src/sub_story/game/streaming/streaming_1406dd590.h"
#include "americas/src/sub_story/game/peds/peds_1407f5140.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_140aa7ee0.h"
#include "americas/src/sub_story/game/peds/peds_140c7b560.h"
#include "americas/src/sub_story/game/network/network_140d51ec0.h"
#include "americas/src/sub_story/game/peds/peds_141520710.h"
#include "americas/src/sub_story/game/peds/peds_1417137f0.h"
#include "americas/src/sub_story/game/network/network_1417b34a0.h"
#include "americas/src/sub_story/game/network/network_142559c00.h"
#include "americas/src/sub_story/game/peds/peds_143209d70.h"
#include "americas/src/sub_story/game/streaming/streaming_14369d1e0.h"
#include "americas/src/sub_story/game/peds/peds_144d9f7c0.h"
#include "americas/src/sub_story/game/peds/peds_144da10f0.h"
#include "americas/src/sub_story/game/peds/peds_144da28f0.h"
#include "americas/src/sub_story/game/task/ai_144da6540.h"
#include "americas/src/sub_story/game/system/system_144de7c70.h"
#include "americas/src/sub_story/game/scene/scene_144e634f0.h"
#include "americas/src/sub_story/game/peds/peds_144e6d7e0.h"
#include "americas/src/sub_story/game/task/ai_144ead3c0.h"
#include "americas/src/sub_story/game/peds/peds_144eb1320.h"
#include "americas/src/sub_story/game/task/ai_144ef6280.h"
#include "americas/src/sub_story/game/network/network_144f136d0.h"
#include "americas/src/sub_story/game/peds/peds_144f3e760.h"
#include "americas/src/sub_story/game/scene/scene_1450d8ed0.h"
#include "americas/src/sub_story/game/camera/camera_14527f5c0.h"
#include "americas/src/sub_story/game/frontend/frontend_14534ad10.h"

int8_t sub_140c7afa0(struct s_140c7afa0_0 *a1, struct s_140c7afa0_1 *a2, uint64_t a3)
{
    uint32_t v1;
    struct s_140c7afa0_33 *v2;
    uint64_t v3, v5, v6, v8;
    int8_t v4;
    void *v7;

    if (__builtin_expect(!!(a1 == NULL), 0)) {
        return 0;
    }
    if ((uint8_t)sub_140c7b070(a2, a1, (a3 & 0xffffffffffffff00) | 1) == 0) {
        return 0;
    }
    v1 = a2->f0x9c_32;
    v2 = *(ptr_u *)(sub_144da6540(v1) + 4264);
    if (__builtin_expect(!!((v2->f0xcb2_8 & 0xc4) != 0), 0)) {
        v3 = sub_14527f5c0(a2, 0, 0, 1);
        v4 = 1;
        if (__builtin_expect(!!((uint8_t)v3 == 0), 1)) {
            v5 = sub_140d522c0(v2->f0xc94_32);
            v4 = (uint8_t)v5 | (uint8_t)a3;
        }
    } else {
        v6 = sub_140d522c0(v2->f0xc94_32);
        v4 = (uint8_t)v6 | (uint8_t)a3;
    }
    v7 = *(ptr_u *)(*(uint64_u *)(a1->f0x28_64 + 40) + 16);
    if ((*(uint8_t *)(v7 + 847) & 0x20) == 0) {
        if ((v4 | (*(uint8_t *)(v7 + 842) >> 7)) == 0) {
            if ((*(uint8_t *)(sub_144e63d10(v1) + 564) & 0x40) == 0) {
                return 0;
            }
        }
        v8 = sub_140c7b4d0(a2->f0x30_8, v1);
        return (uint8_t)v8 ^ 1;
    }
    return 0;
}

int32_t sub_140c7b070(struct s_140c7b0a0_0 *a1, struct s_140c7b070_1 *a2, uint32_t a3)
{
    struct s_140c7b070_32 *v1;

    if (a2 != NULL) {
        v1 = (struct s_140c7b070_32 *)a2->f0x28_64;
        if (v1 != NULL) {
            return sub_140c7b0a0(a1, a2, v1->f0x28_64, a3);
        }
    }
    return sub_140c7b0a0(a1, a2, 0, a3);
}

int32_t sub_140c7b0a0(struct s_140c7b0a0_0 *a1, struct s_140c7b0a0_1 *a2, struct s_140c7b0a0_2 *a3, uint32_t a4)
{
    uint32_t v1, v3, v7, v8, v16;
    struct s_140c7b0a0_32 *v2;
    uint128_t v4;
    bool v5;
    struct s_140c7b0a0_35 *v6;
    struct s_140c7b0a0_39 *v9;
    struct s_141520f60_0 *v10;
    uint64_t v11, v12, v13, v15, v20;
    void *v14;
    struct s_140c7b0a0_36 *v17;
    struct s_140c7b0a0_37 *v18;
    struct s_140c7b0a0_38 *v19;
    struct s_140c7b0a0_33 *v21;
    struct s_140c7b0a0_34 *v22;

    if (a1 == NULL) {
        return 0;
    }
    v1 = a1->f0x9c_32;
    if ((uint8_t)sub_144eb1320(v1) == 0) {
        v2 = (struct s_140c7b0a0_32 *)sub_144d9f7c0(v1);
        if (v2 != NULL) {
            if ((uint8_t)sub_140217770(v1) == 0) {
                if ((uint8_t)sub_144eada80(v2, 2) != 0) {
                    return 0;
                }
                if ((uint8_t)sub_144f14c70(v2->f0x14_32, 2) != 0) {
                    return 0;
                }
                if ((uint8_t)sub_14034d770(v2, 2) != 0) {
                    return 0;
                }
            }
        }
    }
    if (__builtin_expect(!!((uint8_t)sub_144ead8e0(a1, 0) != 0), 1)) {
        if ((uint8_t)sub_1417137f0(a1->f0x9c_32) != 0) {
            return 0;
        }
        v3 = a1->f0x9c_32;
        if ((uint8_t)sub_144da28f0(v3) != 0) {
            ((void (*)(FD_ANYARGS))sub_143209d70)(v3,   &v4);
            if (1.5f > as_f32((uint32_t)v4)) {
                return 0;
            }
        }
    }
    v5 = a2 == NULL;
    if (!v5) {
        if (__builtin_expect(!!(a3 == NULL), 0)) {
            v6 = (struct s_140c7b0a0_35 *)a2->f0x28_64;
            if (__builtin_expect(!!(v6 == NULL), 0)) {
                a3 = NULL;
            } else {
                a3 = (struct s_140c7b0a0_2 *)v6->f0x28_64;
            }
        }
        if ((uint8_t)sub_140c7b410(a2->f0x340_64, a1, (uint8_t)a4 ^ 1) != 0) {
            return 0;
        }
    }
    if (__builtin_expect(!!(a3 == NULL), 0)) {
        v7 = a1->f0x9c_32;
    } else {
        if (__builtin_expect(!!(*(int8_t *)(a3->f0x10_64 + 842) < 0), 0)) {
            if ((uint8_t)sub_1404812f0(a1) == 0) {
                v8 = a1->f0x9c_32;
                v9 = (struct s_140c7b0a0_39 *)sub_144d9f7c0(v8);
                v10 = (struct s_141520f60_0 *)sub_144e63d10(v8);
                if (v9 != NULL) {
                    v11 = sub_144f14c70(v9->f0x14_32, 1);
                    if (v10 != NULL && (uint8_t)v11 != 0) {
                        if ((uint8_t)((int32_t (*)(FD_ANYARGS))sub_141520f60)(v10, 1)   == 0) {
                            return 0;
                        }
                    }
                }
            }
            if (!v5) {
                if (a2->f0x340_64 != 0) {
                    v12 = sub_14369d4c0(a1);
                    if (v12 != 0 && v12 != a2->f0x340_64) {
                        v13 = sub_144e6ea40(a1->f0x9c_32);
                        if (v13 == 0) {
                            return 0;
                        }
                        if ((uint8_t)sub_140066b50(sub_144e6e9f0(v13), 0x2a89d3cf) == 0) {
                            return 0;
                        }
                    }
                }
            }
        }
        v14 = (void *)a3->f0x10_64;
        if (__builtin_expect(!!((*(uint8_t *)(v14 + 866) & 0x20) != 0 || (*(uint8_t *)(v14 + 859) & 0x10) != 0), 0)) {
            v15 = sub_1417b34a0(a1, (uint8_t)a4, 0, 0);
            if ((uint8_t)sub_1407f5c70((uint32_t)v15) == 0 && a3->f0x38_32 >= a3->f0x118_16) {
                return 0;
            }
        }
        v16 = a1->f0x9c_32;
        if (__builtin_expect(!!((*(uint8_t *)(a3->f0x10_64 + 870) & 2) != 0), 0)) {
            v17 = (struct s_140c7b0a0_36 *)sub_144da6540(v16);
            if (v17 == NULL) {
                return 0;
            }
            v18 = (struct s_140c7b0a0_37 *)v17->f0x10c8_64;
            if (v18 == NULL) {
                return 0;
            }
            v19 = (struct s_140c7b0a0_38 *)sub_144de7c70(v18->f0x14f0_32);
            if (v19 == NULL) {
                return 0;
            }
            if (v19->f0x30_8 != 3) {
                return 0;
            }
            v7 = v16;
        } else {
            v7 = v16;
        }
    }
    v20 = sub_144ef6280(v7);
    if (v20 != 0) {
        if ((*(uint8_t *)(v20 + 59) & 4) != 0 || (*(uint8_t *)(v20 + 199) & 4) != 0) {
            return 0;
        }
    }
    v21 = (struct s_140c7b0a0_33 *)sub_144da10f0(v7);
    if (v21 == NULL) {
        return sub_14534ad10(v7);
    }
    v22 = (struct s_140c7b0a0_34 *)sub_144f3ea40(v21->f0x650_64, 1);
    if (v22 == NULL) {
        v22 = (struct s_140c7b0a0_34 *)sub_144f3ea40(v21->f0x658_64, 1);
        if (v22 == NULL) {
            return sub_14534ad10(v7);
        }
    }
    if (v22->f0xa70_32 != 0) {
        if ((uint8_t)sub_142559c00(v7) == 0) {
            return 0;
        }
        v7 = a1->f0x9c_32;
    }
    return sub_14534ad10(v7);
}

int8_t sub_140c7b410(uint64_t a1, struct s_140c7b450_0 *a2, uint8_t a3)
{
    struct s_140c7b410_32 *v1;
    uint8_t v2;

    if (__builtin_expect(!!(a1 == 0 || a2 == NULL), 0)) {
        return 0;
    }
    v1 = (struct s_140c7b410_32 *)sub_140c7b450(a2, a1);
    if (v1 != NULL && (a3 == 0 || (int8_t)v1->f0xd_8 <= -1)) {
        v2 = 1;
    } else {
        v2 = 0;
    }
    return v2;
}

void *sub_140c7b450(struct s_140c7b450_0 *a1, void *a2)
{
    struct s_140c7b450_32 *v1;
    void *v2;
    uint64_t v3;

    if (__builtin_expect(!!(a1 == NULL), 1)) {
        return NULL;
    }
    v1 = (struct s_140c7b450_32 *)sub_1450da490(a1->f0x9c_32);
    if (v1 == NULL) {
        return NULL;
    }
    v2 = (void *)v1->f0xb48_64;
    if (v2 != NULL) {
        if ((uint8_t)sub_140c7b560(v2 + 24, a2) != 0) {
            return v2;
        }
    }
    v3 = v1->f0xb50_64;
    if (v3 != 0) {
        v2 = (void *)((uint8_t)sub_140c7b560(v3 + 24, a2) != 0 ? v3 : 0);
        return v2;
    }
    return NULL;
}

int8_t sub_140c7b4d0(uint8_t a1, uint32_t a2)
{
    struct s_140c7b4d0_32 *v1;
    struct s_140c7b4d0_33 *v2;
    uint8_t v3;
    struct s_140c7b4d0_34 *v4;

    if (a1 != 3) {
        return 0;
    }
    if (__builtin_expect(!!(sub_140c7b530(a2) == 0), 1)) {
        return 0;
    }
    v1 = (struct s_140c7b4d0_32 *)sub_1450da490(a2);
    if (v1 == NULL) {
        return 0;
    }
    v2 = (struct s_140c7b4d0_33 *)v1->f0xb48_64;
    if (v2 == NULL) {
        v3 = (uint8_t)(uint64_t)v1;
    } else {
        v3 = 1;
        if ((v2->f0x8_8 & 1) == 0) {
            return v3;
        }
    }
    v4 = (struct s_140c7b4d0_34 *)v1->f0xb50_64;
    if (v4 != NULL) {
        v3 = 1;
        if ((v4->f0x8_8 & 1) == 0) {
            return v3;
        }
    }
    return 0;
}

void *sub_140c7b530(uint32_t a1)
{
    struct s_140c7b530_32 *v1;
    void *v2;

    v1 = (struct s_140c7b530_32 *)sub_144da10f0(a1);
    if (v1 != NULL) {
        v2 = (void *)sub_144f3ea40(v1->f0x668_64, 285);
        if (__builtin_expect(!!(v2 != NULL), 0)) {
            return v2;
        }
    }
    return NULL;
}
