#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/camera/camera_14388a0e0.h"
#include "americas/src/sub_story/game/animation/animation_144e4f2e0.h"

int8_t sub_14388a0e0(uint32_t a1)
{
    struct s_14388a0e0_32 *v1;
    struct s_14388a0e0_33 *v2;

    v1 = (struct s_14388a0e0_32 *)sub_144e4f2e0(a1);
    if (v1 != NULL) {
        v2 = (struct s_14388a0e0_33 *)v1->f0xb0_64;
        if (((v2 != NULL) & (v1->f0x121_8 >> 4)) == 1) {
            return v2->f0xa98_8;
        }
    }
    return 0;
}
