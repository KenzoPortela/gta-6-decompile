#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_140126b20.h"
#include "americas/src/sub_story/game/audio/audio_14000ae60.h"
#include "americas/src/sub_story/game/renderer/renderer_144fd3af0.h"
#include "americas/src/sub_story/game/renderer/renderer_144fd3c00.h"
#include "americas/src/sub_story/game/renderer/renderer_144fd3d20.h"

void sub_140126b20(void *a1, uint32_t a2, uint64_t a3, uint128_t a4)
{
    uint64_t rbp;
    uint32_t v1, v3, v4, v6, v7, v8, v10, v21, v24;
    struct s_140126b20_32 *v2;
    float v5, v17, v19, v20, v23;
    struct s_140126b20_33 *v9;
    void *v11;
    uint64_t v12, v13;
    struct s_140126b20_36 *v14;
    uint8_t v15, v18;
    uint128_t v16;
    struct s_144fd3af0_0 *v22;
    uint32_t local_e0;
    uint32_t local_dc;

    v1 = *(uint32_u *)(a1 + ((uint64_t)a2 << 2) + 288);
    if (v1 != 0) {
        v2 = *(ptr_u *)&g_14a9e88c0;
        v3 = *(uint32_u *)(a1 + 352);
        v4 = clz32(v1);
        v5 = 0.0f;
        v6 = v1;
        do {
            v7 = *(uint32_u *)(a1 + ((uint64_t)(v4 ^ 0x1f) << 2) + 8);
            v8 = *(uint32_u *)(a1 + ((uint64_t)(v7 & 0x1fffe) << 1) + 144);
            sub_144fd3d20(v2, &local_dc, ((v8 >> 1) & 0x1fff) + ((uint64_t)(v8 & 0xfffc000) << 2), v3);
            v9 = (struct s_140126b20_33 *)v2->f0xb4f0_64;
            v10 = local_dc;
            v11 = *(ptr_u *)(v9->f0x0_64 + 8);
            v12 = ((v10 >> 1) & 0x7fff) + *(uint32_u *)(v11 + (uint64_t)(v10 >> 16) * 60 + 56);
            v13 = (uint64_t)*(uint16_u *)(*(uint64_u *)(v9->f0x8_64 + 8) + v12 * 20 + 2) * 60 + (uint64_t)v11;
            v14 = (struct s_140126b20_36 *)((uint64_t (*)(FD_ANYARGS))sub_140126da0)(v10, v12 * 5);
            if (__builtin_expect(!!(v14 == NULL), 0)) {
                v15 = *(uint8_t *)(v13 + 43);
                rbp = (rbp & 0xffffffffffffff00) | v15;
                if (v15 > 4) goto continue_b8;
                v16 = insert128(a4, as_u32((float)(int32_t)(uint32_t)*(uint8_t *)(v13 + 45)), 0, 32);
                v17 = 0.0f;
            } else {
                v16 = v14->f0x14_32;
                v18 = *(uint8_t *)(v13 + 43);
                rbp = (rbp & 0xffffffffffffff00) | v18;
                v17 = f32_min_x86(as_f32((uint32_t)sub_144fd3af0(v14, v18)), 1.5f);
                a4 = __clobbered_xmm3;
            }
            v19 = as_f32((uint32_t)v16) * 0.06666667f;
            v20 = f32_max_x86(as_f32((uint32_t)v_select32x4(insert128(v16, (uint32_t)-(int32_t)(v19 < 0.0f), 0, 32), u128(0x3f8000003f800000, 0x3f8000003f800000), insert128(0x3f800000, as_u32(f32_fma(f32_min_x86(1.0f, v19), 14.0f, 1.0f)), 0, 32))) * v17, 1.0f);
            if (!(v20 > v5)) goto continue_b8;
            v21 = *(uint32_u *)(a1 + ((uint64_t)(v7 >> 17) << 2) + 216);
            sub_144fd3d20(v2, &local_e0, v3, ((v21 >> 1) & 0x1fff) + ((uint64_t)(v21 & 0xfffc000) << 2));
            v22 = (struct s_144fd3af0_0 *)sub_140126da0(local_e0);
            if (v22 == NULL) {
                v23 = 0.0f;
            } else {
                v23 = f32_min_x86(as_f32((uint32_t)sub_144fd3af0(v22, (uint8_t)rbp)), 1.0f);
                a4 = __clobbered_xmm3;
            }
            v5 = f32_max_x86(v5, v20 * f32_max_x86(1.0f - v23, 0.35f));
        continue_b8:
            v24 = ~((uint32_t)0x80000000 >> ((uint8_t)v4 & 0x1f)) & v6;
            v4 = clz32(v24);
            v6 = v24;
        } while (v6 != 0);
    }
    return;
}

uint64_t sub_140126da0(uint32_t a1)
{
    struct s_140126da0_33 *v1;

    if (((uint8_t)a1 & 1) == 0) {
        return 0;
    }
    v1 = *(ptr_u *)(*(uint64_u *)&g_14a9e88c0 + 0xb4f0);
    return sub_144fd3c00(*(uint16_u *)(*(uint64_u *)(v1->f0x8_64 + 8) + (uint64_t)(((a1 >> 1) & 0x7fff) + *(uint32_u *)(*(uint64_u *)(v1->f0x0_64 + 8) + (uint64_t)(a1 >> 16) * 60 + 56)) * 20 + 16));
}
