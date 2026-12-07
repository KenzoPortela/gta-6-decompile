#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_14149e5f0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/script/script_14089a6e0.h"
#include "americas/src/sub_story/game/peds/peds_144d9f7c0.h"
#include "americas/src/sub_story/game/peds/peds_144e6d7e0.h"

int32_t class_14661a890::vf4(struct s_14004dc20_0 *a2)
{
    struct s_14149e5f0_32 *v1;
    uint32_t v2;

    v1 = (struct s_14149e5f0_32 *)sub_144e6ea00(a2, this->f0x10_32);
    if (v1 != NULL) {
        v2 = v1->f0x9c_32;
        if ((uint8_t)sub_14149e640(v2, this->f0x14_32, this->f0x18_32, 1) != 0) {
            return sub_14089ad90(v2);
        }
    }
    return 0;
}

int32_t sub_14149e640(uint32_t a1, uint32_t a2, uint32_t a3, uint8_t a4)
{
    uint64_t v1;
    struct s_14149e640_32 *v2;
    struct s_14149e640_33 *v3;

    if (a3 == -1) {
        return 0;
    }
    v1 = ((uint64_t)(sub_144d9f7c0(a1)));
    if (v1 == 0) {
        return 0;
    }
    if (a2 != 1) {
        if (a2 != 2) {
            if (a2 != 0) {
                return 0;
            }
            v2 = (struct s_14149e640_32 *)(v1 + (uint64_t)a3 * 48 + 0x4a48);
        } else {
            v2 = (struct s_14149e640_32 *)(v1 + (uint64_t)a3 * 184 + 0x4b70);
        }
    } else {
        v2 = (struct s_14149e640_32 *)(v1 + (uint64_t)a3 * 184 + 0x45f0);
    }
    if (v2->f0x0_64 == 0) {
        return 0;
    }
    v3 = (struct s_14149e640_33 *)v2->f0x8_64;
    if (v3 == NULL) {
        return 0;
    }
    if (v2->f0x10_64 != 0 && (a4 == 0 || v3->f0x178_8 == 1)) {
        return (uint32_t)(v3->f0x174_32 == a3);
    }
    return 0;
}
