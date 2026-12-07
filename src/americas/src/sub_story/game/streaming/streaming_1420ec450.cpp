#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_1420ec450.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/peds/peds_144e6d7e0.h"
#include "americas/src/sub_story/game/text/text_144fbfe40.h"
#include "americas/src/sub_story/game/text/text_144fc0450.h"

int8_t class_146603590::vf4(struct s_14004dc20_0 *a2)
{
    struct s_144fc0450_0 *v1;
    struct s_144fc00c0_0 *v2;
    uint64_t v3;
    uint32_t v4;

    v1 = (struct s_144fc0450_0 *)sub_144e6ea00(a2, this->f0x10_32);
    v2 = (struct s_144fc00c0_0 *)sub_144e6ea00(a2, this->f0x14_32);
    if (v1 == NULL || v2 == NULL) {
        return 0;
    }
    v3 = sub_144fc0450(v1);
    if (v3 != 0) {
        v4 = (uint32_t)sub_144fc00c0(v2);
        if (v4 <= 299) {
            if (*(uint8_t *)(v3 + v4 + 20) == this->f0x18_8) {
                return 1;
            }
        }
    }
    return 0;
}
