#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_142ffc1c0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/network/network_140007980.h"
#include "americas/src/sub_story/game/audio/audio_14003c8e0.h"
#include "americas/src/sub_story/game/peds/peds_14004c030.h"
#include "americas/src/sub_story/game/renderer/renderer_1401035a0.h"
#include "americas/src/sub_story/game/peds/peds_14020c490.h"
#include "americas/src/sub_story/game/task/ai_1403b4de0.h"
#include "americas/src/sub_story/game/task/ai_1403c8350.h"
#include "americas/src/sub_story/game/peds/peds_1408e1950.h"
#include "americas/src/sub_story/game/camera/camera_1410bee90.h"
#include "americas/src/sub_story/game/task/ai_14152e0c0.h"
#include "americas/src/sub_story/game/streaming/streaming_141949b50.h"
#include "americas/src/sub_story/game/streaming/streaming_142fec420.h"
#include "americas/src/sub_story/game/task/ai_1452247f0.h"
#include "americas/src/sub_story/game/renderer/renderer_14528eee0.h"
#include "americas/src/sub_story/game/peds/peds_14546b690.h"

struct class_1463b57f0 *class_1463b57f0::ctor_3(struct s_1400016d0_33 *a2, struct s_1400016d0_33 *a3, uint8_t a4)
{
    v256_t v1;

    ((struct class_1463b4f30 *)((struct class_1463b4f30 *)this))->ctor_3(a2, a3);
    v1 = *(v256_t *)&g_1461697e0;
    this->vt = ((struct class_1463b57f0_vtbl *)((void *)&g_1463b57f0));
    this->f0x2940_8 = a4;
    this->f0x2948_64 = 0;
    this->f0x2950_32 = 0xffffffff;
    *(uint128_u *)(((char *)((void *)this)) + 0x2958) = 0;
    this->f0x2968_64 = 0xffffffffffffffff;
    *(uint128_t *)(((char *)((void *)this)) + 0x2970) = 0;
    *(v256_u *)(((char *)((void *)this)) + 0x2980) = v1;
    this->f0x29b8_64 = 0;
    *(uint128_t *)(((char *)((void *)this)) + 0x29a0) = 0;
    this->f0x29b0_32 = 0;
    *(uint128_t *)(((char *)((void *)this)) + 0x29c0) = *(uint128_t *)&g_14abb6900;
    *(uint128_t *)(((char *)((void *)this)) + 0x29d0) = *(uint128_t *)&g_14abb6900;
    this->f0x29e0_32 = 0;
    this->f0x29e8_64 = 0;
    this->f0x29f0_32 = 0xffffffff;
    sub_14528eee0(((struct s_1401bd0b0_0 *)(((char *)((void *)this)) + 0x29f8)));
    sub_14528eee0(((struct s_1401bd0b0_0 *)(((char *)((void *)this)) + 0x2a10)));
    sub_1408e4be0(((struct class_1465b4690 *)(((char *)((void *)this)) + 0x2a28)));
    sub_1408e4be0(((struct class_1465b4690 *)(((char *)((void *)this)) + 0x2a40)));
    sub_1408e4be0(((struct class_1465b4690 *)(((char *)((void *)this)) + 0x2a58)));
    sub_1408e4be0(((struct class_1465b4690 *)(((char *)((void *)this)) + 0x2a70)));
    sub_1408e4be0(((struct class_1465b4690 *)(((char *)((void *)this)) + 0x2a88)));
    return this;
}

struct class_1463b0070 *sub_142ffc2d0(struct s_14546b690_1 *a1, struct s_145224ba0_1 *a2, uint8_t a3)
{
    struct s_142ffc2d0_32 *v1;
    uint64_t v2, v3, v4, v5, v8, v12, v13, v14, v15, v18;
    bool v6, v16;
    uint32_t v7, v17;
    void *v9, *v10, *v19;
    struct s_142ffc2d0_33 *v11;
    struct class_1463b0070 *v20;

    v1 = ((struct class_146628a10 *)(*(ptr_u *)&g_1499a9fe0));
    v2 = v1->f0x20_64;
    for (;;) {
        if ((uint32_t)v2 == 0x1fffe) break;
        v3 = (uint64_t)(uint32_t)v2 << 2;
        v4 = (*(uint32_u *)(v1->f0x28_64 + v3) & 0x1ffff) | (v2 & 0xffffffff00000000);
        v5 = atomic_cas64((uint64_t)&v1->f0x20_64, v2, v4);
        v6 = v2 == v5;
        if (v2 == v5) {
            v7 = atomic_add32((uint64_t)&v1->f0x10_32, 1);
            v8 = v1->f0x28_64 + v3;
            *(uint32_u *)v8 = *(uint32_u *)v8 | v1->f0x30_32;
            v9 = (void *)v1->f0x0_64;
            if (v9 == NULL) break;
            v10 = ((char *)(v9)) + v1->f0x8_32 * (uint32_t)v2;
            if (v1->f0x18_64 != 0) {
                sub_14004c030(v1, v10);
            }
            ((struct class_1463b57f0 *)((struct class_1463b57f0 *)v10))->ctor_3(a1, a2, 0);
            v11 = ((struct class_146628a10 *)(*(ptr_u *)&g_14ab56668));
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
                    v20 = ((struct class_1463b0070 *)(((char *)(v19)) + v11->f0x8_32 * (uint32_t)v12));
                    if (v11->f0x18_64 != 0) {
                        sub_14004c030(v11, v20);
                    }
                    ((struct class_1463b0070 *)(v20))->ctor(((uint32_t)a3 << 13) | 8, ((struct class_1463b5c60 *)(v10)));
                    return v20;
                }
                v12 = v16 ? v12 : v15;
            }
            __trap("bp");
        }
        v2 = v6 ? v2 : v5;
    }
    __trap("bp");
}
