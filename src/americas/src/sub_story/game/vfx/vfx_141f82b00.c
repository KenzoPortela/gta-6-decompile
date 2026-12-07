#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vfx/vfx_141f82b00.h"
#include "americas/src/sub_story/game/audio/audio_14003c8e0.h"
#include "americas/src/sub_story/game/physics/physics_1400c2400.h"
#include "americas/src/sub_story/game/physics/physics_14017df60.h"
#include "americas/src/sub_story/game/streaming/streaming_1401c2540.h"
#include "americas/src/sub_story/game/camera/camera_144dd7660.h"

int8_t sub_141f82b00(struct s_141f82b00_0 *a1, struct s_141f82b00_1 *a2)
{
    struct class_14651c7e0 *v1;
    uint64_t v2, v3, v4;

    if (((a1 == NULL) | (a2 == NULL)) != 0 || a1->f0x30_8 != 3) {
        return 0;
    }
    v1 = *(ptr_u *)&g_14a9b33c0;
    v2 = ((uint64_t)a2->f0xc_32 << 32) | a2->f0x1c_32;
    v3 = v1->f0x10_64 & v2;
    if (v3 >= v1->f0x18_32) {
        v3 = 0;
    }
    if ((uint8_t)sub_144dd7660(*(uint32_u *)(v1->f0x20_64 + v1->f0x1c_32 * v3 + 64), 4) == 0) {
        v4 = v1->vt->vf13(v1, v2, 0xf534a97e);
        return (uint8_t)v4 ^ 1;
    }
    return 0;
}
