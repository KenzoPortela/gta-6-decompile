#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_142121050.h"
#include "americas/src/sub_story/game/script/script_14021fda0.h"
#include "americas/src/sub_story/game/peds/peds_144e72e10.h"

int8_t sub_142121050(int32_t a1)
{
    uint64_t v1, v2;
    uint8_t v3;
    uint32_t v4;
    uint8_t local_38[36];

    v1 = (int64_t)a1 << 6;
    if (__builtin_expect(!!(*(uint64_u *)(g_149e72938 + v1) != 0), 1)) {
        return 0;
    }
    sub_144e72fd0(local_38);
    v2 = *(uint64_u *)(g_149e72948 + v1);
    if (v2 != *(uint64_u *)local_38) {
        v3 = 1;
        if (*(uint8_t *)(g_149e72970 + v1) == 0) {
            return 0;
        }
        return v3;
    }
    v2 = *(uint64_u *)(g_149e72950 + v1);
    if (v2 == *(uint64_u *)&local_38[8]) {
        v2 = *(uint64_u *)(g_149e72960 + v1);
        if (v2 == *(uint64_u *)&local_38[24]) {
            v4 = *(uint32_u *)(g_149e72968 + v1);
            if (__builtin_expect(!!(v4 == *(uint32_u *)&local_38[32]), 0)) {
                return 1;
            }
            v2 = v4;
        }
    }
    v3 = 1;
    if (*(uint8_t *)(g_149e72970 + v1) != 0) {
        return v3;
    }
    return 0;
}
