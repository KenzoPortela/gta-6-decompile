#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_140217310.h"
#include "americas/src/sub_story/game/network/network_14003bd80.h"
#include "americas/src/sub_story/game/camera/camera_140129050.h"

void sub_140217310(struct s_140217310_0 *a1)
{
    struct s_140217310_32 *v1;
    uint32_t v2, v3;

    if (__builtin_expect(!!(a1 == NULL), 1)) {
        return;
    }
    v1 = (struct s_140217310_32 *)a1->f0x18_64;
    v2 = atomic_add32((uint64_t)&a1->f0x10_32, 0xffffffff);
    if (__builtin_expect(!!(v2 == 1), 0)) {
        VCALL(a1, 0)(a1, 1);
    }
    if (v1 != NULL) {
        v3 = atomic_add32((uint64_t)&v1->f0x10_32, 0xffffffff);
        if (v3 == 1) {
            VCALL(v1, 0)(v1, 1); return;
        }
    }
    return;
}
