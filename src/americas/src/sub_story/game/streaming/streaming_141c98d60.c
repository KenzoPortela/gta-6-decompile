#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_141c98d60.h"
#include "americas/src/sub_story/game/renderer/renderer_14039dc10.h"
#include "americas/src/sub_story/game/renderer/renderer_144939e40.h"
#include "americas/src/sub_story/game/script/script_145e857f0.h"

void sub_141c98d60(void *a1, struct class_1466998a0 *a2, void *a3, void *a4, uint64_t a5, uint64_t a6, uint64_t a7, uint32_t a8, uint32_t a9)
{
    void *v1, *v2, *v3;
    uint128_t v4, v5, v6, v7;
    uint128_t local_88;
    uint128_t local_78;
    uint128_t local_68;
    uint128_t local_58;
    uint128_t local_48;

    v1 = (void *)a6;
    v2 = (void *)a7;
    v3 = (void *)a5;
    sub_145e857f0(&local_48, a2, a9, a8);
    v4 = *(uint128_t *)v2;
    v5 = v_fsub32x4(local_48, *(uint128_u *)v3);
    local_78 = *(uint128_t *)v1;
    local_68 = v5;
    local_88 = v4;
    sub_14493a150(&local_58, &local_68, &local_78, &local_88);
    v6 = local_58;
    v7 = *(uint128_t *)a3;
    *(uint128_t *)a1 = v_fadd32x4(v_fmin_x86_32x4(v_fmax_x86_32x4(v_fsub32x4(*(uint128_t *)a4, v6), v7 ^ u128(0x8000000080000000, 0x8000000080000000)), v7), v6);
    return;
}
