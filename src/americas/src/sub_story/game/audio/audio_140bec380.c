#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_140bec380.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_14000a040.h"
#include "americas/src/sub_story/game/physics/physics_1400535c0.h"
#include "americas/src/sub_story/game/camera/camera_1407e0d30.h"
#include "americas/src/sub_story/game/script/script_14093de70.h"
#include "americas/src/sub_story/game/renderer/renderer_14096a440.h"
#include "americas/src/sub_story/game/peds/peds_140e28840.h"
#include "americas/src/sub_story/game/camera/camera_141c97ae0.h"
#include "americas/src/sub_story/game/vfx/vfx_141f7ca70.h"
#include "americas/src/sub_story/game/vfx/vfx_141f7cb60.h"
#include "americas/src/sub_story/game/peds/peds_1424aebc0.h"
#include "americas/src/sub_story/game/audio/audio_144e58ce0.h"
#include "americas/src/sub_story/game/renderer/renderer_145cadb80.h"

int8_t sub_140bec380(struct s_140bec380_0 *a1)
{
    struct s_140bec380_32 *v1;
    uint32_t local_14;

    v1 = (struct s_140bec380_32 *)a1->f0x40_64;
    if (v1 != NULL) {
        VCALL(v1, 1)(v1, &local_14);
        if (local_14 == 0x315c384c) {
            sub_140bec3c0(a1->f0x40_64);
            return 1;
        }
    }
    return 0;
}

void sub_140bec3c0(struct s_140bec3c0_0 *a1)
{
    struct s_140bec3c0_32 *v1;
    uint64_t v2;
    uint32_t v3;
    float v4, v5;
    uint8_t local_28[12];
    uint64_t local_18;

    v1 = (struct s_140bec3c0_32 *)a1->f0x68_64;
    if (v1 == NULL) {
        return;
    }
    if ((uint8_t)sub_144e59120(v1->f0x9c_32) != 0) {
        return;
    }
    if (a1->f0x83_8 == 1) {
        if ((uint8_t)sub_14093de70(a1) == 0) goto L_b4;
    }
    sub_145cadb80(a1);
    a1->f0x83_8 = 1;
L_b4:
    sub_140e29260(&local_18, a1->f0x68_64);
    v2 = local_18;
    sub_1424b1a10(a1, v2);
    *(uint32_u *)&local_28[8] = 0;
    if ((uint8_t)sub_1424b1a90(a1->f0x68_64, v2, local_28) != 0) {
        v3 = *(uint32_u *)&local_28[8];
        if (v3 != a1->f0x640_32) {
            sub_1424b1b40(a1, v3);
        }
    }
    v4 = a1->f0x7c_f32;
    if (v4 > 0.0f) {
        v5 = v4 - *(float_u *)&g_14abbef4c;
        a1->f0x7c_f32 = v5;
        if (0.0f >= v5) {
            sub_141c97ae0(a1, 5);
            a1->f0x7c_32 = 0xbf800000;
        }
    }
    sub_14096a440(a1);
    sub_141f7ca70(a1);
    sub_141f7cb60(a1);
    sub_1424b1bd0(a1);
    sub_1407e0d30(a1);
    return;
}
