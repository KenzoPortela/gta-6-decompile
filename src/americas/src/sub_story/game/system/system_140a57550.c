#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_140a57550.h"
#include "americas/src/sub_story/game/system/system_144e3f020.h"

uint64_t sub_140a57550(uint32_t a1, void *a2, uint32_t a3)
{
    return sub_140a57560(a1, a2, a3);
}

uint64_t sub_140a57560(uint32_t a1, void *a2, uint32_t a3)
{
    void *v1;
    uint32_t v2;

    if (a1 > a3) {
        v1 = a2 + (uint64_t)a3 * 112;
        v2 = *(uint32_u *)(v1 + 4);
        if ((~v2 & 0x3fffff) != 0) {
            return sub_144e3f050(v2, *(uint8_t *)(v1 + 23));
        }
    }
    return 0;
}
