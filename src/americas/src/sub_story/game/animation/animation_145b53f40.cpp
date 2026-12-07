#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/animation/animation_145b53f40.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/network/network_140007980.h"
#include "americas/src/sub_story/game/audio/audio_14003c8e0.h"
#include "americas/src/sub_story/game/task/ai_140188d30.h"
#include "americas/src/sub_story/game/animation/animation_141266510.h"
#include "americas/src/sub_story/game/system/system_141d6e990.h"
#include "americas/src/sub_story/game/animation/animation_14266ead0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_145546fa0.h"
#include "americas/src/sub_story/game/text/text_1458c9570.h"
#include "americas/src/sub_story/game/animation/animation_145b54270.h"
#include "americas/src/sub_story/game/animation/animation_145b54380.h"

void *sub_145b53f40(struct s_145b53fc0_0 *a1)
{
    void *v1, *v2;

    v1 = (void *)sub_145b53fc0(a1);
    if (__builtin_expect(!!(v1 == NULL), 0)) {
        v2 = NULL;
    } else {
        v2 = (void *)VCALL(v1, 4)(v1);
        VCALL(v1, 0)(v1, 1);
    }
    return v2;
}

struct class_146206830 *class_146206830::vf0(uint32_t a2)
{
    struct s_145b53f80_32 *v1;

    if (a2 != 0) {
        v1 = ((struct class_146628a10 *)(*(ptr_u *)&g_1476d5578));
        sub_1458c99b0(v1, this);
        if (__builtin_expect(!!(v1->f0x18_64 != 0), 0)) {
            sub_140189080(v1, this);
        }
    }
    return this;
}

uint64_t sub_145b53fc0(struct s_145b53fc0_0 *a1)
{
    if (((uint8_t (*)(FD_ANYARGS))VCALL(a1, 6))(a1)   != 0) {
        return ((uint64_t)(sub_145b54010(((struct s_14266eb70_32 *)(a1)))));
    }
    if (((uint8_t (*)(FD_ANYARGS))VCALL(a1, 7))(a1)   == 0) {
        return 0;
    }
    return ((uint64_t)(sub_14266ead0(((struct s_14266eb70_1 *)(a1)))));
}

struct s_145b54070_0 *sub_145b54010(struct s_145b54380_1 *a1)
{
    struct s_145b54070_0 *v1;

    v1 = (struct s_145b54070_0 *)sub_141d6e990();
    if (v1 != NULL) {
        sub_145b54040(v1, a1);
    }
    return v1;
}

void sub_145b54040(struct s_145b54070_0 *a1, struct s_145b54380_1 *a2)
{
    sub_145b54070(a1, a2, ((struct s_14003d350_38 *)(sub_141266510(a2)))); return;
}

struct s_145b54070_0 *sub_145b54070(struct s_145b54070_0 *a1, struct s_145b54380_1 *a2, struct s_145546fa0_1 *a3)
{
    uint8_t v1;

    ((struct class_146206830 *)((struct class_146206830 *)a1))->ctor();
    sub_145b54380(a1, a2);
    sub_145546fa0(((struct s_1400028d0_0 *)(((char *)((void *)a1)) + 184)), a3);
    v1 = a3 != NULL;
    if (__builtin_expect(!!(a1->f0xb0_8 != v1), 0)) {
        a1->f0xb0_8 = v1;
    }
    return a1;
}
