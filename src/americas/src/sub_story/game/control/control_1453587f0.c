#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/control/control_1453587f0.h"
#include "americas/src/sub_story/game/streaming/streaming_140005420.h"
#include "americas/src/sub_story/game/physics/physics_1400f0e10.h"
#include "americas/src/sub_story/game/camera/camera_1401881b0.h"
#include "americas/src/sub_story/game/network/network_140657760.h"
#include "americas/src/sub_story/game/physics/physics_140657880.h"
#include "americas/src/sub_story/game/physics/physics_1406578a0.h"

void sub_1453587f0(struct s_1453587f0_0 *a1, uint32_t a2)
{
    int32_t v1;
    uint64_t v2;
    uint8_t v3;
    uint64_t local_28;

    v1 = a1->f0x90_32;
    sub_1453588a0(a1->f0x48_64, &local_28);
    v2 = local_28;
    if (v2 == 0) {
        return;
    }
    v3 = a1->f0x88_64;
    if ((v3 & 8) != 0) {
        if ((v1 >> (a2 & 0x1f)) & 1) {
            sub_140657ef0(a1, v2, a2);
            v3 = a1->f0x88_64;
        }
    }
    if ((v3 & 0x10) != 0 && ((v1 >> ((uint8_t)a2 & 0x1f)) & 0x200) != 0) {
        sub_1453588c0(a1, v2, a2);
        v3 = a1->f0x88_64;
    }
    if ((v3 & 0x20) != 0) {
        if ((v1 >> ((uint8_t)a2 & 0x1f) >> 18) & 1) {
            sub_140657880(a1); return;
        }
    }
    return;
}

uint64_t sub_1453588a0(struct s_1453588a0_0 *a1, void *a2)
{
    uint64_t v1;

    if (__builtin_expect(!!(a1 == NULL), 0)) {
        *(uint64_u *)a2 = 0;
        return 0;
    }
    v1 = a1->f0x30_64;
    *(uint64_u *)a2 = v1;
    return v1;
}

void sub_1453588c0(struct class_146703e10 *a1, struct s_140241990_0 *a2, uint64_t a3)
{
    uint64_t v1;

    v1 = (uint64_t)a1->vt->vf41;
    if (__builtin_expect(!!(v1 != (uint64_t)class_146703e10__vf41), 0)) {
        ((fn_t)v1)(a1, a2, a3, class_146703e10__vf41); return;
    }
    ((void (*)(FD_ANYARGS))class_146703e10__vf41)(a1, a2, a3, class_146703e10__vf41); return;
}
