#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/frontend/frontend_14580bc40.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/physics/physics_140057650.h"
#include "americas/src/sub_story/game/renderer/renderer_140a21470.h"
#include "americas/src/sub_story/game/audio/audio_1411b29b0.h"
#include "americas/src/sub_story/game/script/script_141968450.h"
#include "americas/src/sub_story/game/frontend/frontend_141a34120.h"
#include "americas/src/sub_story/game/script/script_141a34130.h"
#include "americas/src/sub_story/game/frontend/frontend_141a34150.h"
#include "americas/src/sub_story/game/frontend/frontend_141a34160.h"
#include "americas/src/sub_story/game/script/script_14379ad00.h"
#include "americas/src/sub_story/game/script/script_14379aea0.h"
#include "americas/src/sub_story/game/script/script_14379b080.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

int8_t class_14650b780::vf10()
{
    return sub_14580bc70(this);
}

int8_t class_14650b720::vf10()
{
    return sub_14580bd80(this);
}

int8_t class_14650b660::vf10()
{
    return sub_14580be30(this);
}

int8_t sub_14580bc70(struct class_14650b780 *a1)
{
    uint8_t local_30[17];

    if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 0)) {
        sub_1455db994();
    }
    *(uint32_u *)&local_30[8] = 1;
    *(uint8_t *)&local_30[16] = 0;
    *(ptr_u *)local_30 = (void *)&g_14650b780;
    sub_14580bd40(((struct class_14650b780 *)(local_30)));
    return ((struct class_14650a740 *)(local_30))->sub_14580bce0(((struct class_14650a740 *)(a1)));
}

int8_t class_14650a740::sub_14580bce0(struct class_14650a740 *a2)
{
    uint64_t v1, v2;

    v1 = a2->vt->vf9(a2);
    v2 = this->vt->vf9(this);
    return sub_141a34160(this, v2, a2, v1);
}

struct class_14659e650 *class_14650b290__vf9(void)
{
    return ((struct class_14659e650 *)(*(ptr_u *)&g_146bbe038));
}

struct class_14659e650 *class_14650c940__vf9(void)
{
    return ((struct class_14659e650 *)(*(ptr_u *)&g_146bbf6d0));
}

void sub_14580bd40(struct class_14650b780 *a1)
{
    sub_1411b37f0(sub_14580bd60(a1), a1); return;
}

struct class_14659e650 *sub_14580bd60(struct class_14650b780 *a1)
{
    if (a1 == NULL) {
        return ((struct class_14659e650 *)(*(ptr_u *)&g_146bbe538));
    }
    return ((struct class_14659e650 *)(a1->vt->vf9(a1)));
}

int8_t sub_14580bd80(struct class_14650b720 *a1)
{
    uint8_t local_30[17];

    if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 0)) {
        sub_1455db994();
    }
    *(uint32_u *)&local_30[8] = 1;
    *(uint8_t *)&local_30[16] = 0;
    *(ptr_u *)local_30 = (void *)&g_14650b720;
    sub_14580bdf0(((struct class_14650b720 *)(local_30)));
    return ((struct class_14650a740 *)(local_30))->sub_14580bce0(((struct class_14650a740 *)(a1)));
}

void sub_14580bdf0(struct class_14650b720 *a1)
{
    sub_1411b37f0(sub_14580be10(a1), a1); return;
}

struct class_14659e650 *sub_14580be10(struct class_14650b720 *a1)
{
    if (a1 == NULL) {
        return ((struct class_14659e650 *)(*(ptr_u *)&g_146bbe4b8));
    }
    return ((struct class_14659e650 *)(a1->vt->vf9(a1)));
}

int8_t sub_14580be30(struct class_14650b660 *a1)
{
    uint8_t local_28[17];

    if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 0)) {
        sub_1455db994();
    }
    *(uint32_u *)&local_28[8] = 1;
    *(uint8_t *)&local_28[16] = 0;
    *(ptr_u *)local_28 = (void *)&g_14650b660;
    sub_14580bea0(((struct class_14650b660 *)(local_28)));
    return ((struct class_14650a740 *)(local_28))->sub_14580bce0(((struct class_14650a740 *)(a1)));
}

void sub_14580bea0(struct class_14650b660 *a1)
{
    sub_1411b37f0(sub_14580bec0(a1), a1); return;
}

struct class_14659e650 *sub_14580bec0(struct class_14650b660 *a1)
{
    if (a1 == NULL) {
        return ((struct class_14659e650 *)(*(ptr_u *)&g_146bbe448));
    }
    return ((struct class_14659e650 *)(a1->vt->vf9(a1)));
}
