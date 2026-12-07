#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_1402024b0.h"
#include "americas/src/sub_story/game/network/network_140007980.h"
#include "americas/src/sub_story/game/system/system_1400189b0.h"
#include "americas/src/sub_story/game/system/system_140018bd0.h"
#include "americas/src/sub_story/game/audio/audio_14004b660.h"
#include "americas/src/sub_story/game/peds/peds_14004c030.h"
#include "americas/src/sub_story/game/renderer/renderer_1400fb700.h"
#include "americas/src/sub_story/game/camera/camera_1401379f0.h"
#include "americas/src/sub_story/game/system/system_140202820.h"
#include "americas/src/sub_story/game/peds/peds_1402029a0.h"
#include "americas/src/sub_story/game/camera/camera_1452bc070.h"
#include "americas/src/sub_story/game/camera/camera_1452bc090.h"

uint64_t class_14650f240::class_146543760__vf13_off1(uint8_t a2)
{
    struct s_1402024b0_33 *v1;
    uint64_t v2, v3, v4, v5, v8, v12, v13, v14, v15, v18, v23, v24, v25, v26, v29;
    bool v6, v16, v27;
    uint32_t v7, v17, v28;
    void *v9, *v10, *v19, *v30;
    struct s_1402024b0_34 *v11;
    struct class_146546070 *v20;
    struct class_146546090 *v21;
    struct s_1402024b0_32 *v22;

    if (a2 == 4) {
        v1 = ((struct class_146628a10 *)(*(ptr_u *)&g_1492e3140));
        v2 = v1->f0x20_64;
        for (;;) {
            if ((uint32_t)v2 == 0x1fffe) {
                __trap("bp");
            }
            v3 = (uint64_t)(uint32_t)v2 << 2;
            v4 = (*(uint32_u *)(v1->f0x28_64 + v3) & 0x1ffff) | (v2 & 0xffffffff00000000);
            v5 = atomic_cas64((uint64_t)&v1->f0x20_64, v2, v4);
            v6 = v2 == v5;
            if (v2 != v5) {
                v2 = v6 ? v2 : v5;
            } else {
                break;
            }
        }
        v7 = atomic_add32((uint64_t)&v1->f0x10_32, 1);
        v8 = v1->f0x28_64 + v3;
        *(uint32_u *)v8 = *(uint32_u *)v8 | v1->f0x30_32;
        v9 = (void *)v1->f0x0_64;
        if (v9 == NULL) {
            __trap("bp");
        }
        v10 = ((char *)(v9)) + v1->f0x8_32 * (uint32_t)v2;
        if (v1->f0x18_64 != 0) {
            sub_14004c030(v1, v10);
        }
        ((struct class_14633aac0 *)((struct class_14633aac0 *)v10))->ctor();
        *(ptr_u *)v10 = (void *)&g_1465460b0;
    } else if (a2 != 3) {
        if (a2 == 0) {
            v11 = ((struct class_146628a10 *)(*(ptr_u *)&g_1492e3130));
            v12 = v11->f0x20_64;
            for (;;) {
                if ((uint32_t)v12 == 0x1fffe) break;
                v13 = (uint64_t)(uint32_t)v12 << 2;
                v14 = (*(uint32_u *)(v11->f0x28_64 + v13) & 0x1ffff) | (v12 & 0xffffffff00000000);
                v15 = atomic_cas64((uint64_t)&v11->f0x20_64, v12, v14);
                v16 = v12 == v15;
                if (v12 == v15) {
                    v17 = atomic_add32((uint64_t)&v11->f0x10_32, 1);
                    v18 = v11->f0x28_64 + v13;
                    *(uint32_u *)v18 = *(uint32_u *)v18 | v11->f0x30_32;
                    v19 = (void *)v11->f0x0_64;
                    if (v19 == NULL) break;
                    v10 = ((char *)(v19)) + v11->f0x8_32 * (uint32_t)v12;
                    if (v11->f0x18_64 != 0) {
                        sub_14004c030(v11, v10);
                    }
                    ((struct class_1463d1230 *)((struct class_1463d1230 *)v10))->ctor(this->f0x8_64 & 0xfffffffffffffff0);
                    v20 = (struct class_146546070 *)sub_1401379f0(96);
                    v20->f0x18_64 = 0;
                    *(uint128_u *)(((char *)((void *)v20)) + 8) = 0;
                    ((struct class_14633aaf0 *)((struct class_14633aaf0 *)v20))->ctor();
                    v20->vt = ((struct class_146546070_vtbl *)((void *)&g_146546070));
                    *(v256_u *)(((char *)((void *)v20)) + 32) = v256(0, 0, 0, 0);
                    *(v256_u *)(((char *)((void *)v20)) + 64) = v256(0, 0, 0, 0);
                    this->f0x38_64 = (uint64_t)v20;
                    sub_1452bc090(((struct class_14633aab0 *)(v10)), ((struct class_14633ab10 *)(v20)));
                    v21 = (struct class_146546090 *)sub_1401379f0(128);
                    *(v256_u *)&v21->f0x28_64 = v256(0, 0, 0, 0);
                    *(v256_u *)(((char *)((void *)v21)) + 8) = v256(0, 0, 0, 0);
                    *(v256_u *)(((char *)((void *)v21)) + 64) = v256(0, 0, 0, 0);
                    ((struct class_14633aaf0 *)((struct class_14633aaf0 *)v21))->ctor();
                    v21->vt = ((struct class_146546090_vtbl *)((void *)&g_146546090));
                    v21->f0x28_64 = (uint64_t)v21 + 48;
                    v21->f0x20_64 = 3;
                    *(v256_u *)(((char *)((void *)v21)) + 96) = v256(0, 0, 0, 0);
                    this->f0x40_64 = (uint64_t)v21;
                    sub_1452bc090(((struct class_14633aab0 *)(v10)), ((struct class_14633ab10 *)(v21)));
                    return (uint64_t)v10;
                }
                v12 = v16 ? v12 : v15;
            }
            __trap("bp");
        }
        v10 = NULL;
    } else {
        v22 = ((struct class_146628a10 *)(*(ptr_u *)&g_1492e3138));
        v23 = v22->f0x20_64;
        for (;;) {
            if ((uint32_t)v23 == 0x1fffe) {
                __trap("bp");
            }
            v24 = (uint64_t)(uint32_t)v23 << 2;
            v25 = (*(uint32_u *)(v22->f0x28_64 + v24) & 0x1ffff) | (v23 & 0xffffffff00000000);
            v26 = atomic_cas64((uint64_t)&v22->f0x20_64, v23, v25);
            v27 = v23 == v26;
            if (v23 != v26) {
                v23 = v27 ? v23 : v26;
            } else {
                break;
            }
        }
        v28 = atomic_add32((uint64_t)&v22->f0x10_32, 1);
        v29 = v22->f0x28_64 + v24;
        *(uint32_u *)v29 = *(uint32_u *)v29 | v22->f0x30_32;
        v30 = (void *)v22->f0x0_64;
        if (v30 == NULL) {
            __trap("bp");
        }
        v10 = ((char *)(v30)) + v22->f0x8_32 * (uint32_t)v23;
        if (v22->f0x18_64 != 0) {
            sub_14004c030(v22, v10);
        }
        ((struct class_1463d1290 *)((struct class_1463d1290 *)v10))->ctor(this->f0x8_64 & 0xfffffffffffffff0);
    }
    return (uint64_t)v10;
}

struct class_1463d1290 *class_1463d1290::ctor(uint64_t a2)
{
    ((struct class_14633aac0 *)((struct class_14633aac0 *)this))->ctor();
    this->vt = ((struct class_1463d1290_vtbl *)((void *)"0'"));
    this->f0x228_64 = 0;
    this->f0x230_64 = a2;
    return this;
}

struct class_1463d1230 *class_1463d1230::ctor(uint64_t a2)
{
    ((struct class_1463d1260 *)((struct class_1463d1260 *)this))->ctor(a2);
    this->vt = ((struct class_1463d1230_vtbl *)((void *)&g_1463d1230));
    *(uint128_u *)(((char *)((void *)this)) + 728) = 0;
    this->f0x2e8_64 = 0;
    return this;
}

struct class_1463d1260 *class_1463d1260::ctor(uint64_t a2)
{
    ((struct class_14633aac0 *)((struct class_14633aac0 *)this))->ctor();
    this->vt = ((struct class_1463d1260_vtbl *)((void *)"P&"));
    ((struct class_14653d610 *)((struct class_14653d610 *)((uint64_t)this + 552)))->ctor();
    *(uint128_u *)(((char *)((void *)this)) + 704) = 0;
    this->f0x2d0_64 = a2;
    return this;
}
