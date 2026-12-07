#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_1404660b0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_144db5e10.h"

int8_t sub_1404660b0(struct s_1404660b0_0 *a1)
{
    return sub_1404660c0(a1->f0x9c_32);
}

int8_t sub_1404660c0(uint32_t a1)
{
    uint8_t v1;

    v1 = (*(int8_t *)(sub_144db6340(a1) + 1713) >> 7) + 2;
    return v1;
}
