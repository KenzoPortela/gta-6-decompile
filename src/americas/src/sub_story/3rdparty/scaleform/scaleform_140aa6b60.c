#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_140aa6b60.h"
#include "americas/src/sub_story/game/system/system_14010a0c0.h"
#include "americas/src/sub_story/game/network/network_140118560.h"
#include "americas/src/sub_story/game/network/network_14059d3b0.h"

void sub_140aa6b60(struct s_140aa6b60_0 *a1, uint64_t a2)
{
    struct s_140aa6b60_32 *v1;
    void *v2, *v6;
    uint64_t v3, v4;
    float v5;
    uint128_t v7;
    uint64_t local_40;

    v1 = (struct s_140aa6b60_32 *)a1->f0x18_64;
    if (__builtin_expect(!!(v1 != NULL), 0)) {
        if ((v1->f0xcc_8 & 0x10) != 0) {
            v2 = (void *)v1->f0xc0_64;
            QueryPerformanceCounter(&local_40);
            v3 = local_40;
            a1->f0x50_64 = v3;
            v4 = a1->f0x50_64;
            v5 = (float)(int64_t)(v3 - v4) * *(float_u *)&g_149e4f5c0;
            v6 = (void *)VCALL(v2, 1)(v2);
            v7 = VCALL(v6, 9)(v6);
            VCALL(v2, 22)(v2, insert128(__clobbered_xmm0, as_u32(f32_min_x86(v5, 1.0f / as_f32((uint32_t)v7))), 0, 32), 0, 0);
            a2 = VCALL(v2, 23)(v2, 1);
        }
        sub_140aa6c30(v1->f0xc0_64, v1->f0xd0_32, a2);
    }
    return;
}

void sub_140aa6c30(void *a1, uint32_t a2, uint64_t a3)
{
    if (a2 != 1) {
        return;
    }
    sub_140118730(sub_14059d4a0(), a1, a3); return;
}
