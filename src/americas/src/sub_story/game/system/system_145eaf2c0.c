#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_145eaf2c0.h"
#include "americas/src/sub_story/game/streaming/streaming_140388080.h"

int8_t sub_145eaf2c0(uint32_t a1, uint32_t a2, uint32_t a3)
{
    bool v1;

    if (__builtin_expect(!!(a3 == 11), 0)) {
        v1 = *(uint32_u *)&g_14a943788 < a1;
    } else {
        if (__builtin_expect(!!(a3 != 2), 1)) {
            return 0;
        }
        v1 = *(uint32_u *)&g_14a943788 < a2;
    }
    return v1;
}
