#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_14000ed20.h"
#include "americas/src/sub_story/game/network/network_140005030.h"

void *sub_14000ed20(struct s_14000ed50_0 *a1, uint32_t a2, uint8_t a3, struct s_14000ed20_3 *a4)
{
    return (void *)sub_14000ed50(a1, a2, a3, a4->f0x0_32, a4->f0x4_32);
}

void sub_14000ed40(float a1, void *a2)
{
    *(float_u *)a2 = a1;
    return;
}

uint64_t sub_14000ed50(struct s_14000ed50_0 *a1, uint32_t a2, uint8_t a3, uint32_t a4, uint32_t a5)
{
    uint32_t v1, v4;
    uint16_t v2;
    struct s_14000ed50_32 *v3;

    v1 = a5;
    v2 = a1->f0x24_16;
    if (v2 == 0) {
        return 0;
    }
    v3 = (struct s_14000ed50_32 *)(a1->f0x28_16 + a1->f0x8_64 - a1->f0x26_16);
    v4 = v2;
    do {
        if (v3->f0x8_32 == a2 && v3->f0xf_8 == a3 && v3->f0x0_32 == a4 && v3->f0x4_32 == v1) {
            return (uint64_t)v3;
        }
        v3 = (void *)v3 + v3->f0xe_8;
        v4 = v4 - 1;
    } while (v4 != 0);
    return 0;
}
