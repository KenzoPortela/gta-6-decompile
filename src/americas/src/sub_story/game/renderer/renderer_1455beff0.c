#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_1455beff0.h"
#include "americas/src/sub_story/game/camera/camera_1404d57c0.h"

uint64_t sub_1455beff0(void)
{
    uint64_t v1;
    struct s_1455beff0_34 *v2;
    struct s_1455beff0_35 *v3;
    uint32_t v4, v5;

    v1 = (uint64_t)*(uint32_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 2464) << 3;
    v2 = *(ptr_u *)(g_14876e3a0 + v1);
    v3 = *(ptr_u *)(g_14876e310 + v1);
    v4 = (uint32_t)*(uint16_u *)(v2->f0x8_64 + 56) >> ((v2->f0x12_8 >> 1) & 0xf);
    v5 = (uint32_t)*(uint16_u *)(v3->f0x8_64 + 56) >> ((v3->f0x12_8 >> 1) & 0xf);
    return ((uint64_t)v5 & 0xffffffffffffff00) | (uint8_t)(v5 > v4 + (v4 == 0));
}
