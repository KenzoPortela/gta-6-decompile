#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_14025d610.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_14025d650.h"
#include "americas/src/sub_story/game/audio/audio_144e58ce0.h"

int8_t sub_14025d610(struct s_14025d610_0 *a1)
{
    return sub_14025d620(a1->f0x9c_32);
}

int8_t sub_14025d620(uint32_t a1)
{
    uint64_t v1;
    uint8_t v2;
    struct s_14025d620_32 *v3;

    v1 = sub_14025d650(a1);
    if (__builtin_expect(!!((uint8_t)v1 == 0), 0)) {
        v2 = 2;
    } else {
        v3 = (struct s_14025d620_32 *)sub_144e59150(a1);
        v2 = 2 - *(uint8_t *)(v3->f0x18_64 + 49);
    }
    return v2;
}
