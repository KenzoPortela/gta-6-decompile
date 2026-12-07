#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_1418bedc0.h"
#include "americas/src/sub_story/game/network/network_140007980.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/renderer/renderer_1400b25e0.h"
#include "americas/src/sub_story/game/task/ai_140188d30.h"
#include "americas/src/sub_story/game/camera/camera_1401ff310.h"
#include "americas/src/sub_story/game/audio/audio_1404de320.h"
#include "americas/src/sub_story/game/audio/audio_1404de5f0.h"
#include "americas/src/sub_story/game/renderer/renderer_140ca90e0.h"
#include "americas/src/sub_story/game/network/network_141564100.h"
#include "americas/src/sub_story/game/network/network_1416f42d0.h"
#include "americas/src/sub_story/game/audio/audio_1418bf4d0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_1465c63a0 *class_1465c63a0::vf3(uint32_t a2)
{
    struct s_1418bedc0_32 *v1;
    uint32_t v2, v3, v4, v6, v8;
    uint64_t v5, v7, v9;
    bool v10;

    this->ctor_2();
    if (a2 == 0) {
        return this;
    }
    v1 = ((struct class_146628a10 *)(*(ptr_u *)&g_149feefc0));
    v2 = ((uint64_t)this - v1->f0x0_64) / v1->f0x8_32;
    v3 = (*(uint32_u *)(v1->f0x28_64 + ((uint64_t)v2 << 2)) & 0xfffe0000) | v2;
    v4 = v3 < 0xfffe0000 ? v3 + 0x20000 : (v2 & 0x1ffff) | 0x20000;
    v5 = v1->f0x20_64;
    v6 = atomic_add32((uint64_t)&v1->f0x10_32, 0xffffffff);
    v7 = v4 & 0x1ffff;
    v8 = v4 & 0xfffe0000;
    for (;;) {
        *(uint32_u *)(v1->f0x28_64 + (v7 << 2)) = ((uint32_t)v5 & 0x1ffff) | v8;
        v9 = atomic_cas64((uint64_t)&v1->f0x20_64, v5, ((v5 & 0xffffffff00000000) | v7) + 0x100000000);
        v10 = v5 == v9;
        if (v5 != v9) {
            v5 = v10 ? v5 : v9;
        } else {
            break;
        }
    }
    if (v1->f0x18_64 != 0) {
        sub_140189080(v1, this);
    }
    return this;
}

void class_1465c63a0::ctor_2()
{
    struct s_1418beea0_32 *v1;
    uint32_t v2, v4, v5, v6, v9, v11, v12, v14, v16, v18, v27;
    void *v3, *v7, *v10, *v13, *v17, *v20, *v22, *v23, *v24, *v25, *v26, *v30, *v31, *v32, *v33, *v34,
        *v35, *v36, *v37, *v38, *v39, *v40, *v41, *v42, *v43, *v44, *v45;
    uint128_t v8;
    uint64_t v15, v19, v21, v28, v29;

    this->vt = ((struct class_1465c63a0_vtbl *)((void *)&g_1465c63a0));
    v1 = (struct s_1418beea0_32 *)sub_1404de5f0(((struct s_140051d40_34 *)(this->f0x8_64)));
    if (v1 != NULL) {
        v2 = v1->f0x3690_32;
        if (v2 != 0) {
            v3 = (void *)v1->f0x36a0_64;
            v4 = v2 - 1;
            v5 = 0x5dc3a;
            for (;;) {
                v6 = v5 & v4;
                v7 = ((char *)(v3)) + (uint64_t)v6 * 400;
                v8 = *(uint128_t *)v7;
                v9 = movemask8x16(v_eq8x16(v8, u128(0x4444444444444444, 0x4444444444444444)));
                if (v9 != 0) {
                    v10 = ((char *)(v7)) + 16;
                    v11 = (uint16_t)v9;
                    for (;;) {
                        v12 = ctz32(v11);
                        v13 = ((char *)(v10)) + (uint64_t)v12 * 24;
                        if (*(uint32_u *)(((char *)(v13)) + 4) == 0 && *(uint32_u *)v13 == 0xd58a98c3) {
                            v14 = (v6 << 4) | v12;
                            if (v14 == -1) goto break_b5;
                            v15 = (uint64_t)v3 + (uint64_t)(v14 >> 4) * 400 + (uint64_t)(v12 & 0xf) * 24;
                            if (*(uint16_u *)(v15 + 34) == 0 || *(uint64_u *)(v15 + 24) != (uint64_t)this) goto break_b5;
                            sub_1418bf4d0(v1, 0xd58a98c3);
                            goto break_b5;
                        }
                        v16 = (v11 - 1) & v11;
                        if (v16 == 0) break;
                        v11 = v16;
                    }
                }
                if (movemask8x16(v_select8x16(v8, v_neg8x16(v8), v8) & v_ne8x16(v8, 0)) != 0) break;
                v5 = v6 + 1;
            }
        }
    }
break_b5:
    sub_1418bf230(this);
    v17 = (void *)this->f0x60_64;
    v18 = this->f0x58_32;
    if (v18 != 0) {
        v19 = (uint64_t)v18 * 1680 + (uint64_t)v17;
        v20 = ((char *)(v17)) + 40;
        do {
            v21 = 0;
            v22 = v20;
            do {
                v23 = ((char *)(v17)) + v21;
                if (sub_overflow_s8(0, *(uint8_t *)v23)) goto continue_b9;
                *(uint8_t *)v23 = 128;
                *(uint32_u *)(((char *)(v22)) - 12) = 0;
                v24 = ((char *)(v22)) - 8;
                v25 = *(ptr_u *)v24;
                if (((v25 == NULL) | (v22 == v25)) == 0) {
                    sub_144d9c130(((uint64_t)(v25)));
                }
                *(uint32_u *)(((char *)(v22)) - 16) = 2;
                *(uint64_u *)v24 = 0;
            continue_b9:
                v21 = v21 + 1;
                v22 = ((char *)(v22)) + 104;
            } while (v21 != 16);
            v17 = ((char *)(v17)) + 1680;
            v20 = ((char *)(v20)) + 1680;
        } while ((uint64_t)v17 != v19);
        v17 = (void *)this->f0x60_64;
    }
    this->f0x5c_32 = 0;
    if (v17 != NULL) {
        sub_144d9c130(((uint64_t)(v17)));
    }
    this->f0x58_32 = 0;
    this->f0x60_64 = 0;
    v26 = (void *)this->f0x28_64;
    v27 = this->f0x20_32;
    if (v27 != 0) {
        v28 = (uint64_t)v27 * 784;
        v29 = 0;
        do {
            v30 = ((char *)(v26)) + v29;
            if (!sub_overflow_s8(0, *(uint8_t *)v30)) {
                *(uint8_t *)v30 = 128;
            }
            v31 = ((char *)(v30)) + 1;
            if (!sub_overflow_s8(0, *(uint8_t *)v31)) {
                *(uint8_t *)v31 = 128;
            }
            v32 = ((char *)(v30)) + 2;
            if (!sub_overflow_s8(0, *(uint8_t *)v32)) {
                *(uint8_t *)v32 = 128;
            }
            v33 = ((char *)(v30)) + 3;
            if (!sub_overflow_s8(0, *(uint8_t *)v33)) {
                *(uint8_t *)v33 = 128;
            }
            v34 = ((char *)(v30)) + 4;
            if (!sub_overflow_s8(0, *(uint8_t *)v34)) {
                *(uint8_t *)v34 = 128;
            }
            v35 = ((char *)(v30)) + 5;
            if (!sub_overflow_s8(0, *(uint8_t *)v35)) {
                *(uint8_t *)v35 = 128;
            }
            v36 = ((char *)(v30)) + 6;
            if (!sub_overflow_s8(0, *(uint8_t *)v36)) {
                *(uint8_t *)v36 = 128;
            }
            v37 = ((char *)(v30)) + 7;
            if (!sub_overflow_s8(0, *(uint8_t *)v37)) {
                *(uint8_t *)v37 = 128;
            }
            v38 = ((char *)(v30)) + 8;
            if (!sub_overflow_s8(0, *(uint8_t *)v38)) {
                *(uint8_t *)v38 = 128;
            }
            v39 = ((char *)(v30)) + 9;
            if (!sub_overflow_s8(0, *(uint8_t *)v39)) {
                *(uint8_t *)v39 = 128;
            }
            v40 = ((char *)(v30)) + 10;
            if (!sub_overflow_s8(0, *(uint8_t *)v40)) {
                *(uint8_t *)v40 = 128;
            }
            v41 = ((char *)(v30)) + 11;
            if (!sub_overflow_s8(0, *(uint8_t *)v41)) {
                *(uint8_t *)v41 = 128;
            }
            v42 = ((char *)(v30)) + 12;
            if (!sub_overflow_s8(0, *(uint8_t *)v42)) {
                *(uint8_t *)v42 = 128;
            }
            v43 = ((char *)(v30)) + 13;
            if (!sub_overflow_s8(0, *(uint8_t *)v43)) {
                *(uint8_t *)v43 = 128;
            }
            v44 = ((char *)(v30)) + 14;
            if (!sub_overflow_s8(0, *(uint8_t *)v44)) {
                *(uint8_t *)v44 = 128;
            }
            v45 = ((char *)(v30)) + 15;
            if (!sub_overflow_s8(0, *(uint8_t *)v45)) {
                *(uint8_t *)v45 = 128;
            }
            v29 = v29 + 784;
        } while (v28 != v29);
        v26 = (void *)this->f0x28_64;
    }
    this->f0x24_32 = 0;
    if (v26 != NULL) {
        sub_144d9c130(((uint64_t)(v26)));
    }
    this->f0x20_32 = 0;
    this->f0x28_64 = 0;
    return;
}

void sub_1418bf230(struct class_1465c63a0 *a1)
{
    struct s_1400b25e0_0 *v1;
    struct class_1465c6480 *v2;
    uint16_t v3;
    void *v4, *v9, *v12, *v13, *v14, *v15, *v16, *v17, *v18, *v19, *v20, *v21, *v22, *v23, *v24, *v25,
        *v26, *v27, *v29, *v31, *v33, *v34, *v35, *v36;
    uint64_t v5, v6, v7, v10, v11, v30, v32;
    uint32_t v8, v28;

    v1 = (struct s_1400b25e0_0 *)sub_1404de5f0(((struct s_140051d40_34 *)(a1->f0x8_64)));
    if (v1 == NULL) {
        return;
    }
    v2 = (struct class_1465c6480 *)a1->f0x70_64;
    v3 = v2->f0x10_16;
    if (v3 != 0) {
        v4 = (void *)v2->f0x8_64;
        v5 = (uint32_t)v3 << 3;
        v6 = 0;
        do {
            v7 = *(uint32_u *)(*(uint64_u *)(((char *)(v4)) + v6) + 4);
            if ((uint8_t)sub_1401ff310(v1, v7) != 0) {
                sub_1400b25e0(v1, v7);
            }
            v6 = v6 + 8;
        } while (v5 != v6);
    }
    v8 = a1->f0x20_32;
    if (v8 != 0) {
        v9 = (void *)a1->f0x28_64;
        v10 = (uint64_t)v8 * 784;
        v11 = 0;
        do {
            v12 = ((char *)(v9)) + v11;
            if (!sub_overflow_s8(0, *(uint8_t *)v12)) {
                *(uint8_t *)v12 = 128;
            }
            v13 = ((char *)(v12)) + 1;
            if (!sub_overflow_s8(0, *(uint8_t *)v13)) {
                *(uint8_t *)v13 = 128;
            }
            v14 = ((char *)(v12)) + 2;
            if (!sub_overflow_s8(0, *(uint8_t *)v14)) {
                *(uint8_t *)v14 = 128;
            }
            v15 = ((char *)(v12)) + 3;
            if (!sub_overflow_s8(0, *(uint8_t *)v15)) {
                *(uint8_t *)v15 = 128;
            }
            v16 = ((char *)(v12)) + 4;
            if (!sub_overflow_s8(0, *(uint8_t *)v16)) {
                *(uint8_t *)v16 = 128;
            }
            v17 = ((char *)(v12)) + 5;
            if (!sub_overflow_s8(0, *(uint8_t *)v17)) {
                *(uint8_t *)v17 = 128;
            }
            v18 = ((char *)(v12)) + 6;
            if (!sub_overflow_s8(0, *(uint8_t *)v18)) {
                *(uint8_t *)v18 = 128;
            }
            v19 = ((char *)(v12)) + 7;
            if (!sub_overflow_s8(0, *(uint8_t *)v19)) {
                *(uint8_t *)v19 = 128;
            }
            v20 = ((char *)(v12)) + 8;
            if (!sub_overflow_s8(0, *(uint8_t *)v20)) {
                *(uint8_t *)v20 = 128;
            }
            v21 = ((char *)(v12)) + 9;
            if (!sub_overflow_s8(0, *(uint8_t *)v21)) {
                *(uint8_t *)v21 = 128;
            }
            v22 = ((char *)(v12)) + 10;
            if (!sub_overflow_s8(0, *(uint8_t *)v22)) {
                *(uint8_t *)v22 = 128;
            }
            v23 = ((char *)(v12)) + 11;
            if (!sub_overflow_s8(0, *(uint8_t *)v23)) {
                *(uint8_t *)v23 = 128;
            }
            v24 = ((char *)(v12)) + 12;
            if (!sub_overflow_s8(0, *(uint8_t *)v24)) {
                *(uint8_t *)v24 = 128;
            }
            v25 = ((char *)(v12)) + 13;
            if (!sub_overflow_s8(0, *(uint8_t *)v25)) {
                *(uint8_t *)v25 = 128;
            }
            v26 = ((char *)(v12)) + 14;
            if (!sub_overflow_s8(0, *(uint8_t *)v26)) {
                *(uint8_t *)v26 = 128;
            }
            v27 = ((char *)(v12)) + 15;
            if (!sub_overflow_s8(0, *(uint8_t *)v27)) {
                *(uint8_t *)v27 = 128;
            }
            v11 = v11 + 784;
        } while (v10 != v11);
    }
    a1->f0x24_32 = 0;
    v28 = a1->f0x58_32;
    if (v28 == 0) {
        a1->f0x5c_32 = 0;
        return;
    }
    v29 = (void *)a1->f0x60_64;
    v30 = (uint64_t)v28 * 1680 + (uint64_t)v29;
    v31 = ((char *)(v29)) + 40;
    do {
        v32 = 0;
        v33 = v31;
        do {
            v34 = ((char *)(v29)) + v32;
            if (sub_overflow_s8(0, *(uint8_t *)v34)) goto continue_b47;
            *(uint8_t *)v34 = 128;
            *(uint32_u *)(((char *)(v33)) - 12) = 0;
            v35 = ((char *)(v33)) - 8;
            v36 = *(ptr_u *)v35;
            if (((v36 == NULL) | (v33 == v36)) == 0) {
                sub_144d9c130(((uint64_t)(v36)));
            }
            *(uint32_u *)(((char *)(v33)) - 16) = 2;
            *(uint64_u *)v35 = 0;
        continue_b47:
            v32 = v32 + 1;
            v33 = ((char *)(v33)) + 104;
        } while (v32 != 16);
        v29 = ((char *)(v29)) + 1680;
        v31 = ((char *)(v31)) + 1680;
    } while ((uint64_t)v29 != v30);
    a1->f0x5c_32 = 0;
    return;
}
