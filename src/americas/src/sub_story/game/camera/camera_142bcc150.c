#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/camera/camera_142bcc150.h"
#include "americas/src/sub_story/game/system/system_1400189b0.h"

void sub_142bcc150(struct s_142bcc150_0 *a1, struct s_142bcc150_1 *a2)
{
    uint32_t v1, v3;
    struct s_142bcc150_1 *v2;

    if (a1 == NULL) {
        return;
    }
    if (a2 != NULL) {
        v1 = atomic_add32((uint64_t)&a2->f0x10_32, 1);
    }
    v2 = (struct s_142bcc150_1 *)a1->f0x200_64;
    if (v2 != NULL) {
        v3 = atomic_add32((uint64_t)&v2->f0x10_32, 0xffffffff);
        if (v3 == 1) {
            VCALL(v2, 0)(v2, 1);
        }
    }
    a1->f0x200_64 = (uint64_t)a2;
    return;
}
