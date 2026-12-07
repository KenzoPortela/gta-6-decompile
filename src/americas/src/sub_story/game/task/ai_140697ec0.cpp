#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_140697ec0.h"
#include "americas/src/sub_story/game/scene/scene_140260530.h"

int8_t class_1465a9c60::vf4()
{
    uint8_t v1, v2, v3;

    v1 = this->f0x4aa_8;
    v2 = v1;
    if (__builtin_expect(!!((v1 & 4) == 0 && (*(uint8_t *)(this->f0x40_64 + 1248) & 2) != 0), 0)) {
        v3 = v1 | 4;
        this->f0x4aa_8 = v3;
        v2 = v3;
    }
    return v2;
}
