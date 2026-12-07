#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_145cc5bc0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/text/text_1408866d0.h"
#include "americas/src/sub_story/game/peds/peds_140ba9370.h"
#include "americas/src/sub_story/game/streaming/streaming_140c5ed00.h"
#include "americas/src/sub_story/game/renderer/renderer_140d27cf0.h"
#include "americas/src/sub_story/game/system/system_141460120.h"
#include "americas/src/sub_story/game/audio/audio_141544af0.h"
#include "americas/src/sub_story/game/text/text_14195f600.h"
#include "americas/src/sub_story/game/audio/audio_141f9c7e0.h"
#include "americas/src/sub_story/game/task/ai_144ef6160.h"
#include "americas/src/sub_story/game/task/ai_144f3aef0.h"
#include "americas/src/sub_story/game/task/ai_145245780.h"
#include "americas/src/sub_story/game/peds/peds_1454387b0.h"
#include "americas/src/sub_story/game/peds/peds_145478af0.h"

int32_t class_14626fc80::vf97(struct s_1400016d0_33 *a2)
{
    struct s_145cc5bc0_32 *v1;
    struct s_145cc5bc0_33 *v2;
    struct s_145cc5bc0_34 *v3;
    uint32_t v4;
    uint64_t v5;

    v1 = (struct s_145cc5bc0_32 *)sub_145245780(((struct class_14626b050 *)(this)));
    if ((void *)v1 == a2) {
        sub_140d27cf0(((struct class_14626b050 *)(this)), a2);
        return 7;
    }
    v2 = (struct s_145cc5bc0_33 *)sub_1408866d0(this);
    if (v2 == NULL) {
        sub_140d27cf0(((struct class_14626b050 *)(this)), a2);
        return 7;
    }
    if (v1 != NULL) {
        if ((uint8_t)sub_1454387b0(v1->f0x9c_32) != 0) {
            if ((uint8_t)sub_144ef6160(a2) != 0) {
                if ((uint8_t)sub_144ef6160(v2) != 0) {
                    if ((int32_t)sub_140baa060(v1) <= 2) {
                        v3 = (struct s_145cc5bc0_34 *)sub_141460980(a2->f0x9c_32);
                        if (v3 != NULL) {
                            sub_14195f600(v3->f0x14_32, 34, 0);
                        }
                    }
                }
            }
        }
    }
    if ((void *)v2 != a2) {
        v4 = a2->f0x9c_32;
        v5 = sub_144f3aef0(v4);
        if (v5 != 0) {
            if ((uint8_t)sub_140c60f00(v4, v2->f0x9c_32) != 0) {
                sub_145478af0(((void *)(v5 + 16)), 167, *(uint32_u *)&g_14abbef40);
            }
        }
    }
    sub_141544af0(a2, ((struct s_1400016d0_33 *)(this->vt->vf62(this))), 0, 0);
    sub_140d27cf0(((struct class_14626b050 *)(this)), a2);
    return 7;
}
