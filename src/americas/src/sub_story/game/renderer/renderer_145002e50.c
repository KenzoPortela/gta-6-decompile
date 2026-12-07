#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_145002e50.h"
#include "americas/src/sub_story/game/vehicles/vehicles_14008e720.h"
#include "americas/src/sub_story/game/camera/camera_14037ffb0.h"
#include "americas/src/sub_story/game/audio/audio_144fc2d80.h"
#include "americas/src/sub_story/game/renderer/renderer_145002ec0.h"

int8_t sub_145002e50(struct s_145002e50_0 *a1)
{
    struct s_145002e50_32 *v1;
    uint64_t v2;

    v1 = (struct s_145002e50_32 *)sub_145002ec0(a1);
    if ((uint8_t)(uint64_t)v1 == 0) {
        return (int8_t)a1->f0x340_8 > -1;
    }
    v1 = (struct s_145002e50_32 *)a1->f0x3a8_64;
    if (v1 == NULL) {
        if ((a1->f0x349_8 & 0x20) != 0) {
            return (int8_t)a1->f0x340_8 > -1;
        }
    } else {
        if ((v1->f0x1a2_8 & 0x20) != 0 || (a1->f0x349_8 & 0x20) != 0) {
            return (int8_t)a1->f0x340_8 > -1;
        }
        if ((int32_t)v1->f0x1d4_32 >= 0) {
            v2 = sub_144fc30b0(((uint64_t)a1 & 0xffffffffffffff00) | v1->f0x1d8_8);
            return (uint8_t)v2 ^ 1;
        }
    }
    return 0;
}
