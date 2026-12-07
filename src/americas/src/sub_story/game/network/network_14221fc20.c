#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_14221fc20.h"

int8_t sub_14221fc20(uint64_t a1)
{
    uint32_t v1;

    if (__builtin_expect(!!((int32_t)a1 < 8192), 0)) {
        if ((int32_t)a1 > 132) {
            if ((int32_t)a1 > 5759) {
                if ((uint32_t)a1 == 5760 || (uint32_t)a1 == 6158) {
                    return 1;
                }
            } else if ((uint32_t)a1 == 133 || (uint32_t)a1 == 160) {
                return 1;
            }
        } else if ((uint32_t)a1 <= 32 && ((uint64_t)0x100003e00 >> ((uint64_t)(uint32_t)a1 & 0x3f)) & 1) {
            return 1;
        }
    } else if ((int32_t)a1 > 8231) {
        v1 = a1 - 8232;
        if ((v1 <= 56 && ((uint64_t)0x180000000000083 >> ((uint64_t)v1 & 0x3f)) & 1) || (uint32_t)a1 == 0x3000 || (uint32_t)a1 == 0xfeff) {
            return 1;
        }
    } else if ((uint32_t)a1 - 8192 <= 13) {
        return 1;
    }
    return 0;
}
