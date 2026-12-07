#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vfx/vfx_1454d97e0.h"
#include "americas/src/sub_story/game/audio/audio_14000a040.h"
#include "americas/src/sub_story/game/renderer/renderer_140f6c8d0.h"
#include "americas/src/sub_story/game/audio/audio_141cb8d40.h"

void sub_1454d97e0(void)
{
    uint64_t r8;
    uint64_t rdx;
    uint64_t rax;
    uint64_t r10;
    uint64_t r9;
    void *v1, *v3, *v4, *v6, *v10, *v12, *v14, *v16;
    uint64_t v2, v5;
    float v7, v11, v13, v15, v17;
    bool v8;
    uint32_t v9;

    v1 = *(ptr_u *)&g_1485702e0;
    v2 = 0;
    do {
        v3 = v1 + v2;
        v4 = v3 + 36;
        if (*(uint8_t *)v4 != 1) goto continue_b2;
        r8 = (r8 & 0xffffffffffffff00) | 1;
        v5 = (rdx & 0xffffffffffffff00) | 1;
        v6 = v3 + 16;
        v7 = f32_max_x86(0.0f, f32_fma(-*(float_u *)&g_1499a46fc, *(float_u *)&g_14abbef4c, *(float_u *)v6));
        *(float_u *)v6 = v7;
        v8 = v7 > *(float_u *)&g_1499a4714;
        v9 = (rax & 0xffffffffffffff00) | (uint8_t)v8;
        if (!v8) {
            if (!(v7 > 0.0f)) {
                v5 = 0;
            }
        }
        v10 = v3 + 20;
        v11 = f32_max_x86(0.0f, f32_fma(-*(float_u *)&g_1499a4700, *(float_u *)&g_14abbef4c, *(float_u *)v10));
        *(float_u *)v10 = v11;
        if (v11 > *(float_u *)&g_1499a4718) {
            v9 = (rax & 0xffffffffffffff00) | 1;
        } else if (!(v11 > 0.0f)) {
            r8 = (uint32_t)v5;
        }
        rdx = (v5 & 0xffffffffffffff00) | 1;
        r10 = (r10 & 0xffffffffffffff00) | 1;
        v12 = v3 + 24;
        v13 = f32_max_x86(0.0f, f32_fma(-*(float_u *)&g_1499a4704, *(float_u *)&g_14abbef4c, *(float_u *)v12));
        *(float_u *)v12 = v13;
        if (v13 > *(float_u *)&g_1499a471c) {
            r9 = (r9 & 0xffffffffffffff00) | 1;
        } else {
            if (!(v13 > 0.0f)) {
                r10 = (uint32_t)r8;
            }
            r9 = v9;
        }
        v14 = v3 + 28;
        v15 = f32_max_x86(0.0f, f32_fma(-*(float_u *)&g_1499a4708, *(float_u *)&g_14abbef4c, *(float_u *)v14));
        *(float_u *)v14 = v15;
        if (v15 > *(float_u *)&g_1499a4720) {
            r9 = (r9 & 0xffffffffffffff00) | 1;
        } else if (!(v15 > 0.0f)) {
            rdx = (uint32_t)r10;
        }
        v16 = v3 + 32;
        v17 = f32_max_x86(0.0f, f32_fma(-*(float_u *)&g_1499a470c, *(float_u *)&g_14abbef4c, *(float_u *)v16));
        *(float_u *)v16 = v17;
        if (!(v17 > *(float_u *)&g_1499a4724)) {
            if (!(v17 > 0.0f)) {
                if ((uint8_t)rdx == 0) {
                    *(uint8_t *)v4 = 0;
                    *(uint128_u *)v6 = 0;
                    *(uint32_u *)v16 = 0;
                    rax = v9;
                    goto continue_b2;
                }
            }
            if ((uint8_t)r9 == 0) {
                rax = v9;
                goto continue_b2;
            }
        }
        ((void (*)(FD_ANYARGS))sub_140f70380)(v3,   &rax);
        v1 = *(ptr_u *)&g_1485702e0;
        r8 = __clobbered_r8;
        rdx = __clobbered_rdx;
        r10 = __clobbered_r10;
        r9 = __clobbered_r9;
    continue_b2:
        v2 = v2 + 48;
    } while (v2 != 1536);
    return;
}
