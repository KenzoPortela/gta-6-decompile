#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_141d65280.h"
#include "americas/src/sub_story/game/renderer/renderer_140180fe0.h"
#include "americas/src/sub_story/game/control/control_1402c03c0.h"
#include "americas/src/sub_story/game/audio/audio_145ea8ae0.h"

void sub_141d65280(struct s_141d65280_0 *a1, uint64_t a2)
{
    uint64_t v1, v2, v3, v4, v6, v7, v8, v10, v12;
    struct class_14663bde0 *v5;
    struct class_14663bde0 *v9;
    struct class_14663bde0 *v11;
    uint32_t local_1c;

    v1 = a1->f0x10_64;
    if (a1->f0x8_64 > a2) {
        if (v1 >> 1 > a2) {
            sub_145ea8ae0(a1, a2);
        }
    } else {
        if (__builtin_expect(!!(v1 >= a2), 1)) {
            a1->f0x8_64 = a2;
            return;
        }
        v2 = (a2 >> 2) + a2;
        if (v1 == v2) {
            a1->f0x8_64 = a2;
            return;
        }
        if (__builtin_expect(!!(v2 == 0), 0)) {
            v3 = a1->f0x0_64;
            if (v3 == 0) {
                v4 = 0;
                a1->f0x10_64 = v4;
                a1->f0x8_64 = a2;
                return;
            }
            v5 = *(ptr_u *)&g_14abcc310;
            v5->vt->vf12__purecall(v5, v3);
            v6 = 0;
            v7 = 0;
            a1->f0x0_64 = v6;
        } else {
            v8 = a1->f0x0_64;
            v7 = (v2 + 3) & 0xfffffffffffffffc;
            if (v8 == 0) {
                local_1c = 2;
                v9 = *(ptr_u *)&g_14abcc310;
                v10 = v9->vt->vf10__purecall(v9, v7, &local_1c);
                a1->f0x0_64 = v10;
            } else {
                v11 = *(ptr_u *)&g_14abcc310;
                v12 = v11->vt->vf11__purecall(v11, v8, v7);
                a1->f0x0_64 = v12;
            }
        }
        a1->f0x10_64 = v7;
    }
    a1->f0x8_64 = a2;
    return;
}
