#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vfx/PtFxAssetStore.h"
#include "americas/src/sub_story/game/audio/audio_140008d40.h"
#include "americas/src/sub_story/game/streaming/streaming_1401bd1f0.h"
#include "americas/src/sub_story/game/peds/peds_14023cba0.h"
#include "americas/src/sub_story/game/renderer/renderer_140c8f730.h"
#include "americas/src/sub_story/game/renderer/renderer_140cb2500.h"
#include "americas/src/sub_story/game/task/ai_140e52910.h"
#include "americas/src/sub_story/game/renderer/FoamTrails.h"
#include "americas/src/sub_story/game/streaming/streaming_1417c8b30.h"
#include "americas/src/sub_story/game/scene/scene_14194d3e0.h"
#include "americas/src/sub_story/game/streaming/streaming_1419ca0b0.h"
#include "americas/src/sub_story/game/streaming/streaming_141a625a0.h"
#include "americas/src/sub_story/game/renderer/renderer_14297ede0.h"
#include "americas/src/sub_story/game/vfx/vfx_14297f1b0.h"
#include "americas/src/sub_story/game/streaming/streaming_142981350.h"
#include "americas/src/sub_story/game/renderer/renderer_142981f90.h"
#include "americas/src/sub_story/game/renderer/renderer_142982440.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/streaming/streaming_144ebbc30.h"
#include "americas/src/sub_story/game/animation/animation_145b79760.h"

void sub_145c37470(void)
{
    *(uint32_u *)&g_147bc1238 = 0;
    *(uint8_t *)&g_147bc126f = 0;
    *(uint128_u *)&g_147bc1240 = 0;
    *(uint32_u *)&g_147bc1250 = 0;
    *(uint128_u *)&g_147bc1257 = 0;
    *(uint64_u *)&g_147bc1264 = 0;
    sub_145c374c0();
    sub_145c37540(); return;
}

int32_t sub_145c374c0(void)
{
    uint32_t v1, v3;
    uint64_t v2, v6;
    struct s_145c374c0_32 *v4, *v5;

    v1 = *(uint32_u *)&g_147bc1248;
    if (__builtin_expect(!!(v1 != 0), 0)) {
        v2 = 0;
        v3 = v1;
        for (;;) {
            v4 = ((struct s_145c374c0_32 *)(*(ptr_u *)(*(uint64_u *)&g_147bc1240 + (v2 << 3))));
            if (v4 != NULL) {
                do {
                    v5 = (struct s_145c374c0_32 *)v4->f0x10_64;
                    ((void (*)(FD_ANYARGS))sub_144d9c130)(v4, 24);
                    v4 = v5;
                } while (v4 != NULL);
                v3 = *(uint32_u *)&g_147bc1248;
            }
            v2 = v2 + 1;
            if (v2 >= v3) break;
        }
    }
    v6 = *(uint64_u *)&g_147bc1240;
    if (__builtin_expect(!!(v6 != 0), 0)) {
        sub_144d9c130(v6);
    }
    *(uint64_u *)&g_147bc1240 = 0;
    *(uint32_u *)&g_147bc1250 = 0;
    *(uint32_u *)&g_147bc1248 = 0;
    return 0;
}

void sub_145c37540(void)
{
    uint32_t v1, v3;
    uint64_t v2, v6;
    struct s_145c37540_32 *v4, *v5;

    v1 = *(uint32_u *)&g_147bc1260;
    if (__builtin_expect(!!(v1 != 0), 0)) {
        v2 = 0;
        v3 = v1;
        for (;;) {
            v4 = ((struct s_145c37540_32 *)(*(ptr_u *)(*(uint64_u *)&g_147bc1258 + (v2 << 3))));
            if (v4 != NULL) {
                do {
                    v5 = (struct s_145c37540_32 *)v4->f0x18_64;
                    ((void (*)(FD_ANYARGS))sub_144d9c130)(v4, 32);
                    v4 = v5;
                } while (v4 != NULL);
                v3 = *(uint32_u *)&g_147bc1260;
            }
            v2 = v2 + 1;
            if (v2 >= v3) break;
        }
    }
    v6 = *(uint64_u *)&g_147bc1258;
    if (__builtin_expect(!!(v6 != 0), 0)) {
        sub_144d9c130(v6);
    }
    *(uint64_u *)&g_147bc1258 = 0;
    *(uint32_u *)&g_147bc1268 = 0;
    *(uint32_u *)&g_147bc1260 = 0;
    return;
}

struct s_145c375c0_0 *sub_145c375c0(struct s_145c375c0_0 *a1)
{
    a1->f0x88_8 = 0;
    a1->f0x90_64 = 0;
    a1->f0x98_32 = 0;
    a1->f0xa0_64 = 0;
    a1->f0xa8_32 = 0;
    a1->f0xb0_64 = 0;
    a1->f0xb8_32 = 0;
    a1->f0xc0_64 = 0;
    a1->f0xc8_32 = 0;
    a1->f0xd0_64 = 0;
    a1->f0xd8_32 = 0;
    a1->f0xe0_64 = 0;
    a1->f0xe8_32 = 0;
    a1->f0xf0_64 = 0;
    a1->f0xf8_32 = 0;
    a1->f0x100_64 = 0;
    a1->f0x108_32 = 0;
    a1->f0x110_8 = 0;
    a1->f0x10_64 = 0;
    *(uint128_u *)a1 = 0;
    a1->f0x83_32 = 0;
    a1->f0x80_32 = 0;
    return a1;
}

void sub_145c37660(void)
{
    uint64_t v1;
    void *v2;
    uint32_t v3;

    sub_145c37770();
    *(ptr_u *)&g_147bba998 = (void *)&g_146306520;
    *(uint64_u *)&g_147bbaa50 = 0;
    *(uint32_u *)&g_147bbaa58 = 0;
    *(uint8_t *)&g_147bbaa48 = 1;
    *(uint128_u *)&g_147bbaa60 = 0;
    *(uint32_u *)&g_147bbaa70 = 0;
    *(uint128_u *)&g_147bbaa77 = 0;
    *(uint64_u *)&g_147bbaa84 = 0;
    *(uint128_u *)&g_147bbaa8f = 0;
    *(uint64_u *)&g_147bbaa9c = 0;
    *(uint128_u *)&g_147bbaaa7 = 0;
    *(uint8_t *)&g_147bbaab7 = 0;
    *(uint32_u *)&g_147bbaab8 = 0;
    *(uint16_u *)&g_147bbaabc = 0xffff;
    *(uint16_u *)&g_147bbaabe = 0;
    *(uint32_u *)&g_147bbaad0 = 0xffffffff;
    *(ptr_u *)&g_147bbaac0 = (void *)&g_147bbaae8;
    *(uint64_u *)&g_147bbaac8 = 0x800000100;
    *(uint32_u *)&g_147bbaab8 = 0;
    *(uint16_u *)&g_147bbaabc = 0;
    *(uint16_u *)&g_147bbaabe = 256;
    v1 = 0xffffffffffffff01;
    v2 = (void *)&g_147bbaae8;
    do {
        v3 = v1 + 256;
        *(uint16_u *)v2 = v3;
        v2 = ((char *)(v2)) + 8;
        v1 = v1 + 1;
    } while (v1 != 0);
    *(uint16_u *)v2 = 0xffff;
    *(ptr_u *)&g_147bbaad8 = (void *)&g_147bbb2e8;
    *(uint16_u *)&g_147bbaae0 = 256;
    memset(&g_147bbb2e8, ((uint64_t)v3 & 0xffffffffffffff00) | 255, 512); return;
}

void sub_145c37770(void)
{
    void *v1;
    struct s_1401bd1f0_0 *v2;
    int64_t v3;

    ((struct class_14658fe50 *)((struct class_14658fe50 *)&g_147bba998))->ctor(((void *)("PtFxAssetStore")), 72, 1, 0, 106);
    *(ptr_u *)&g_147bba998 = (void *)&g_146307650;
    *(uint64_u *)&g_147bba9f0 = 0;
    sub_141a625a0();
    v1 = (void *)sub_144ebbc30(72, 0);
    if (v1 == NULL) {
        v2 = (struct s_1401bd1f0_0 *)&g_147bbaa08;
        v1 = NULL;
        v3 = 0;
    } else {
        v3 = (uint32_t)strlen(v1);
        v2 = (struct s_1401bd1f0_0 *)&g_147bbaa08;
    }
    sub_1401bd1f0(v2, v1, v3);
    sub_1417c8b30(((struct s_1417c8b30_0 *)(&g_147bbaa18)));
    *(uint8_t *)&g_147bbaa40 = 0;
    return;
}

void sub_145c37820(void)
{
    *(uint64_u *)&g_1491886c0 = 1;
    *(uint32_u *)&g_1491886c8 = 0;
    *(v256_u *)&g_1491886ec = v256(0x1ffff0001ffff, 0x1ffff0001ffff, 0x1ffff0001ffff, 0x1ffff0001ffff);
    *(v256_u *)&g_1491886cc = v256(0x1ffff0001ffff, 0x1ffff0001ffff, 0x1ffff0001ffff, 0x1ffff0001ffff);
    *(v256_u *)&g_14918872c = v256(0x1ffff0001ffff, 0x1ffff0001ffff, 0x1ffff0001ffff, 0x1ffff0001ffff);
    *(v256_u *)&g_14918870c = v256(0x1ffff0001ffff, 0x1ffff0001ffff, 0x1ffff0001ffff, 0x1ffff0001ffff);
    *(v256_u *)&g_14918876c = v256(0x1ffff0001ffff, 0x1ffff0001ffff, 0x1ffff0001ffff, 0x1ffff0001ffff);
    *(v256_u *)&g_14918874c = v256(0x1ffff0001ffff, 0x1ffff0001ffff, 0x1ffff0001ffff, 0x1ffff0001ffff);
    *(v256_u *)&g_1491887ac = v256(0x1ffff0001ffff, 0x1ffff0001ffff, 0x1ffff0001ffff, 0x1ffff0001ffff);
    *(v256_u *)&g_14918878c = v256(0x1ffff0001ffff, 0x1ffff0001ffff, 0x1ffff0001ffff, 0x1ffff0001ffff);
    *(v256_u *)&g_1491887ec = v256(0x1ffff0001ffff, 0x1ffff0001ffff, 0x1ffff0001ffff, 0x1ffff0001ffff);
    *(v256_u *)&g_1491887cc = v256(0x1ffff0001ffff, 0x1ffff0001ffff, 0x1ffff0001ffff, 0x1ffff0001ffff);
    *(v256_u *)&g_14918882c = v256(0x1ffff0001ffff, 0x1ffff0001ffff, 0x1ffff0001ffff, 0x1ffff0001ffff);
    *(v256_u *)&g_14918880c = v256(0x1ffff0001ffff, 0x1ffff0001ffff, 0x1ffff0001ffff, 0x1ffff0001ffff);
    *(v256_u *)&g_14918886c = v256(0x1ffff0001ffff, 0x1ffff0001ffff, 0x1ffff0001ffff, 0x1ffff0001ffff);
    *(v256_u *)&g_14918884c = v256(0x1ffff0001ffff, 0x1ffff0001ffff, 0x1ffff0001ffff, 0x1ffff0001ffff);
    *(v256_u *)&g_1491888ac = v256(0x1ffff0001ffff, 0x1ffff0001ffff, 0x1ffff0001ffff, 0x1ffff0001ffff);
    *(v256_u *)&g_14918888c = v256(0x1ffff0001ffff, 0x1ffff0001ffff, 0x1ffff0001ffff, 0x1ffff0001ffff);
    *(v256_u *)&g_1491888ec = v256(0x1ffff0001ffff, 0x1ffff0001ffff, 0x1ffff0001ffff, 0x1ffff0001ffff);
    *(v256_u *)&g_1491888cc = v256(0x1ffff0001ffff, 0x1ffff0001ffff, 0x1ffff0001ffff, 0x1ffff0001ffff);
    *(v256_u *)&g_14918892c = v256(0x1ffff0001ffff, 0x1ffff0001ffff, 0x1ffff0001ffff, 0x1ffff0001ffff);
    *(v256_u *)&g_14918890c = v256(0x1ffff0001ffff, 0x1ffff0001ffff, 0x1ffff0001ffff, 0x1ffff0001ffff);
    *(v256_u *)&g_14918896c = v256(0x1ffff0001ffff, 0x1ffff0001ffff, 0x1ffff0001ffff, 0x1ffff0001ffff);
    *(v256_u *)&g_14918894c = v256(0x1ffff0001ffff, 0x1ffff0001ffff, 0x1ffff0001ffff, 0x1ffff0001ffff);
    *(v256_u *)&g_1491889ac = v256(0x1ffff0001ffff, 0x1ffff0001ffff, 0x1ffff0001ffff, 0x1ffff0001ffff);
    *(v256_u *)&g_14918898c = v256(0x1ffff0001ffff, 0x1ffff0001ffff, 0x1ffff0001ffff, 0x1ffff0001ffff);
    *(v256_u *)&g_1491889ec = v256(0x1ffff0001ffff, 0x1ffff0001ffff, 0x1ffff0001ffff, 0x1ffff0001ffff);
    *(v256_u *)&g_1491889cc = v256(0x1ffff0001ffff, 0x1ffff0001ffff, 0x1ffff0001ffff, 0x1ffff0001ffff);
    *(v256_u *)&g_149188a2c = v256(0x1ffff0001ffff, 0x1ffff0001ffff, 0x1ffff0001ffff, 0x1ffff0001ffff);
    *(v256_u *)&g_149188a0c = v256(0x1ffff0001ffff, 0x1ffff0001ffff, 0x1ffff0001ffff, 0x1ffff0001ffff);
    *(v256_u *)&g_149188a6c = v256(0x1ffff0001ffff, 0x1ffff0001ffff, 0x1ffff0001ffff, 0x1ffff0001ffff);
    *(v256_u *)&g_149188a4c = v256(0x1ffff0001ffff, 0x1ffff0001ffff, 0x1ffff0001ffff, 0x1ffff0001ffff);
    *(v256_u *)&g_149188aac = v256(0x1ffff0001ffff, 0x1ffff0001ffff, 0x1ffff0001ffff, 0x1ffff0001ffff);
    *(v256_u *)&g_149188a8c = v256(0x1ffff0001ffff, 0x1ffff0001ffff, 0x1ffff0001ffff, 0x1ffff0001ffff);
    *(v256_u *)&g_149188ad0 = v256(0, 0, 0, 0);
    *(uint64_u *)&g_149188af8 = 127;
    *(uint64_u *)&g_149188af0 = 0xffffffff00000000;
    *(uint32_u *)&g_149188b00 = 0;
    *(uint32_u *)&g_149188b0c = 1000;
    return;
}

void sub_145c37980(void)
{
    *(uint64_u *)&g_147bba4d0 = 1;
    *(uint32_u *)&g_147bba4d8 = 0;
    *(v256_u *)&g_147bba4fc = v256(0x1ffff0001ffff, 0x1ffff0001ffff, 0x1ffff0001ffff, 0x1ffff0001ffff);
    *(v256_u *)&g_147bba4dc = v256(0x1ffff0001ffff, 0x1ffff0001ffff, 0x1ffff0001ffff, 0x1ffff0001ffff);
    *(v256_u *)&g_147bba53c = v256(0x1ffff0001ffff, 0x1ffff0001ffff, 0x1ffff0001ffff, 0x1ffff0001ffff);
    *(v256_u *)&g_147bba51c = v256(0x1ffff0001ffff, 0x1ffff0001ffff, 0x1ffff0001ffff, 0x1ffff0001ffff);
    *(v256_u *)&g_147bba57c = v256(0x1ffff0001ffff, 0x1ffff0001ffff, 0x1ffff0001ffff, 0x1ffff0001ffff);
    *(v256_u *)&g_147bba55c = v256(0x1ffff0001ffff, 0x1ffff0001ffff, 0x1ffff0001ffff, 0x1ffff0001ffff);
    *(v256_u *)&g_147bba5bc = v256(0x1ffff0001ffff, 0x1ffff0001ffff, 0x1ffff0001ffff, 0x1ffff0001ffff);
    *(v256_u *)&g_147bba59c = v256(0x1ffff0001ffff, 0x1ffff0001ffff, 0x1ffff0001ffff, 0x1ffff0001ffff);
    *(v256_u *)&g_147bba5fc = v256(0x1ffff0001ffff, 0x1ffff0001ffff, 0x1ffff0001ffff, 0x1ffff0001ffff);
    *(v256_u *)&g_147bba5dc = v256(0x1ffff0001ffff, 0x1ffff0001ffff, 0x1ffff0001ffff, 0x1ffff0001ffff);
    *(v256_u *)&g_147bba63c = v256(0x1ffff0001ffff, 0x1ffff0001ffff, 0x1ffff0001ffff, 0x1ffff0001ffff);
    *(v256_u *)&g_147bba61c = v256(0x1ffff0001ffff, 0x1ffff0001ffff, 0x1ffff0001ffff, 0x1ffff0001ffff);
    *(v256_u *)&g_147bba67c = v256(0x1ffff0001ffff, 0x1ffff0001ffff, 0x1ffff0001ffff, 0x1ffff0001ffff);
    *(v256_u *)&g_147bba65c = v256(0x1ffff0001ffff, 0x1ffff0001ffff, 0x1ffff0001ffff, 0x1ffff0001ffff);
    *(v256_u *)&g_147bba6bc = v256(0x1ffff0001ffff, 0x1ffff0001ffff, 0x1ffff0001ffff, 0x1ffff0001ffff);
    *(v256_u *)&g_147bba69c = v256(0x1ffff0001ffff, 0x1ffff0001ffff, 0x1ffff0001ffff, 0x1ffff0001ffff);
    *(v256_u *)&g_147bba6fc = v256(0x1ffff0001ffff, 0x1ffff0001ffff, 0x1ffff0001ffff, 0x1ffff0001ffff);
    *(v256_u *)&g_147bba6dc = v256(0x1ffff0001ffff, 0x1ffff0001ffff, 0x1ffff0001ffff, 0x1ffff0001ffff);
    *(v256_u *)&g_147bba73c = v256(0x1ffff0001ffff, 0x1ffff0001ffff, 0x1ffff0001ffff, 0x1ffff0001ffff);
    *(v256_u *)&g_147bba71c = v256(0x1ffff0001ffff, 0x1ffff0001ffff, 0x1ffff0001ffff, 0x1ffff0001ffff);
    *(v256_u *)&g_147bba77c = v256(0x1ffff0001ffff, 0x1ffff0001ffff, 0x1ffff0001ffff, 0x1ffff0001ffff);
    *(v256_u *)&g_147bba75c = v256(0x1ffff0001ffff, 0x1ffff0001ffff, 0x1ffff0001ffff, 0x1ffff0001ffff);
    *(v256_u *)&g_147bba7bc = v256(0x1ffff0001ffff, 0x1ffff0001ffff, 0x1ffff0001ffff, 0x1ffff0001ffff);
    *(v256_u *)&g_147bba79c = v256(0x1ffff0001ffff, 0x1ffff0001ffff, 0x1ffff0001ffff, 0x1ffff0001ffff);
    *(v256_u *)&g_147bba7fc = v256(0x1ffff0001ffff, 0x1ffff0001ffff, 0x1ffff0001ffff, 0x1ffff0001ffff);
    *(v256_u *)&g_147bba7dc = v256(0x1ffff0001ffff, 0x1ffff0001ffff, 0x1ffff0001ffff, 0x1ffff0001ffff);
    *(v256_u *)&g_147bba83c = v256(0x1ffff0001ffff, 0x1ffff0001ffff, 0x1ffff0001ffff, 0x1ffff0001ffff);
    *(v256_u *)&g_147bba81c = v256(0x1ffff0001ffff, 0x1ffff0001ffff, 0x1ffff0001ffff, 0x1ffff0001ffff);
    *(v256_u *)&g_147bba87c = v256(0x1ffff0001ffff, 0x1ffff0001ffff, 0x1ffff0001ffff, 0x1ffff0001ffff);
    *(v256_u *)&g_147bba85c = v256(0x1ffff0001ffff, 0x1ffff0001ffff, 0x1ffff0001ffff, 0x1ffff0001ffff);
    *(v256_u *)&g_147bba8bc = v256(0x1ffff0001ffff, 0x1ffff0001ffff, 0x1ffff0001ffff, 0x1ffff0001ffff);
    *(v256_u *)&g_147bba89c = v256(0x1ffff0001ffff, 0x1ffff0001ffff, 0x1ffff0001ffff, 0x1ffff0001ffff);
    *(v256_u *)&g_147bba8e0 = v256(0, 0, 0, 0);
    *(uint64_u *)&g_147bba908 = 127;
    *(uint64_u *)&g_147bba900 = 0xffffffff00000000;
    *(uint32_u *)&g_147bba910 = 0;
    *(uint32_u *)&g_147bba91c = 1000;
    return;
}
