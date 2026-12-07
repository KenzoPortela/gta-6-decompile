#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_145ebd740.h"
#include "americas/src/sub_story/game/script/DefaultGameMode.h"
#include "americas/src/sub_story/game/script/script_1421b68d0.h"

void sub_145ebd740(uint32_t a1)
{
    if (__builtin_expect(!!(a1 != 8), 0)) {
        if (a1 == 2) {
            *(uint32_u *)&g_149df77d0 = 0;
            return;
        }
    } else {
        *(uint32_u *)&g_14692cef8 = 1;
    }
    return;
}
