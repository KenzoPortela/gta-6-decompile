#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_140a9a340.h"
#include "americas/src/sub_story/game/renderer/renderer_14002fb50.h"
#include "americas/src/sub_story/game/audio/audio_14003c8e0.h"
#include "americas/src/sub_story/game/peds/peds_1405429d0.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_140a9a440.h"
#include "americas/src/sub_story/game/renderer/renderer_144f46d60.h"

int32_t sub_140a9a340(void *a1, uint16_t a2, void *a3, uint128_t a4, uint64_t a5)
{
    void *v1;
    struct s_140a9a390_0 *v2, *v3;

    v1 = (void *)a5;
    v2 = (struct s_140a9a390_0 *)sub_144f46f20(a1, a2, 0);
    if (v2 == NULL) {
        v3 = v2;
    } else {
        v3 = (struct s_140a9a390_0 *)sub_140a9a390(v2, a3, a4, v1);
        a1 = (void *)__clobbered_rcx;
    }
    return ((uint64_t)a1 & 0xffffffffffffff00) | ((v2 != NULL) & (uint8_t)(uint64_t)v3);
}

int32_t sub_140a9a390(struct s_140a9a390_0 *a1, void *a2, uint128_t a3, void *a4)
{
    uint16_t v1;
    uint128_t v2, v6, v7;
    float v3;
    struct s_140a9a390_32 *v4;
    uint64_t v5;
    struct s_140a9a390_33 *v8;
    uint8_t v9;

    if (a4 == NULL) {
        a4 = (void *)sub_140a9a440(a1, a3, 0, -1.0f);
        if (a4 == NULL) {
            return 0;
        }
    }
    v1 = a1->f0x38_16;
    if (v1 == 0) {
        return 0;
    }
    v2 = *(uint128_t *)(a4 + 80);
    v3 = as_f32((uint32_t)a3) * as_f32((uint32_t)a3);
    v4 = (struct s_140a9a390_32 *)a1->f0x30_64;
    v5 = v1;
    while ((v6 = v_fsub32x4(v2, *(uint128_u *)((void *)v4 + 80)), v7 = v_fmul32x4(v6, v6), !(v3 >= as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v7, v7, 0, 2, 4, 6), v_shuffle32x4(v7, v7, 1, 3, 5, 7))))) || (v4->f0x70_8 & 4) == 0) {
        if (v5 == 1) {
            return 0;
        }
        v4 = (void *)v4 + 128;
        v5 = v5 - 1;
    }
    v8 = (struct s_140a9a390_33 *)v4->f0x8_64;
    if (v8 == NULL) {
        v9 = 0;
    } else {
        v9 = v8->f0x30_8 == 3;
    }
    *(uint8_t *)a2 = v9;
    return 1;
}
