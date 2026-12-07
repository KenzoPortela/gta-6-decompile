#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_1443a4a30.h"
#include "americas/src/sub_story/game/renderer/renderer_140035fd0.h"
#include "americas/src/sub_story/game/scene/scene_140874e80.h"

void sub_1443a4a30(void *a1)
{
    uint128_t v1, v2, v3, v4;

    v1 = *(uint128_u *)&g_148013348;
    v2 = v_fconvert64to32x2(v_fsub64x2(v_zext32to64x2(*(uint64_u *)&g_14a9438cc) | u128(0x4330000000000000, 0x4330000000000000), u128(0x4330000000000000, 0x4330000000000000)));
    v3 = v_shuffle16x8(v1, u128(0x4b0000004b000000, 0x4b0000004b000000), 0, 9, 2, 11, 4, 13, 6, 15);
    v4 = v_shuffle16x8(v_lshr32x4(v1, 16), u128(0x5300000053000000, 0x5300000053000000), 0, 9, 2, 11, 4, 13, 6, 15);
    *(uint128_u *)a1 = v_fmul32x4(v_fdiv32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v_shuffle64x2(v2, v2, 0, 0)), v_fadd32x4(v_shuffle32x4(v3, v3, 0, 2, 1, 3), v_fsub32x4(v_shuffle32x4(v4, v4, 0, 2, 1, 3), u128(0x5300008053000080, 0x5300008053000080))));
    return;
}
