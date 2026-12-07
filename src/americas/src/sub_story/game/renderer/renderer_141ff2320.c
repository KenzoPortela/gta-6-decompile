#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_141ff2320.h"
#include "americas/src/sub_story/game/task/ai_140080df0.h"
#include "americas/src/sub_story/game/peds/peds_144da10f0.h"
#include "americas/src/sub_story/game/peds/peds_144da28f0.h"
#include "americas/src/sub_story/game/peds/peds_144f3e760.h"
#include "americas/src/sub_story/game/task/ai_14501bbd0.h"
#include "americas/src/sub_story/game/animation/animation_1452fec90.h"

int32_t sub_141ff2320(uint32_t a1, uint32_t a2)
{
    uint64_t rsi;
    struct s_141ff2320_32 *v1;
    uint32_t v2;
    struct s_141ff2320_33 *v3;
    void *v4, *v6;
    bool v5;

    v1 = (struct s_141ff2320_32 *)sub_144da10f0(a1);
    v2 = (rsi & 0xffffffffffffff00) | 1;
    if (__builtin_expect(!!(v1 == NULL), 1)) {
        return v2;
    }
    v3 = (struct s_141ff2320_33 *)sub_144f3ea40(v1->f0x650_64, 139);
    if (v3 == NULL) {
        return v2;
    }
    v4 = (void *)v3->f0x5f0_64;
    v5 = v4 == NULL;
    if (!v5 && (*(uint8_t *)(v4 + 60) & 8) != 0) {
        return v2;
    }
    if (__builtin_expect(!!((uint8_t)sub_144da28f0(a1) == 0), 1)) {
        return 0;
    }
    if ((uint8_t)sub_1452fec90(a2) == 0) {
        return 0;
    }
    if ((uint8_t)sub_14501bbd0(v3->f0x220_32, v3->f0x270_8) == 0 && (v5 || (*(uint8_t *)(v4 + 59) & 0x40) == 0)) {
        v6 = (void *)v3->f0x128_64;
        if (__builtin_expect(!!(v6 != NULL && (*(uint8_t *)(v6 + 179) & 4) == 0 && *(int8_t *)(v6 + 182) < 0), 1)) {
            return v2;
        }
    }
    return 0;
}
