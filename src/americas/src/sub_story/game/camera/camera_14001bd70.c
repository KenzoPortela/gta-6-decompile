#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/camera/camera_14001bd70.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"

int8_t sub_14001bd70(struct s_14001bd70_0 *a1)
{
    uint8_t v1;
    void *v2;
    uint64_t v3, v4;
    bool v5;

    if (a1->f0x4_32 == 0) {
        v1 = 0;
    } else {
        v2 = (void *)a1 + 8;
        v3 = 0;
        do {
            v4 = VCALL(v2, 2)(v2);
            v5 = (int32_t)v4 > 0;
            v1 = v5;
            if (__builtin_expect(!!(v5), 1)) {
                return v1;
            }
            v3 = v3 + 1;
            v2 = v2 + 32;
        } while (v3 < a1->f0x4_32);
    }
    return v1;
}
