#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_1411bc390.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/physics/physics_140066af0.h"
#include "americas/src/sub_story/game/peds/peds_144e6d7e0.h"
#include "americas/src/sub_story/game/task/ai_144ef6280.h"

int32_t sub_1411bc390(struct s_1411bc390_0 *a1)
{
    uint64_t rsi;
    uint32_t v1, v2;
    uint64_t v3, v4;
    struct s_140066b50_0 *v5;

    v1 = (rsi & 0xffffffffffffff00) | 1;
    if (a1 == NULL) {
        return v1;
    }
    v2 = a1->f0x9c_32;
    v3 = sub_144ef6280(v2);
    if (v3 != 0) {
        if ((*(uint8_t *)(v3 + 40) & 0x20) != 0 || (*(uint8_t *)(v3 + 180) & 0x20) != 0) {
            return v1;
        }
    }
    v4 = sub_144e6ea40(v2);
    if (v4 != 0) {
        v5 = (struct s_140066b50_0 *)sub_144e6e9f0(v4);
        if ((uint8_t)sub_140066b50(v5, 0x48c3c0ea) != 0) {
            return v1;
        }
        if ((uint8_t)sub_140066b50(v5, 0x148c3c0ea) != 0) {
            return v1;
        }
    }
    return 0;
}
