#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/control/control_140bdc950.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/renderer/renderer_14002dec0.h"
#include "americas/src/sub_story/game/renderer/renderer_14093bc40.h"
#include "americas/src/sub_story/game/renderer/renderer_14093bd80.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/audio/audio_144db7a60.h"
#include "americas/src/sub_story/game/camera/camera_1451cabb0.h"

uint64_t class_1465cf230::vf4()
{
    sub_140bdc980(this);
    return this->vt->vf14__purecall(this);
}

void sub_140bdc970(struct s_140bdc970_0 *a1)
{
    a1->f0x20_8 = 1;
    return;
}

void sub_140bdc980(struct class_1465cf230 *a1)
{
    struct s_140bdc980_32 *v1;
    struct s_140bdc9d0_0 *v2;

    v1 = (struct s_140bdc980_32 *)sub_144db7a60(((struct s_140214df0_32 *)(a1->f0x10_64)));
    if (v1 != NULL) {
        v2 = (struct s_140bdc9d0_0 *)sub_1451cada0(v1->f0x9c_32);
        a1->f0x18_64 = (uint64_t)v2;
        if (v2 != NULL) {
            sub_140bdc9d0(v2, a1); return;
        }
    }
    return;
}

void sub_140bdc9d0(struct s_140bdc9d0_0 *a1, struct class_1465cf230 *a2)
{
    uint16_t v1;
    void *v2, *v4;
    uint64_t v3, v5;

    v1 = a1->f0x17b0_16;
    v2 = (void *)a1->f0x17a8_64;
    if (__builtin_expect(!!(v1 == a1->f0x17b2_16), 0)) {
        v3 = (uint64_t)v1 << 3;
        v4 = (void *)sub_144d9c140(8, v3 + 128);
        memcpy(v4, v2, v3);
        if (__builtin_expect(!!(v2 != NULL), 0)) {
            sub_144d9c130(((uint64_t)(v2)));
        }
        a1->f0x17b2_16 = v1 + 16;
        a1->f0x17a8_64 = (uint64_t)v4;
        v5 = a1->f0x17b0_16;
        v2 = v4;
    } else {
        v5 = v1;
    }
    a1->f0x17b0_16 = v5 + 1;
    *(ptr_u *)(((char *)(v2)) + ((uint64_t)(uint16_t)v5 << 3)) = a2;
    return;
}
