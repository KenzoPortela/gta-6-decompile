#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/animation/animation_143184170.h"
#include "americas/src/sub_story/game/audio/audio_140014250.h"
#include "americas/src/sub_story/game/physics/physics_142bb5870.h"
#include "americas/src/sub_story/game/audio/audio_144d9fa60.h"

int32_t sub_143184170(uint32_t a1, uint32_t a2, void *a3, uint8_t a4)
{
    struct s_143184170_32 *v1;
    void *v2;

    v1 = (struct s_143184170_32 *)sub_144d9fa60(a1);
    if (v1 != NULL) {
        v2 = (void *)v1->f0x30_64;
        if (v2 != NULL) {
            return sub_142bb5870(v2, a2, a3, a4);
        }
    }
    return 0;
}
