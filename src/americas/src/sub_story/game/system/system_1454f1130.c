#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_1454f1130.h"
#include "americas/src/sub_story/game/audio/audio_1400095e0.h"
#include "americas/src/sub_story/game/physics/physics_140066af0.h"
#include "americas/src/sub_story/game/control/control_140d04d10.h"
#include "americas/src/sub_story/game/audio/audio_14364d7e0.h"
#include "americas/src/sub_story/game/renderer/renderer_1455c08a0.h"

void sub_1454f1130(struct s_1454f1130_0 *a1, struct s_1454f1130_1 *a2)
{
    uint32_t v1, v9, v10;
    void *v2, *v4, *v8;
    uint64_t v3, v6, v7;
    struct s_1454f1130_32 *v5, *v11;

    v1 = a2->f0x4_32;
    if (__builtin_expect(!!(v1 == 0), 1)) {
        return;
    }
    v2 = (void *)a2->f0x8_64;
    v3 = (uint64_t)v1 << 3;
    v4 = v2 + v3;
    for (;;) {
        v5 = *(ptr_u *)v2;
        if (v5 == NULL) goto continue_b5;
        v6 = a1->f0x8_64;
        v7 = *(uint64_u *)(v5->f0x0_64 + 88);
        if (v7 != (uint64_t)class_1465d8f10__vf11) {
            if (((uint8_t (*)(FD_ANYARGS))((fn_t)v7))(v5, v6)   != 0) break;
        } else if (v5->f0x8_64 == v6) break;
    continue_b5:
        if (v3 == 8) {
            v2 = v4;
            break;
        }
        v2 = v2 + 8;
        v3 = v3 - 8;
    }
    v8 = (void *)a2->f0x8_64;
    v9 = a2->f0x4_32;
    if ((uint64_t)v2 == (uint64_t)v8 + ((uint64_t)v9 << 3)) {
        if (v9 == 0) {
            return;
        }
        v10 = a1->f0x0_32;
        do {
            v11 = *(ptr_u *)v8;
            if (v11 != NULL && v11->f0x18_32 == v10) {
                a1->f0x10_64 = (uint64_t)v11;
                return;
            }
            v8 = v8 + 8;
        } while (v8 != v2);
        return;
    }
    v11 = *(ptr_u *)v2;
    a1->f0x10_64 = (uint64_t)v11;
    return;
}
