#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/stats/stats_1450651a0.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/system/system_140007b80.h"
#include "americas/src/sub_story/game/peds/peds_140487490.h"
#include "americas/src/sub_story/game/audio/audio_1422b2820.h"
#include "americas/src/sub_story/game/stats/stats_145065270.h"

void *sub_1450651a0(struct class_146484ce0 *a1)
{
    uint64_t v1, v2;
    void *v3;
    uint8_t local_29;
    uint8_t local_28[32];

    *(ptr_u *)local_28 = &local_29;
    local_29 = 1;
    *(ptr_u *)&local_28[8] = (void *)sub_145065270;
    *(ptr_u *)&local_28[16] = (void *)sub_1422b2820;
    *(ptr_u *)&local_28[24] = (void *)sub_140004380;
    v1 = (uint64_t)a1->vt->vf14;
    if (__builtin_expect(!!(v1 != (uint64_t)class_146484ce0__vf14), 0)) {
        v2 = ((fn_t)v1)(a1, local_28, sub_1422b2820);
    } else {
        v2 = ((void * (*)(FD_ANYARGS))class_146484ce0__vf14)(a1, local_28, sub_1422b2820);
    }
    if (v2 == 0) {
        v3 = NULL;
    } else {
        v3 = (void *)(((uint8_t (*)(FD_ANYARGS))VCALL(v2, 3))(v2, 0xffda9d3f)   != 0 ? v2 : 0);
    }
    return v3;
}

void *class_146484ce0__vf14(struct class_146484ce0 *self, struct s_145065230_1 *a2)
{
    uint64_t v1, v2, v3, v4;

    v1 = self->f0x10_64;
    if (v1 == 0) {
        return NULL;
    }
    v2 = a2->f0x0_64;
    v3 = a2->f0x8_64;
    if (__builtin_expect(!!(v2 == 0), 0)) {
        v4 = ((fn_t)v3)(v1);
    } else {
        v4 = ((fn_t)v3)(v2, v1);
    }
    if ((uint8_t)v4 != 0) {
        return (void *)self->f0x10_64;
    }
    return NULL;
}
