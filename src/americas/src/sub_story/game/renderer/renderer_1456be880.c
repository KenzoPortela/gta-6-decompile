#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_1456be880.h"
#include "americas/src/sub_story/game/audio/audio_140040870.h"
#include "americas/src/sub_story/game/scene/scene_140151c40.h"
#include "americas/src/sub_story/game/renderer/renderer_140180fe0.h"
#include "americas/src/sub_story/game/text/text_140d07710.h"

void sub_1456be880(struct s_1456be880_0 *a1)
{
    void *v1, *v4;
    uint64_t v2;
    struct class_14663bde0 *v3;
    struct s_140d07710_0 *v5;

    v1 = (void *)a1->f0x0_64;
    v2 = a1->f0x8_64;
    if (v2 == 0) {
        if (v1 == NULL) {
            return;
        }
        v3 = *(ptr_u *)&g_14abcc310;
        v3->vt->vf12__purecall(v3, v1); return;
    }
    v4 = v1 + (v2 << 4) - 8;
    do {
        v5 = *(ptr_u *)v4;
        if (v5 != NULL) {
            sub_140d07710(v5);
        }
        v4 = v4 - 16;
        v2 = v2 - 1;
    } while (v2 != 0);
    v1 = (void *)a1->f0x0_64;
    if (v1 == NULL) {
        return;
    }
    v3 = *(ptr_u *)&g_14abcc310;
    v3->vt->vf12__purecall(v3, v1); return;
}
