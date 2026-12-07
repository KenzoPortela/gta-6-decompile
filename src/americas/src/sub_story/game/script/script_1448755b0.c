#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/script/script_1448755b0.h"
#include "americas/src/sub_story/game/physics/physics_140066af0.h"
#include "americas/src/sub_story/game/audio/audio_1400682f0.h"
#include "americas/src/sub_story/game/system/system_14011e0a0.h"
#include "americas/src/sub_story/game/renderer/renderer_1413fff60.h"
#include "americas/src/sub_story/game/peds/peds_144e3bfa0.h"
#include "americas/src/sub_story/game/peds/peds_144e8b4f0.h"

void sub_1448755b0(uint64_t a1, uint32_t a2, uint8_t a3)
{
    sub_144875630(sub_1448755d0(a1, a2), a3); return;
}

void *sub_1448755d0(uint64_t a1, uint32_t a2)
{
    void *v1, *v4;
    struct s_1448755d0_32 *v2;
    uint16_t v3;
    uint64_t v5, v6;

    v1 = (void *)sub_144e3bfa0(a1);
    v2 = (struct s_1448755d0_32 *)sub_144e8f430(v1, *(uint32_u *)&g_149f14904);
    if (v2 == NULL) {
        return NULL;
    }
    v3 = v2->f0x10_16;
    if (v3 == 0) {
        return NULL;
    }
    v4 = (void *)v2->f0x8_64;
    if (a2 == 0) {
        v5 = 0;
        return *(ptr_u *)(v4 + (v5 << 3));
    }
    v6 = 0;
    while (*(uint32_u *)(*(uint64_u *)(v4 + (v6 << 3)) + 24) != a2) {
        v6 = v6 + 1;
        if (v3 == v6) {
            return NULL;
        }
    }
    v5 = (uint32_t)v6;
    return *(ptr_u *)(v4 + (v5 << 3));
}

void sub_144875630(struct s_14011e0a0_0 *a1, uint8_t a2)
{
    struct s_144875630_32 *v1;

    v1 = (struct s_144875630_32 *)sub_14011e0a0(a1);
    if (v1 != NULL) {
        v1->f0x2d_8 = a2;
    }
    return;
}
