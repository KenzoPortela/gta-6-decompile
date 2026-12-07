#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_140ce46e0.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/audio/audio_140065f80.h"
#include "americas/src/sub_story/game/audio/audio_14007a980.h"
#include "americas/src/sub_story/game/renderer/renderer_140ce4730.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f96a30.h"

int32_t class_146479c70__vf2(uint64_t a1, struct s_140ce46e0_1 *a2)
{
    struct s_140ce46e0_32 *v1;
    uint32_t v2;
    uint64_t v3, v6;
    struct s_140ce46e0_33 *v4;
    int32_t v5;

    v1 = (struct s_140ce46e0_32 *)sub_144f96a30(a2->f0x88_64);
    if (v1 == NULL) {
        v2 = 0;
    } else {
        v3 = sub_140ce4730(v1, v1->f0x54_32);
        v4 = *(ptr_u *)&g_149fefb28;
        v5 = (uint32_t)v3 + 1;
        if (v4 == NULL) {
            v6 = 0;
        } else {
            v6 = v4->f0x14_32;
        }
        v2 = (v6 & 0xffffffffffffff00) | (uint8_t)(v5 < (int32_t)v6);
    }
    return v2;
}
