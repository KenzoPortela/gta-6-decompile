#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_1436263d0.h"
#include "americas/src/sub_story/game/audio/audio_1400095e0.h"
#include "americas/src/sub_story/game/camera/camera_1450e1520.h"

void *sub_1436263d0(uint32_t a1)
{
    struct s_1436263d0_32 *v1;
    struct s_1436263d0_33 *v2;

    v1 = (struct s_1436263d0_32 *)sub_1450e1520(a1);
    if (v1 != NULL && v1->f0xa8_32 != -1) {
        v2 = (struct s_1436263d0_33 *)v1->f0x90_64;
        if (v2 != NULL) {
            return (void *)v2->f0x20_64;
        }
    }
    return NULL;
}
