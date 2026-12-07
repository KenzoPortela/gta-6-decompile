#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/weapons/weapons_141d1b800.h"
#include "americas/src/sub_story/game/audio/audio_1403e1500.h"
#include "americas/src/sub_story/game/audio/audio_141d0b7a0.h"
#include "americas/src/sub_story/game/audio/audio_144e52b80.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"
#include "americas/src/sub_story/game/audio/audio_1455945b0.h"
#include "americas/src/sub_story/game/audio/audio_1455945c0.h"
#include "americas/src/sub_story/game/weapons/weapons_145a58500.h"
#include "americas/src/sub_story/game/audio/audio_145e13840.h"
#include "americas/src/sub_story/game/audio/audio_145e13890.h"

int32_t sub_141d1b800(uint32_t a1, uint32_t a2)
{
    uint32_t v1;
    struct s_141d1b800_32 *v2;
    uint64_t v3, v5;
    uint16_t v4;
    void *v6;

    v1 = (uint32_t)sub_144e52b80(a1);
    if (v1 != -1) {
        return v1;
    }
    v2 = (struct s_141d1b800_32 *)sub_144f97130(216);
    if (v2 != NULL) {
        sub_145a58500(v2);
    }
    v3 = a1;
    sub_145e13840(v2, a2, (void *)v2 + 80, v3);
    sub_145e13840((void *)v2 + 40, a2, (void *)v2 + 136, v3);
    v2->f0xc0_32 = a1;
    sub_1455945b0();
    v4 = *(uint16_u *)&g_149ae9958;
    if (v4 == *(uint16_u *)&g_149ae9960) {
        sub_145e13890((uint64_t)v4 + 16, v4);
        v5 = *(uint16_u *)&g_149ae9958;
    } else {
        v5 = v4;
    }
    v6 = *(ptr_u *)&g_149ae9950;
    *(uint16_u *)&g_149ae9958 = v5 + 1;
    *(ptr_u *)(v6 + ((uint64_t)(uint16_t)v5 << 3)) = v2;
    sub_1455945c0();
    return (uint32_t)v4;
}
