#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/animation/animation_145756ed0.h"
#include "americas/src/sub_story/game/audio/audio_140014c50.h"
#include "americas/src/sub_story/game/renderer/renderer_140180fe0.h"

void sub_145756ed0(struct s_145756ed0_0 *a1, void *a2, uint64_t a3)
{
    uint64_t v1, v2, v3, v5;
    struct class_14663bde0 *v4;
    struct class_14663bde0 *v6;
    uint32_t local_14;

    if (a1->f0x10_64 == a3) {
        return;
    }
    v1 = a1->f0x0_64;
    v2 = ((a3 > 8 ? a3 : 8) + 7) & 0xfffffffffffffff8;
    v3 = (v2 << 7) + (v2 << 3);
    if (__builtin_expect(!!(v1 == 0), 0)) {
        local_14 = 67;
        v4 = *(ptr_u *)&g_14abcc310;
        v5 = v4->vt->vf14__purecall(v4, a2, v3, &local_14);
    } else {
        v6 = *(ptr_u *)&g_14abcc310;
        v5 = v6->vt->vf11__purecall(v6, v1, v3);
    }
    a1->f0x0_64 = v5;
    a1->f0x10_64 = v2;
    return;
}
