#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_14597f910.h"
#include "americas/src/sub_story/game/renderer/renderer_1400ff5d0.h"
#include "americas/src/sub_story/game/audio/audio_140323760.h"
#include "americas/src/sub_story/game/audio/audio_143210e60.h"
#include "americas/src/sub_story/game/audio/audio_143237c40.h"
#include "americas/src/sub_story/game/animation/animation_145936670.h"

int8_t sub_14597f910(void)
{
    sub_14597f920();
    return 1;
}

void sub_14597f920(void)
{
    sub_14597f930(); return;
}

void sub_14597f930(void)
{
    struct class_146195790 *v1;
    struct class_146194cc0 *v2;

    if (*(uint64_u *)&g_14a945080 != 0) {
        return;
    }
    *(uint64_u *)&g_14a945080 = 0;
    sub_14597f990();
    v1 = *(ptr_u *)&g_14aad3ce0;
    *(ptr_u *)&g_14a945078 = (void *)&g_14a945078;
    v2 = (struct class_146194cc0 *)v1->f0x8_64;
    v2->vt->vf27(v2, &g_14a945078); return;
}

void sub_14597f990(void)
{
    *(ptr_u *)&g_14a945080 = (void *)sub_145936670;
    return;
}
