#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vehicles/vehicles_14488e2f0.h"
#include "americas/src/sub_story/game/streaming/streaming_140005420.h"
#include "americas/src/sub_story/game/audio/audio_14000ee10.h"
#include "americas/src/sub_story/game/renderer/renderer_1401a5f20.h"
#include "americas/src/sub_story/game/audio/audio_141a44080.h"
#include "americas/src/sub_story/game/renderer/renderer_1431493b0.h"
#include "americas/src/sub_story/game/audio/audio_1450f85a0.h"

__regs_t sub_14488e2f0(struct s_14488e2f0_0 *a1, struct class_14670b970 *a2, uint128_t a3)
{
    struct class_14670b970 *v1;
    float v2;
    uint128_t v3;
    struct s_145100c20_0 *v4;
    struct s_14488e2f0_32 *v5;
    struct s_14488e2f0_33 *v6;
    uint64_t local_28;
    uint64_t local_20;

    v1 = (struct class_14670b970 *)a1->f0x108_64;
    if (v1 == NULL) {
        a1->f0x210_32 = *(uint32_u *)(*(uint64_u *)&g_14a924088 + 5448);
    } else if (a2->f0x9c_32 != v1->f0x9c_32) {
        a1->f0x210_32 = *(uint32_u *)(*(uint64_u *)&g_14a924088 + 5448);
        a1->f0x1f8_32 = a3;
    }
    if (a1->f0x20c_32 == -1) {
        a1->f0x208_32 = *(uint32_u *)&g_14ab5d014;
        a1->f0x20c_32 = *(uint32_u *)(*(uint64_u *)&g_14a924088 + 5448);
        a1->f0x1f4_32 = 0;
        a1->f0x214_32 = 0;
    }
    v2 = as_f32((uint32_t)a3) * 1000.0f;
    v3 = insert128(a3, as_u32(v2), 0, 32);
    a1->f0x108_64 = (uint64_t)a2;
    a1->f0x1f0_32 = a3;
    a1->f0x1fc_32 = f32_to_i64_trunc(v2);
    v4 = (struct s_145100c20_0 *)a2->f0x48_64;
    ((uint64_t (*)(FD_ANYARGS))sub_145100c20)(v4, &local_20,   &v5);
    if (local_20 != 0) {
        sub_145100c20(v4, &local_28);
        v5 = (struct s_14488e2f0_32 *)local_28;
        v6 = (struct s_14488e2f0_33 *)v5->f0x18_64;
        if (v6 != NULL && (v6->f0x68_8 & 1) != 0) {
            return __tailcall(sub_1431493b0(v6, a1->f0x84_32));
        }
    }
    return __regs(  (uint64_t)v5,   v3);
}
