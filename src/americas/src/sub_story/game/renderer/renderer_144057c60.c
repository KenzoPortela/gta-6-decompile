#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_144057c60.h"
#include "americas/src/sub_story/game/physics/physics_140057970.h"
#include "americas/src/sub_story/game/audio/audio_1400682f0.h"
#include "americas/src/sub_story/game/task/ai_1403d79d0.h"
#include "americas/src/sub_story/game/streaming/streaming_140606b60.h"
#include "americas/src/sub_story/game/renderer/renderer_140b6ab70.h"
#include "americas/src/sub_story/game/renderer/renderer_141748ce0.h"
#include "americas/src/sub_story/game/audio/audio_141cb84a0.h"
#include "americas/src/sub_story/game/audio/audio_141e798a0.h"
#include "americas/src/sub_story/game/audio/audio_141e79e00.h"
#include "americas/src/sub_story/game/scene/scene_14404fad0.h"
#include "americas/src/sub_story/game/system/system_14404fc90.h"
#include "americas/src/sub_story/game/task/ai_144053410.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

void sub_144057c60(void)
{
    *(uint16_u *)&g_1499ab990 = 0;
    sub_144057d00();
    sub_144057dc0();
    sub_144057e80();
    sub_144057f40();
    sub_144058000();
    sub_144058080();
    sub_144058140();
    sub_1440581c0();
    sub_144058240();
    sub_1440582c0();
    sub_144058340();
    sub_1440583c0();
    sub_144058440(); return;
}

void sub_144057cc0(void *a1)
{
    struct s_144053410_0 *v1;

    v1 = *(ptr_u *)a1;
    if (v1 != NULL) {
        sub_144053410(v1);
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v1, 56);
        *(uint64_u *)a1 = 0;
    }
    return;
}

void sub_144057d00(void)
{
    struct s_144057d00_32 *v1;
    uint32_t v2;
    int32_t v3;
    uint64_t v4;

    if (*(uint16_u *)&g_1499ab860 != 0) {
        v1 = (struct s_144057d00_32 *)&g_1499ab850;
        v2 = 0;
        do {
            sub_144057cc0(v1->f0x8_64 + ((uint64_t)v2 << 4) + 8);
            v3 = v2 + 1;
            if (v3 < v1->f0x10_16) {
                v2 = v3;
            } else {
                v2 = 0;
                v1 = NULL;
            }
        } while (((v1 != NULL) | (v2 != 0)) != 0);
    }
    v4 = *(uint64_u *)&g_1499ab858;
    if (v4 != 0) {
        sub_144d9c130(v4);
    }
    *(uint64_u *)&g_1499ab858 = 0;
    *(uint32_u *)&g_1499ab860 = 0;
    *(uint8_t *)&g_1499ab850 = 1;
    return;
}

void sub_144057d80(void *a1)
{
    struct s_144053410_0 *v1;

    v1 = *(ptr_u *)a1;
    if (v1 != NULL) {
        sub_144053410(v1);
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v1, 128);
        *(uint64_u *)a1 = 0;
    }
    return;
}

void sub_144057dc0(void)
{
    struct s_144057dc0_32 *v1;
    uint32_t v2;
    int32_t v3;
    uint64_t v4;

    if (*(uint16_u *)&g_1499ab878 != 0) {
        v1 = (struct s_144057dc0_32 *)&g_1499ab868;
        v2 = 0;
        do {
            sub_144057d80(v1->f0x8_64 + ((uint64_t)v2 << 4) + 8);
            v3 = v2 + 1;
            if (v3 < v1->f0x10_16) {
                v2 = v3;
            } else {
                v2 = 0;
                v1 = NULL;
            }
        } while (((v1 != NULL) | (v2 != 0)) != 0);
    }
    v4 = *(uint64_u *)&g_1499ab870;
    if (v4 != 0) {
        sub_144d9c130(v4);
    }
    *(uint64_u *)&g_1499ab870 = 0;
    *(uint32_u *)&g_1499ab878 = 0;
    *(uint8_t *)&g_1499ab868 = 1;
    return;
}

void sub_144057e40(void *a1)
{
    struct s_144053410_0 *v1;

    v1 = *(ptr_u *)a1;
    if (v1 != NULL) {
        sub_144053410(v1);
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v1, 120);
        *(uint64_u *)a1 = 0;
    }
    return;
}

void sub_144057e80(void)
{
    struct s_144057e80_32 *v1;
    uint32_t v2;
    int32_t v3;
    uint64_t v4;

    if (*(uint16_u *)&g_1499ab890 != 0) {
        v1 = (struct s_144057e80_32 *)&g_1499ab880;
        v2 = 0;
        do {
            sub_144057e40(v1->f0x8_64 + ((uint64_t)v2 << 4) + 8);
            v3 = v2 + 1;
            if (v3 < v1->f0x10_16) {
                v2 = v3;
            } else {
                v2 = 0;
                v1 = NULL;
            }
        } while (((v1 != NULL) | (v2 != 0)) != 0);
    }
    v4 = *(uint64_u *)&g_1499ab888;
    if (v4 != 0) {
        sub_144d9c130(v4);
    }
    *(uint64_u *)&g_1499ab888 = 0;
    *(uint32_u *)&g_1499ab890 = 0;
    *(uint8_t *)&g_1499ab880 = 1;
    return;
}

void sub_144057f00(void *a1)
{
    struct s_144053410_0 *v1;

    v1 = *(ptr_u *)a1;
    if (v1 != NULL) {
        sub_144053410(v1);
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v1, 136);
        *(uint64_u *)a1 = 0;
    }
    return;
}

void sub_144057f40(void)
{
    struct s_144057f40_32 *v1;
    uint32_t v2;
    int32_t v3;
    uint64_t v4;

    if (*(uint16_u *)&g_1499ab8a8 != 0) {
        v1 = (struct s_144057f40_32 *)&g_1499ab898;
        v2 = 0;
        do {
            sub_144057f00(v1->f0x8_64 + ((uint64_t)v2 << 4) + 8);
            v3 = v2 + 1;
            if (v3 < v1->f0x10_16) {
                v2 = v3;
            } else {
                v2 = 0;
                v1 = NULL;
            }
        } while (((v1 != NULL) | (v2 != 0)) != 0);
    }
    v4 = *(uint64_u *)&g_1499ab8a0;
    if (v4 != 0) {
        sub_144d9c130(v4);
    }
    *(uint64_u *)&g_1499ab8a0 = 0;
    *(uint32_u *)&g_1499ab8a8 = 0;
    *(uint8_t *)&g_1499ab898 = 1;
    return;
}

void sub_144057fc0(void *a1)
{
    struct s_144053410_0 *v1;

    v1 = *(ptr_u *)a1;
    if (v1 != NULL) {
        sub_144053410(v1);
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v1, 152);
        *(uint64_u *)a1 = 0;
    }
    return;
}

void sub_144058000(void)
{
    struct s_144058000_32 *v1;
    uint32_t v2;
    int32_t v3;
    uint64_t v4;

    if (*(uint16_u *)&g_1499ab8c0 != 0) {
        v1 = (struct s_144058000_32 *)&g_1499ab8b0;
        v2 = 0;
        do {
            sub_144057fc0(v1->f0x8_64 + ((uint64_t)v2 << 4) + 8);
            v3 = v2 + 1;
            if (v3 < v1->f0x10_16) {
                v2 = v3;
            } else {
                v2 = 0;
                v1 = NULL;
            }
        } while (((v1 != NULL) | (v2 != 0)) != 0);
    }
    v4 = *(uint64_u *)&g_1499ab8b8;
    if (v4 != 0) {
        sub_144d9c130(v4);
    }
    *(uint64_u *)&g_1499ab8b8 = 0;
    *(uint32_u *)&g_1499ab8c0 = 0;
    *(uint8_t *)&g_1499ab8b0 = 1;
    return;
}

void sub_144058080(void)
{
    struct s_144058080_32 *v1;
    uint32_t v2;
    int32_t v3;
    uint64_t v4;

    if (*(uint16_u *)&g_1499ab8d8 != 0) {
        v1 = (struct s_144058080_32 *)&g_1499ab8c8;
        v2 = 0;
        do {
            sub_144057f00(v1->f0x8_64 + ((uint64_t)v2 << 4) + 8);
            v3 = v2 + 1;
            if (v3 < v1->f0x10_16) {
                v2 = v3;
            } else {
                v2 = 0;
                v1 = NULL;
            }
        } while (((v1 != NULL) | (v2 != 0)) != 0);
    }
    v4 = *(uint64_u *)&g_1499ab8d0;
    if (v4 != 0) {
        sub_144d9c130(v4);
    }
    *(uint64_u *)&g_1499ab8d0 = 0;
    *(uint32_u *)&g_1499ab8d8 = 0;
    *(uint8_t *)&g_1499ab8c8 = 1;
    return;
}

void sub_144058100(void *a1)
{
    struct s_144053410_0 *v1;

    v1 = *(ptr_u *)a1;
    if (v1 != NULL) {
        sub_144053410(v1);
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v1, 96);
        *(uint64_u *)a1 = 0;
    }
    return;
}

void sub_144058140(void)
{
    struct s_144058140_32 *v1;
    uint32_t v2;
    int32_t v3;
    uint64_t v4;

    if (*(uint16_u *)&g_1499ab8f0 != 0) {
        v1 = (struct s_144058140_32 *)&g_1499ab8e0;
        v2 = 0;
        do {
            sub_144058100(v1->f0x8_64 + ((uint64_t)v2 << 4) + 8);
            v3 = v2 + 1;
            if (v3 < v1->f0x10_16) {
                v2 = v3;
            } else {
                v2 = 0;
                v1 = NULL;
            }
        } while (((v1 != NULL) | (v2 != 0)) != 0);
    }
    v4 = *(uint64_u *)&g_1499ab8e8;
    if (v4 != 0) {
        sub_144d9c130(v4);
    }
    *(uint64_u *)&g_1499ab8e8 = 0;
    *(uint32_u *)&g_1499ab8f0 = 0;
    *(uint8_t *)&g_1499ab8e0 = 1;
    return;
}

void sub_1440581c0(void)
{
    struct s_1440581c0_32 *v1;
    uint32_t v2;
    int32_t v3;
    uint64_t v4;

    if (*(uint16_u *)&g_1499ab908 != 0) {
        v1 = (struct s_1440581c0_32 *)&g_1499ab8f8;
        v2 = 0;
        do {
            sub_144057e40(v1->f0x8_64 + ((uint64_t)v2 << 4) + 8);
            v3 = v2 + 1;
            if (v3 < v1->f0x10_16) {
                v2 = v3;
            } else {
                v2 = 0;
                v1 = NULL;
            }
        } while (((v1 != NULL) | (v2 != 0)) != 0);
    }
    v4 = *(uint64_u *)&g_1499ab900;
    if (v4 != 0) {
        sub_144d9c130(v4);
    }
    *(uint64_u *)&g_1499ab900 = 0;
    *(uint32_u *)&g_1499ab908 = 0;
    *(uint8_t *)&g_1499ab8f8 = 1;
    return;
}

void sub_144058240(void)
{
    struct s_144058240_32 *v1;
    uint32_t v2;
    int32_t v3;
    uint64_t v4;

    if (*(uint16_u *)&g_1499ab920 != 0) {
        v1 = (struct s_144058240_32 *)&g_1499ab910;
        v2 = 0;
        do {
            sub_144058100(v1->f0x8_64 + ((uint64_t)v2 << 4) + 8);
            v3 = v2 + 1;
            if (v3 < v1->f0x10_16) {
                v2 = v3;
            } else {
                v2 = 0;
                v1 = NULL;
            }
        } while (((v1 != NULL) | (v2 != 0)) != 0);
    }
    v4 = *(uint64_u *)&g_1499ab918;
    if (v4 != 0) {
        sub_144d9c130(v4);
    }
    *(uint64_u *)&g_1499ab918 = 0;
    *(uint32_u *)&g_1499ab920 = 0;
    *(uint8_t *)&g_1499ab910 = 1;
    return;
}

void sub_1440582c0(void)
{
    struct s_1440582c0_32 *v1;
    uint32_t v2;
    int32_t v3;
    uint64_t v4;

    if (*(uint16_u *)&g_1499ab938 != 0) {
        v1 = (struct s_1440582c0_32 *)&g_1499ab928;
        v2 = 0;
        do {
            sub_14404fad0(v1->f0x8_64 + ((uint64_t)v2 << 4) + 8);
            v3 = v2 + 1;
            if (v3 < v1->f0x10_16) {
                v2 = v3;
            } else {
                v2 = 0;
                v1 = NULL;
            }
        } while (((v1 != NULL) | (v2 != 0)) != 0);
    }
    v4 = *(uint64_u *)&g_1499ab930;
    if (v4 != 0) {
        sub_144d9c130(v4);
    }
    *(uint64_u *)&g_1499ab930 = 0;
    *(uint32_u *)&g_1499ab938 = 0;
    *(uint8_t *)&g_1499ab928 = 1;
    return;
}

void sub_144058340(void)
{
    struct s_144058340_32 *v1;
    uint32_t v2;
    int32_t v3;
    uint64_t v4;

    if (*(uint16_u *)&g_1499ab950 != 0) {
        v1 = (struct s_144058340_32 *)&g_1499ab940;
        v2 = 0;
        do {
            sub_14404fad0(v1->f0x8_64 + ((uint64_t)v2 << 4) + 8);
            v3 = v2 + 1;
            if (v3 < v1->f0x10_16) {
                v2 = v3;
            } else {
                v2 = 0;
                v1 = NULL;
            }
        } while (((v1 != NULL) | (v2 != 0)) != 0);
    }
    v4 = *(uint64_u *)&g_1499ab948;
    if (v4 != 0) {
        sub_144d9c130(v4);
    }
    *(uint64_u *)&g_1499ab948 = 0;
    *(uint32_u *)&g_1499ab950 = 0;
    *(uint8_t *)&g_1499ab940 = 1;
    return;
}

void sub_1440583c0(void)
{
    struct s_1440583c0_32 *v1;
    uint32_t v2;
    int32_t v3;
    uint64_t v4;

    if (*(uint16_u *)&g_1499ab968 != 0) {
        v1 = (struct s_1440583c0_32 *)&g_1499ab958;
        v2 = 0;
        do {
            sub_14404fc90(v1->f0x8_64 + ((uint64_t)v2 << 4) + 8);
            v3 = v2 + 1;
            if (v3 < v1->f0x10_16) {
                v2 = v3;
            } else {
                v2 = 0;
                v1 = NULL;
            }
        } while (((v1 != NULL) | (v2 != 0)) != 0);
    }
    v4 = *(uint64_u *)&g_1499ab960;
    if (v4 != 0) {
        sub_144d9c130(v4);
    }
    *(uint64_u *)&g_1499ab960 = 0;
    *(uint32_u *)&g_1499ab968 = 0;
    *(uint8_t *)&g_1499ab958 = 1;
    return;
}

void sub_144058440(void)
{
    struct s_144058440_32 *v1;
    uint32_t v2;
    int32_t v3;
    uint64_t v4;

    if (*(uint16_u *)&g_1499ab980 != 0) {
        v1 = (struct s_144058440_32 *)&g_1499ab970;
        v2 = 0;
        do {
            sub_14404fc90(v1->f0x8_64 + ((uint64_t)v2 << 4) + 8);
            v3 = v2 + 1;
            if (v3 < v1->f0x10_16) {
                v2 = v3;
            } else {
                v2 = 0;
                v1 = NULL;
            }
        } while (((v1 != NULL) | (v2 != 0)) != 0);
    }
    v4 = *(uint64_u *)&g_1499ab978;
    if (v4 != 0) {
        sub_144d9c130(v4);
    }
    *(uint64_u *)&g_1499ab978 = 0;
    *(uint32_u *)&g_1499ab980 = 0;
    *(uint8_t *)&g_1499ab970 = 1;
    return;
}
