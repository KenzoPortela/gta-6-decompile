#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_1439968c0.h"
#include "americas/src/sub_story/game/physics/physics_140052c00.h"
#include "americas/src/sub_story/game/scene/scene_140070440.h"
#include "americas/src/sub_story/game/renderer/renderer_140275110.h"
#include "americas/src/sub_story/game/network/network_1407a0c80.h"
#include "americas/src/sub_story/game/scene/scene_140989c90.h"
#include "americas/src/sub_story/game/peds/peds_140995080.h"
#include "americas/src/sub_story/game/peds/peds_140997150.h"
#include "americas/src/sub_story/game/audio/audio_140c3c430.h"
#include "americas/src/sub_story/game/renderer/renderer_140cfb250.h"
#include "americas/src/sub_story/game/audio/audio_144d9fa40.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/audio/audio_144e58ce0.h"
#include "americas/src/sub_story/game/peds/peds_144e72170.h"
#include "americas/src/sub_story/game/renderer/renderer_144f3f630.h"
#include "americas/src/sub_story/game/vfx/vfx_1454cb640.h"

void sub_1439968c0(struct s_1439968c0_0 *a1)
{
    void *v1, *v6, *v20, *v22, *v33, *v36;
    uint32_t v2, v16, v17, v18, v28, v35;
    struct s_1439968c0_32 *v3;
    uint64_t v4, v5, v23, v24, v25, v37, v38;
    uint8_t v7, v8, v9, v10, v11, v12, v13, v15, v19, v29, v30, v32;
    struct s_1439968c0_33 *v14;
    uint16_t v21, v26;
    bool v27;
    struct s_1409956d0_2 *v31;
    struct s_140cfb550_0 *v34;
    uint8_t local_c0[12];
    uint8_t local_b4[12];
    uint128_t local_a8;
    uint8_t local_98[16];
    uint8_t local_88[32];
    uint8_t local_68[32];

    v1 = (void *)(a1->f0x8_64 & 0xfffffffffffffff0);
    v2 = *(uint32_u *)(v1 + 156);
    if ((uint8_t)sub_144e59120(v2) != 0) {
        return;
    }
    v3 = (struct s_1439968c0_32 *)sub_144e726b0(v2);
    if (v3 == NULL) {
        return;
    }
    v4 = sub_144d9fa40(v2);
    if (v4 == 0) {
        return;
    }
    v5 = (uint64_t)((uint32_t)*(uint8_t *)&g_14abbe8d0 << 1) * 3;
    v6 = (void *)(v4 + v5);
    v7 = *(uint8_t *)(v6 + 24);
    if (v7 != 30) {
        v8 = v7;
    } else {
        v9 = *(uint8_t *)(v6 + 25);
        if (v9 != 30) {
            v8 = v9;
        } else {
            v10 = *(uint8_t *)(v6 + 26);
            if (v10 != 30) {
                v8 = v10;
            } else {
                v11 = *(uint8_t *)(v6 + 27);
                if (v11 != 30) {
                    v8 = v11;
                } else {
                    v12 = *(uint8_t *)(v6 + 28);
                    if (v12 != 30) {
                        v8 = v12;
                    } else {
                        v13 = *(uint8_t *)(v6 + 29);
                        if (v13 == 30) {
                            return;
                        }
                        v8 = v13;
                    }
                }
            }
        }
    }
    v14 = *(ptr_u *)(v4 + ((uint64_t)v8 << 3) + 160);
    if (v14 == NULL) {
        return;
    }
    v15 = v14->f0xa7_8;
    v16 = v14->f0xa4_32;
    v17 = (uint8_t)v16 < v15 ? v16 : (uint32_t)v15;
    v18 = a1->f0x154_32;
    v19 = ((uint8_t)v17 == 0) & v3->f0x62_8;
    if (v18 != 0) {
        v20 = (void *)a1->f0x158_64;
        v21 = v14->f0xe0_16;
        v22 = v20 + ((uint64_t)v18 << 3);
        v23 = v18;
        do {
            v24 = *(uint64_u *)v20 + 1124;
            v23 = (v23 & 0xffffffffffff0000) | *(uint16_u *)v24;
            for (;;) {
                if ((uint16_t)v23 <= v21) break;
                v25 = (uint32_t)v23;
                v26 = atomic_cas16(v24, (uint16_t)v23, v21);
                v27 = (uint16_t)v23 == v26;
                v28 = v27 ? v25 : (v25 & 0xffffffffffff0000) | v26;
                if ((uint16_t)v23 == (uint16_t)v28) {
                    v23 = v28;
                    break;
                }
                v23 = v28;
            }
            v20 = v20 + 8;
        } while (v20 != v22);
    }
    v29 = a1->f0x2f0_8;
    sub_144f3f630(a1, (uint8_t)((uint8_t)v17 < 4 ? (v19 == 0 ? (uint32_t)(uint8_t)(2 - ((uint8_t)v17 < 3)) : 0) : 3));
    v30 = a1->f0x2f0_8;
    if (v30 != v29 && a1->f0x3cf_8 == 1) {
        v31 = (struct s_1409956d0_2 *)sub_140997150(1, v1, 0xe4df46d5);
        if (v31 != NULL) {
            sub_1409956d0(local_c0, v1, v31);
            v32 = a1->f0x3ce_8;
            if (v32 != 4) {
                sub_14098c4c0(v32, local_c0);
                sub_140c3c670(local_c0);
            }
            sub_14098c4c0(v30, local_c0);
            *(v256_u *)local_68 = v256(0, 0, 0, 0);
            *(v256_u *)local_88 = v256(0, 0, 0, 0);
            local_a8 = *(uint128_t *)(v1 + 112);
            sub_144dc3790(&local_a8, local_98);
            sub_1407a0e80(local_b4, local_c0, 32, local_98, local_88, local_68);
            a1->f0x3ce_8 = v30;
        }
    }
    v33 = *(ptr_u *)(v1 + 40);
    if (v33 == NULL) {
        return;
    }
    v34 = (struct s_140cfb550_0 *)sub_1454cb640(v33);
    if (v34 == NULL) {
        return;
    }
    v35 = a1->f0x154_32;
    if (v35 != 0) {
        v36 = (void *)a1->f0x158_64;
        v37 = (uint64_t)v35 << 3;
        v38 = 0;
        do {
            if (*(uint64_u *)(*(uint64_u *)(v36 + v38) + 792) != 0) {
                return;
            }
            v38 = v38 + 8;
        } while (v37 != v38);
    }
    sub_140cfb550(v34, v17);
    return;
}
