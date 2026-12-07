#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/control/control_1423ae8b0.h"
#include "americas/src/sub_story/game/audio/audio_140008d70.h"
#include "americas/src/sub_story/game/control/control_14100c980.h"
#include "americas/src/sub_story/game/streaming/streaming_141b17990.h"
#include "americas/src/sub_story/game/control/control_1422e9d00.h"
#include "americas/src/sub_story/game/physics/physics_144da6330.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"

uint64_t sub_1423ae8b0(void *a1, uint32_t a2)
{
    return ((uint64_t)(sub_1423ae8c0(a1, 0, a2)));
}

struct class_1461cbbd0 *sub_1423ae8c0(void *a1, uint32_t a2, uint32_t a3)
{
    struct class_1461cbbd0 *v1;
    uint32_t v2;

    v1 = (struct class_1461cbbd0 *)sub_144f97130(56);
    if (v1 == NULL) {
        return v1;
    }
    *(uint128_u *)v1 = 0;
    v1->f0x10_64 = 0;
    v2 = a2 != 0 ? (a2 != 1 ? (uint32_t)0 : 0x5d615e8f) : 0xd802307a;
    ((struct class_146209118 *)((struct class_146209118 *)v1))->ctor_14();
    v1->f0x18_64 = 0;
    v1->f0x20_32 = v2;
    v1->f0x28_8 = 0;
    v1->vt = ((struct class_1461cbbd0_vtbl *)((void *)&g_1461cbbd0));
    v1->f0x10_64 = (uint64_t)&g_1461af828;
    v1->f0x30_32 = a3;
    return ((struct class_1461cbbd0 *)(sub_141b19dd0(((struct class_1463158c0 *)(((char *)(a1)) + 8)), v1)));
}

int8_t class_1461cbbd0__vf7(uint64_t a1, void *a2)
{
    uint64_t v1, v3;
    uint32_t v2;
    uint32_t local_18;
    uint32_t local_14;

    ((void (*)(FD_ANYARGS))sub_1423ae9c0)(&local_14,   &v1);
    v2 = *(uint32_u *)a2;
    if (local_14 == v2) {
        v3 = (v1 & 0xffffffffffffff00) | 1;
    } else {
        local_18 = v2;
        v3 = sub_1422e9d00(__noarg, &local_18);
    }
    return v3;
}

void *class_1461cbbd0__vf8(uint64_t a1, void *a2)
{
    sub_1423ae9c0(a2);
    return a2;
}

void sub_1423ae9c0(void *a1)
{
    *(uint32_u *)a1 = *(uint32_u *)&g_1468799b0;
    return;
}

void sub_1423ae9d0(void *a1, uint32_t a2)
{
    sub_1423ae8c0(a1, 1, a2); return;
}
