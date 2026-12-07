#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/animation/animation_143184140.h"
#include "americas/src/sub_story/game/audio/audio_140014250.h"
#include "americas/src/sub_story/game/camera/camera_1402ea870.h"
#include "americas/src/sub_story/game/audio/audio_144d9fa60.h"

int32_t sub_143184140(uint32_t a1, uint32_t a2)
{
    struct s_143184140_32 *v1;
    void *v2;

    v1 = (struct s_143184140_32 *)sub_144d9fa60(a1);
    if (v1 != NULL) {
        v2 = (void *)v1->f0x30_64;
        if (v2 != NULL) {
            return sub_1402ea870(v2, a2);
        }
    }
    return 0;
}
