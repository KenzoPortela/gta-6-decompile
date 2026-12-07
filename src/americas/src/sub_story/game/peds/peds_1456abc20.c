#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_1456abc20.h"
#include "americas/src/sub_story/game/physics/physics_140066af0.h"

void sub_1456abc20(struct s_1456abc20_0 *a1, uint32_t a2, uint8_t a3)
{
    void *v1, *v2;

    if ((int32_t)a2 < 0 || a1->f0x6d44_32 <= a2) {
        return;
    }
    v1 = (void *)a1 + (uint64_t)a2 * 24;
    v2 = v1 + 0x6d48;
    if (a3 == 0) {
        v2 = v1 + 0x6d54;
        if (*(uint32_u *)v2 == -1) {
            return;
        }
        if (!(*(float_u *)(v1 + 0x6d58) >= 0.0f) || *(uint8_t *)(v1 + 0x6d5c) != 1) {
            return;
        }
    } else {
        if (*(uint32_u *)v2 == -1) {
            return;
        }
        if (!(*(float_u *)(v1 + 0x6d4c) >= 0.0f) || *(uint8_t *)(v1 + 0x6d50) == 0) {
            return;
        }
    }
    *(uint32_u *)v2 = 0xffffffff;
    return;
}
