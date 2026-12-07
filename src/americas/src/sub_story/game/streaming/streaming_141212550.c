#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_141212550.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_1400095e0.h"
#include "americas/src/sub_story/game/control/control_140019da0.h"
#include "americas/src/sub_story/game/renderer/renderer_140198500.h"
#include "americas/src/sub_story/game/task/ai_140ef3bf0.h"
#include "americas/src/sub_story/game/network/network_14120e120.h"
#include "americas/src/sub_story/game/streaming/streaming_142550cf0.h"
#include "americas/src/sub_story/game/scene/scene_1432eeb40.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

void sub_141212550(struct s_141212550_0 *a1, struct s_141212550_1 *a2, uint32_t a3, void *a4)
{
    void *v1, *v6, *v8, *v10, *v14, *v15, *v17, *v22, *v24;
    struct s_141212550_34 *v2, *v3;
    struct s_141212550_35 *v4;
    uint32_t v5, v9, v11, v20, v23;
    uint64_t v7, v12, v13, v16, v21;
    struct s_141212550_36 *v18;
    struct s_141212550_37 *v19;
    uint8_t local_58[8];
    uint32_t local_4c;
    uint64_t local_48;

    v1 = (void *)a1 + 112;
    *(v256_u *)a1 = v256(0, 0, 0, 0);
    a1->f0x20_32 = 0x3f800000;
    *(v256_u *)&a1->f0x28_64 = v256(0, 0, 0, 0);
    *(v256_u *)((void *)a1 + 60) = v256(0, 0, 0, 0);
    a1->f0x68_64 = (uint64_t)v1;
    a1->f0x60_64 = 8;
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    a1->f0xf4_8 = 0;
    a1->f0xf8_8 = 0;
    a1->f0xfc_8 = 0;
    a1->f0x100_8 = 0;
    a1->f0x0_64 = (uint64_t)a2;
    a1->f0x18_32 = a3;
    a1->f0xf0_32 = *(uint32_u *)a4;
    if (a2 == NULL) {
        return;
    }
    v2 = (struct s_141212550_34 *)a2->f0x10_64;
    sub_1432eeb40(v2->f0xc_32, a2->f0x28_64, local_58);
    a1->f0x1c_32 = *(uint32_u *)local_58;
    sub_140198500(v2->f0x10_64, &local_48);
    sub_142550cf0(a1, local_48);
    sub_140019da0(v2->f0x50_32, &local_4c);
    sub_141211e20(a1, local_4c);
    v3 = (struct s_141212550_34 *)a2->f0x10_64;
    a1->f0x20_32 = v3->f0x40_32;
    sub_140198500(v3->f0x20_64, local_58);
    a1->f0x28_64 = *(uint64_u *)local_58;
    sub_140198500(v3->f0x28_64, local_58);
    a1->f0x30_64 = *(uint64_u *)local_58;
    sub_140198500(v3->f0x30_64, local_58);
    a1->f0x38_64 = *(uint64_u *)local_58;
    sub_140198500(v3->f0x38_64, local_58);
    a1->f0x40_64 = *(uint64_u *)local_58;
    v4 = (struct s_141212550_35 *)sub_140ef3fb0(v3);
    v5 = v4->f0x4_32;
    v6 = (void *)v4->f0x8_64;
    v7 = (uint64_t)v5 << 4;
    if (a1->f0x60_32 < v5) {
        a1->f0x64_32 = 0;
        if (v5 < 9) {
            v8 = v1;
        } else {
            v8 = (void *)sub_144d9c140(4, v7);
            v9 = a1->f0x64_32;
            if (v9 != 0) {
                memcpy(v8, a1->f0x68_64, (uint64_t)v9 << 4);
            }
        }
        v10 = (void *)a1->f0x68_64;
        if (((v10 == NULL) | (v1 == v10)) == 0) {
            sub_144d9c130(v10);
        }
        a1->f0x68_64 = (uint64_t)v8;
        a1->f0x60_32 = v5;
        memcpy(v8, v6, v7);
    } else {
        v11 = a1->f0x64_32;
        if (v11 < v5) {
            if (v11 != 0) {
                memcpy(a1->f0x68_64, v6, (uint64_t)v11 << 4);
                v12 = a1->f0x64_32;
            } else {
                v12 = 0;
            }
            v13 = v12 << 4;
            v14 = (void *)(v13 + a1->f0x68_64);
            v15 = v6 + v13;
            v16 = (v5 - v12) << 4;
            memcpy(v14, v15, v16);
        } else if (v5 != 0) {
            v17 = (void *)a1->f0x68_64;
            memcpy(v17, v6, v7);
        }
    }
    a1->f0x64_32 = v5;
    v18 = (struct s_141212550_36 *)a1->f0x8_64;
    if (v18 == NULL) {
        return;
    }
    if (a1->f0x28_64 == 0) {
        sub_140198500(*(uint64_u *)(*(uint64_u *)(v18->f0x10_64 + 24) + 8), local_58);
    } else {
        sub_140198500(*(uint64_u *)(a2->f0x10_64 + 32), local_58);
    }
    a1->f0x28_64 = *(uint64_u *)local_58;
    if (a1->f0x30_64 == 0) {
        sub_140198500(*(uint64_u *)(*(uint64_u *)(v18->f0x10_64 + 24) + 16), local_58);
    } else {
        sub_140198500(*(uint64_u *)(a2->f0x10_64 + 40), local_58);
    }
    a1->f0x30_64 = *(uint64_u *)local_58;
    if (a1->f0x38_64 == 0) {
        sub_140198500(*(uint64_u *)(*(uint64_u *)(v18->f0x10_64 + 24) + 24), local_58);
    } else {
        sub_140198500(*(uint64_u *)(a2->f0x10_64 + 48), local_58);
    }
    a1->f0x38_64 = *(uint64_u *)local_58;
    if (a1->f0x40_64 == 0) {
        sub_140198500(*(uint64_u *)(*(uint64_u *)(v18->f0x10_64 + 24) + 32), local_58);
    } else {
        sub_140198500(*(uint64_u *)(a2->f0x10_64 + 56), local_58);
    }
    a1->f0x40_64 = *(uint64_u *)local_58;
    if (v5 != 0) {
        return;
    }
    v19 = (struct s_141212550_37 *)v18->f0x10_64;
    v20 = v19->f0x84_32;
    v21 = (uint64_t)v20 << 4;
    if (a1->f0x60_32 < v20) {
        a1->f0x64_32 = 0;
        if (v20 < 9) {
            v22 = v1;
        } else {
            v22 = (void *)sub_144d9c140(4, v21);
            v23 = a1->f0x64_32;
            if (v23 != 0) {
                memcpy(v22, a1->f0x68_64, (uint64_t)v23 << 4);
            }
        }
        v24 = (void *)a1->f0x68_64;
        if (((v24 == NULL) | (v1 == v24)) == 0) {
            sub_144d9c130(v24);
        }
        a1->f0x68_64 = (uint64_t)v22;
        a1->f0x60_32 = v20;
    } else {
        if (v20 == 0) {
            a1->f0x64_32 = v20;
            return;
        }
        v22 = (void *)a1->f0x68_64;
    }
    memcpy(v22, (void *)v19 + 136, v21);
    a1->f0x64_32 = v20;
    return;
}
