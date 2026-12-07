#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/camera/camera_1447731b0.h"
#include "americas/src/sub_story/game/system/system_140018ce0.h"
#include "americas/src/sub_story/game/camera/camera_14001cc30.h"
#include "americas/src/sub_story/game/camera/camera_1401379f0.h"

void sub_1447731b0(struct s_1447731b0_0 *a1, uint32_t a2)
{
    void *v1, *v2;
    uint64_t v3;

    if ((int32_t)a1->f0x0_32 >= (int32_t)a2) {
        return;
    }
    v1 = (void *)a1 + 16;
    v2 = (void *)a1->f0x8_64;
    if (v1 != v2) {
        sub_140018ce0(v2);
    }
    a1->f0x8_64 = (uint64_t)v1;
    a1->f0x0_32 = 8;
    if (a2 >= 9) {
        v3 = sub_1401379f0((int64_t)(int32_t)a2 << 3);
        a1->f0x8_64 = v3;
        if (v3 == 0) {
            a1->f0x8_64 = (uint64_t)v1;
        }
    }
    a1->f0x0_32 = a2;
    return;
}
