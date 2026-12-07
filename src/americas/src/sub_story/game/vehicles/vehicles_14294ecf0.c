#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vehicles/vehicles_14294ecf0.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/animation/animation_14003b530.h"
#include "americas/src/sub_story/game/audio/audio_14003bf10.h"
#include "americas/src/sub_story/game/audio/audio_14003c8e0.h"
#include "americas/src/sub_story/game/renderer/renderer_1400aea90.h"
#include "americas/src/sub_story/game/SaveLoad/saveload_140117f00.h"
#include "americas/src/sub_story/game/scene/scene_141081720.h"
#include "americas/src/sub_story/game/network/network_141a368e0.h"
#include "americas/src/sub_story/game/network/network_141a36bf0.h"
#include "americas/src/sub_story/game/network/network_141ca4790.h"
#include "americas/src/sub_story/game/renderer/renderer_141fb6c50.h"
#include "americas/src/sub_story/game/renderer/renderer_1422a29a0.h"
#include "americas/src/sub_story/game/physics/physics_14267e950.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"
#include "americas/src/sub_story/game/renderer/renderer_144da2360.h"
#include "americas/src/sub_story/game/renderer/renderer_144e77710.h"
#include "americas/src/sub_story/game/renderer/renderer_144f16940.h"
#include "americas/src/sub_story/game/renderer/renderer_144fefc40.h"
#include "americas/src/sub_story/game/renderer/renderer_1451d0920.h"
#include "americas/src/sub_story/game/audio/audio_1458235d0.h"

void sub_14294ecf0(struct s_14294ecf0_0 *a1, uint32_t a2, uint32_t a3)
{
    a1->f0x0_32 = a2;
    a1->f0x8_64 = 0;
    a1->f0x14_32 = a3;
    return;
}

void sub_14294ed00(void *a1)
{
    uint32_t v1, v2, v4, v6, v7, v8, v9;
    void *v3, *v5, *v10;
    uint32_t local_14;

    v1 = *(uint32_u *)a1;
    v2 = *(uint32_u *)(*(uint64_u *)&g_14abcc548 + ((uint64_t)(v1 % *(uint32_u *)&g_14abcc550) << 2));
    if (v2 == -1) {
        return;
    }
    v3 = *(ptr_u *)&g_14abcc538;
    v4 = v2;
    for (;;) {
        v5 = v3 + (uint64_t)v4 * 12;
        if (*(uint32_u *)v5 == v1) break;
        v6 = *(uint32_u *)(v5 + 8);
        if (v6 == -1) {
            return;
        }
        v4 = v6;
    }
    v7 = *(uint32_u *)(v5 + 4);
    if (v7 != -1) {
        v8 = v7 & 0x3fffff;
        if (v8 != 0x3fffff) {
            v9 = *(uint32_u *)&g_14abcc4c4;
            v10 = a1 + 24;
            sub_1451d0a60(&local_14, ((v9 & 0x3f) << 22) | v8, v9);
            sub_144fefc40(v10, local_14, (__clobbered_r8 & 0xffffffffffff0000) | 19);
        }
    }
    return;
}

int8_t sub_14294eda0(struct s_14294eda0_0 *a1)
{
    void *v1;
    uint64_t v2;
    uint32_t local_24;
    uint32_t local_20;
    uint32_t local_1c;

    v1 = (void *)a1 + 24;
    sub_144f16940(v1, &local_1c);
    if ((~local_1c & 0xfffffff) != 0) {
        if ((uint8_t)sub_144e7ac10(v1) != 0) {
            sub_144f16940(v1, &local_24);
            sub_144da2470(*(uint32_u *)&g_14abcc4c0, *(uint32_u *)&g_14abcc4c4, &local_20, local_24);
            v2 = *(uint64_u *)*(uint64_u *)sub_14003b530(&g_14abcc4b8, local_20);
            a1->f0x8_64 = v2;
            return 1;
        }
    }
    return 0;
}

void sub_14294ee30(void)
{
    uint64_t v1;
    void *v2;

    v1 = 0;
    do {
        v2 = (void *)g_147bb53c0 + v1;
        if (*(uint32_u *)v2 != 0) {
            sub_14294ee70(v2, 1);
        }
        v1 = v1 + 72;
    } while (v1 != 0x2a30);
    return;
}

uint64_t sub_14294ee70(struct s_14294ee70_0 *a1, uint8_t a2)
{
    uint64_t rax;
    uint8_t v1;
    uint64_t v2, v8, v9;
    void *v3;
    struct s_14294ee70_32 *v4, *v6, *v7;
    uint32_t v5;

    a1->f0x14_32 = 0;
    a1->f0x1c_8 = a1->f0x1c_8 & 0xfd;
    v1 = (int32_t)a1->f0x10_32 > 0;
    v2 = (rax & 0xffffffffffffff00) | v1;
    if ((v1 & (a2 ^ 1)) != 0) {
        return v2;
    }
    v3 = (void *)a1 + 40;
    sub_140004b40(v3);
    v4 = (struct s_14294ee70_32 *)a1->f0x8_64;
    if (v4 != NULL) {
        v5 = v4->f0x20_32;
        if (((uint8_t)v5 & 4) != 0) {
            v4->f0x20_32 = v5 & 0xfffffff3;
            sub_141083230(*(uint64_u *)&g_14ab56e38, 1);
        }
    }
    if ((a1->f0x1c_8 & 1) != 0) {
        v6 = (struct s_14294ee70_32 *)a1->f0x8_64;
        if (v6 == NULL) {
            sub_141a36c40(a1);
            return sub_144d9dab0(v3);
        }
        sub_14267e960(v6);
        v7 = (struct s_14294ee70_32 *)a1->f0x8_64;
        if (v7 == NULL) {
            sub_141a36c40(a1);
            return sub_144d9dab0(v3);
        }
        if (v7->f0x1a_16 != 0) {
            v8 = v7->f0x10_64;
            if (v8 != 0) {
                sub_144d9c130(v8);
            }
        }
        if (v7->f0xa_16 != 0) {
            v9 = v7->f0x0_64;
            if (v9 != 0) {
                sub_144d9c130(v9);
            }
        }
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v7, 40);
    } else {
        sub_141fb6c50(a1);
    }
    sub_141a36c40(a1);
    return sub_144d9dab0(v3);
}

void sub_14294ef40(uint32_t a1)
{
    if (a1 == 8) {
        sub_14294ee30(); return;
    }
    return;
}

uint64_t sub_14294ef50(void)
{
    void *v1;
    uint64_t v2, v3;

    v1 = (void *)&g_147bb53c0;
    v2 = 0;
    while (*(uint32_u *)v1 != 0) {
        v3 = v2 + 1;
        if (v2 == 149) {
            v2 = (v3 & 0xffffffffffff0000) | 0xffff;
            break;
        }
        v1 = v1 + 72;
        v2 = v3;
    }
    return v2;
}

uint64_t sub_14294ef80(uint32_t a1)
{
    void *v1;
    uint64_t v2, v3;

    v1 = (void *)&g_147bb53c0;
    v2 = 0;
    while (*(uint32_u *)v1 != a1) {
        v3 = v2 + 1;
        if (v2 == 149) {
            v2 = (v3 & 0xffffffffffff0000) | 0xffff;
            break;
        }
        v1 = v1 + 72;
        v2 = v3;
    }
    return v2;
}

uint64_t sub_14294efb0(uint32_t a1)
{
    uint64_t v1, v2, v3;

    v1 = sub_14294ef80(a1);
    if ((uint16_t)v1 != 0xffff) {
        v2 = (int16_t)v1;
        v3 = v2 * 72;
        if (__builtin_expect(!!(*(uint32_u *)(g_147bb53d4 + v3) != 0), 0)) {
            return sub_145823710(g_147bb53c0 + v3);
        }
        v1 = v2 * 9;
    }
    return v1;
}

int8_t sub_14294eff0(uint32_t a1)
{
    uint32_t v1, v3, v5, v6, v7;
    void *v2, *v4;

    v1 = *(uint32_u *)(*(uint64_u *)&g_14abcc548 + ((uint64_t)(a1 % *(uint32_u *)&g_14abcc550) << 2));
    if (v1 == -1) {
        return 0;
    }
    v2 = *(ptr_u *)&g_14abcc538;
    v3 = v1;
    do {
        v4 = v2 + (uint64_t)v3 * 12;
        if (*(uint32_u *)v4 != a1) goto continue_14294f021;
        v5 = *(uint32_u *)(v4 + 4);
        if (v5 == -1) break;
        v6 = ~v5;
        return (v6 & 0x3fffff) != 0;
    continue_14294f021:
        v7 = *(uint32_u *)(v4 + 8);
        v3 = v7;
    } while (v3 != -1);
    return 0;
}

int8_t sub_14294f050(uint32_t a1)
{
    uint32_t v1, v3, v5;
    void *v2, *v4;
    int16_t v6;

    if (a1 == 0) {
        return 0;
    }
    if ((uint16_t)sub_14294ef80(a1) != 0xffff) {
        return 0;
    }
    v1 = *(uint32_u *)(*(uint64_u *)&g_14abcc548 + ((uint64_t)(a1 % *(uint32_u *)&g_14abcc550) << 2));
    if (v1 == -1) {
        return 0;
    }
    v2 = *(ptr_u *)&g_14abcc538;
    v3 = v1;
    for (;;) {
        v4 = v2 + (uint64_t)v3 * 12;
        if (*(uint32_u *)v4 == a1) break;
        v5 = *(uint32_u *)(v4 + 8);
        if (v5 == -1) {
            return 0;
        }
        v3 = v5;
    }
    if ((~*(uint32_u *)(v4 + 4) & 0x3fffff) != 0) {
        v6 = (uint16_t)sub_14294ef50();
        if (v6 != -1) {
            sub_14294ecf0(g_147bb53c0 + (int64_t)v6 * 72, a1, 0);
            *(uint8_t *)&g_147bb7df0 = 1;
            return 1;
        }
    }
    return 0;
}

void sub_14294f0f0(uint32_t a1)
{
    int16_t v1;

    v1 = (uint16_t)sub_14294ef80(a1);
    if (__builtin_expect(!!(v1 == -1), 0)) {
        return;
    }
    sub_14294ee70(g_147bb53c0 + (int64_t)v1 * 72, 0); return;
}

void sub_14294f130(void)
{
    struct s_14294f130_32 *v1;
    uint8_t v2;
    uint64_t v3;
    void *v4;
    uint32_t local_2c;

    *(uint8_t *)&g_147bb7df0 = 0;
    v1 = (struct s_14294f130_32 *)&g_147bb53c0;
    v2 = 0;
    v3 = 150;
    do {
        if (v1->f0x0_32 == 0) goto continue_b9;
        if ((v1->f0x1c_8 & 2) != 0) {
            sub_14294ee70(v1, 0);
        } else {
            v4 = (void *)v1 + 40;
            sub_140004b40(v4);
            sub_144f16940((void *)v1 + 24, &local_2c);
            if ((~local_2c & 0xfffffff) != 0) {
                if (v1->f0x8_64 == 0) {
                    v2 = v2 | ((uint8_t)sub_14294eda0(v1) ^ 1);
                }
            } else {
                sub_14294ed00(v1);
                v2 = 1;
            }
            sub_144d9dab0(v4);
        }
    continue_b9:
        v1 = (void *)v1 + 72;
        v3 = v3 - 1;
    } while (v3 != 0);
    if ((v2 & 1) != 0) {
        *(uint8_t *)&g_147bb7df0 = 1;
    }
    return;
}

void sub_14294f1e0(uint32_t a1, uint32_t a2)
{
    int16_t v1, v7;
    uint32_t v2, v4, v6;
    void *v3, *v5;
    uint64_t v8;

    if (a1 == 0) {
        return;
    }
    v1 = (uint16_t)sub_14294ef80(a1);
    if (__builtin_expect(!!(v1 == -1), 1)) {
        v2 = *(uint32_u *)(*(uint64_u *)&g_14abcc548 + ((uint64_t)(a1 % *(uint32_u *)&g_14abcc550) << 2));
        if (v2 == -1) {
            return;
        }
        v3 = *(ptr_u *)&g_14abcc538;
        v4 = v2;
        for (;;) {
            v5 = v3 + (uint64_t)v4 * 12;
            if (*(uint32_u *)v5 == a1) break;
            v6 = *(uint32_u *)(v5 + 8);
            if (v6 == -1) {
                return;
            }
            v4 = v6;
        }
        if ((~*(uint32_u *)(v5 + 4) & 0x3fffff) != 0) {
            v7 = (uint16_t)sub_14294ef50();
            if (v7 != -1) {
                sub_14294ecf0(g_147bb53c0 + (int64_t)v7 * 72, a1, a2);
                *(uint8_t *)&g_147bb7df0 = 1;
            }
        }
    } else {
        v8 = (int64_t)v1 * 72 + (uint64_t)g_147bb53d4;
        if (*(uint32_u *)v8 == 0) {
            *(uint32_u *)v8 = a2;
        }
    }
    return;
}
