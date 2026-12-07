#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/text/text_1438269a0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/network/network_140005030.h"
#include "americas/src/sub_story/game/system/system_140007b80.h"
#include "americas/src/sub_story/game/system/system_14006d010.h"
#include "americas/src/sub_story/game/renderer/renderer_140180fe0.h"
#include "americas/src/sub_story/game/control/control_1402bc5b0.h"
#include "americas/src/sub_story/game/peds/peds_1407f5140.h"
#include "americas/src/sub_story/game/audio/audio_140b44540.h"
#include "americas/src/sub_story/game/network/network_140d35050.h"
#include "americas/src/sub_story/game/audio/audio_1422d3120.h"
#include "americas/src/sub_story/game/audio/audio_1438197d0.h"
#include "americas/src/sub_story/game/script/script_143819880.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"
#include "americas/src/sub_story/game/task/ai_144da6540.h"
#include "americas/src/sub_story/game/system/system_144df2420.h"
#include "americas/src/sub_story/game/system/system_144ec11e0.h"
#include "americas/src/sub_story/game/script/script_144f61f00.h"
#include "americas/src/sub_story/game/script/script_144f61f30.h"
#include "americas/src/sub_story/game/physics/physics_144fdad60.h"
#include "americas/src/sub_story/game/peds/peds_145047db0.h"
#include "americas/src/sub_story/game/control/control_14548bea0.h"
#include "americas/src/sub_story/game/text/text_145a82370.h"
#include "americas/src/sub_story/game/peds/peds_145ef4670.h"

uint64_t sub_1438269a0(struct s_1438269a0_0 *a1)
{
    struct s_1438269a0_32 *v1;
    void *v2;
    uint64_t v3, v4;
    uint128_t local_28;

    if ((int32_t)a1->f0x10_32 < 0) {
        *(uint64_u *)a1->f0x0_64 = 0x42bcc36f0815fe67;
    }
    sub_140004b40(&g_14aad44e0);
    v1 = (struct s_1438269a0_32 *)a1->f0x0_64;
    v2 = (void *)v1->f0x18_64;
    v3 = v1->f0x10_64;
    local_28 = *(uint128_u *)v1;
    v4 = sub_143826e60(&local_28, v3, v2);
    *(uint64_u *)a1->f0x8_64 = (uint8_t)v4;
    return sub_144d9dab0(&g_14aad44e0);
}

uint64_t sub_143826a10(struct s_143826a10_0 *a1)
{
    struct s_143826a10_32 *v1;
    void *v2;
    uint64_t v3, v4;
    uint128_t local_28;

    if ((int32_t)a1->f0x10_32 < 0) {
        *(uint64_u *)a1->f0x0_64 = 0x2fb102f52a8cc950;
    }
    sub_140004b40(&g_14aad44e0);
    v1 = (struct s_143826a10_32 *)a1->f0x0_64;
    v2 = (void *)v1->f0x18_64;
    v3 = v1->f0x10_64;
    local_28 = *(uint128_u *)v1;
    v4 = sub_143826d90(&local_28, v3, v2);
    *(uint64_u *)a1->f0x8_64 = (uint8_t)v4;
    return sub_144d9dab0(&g_14aad44e0);
}

uint64_t sub_143826a80(struct s_143826a80_0 *a1)
{
    struct s_143826a80_32 *v1;
    void *v2;
    uint128_t local_28;

    if ((int32_t)a1->f0x10_32 < 0) {
        *(uint64_u *)a1->f0x0_64 = 0x6fb8352b1760566e;
    }
    sub_140004b40(&g_14aad44e0);
    v1 = (struct s_143826a80_32 *)a1->f0x0_64;
    v2 = (void *)v1->f0x10_64;
    local_28 = *(uint128_u *)v1;
    sub_143826cf0(&local_28, v2);
    return sub_144d9dab0(&g_14aad44e0);
}

uint64_t sub_143826ae0(struct s_143826ae0_0 *a1)
{
    struct s_143826ae0_32 *v1;
    uint64_t v2;
    bool v3;
    uint128_t local_28;

    if ((int32_t)a1->f0x10_32 < 0) {
        *(uint64_u *)a1->f0x0_64 = 0xce8d72ffbb04e340;
    }
    sub_140004b40(&g_14aad44e0);
    v1 = (struct s_143826ae0_32 *)a1->f0x0_64;
    v2 = v1->f0x10_64;
    v3 = v1->f0x18_32 != 0;
    local_28 = *(uint128_u *)v1;
    sub_143826c90(&local_28, v2, v3);
    return sub_144d9dab0(&g_14aad44e0);
}

uint64_t sub_143826b40(struct s_143826b40_0 *a1)
{
    struct s_143826b40_32 *v1;
    uint64_t v2, v3, v4;
    uint128_t local_28;

    if ((int32_t)a1->f0x10_32 < 0) {
        *(uint64_u *)a1->f0x0_64 = 0x1d9249664f42b3dc;
    }
    sub_140004b40(&g_14aad44e0);
    v1 = (struct s_143826b40_32 *)a1->f0x0_64;
    v2 = v1->f0x20_64;
    v3 = v1->f0x18_64;
    v4 = v1->f0x10_64;
    local_28 = *(uint128_u *)v1;
    sub_145a82370(&local_28, v4, v3, v2);
    return sub_144d9dab0(&g_14aad44e0);
}

uint64_t sub_143826ba0(struct s_143826ba0_0 *a1)
{
    struct s_143826ba0_32 *v1;
    uint32_t v2, v3, v4;
    uint128_t local_28;

    if ((int32_t)a1->f0x10_32 < 0) {
        *(uint64_u *)a1->f0x0_64 = 0x128fb78eef05d67f;
    }
    sub_140004b40(&g_14aad44e0);
    v1 = (struct s_143826ba0_32 *)a1->f0x0_64;
    v2 = v1->f0x20_32;
    v3 = v1->f0x18_32;
    v4 = v1->f0x10_32;
    local_28 = *(uint128_u *)v1;
    sub_143826c00(&local_28, v4, v3, v2);
    return sub_144d9dab0(&g_14aad44e0);
}

void sub_143826c00(struct s_143826c00_0 *a1, uint32_t a2, uint32_t a3, uint32_t a4)
{
    uint64_t v1, v2, v6;
    struct s_143826c00_32 *v3;
    struct s_143826c00_33 *v4;
    struct s_143826c00_34 *v5;
    uint8_t local_28[16];

    v1 = a1->f0x0_64;
    v2 = a1->f0x8_64;
    *(uint64_u *)local_28 = v1;
    *(uint64_u *)&local_28[8] = v2;
    if (v1 == 0) {
        return;
    }
    v3 = (struct s_143826c00_32 *)sub_140d35050(local_28);
    if (v3 == NULL) {
        return;
    }
    v4 = (struct s_143826c00_33 *)sub_14548bea0(v3->f0x9c_32);
    if (v4 != NULL) {
        v5 = (struct s_143826c00_34 *)sub_144da6540(v4->f0x9c_32);
        if (v5 != NULL) {
            v6 = v5->f0x10a0_64;
            if (v6 != 0) {
                sub_1438197d0(sub_145ef4670(v6 + 0x2b40), a2, a3, a4); return;
            }
        }
    }
    return;
}

void sub_143826c90(struct s_143826c90_0 *a1, uint64_t a2, uint8_t a3)
{
    uint64_t v1, v2;
    struct s_143826c90_32 *v3;
    struct s_144fdadb0_0 *v4;
    uint8_t local_20[16];

    v1 = a1->f0x0_64;
    v2 = a1->f0x8_64;
    *(uint64_u *)local_20 = v1;
    *(uint64_u *)&local_20[8] = v2;
    if (v1 != 0) {
        v3 = (struct s_143826c90_32 *)sub_140d35050(local_20);
        if (v3 != NULL) {
            v4 = (struct s_144fdadb0_0 *)sub_144ec2d10(v3->f0x9c_32);
            if (v4 != NULL) {
                sub_144fdadb0(v4, ror64(a2, 32), a3); return;
            }
        }
    }
    return;
}

void sub_143826cf0(struct s_143826cf0_0 *a1, void *a2)
{
    uint64_t v1, v2, v6;
    struct s_143826cf0_32 *v3;
    struct s_143826cf0_33 *v4;
    struct s_143826cf0_34 *v5;
    struct s_143819880_0 *v7;
    uint8_t local_28[16];

    v1 = a1->f0x0_64;
    v2 = a1->f0x8_64;
    *(uint64_u *)local_28 = v1;
    *(uint64_u *)&local_28[8] = v2;
    if (v1 == 0) {
        return;
    }
    v3 = (struct s_143826cf0_32 *)sub_140d35050(local_28);
    if (v3 == NULL) {
        return;
    }
    v4 = (struct s_143826cf0_33 *)sub_14548bea0(v3->f0x9c_32);
    if (v4 != NULL) {
        v5 = (struct s_143826cf0_34 *)sub_144da6540(v4->f0x9c_32);
        if (v5 != NULL) {
            v6 = v5->f0x10a0_64;
            if (v6 != 0) {
                v7 = (struct s_143819880_0 *)sub_145ef4670(v6 + 0x2b40);
                sub_144f61f00(local_28);
                sub_143819880(v7, a2, *(uint64_u *)(sub_144f61f30(*(uint32_u *)local_28) + 624), 0);
            }
        }
    }
    return;
}

int32_t sub_143826d90(struct s_143826d90_0 *a1, uint64_t a2, void *a3)
{
    uint64_t v1, v2, v5;
    struct s_143826d90_32 *v3;
    uint32_t v4, v6;
    uint8_t local_28[16];

    v1 = a1->f0x0_64;
    v2 = a1->f0x8_64;
    *(uint64_u *)local_28 = v1;
    *(uint64_u *)&local_28[8] = v2;
    if (v1 != 0) {
        v3 = (struct s_143826d90_32 *)sub_140d35050(local_28);
        if (v3 != NULL) {
            sub_143826e10(local_28, v3->f0x9c_32, ror64(a2, 32));
            v4 = *(uint32_u *)&local_28[4];
            v5 = sub_144df8950(v4);
            v6 = v5;
            if ((uint8_t)v5 == 0) {
                return v6;
            }
            *(uint32_u *)a3 = (uint32_t)sub_144ec2d90(*(uint32_u *)local_28, v4);
            return v6;
        }
    }
    return 0;
}

uint64_t sub_143826e10(struct s_143826e10_0 *a1, uint32_t a2, uint64_t a3)
{
    struct s_144ec2da0_0 *v1;

    v1 = (struct s_144ec2da0_0 *)sub_144ec2d10(a2);
    if (v1 == NULL) {
        a1->f0x0_32 = 0;
        return ((uint64_t (*)(FD_ANYARGS))sub_144ec3e30)(a1, 0);
    }
    return sub_144ec2da0(v1, a1, a3);
}

int32_t sub_143826e60(struct s_143826e60_0 *a1, uint64_t a2, void *a3)
{
    uint64_t v1, v2, v5;
    struct s_143826e60_32 *v3;
    uint32_t v4, v6;
    uint8_t local_28[16];

    v1 = a1->f0x0_64;
    v2 = a1->f0x8_64;
    *(uint64_u *)local_28 = v1;
    *(uint64_u *)&local_28[8] = v2;
    if (v1 != 0) {
        v3 = (struct s_143826e60_32 *)sub_140d35050(local_28);
        if (v3 != NULL) {
            sub_143826e10(local_28, v3->f0x9c_32, ror64(a2, 32));
            v4 = *(uint32_u *)&local_28[4];
            v5 = sub_1407f5c70(v4);
            v6 = v5;
            if ((uint8_t)v5 == 0) {
                return v6;
            }
            *(uint32_u *)a3 = (uint32_t)sub_1450487d0(*(uint32_u *)local_28, v4);
            return v6;
        }
    }
    return 0;
}
