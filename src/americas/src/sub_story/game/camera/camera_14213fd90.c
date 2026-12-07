#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/camera/camera_14213fd90.h"
#include "americas/src/sub_story/game/physics/physics_140051d40.h"
#include "americas/src/sub_story/game/audio/audio_14007a980.h"
#include "americas/src/sub_story/game/renderer/renderer_1400aea90.h"
#include "americas/src/sub_story/game/system/system_141091410.h"
#include "americas/src/sub_story/game/peds/peds_14121da50.h"
#include "americas/src/sub_story/game/network/network_144f514d0.h"
#include "americas/src/sub_story/game/scene/scene_1450d8ed0.h"

int8_t sub_14213fd90(uint8_t a1, uint32_t a2, struct s_14213fd90_2 *a3)
{
    struct s_14213fd90_32 *v1;
    struct s_14213fd90_33 *v2;
    uint32_t v3, v4, v5, v6, v7, v8, v9, v10;
    uint32_t local_24;

    if (a1 != 4 || a3 == NULL) {
        return 0;
    }
    if (a3->f0x30_8 != 2) {
        return 0;
    }
    v1 = (struct s_14213fd90_32 *)sub_144f516d0(a3->f0x9c_32);
    v2 = (struct s_14213fd90_33 *)sub_1450d94f0(a2);
    if (((v1 == NULL) | (v2 == NULL)) != 0) {
        return 0;
    }
    if ((uint8_t)sub_14121da50(v1, 0) != 0) {
        v3 = v1->f0x80_32;
        sub_141091660(&g_14abcc4b8, &local_24, v2->f0x54_32);
        if (v3 == local_24) {
            return 1;
        }
    }
    if ((uint8_t)sub_14121da50(v1, 1) != 0) {
        v4 = v1->f0xf0_32;
        sub_141091660(&g_14abcc4b8, &local_24, v2->f0x54_32);
        if (v4 == local_24) {
            return 1;
        }
    }
    if ((uint8_t)sub_14121da50(v1, 2) != 0) {
        v5 = v1->f0x160_32;
        sub_141091660(&g_14abcc4b8, &local_24, v2->f0x54_32);
        if (v5 == local_24) {
            return 1;
        }
    }
    if ((uint8_t)sub_14121da50(v1, 3) != 0) {
        v6 = v1->f0x1d0_32;
        sub_141091660(&g_14abcc4b8, &local_24, v2->f0x54_32);
        if (v6 == local_24) {
            return 1;
        }
    }
    if ((uint8_t)sub_14121da50(v1, 4) != 0) {
        v7 = v1->f0x240_32;
        sub_141091660(&g_14abcc4b8, &local_24, v2->f0x54_32);
        if (v7 == local_24) {
            return 1;
        }
    }
    if ((uint8_t)sub_14121da50(v1, 5) != 0) {
        v8 = v1->f0x2b0_32;
        sub_141091660(&g_14abcc4b8, &local_24, v2->f0x54_32);
        if (v8 == local_24) {
            return 1;
        }
    }
    if ((uint8_t)sub_14121da50(v1, 6) != 0) {
        v9 = v1->f0x320_32;
        sub_141091660(&g_14abcc4b8, &local_24, v2->f0x54_32);
        if (v9 == local_24) {
            return 1;
        }
    }
    if ((uint8_t)sub_14121da50(v1, 7) != 0) {
        v10 = v1->f0x390_32;
        sub_141091660(&g_14abcc4b8, &local_24, v2->f0x54_32);
        if (v10 == local_24) {
            return 1;
        }
    }
    return 0;
}
