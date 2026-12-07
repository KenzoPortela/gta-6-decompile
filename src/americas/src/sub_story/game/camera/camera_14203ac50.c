#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/camera/camera_14203ac50.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/camera/camera_144edd090.h"
#include "americas/src/sub_story/game/task/ai_144fe8850.h"

int8_t sub_14203ac50(struct s_14203ac50_0 *a1, void *a2)
{
    uint64_t v1;
    uint8_t v2;

    if ((uint8_t)sub_144edd090(a1, ((uint64_t)a2 & 0xffffffffffffff00) | 1, 1) != 0) {
        v1 = sub_144fe8850(a1->f0x9c_32);
        v2 = v1 == (uint64_t)a2;
    } else {
        v2 = 0;
    }
    return v2;
}
