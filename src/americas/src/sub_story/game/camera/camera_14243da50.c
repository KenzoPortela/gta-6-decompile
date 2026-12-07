#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/camera/camera_14243da50.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"

uint64_t sub_14243da50(void *a1, uint64_t a2)
{
    return sub_14243da60(a1 + 16, a2);
}

uint64_t sub_14243da60(struct s_14243da60_0 *a1, uint64_t a2)
{
    uint32_t v1;
    void *v2;
    uint64_t v3;

    v1 = a1->f0x4_32;
    if (__builtin_expect(!!(v1 != 0), 1)) {
        v2 = (void *)a1 + 16;
        v3 = ((uint64_t)v1 << 6) + ((uint64_t)v1 << 7);
        do {
            if (*(uint64_u *)(v2 + 16) == a2) {
                return (uint64_t)v2;
            }
            v2 = v2 + 192;
            v3 = v3 - 192;
        } while (v3 != 0);
    }
    return 0;
}
