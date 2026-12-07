#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_1423cd8e0.h"
#include "americas/src/sub_story/game/renderer/renderer_1403c9020.h"
#include "americas/src/sub_story/game/streaming/streaming_1419ca0b0.h"
#include "americas/src/sub_story/game/script/script_1421b68d0.h"
#include "americas/src/sub_story/game/streaming/streaming_1422210c0.h"
#include "americas/src/sub_story/game/streaming/streaming_1423cd4a0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

uint64_t sub_1423cd8e0(struct s_1423cd8e0_0 *a1)
{
    uint64_t rdx;
    uint64_t r8;
    uint16_t v1, v4, v9, v12, v14;
    uint32_t v2, v5, v10, v15, v17;
    void *v3, *v11, *v13, *v16;
    uint64_t v6, v7, v18, v19;
    bool v8, v20;

    v1 = a1->f0xd2_16;
    for (;;) {
        if (v1 != 0xffff) {
            v2 = a1->f0xcc_32;
            v3 = (void *)a1->f0xc0_64;
            v4 = *(uint16_u *)(a1->f0xd8_64 + ((uint64_t)v1 << 1));
            v5 = v2 * v1;
            rdx = (uint64_t)(uint16_t)(v5 / v2) << 32;
            v6 = a1->f0xb8_64;
            for (;;) {
                *(uint16_u *)(((char *)(v3)) + v5) = (uint16_t)(v6 >> 32);
                v7 = atomic_cas64((uint64_t)&a1->f0xb8_64, v6, (uint32_t)(v6 + 1) | rdx | ((v6 & 0xffff000000000000) + 0x1000000000000));
                v8 = v6 == v7;
                if (v6 != v7) {
                    v6 = v8 ? v6 : v7;
                } else {
                    v1 = v4;
                    r8 = v5;
                    break;
                }
            }
        } else {
            v9 = atomic_xchg16((uint64_t)&a1->f0xd0_16, 0xffff);
            v10 = (rdx & 0xffffffffffff0000) | v9;
            if (v9 == 0xffff) {
                a1->f0xc0_64 = 0;
                return ((struct class_14658fe50 *)((struct class_14658fe50 *)a1))->ctor_15();
            }
            v11 = (void *)a1->f0xd8_64;
            v12 = 0xffff;
            for (;;) {
                v13 = ((char *)(v11)) + ((uint64_t)(uint16_t)v10 << 1);
                v14 = *(uint16_u *)v13;
                *(uint16_u *)v13 = v12;
                if (v14 != 0xffff) {
                    v12 = v10;
                    v10 = v14;
                } else {
                    break;
                }
            }
            a1->f0xd2_16 = v10;
            v15 = a1->f0xcc_32;
            v1 = *(uint16_u *)v13;
            v16 = (void *)a1->f0xc0_64;
            v17 = (uint16_t)v10 * v15;
            rdx = (uint64_t)(uint16_t)(v17 / v15) << 32;
            v18 = a1->f0xb8_64;
            for (;;) {
                *(uint16_u *)(((char *)(v16)) + v17) = (uint16_t)(v18 >> 32);
                v19 = atomic_cas64((uint64_t)&a1->f0xb8_64, v18, (uint32_t)(v18 + 1) | rdx | ((v18 & 0xffff000000000000) + 0x1000000000000));
                v20 = v18 == v19;
                v18 = v20 ? v18 : v19;
                if (v20) {
                    r8 = v17;
                    break;
                }
            }
        }
        a1->f0xd2_16 = v1;
    }
}

uint64_t class_14658fe50::ctor_15()
{
    this->vt = ((struct class_14658fe50_vtbl *)((void *)&g_1461cfe30));
    sub_142221110(((struct s_1417c8b30_0 *)(((char *)((void *)this)) + 128)));
    sub_1403c9020(((struct s_140008d40_0 *)(((char *)((void *)this)) + 112)));
    sub_1421b9400(((struct class_146628a10 *)(((char *)((void *)this)) + 56)));
    this->vt = ((struct class_14658fe50_vtbl *)((void *)&g_14658fe50));
    return sub_1403c9020(((struct s_140008d40_0 *)(((char *)((void *)this)) + 24)));
}

struct s_1423cd8e0_0 *sub_1423cda80(struct s_1423cd8e0_0 *a1, uint32_t a2)
{
    sub_1423cd8e0(a1);
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(a1, 232);
    }
    return a1;
}
