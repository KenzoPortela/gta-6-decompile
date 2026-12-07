#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/control/control_14571a160.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/camera/camera_1401167b0.h"
#include "americas/src/sub_story/game/audio/audio_140321750.h"
#include "americas/src/sub_story/game/vfx/vfx_140521ee0.h"
#include "americas/src/sub_story/game/task/ai_1433c6b30.h"

void sub_14571a160(struct class_1463fc300 *a1)
{
    struct class_1465b24e0 *v1;
    uint64_t v2, v4, v5, v6;
    void *v3;
    uint8_t local_90[15];
    uint8_t local_81[89];

    v1 = (struct class_1465b24e0 *)a1->f0x768_64;
    if (__builtin_expect(!!(v1 == NULL), 1)) {
        a1->f0x9d4_32 = 0xbf800000;
        return;
    }
    v2 = (uint64_t)local_81 & 0xfffffffffffffff0;
    if (v2 != 0) {
        *(ptr_u *)v2 = a1;
    }
    v3 = (void *)v1 + 528;
    *(ptr_u *)&local_81[65] = (void *)sub_1433c9210;
    *(ptr_u *)&local_81[73] = (void *)sub_1401167b0;
    *(ptr_u *)&local_81[81] = (void *)sub_140004380;
    if ((void *)v3 == local_90) {
        v4 = (uint64_t)sub_140004380;
    } else {
        v5 = v1->f0x270_64;
        if (v5 == 0) {
            v6 = (uint64_t)sub_1401167b0;
            ((fn_t)v6)(v3, v2);
        } else {
            ((fn_t)v5)(v3);
            v6 = *(uint64_u *)&local_81[73];
            if (v6 != 0) {
                ((fn_t)v6)(v3, v2);
            }
        }
        v1->f0x260_64 = *(uint64_u *)&local_81[65];
        v1->f0x268_64 = v6;
        v4 = *(uint64_u *)&local_81[81];
        v1->f0x270_64 = v4;
        if (v4 == 0) {
            a1->f0x9d4_32 = 0xbf800000;
            return;
        }
    }
    ((fn_t)v4)(v2);
    a1->f0x9d4_32 = 0xbf800000;
    return;
}
