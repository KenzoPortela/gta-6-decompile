#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_1401c0050.h"
#include "americas/src/sub_story/game/animation/animation_144e4f2e0.h"

int8_t sub_1401c0050(uint32_t a1)
{
    struct s_1401c0050_32 *v1;
    uint8_t v2;

    v1 = (struct s_1401c0050_32 *)sub_144e4f2e0(a1);
    if (v1 != NULL) {
        v2 = (v1->f0xb0_64 != 0) & (v1->f0x121_8 >> 4);
    } else {
        v2 = 0;
    }
    return v2;
}
