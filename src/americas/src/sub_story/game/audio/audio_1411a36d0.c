#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_1411a36d0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_140008b80.h"
#include "americas/src/sub_story/game/audio/audio_1400095a0.h"
#include "americas/src/sub_story/game/audio/audio_14003c8e0.h"
#include "americas/src/sub_story/game/audio/audio_140040480.h"
#include "americas/src/sub_story/game/physics/physics_140051d40.h"
#include "americas/src/sub_story/game/audio/audio_140073c90.h"
#include "americas/src/sub_story/game/audio/audio_140073ea0.h"
#include "americas/src/sub_story/game/audio/audio_14008eee0.h"
#include "americas/src/sub_story/game/renderer/bumpTexture.h"
#include "americas/src/sub_story/game/scene/scene_1404a5f80.h"
#include "americas/src/sub_story/game/scene/scene_14052a0c0.h"
#include "americas/src/sub_story/game/task/ai_140577710.h"
#include "americas/src/sub_story/game/task/ai_14099ada0.h"
#include "americas/src/sub_story/game/streaming/streaming_140a0a0c0.h"
#include "americas/src/sub_story/game/audio/audio_140ae34f0.h"
#include "americas/src/sub_story/game/control/control_140d0bf40.h"
#include "americas/src/sub_story/game/audio/audio_1411a3d70.h"
#include "americas/src/sub_story/game/audio/audio_1411a3ea0.h"
#include "americas/src/sub_story/game/audio/audio_1415a1570.h"
#include "americas/src/sub_story/game/physics/physics_1420ada70.h"
#include "americas/src/sub_story/game/audio/audio_1430a9ae0.h"
#include "americas/src/sub_story/game/audio/audio_1440b7190.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/scene/scene_144e23700.h"
#include "americas/src/sub_story/game/peds/peds_144e72170.h"
#include "americas/src/sub_story/game/task/ai_144ead3c0.h"
#include "americas/src/sub_story/game/task/ai_144f9fd70.h"
#include "americas/src/sub_story/game/peds/peds_1450705d0.h"
#include "americas/src/sub_story/game/camera/camera_145071840.h"
#include "americas/src/sub_story/game/task/ai_145072400.h"
#include "americas/src/sub_story/game/streaming/streaming_1451d0df0.h"
#include "americas/src/sub_story/game/scene/scene_1451fc9b0.h"
#include "americas/src/sub_story/game/task/ai_1452247f0.h"
#include "americas/src/sub_story/game/control/control_145285440.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

void sub_1411a36d0(struct s_1411a36d0_0 *a1)
{
    struct s_140d0c890_1 *v1;
    void *v2, *v4, *v6, *v12;
    uint8_t v3, v7;
    uint32_t v5, v9, v10, v14;
    struct s_1411a36d0_33 *v8;
    uint64_t v11;
    struct s_1411a36d0_32 *v13;
    uint128_t local_158;
    uint128_t local_148;
    uint8_t local_138[16];
    uint8_t local_128[128];
    uint8_t local_a8[64];
    uint8_t local_68[64];

    v1 = *(ptr_u *)&g_14ab56e38;
    if (v1 == NULL) {
        sub_1411a3a50(a1); return;
    }
    v2 = (void *)(a1->f0x8_64 & 0xfffffffffffffff0);
    if (v2 == NULL) {
        sub_1411a3a50(a1); return;
    }
    if (__builtin_expect(!!((uint8_t)sub_1411a3a80(v2) == 0), 0)) {
        v3 = *(uint8_t *)(v2 + 48);
        if (!(v3 != 4)) {
            if ((a1->f0x12_8 & 1) != 0) {
                sub_1411a3a50(a1); return;
            }
            if ((uint8_t)sub_1411a3b30(v2) != 0) {
                if ((uint8_t)sub_1430a9d20(v2) == 0) {
                    sub_1411a3a50(a1); return;
                }
            }
        } else {
            if (__builtin_expect(!!(v3 != 3), 0)) {
                sub_1411a3a50(a1); return;
            }
            v4 = v2 + 156;
            v5 = *(uint32_u *)v4;
            if ((uint8_t)sub_144e72540(v5) != 0) {
                if (__builtin_expect(!!((uint8_t)sub_144ead9e0(*(uint32_u *)(*(uint64_u *)(v2 + 32) + 612)) == 0), 1)) {
                    sub_1411a3a50(a1); return;
                }
                if ((uint8_t)sub_1404a60b0(*(uint32_u *)v4, 0, 1) != 0) {
                    if ((uint32_t)sub_144e23940(*(uint32_u *)v4) - 3 < 4) {
                        sub_1411a3a50(a1); return;
                    }
                }
            } else {
                if ((uint8_t)sub_144ead9e0(*(uint32_u *)(*(uint64_u *)(v2 + 32) + 612)) == 0) {
                    sub_1411a3a50(a1); return;
                }
                if ((uint32_t)sub_144e23940(v5) - 3 >= 4) {
                    sub_1411a3a50(a1); return;
                }
                if ((uint8_t)sub_1411a3b70(v2) == 0 || (*(uint8_t *)(v2 + 238) & 1) != 0) {
                    sub_1411a3a50(a1); return;
                }
                if ((uint32_t)sub_1415a1790(v5) == 0) {
                    sub_1411a3a50(a1); return;
                }
            }
        }
    }
    v6 = v2 + 112;
    v7 = *(uint8_t *)&g_1499a8165;
    local_148 = *(uint128_t *)v6;
    sub_144dc3790(&local_148, local_138);
    if (__builtin_expect(!!(sub_1452893e0(local_138, 54, v7) != 0 && (a1->f0x12_8 & 4) == 0), 1)) {
        if ((uint8_t)sub_1451d0df0(v2, 1) == 0) {
            sub_1411a3a50(a1); return;
        }
    }
    if (__builtin_expect(!!((uint32_t)sub_1411a3b90(a1) == 1), 0)) {
        v8 = (struct s_1411a36d0_33 *)sub_140a0aa60(*(uint32_u *)(v2 + 156));
        if (v8 != NULL) {
            v9 = v8->f0x180_32;
            if (__builtin_expect(!!((v9 >> 11) & 1), 0)) {
                v8->f0x180_32 = v9 & 0xfffff7ff;
                if ((v8->f0x198_64 | v8->f0x188_64) != 0) {
                    ((fn_t)v8->f0x1a0_64)((void *)v8 + 392, 11);
                }
            }
        }
        v10 = a1->f0xc20_32;
        if (__builtin_expect(!!((uint8_t)sub_140d0c890(v2, v1, v10 != 0) == 0), 0)) {
            sub_1411a3a50(a1); return;
        }
        local_158 = *(uint128_t *)v6;
        sub_144dc3790(&local_158, local_128);
        ((uint128_t (*)(FD_ANYARGS))sub_140d0cc10)(v1, local_128, v2, 0.0,   &v11);
        if (__builtin_expect(!!((uint8_t)v11 == 0), 1)) {
            sub_1411a3a50(a1); return;
        }
        if (v10 == 0) {
            sub_145071840(local_68);
            sub_145224ba0(local_68, v2, 0);
            sub_140ae4a50(local_128);
            sub_145072400(local_a8, local_68);
            sub_1411a3d70(local_128);
            a1->f0xc20_32 = (uint32_t)sub_1400b9980(local_128);
        }
    } else {
        sub_1411a3a50(a1);
        v12 = v2 + 156;
        v13 = (struct s_1411a36d0_32 *)sub_140a0aa60(*(uint32_u *)v12);
        if (v13 == NULL) {
            sub_14052a0c0(*(uint64_u *)&g_14ab56e30, v2, *(uint16_u *)(v2 + 192), 34, 1, 1, 1, 1, 5);
            v13 = (struct s_1411a36d0_32 *)sub_140a0aa60(*(uint32_u *)v12);
            if (v13 == NULL) {
                return;
            }
        }
        v14 = v13->f0x180_32;
        if (!((v14 >> 11) & 1)) {
            v13->f0x180_32 = v14 | 0x800;
            if ((v13->f0x198_64 | v13->f0x188_64) != 0) {
                ((fn_t)v13->f0x1a0_64)((void *)v13 + 392, 11); return;
            }
        }
    }
    return;
}

void sub_1411a3a50(struct s_1411a3a50_0 *a1)
{
    if (__builtin_expect(!!(a1->f0xc20_32 != 0), 0)) {
        sub_1411a3ea0((void *)a1 + 3104, 0);
        a1->f0xc20_32 = 0;
    }
    return;
}

int32_t sub_1411a3a80(struct s_1411a3a80_0 *a1)
{
    uint64_t rsi;
    uint64_t v1;
    uint32_t v2, v3;
    struct s_1411a3a80_32 *v4;
    struct s_1411a3a80_33 *v5;

    if (a1 == NULL) {
        return 0;
    }
    v1 = sub_1411a3ae0(a1);
    v2 = (rsi & 0xffffffffffffff00) | 1;
    if ((uint8_t)v1 != 0) {
        return v2;
    }
    v3 = a1->f0x9c_32;
    if (a1->f0x30_8 == 4) {
        v4 = (struct s_1411a3a80_32 *)sub_144fa4a90(v3);
        if (v4 != NULL && (v4->f0x178_8 & 0x10) != 0) {
            return v2;
        }
    }
    v5 = (struct s_1411a3a80_33 *)sub_144fa4e80(v3);
    if (v5 != NULL && (v5->f0x181_8 & 4) != 0) {
        return v2;
    }
    return 0;
}

int8_t sub_1411a3ae0(struct s_1411a3ae0_0 *a1)
{
    void *v1;
    struct s_1411a3ae0_32 *v2;
    uint8_t v3;

    if (a1 != NULL) {
        v1 = (void *)a1->f0x28_64;
        if (v1 != NULL) {
            v2 = (struct s_1411a3ae0_32 *)sub_1411a3b20(v1);
            if (v2 != NULL) {
                v3 = as_f32((uint32_t)sub_1451fc9b0(v2->f0x24_32)) > 0.0f;
                return v3;
            }
        }
    }
    return 0;
}

uint64_t sub_1411a3b20(void *a1)
{
    return sub_1450705d0(a1 + 24, 9);
}

int32_t sub_1411a3b30(struct s_144fa4cb0_1 *a1)
{
    uint32_t v1;
    struct s_1411a3b30_32 *v2;

    if (__builtin_expect(!!(a1 == NULL), 0)) {
        v1 = 0;
    } else {
        v2 = (struct s_1411a3b30_32 *)sub_144fa4cb0(*(uint64_u *)&g_14ab7f650, a1, 0);
        if (v2 == NULL) {
            v1 = 0;
        } else {
            v1 = (v2->f0xa3_8 & 0x10) >> 4;
        }
    }
    return v1;
}

int8_t sub_1411a3b70(struct s_1415a17b0_0 *a1)
{
    bool v1;

    v1 = (int32_t)sub_1415a17b0(a1) > 0;
    return v1;
}

int32_t sub_1411a3b90(struct s_1411a3b90_0 *a1)
{
    struct s_140577710_0 *v1;
    void *v2;
    uint64_t v3, v5, v6;
    struct s_140d0e200_0 *v4;
    uint8_t v7;
    uint32_t v8, v9, v10, v11;
    uint32_t local_3c;
    uint32_t local_38;
    uint32_t local_34;

    v1 = *(ptr_u *)&g_14ab56e38;
    if (v1 == NULL) {
        return 32;
    }
    v2 = (void *)(a1->f0x8_64 & 0xfffffffffffffff0);
    if (v2 == NULL) {
        return 32;
    }
    v3 = sub_1440bb310(a1, v1);
    if ((uint32_t)v3 != 1) {
        return v3;
    }
    v4 = (struct s_140d0e200_0 *)sub_144fa4a90(*(uint32_u *)(v2 + 156));
    if (v4 != NULL) {
        local_34 = 0;
        if ((uint8_t)sub_140d0e200(v4, v1, (uint32_t)sub_140d0c650(v1), &local_34, 0) == 0) {
            v3 = sub_140d0c7b0(local_34);
            if ((uint32_t)v3 != 1) {
                return v3;
            }
        }
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v5 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5192;
    v6 = *(uint64_u *)v5;
    if (v6 == 0) {
        local_38 = 0;
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
        v6 = *(uint64_u *)v5;
    }
    if (v6 == 0) {
        local_3c = 0;
    }
    sub_14003d620(a1, &local_38, &local_3c, 1);
    v7 = local_3c | local_38;
    if ((v7 & 1) == 0) {
        v8 = 32;
    } else {
        v9 = (uint32_t)sub_1440bbd10(a1, v1, v2, 0);
        if (v9 == 1) {
            return 1;
        }
        v8 = v9;
    }
    if ((v7 & 2) != 0) {
        v10 = (uint32_t)sub_1440bbd10(a1, v1, v2, 1);
        if (v10 == 1) {
            return 1;
        }
        v8 = v10;
    }
    if ((v7 & 4) != 0) {
        v11 = (uint32_t)sub_1440bbd10(a1, v1, v2, 2);
        if (v11 == 1) {
            return 1;
        }
        v8 = v11;
    }
    if ((v7 & 8) == 0) {
        v3 = v8;
    } else {
        v3 = sub_1440bbd10(a1, v1, v2, 3);
    }
    return v3;
}
