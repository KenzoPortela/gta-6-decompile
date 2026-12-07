#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_141169540.h"
#include "americas/src/sub_story/game/network/network_140007980.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/task/ai_140188d30.h"
#include "americas/src/sub_story/game/audio/audio_140674c70.h"
#include "americas/src/sub_story/game/peds/peds_1408037b0.h"
#include "americas/src/sub_story/game/audio/audio_140c90ab0.h"
#include "americas/src/sub_story/game/scene/scene_140ec0cc0.h"
#include "americas/src/sub_story/game/audio/audio_141169ae0.h"
#include "americas/src/sub_story/game/audio/audio_14116a9e0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/camera/camera_1452a2430.h"

struct class_1463b81e0 *class_1463b81e0::vf0(uint32_t a2)
{
    struct s_141169540_32 *v1;
    uint32_t v2, v3, v4, v6, v8;
    uint64_t v5, v7, v9;
    bool v10;

    this->ctor_2();
    if (a2 == 0) {
        return this;
    }
    v1 = ((struct class_146628a10 *)(*(ptr_u *)&g_147f03268));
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

void class_1463b81e0::ctor_2()
{
    void *v1, *v5, *v6, *v8, *v11, *v13, *v16, *v20, *v21, *v22, *v23, *v24, *v25, *v26, *v27, *v28, *v29,
        *v30, *v31, *v32, *v33, *v34, *v35;
    uint32_t v2, v7, v12, v17;
    uint64_t v3, v4, v9, v10, v14, v15, v18, v19;

    this->vt = ((struct class_1463b81e0_vtbl *)((void *)&g_1463b81e0));
    this->vf1();
    this->f0x20_64 = 0;
    v1 = (void *)this->f0x7d8_64;
    v2 = this->f0x7d0_32;
    if (v2 != 0) {
        v3 = (uint64_t)v2 * 7184 + (uint64_t)v1;
        do {
            v4 = 0;
            do {
                v5 = ((char *)(v1)) + v4;
                if (sub_overflow_s8(0, *(uint8_t *)v5)) goto continue_b29;
                *(uint8_t *)v5 = 128;
                v6 = ((char *)(v1)) + v4 * 448;
                v7 = *(uint32_u *)(((char *)(v6)) + 52);
                if (v7 != 0) {
                    v8 = *(ptr_u *)(((char *)(v6)) + 56);
                    v9 = ((uint64_t)v7 << 7) + ((uint64_t)v7 << 8);
                    for (;;) {
                        VCALL(v8, 0)(v8, 0);
                        v8 = ((char *)(v8)) + 384;
                        v10 = v9 - 384;
                        if (v9 == 384) break;
                        v9 = v10;
                    }
                }
                *(uint128_u *)(((char *)(v6)) + 48) = 0;
            continue_b29:
                v4 = v4 + 1;
            } while (v4 != 16);
            v1 = ((char *)(v1)) + 7184;
        } while ((uint64_t)v1 != v3);
        v1 = (void *)this->f0x7d8_64;
    }
    this->f0x7d4_32 = 0;
    if (v1 != NULL) {
        sub_144d9c130(((uint64_t)(v1)));
    }
    this->f0x7d0_32 = 0;
    this->f0x7d8_64 = 0;
    v11 = ((char *)((void *)this)) + 48;
    v12 = this->f0x34_32;
    if (v12 != 0) {
        v13 = (void *)this->f0x38_64;
        v14 = ((uint64_t)v12 << 7) + ((uint64_t)v12 << 8);
        for (;;) {
            VCALL(v13, 0)(v13, 0);
            v13 = ((char *)(v13)) + 384;
            v15 = v14 - 384;
            if (v14 == 384) break;
            v14 = v15;
        }
    }
    *(uint128_t *)v11 = 0;
    v16 = (void *)this->f0x18_64;
    v17 = this->f0x10_32;
    if (v17 != 0) {
        v18 = (uint64_t)v17 * 272;
        v19 = 0;
        do {
            v20 = ((char *)(v16)) + v19;
            if (!sub_overflow_s8(0, *(uint8_t *)v20)) {
                *(uint8_t *)v20 = 128;
                sub_1452a2430(((char *)(v20)) + 24);
            }
            v21 = ((char *)(v20)) + 1;
            if (!sub_overflow_s8(0, *(uint8_t *)v21)) {
                *(uint8_t *)v21 = 128;
                sub_1452a2430(((char *)(v20)) + 40);
            }
            v22 = ((char *)(v20)) + 2;
            if (!sub_overflow_s8(0, *(uint8_t *)v22)) {
                *(uint8_t *)v22 = 128;
                sub_1452a2430(((char *)(v20)) + 56);
            }
            v23 = ((char *)(v20)) + 3;
            if (!sub_overflow_s8(0, *(uint8_t *)v23)) {
                *(uint8_t *)v23 = 128;
                sub_1452a2430(((char *)(v20)) + 72);
            }
            v24 = ((char *)(v20)) + 4;
            if (!sub_overflow_s8(0, *(uint8_t *)v24)) {
                *(uint8_t *)v24 = 128;
                sub_1452a2430(((char *)(v20)) + 88);
            }
            v25 = ((char *)(v20)) + 5;
            if (!sub_overflow_s8(0, *(uint8_t *)v25)) {
                *(uint8_t *)v25 = 128;
                sub_1452a2430(((char *)(v20)) + 104);
            }
            v26 = ((char *)(v20)) + 6;
            if (!sub_overflow_s8(0, *(uint8_t *)v26)) {
                *(uint8_t *)v26 = 128;
                sub_1452a2430(((char *)(v20)) + 120);
            }
            v27 = ((char *)(v20)) + 7;
            if (!sub_overflow_s8(0, *(uint8_t *)v27)) {
                *(uint8_t *)v27 = 128;
                sub_1452a2430(((char *)(v20)) + 136);
            }
            v28 = ((char *)(v20)) + 8;
            if (!sub_overflow_s8(0, *(uint8_t *)v28)) {
                *(uint8_t *)v28 = 128;
                sub_1452a2430(((char *)(v20)) + 152);
            }
            v29 = ((char *)(v20)) + 9;
            if (!sub_overflow_s8(0, *(uint8_t *)v29)) {
                *(uint8_t *)v29 = 128;
                sub_1452a2430(((char *)(v20)) + 168);
            }
            v30 = ((char *)(v20)) + 10;
            if (!sub_overflow_s8(0, *(uint8_t *)v30)) {
                *(uint8_t *)v30 = 128;
                sub_1452a2430(((char *)(v20)) + 184);
            }
            v31 = ((char *)(v20)) + 11;
            if (!sub_overflow_s8(0, *(uint8_t *)v31)) {
                *(uint8_t *)v31 = 128;
                sub_1452a2430(((char *)(v20)) + 200);
            }
            v32 = ((char *)(v20)) + 12;
            if (!sub_overflow_s8(0, *(uint8_t *)v32)) {
                *(uint8_t *)v32 = 128;
                sub_1452a2430(((char *)(v20)) + 216);
            }
            v33 = ((char *)(v20)) + 13;
            if (!sub_overflow_s8(0, *(uint8_t *)v33)) {
                *(uint8_t *)v33 = 128;
                sub_1452a2430(((char *)(v20)) + 232);
            }
            v34 = ((char *)(v20)) + 14;
            if (!sub_overflow_s8(0, *(uint8_t *)v34)) {
                *(uint8_t *)v34 = 128;
                sub_1452a2430(((char *)(v20)) + 248);
            }
            v35 = ((char *)(v20)) + 15;
            if (!sub_overflow_s8(0, *(uint8_t *)v35)) {
                *(uint8_t *)v35 = 128;
                sub_1452a2430(((char *)(v20)) + 264);
            }
            v19 = v19 + 272;
        } while (v18 != v19);
        v16 = (void *)this->f0x18_64;
    }
    this->f0x14_32 = 0;
    if (v16 != NULL) {
        sub_144d9c130(((uint64_t)(v16)));
    }
    this->f0x10_32 = 0;
    this->f0x18_64 = 0;
    return;
}

void class_1463b81e0::vf1()
{
    struct s_14116a090_0 *v1;

    sub_1408038d0(((struct class_146351d60 *)(this)));
    this->vt->vf5(this);
    v1 = (struct s_14116a090_0 *)sub_141169b70(*(uint32_u *)(this->f0x20_64 + 156));
    if (v1 != NULL) {
        sub_14116a9e0(v1, 0);
        sub_14116a090(v1, 0);
    }
    this->f0x28_32 = 0xffffffff;
    return;
}
