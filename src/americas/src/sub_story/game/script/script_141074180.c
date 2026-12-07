#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/script/script_141074180.h"
#include "americas/src/sub_story/game/audio/audio_140014250.h"
#include "americas/src/sub_story/game/peds/peds_144f11ef0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97b70.h"

int32_t sub_141074180(uint32_t a1)
{
    struct s_141074180_32 *v1, *v3;
    uint64_t v2;

    v1 = (struct s_141074180_32 *)sub_144f12500(a1);
    if (v1 == NULL) {
        v2 = __clobbered_rcx;
        v3 = v1;
    } else {
        v2 = v1->f0x30_64;
        v3 = (struct s_141074180_32 *)sub_1410741b0(v2);
    }
    return (v2 & 0xffffffffffffff00) | ((v1 != NULL) & (uint8_t)(uint64_t)v3);
}

int8_t sub_1410741b0(void *a1)
{
    uint8_t local_9;

    sub_144f97b70(a1, &local_9);
    return local_9 < 2;
}
