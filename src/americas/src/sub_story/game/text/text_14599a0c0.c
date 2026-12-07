#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/text/text_14599a0c0.h"
#include "americas/src/sub_story/game/audio/audio_14000ae60.h"
#include "americas/src/sub_story/game/network/network_14003ba20.h"
#include "americas/src/sub_story/game/audio/audio_140058f30.h"
#include "americas/src/sub_story/game/network/network_14016d020.h"
#include "americas/src/sub_story/game/task/ai_140188d30.h"
#include "americas/src/sub_story/game/renderer/renderer_1409cd730.h"
#include "americas/src/sub_story/game/script/script_140c99be0.h"
#include "americas/src/sub_story/game/system/system_140fa8740.h"
#include "americas/src/sub_story/game/streaming/streaming_141b37530.h"
#include "americas/src/sub_story/game/renderer/renderer_141b774b0.h"
#include "americas/src/sub_story/game/streaming/streaming_141c9ae40.h"
#include "americas/src/sub_story/game/streaming/streaming_141c9b050.h"
#include "americas/src/sub_story/game/script/script_141c9b520.h"
#include "americas/src/sub_story/game/animation/animation_1423d9ee0.h"
#include "americas/src/sub_story/game/frontend/frontend_14257fc20.h"
#include "americas/src/sub_story/game/renderer/renderer_143755e20.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/stats/stats_144fc2180.h"
#include "americas/src/sub_story/game/renderer/renderer_1456bdf20.h"
#include "americas/src/sub_story/game/frontend/frontend_14586fbf0.h"
#include "americas/src/sub_story/game/task/ai_145953540.h"
#include "americas/src/sub_story/game/text/text_14599a510.h"
#include "americas/src/sub_story/game/stats/stats_145a77f20.h"

void sub_14599a0c0(struct s_14599a400_1 *a1)
{
    uint32_t v1, v3;
    uint64_t v2;
    void *v4;

    v1 = *(uint32_u *)&g_14ab4446c;
    if (v1 != *(uint32_u *)&g_14ab44468) {
        v2 = v1;
    } else {
        v3 = v1 >> 1;
        ((void (*)(FD_ANYARGS))sub_14599a130)((v1 > 1 ? v3 : 1) + v1, (uint8_t)v3);
        v2 = *(uint32_u *)&g_14ab4446c;
    }
    v4 = *(ptr_u *)&g_14ab44470;
    *(uint32_u *)&g_14ab4446c = v2 + 1;
    if (v4 == NULL) {
        return;
    }
    sub_14599a400(v4 + (uint64_t)(uint32_t)v2 * 72, a1); return;
}

void sub_14599a130(uint32_t a1)
{
    uint64_t v1, v5, v8, v9;
    struct s_14599a1e0_0 *v2, *v6;
    uint32_t v3;
    struct s_14599a210_0 *v4, *v7;

    v1 = a1;
    v2 = (struct s_14599a1e0_0 *)sub_144d9c140(8, (v1 << 3) + (v1 << 6));
    v3 = *(uint32_u *)&g_14ab4446c;
    if (v3 != 0) {
        v4 = *(ptr_u *)&g_14ab44470;
        v5 = ((uint64_t)v3 << 3) + ((uint64_t)v3 << 6);
        v6 = v2;
        v7 = v4;
        v8 = v5;
        do {
            if (v6 != NULL) {
                sub_14599a1e0(v6, v7);
            }
            v6 = (void *)v6 + 72;
            v7 = (void *)v7 + 72;
            v8 = v8 - 72;
        } while (v8 != 0);
        do {
            sub_14599a210(v4);
            v4 = (void *)v4 + 72;
            v5 = v5 - 72;
        } while (v5 != 0);
    }
    v9 = *(uint64_u *)&g_14ab44470;
    if (v9 != 0) {
        sub_144d9c130(v9);
    }
    *(ptr_u *)&g_14ab44470 = v2;
    *(uint32_u *)&g_14ab44468 = a1;
    return;
}

void sub_14599a1e0(struct s_14599a1e0_0 *a1, struct s_14599a2c0_1 *a2)
{
    *(v256_u *)((void *)a1 + 32) = v256(0, 0, 0, 0);
    *(v256_u *)a1 = v256(0, 0, 0, 0);
    a1->f0x40_64 = 0x3fffff00000000;
    sub_14599a2c0(a1, a2); return;
}

void sub_14599a210(struct s_14599a210_0 *a1)
{
    uint32_t v1;
    uint64_t v2, v3, v4, v5;

    v1 = a1->f0x44_32;
    if ((~v1 & 0x3fffff) != 0) {
        sub_1423d9ee0(*(uint64_u *)&g_148fdce30, v1);
    }
    sub_140c99be0((void *)a1 + 48);
    v2 = a1->f0x38_64;
    if (v2 != 0) {
        sub_144d9c130(v2);
    }
    a1->f0x38_64 = 0;
    a1->f0x24_32 = 0;
    v3 = a1->f0x28_64;
    if (v3 != 0) {
        sub_144d9c130(v3);
    }
    a1->f0x20_32 = 0;
    a1->f0x28_64 = 0;
    a1->f0x14_32 = 0;
    v4 = a1->f0x18_64;
    if (v4 != 0) {
        sub_144d9c130(v4);
    }
    a1->f0x10_32 = 0;
    a1->f0x18_64 = 0;
    a1->f0x4_32 = 0;
    v5 = a1->f0x8_64;
    if (v5 != 0) {
        sub_144d9c130(v5);
    }
    a1->f0x0_32 = 0;
    a1->f0x8_64 = 0;
    return;
}

struct s_14599a2c0_0 *sub_14599a2c0(struct s_14599a2c0_0 *a1, struct s_14599a2c0_1 *a2)
{
    void *v1;
    uint32_t v2;
    uint64_t v3, v4, v5;

    sub_141b774b0(a1, a2);
    sub_14599a3b0((void *)a1 + 16, (void *)a2 + 16);
    sub_141b774b0((void *)a1 + 32, (void *)a2 + 32);
    v1 = (void *)a2 + 48;
    sub_141c9ae40((void *)a1 + 48, v1);
    a1->f0x40_32 = a2->f0x40_32;
    v2 = a1->f0x44_32;
    if ((~v2 & 0x3fffff) != 0) {
        sub_1423d9ee0(*(uint64_u *)&g_148fdce30, v2);
    }
    a1->f0x44_32 = a2->f0x44_32;
    a2->f0x4_32 = 0;
    v3 = a2->f0x8_64;
    if (v3 != 0) {
        sub_144d9c130(v3);
    }
    a2->f0x8_64 = 0;
    a2->f0x0_32 = 0;
    a2->f0x14_32 = 0;
    v4 = a2->f0x18_64;
    if (v4 != 0) {
        sub_144d9c130(v4);
    }
    a2->f0x18_64 = 0;
    a2->f0x10_32 = 0;
    a2->f0x24_32 = 0;
    v5 = a2->f0x28_64;
    if (v5 != 0) {
        sub_144d9c130(v5);
    }
    a2->f0x28_64 = 0;
    a2->f0x20_32 = 0;
    sub_140c99be0(v1);
    a2->f0x40_64 = 0x3fffff00000000;
    return a1;
}

struct s_14599a3b0_0 *sub_14599a3b0(struct s_14599a3b0_0 *a1, struct s_14586ff80_1 *a2)
{
    uint64_t v1;

    if ((void *)a2 != a1) {
        a1->f0x4_32 = 0;
        v1 = a1->f0x8_64;
        if (v1 != 0) {
            sub_144d9c130(v1);
        }
        a1->f0x8_64 = 0;
        a1->f0x0_32 = 0;
        sub_14586ff80(a1, a2);
    }
    return a1;
}

struct s_14599a400_0 *sub_14599a400(struct s_14599a400_0 *a1, struct s_14599a400_1 *a2)
{
    struct s_14599a400_1 *v1, *v6;
    uint64_t v2, v4, v5;
    struct s_141c9b050_0 *v3;
    uint32_t local_98;
    uint8_t local_89[89];

    *(v256_u *)((void *)a1 + 32) = v256(0, 0, 0, 0);
    *(v256_u *)a1 = v256(0, 0, 0, 0);
    v1 = (struct s_14599a400_1 *)a2->f0x0_64;
    ((__regs_t (*)(FD_ANYARGS))sub_144fc2180)(0, (int8_t)a2->f0xf_8 < 0 ? (uint64_t)a2 : (v1 == NULL ? (uint64_t)&g_14678d1bb : (uint64_t)v1),   &v2);
    a1->f0x40_32 = v2;
    a1->f0x44_32 = 0x3fffff;
    v3 = *(ptr_u *)&g_149e58218;
    v4 = (uint64_t)local_89 & 0xfffffffffffffff0;
    if (v4 != 0) {
        *(ptr_u *)v4 = a1;
    }
    *(ptr_u *)&local_89[65] = (void *)sub_145a77f20;
    *(ptr_u *)&local_89[73] = (void *)sub_1456bdf20;
    *(ptr_u *)&local_89[81] = (void *)sub_145955790;
    sub_141c9b050(v3, 0xd5c873e9070f64f7, &local_98);
    v5 = *(uint64_u *)&local_89[81];
    if (v5 != 0) {
        ((fn_t)v5)(v4);
    }
    v6 = (struct s_14599a400_1 *)a2->f0x0_64;
    ((void (*)(FD_ANYARGS))sub_14599a510)(*(uint64_u *)&g_148fdce30, &local_98, (int8_t)a2->f0xf_8 < 0 ? (uint64_t)a2 : (v6 != NULL ? (uint64_t)v6 : (uint64_t)&g_14678d1bb));
    a1->f0x44_32 = local_98;
    sub_141c9b520(*(uint64_u *)&g_149e58218, 0xd5c873e9070f64f7);
    return a1;
}
