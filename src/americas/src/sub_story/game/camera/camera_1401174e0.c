#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/camera/camera_1401174e0.h"
#include "americas/src/sub_story/game/audio/audio_1410eb2d0.h"
#include "americas/src/sub_story/game/peds/peds_144da2350.h"
#include "americas/src/sub_story/game/peds/peds_144ed8b80.h"
#include "americas/src/sub_story/game/system/system_144fc3bf0.h"

uint64_t sub_1401174e0(uint16_t a1)
{
    return sub_140117510(sub_144fc3bf0(a1));
}

uint64_t sub_140117500(uint8_t a1)
{
    if (__builtin_expect(!!(a1 == 0), 0)) {
        return (uint64_t)&g_149df7ae8;
    }
    __trap("bp");
}

int32_t sub_140117505(void)
{
    return 0;
}

struct s_140117510_16 *sub_140117510(struct s_140117550_0 *a1)
{
    struct s_140117510_16 *v1;
    uint64_t v2;

    v1 = (struct s_140117510_16 *)sub_140117550(a1);
    sub_1410eb2d0(a1);
    v2 = sub_144ed9290(0);
    v1->f0x10_16 = ((uint32_t)v1->f0x10_16 & 0x7fff) | ((uint32_t)(uint16_t)v2 << 15);
    return v1;
}

void *sub_140117550(struct s_140117550_0 *a1)
{
    void *v1;
    uint16_t v2;
    uint64_t v3, v4, v5;
    uint32_t v6;

    v1 = (void *)a1->f0x18_64;
    if (v1 == NULL) {
        v2 = a1->f0x2_16;
        a1->f0x2_16 = v2 + 1;
        v3 = a1->f0x8_64;
        v1 = (void *)(((uint32_t)v2 << 14) + v3);
    } else {
        a1->f0x18_64 = *(uint64_u *)v1;
        v3 = a1->f0x8_64;
    }
    v4 = sub_144da2350(((uint64_t)v1 - v3) >> 14);
    v5 = a1->f0x10_64 + ((uint64_t)(uint16_t)v4 << 1);
    v6 = ((uint32_t)*(uint16_u *)v5 | 1) + 2;
    *(uint16_u *)v5 = (uint16_t)v6 < 0xfffe ? v6 : 1;
    a1->f0x0_16 = a1->f0x0_16 + 1;
    return v1;
}
