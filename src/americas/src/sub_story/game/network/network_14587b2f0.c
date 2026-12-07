#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_14587b2f0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140204900.h"
#include "americas/src/sub_story/game/audio/audio_1404de320.h"

int8_t sub_14587b2f0(void)
{
    return sub_14587b300();
}

int8_t sub_14587b300(void)
{
    uint8_t v1;
    struct s_14587b300_32 *v2;

    if (__builtin_expect(!!((uint8_t)sub_14587b330() == 0), 0)) {
        v1 = 0;
    } else {
        v2 = *(ptr_u *)&g_14875b5a0;
        v1 = v2->f0x568_32 != 8;
    }
    return v1;
}

int8_t sub_14587b330(void)
{
    return *(uint64_u *)(*(uint64_u *)&g_14875b5a0 + 88) != 0;
}
