#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_1419aaea0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/renderer/renderer_140032520.h"
#include "americas/src/sub_story/game/audio/audio_140040870.h"
#include "americas/src/sub_story/game/scene/scene_14006d200.h"
#include "americas/src/sub_story/game/audio/audio_144d9fa40.h"
#include "americas/src/sub_story/game/scene/scene_144efd710.h"
#include "americas/src/sub_story/game/audio/audio_144f7bd40.h"
#include "americas/src/sub_story/game/scene/scene_144f82240.h"

int32_t sub_1419aaea0(uint64_t a1, struct s_1419aaea0_1 *a2, uint64_t a3, float a4)
{
    uint64_t rbx;
    void *v1, *v9;
    uint32_t v2;
    struct s_1419aaea0_33 *v3;
    uint128_t v4, v5, v6;
    float v7;
    bool v8;
    uint32_t local_8c;
    uint8_t local_88[16];

    sub_1419ab040(local_88, a2->f0x9c_32);
    v1 = *(ptr_u *)&local_88[8];
    if (v1 == NULL) {
        v2 = (rbx & 0xffffffffffffff00) | 1;
    } else {
        v3 = *(ptr_u *)(a3 + 80);
        __unknown("unlifted vcvtph2ps",   *(uint16_u *)(*(uint64_u *)(a3 + 64) + 240),   &v4);
        if (0.0f > as_f32((uint32_t)v4)) {
            v4 = v4 ^ u128(0x8000000080000000, 0x8000000080000000);
        }
        v5 = v3->f0x44_32;
        local_8c = 0;
        v6 = ~insert128(v4, (uint32_t)-(int32_t)(as_f32((uint32_t)v4) < 0.0f), 0, 32) & insert128(0x3f800000, as_u32(f32_min_x86(1.0f, as_f32((uint32_t)v4))), 0, 32);
        if (!(1e-6f > a4)) {
            sub_144efd710(v1 + 168, 0x2deefadd98961109, &local_8c);
            v7 = as_f32(local_8c) - as_f32((uint32_t)v6);
            v2 = (rbx & 0xffffffffffffff00) | (uint8_t)(0.005f >= f32_max_x86(as_f32((uint32_t)((uint128_t)as_u32(v7) ^ u128(0x8000000080000000, 0x8000000080000000))), v7));
        } else {
            v2 = (rbx & 0xffffffffffffff00) | 1;
        }
        v8 = 1e-6f > a4;
        v9 = v1 + 168;
        sub_144f82240(v9, 0x2deefadd68bad4b2, v6, 2);
        sub_144f82240(v9, 0x2deefadd012714ae, v5, 2);
        sub_144f7bd40(v9, 0x2deefadd267d2908, v8, 2);
    }
    return v2;
}

void sub_1419ab040(struct s_1419ab040_0 *a1, uint32_t a2)
{
    uint64_t v1, v2, v6, v12;
    void *v3;
    uint8_t v4, v5, v7, v8, v9, v10, v11;

    v1 = sub_144d9fa40(a2);
    a1->f0x0_64 = v1;
    a1->f0x8_64 = 0;
    if (v1 == 0) {
        return;
    }
    v2 = (uint64_t)((uint32_t)*(uint8_t *)&g_14abc3b18 << 1) * 3;
    v3 = (void *)(v1 + v2);
    v4 = *(uint8_t *)(v3 + 24);
    if (v4 != 30) {
        v5 = v4;
        v6 = *(uint64_u *)(v1 + ((uint64_t)v5 << 3) + 160);
        a1->f0x8_64 = v6;
        return;
    }
    v7 = *(uint8_t *)(v3 + 25);
    if (v7 != 30) {
        v5 = v7;
        v6 = *(uint64_u *)(v1 + ((uint64_t)v5 << 3) + 160);
        a1->f0x8_64 = v6;
        return;
    }
    v8 = *(uint8_t *)(v3 + 26);
    if (v8 != 30) {
        v5 = v8;
        v6 = *(uint64_u *)(v1 + ((uint64_t)v5 << 3) + 160);
        a1->f0x8_64 = v6;
        return;
    }
    v9 = *(uint8_t *)(v3 + 27);
    if (v9 != 30) {
        v5 = v9;
    } else {
        v10 = *(uint8_t *)(v3 + 28);
        if (v10 != 30) {
            v5 = v10;
        } else {
            v11 = *(uint8_t *)(v3 + 29);
            if (v11 == 30) {
                v12 = 0;
                a1->f0x8_64 = v12;
                return;
            }
            v5 = v11;
        }
    }
    v6 = *(uint64_u *)(v1 + ((uint64_t)v5 << 3) + 160);
    a1->f0x8_64 = v6;
    return;
}
