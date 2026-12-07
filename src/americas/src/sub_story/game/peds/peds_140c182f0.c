#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_140c182f0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_140c18350.h"
#include "americas/src/sub_story/game/audio/audio_144e58ce0.h"

int8_t sub_140c182f0(struct s_140c182f0_0 *a1)
{
    return sub_140c18300(a1->f0x9c_32);
}

int8_t sub_140c18300(uint32_t a1)
{
    struct s_140c18300_32 *v1;
    uint8_t v2;
    uint64_t v3, v4;

    v1 = (struct s_140c18300_32 *)sub_144e59150(a1);
    v2 = v1->f0x2b_8;
    if ((((v2 & 2) >> 1) & (v2 ^ 1)) != 0) {
        return ((uint64_t)v1 & 0xffffffffffffff00) | 3;
    }
    v3 = v1->f0x58_64;
    if (__builtin_expect(!!(v3 != 0), 0)) {
        v4 = sub_140c18350(*(uint32_u *)v3);
        v3 = (v4 & 0xffffffffffffff00) | 3;
        if (__builtin_expect(!!(v4 != 0), 0)) {
            return v3;
        }
    }
    return (v3 & 0xffffffffffffff00) | 1;
}
