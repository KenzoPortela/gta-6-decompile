#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/camera/camera_140f2f4f0.h"
#include "americas/src/sub_story/game/camera/camera_14093d2e0.h"
#include "americas/src/sub_story/game/camera/camera_14093d500.h"
#include "americas/src/sub_story/game/camera/camera_140f60dc0.h"

void sub_140f2f4f0(struct s_140f2f4f0_0 *a1, uint8_t a2)
{
    uint8_t v1;

    v1 = a1->f0xa4_8;
    if (__builtin_expect(!!(((~(v1 ^ a2) | ((v1 & 2) == 0)) & 1) != 0), 1)) {
        return;
    }
    a1->f0xa4_8 = (v1 & 0xfe) | a2;
    if (a2 == 0) {
        sub_140f60dc0(a1); return;
    }
    *(v256_u *)((void *)a1 + 16) = v256(0, 0, 0, 0);
    *(v256_u *)a1 = v256(0, 0, 0, 0);
    sub_14093d500(a1); return;
}
