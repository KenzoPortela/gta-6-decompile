#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_145457e60.h"
#include "americas/src/sub_story/game/streaming/streaming_1400f7440.h"
#include "americas/src/sub_story/game/scene/scene_140a790c0.h"

void class_1463df010::vf4(uint64_t a2)
{
    uint32_t v1;
    void *v2;
    uint64_t v3, v4, v6;
    struct class_1463e2240 *v5;
    struct class_1463e2310 *v7;

    v1 = this->f0x2c_32;
    if (v1 == 0) {
        return;
    }
    v2 = (void *)this->f0x30_64;
    v3 = (uint64_t)v1 << 3;
    v4 = 0;
    do {
        v5 = ((struct class_1463e2240 *)(*(ptr_u *)(((char *)(v2)) + v4)));
        if (v5 == NULL) goto continue_b8;
        v6 = (uint64_t)v5->vt->vf4;
        if (__builtin_expect(!!(v6 == (uint64_t)sub_140a79160), 0)) {
            v7 = (struct class_1463e2310 *)sub_140a79160(v5);
        } else if (v6 == (uint64_t)class_1463e2240__vf4) {
            v7 = (struct class_1463e2310 *)class_1463e2240__vf4(v5);
        } else {
            v7 = (struct class_1463e2310 *)((fn_t)v6)(v5);
        }
        if (v7 != NULL) {
            v7->f0x1a_8 = 1;
        }
    continue_b8:
        v4 = v4 + 8;
    } while (v3 != v4);
    return;
}
