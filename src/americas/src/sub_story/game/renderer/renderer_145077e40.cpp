#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_145077e40.h"
#include "americas/src/sub_story/game/camera/camera_14001cc30.h"
#include "americas/src/sub_story/game/audio/audio_14010feb0.h"
#include "americas/src/sub_story/game/peds/peds_1401b3540.h"
#include "americas/src/sub_story/game/task/ai_1404c2f00.h"
#include "americas/src/sub_story/game/audio/audio_144e96700.h"
#include "americas/src/sub_story/game/renderer/renderer_144fab520.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144fc99c0.h"
#include "americas/src/sub_story/game/renderer/renderer_145077c80.h"

void sub_145077e40(struct s_145077e40_0 *a1, struct s_145077e40_1 *a2)
{
    uint32_t v1;
    struct s_145077e40_32 *v2, *v3;
    uint8_t local_24[4];

    if (a2->f0x0_32 == 4) {
        return;
    }
    v1 = a2->f0x4_32;
    if (v1 != 1) {
        if (v1 != 0) {
            return;
        }
        v2 = (struct s_145077e40_32 *)sub_144e96700(((struct s_141035750_0 *)(&g_149fee350)));
        if (v2 == NULL) {
            v2 = (struct s_145077e40_32 *)sub_144fac3c0(((struct class_1461ecb50 *)(sub_144fc99c0(0, 0))), 16, 16);
            if (v2 != NULL) {
                ((struct class_1465e60a0 *)((struct class_1465e60a0 *)v2))->ctor(a2->f0x0_32);
            }
        } else {
            ((struct class_1465e60a0 *)((struct class_1465e60a0 *)v2))->ctor(a2->f0x0_32);
        }
    } else {
        v2 = (struct s_145077e40_32 *)sub_144e96700(((struct s_141035750_0 *)(&g_149fee368)));
        if (v2 == NULL) {
            v2 = (struct s_145077e40_32 *)sub_144fac3c0(((struct class_1461ecb50 *)(sub_144fc99c0(0, 0))), 32, 16);
            if (v2 == NULL) goto L_b5;
        }
        sub_145077d90(local_24, a2->f0xc_32, a2->f0x10_32);
        ((struct class_1465e60e0 *)((struct class_1465e60e0 *)v2))->ctor(a2->f0x0_32, a2->f0x8_32, local_24);
    }
L_b5:
    v3 = (struct s_145077e40_32 *)a1->f0x38_64;
    if (v3 != NULL) {
        VCALL(v3, 0)(v3, 1);
    }
    a1->f0x38_64 = (uint64_t)v2;
    return;
}
