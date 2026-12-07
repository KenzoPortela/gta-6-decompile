#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_1454524e0.h"

void *sub_1454524e0(void *a1)
{
    void *v1, *v2, *v3;
    uint8_t v4;

    if (a1 == NULL) {
        v1 = NULL;
    } else if ((uint32_t)strncmp(a1, "memory:", 7) == 0) {
        v2 = (void *)strchr(a1 + 7, 58);
        v1 = (void *)(v2 == NULL ? (uint64_t)v2 : (uint64_t)v2 + 1);
    } else {
        v1 = a1 + (int32_t)strlen(a1);
        for (;;) {
            if ((uint64_t)v1 <= (uint64_t)a1) {
                return v1;
            }
            v3 = v1 - 1;
            v4 = *(uint8_t *)v3;
            if (__builtin_expect(!!(v4 == 47), 1)) {
                return v1;
            }
            if (__builtin_expect(!!(v4 != 92), 1)) {
                v1 = v3;
            } else {
                break;
            }
        }
    }
    return v1;
}
