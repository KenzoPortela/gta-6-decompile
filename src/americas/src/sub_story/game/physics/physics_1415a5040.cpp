#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_1415a5040.h"
#include "americas/src/sub_story/game/task/ai_14014b910.h"
#include "americas/src/sub_story/game/streaming/streaming_1408f70f0.h"
#include "americas/src/sub_story/game/streaming/streaming_1409ef500.h"
#include "americas/src/sub_story/game/physics/physics_1409ef5e0.h"
#include "americas/src/sub_story/game/peds/peds_1427c8570.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_14671a1e0 *class_14671a1e0::ctor(struct s_1408f87b0_0 *a2)
{
    uint64_t v1, v6, v7, v14, v19, v20;
    void *v2, *v4, *v5, *v8, *v9, *v10, *v11, *v13, *v15, *v17, *v18, *v21, *v22;
    uint32_t v3, v12, v16;
    uint64_t local_50;
    uint64_t local_48;

    this->vt = ((struct class_14671a1e0_vtbl *)((void *)&g_14655d050));
    v1 = a2->f0xd_64;
    this->f0x8_64 = a2->f0x8_64;
    this->f0xd_64 = v1;
    this->vt = ((struct class_14671a1e0_vtbl *)((void *)&g_14671a1e0));
    this->f0x18_64 = a2->f0x18_64;
    *(uint128_u *)(((char *)((void *)this)) + 32) = *(uint128_u *)(((char *)((void *)a2)) + 32);
    this->f0x30_32 = a2->f0x30_32;
    this->f0x34_32 = a2->f0x34_32;
    this->f0x40_32 = a2->f0x40_32;
    this->f0x38_64 = (uint64_t)&g_14671a1f8;
    sub_1409ef500(((struct s_140058f30_0 *)(((char *)((void *)this)) + 72)), ((struct s_1400095e0_32 *)(((char *)((void *)a2)) + 72)));
    v2 = ((char *)((void *)this)) + 112;
    this->f0x58_32 = a2->f0x58_32;
    this->f0x68_64 = (uint64_t)v2;
    this->f0x60_64 = 4;
    v3 = a2->f0x64_32;
    if (v3 != 0) {
        v4 = (void *)a2->f0x68_64;
        if (v3 > 4) {
            v5 = (void *)sub_144d9c140(8, (uint64_t)v3 * 56);
            if (v5 == NULL) {
                v5 = v2;
            }
            this->f0x68_64 = (uint64_t)v5;
            this->f0x60_32 = v3;
            v2 = v5;
        }
        v6 = (uint64_t)v3 * 0xffffffffffffffc8;
        v7 = 24;
        v8 = ((char *)(v2)) + 32;
        for (;;) {
            v9 = ((char *)(v4)) + v7;
            *(uint32_u *)(((char *)(v8)) - 24) = *(uint32_u *)(((char *)(v9)) - 16);
            *(ptr_u *)(((char *)(v8)) - 32) = (void *)&g_14671a208;
            v10 = ((char *)(v8)) - 8;
            *(ptr_u *)v10 = v8;
            v11 = ((char *)(v8)) - 16;
            *(uint64_u *)v11 = 1;
            v12 = *(uint32_u *)(((char *)(v9)) - 4);
            if (v12 == 0) goto continue_b6;
            v13 = *(ptr_u *)v9;
            v14 = ((uint64_t)v12 << 3) + ((uint64_t)v12 << 4);
            if (v12 != 1) {
                local_48 = (uint64_t)v13;
                local_50 = v14;
                v15 = (void *)sub_144d9c140(8, v14);
                if (v15 == NULL) {
                    v15 = v8;
                }
                *(ptr_u *)v10 = v15;
                *(uint32_u *)v11 = v12;
            } else {
                v15 = v8;
            }
            memcpy(v15, v13, v14);
            *(uint32_u *)(((char *)(v8)) - 12) = v12;
        continue_b6:
            if (v6 + v7 != -32) {
                v7 = v7 + 56;
                v8 = ((char *)(v8)) + 56;
            } else {
                break;
            }
        }
        this->f0x64_32 = v3;
    }
    this->f0x158_64 = (uint64_t)this + 352;
    this->f0x150_64 = 4;
    v16 = a2->f0x154_32;
    if (v16 != 0) {
        v17 = (void *)a2->f0x158_64;
        sub_1427c8570(((struct s_140253d00_0 *)(((char *)((void *)this)) + 336)), v16);
        v18 = (void *)this->f0x158_64;
        v19 = ((uint64_t)v16 << 3) + ((uint64_t)v16 << 4);
        v20 = 0;
        do {
            v21 = ((char *)(v18)) + v20;
            if (v21 != NULL) {
                v22 = ((char *)(v17)) + v20;
                *(uint32_u *)(((char *)(v21)) + 8) = *(uint32_u *)(((char *)(v22)) + 8);
                *(ptr_u *)v21 = (void *)&g_1462feb60;
                *(uint32_u *)(((char *)(v21)) + 16) = *(uint32_u *)(((char *)(v22)) + 16);
            }
            v20 = v20 + 24;
        } while (v19 != v20);
        this->f0x154_32 = v16;
    }
    ((struct class_14655d110 *)((struct class_14655d110 *)((uint64_t)this + 448)))->ctor(((struct s_1409ef5e0_1 *)(((char *)((void *)a2)) + 448)));
    this->f0x1e0_32 = a2->f0x1e0_32;
    this->f0x1e4_8 = a2->f0x1e4_8;
    this->f0x1e5_8 = a2->f0x1e5_8;
    this->f0x1e6_8 = a2->f0x1e6_8;
    this->f0x1e7_8 = a2->f0x1e7_8;
    return this;
}
