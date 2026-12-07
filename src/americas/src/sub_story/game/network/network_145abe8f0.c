#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_145abe8f0.h"
#include "americas/src/sub_story/game/network/network_140090e10.h"
#include "americas/src/sub_story/game/camera/camera_1403d5470.h"
#include "americas/src/sub_story/game/renderer/renderer_1407ba7e0.h"
#include "americas/src/sub_story/game/renderer/renderer_140ddc6b0.h"

void sub_145abe8f0(uint32_t a1, uint8_t a2)
{
    uint64_t v1;

    v1 = sub_145abe930(a1);
    if ((uint16_t)v1 == 0xffff) {
        return;
    }
    sub_140ddc6f0(*(uint64_u *)(*(uint64_u *)&g_14ab5d000 + 0x2938), (uint16_t)v1, a2); return;
}

int16_t sub_145abe930(uint32_t a1)
{
    struct s_145abe930_32 *v1;

    if (a1 == 0) {
        return 0xffff;
    }
    v1 = *(ptr_u *)&g_14ab5d000;
    return sub_1407ba7e0(v1->f0x2920_64, v1->f0x2928_16, a1);
}
