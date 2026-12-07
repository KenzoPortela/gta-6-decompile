#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_145055cd0.h"

uint64_t sub_145055cd0(void *a1, void *a2)
{
    uint8_t v1, v2, v3;

    if (a2 == NULL) {
        return 0;
    }
    v1 = *(uint8_t *)(a1 + 28);
    if (__builtin_expect(!!(v1 != 12), 0)) {
        if (__builtin_expect(!!(v1 == 11), 0)) {
            if (__builtin_expect(!!(((uint32_t)*(uint8_t *)(a1 + 29) | 4) != 5), 1)) {
                return (uint64_t)a2;
            }
        } else {
            if (v1 != 13) {
                return (uint64_t)a2;
            }
            v2 = *(uint8_t *)(a1 + 29);
            if (v2 == 10) {
                return (uint64_t)a2;
            }
            if (__builtin_expect(!!(v2 > 5), 0)) {
                return 0;
            }
            if (v2 != 3) {
                return (uint64_t)a2;
            }
        }
    } else {
        v3 = *(uint8_t *)(a1 + 29);
        if (__builtin_expect(!!(v3 == 0), 1)) {
            return (uint64_t)a2;
        }
        if (__builtin_expect(!!((uint32_t)v3 - 3 > 1), 0)) {
            return 0;
        }
    }
    return *(uint64_u *)a2;
}
