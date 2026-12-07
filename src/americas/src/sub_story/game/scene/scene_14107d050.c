#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_14107d050.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/audio/audio_1400095a0.h"
#include "americas/src/sub_story/game/camera/camera_140014c20.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/audio/audio_140086830.h"
#include "americas/src/sub_story/game/peds/peds_1400c7c00.h"
#include "americas/src/sub_story/game/peds/peds_1402150f0.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"
#include "americas/src/sub_story/game/system/system_14536b330.h"
#include "americas/src/sub_story/game/renderer/renderer_14536b340.h"

void sub_14107d050(struct s_14107d050_0 *a1, uint32_t a2, struct s_14107d050_2 *a3)
{
    struct s_14107d050_32 *v1;
    struct s_14107d0b0_0 *v2;

    v1 = *(ptr_u *)&g_14a9b1b48;
    a3->f0x0_32 = 4;
    a3->f0x4_64 = 0x3f40000000000000;
    v2 = (struct s_14107d0b0_0 *)sub_14536b330(v1->f0x28_64, a2);
    if (v2 == NULL) {
        return;
    }
    sub_14107d0b0(v2, a3, a1->f0x8_64); return;
}

void sub_14107d0b0(struct s_14107d0b0_0 *a1, struct s_14107d0b0_1 *a2, uint64_t a3)
{
    void *v1;
    struct s_14107d0b0_32 *v2;
    uint32_t v3;

    v1 = (void *)a1 + 32;
    sub_140004b40(v1);
    a2->f0x0_32 = 4;
    a2->f0x4_64 = 0x3f40000000000000;
    v2 = (struct s_14107d0b0_32 *)sub_14536b340(a1->f0xc_32, a1->f0x10_64, a3);
    if (v2 != NULL) {
        v3 = v2->f0x8_32;
        if (((((uint8_t)v3 & 0x14) != 0) | ((v3 & 0x41) == 1)) == 0) {
            a2->f0x0_32 = 3;
        }
        v2->f0x8_32 = v3 & 0xffffffbf;
    }
    sub_144d9dab0(v1); return;
}
