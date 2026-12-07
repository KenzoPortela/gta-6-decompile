#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_1426c02d0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/renderer/renderer_140d27cf0.h"
#include "americas/src/sub_story/game/system/system_1414a6cf0.h"
#include "americas/src/sub_story/game/peds/peds_1426b9b30.h"
#include "americas/src/sub_story/game/task/ai_144f3aef0.h"
#include "americas/src/sub_story/game/task/ai_145245780.h"
#include "americas/src/sub_story/game/renderer/renderer_145403e20.h"

int32_t class_14628ba60::vf97(struct s_1400016d0_33 *a2)
{
    struct s_1414a6cf0_3 *v1;
    uint64_t v2;

    if (a2 != NULL) {
        v1 = (struct s_1414a6cf0_3 *)sub_145245780(((struct class_14626b050 *)(this)));
        if ((((void *)v1 == a2) | (v1 == NULL)) == 0) {
            if (((uint64_t)(sub_145403e20(((struct class_14625ec90 *)(this))))) != (uint64_t)a2) {
                v2 = sub_144f3aef0(a2->f0x9c_32);
                if (v2 != 0) {
                    sub_1414a6cf0(((void *)(v2 + 1232)), 100, *(uint32_u *)&g_14abbef40, v1, 0xffffffff);
                }
            }
        }
    }
    sub_140d27cf0(((struct class_14626b050 *)(this)), a2);
    return 7;
}
