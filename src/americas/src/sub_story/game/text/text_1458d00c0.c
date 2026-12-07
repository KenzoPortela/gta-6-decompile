#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/text/text_1458d00c0.h"
#include "americas/src/sub_story/game/camera/camera_140014c20.h"

uint64_t sub_1458d00c0(struct s_1458d00c0_0 *a1)
{
    return sub_1458d00d0((uint8_t)a1->f0x8_32);
}

uint64_t sub_1458d00d0(uint8_t a1)
{
    return ((uint64_t)((a1 & 3) != 0) << 2) + 12;
}
