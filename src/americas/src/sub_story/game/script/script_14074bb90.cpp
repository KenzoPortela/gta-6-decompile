#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/script/script_14074bb90.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_14006afe0.h"
#include "americas/src/sub_story/game/audio/audio_140093420.h"
#include "americas/src/sub_story/game/peds/peds_14038da30.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/frontend/frontend_144eca5f0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144fc99c0.h"

struct class_14633ba40 *class_14633ba40::vf0(uint32_t a2)
{
    sub_14074bbf0(this);
    if (a2 != 0) {
        if (__builtin_expect(!!((uint8_t)sub_144eca830(((struct s_140435860_1 *)(&g_147c17b18)), ((uint64_t)(this))) == 0), 0)) {
            sub_140093420(sub_144fc99c0(0, 0), ((uint64_t)(this)));
        } else {
            sub_144eca860(((struct s_14033ded0_1 *)(&g_147c17b18)), this);
        }
    }
    return this;
}

void sub_14074bbf0(struct class_14633ba40 *a1)
{
    uint64_t v1;

    if (__builtin_expect(!!(a1->f0x60_64 != 0), 0)) {
        sub_14074bc50(((struct s_14006aff0_33 *)(((char *)((void *)a1)) + 32)));
    }
    a1->f0x54_32 = 0;
    v1 = a1->f0x58_64;
    if (__builtin_expect(!!(v1 != 0), 0)) {
        sub_144d9c130(v1);
    }
    a1->f0x50_32 = 0;
    a1->f0x58_64 = 0;
    return;
}

int32_t sub_14074bc50(struct s_14074bc50_0 *a1)
{
    return sub_14074bc70(((struct s_14074bc70_0 *)(g_14983bd10 + (uint64_t)a1->f0x0_32 * 232)), ((struct s_140001550_33 *)(a1)));
}

int32_t sub_14074bc70(struct s_14074bc70_0 *a1, struct s_14074bc70_1 *a2)
{
    int32_t v1;
    uint32_t v2;

    v1 = a2->f0x4_32;
    if (v1 >= 0) {
        *(uint64_u *)(a1->f0x8_64 + (int64_t)v1 * 224 + 208) = 0;
    }
    v2 = atomic_add32((uint64_t)&a1->f0x3c_32, 1);
    *(uint32_u *)(a1->f0x28_64 + ((uint64_t)v2 << 2)) = a2->f0x4_32;
    return v2;
}
