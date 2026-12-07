#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/camera/camera_144fd5150.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/audio/audio_140014c60.h"
#include "americas/src/sub_story/game/camera/camera_144e24ee0.h"
#include "americas/src/sub_story/game/peds/peds_144e8b4f0.h"

void *class_1462e6510__vf82(struct class_1462e6510 *self)
{
    struct s_144fd5150_32 *v1;
    struct s_144fd5150_35 *v2;
    struct s_144fd5150_34 *v3;

    v1 = (struct s_144fd5150_32 *)sub_144e258f0(self);
    if (v1 == NULL) {
        v2 = (struct s_144fd5150_35 *)self->f0xf0_64;
        if (v2 != NULL) {
            v3 = (struct s_144fd5150_34 *)v2->f0x10_64;
            if (v3 != NULL) {
                return (void *)v3->f0x18_64;
            }
        }
        v3 = (struct s_144fd5150_34 *)sub_144e91330(self->f0x20_64);
        if (v3 == NULL) {
            return NULL;
        }
    } else {
        v3 = *(ptr_u *)(v1->f0x1a8_64 + 24);
    }
    return (void *)v3->f0x18_64;
}
