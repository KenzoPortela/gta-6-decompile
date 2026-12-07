#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_14067b160.h"
#include "americas/src/sub_story/game/scene/scene_140003fc0.h"
#include "americas/src/sub_story/game/audio/audio_140094770.h"
#include "americas/src/sub_story/game/peds/peds_1400c8190.h"
#include "americas/src/sub_story/game/system/system_14019a000.h"
#include "americas/src/sub_story/game/frontend/frontend_14067ad80.h"
#include "americas/src/sub_story/game/peds/peds_140ba3960.h"
#include "americas/src/sub_story/game/task/ai_14535f100.h"

uint64_t sub_14067b160(struct s_14067b160_0 *a1, struct s_14067b160_1 *a2, struct s_14067b160_2 *a3)
{
    uint16_t v1, v14;
    uint32_t v2, v6, v18, v20, v27, v28;
    uint64_t v3, v4, v7, v8, v9, v10, v11, v12, v15, v16, v17, v19, v21, v23, v24, v25, v29, v30, v31;
    struct s_14067b160_32 *v5, *v13;
    void *v22, *v26;

    if ((uint8_t)sub_14067b400(a1, a2) == 0) {
        sub_14535f100(a1, a2);
    }
    v1 = atomic_add16((uint64_t)&a2->f0x38_16, 1);
    v2 = a1->f0x58_32;
    if (__builtin_expect(!!(v2 == 0), 0)) {
        v3 = __clobbered_r8;
        v4 = v2;
        v5 = NULL;
    } else {
        v6 = v2 - 1;
        v7 = (((uint64_t)a2 >> 33) ^ (uint64_t)a2) * 0xff51afd7ed558ccd;
        v8 = ((v7 >> 33) ^ v7) * 0xc4ceb9fe1a85ec53;
        v9 = (v8 >> 33) ^ v8;
        v3 = a1->f0x60_64;
        v5 = (struct s_14067b160_32 *)(v3 + ((uint64_t)(v6 & (uint32_t)v9) << 7));
        v10 = *(uint64_u *)v5;
        if (v10 == 0) {
            v4 = v6;
            v5 = NULL;
        } else {
            for (;;) {
                v11 = ((v10 >> 33) ^ v10) * 0xff51afd7ed558ccd;
                v12 = ((v11 >> 33) ^ v11) * 0xc4ceb9fe1a85ec53;
                if (((v12 >> 33) ^ v12) == v9) {
                    v4 = v6;
                    break;
                }
                v5 = (struct s_14067b160_32 *)(v3 + ((uint64_t)((uint32_t)(((uint64_t)v5 - v3 + 128) >> 7) & v6) << 7));
                v10 = *(uint64_u *)v5;
                if (v10 == 0) {
                    v4 = v6;
                    v5 = NULL;
                    break;
                }
            }
        }
    }
    v13 = v5 == NULL ? v5 : (void *)v5 + 8;
    v14 = atomic_add16((uint64_t)&a2->f0x38_16, 0xffff);
    if (__builtin_expect(!!(v14 == 1), 0)) {
        VCALL(a2, 0)(a2, 1, v3, v4);
    }
    VCALL(a3, 1)(a3);
    v15 = (((uint64_t)a3 >> 33) ^ (uint64_t)a3) * 0xff51afd7ed558ccd;
    v16 = ((v15 >> 33) ^ v15) * 0xc4ceb9fe1a85ec53;
    v17 = (v16 >> 33) ^ v16;
    for (;;) {
    continue_b10:
        v18 = v13->f0x0_32;
        if (v18 != 0) {
            v20 = v18 - 1;
            v19 = v13->f0x8_64;
            v21 = v20 & (uint32_t)v17;
            v22 = (void *)(v19 + (v21 << 3));
            v23 = *(uint64_u *)v22;
            v24 = ((v23 >> 33) ^ v23) * 0xff51afd7ed558ccd;
            v25 = ((v24 >> 33) ^ v24) * 0xc4ceb9fe1a85ec53;
            v26 = (void *)((v25 >> 33) ^ v25);
            if ((uint64_t)v26 != v17) {
                do {
                    if (v23 != 0) goto continue_14067b33d;
                    v27 = v13->f0x4_32;
                    if (__builtin_expect(!!(v27 == v18 * 75 / 100), 0)) {
                        sub_140ba3dc0(v13, v18 << 1);
                        goto continue_b10;
                    }
                    *(ptr_u *)v22 = a3;
                    v13->f0x4_32 = v27 + 1;
                    v28 = ((uint64_t)v22 - v19) >> 3;
                    for (;;) {
                        if (v18 == v28 || *(uint64_u *)(v19 + ((uint64_t)v28 << 3)) != 0) break;
                        v28 = v28 + 1;
                    }
                    sub_14067b3f0(a3);
                    return ((uint64_t (*)(FD_ANYARGS))sub_14067b3e0)(a3, a1);
                continue_14067b33d:
                    v21 = (uint32_t)(((uint64_t)v22 - v19 + 8) >> 3) & v20;
                    v22 = (void *)(v19 + (v21 << 3));
                    v23 = *(uint64_u *)v22;
                    v29 = ((v23 >> 33) ^ v23) * 0xff51afd7ed558ccd;
                    v30 = ((v29 >> 33) ^ v29) * 0xc4ceb9fe1a85ec53;
                } while (((v30 >> 33) ^ v30) != v17);
                v26 = v22;
            }
            if (__builtin_expect(!!(v18 == (uint32_t)v21), 1)) {
                v31 = v18;
            } else {
                for (;;) {
                    v31 = (uint32_t)v21;
                    if (*(uint64_u *)(v19 + (v31 << 3)) != 0) break;
                    v31 = (uint32_t)(v21 + 1);
                    if (__builtin_expect(!!(v20 == (uint32_t)v21), 1)) {
                        v21 = v31;
                        break;
                    }
                    v21 = v31;
                }
            }
            VCALL(a3, 2)(a3, v31, v26, v21);
            return ((uint64_t (*)(FD_ANYARGS))sub_14067b3e0)(a3, a1);
        }
        sub_140ba3dc0(v13, v18 << 1);
    }
}

void sub_14067b3e0(struct s_14067b3e0_0 *a1, void *a2)
{
    a1->f0x18_64 = (uint64_t)a2;
    return;
}

void sub_14067b3f0(struct s_14067b3f0_0 *a1)
{
    uint32_t v1;

    v1 = atomic_add32((uint64_t)&a1->f0x28_32, 1);
    return;
}

uint64_t sub_14067b400(struct s_14067b400_0 *a1, struct s_14067b400_1 *a2)
{
    bool v1;
    uint64_t v2, v3, v6, v7, v8, v11, v12, v13, v14, v17;
    uint16_t v4, v16;
    int32_t v5, v9, v15;
    void *v10;

    v1 = a2 == NULL;
    if (v1) {
        v2 = a1->f0x58_32;
        v3 = a1->f0x60_64;
    } else {
        v4 = atomic_add16((uint64_t)&a2->f0x38_16, 1);
        v5 = a1->f0x58_32;
        if (v5 == 0) {
            v2 = 0;
            v3 = a1->f0x60_64;
        } else {
            v3 = a1->f0x60_64;
            v6 = (((uint64_t)a2 >> 33) ^ (uint64_t)a2) * 0xff51afd7ed558ccd;
            v7 = ((v6 >> 33) ^ v6) * 0xc4ceb9fe1a85ec53;
            v9 = v5 - 1;
            v8 = (v7 >> 33) ^ v7;
            v10 = (void *)(v3 + ((uint64_t)(v9 & (uint32_t)v8) << 7));
            v11 = *(uint64_u *)v10;
            if (__builtin_expect(!!(v11 == 0), 1)) {
                v2 = v5;
                v3 = a1->f0x60_64;
            } else {
                for (;;) {
                    v12 = (uint64_t)v10 - v3;
                    v13 = ((v11 >> 33) ^ v11) * 0xff51afd7ed558ccd;
                    v14 = ((v13 >> 33) ^ v13) * 0xc4ceb9fe1a85ec53;
                    if (((v14 >> 33) ^ v14) == v8) break;
                    v10 = (void *)(v3 + ((uint64_t)((uint32_t)((v12 + 128) >> 7) & v9) << 7));
                    v11 = *(uint64_u *)v10;
                    if (v11 == 0) {
                        v2 = v5;
                        v3 = a1->f0x60_64;
                        goto L_b11;
                    }
                }
                v15 = v12 >> 7;
                for (;;) {
                    if (v5 == v15) {
                        v2 = v5;
                        break;
                    }
                    v2 = v15;
                    if (*(uint64_u *)(v3 + (v2 << 7)) != 0) break;
                    v15 = v15 + 1;
                }
            }
        }
    }
L_b11:
    if (!v1) {
        v16 = atomic_add16((uint64_t)&a2->f0x38_16, 0xffff);
        if (__builtin_expect(!!(v16 == 1), 0)) {
            VCALL(a2, 0)(a2, 1);
        }
    }
    v17 = ((uint64_t)a1->f0x58_32 << 7) + a1->f0x60_64;
    return (v17 & 0xffffffffffffff00) | (uint8_t)(v3 + ((uint64_t)(uint32_t)v2 << 7) != v17);
}
