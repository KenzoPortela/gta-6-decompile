#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_1455aec90.h"
#include "americas/src/sub_story/game/animation/animation_1419c2430.h"

void *sub_1455aec90(int32_t a1)
{
    if (a1 == 255) {
        return NULL;
    }
    return *(ptr_u *)(g_14764aa10 + ((int64_t)a1 << 3));
}
