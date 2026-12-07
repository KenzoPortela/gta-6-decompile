#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_1455bdd40.h"
#include "americas/src/sub_story/game/system/system_14001ae10.h"

void sub_1455bdd40(void *a1, struct s_1455bdd40_1 *a2)
{
    a2->f0x0_64 = v_ashr32x4(v_shl32x4(v_zext16to32x4((uint64_t)v_zext8to16x8(*(uint64_u *)a1)), 31), 31) & u128(0x3f8000003f800000, 0x3f8000003f800000);
    a2->f0x8_32 = 0;
    return;
}
