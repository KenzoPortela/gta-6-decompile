#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/control/control_145f1bf90.h"
#include "americas/src/sub_story/game/audio/audio_140014c50.h"
#include "americas/src/sub_story/game/renderer/renderer_140180fe0.h"

void sub_145f1bf90(struct s_145f1bf90_0 *a1, void *a2, uint64_t a3)
{
    uint64_t v1, v2, v4, v5, v6;
    struct class_14663bde0 *v3;
    struct class_14663bde0 *v7;
    struct class_14663bde0 *v8;
    uint32_t local_14;

    if (a1->f0x10_64 == a3) {
        return;
    }
    if (__builtin_expect(!!(a3 == 0), 0)) {
        v1 = a1->f0x0_64;
        if (v1 == 0) {
            v2 = 0;
            a1->f0x10_64 = v2;
            return;
        }
        v3 = *(ptr_u *)&g_14abcc310;
        v3->vt->vf12__purecall(v3, v1);
        v4 = 0;
        v2 = 0;
    } else {
        v2 = (a3 + 3) & 0xfffffffffffffffc;
        v5 = a1->f0x0_64;
        v6 = v2 << 6;
        if (__builtin_expect(!!(v5 == 0), 0)) {
            local_14 = 333;
            v7 = *(ptr_u *)&g_14abcc310;
            v4 = v7->vt->vf14__purecall(v7, a2, v6, &local_14);
        } else {
            v8 = *(ptr_u *)&g_14abcc310;
            v4 = v8->vt->vf11__purecall(v8, v5, v6);
        }
    }
    a1->f0x0_64 = v4;
    a1->f0x10_64 = v2;
    return;
}
