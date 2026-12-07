#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_141ff9390.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"

int32_t sub_141ff9390(struct s_141ff9390_0 *a1, void *a2, void *a3)
{
    uint32_t v1, v3, v4, v5;
    uint64_t v2;

    v1 = a1->f0x3de4_32;
    if (__builtin_expect(!!((~v1 & 0x1ffff) == 0), 1)) {
        return 0;
    }
    v2 = sub_144dc3fb0(v1);
    if (v2 == 0) {
        return 0;
    }
    if (__builtin_expect(!!(a1->f0x3de0_32 == v1), 0)) {
        v3 = a1->f0x1344_32;
    } else {
        if (a1->f0x3dd0_32 != v1) {
            v4 = 0;
            v5 = 0;
            *(uint32_u *)a3 = v4;
            return v5;
        }
        v3 = a1->f0x12f8_32;
    }
    if (__builtin_expect(!!(v3 == 0), 1)) {
        v4 = 0;
        v5 = 0;
        *(uint32_u *)a3 = v4;
        return v5;
    }
    if (a2 != NULL) {
        *(uint64_u *)a2 = v2;
    }
    v4 = v3;
    v5 = 1;
    *(uint32_u *)a3 = v4;
    return v5;
}
