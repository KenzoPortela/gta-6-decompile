#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_140629420.h"
#include "americas/src/sub_story/game/camera/camera_144f39a00.h"

void sub_140629420(struct s_140629420_0 *a1)
{
    void *v1;

    if ((~a1->f0x12e8_32 & 0x2001) == 0) {
        if (sub_144f3a220(a1->f0xe80_32) != 0) {
            v1 = (void *)a1->f0x1250_64;
            if (v1 != NULL) {
                VCALL(v1, 13)(v1); return;
            }
        }
    }
    return;
}
