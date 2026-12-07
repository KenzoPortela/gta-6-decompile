#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_1458f46e0.h"
#include "americas/src/sub_story/game/network/network_14003ba20.h"
#include "americas/src/sub_story/game/system/system_140107ca0.h"
#include "americas/src/sub_story/game/task/ai_14056e730.h"
#include "americas/src/sub_story/game/renderer/renderer_140643cd0.h"
#include "americas/src/sub_story/game/renderer/renderer_141285aa0.h"
#include "americas/src/sub_story/game/renderer/renderer_141621a70.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141c0a730.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141d49650.h"
#include "americas/src/sub_story/game/network/network_141dfeee0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/animation/animation_1457429e0.h"
#include "americas/src/sub_story/game/network/network_145894360.h"

void sub_1458f46e0(uint64_t a1)
{
    struct s_14056eb30_0 *v1;
    struct s_14056eb30_0 *v2;
    void *v3;
    struct s_14056eb30_0 *v4;
    struct s_14056eb30_0 *v5;
    struct s_14056eb30_0 *v6;
    struct s_14056eb30_0 *v7;
    uint64_t v8, v9;
    uint8_t local_128[12];
    uint8_t local_118[264];

    if (*(uint64_u *)&g_14929a660 == 0) {
        return;
    }
    sub_1457429e0(local_128);
    memset(local_118, 0, 260);
    if (strchr(a1, 46) != 0) {
        sub_140643cd0();
        sub_141d49b50(local_118, 260, a1);
        a1 = (uint64_t)local_118;
    }
    v1 = (struct s_14056eb30_0 *)sub_140643cd0();
    if (__builtin_expect(!!((uint8_t)sub_14056eb10(v1, a1, "zmt") == 0), 0)) {
        v2 = (struct s_14056eb30_0 *)sub_140643cd0();
        if ((uint8_t)sub_14056eb10(v2, a1, "meta") != 0) {
            v3 = (void *)"meta";
        } else {
            v4 = (struct s_14056eb30_0 *)sub_140643cd0();
            if ((uint8_t)sub_14056eb10(v4, a1, "pso.meta") != 0) {
                v3 = (void *)"pso.meta";
            } else {
                v5 = (struct s_14056eb30_0 *)sub_140643cd0();
                if ((uint8_t)sub_14056eb10(v5, a1, "xml") != 0) {
                    v3 = (void *)"xml";
                } else {
                    v6 = (struct s_14056eb30_0 *)sub_140643cd0();
                    if ((uint8_t)sub_14056eb10(v6, a1, "json") != 0) {
                        v3 = (void *)"json";
                    } else {
                        v7 = (struct s_14056eb30_0 *)sub_140643cd0();
                        if ((uint8_t)sub_14056eb10(v7, a1, &g_14678d1bb) == 0) {
                            sub_1458f4880(*(uint64_u *)local_128, *(uint16_u *)&local_128[10]);
                            return;
                        }
                        v3 = (void *)&g_14678d1bb;
                    }
                }
            }
        }
    } else {
        v3 = (void *)"zmt";
    }
    if ((uint8_t)sub_1458f4940(a1, v3, local_128) != 0) {
        if (*(uint16_u *)&local_128[8] != 0) {
            v8 = 0;
            v9 = 0;
            do {
                sub_1458f4890(*(uint64_u *)&g_14929a660, *(uint64_u *)local_128 + v8);
                v9 = v9 + 1;
                v8 = v8 + 216;
            } while (v9 < *(uint16_u *)&local_128[8]);
        }
    }
    sub_1458f4880(*(uint64_u *)local_128, *(uint16_u *)&local_128[10]);
    return;
}

void sub_1458f4880(uint64_t a1, uint16_t a2)
{
    sub_1458f48f0(a1, a2); return;
}

void sub_1458f4890(struct s_1458f4890_0 *a1, void *a2)
{
    uint16_t v1;
    uint64_t v2;

    v1 = a1->f0x8_16;
    if (__builtin_expect(!!(v1 == a1->f0xa_16), 0)) {
        sub_141c0bb70(a1, (uint64_t)v1 + 16, v1);
        v2 = a1->f0x8_16;
    } else {
        v2 = v1;
    }
    a1->f0x8_16 = v2 + 1;
    ((void * (*)(FD_ANYARGS))sub_1458f4b70)((uint64_t)(uint16_t)v2 * 216 + a1->f0x0_64, a2, __noarg); return;
}

void sub_1458f48f0(uint64_t a1, uint16_t a2)
{
    uint64_t v1, v2;

    if (a2 == 0) {
        return;
    }
    v1 = (uint64_t)a2 * 216;
    v2 = 0;
    do {
        sub_1458f49c0(a1 + v2);
        v2 = v2 + 216;
    } while (v1 != v2);
    if (a1 != 0) {
        sub_144d9c130(a1); return;
    }
    return;
}

int8_t sub_1458f4940(void *a1, void *a2, uint64_t a3)
{
    uint8_t local_b8[9];
    uint8_t local_a0[127];

    sub_1458f49a0(local_b8);
    *(uint8_t *)&local_b8[8] = *(uint8_t *)&local_b8[8] | 1;
    *(uint64_u *)local_a0 = a3;
    *(uint64_u *)&local_a0[8] = 0;
    *(uint32_u *)&local_a0[120] = 0;
    *(uint32_u *)&local_a0[123] = 0;
    return sub_141621a70(local_b8, a1, a2, local_a0);
}

void sub_1458f49a0(struct s_1458f49a0_0 *a1)
{
    sub_141285aa0(a1);
    a1->f0x0_64 = *(uint64_u *)&g_146c1b7a0;
    return;
}

void sub_1458f49c0(struct s_1458f49c0_0 *a1)
{
    uint64_t v1, v2, v3, v4, v5, v6, v7, v8, v9, v10, v11, v12, v13;

    if (__builtin_expect(!!(a1->f0xd2_16 != 0), 0)) {
        v1 = a1->f0xc8_64;
        if (v1 != 0) {
            sub_144d9c130(v1);
        }
    }
    if (__builtin_expect(!!(a1->f0xc2_16 != 0), 0)) {
        v2 = a1->f0xb8_64;
        if (v2 != 0) {
            sub_144d9c130(v2);
        }
    }
    if (__builtin_expect(!!(a1->f0xb2_16 != 0), 0)) {
        v3 = a1->f0xa8_64;
        if (v3 != 0) {
            sub_144d9c130(v3);
        }
    }
    if (__builtin_expect(!!(a1->f0xa2_16 != 0), 0)) {
        v4 = a1->f0x98_64;
        if (v4 != 0) {
            sub_144d9c130(v4);
        }
    }
    if (a1->f0x92_16 != 0) {
        v5 = a1->f0x88_64;
        if (v5 != 0) {
            sub_144d9c130(v5);
        }
    }
    if (a1->f0x82_16 != 0) {
        v6 = a1->f0x78_64;
        if (v6 != 0) {
            sub_144d9c130(v6);
        }
    }
    if (a1->f0x72_16 != 0) {
        v7 = a1->f0x68_64;
        if (v7 != 0) {
            sub_144d9c130(v7);
        }
    }
    if (a1->f0x62_16 != 0) {
        v8 = a1->f0x58_64;
        if (v8 != 0) {
            sub_144d9c130(v8);
        }
    }
    if (a1->f0x52_16 != 0) {
        v9 = a1->f0x48_64;
        if (v9 != 0) {
            sub_144d9c130(v9);
        }
    }
    if (a1->f0x42_16 != 0) {
        v10 = a1->f0x38_64;
        if (v10 != 0) {
            sub_144d9c130(v10);
        }
    }
    if (a1->f0x32_16 != 0) {
        v11 = a1->f0x28_64;
        if (v11 != 0) {
            sub_144d9c130(v11);
        }
    }
    if (a1->f0x22_16 != 0) {
        v12 = a1->f0x18_64;
        if (v12 != 0) {
            sub_144d9c130(v12);
        }
    }
    if (a1->f0x12_16 != 0) {
        v13 = a1->f0x8_64;
        if (v13 != 0) {
            sub_144d9c130(v13); return;
        }
    }
    return;
}

void *sub_1458f4b70(void *a1, void *a2)
{
    *(uint32_u *)a1 = *(uint32_u *)a2;
    sub_141c0b970(a1 + 8, a2 + 8);
    sub_141c0b970(a1 + 24, a2 + 24);
    sub_141c0b970(a1 + 40, a2 + 40);
    sub_141c0b970(a1 + 56, a2 + 56);
    sub_141c0b970(a1 + 72, a2 + 72);
    sub_141c0ba60(a1 + 88, a2 + 88);
    sub_141c0ba60(a1 + 104, a2 + 104);
    sub_141c0ba60(a1 + 120, a2 + 120);
    sub_141c0ba60(a1 + 136, a2 + 136);
    sub_141c0ba60(a1 + 152, a2 + 152);
    sub_141c0ba60(a1 + 168, a2 + 168);
    sub_141c0ba60(a1 + 184, a2 + 184);
    sub_141c0ba60(a1 + 200, a2 + 200);
    return a1;
}
