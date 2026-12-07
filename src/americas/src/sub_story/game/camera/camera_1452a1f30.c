#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/camera/camera_1452a1f30.h"
#include "americas/src/sub_story/game/control/control_14001a900.h"
#include "americas/src/sub_story/game/camera/camera_14001cc30.h"
#include "americas/src/sub_story/game/audio/audio_1400720b0.h"
#include "americas/src/sub_story/game/audio/audio_141cd2cc0.h"
#include "americas/src/sub_story/game/camera/camera_1452a1bf0.h"

uint64_t sub_1452a1f30(struct s_1452a1f40_0 *a1, uint32_t a2, uint32_t a3)
{
    return sub_1452a1f40(a1, a2, a3);
}

uint64_t sub_1452a1f40(struct s_1452a1f40_0 *a1, uint32_t a2, uint32_t a3)
{
    int32_t v1;
    struct s_1452a1f40_33 *v2;
    struct s_1452a1f40_34 *v3;
    struct s_1452a1f40_32 *v4;
    uint32_t v5;

    v1 = a1->f0x44_32;
    if (v1 < 1) {
        return 0;
    }
    if (v1 != 1) {
        v2 = (struct s_1452a1f40_33 *)a1->f0x0_64;
        v3 = (struct s_1452a1f40_34 *)sub_1452a1bf0(v2->f0x38_32, v2->f0x40_64, a2, (uint16_t)a3);
        if (v3 != NULL) {
            return v3->f0x18_64 == (uint64_t)a1 ? (uint64_t)v3 : 0;
        }
    } else {
        v4 = *(ptr_u *)a1->f0x48_64;
        v5 = v4->f0x10_32;
        if (__builtin_expect(!!(v5 == 0x7fffffff), 0)) {
            if (__builtin_expect(!!(a2 == 0x7fffffff), 0)) {
                return (uint64_t)v4;
            }
        } else if (v5 == a2 && v4->f0x14_32 == a3) {
            return (uint64_t)v4;
        }
    }
    return 0;
}
