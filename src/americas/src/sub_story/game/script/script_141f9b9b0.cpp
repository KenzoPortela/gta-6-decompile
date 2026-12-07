#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/script/script_141f9b9b0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/physics/physics_140051d40.h"
#include "americas/src/sub_story/game/script/script_140aed170.h"
#include "americas/src/sub_story/game/streaming/streaming_140c5ed00.h"
#include "americas/src/sub_story/game/renderer/renderer_140d27cf0.h"
#include "americas/src/sub_story/game/task/ai_144f3aef0.h"
#include "americas/src/sub_story/game/task/ai_145245810.h"
#include "americas/src/sub_story/game/peds/peds_145478af0.h"

int32_t class_14628e5e0::vf97(struct s_1400016d0_33 *a2)
{
    struct s_141f9b9b0_32 *v1;
    uint32_t v2;
    uint64_t v3;

    if (a2 != NULL) {
        v1 = (struct s_141f9b9b0_32 *)sub_145245810(((struct class_14626b050 *)(this)));
        if (v1 != NULL && (void *)v1 != a2 && v1->f0x30_8 == 3) {
            v2 = a2->f0x9c_32;
            if ((uint8_t)sub_140c60f00(v2, v1->f0x9c_32) != 0) {
                v3 = sub_144f3aef0(v2);
                if (v3 != 0) {
                    sub_145478af0(((void *)(v3 + 16)), 166, *(uint32_u *)&g_14abbef40);
                }
            }
        }
    }
    sub_140d27cf0(((struct class_14626b050 *)(this)), a2);
    return 7;
}
