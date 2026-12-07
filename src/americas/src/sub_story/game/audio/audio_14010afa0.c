#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_14010afa0.h"
#include "americas/src/sub_story/game/system/system_140018bd0.h"
#include "americas/src/sub_story/game/renderer/renderer_140032130.h"
#include "americas/src/sub_story/game/audio/audio_14003ef50.h"
#include "americas/src/sub_story/game/physics/physics_140052c00.h"
#include "americas/src/sub_story/game/renderer/renderer_14010ae60.h"
#include "americas/src/sub_story/game/animation/animation_142bb3cb0.h"
#include "americas/src/sub_story/game/animation/animation_142bb3d70.h"
#include "americas/src/sub_story/game/renderer/renderer_142bb3e70.h"
#include "americas/src/sub_story/game/physics/physics_144db77b0.h"
#include "americas/src/sub_story/game/audio/audio_144eb0a10.h"
#include "americas/src/sub_story/game/audio/audio_1450f2b70.h"

void sub_14010afa0(struct s_14010afa0_0 *a1, struct s_14010afa0_1 *a2, uint128_t a3, void *a4)
{
    uint64_t v1, v7, v11, v12;
    int32_t v2;
    uint8_t v3, v13, v14;
    void *v4, *v10;
    uint128_t v5;
    uint32_t v6, v9;
    struct s_14010afa0_32 *v8;
    uint16_t v15;

    v1 = (uint64_t)((uint32_t)*(uint8_t *)&g_14abbe8d0 << 1) * 3 + 1;
    v2 = 0xff000000;
    for (;;) {
        v3 = *(uint8_t *)(a4 + ((v2 >> 24) + v1) + 24);
        if (v3 == 30) goto continue_14010b007;
        v4 = *(ptr_u *)(a4 + ((uint64_t)v3 << 3) + 160);
        if (v4 == NULL) goto continue_14010b007;
        if ((*(uint8_t *)(v4 + 18) & 4) != 0) goto continue_14010b007;
        ((uint128_t (*)(FD_ANYARGS))sub_142bb3cb0)(v4 + 240, ((*(uint8_t *)(v4 + 282) & 0x10) >> 4) & ((*(uint8_t *)(v4 + 232) & 9) != 0), *(uint32_u *)&g_14abbef44, a1->f0x10_32, a1->f0x14_32,   &v5);
        v6 = (uint32_t)sub_142bb3d70(a3, v5, a1->f0x18_32, a1->f0x1c_32, a1->f0x20_32, a1->f0x24_32);
        a1->f0x8_32 = v6;
        a1->f0xc_32 = v5;
        v7 = sub_144db7870(a4);
        v8 = *(ptr_u *)(v7 + ((uint64_t)*(uint8_t *)(v7 + *(uint8_t *)&g_149fee6b8 + 192) << 3) + 16);
        v9 = v8->f0x20_32;
        v10 = (void *)v8->f0x28_64;
        v11 = sub_144eb0a10(v9, v10, 0x1fbfb701, 0);
        v12 = sub_144eb0a10(v9, v10, 0x1fbfb701, 1);
        if (((v12 == 0) | (v11 == 0)) != 0) {
            return;
        }
        a1->f0x28_64 = (uint64_t)sub_142bb3e70;
        a1->f0x30_32 = 0;
        a1->f0x34_16 = 1280;
        a1->f0x40_64 = v12;
        a1->f0x48_64 = v11;
        a1->f0x50_32 = v5;
        a1->f0x58_32 = v6;
        a1->f0x60_32 = a3;
        a1->f0x68_64 = (uint64_t)a4;
        a1->f0x70_64 = (uint64_t)a1 + 168;
        if (a2 != NULL) {
            v13 = atomic_add8((uint64_t)&a1->f0x32_8, 1);
            v14 = v13 + 1;
            *(ptr_u *)((void *)a1 + ((uint64_t)v14 << 3) + 48) = a2;
            v15 = atomic_add16((uint64_t)&a2->f0x8_16, 1);
        }
        sub_1450f6bb0((void *)a1 + 40); return;
    continue_14010b007:
        v2 = v2 + 16777216;
    }
}
