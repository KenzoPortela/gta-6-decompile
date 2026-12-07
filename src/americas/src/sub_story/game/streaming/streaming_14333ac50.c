#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_14333ac50.h"
#include "americas/src/sub_story/game/network/network_14003ba20.h"
#include "americas/src/sub_story/game/audio/audio_140040120.h"
#include "americas/src/sub_story/game/network/network_1400f9050.h"
#include "americas/src/sub_story/game/system/system_140107ca0.h"
#include "americas/src/sub_story/game/renderer/renderer_1403c95a0.h"
#include "americas/src/sub_story/game/system/system_14047cbb0.h"
#include "americas/src/sub_story/game/task/ai_14056e730.h"
#include "americas/src/sub_story/game/renderer/renderer_140643cd0.h"
#include "americas/src/sub_story/game/renderer/renderer_141285aa0.h"
#include "americas/src/sub_story/game/renderer/renderer_141621a70.h"
#include "americas/src/sub_story/game/camera/camera_1417896e0.h"
#include "americas/src/sub_story/game/vfx/vfx_141aee5e0.h"
#include "americas/src/sub_story/game/network/network_141b83c60.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141d49650.h"
#include "americas/src/sub_story/game/network/network_141ddee60.h"
#include "americas/src/sub_story/game/streaming/streaming_14333ab00.h"
#include "americas/src/sub_story/game/streaming/streaming_144d959a0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/renderer/renderer_144e4cc20.h"
#include "americas/src/sub_story/game/control/control_144fb0750.h"
#include "americas/src/sub_story/game/streaming/streaming_144fb5bf0.h"
#include "americas/src/sub_story/game/streaming/streaming_14574e9c0.h"

int32_t sub_14333ac50(uint64_t a1, struct s_14333ac50_1 *a2)
{
    if (a2->f0x90_32 != 199) {
        return 0;
    }
    return sub_14333ad70(a2);
}

void sub_14333ac70(uint64_t a1, struct s_14333ac70_1 *a2)
{
    if (a2->f0x90_32 != 199) {
        return;
    }
    sub_14333ac90(a2); return;
}

void sub_14333ac90(void *a1)
{
    sub_144d959a0(a1, &g_14856e238); return;
}

void sub_14333aca0(void *a1)
{
    uint64_t v1;
    uint64_t local_110;
    uint8_t local_108[256];

    *(v256_u *)&local_108[224] = v256(0, 0, 0, 0);
    *(v256_u *)&local_108[192] = v256(0, 0, 0, 0);
    *(v256_u *)&local_108[160] = v256(0, 0, 0, 0);
    *(v256_u *)&local_108[128] = v256(0, 0, 0, 0);
    *(v256_u *)&local_108[96] = v256(0, 0, 0, 0);
    *(v256_u *)&local_108[64] = v256(0, 0, 0, 0);
    *(v256_u *)&local_108[32] = v256(0, 0, 0, 0);
    *(v256_u *)local_108 = v256(0, 0, 0, 0);
    if (strchr(a1, 46) == 0) {
        sub_144e4cc20(local_108, "%s", a1);
    } else {
        sub_140643cd0();
        sub_141d49b50(local_108, 256, a1);
    }
    v1 = sub_144fb5bf0(local_108, 0xffffffff);
    local_110 = v1;
    sub_141b83c60(&g_14856e238, &local_110);
    sub_144fb0750(v1);
    return;
}

int32_t sub_14333ad70(uint64_t a1)
{
    uint64_t v1, v10;
    struct s_14056eb30_0 *v2;
    void *v3;
    struct s_14056eb30_0 *v4;
    struct s_14056eb30_0 *v5;
    struct s_14056eb30_0 *v6;
    struct s_14056eb30_0 *v7;
    struct s_14056eb30_0 *v8;
    uint32_t v9;
    uint8_t local_168[16];
    uint8_t local_158[16];
    uint8_t local_148[32];
    uint64_t local_128;

    sub_14574eb70(local_168);
    memset(&local_128, 0, 260);
    if (strchr(a1, 46) == 0) {
        v1 = a1;
    } else {
        sub_140643cd0();
        sub_141d49b50(&local_128, 260, a1);
        v1 = (uint64_t)&local_128;
    }
    v2 = (struct s_14056eb30_0 *)sub_140643cd0();
    if ((uint8_t)sub_14056eb10(v2, v1, "zmt") != 0) {
        v3 = (void *)"zmt";
    } else {
        v4 = (struct s_14056eb30_0 *)sub_140643cd0();
        if ((uint8_t)sub_14056eb10(v4, v1, "meta") != 0) {
            v3 = (void *)"meta";
        } else {
            v5 = (struct s_14056eb30_0 *)sub_140643cd0();
            if ((uint8_t)sub_14056eb10(v5, v1, "pso.meta") != 0) {
                v3 = (void *)"pso.meta";
            } else {
                v6 = (struct s_14056eb30_0 *)sub_140643cd0();
                if ((uint8_t)sub_14056eb10(v6, v1, "xml") != 0) {
                    v3 = (void *)"xml";
                } else {
                    v7 = (struct s_14056eb30_0 *)sub_140643cd0();
                    if ((uint8_t)sub_14056eb10(v7, v1, "json") != 0) {
                        v3 = (void *)"json";
                    } else {
                        v8 = (struct s_14056eb30_0 *)sub_140643cd0();
                        if ((uint8_t)sub_14056eb10(v8, v1, &g_14678d1bb) == 0) {
                            v9 = 0;
                            sub_14333ab00(local_168);
                            return v9;
                        }
                        v3 = (void *)&g_14678d1bb;
                    }
                }
            }
        }
    }
    if ((uint8_t)sub_14333af10(v1, v3, local_168) == 0) {
        v9 = 0;
        sub_14333ab00(local_168);
        return v9;
    }
    sub_14333af70(local_168);
    sub_14333afd0(local_158);
    sub_14333b030(local_148);
    sub_141ddee60(*(uint64_u *)&g_14aad4508);
    v10 = sub_144fb5bf0(a1, 0xffffffff);
    local_128 = v10;
    sub_141b83c60(&g_14856e238, &local_128);
    sub_144fb0750(v10);
    v9 = (v10 & 0xffffffffffffff00) | 1;
    sub_14333ab00(local_168);
    return v9;
}

int8_t sub_14333af10(void *a1, void *a2, uint64_t a3)
{
    uint8_t local_b8[9];
    uint8_t local_a0[127];

    sub_14333b320(local_b8);
    *(uint8_t *)&local_b8[8] = *(uint8_t *)&local_b8[8] | 1;
    *(uint64_u *)local_a0 = a3;
    *(uint64_u *)&local_a0[8] = 0;
    *(uint32_u *)&local_a0[120] = 0;
    *(uint32_u *)&local_a0[123] = 0;
    return sub_141621a70(local_b8, a1, a2, local_a0);
}

void sub_14333af70(struct s_14333b250_0 *a1)
{
    uint16_t v1, v2;
    uint64_t v3, v4;
    void *v5;

    v1 = *(uint16_u *)&g_14856e210;
    sub_14333b250(a1);
    v2 = *(uint16_u *)&g_14856e210;
    if (v1 >= v2) {
        v3 = v2;
    } else {
        v4 = v1;
        v3 = v2;
        do {
            v5 = *(ptr_u *)(*(uint64_u *)&g_14856e208 + (v4 << 3));
            v4 = v4 + 1;
            VCALL(v5, 4)(v5, v3);
            v3 = *(uint16_u *)&g_14856e210;
        } while (v4 < v3);
    }
    qsort(*(uint64_u *)&g_14856e208, v3, 8, sub_14333b160); return;
}

void sub_14333afd0(struct s_14333b180_0 *a1)
{
    uint16_t v1, v2;
    uint64_t v3, v4;
    void *v5;

    v1 = *(uint16_u *)&g_14856e220;
    sub_14333b180(a1);
    v2 = *(uint16_u *)&g_14856e220;
    if (v1 >= v2) {
        v3 = v2;
    } else {
        v4 = v1;
        v3 = v2;
        do {
            v5 = *(ptr_u *)(*(uint64_u *)&g_14856e218 + (v4 << 3));
            v4 = v4 + 1;
            VCALL(v5, 4)(v5, v3);
            v3 = *(uint16_u *)&g_14856e220;
        } while (v4 < v3);
    }
    qsort(*(uint64_u *)&g_14856e218, v3, 8, sub_14333b160); return;
}

void sub_14333b030(struct s_14333b090_0 *a1)
{
    uint16_t v1, v2;
    uint64_t v3, v4;
    void *v5;

    v1 = *(uint16_u *)&g_14856e230;
    sub_14333b090(a1);
    v2 = *(uint16_u *)&g_14856e230;
    if (v1 >= v2) {
        v3 = v2;
    } else {
        v4 = v1;
        v3 = v2;
        do {
            v5 = *(ptr_u *)(*(uint64_u *)&g_14856e228 + (v4 << 3));
            v4 = v4 + 1;
            VCALL(v5, 4)(v5, v3);
            v3 = *(uint16_u *)&g_14856e230;
        } while (v4 < v3);
    }
    qsort(*(uint64_u *)&g_14856e228, v3, 8, sub_14333b160); return;
}

void sub_14333b090(struct s_14333b090_0 *a1)
{
    uint16_t v1, v2;
    void *v3, *v5, *v8;
    uint32_t v4, v6, v9;
    uint64_t v7, v10;

    v1 = a1->f0x8_16;
    if (v1 == 0) {
        a1->f0x8_16 = 0;
        return;
    }
    v2 = *(uint16_u *)&g_14856e230;
    v3 = *(ptr_u *)&g_14856e228;
    v4 = *(uint16_u *)&g_14856e232 + (uint32_t)v1;
    v5 = (void *)sub_144d9c140(8, v4 << 3);
    memcpy(v5, v3, (uint32_t)v2 << 3);
    if (v3 != NULL) {
        sub_144d9c130(v3);
    }
    *(uint16_u *)&g_14856e232 = v4;
    *(ptr_u *)&g_14856e228 = v5;
    if (a1->f0x8_16 == 0) {
        a1->f0x8_16 = 0;
        return;
    }
    v6 = *(uint16_u *)&g_14856e230;
    v7 = 0;
    do {
        if ((uint16_t)v6 != 0) {
            v6 = *(uint16_u *)&g_14856e230;
        }
        v8 = *(ptr_u *)&g_14856e228;
        v9 = v6 + 1;
        v10 = *(uint64_u *)(a1->f0x0_64 + (v7 << 3));
        *(uint16_u *)&g_14856e230 = v9;
        v7 = v7 + 1;
        *(uint64_u *)(v8 + ((uint64_t)(uint16_t)v6 << 3)) = v10;
        v6 = v9;
    } while (v7 < a1->f0x8_16);
    a1->f0x8_16 = 0;
    return;
}

int32_t sub_14333b160(void *a1, void *a2)
{
    uint32_t v1, v2;

    v1 = *(uint32_u *)(*(uint64_u *)a1 + 8);
    v2 = *(uint32_u *)(*(uint64_u *)a2 + 8);
    return v1 >= v2 ? (uint32_t)(v1 > v2) : 0xffffffff;
}

void sub_14333b180(struct s_14333b180_0 *a1)
{
    uint16_t v1, v2;
    void *v3, *v5, *v8;
    uint32_t v4, v6, v9;
    uint64_t v7, v10;

    v1 = a1->f0x8_16;
    if (v1 == 0) {
        a1->f0x8_16 = 0;
        return;
    }
    v2 = *(uint16_u *)&g_14856e220;
    v3 = *(ptr_u *)&g_14856e218;
    v4 = *(uint16_u *)&g_14856e222 + (uint32_t)v1;
    v5 = (void *)sub_144d9c140(8, v4 << 3);
    memcpy(v5, v3, (uint32_t)v2 << 3);
    if (v3 != NULL) {
        sub_144d9c130(v3);
    }
    *(uint16_u *)&g_14856e222 = v4;
    *(ptr_u *)&g_14856e218 = v5;
    if (a1->f0x8_16 == 0) {
        a1->f0x8_16 = 0;
        return;
    }
    v6 = *(uint16_u *)&g_14856e220;
    v7 = 0;
    do {
        if ((uint16_t)v6 != 0) {
            v6 = *(uint16_u *)&g_14856e220;
        }
        v8 = *(ptr_u *)&g_14856e218;
        v9 = v6 + 1;
        v10 = *(uint64_u *)(a1->f0x0_64 + (v7 << 3));
        *(uint16_u *)&g_14856e220 = v9;
        v7 = v7 + 1;
        *(uint64_u *)(v8 + ((uint64_t)(uint16_t)v6 << 3)) = v10;
        v6 = v9;
    } while (v7 < a1->f0x8_16);
    a1->f0x8_16 = 0;
    return;
}

void sub_14333b250(struct s_14333b250_0 *a1)
{
    uint16_t v1, v2;
    void *v3, *v5, *v8;
    uint32_t v4, v6, v9;
    uint64_t v7, v10;

    v1 = a1->f0x8_16;
    if (v1 == 0) {
        a1->f0x8_16 = 0;
        return;
    }
    v2 = *(uint16_u *)&g_14856e210;
    v3 = *(ptr_u *)&g_14856e208;
    v4 = *(uint16_u *)&g_14856e212 + (uint32_t)v1;
    v5 = (void *)sub_144d9c140(8, v4 << 3);
    memcpy(v5, v3, (uint32_t)v2 << 3);
    if (v3 != NULL) {
        sub_144d9c130(v3);
    }
    *(uint16_u *)&g_14856e212 = v4;
    *(ptr_u *)&g_14856e208 = v5;
    if (a1->f0x8_16 == 0) {
        a1->f0x8_16 = 0;
        return;
    }
    v6 = *(uint16_u *)&g_14856e210;
    v7 = 0;
    do {
        if ((uint16_t)v6 != 0) {
            v6 = *(uint16_u *)&g_14856e210;
        }
        v8 = *(ptr_u *)&g_14856e208;
        v9 = v6 + 1;
        v10 = *(uint64_u *)(a1->f0x0_64 + (v7 << 3));
        *(uint16_u *)&g_14856e210 = v9;
        v7 = v7 + 1;
        *(uint64_u *)(v8 + ((uint64_t)(uint16_t)v6 << 3)) = v10;
        v6 = v9;
    } while (v7 < a1->f0x8_16);
    a1->f0x8_16 = 0;
    return;
}

void sub_14333b320(struct s_14333b320_0 *a1)
{
    sub_141285aa0(a1);
    a1->f0x0_64 = *(uint64_u *)&g_146b14318;
    return;
}
