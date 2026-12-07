#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/animation/animation_144da14a0.h"
#include "americas/src/sub_story/game/audio/audio_14000cce0.h"
#include "americas/src/sub_story/game/system/system_1400e9be0.h"

void *sub_144da14a0(uint64_t a1)
{
    struct s_144da14a0_32 *v1;
    uint64_t v2;
    uint32_t v3;
    uint8_t v4;
    void *v5;

    v1 = (struct s_144da14a0_32 *)sub_144da1510(a1);
    if (v1 == NULL) {
        return sub_144da1500(a1);
    }
    v2 = *(uint64_u *)&g_149c3e108 + ((uint32_t)v1->f0x6_16 << 4);
    v3 = *(uint32_u *)(v2 + 12);
    v4 = *(uint8_t *)(v2 + 14);
    if ((uint8_t)(v4 < (uint8_t)v3 ? (uint32_t)v4 : v3) == 0) {
        v5 = NULL;
    } else {
        v5 = *(ptr_u *)v2;
    }
    return v5;
}

uint64_t sub_144da1500(uint64_t a1)
{
    return a1 & 0x7fffffffffffffff;
}

uint64_t sub_144da1510(uint64_t a1)
{
    if (__builtin_expect(!!((uint8_t)sub_144da1540(a1) != 0), 0)) {
        return sub_144da1500(a1);
    }
    return 0;
}

uint64_t sub_144da1540(uint64_t a1)
{
    return a1 >> 63;
}
