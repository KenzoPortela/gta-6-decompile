#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_14032a4e0.h"

int8_t sub_14032a4e0(int32_t a1, int32_t a2, int32_t a3)
{
    if (a3 >= a2) {
        return (a1 >= a2) & (a1 <= a3);
    }
    return (a1 >= a2) | (a1 <= a3);
}
