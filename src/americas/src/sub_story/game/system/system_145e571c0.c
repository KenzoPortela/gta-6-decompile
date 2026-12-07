#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_145e571c0.h"
#include "americas/src/sub_story/game/renderer/renderer_140180fe0.h"
#include "americas/src/sub_story/game/renderer/renderer_1406feaa0.h"

void sub_145e571c0(struct s_145e571c0_0 *a1, void *a2, uint64_t a3)
{
    uint64_t v1, v2, v4, v5;
    struct class_14663bde0 *v3;
    struct class_14663bde0 *v6;
    struct class_14663bde0 *v7;
    uint32_t local_14;

    if (a1->f0x10_64 == a3) {
        return;
    }
    if (__builtin_expect(!!(a3 == 0), 0)) {
        v1 = a1->f0x0_64;
        if (__builtin_expect(!!(v1 == 0), 1)) {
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
        if (__builtin_expect(!!(v5 == 0), 0)) {
            local_14 = 2;
            v6 = *(ptr_u *)&g_14abcc310;
            v4 = v6->vt->vf14__purecall(v6, a2, v2, &local_14);
        } else {
            v7 = *(ptr_u *)&g_14abcc310;
            v4 = v7->vt->vf11__purecall(v7, v5, v2);
        }
    }
    a1->f0x0_64 = v4;
    a1->f0x10_64 = v2;
    return;
}
