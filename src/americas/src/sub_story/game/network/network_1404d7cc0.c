#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_1404d7cc0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/audio/audio_140323f60.h"
#include "americas/src/sub_story/game/renderer/renderer_14043a520.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"

void sub_1404d7cc0(struct s_1404d7cc0_0 *a1, int32_t a2)
{
    void *v1;
    uint64_t v2;
    uint8_t v3;

    v1 = (void *)a1 + 104;
    sub_140004b40(v1);
    v2 = (uint64_t)a1 + a2 + 136;
    if (*(uint8_t *)v2 != 0) {
        v3 = atomic_add8(v2, 255);
    }
    if (__builtin_expect(!!(a1->f0x10_32 == (uint32_t)a2 && *(uint8_t *)v2 == 0), 0)) {
        a1->f0x10_32 = (uint32_t)sub_1404d7d50(a1);
        if (__builtin_expect(!!(a1->f0x10_32 != -1), 0)) {
            sub_14043a520(a1, a1->f0x10_32);
        } else {
            sub_1404d7d40(a1, 1);
        }
    }
    sub_144d9dab0(v1); return;
}

void sub_1404d7d40(struct s_1404d7d40_0 *a1, uint32_t a2)
{
    a1->f0x14_32 = *(uint32_u *)&g_14abbef40;
    sub_14043a520(a1, a2); return;
}

int32_t sub_1404d7d50(void *a1)
{
    if (__builtin_expect(!!(*(uint8_t *)(a1 + 143) != 0), 0)) {
        return 7;
    }
    if (__builtin_expect(!!(*(uint8_t *)(a1 + 142) != 0), 0)) {
        return 6;
    }
    if (__builtin_expect(!!(*(uint8_t *)(a1 + 141) != 0), 0)) {
        return 5;
    }
    if (__builtin_expect(!!(*(uint8_t *)(a1 + 140) != 0), 0)) {
        return 4;
    }
    if (__builtin_expect(!!(*(uint8_t *)(a1 + 139) != 0), 0)) {
        return 3;
    }
    if (__builtin_expect(!!(*(uint8_t *)(a1 + 138) != 0), 0)) {
        return 2;
    }
    if (__builtin_expect(!!(*(uint8_t *)(a1 + 137) != 0), 0)) {
        return 1;
    }
    return (int32_t)-(int32_t)(*(uint8_t *)(a1 + 136) == 0);
}
