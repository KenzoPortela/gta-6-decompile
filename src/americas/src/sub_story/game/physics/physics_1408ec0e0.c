#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_1408ec0e0.h"
#include "americas/src/sub_story/game/audio/audio_140008a30.h"
#include "americas/src/sub_story/game/audio/audio_14013b5a0.h"
#include "americas/src/sub_story/game/vfx/vfx_14041cd20.h"
#include "americas/src/sub_story/game/network/network_140688af0.h"

void sub_1408ec0e0(void)
{
    struct s_1408ec0e0_32 *v1;
    uint64_t local_18;

    v1 = *(ptr_u *)&g_148d7aad0;
    if (v1 != NULL && v1->f0x108_8 == 1) {
        sub_1408ec140(&local_18);
        v1->f0xf0_64 = v_fmul32x4((uint128_t)local_18, u128(0x3c0efa353c0efa35, 0x3c0efa353c0efa35));
        v1->f0x11c_8 = *(uint32_u *)(*(uint64_u *)&g_14ab7f990 + 388) == 1;
    }
    return;
}

void sub_1408ec140(struct s_1408ec140_0 *a1)
{
    float v1, v2;

    v1 = *(float_u *)&g_1484de7b0;
    v2 = *(float_u *)&g_1484de7b4;
    a1->f0x0_f32 = f32_fma(f32_max_x86(*(float_u *)&g_14ab49008, 0.0f), v2 - v1, v1);
    a1->f0x4_f32 = v2;
    return;
}
