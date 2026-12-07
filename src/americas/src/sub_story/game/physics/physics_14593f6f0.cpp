#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_14593f6f0.h"
#include "americas/src/sub_story/game/physics/physics_14010e720.h"
#include "americas/src/sub_story/game/physics/physics_141c58520.h"
#include "americas/src/sub_story/game/physics/allowInternalMotion.h"

void class_14667b160::vf36(uint64_t a2, void *a3, void *a4)
{
    uint128_t v1, v2, v4, v5, v6, v7;
    struct s_14593f6f0_32 *v3;
    uint8_t local_48[60];

    *(ptr_u *)&local_48[8] = this;
    *(uint64_u *)local_48 = a2;
    v1 = *(uint128_t *)a4;
    v2 = *(uint128_t *)a3;
    *(uint128_t *)&local_48[16] = v2;
    v3 = (struct s_14593f6f0_32 *)this->f0x130_64;
    *(uint128_t *)&local_48[32] = v1;
    v4 = *(uint128_t *)(((char *)((void *)v3)) + 32);
    v5 = *(uint128_t *)(((char *)((void *)v3)) + 48);
    v6 = v_fround_rup32x4(v_fmax_x86_32x4(v_fmin_x86_32x4(v_fmul32x4(v_fsub32x4(v1, v4), v5), u128(0x46fffe0046fffe00, 0x46fffe0046fffe00)), u128(0xc7000000c7000000, 0xc7000000c7000000)));
    v7 = v_ftosi_rtz32x4(v_shuffle32x4(v6, v6, 1, 2, 6, 7));
    *(uint64_u *)&local_48[48] = v_truncsats32to16x4(v_ftosi_rtz32x4(v_shuffle32x4(v_fround_rdn32x4(v_fmax_x86_32x4(v_fmin_x86_32x4(v_fmul32x4(v_fsub32x4(v2, v4), v5), u128(0x46fffe0046fffe00, 0x46fffe0046fffe00)), u128(0xc7000000c7000000, 0xc7000000c7000000))), v6, 0, 1, 2, 4)));
    *(uint32_u *)&local_48[56] = v_shuffle16x8(v7, v7, 0, 2, 2, 3, 4, 5, 6, 7);
    sub_141c58520(((struct s_1407804f0_0 *)(v3->f0x50_64)), v3->f0x58_32, ((struct s_141c58520_2 *)(local_48)));
    return;
}
