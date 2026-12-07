#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/camera/camera_1451cc400.h"
#include "americas/src/sub_story/game/physics/physics_14017ec10.h"
#include "americas/src/sub_story/game/renderer/renderer_140308b50.h"
#include "americas/src/sub_story/game/camera/camera_1451cc360.h"

void sub_1451cc400(struct s_1451cc400_0 *a1, struct s_1451cc400_1 *a2)
{
    uint16_t v1, v3;
    uint64_t v2;
    struct s_1451cc400_32 *v4;

    v1 = a1->f0x1a0_16;
    if (v1 == 0) {
        return;
    }
    v2 = 0;
    v3 = v1;
    do {
        v4 = *(ptr_u *)(a1->f0x198_64 + (v2 << 3));
        if (v4 != NULL) {
            sub_1451cc360(a2->f0x20_64, a2->f0x28_32, v4->f0x28_32, v4->f0x20_64);
            v3 = a1->f0x1a0_16;
        }
        v2 = v2 + 1;
    } while (v2 < v3);
    return;
}
