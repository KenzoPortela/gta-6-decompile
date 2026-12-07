#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_14245c030.h"
#include "americas/src/sub_story/game/physics/physics_1400552e0.h"
#include "americas/src/sub_story/game/scene/scene_140317110.h"
#include "americas/src/sub_story/game/physics/physics_140c03ec0.h"
#include "americas/src/sub_story/game/audio/audio_145103000.h"

void *sub_14245c030(struct s_14245c030_0 *a1)
{
    void *v1;
    struct s_140c04ee0_0 *v2;

    if (a1 == NULL) {
        v1 = NULL;
    } else {
        v2 = (struct s_140c04ee0_0 *)sub_145103000(a1);
        if (v2 != NULL) {
            v1 = (void *)sub_140c04e60(v2);
            if (v1 != NULL) {
                return v1;
            }
        }
        v1 = (void *)a1->f0x380_64;
    }
    return v1;
}
