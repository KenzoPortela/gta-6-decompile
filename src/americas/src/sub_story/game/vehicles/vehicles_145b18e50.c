#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vehicles/vehicles_145b18e50.h"
#include "americas/src/sub_story/game/control/control_1402bc2a0.h"
#include "americas/src/sub_story/game/audio/audio_140adf130.h"
#include "americas/src/sub_story/game/renderer/renderer_140b6a680.h"
#include "americas/src/sub_story/game/control/control_140d04d10.h"
#include "americas/src/sub_story/3rdparty/scaleform/setChildIndex.h"
#include "americas/src/sub_story/game/renderer/renderer_144d4f350.h"

void sub_145b18e50(uint64_t a1, struct s_145b18e50_1 *a2, struct s_145b18e50_2 *a3, uint64_t a4, uint64_t a5, uint64_t a6)
{
    struct s_145b18e50_32 *v1;

    v1 = (struct s_145b18e50_32 *)a6;
    if (__builtin_expect(!!(a2->f0xb8_8 != 0), 0)) {
        return;
    }
    sub_145b18e70(a3->f0x10_64, v1->f0x10_64); return;
}

void sub_145b18e70(struct s_145b18e70_0 *a1, struct s_145b18e70_1 *a2)
{
    struct s_140eb5ca0_1 *v1;

    if (__builtin_expect(!!(a2 == NULL), 0)) {
        v1 = NULL;
    } else {
        v1 = (struct s_140eb5ca0_1 *)a2->f0x88_64;
        if (__builtin_expect(!!(v1 == NULL), 0)) {
            VCALL(a2, 27)(a2);
            v1 = (struct s_140eb5ca0_1 *)a2->f0x88_64;
        }
    }
    sub_140eb5ca0(a1->f0x88_64, v1, 1); return;
}
