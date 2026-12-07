#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/camera/camera_14388d920.h"
#include "americas/src/sub_story/game/camera/camera_14388d410.h"
#include "americas/src/sub_story/game/animation/animation_144e4f2e0.h"

void sub_14388d920(uint32_t a1, uint8_t a2)
{
    struct s_14388d920_32 *v1;
    struct s_14388d920_33 *v2;

    v1 = (struct s_14388d920_32 *)sub_144e4f2e0(a1);
    if (v1 != NULL) {
        v2 = (struct s_14388d920_33 *)v1->f0xd8_64;
        if (((v2 != NULL) & (v1->f0x121_8 >> 2)) == 1) {
            v2->f0x123_8 = a2 ^ 1;
        }
    }
    return;
}
