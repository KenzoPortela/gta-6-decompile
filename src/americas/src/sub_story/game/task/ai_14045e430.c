#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_14045e430.h"
#include "americas/src/sub_story/game/streaming/streaming_140005970.h"
#include "americas/src/sub_story/game/audio/audio_140040480.h"
#include "americas/src/sub_story/game/weapons/weapons_1401ca7b0.h"
#include "americas/src/sub_story/game/frontend/frontend_140299090.h"
#include "americas/src/sub_story/game/task/ai_1402bbcf0.h"
#include "americas/src/sub_story/game/streaming/streaming_14031f7c0.h"
#include "americas/src/sub_story/game/scene/scene_1404a5720.h"
#include "americas/src/sub_story/game/scene/scene_1404a5760.h"
#include "americas/src/sub_story/game/script/script_14088add0.h"
#include "americas/src/sub_story/game/script/script_1408cdfb0.h"
#include "americas/src/sub_story/game/network/network_14402cc00.h"
#include "americas/src/sub_story/game/streaming/streaming_144042ae0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

void sub_14045e430(struct s_14045e430_0 *a1, uint128_t a2)
{
    struct s_14045e570_0 *v1;
    uint16_t v2, v5, v9;
    uint64_t v3, v7, v10, v11, v13, v14;
    void *v4, *v6, *v8;
    struct s_14045e430_32 *v12;

    v1 = (struct s_14045e570_0 *)a1->f0x30_64;
    if ((uint8_t)sub_14088b3f0(v1) != 0) {
        return;
    }
    v2 = a1->f0x18_16;
    if (v2 != 0) {
        v3 = (uint64_t)v2 + 1;
        do {
            sub_14045e570(*(uint64_u *)(a1->f0x10_64 + (v3 << 3) - 16), a2);
            v3 = v3 - 1;
        } while (v3 > 1);
        v1 = (struct s_14045e570_0 *)a1->f0x30_64;
    }
    sub_14045e570(v1, a2);
    v4 = (void *)a1->f0x20_64;
    v5 = a1->f0x28_16;
    if (v5 != 0) {
        v6 = v4 + ((uint64_t)v5 << 3);
        v7 = ((uint64_t)v5 & 0xffffffffffffff00) | 1;
        for (;;) {
            if (((uint8_t)v7 & 1) == 0) {
                v4 = v4 + 8;
                if (v4 == v6) {
                    return;
                }
                v7 = 0;
            } else {
                v8 = *(ptr_u *)v4;
                v7 = VCALL(v8, 1)(v8);
                v4 = v4 + 8;
                if (v4 == v6) break;
            }
        }
        if ((uint8_t)v7 == 0) {
            return;
        }
        v4 = (void *)a1->f0x20_64;
        v9 = a1->f0x28_16;
        if (v9 != 0) {
            v10 = (uint32_t)v9 << 3;
            v11 = 0;
            for (;;) {
                v12 = *(ptr_u *)(v4 + v11);
                v13 = v12->f0x10_64;
                if (v13 != 0) {
                    v14 = v12->f0x8_64;
                    if (v14 == 0) {
                        ((fn_t)v13)(v14);
                    } else {
                        ((fn_t)v13)(v14);
                    }
                    *(uint128_u *)&v12->f0x8_64 = 0;
                }
                VCALL(v12, 0)(v12, 1);
                v11 = v11 + 8;
                if (v10 == v11) break;
            }
            v4 = (void *)a1->f0x20_64;
        }
    }
    if (v4 != NULL) {
        sub_144d9c130(v4);
    }
    a1->f0x20_64 = 0;
    a1->f0x28_32 = 0;
    return;
}

void sub_14045e570(struct s_14045e570_0 *a1, uint128_t a2)
{
    if (a1 != NULL) {
        if ((uint8_t)sub_140005970(((uint64_t)a1 & 0xffffffffffffff00) | a1->f0x118_8) != 0) {
            if ((uint8_t)sub_14045e5d0(a1) != 0) {
                sub_14045e6e0(a1, a2); return;
            }
        }
    }
    return;
}

int8_t sub_14045e5d0(struct s_14045e5d0_0 *a1)
{
    uint64_t v1, v3;
    uint8_t v2;

    v1 = sub_14045e630(a1->f0xfc_32, a1->f0x100_64);
    if ((uint8_t)v1 != 0) {
        v2 = 1;
    } else if (sub_1404a5760(a1->f0xd8_64, a1->f0xe0_16) == 0) {
        v2 = 0;
    } else {
        v3 = sub_140299090(a1->f0x108_64);
        v2 = (uint8_t)v3 ^ 1;
    }
    return v2;
}

int8_t sub_14045e630(uint32_t a1, void *a2)
{
    return sub_14045e640(a1, a2);
}

int8_t sub_14045e640(uint32_t a1, void *a2)
{
    if ((uint8_t)sub_14045e670(a1, a2) != 0) {
        return 1;
    }
    return sub_14045e6a0(a1, a2);
}

int8_t sub_14045e670(uint32_t a1, void *a2)
{
    bool v1;

    v1 = sub_14045e690(a1, a2) != 0;
    return v1;
}

void *sub_14045e690(uint32_t a1, void *a2)
{
    return *(ptr_u *)(a2 + (uint64_t)(a1 - 1) * 192 + 16);
}

int8_t sub_14045e6a0(uint32_t a1, void *a2)
{
    struct s_14045e6a0_32 *v1;
    uint8_t v2;

    v1 = (struct s_14045e6a0_32 *)sub_14045e6d0(a1, a2);
    if (v1 != NULL) {
        v2 = v1->f0xac_32 == 2;
    } else {
        v2 = 0;
    }
    return v2;
}

void *sub_14045e6d0(uint32_t a1, void *a2)
{
    return *(ptr_u *)(a2 + (uint64_t)(a1 - 1) * 192 + 24);
}

void sub_14045e6e0(struct s_14045e6e0_0 *a1, uint128_t a2)
{
    uint64_t v1, v2;
    uint32_t v3;

    if (a1->f0x11a_8 != 0) {
        sub_1404a5720(a1); return;
    }
    for (;;) {
        v1 = sub_14045e630(a1->f0xfc_32, a1->f0x100_64);
        v2 = sub_14402e260(a1, a2);
        if ((uint8_t)sub_14045e630(a1->f0xfc_32, a1->f0x100_64) == 0) {
            v3 = a1->f0x114_32;
            if (v3 == 0) {
                sub_1408cdfb0(a1, __noarg);
                if ((uint8_t)v2 != 0) continue;
                goto L_b12;
            }
            if (v3 == 2) {
                sub_14402ded0(a1, a1->f0x110_32, 0);
            } else if (v3 == 1) {
                sub_144042cd0(a1, a1->f0x110_32, 0);
            }
            a1->f0x110_64 = 0;
        }
        if ((uint8_t)v2 != 0) continue;
        if ((uint8_t)v1 != 0) break;
    L_b12:
        if ((uint8_t)sub_14045e630(a1->f0xfc_32, a1->f0x100_64) == 0) break;
    }
    sub_1404a5720(a1); return;
}
