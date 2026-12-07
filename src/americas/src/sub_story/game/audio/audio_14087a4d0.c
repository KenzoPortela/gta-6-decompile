#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_14087a4d0.h"
#include "americas/src/sub_story/game/audio/audio_140633410.h"
#include "americas/src/sub_story/game/frontend/frontend_14168dba0.h"

uint64_t class_14671d6d0__vf4(void)
{
    uint64_t v1;

    v1 = *(uint64_u *)&g_14abbb748;
    if (__builtin_expect(!!(v1 == 0), 0)) {
        v1 = sub_14168dba0(*(uint32_u *)(*(uint64_u *)&g_146de65f8 + 104));
        *(uint64_u *)&g_14abbb748 = v1;
        if (v1 == 0) {
            return 0;
        }
    }
    return ((fn_t)v1)();
}
