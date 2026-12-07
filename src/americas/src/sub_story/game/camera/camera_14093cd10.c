#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/camera/camera_14093cd10.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/renderer/renderer_140369a50.h"
#include "americas/src/sub_story/game/renderer/renderer_140369a80.h"
#include "americas/src/sub_story/game/renderer/renderer_1403c9510.h"
#include "americas/src/sub_story/game/network/network_1416ef290.h"
#include "americas/src/sub_story/game/renderer/renderer_145003ee0.h"
#include "americas/src/sub_story/game/renderer/renderer_145003f30.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

int8_t sub_14093cd10(uint64_t a1, uint64_t a2)
{
    return sub_14093cd30(*(uint64_u *)&g_14855f4f8, (a2 & 0xffffffffffffff00) | (uint8_t)((uint32_t)a2 != 0));
}

int8_t sub_14093cd30(struct class_1463ded60 *a1, uint32_t a2)
{
    sub_140369a80(a1, (uint8_t)a2 != 0 ? (uint32_t)78 : 37, 1);
    sub_145003ee0((void *)a1 + 1920, __noarg);
    if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 0)) {
        sub_1455db994();
    }
    sub_140369a50(*(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4776), 41);
    sub_1416ef290((uint8_t)a2);
    return sub_145004160();
}
