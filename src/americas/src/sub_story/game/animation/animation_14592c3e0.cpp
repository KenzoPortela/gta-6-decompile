#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/animation/animation_14592c3e0.h"
#include "americas/src/sub_story/game/audio/audio_14003b570.h"
#include "americas/src/sub_story/game/system/system_14011f640.h"
#include "americas/src/sub_story/game/script/script_142257300.h"
#include "americas/src/sub_story/game/renderer/renderer_14592c460.h"
#include "americas/src/sub_story/game/renderer/renderer_145b67a40.h"

void sub_14592c3e0(uint8_t a1)
{
    sub_145b67a70(5);
    sub_14592c410(a1);
    sub_14011fb10(5, 0); return;
}

void sub_14592c410(uint8_t a1)
{
    struct s_14592c460_0 *v1;
    struct s_14592c460_0 *v2;
    struct s_14592c460_0 *v3;
    struct s_14592c460_0 *v4;

    v1 = (struct s_14592c460_0 *)atomic_xchg64((uint64_t)&g_147455650, 0);
    ((struct class_146197d60 *)(v1))->sub_14592c460();
    if (__builtin_expect(!!((a1 & 1) != 0), 0)) {
        v2 = (struct s_14592c460_0 *)atomic_xchg64((uint64_t)&g_147455648, 0);
        ((struct class_146197d60 *)(v2))->sub_14592c460();
    }
    v3 = (struct s_14592c460_0 *)atomic_xchg64((uint64_t)&g_147455640, 0);
    ((struct class_146197d60 *)(v3))->sub_14592c460();
    v4 = (struct s_14592c460_0 *)atomic_xchg64((uint64_t)&g_147455658, 0);
    ((struct class_146197d60 *)(v4))->sub_14592c460(); return;
}
