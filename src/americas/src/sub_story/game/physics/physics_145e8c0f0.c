#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_145e8c0f0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/system/system_140007b80.h"
#include "americas/src/sub_story/game/audio/audio_14007a980.h"
#include "americas/src/sub_story/game/renderer/renderer_1401035a0.h"
#include "americas/src/sub_story/game/peds/peds_1401eb240.h"
#include "americas/src/sub_story/game/audio/audio_141079700.h"
#include "americas/src/sub_story/game/camera/camera_1450e1520.h"
#include "americas/src/sub_story/game/peds/peds_14526e340.h"

int8_t sub_145e8c0f0(struct s_145e8c0f0_0 *a1, struct s_141079700_0 *a2)
{
    uint64_t v1, v2, v7, v8;
    struct s_145e8c0f0_32 *v3;
    struct s_145e8c0f0_33 *v4;
    struct s_145e8c0f0_34 *v5, *v6;
    uint8_t local_18[16];

    v1 = a1->f0x0_64;
    v2 = a1->f0x8_64;
    *(uint64_u *)local_18 = v1;
    *(uint64_u *)&local_18[8] = v2;
    if (v1 == 0) {
        sub_141079700(a2, *(uint64_u *)&g_14abb6900, *(uint64_u *)&g_14abb6908);
        return 0;
    }
    v3 = (struct s_145e8c0f0_32 *)sub_14526e340(local_18);
    if (v3 != NULL) {
        v4 = (struct s_145e8c0f0_33 *)sub_1450e1520(v3->f0x9c_32);
        if (v4 != NULL) {
            v5 = (struct s_145e8c0f0_34 *)v4->f0x88_64;
            v6 = v5 != NULL ? v5 : (struct s_145e8c0f0_34 *)&g_14abb6900;
            v7 = v6->f0x0_64;
            v8 = v6->f0x8_64;
            if (((v8 != 0) & (v7 != 0)) == 1) {
                sub_141079700(a2, v7, v8);
                return 1;
            }
        }
    }
    sub_141079700(a2, *(uint64_u *)&g_14abb6900, *(uint64_u *)&g_14abb6908);
    return 0;
}
