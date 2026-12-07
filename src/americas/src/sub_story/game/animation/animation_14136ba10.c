#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/animation/animation_14136ba10.h"
#include "americas/src/sub_story/game/camera/camera_1401ff730.h"
#include "americas/src/sub_story/game/peds/peds_140434eb0.h"
#include "americas/src/sub_story/game/renderer/renderer_140643050.h"
#include "americas/src/sub_story/game/peds/peds_14206a710.h"
#include "americas/src/sub_story/game/peds/peds_144f11ef0.h"
#include "americas/src/sub_story/game/network/network_145092450.h"
#include "americas/src/sub_story/game/audio/audio_1450bc930.h"
#include "americas/src/sub_story/game/audio/audio_1451dc340.h"
#include "americas/src/sub_story/game/peds/peds_1454bfbe0.h"

int32_t sub_14136ba10(struct s_14136ba10_0 *a1, struct s_14136ba10_1 *a2, uint128_t a3, uint32_t a4, uint8_t a5)
{
    uint64_t rbp;
    uint32_t v1;
    uint64_t v2, v3, v6;
    void *v4, *v5;
    struct s_14136ba10_32 *v7;
    uint128_t v8, v9;

    v1 = (rbp & 0xffffffffffffff00) | a5;
    if ((uint8_t)sub_1454bfbe0(a1->f0xfc_8, a1->f0x588_8) == 0) {
        return 0;
    }
    v2 = sub_1450bea70(2, v1);
    v3 = a1->f0x8_64;
    v4 = (void *)sub_1451dc340(v3);
    if (v4 == NULL) {
        return 0;
    }
    v5 = v4 + (uint64_t)(uint8_t)v2 * 224;
    if (*(uint64_u *)(v5 + 1056) != 0) {
        if (*(float_u *)(v5 + 1160) >= *(float_u *)(v5 + 1108)) {
            v6 = a4;
            sub_14136bb40(v4, a3, (uint32_t)v2, v6);
            return v6;
        }
    }
    if ((uint8_t)v2 == 9) {
        v7 = (struct s_14136ba10_32 *)sub_144f12500(*(uint32_u *)((v3 & 0xfffffffffffffff0) + 156));
        if (v7 != NULL && (v7->f0x216_8 & 0x90) != 0) {
            return 0;
        }
    }
    v8 = insert128(0x3e000000, as_u32(f32_max_x86(0.125f - as_f32((uint32_t)a3), 0.0f)), 0, 32);
    VCALL(a2, 4)(a2, v1,   &v9);
    return sub_14206a710(v4, a2, v8, insert128(a3, as_u32(as_f32((uint32_t)a3) / as_f32((uint32_t)v9)), 0, 32), a5);
}

void sub_14136bb40(void *a1, uint128_t a2, uint32_t a3, uint32_t a4)
{
    uint64_t v1;

    if (a4 == 0) {
        sub_1401ffe80(a1 + (uint64_t)(uint8_t)a3 * 224 + 1024, a2); return;
    }
    v1 = sub_140643160((uint8_t)a3);
    if (__builtin_expect(!!((uint8_t)sub_145092450(a3) != 0), 0)) {
        if (*(uint32_u *)(a1 + ((uint64_t)(uint8_t)v1 << 2) + 800) != a4) {
            return;
        }
    }
    if ((uint8_t)sub_140643150((uint8_t)a3) != 0) {
        if (*(uint32_u *)(a1 + ((uint64_t)(uint8_t)v1 << 2) + 816) != a4) {
            return;
        }
    }
    sub_1401ffe80(a1 + (uint64_t)(uint8_t)a3 * 224 + 1024, a2); return;
}
