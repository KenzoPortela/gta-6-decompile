#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_1420336a0.h"
#include "americas/src/sub_story/game/peds/peds_140003a10.h"
#include "americas/src/sub_story/game/animation/animation_14003b530.h"
#include "americas/src/sub_story/game/renderer/renderer_1400aea90.h"
#include "americas/src/sub_story/game/camera/camera_1400bf270.h"
#include "americas/src/sub_story/game/audio/audio_1404f7c50.h"
#include "americas/src/sub_story/game/renderer/renderer_144f37d50.h"

int8_t sub_1420336a0(struct s_1420336a0_0 *a1)
{
    struct s_1420336a0_32 *v1;
    uint32_t v2;
    void *v3;
    struct s_1420336a0_33 *v4;

    v1 = (struct s_1420336a0_32 *)sub_144f37d50(a1->f0x54_32, a1->f0x58_32);
    if (v1 == NULL) {
        return 0;
    }
    v2 = v1->f0x58_32;
    if ((~v2 & 0x3fffff) == 0) {
        return 0;
    }
    v3 = *(ptr_u *)sub_14003b530(&g_14abcc4b8, v2);
    if (__builtin_expect(!!(v3 != NULL), 0)) {
        v4 = *(ptr_u *)v3;
        if (v4 != NULL) {
            if ((v4->f0x8_8 & 1) != 0) {
                return 1;
            }
        }
    }
    return 0;
}
