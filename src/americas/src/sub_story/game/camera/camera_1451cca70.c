#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/camera/camera_1451cca70.h"
#include "americas/src/sub_story/game/network/network_144da4540.h"
#include "americas/src/sub_story/game/network/network_144da4560.h"
#include "americas/src/sub_story/game/audio/audio_144dda430.h"

int32_t sub_1451cca70(uint16_t a1)
{
    uint64_t v1;
    uint8_t local_c[4];

    if (__builtin_expect(!!((uint8_t)sub_144ddb170(a1) == 0), 0)) {
        v1 = 0;
    } else {
        v1 = sub_1451ccaa0(sub_144da4590(), a1, local_c);
    }
    return v1;
}

int8_t sub_1451ccaa0(void *a1, uint16_t a2, void *a3)
{
    void *v1;
    uint16_t v2;
    uint32_t v3;

    if (a2 <= 767) {
        v1 = a1 + ((uint64_t)a2 << 3);
        v2 = *(uint16_u *)(v1 + 1548);
        if (__builtin_expect(!!((uint8_t)sub_144da4540(*(uint32_u *)(v1 + 1544), v2) != 0), 0)) {
            v3 = (uint32_t)v2 & 0x7fff;
            *(uint32_u *)a3 = v3;
            return 1;
        }
    }
    return 0;
}
