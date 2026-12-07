#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/text/text_1426be110.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_1401edbd0.h"
#include "americas/src/sub_story/game/renderer/renderer_1403d1f30.h"
#include "americas/src/sub_story/game/task/ai_140d47ec0.h"
#include "americas/src/sub_story/game/peds/peds_1426b9e20.h"
#include "americas/src/sub_story/game/camera/camera_144dd7160.h"
#include "americas/src/sub_story/game/task/ai_145245780.h"

int32_t class_146264e70::vf86(struct s_1400016d0_33 *a2)
{
    uint64_t v1;
    struct s_1426be110_32 *v2;
    struct s_1426be110_33 *v3;
    void *v4;

    v1 = ((struct class_1467149b0 *)((struct class_1467149b0 *)this))->vf86(a2);
    if ((uint32_t)v1 > 7) {
        return v1;
    }
    v2 = (struct s_1426be110_32 *)sub_145245780(((struct class_14626b050 *)(this)));
    if (v2 == NULL) {
        v1 = 333;
    } else if ((void *)v2 == a2) {
        v1 = 197;
    } else {
        v3 = (struct s_1426be110_33 *)sub_144dd7540(v2->f0x9c_32);
        if (v3 == NULL) {
            return 1;
        }
        if ((v3->f0x11_8 & 8) == 0) {
            v4 = NULL;
        } else {
            v4 = (void *)v3->f0x8e8_64;
        }
        if (v4 == a2) {
            return 347;
        }
        v1 = 1;
    }
    return v1;
}
