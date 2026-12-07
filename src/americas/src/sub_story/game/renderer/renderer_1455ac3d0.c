#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_1455ac3d0.h"

void sub_1455ac3d0(struct s_1455ac3d0_0 *a1, struct s_1455ac3d0_1 *a2)
{
    struct s_1455ac3d0_1 *v1, *v2;

    if (a2 != NULL) {
        v1 = a2;
        for (;;) {
            v2 = (struct s_1455ac3d0_1 *)v1->f0x38_64;
            if (v2 != NULL) {
                v1 = v2;
            } else {
                break;
            }
        }
        v1->f0x38_64 = a1->f0x10_64;
        a1->f0x10_64 = (uint64_t)a2;
    }
    return;
}
