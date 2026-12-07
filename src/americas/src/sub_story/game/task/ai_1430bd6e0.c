#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_1430bd6e0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140003730.h"
#include "americas/src/sub_story/game/scene/scene_14003a110.h"
#include "americas/src/sub_story/game/renderer/renderer_1400b0c90.h"
#include "americas/src/sub_story/game/peds/peds_1409ac9f0.h"
#include "americas/src/sub_story/game/audio/audio_141354a50.h"
#include "americas/src/sub_story/game/network/network_141667c00.h"
#include "americas/src/sub_story/game/peds/peds_141aebfd0.h"
#include "americas/src/sub_story/game/camera/camera_1430af060.h"
#include "americas/src/sub_story/game/renderer/renderer_1452dfc40.h"

int32_t sub_1430bd6e0(struct s_1430bd6e0_0 *a1, uint64_t a2, uint8_t a3, uint32_t a4)
{
    if ((a1->f0x4f8_8 & 4) == 0) {
        return sub_1430bd6f0(a1, a2, a3, a4);
    }
    return 0;
}

int32_t sub_1430bd6f0(struct s_1430bd6f0_0 *a1, uint64_t a2, uint8_t a3, uint32_t a4)
{
    uint64_t rsi;
    uint32_t v1;
    struct s_1430bd6f0_32 *v2;

    v1 = (rsi & 0xffffffffffffff00) | 1;
    if ((uint8_t)sub_1430af4f0(a1, 1, a3, a4) != 0) {
        return v1;
    }
    if ((uint8_t)sub_1430bd740(a1, a2) != 0) {
        v2 = (struct s_1430bd6f0_32 *)sub_141667d80(a1->f0x10_64);
        if (v2 != NULL && (v2->f0x3c_8 & 1) != 0) {
            return v1;
        }
    }
    return 0;
}

int32_t sub_1430bd740(struct s_1430bd740_0 *a1, uint64_t a2)
{
    if (a2 != 0) {
        if (__builtin_expect(!!((uint8_t)sub_1430bd780(a1) == 0), 0)) {
            return sub_1409ace70(a1->f0x368_64, a1->f0x370_64, a2);
        }
    }
    return 0;
}

int32_t sub_1430bd780(struct s_1430bd780_0 *a1)
{
    uint64_t rbx;
    uint32_t v1, v2, v4, v5, v7;
    uint64_t v3, v6, v8;

    v1 = a1->f0x40c_32;
    v2 = a1->f0x408_32;
    v3 = sub_141354a50(v2, v1);
    v4 = (rbx & 0xffffffffffffff00) | 1;
    if ((uint8_t)v3 != 0) {
        return v4;
    }
    if ((uint8_t)sub_141aec190(v2, v1) != 0) {
        return v4;
    }
    if ((a1->f0x500_8 & 1) != 0) {
        v5 = a1->f0xd0_32 & 0x1fc0000;
    } else {
        v6 = a1->f0x4f8_64;
        v7 = a1->f0xd0_32 & 0x1fc0000;
        if (((v7 != 0x140000) & !((v6 >> 10) & 1)) != 1) {
            v5 = v7;
        } else {
            v8 = sub_141aec150(v2, v1);
            if ((v6 >> 33) & 1) {
                if ((uint8_t)v8 != 0) {
                    return v4;
                }
                v5 = v7;
            } else {
                v5 = v7;
            }
        }
    }
    return (rbx & 0xffffffffffffff00) | (uint8_t)(v5 == 0xc0000);
}

int32_t sub_1430bd830(struct s_1430bd830_0 *a1, void *a2, uint8_t a3, uint32_t a4)
{
    if ((a1->f0x4f8_8 & 4) == 0) {
        return sub_1430bd840(a1, a2, a3, a4);
    }
    return 0;
}

int32_t sub_1430bd840(struct s_1430bd840_0 *a1, uint64_t a2, uint8_t a3, uint32_t a4)
{
    uint64_t rsi;
    uint32_t v1;
    struct s_1430bd840_32 *v2;

    v1 = (rsi & 0xffffffffffffff00) | 1;
    if ((uint8_t)sub_1430af4f0(a1, 1, a3, a4) != 0) {
        return v1;
    }
    if ((uint8_t)sub_1430bd890(a1, a2) != 0) {
        v2 = (struct s_1430bd840_32 *)sub_141667d80(a1->f0x10_64);
        if (v2 != NULL && (v2->f0x3c_8 & 1) != 0) {
            return v1;
        }
    }
    return 0;
}

uint64_t sub_1430bd890(struct s_1430bd890_0 *a1, uint64_t a2)
{
    if (a2 != 0) {
        if ((uint8_t)sub_1430bd780(a1) == 0) {
            return sub_1430bd8d0(a1->f0x378_32, a1->f0x37c_32, a2);
        }
    }
    return 0;
}

uint64_t sub_1430bd8d0(uint32_t a1, uint32_t a2, uint64_t a3)
{
    uint64_t v1;
    struct s_1430bd8d0_32 *v2;
    uint32_t v3, v4, v6, v7;
    struct s_1430bd8d0_33 *v5;

    if (a1 == 0x1ffff) {
        v1 = 0;
    } else {
        v2 = *(ptr_u *)&g_14abbe2e8;
        v3 = a1 & 0x1ffff;
        v4 = *(uint32_u *)(v2->f0x28_64 + ((uint64_t)v3 << 2));
        if ((~v4 & v2->f0x30_32) != 0) {
            v1 = 0;
        } else if ((v4 & 0x7fe0000) != (a1 & 0xfffe0000)) {
            v1 = 0;
        } else {
            v1 = v3 * v2->f0x8_32 + v2->f0x0_64;
        }
    }
    if (a2 != 0x1ffff) {
        v5 = *(ptr_u *)&g_14abbe2e8;
        v6 = a2 & 0x1ffff;
        v7 = *(uint32_u *)(v5->f0x28_64 + ((uint64_t)v6 << 2));
        if ((~v7 & v5->f0x30_32) == 0 && (v7 & 0x7fe0000) == (a2 & 0xfffe0000)) {
            return (v1 & 0xffffffffffffff00) | ((v6 * v5->f0x8_32 + v5->f0x0_64 == a3) | (v1 == a3));
        }
    }
    return (v1 & 0xffffffffffffff00) | ((0 == a3) | (v1 == a3));
}

int8_t sub_1430bd970(struct s_1430bd6f0_0 *a1, uint64_t a2)
{
    uint64_t v1;
    uint8_t v2;

    if ((uint8_t)sub_1430bd9a0(a1) == 0) {
        v1 = sub_1430bd6f0(a1, a2, __noarg, __noarg);
        v2 = (uint8_t)v1 ^ 1;
    } else {
        v2 = 0;
    }
    return v2;
}

int32_t sub_1430bd9a0(struct s_1430bd9a0_0 *a1)
{
    uint64_t rsi;
    uint64_t v1, v5, v6;
    uint32_t v2, v3, v4;

    v1 = a1->f0x4f8_64;
    v2 = (rsi & 0xffffffffffffff00) | 1;
    if (((uint8_t)v1 & 4) != 0 || (a1->f0xd0_32 & 0x1fc0000) == 0xc0000) {
        return v2;
    }
    v4 = a1->f0x408_32;
    v3 = a1->f0x40c_32;
    if ((uint8_t)sub_141aec150(v4, v3) != 0) {
        if ((uint8_t)sub_141354a50(v4, v3) != 0) {
            return v2;
        }
        v5 = sub_141aec190(v4, v3);
        if ((v1 >> 33) & 1 || (uint8_t)v5 != 0) {
            return v2;
        }
    }
    if ((uint8_t)sub_141354a50(v4, v3) == 0) {
        v6 = sub_141aec190(v4, v3);
        if ((v1 >> 19) & 1 && (uint8_t)v6 != 0) {
            return v2;
        }
    } else if ((v1 >> 19) & 1) {
        return v2;
    }
    return 0;
}

int8_t sub_1430bda40(struct s_1430bd840_0 *a1, void *a2)
{
    uint64_t v1;
    uint8_t v2;

    if ((uint8_t)sub_1430bd9a0(a1) == 0) {
        v1 = sub_1430bd840(a1, a2, __noarg, __noarg);
        v2 = (uint8_t)v1 ^ 1;
    } else {
        v2 = 0;
    }
    return v2;
}

int32_t sub_1430bda70(struct s_1430bda70_0 *a1, void *a2, uint64_t a3)
{
    uint64_t v1, v2, v3;

    v1 = sub_1430bd970(a1, a3);
    if ((uint8_t)v1 != 0) {
        v2 = a1->f0x4f8_64;
        a1->f0x3e4_32 = *(uint32_u *)a2;
        a1->f0x4f8_64 = v2 | 4;
        v3 = sub_1430bd740(a1, a3);
        v1 = (uint32_t)v1;
        if ((uint8_t)v3 != 0) {
            a1->f0x4f8_64 = v2 | 0x100000000004;
        }
    }
    return v1;
}

int32_t sub_1430bdae0(struct s_1430bdae0_0 *a1, struct s_1452dfc40_1 *a2, uint64_t a3)
{
    uint64_t v1, v2, v3;

    v1 = sub_1430bda40(a1, a3);
    if ((uint8_t)v1 != 0) {
        sub_1452dfc40((void *)a1 + 1264, a2);
        v2 = a1->f0x4f8_64;
        a1->f0x4f8_64 = v2 | 4;
        v3 = sub_1430bd890(a1, a3);
        v1 = (uint32_t)v1;
        if ((uint8_t)v3 != 0) {
            a1->f0x4f8_64 = v2 | 0x100000000004;
        }
    }
    return v1;
}
