#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_144e9b660.h"
#include "americas/src/sub_story/game/system/system_142471420.h"

int32_t sub_144e9b660(int32_t a1)
{
    uint32_t v1;

    if (a1 < 0) {
        v1 = a1 + 2005270523;
        if (v1 <= 27) {
            if (((uint32_t)0x8000007 >> (v1 & 0x1f)) & 1) {
                ((void (*)(FD_ANYARGS))sub_142474500)(7);
            }
        }
    }
    return a1;
}
