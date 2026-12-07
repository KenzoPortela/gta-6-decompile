#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/camera/camera_1426ff100.h"
#include "americas/src/sub_story/game/streaming/streaming_1426f5a20.h"

int8_t sub_1426ff100(struct s_1426ff100_0 *a1, struct s_1426ff100_1 *a2)
{
    uint32_t v1;
    uint8_t v2;

    if (a2->f0x10_32 == a1->f0x10_32 && a1->f0xa0_32 == a2->f0xa0_32 && a1->f0xa4_32 == a2->f0xa4_32 && a1->f0xa8_32 == a2->f0xa8_32 && a1->f0xac_32 == a2->f0xac_32 && a1->f0xb0_32 == a2->f0xb0_32 && a1->f0xb4_32 == a2->f0xb4_32 && a1->f0xb8_32 == a2->f0xb8_32 && a1->f0xbc_32 == a2->f0xbc_32) {
        v1 = a1->f0xc0_32;
        v2 = v1 == a2->f0xc0_32;
    } else {
        v2 = 0;
    }
    return v2;
}
