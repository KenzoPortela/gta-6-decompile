#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_1451d2030.h"
#include "americas/src/sub_story/game/streaming/streaming_140313e60.h"
#include "americas/src/sub_story/game/task/ai_1409ebb20.h"

uint64_t sub_1451d2030(struct s_1451d2030_0 *a1, struct s_1451d2030_1 *a2)
{
    uint64_t v1, v2;

    v1 = a1->f0x8a8_64;
    if (__builtin_expect(!!(((a2 == NULL) | (v1 == 0)) != 0), 0)) {
        return sub_140313e60(a2);
    }
    if (__builtin_expect(!!((a2->f0x154_8 & 1) == 0), 1)) {
        v2 = 0;
    } else {
        v2 = a2->f0x48_64;
    }
    if (v1 == v2) {
        return (v1 & 0xffffffffffffff00) | 1;
    }
    return sub_140313e60(a2);
}
