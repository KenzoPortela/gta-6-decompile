#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/frontend/frontend_1420fe4b0.h"
#include "americas/src/sub_story/game/scene/scene_140151c40.h"
#include "americas/src/sub_story/game/renderer/renderer_140180fe0.h"
#include "americas/src/sub_story/game/network/network_140283e20.h"
#include "americas/src/sub_story/game/frontend/frontend_14503d800.h"
#include "americas/src/sub_story/game/network/network_14507ac70.h"

uint64_t class_146632a80::vf1(struct s_1420fe4b0_1 *a2)
{
    struct class_146632a80 *v1, *v5, *v6;
    uint32_t v2;
    struct class_14663bde0 *v3;
    uint64_t v4, v9, v11;
    v256_t v7;
    struct s_14503e5b0_0 *v8;
    struct s_14503e5b0_0 *v10;
    uint32_t local_1c;

    v1 = (struct class_146632a80 *)a2->f0x18_64;
    if (v1 == NULL) {
        v2 = a2->f0x10_32;
        if (v2 > 126) {
            v3 = ((struct class_14663bde0 *)(*(ptr_u *)&g_14abcc310));
            v4 = a2->f0x20_64;
            local_1c = 2;
            v1 = (struct class_146632a80 *)v3->vt->vf14__purecall(v3, v4, 0x6f28, &local_1c);
            v1->f0x6f20_64 = 0;
            v5 = (struct class_146632a80 *)a2->f0x8_64;
            *(ptr_u *)(v5 == NULL ? (uint64_t)a2 : (uint64_t)&v5->f0x6f20_64) = v1;
            a2->f0x8_64 = (uint64_t)v1;
            a2->f0x10_32 = 1;
        } else {
            v6 = (struct class_146632a80 *)a2->f0x8_64;
            if (v6 == NULL) {
                return 0;
            }
            a2->f0x10_32 = v2 + 1;
            v1 = ((struct class_146632a80 *)(((char *)((void *)v6)) + (uint64_t)v2 * 224));
        }
    } else {
        a2->f0x18_64 = (uint64_t)v1->vt;
    }
    v1->f0x8_32 = this->f0x8_32;
    v1->vt = ((struct class_146632a80_vtbl *)((void *)&g_14663fbb0));
    v7 = *(v256_u *)(((char *)((void *)this)) + 32);
    *(v256_u *)(((char *)((void *)v1)) + 16) = *(v256_u *)(((char *)((void *)this)) + 16);
    *(v256_u *)(((char *)((void *)v1)) + 32) = v7;
    sub_14507ac70(((struct s_140d46430_0 *)(((char *)((void *)v1)) + 64)), ((struct s_14030c430_0 *)(((char *)((void *)this)) + 64)));
    *(v256_u *)(((char *)((void *)v1)) + 80) = *(v256_u *)(((char *)((void *)this)) + 80);
    *(uint128_t *)(((char *)((void *)v1)) + 112) = *(uint128_t *)(((char *)((void *)this)) + 112);
    *(uint128_t *)(((char *)((void *)v1)) + 128) = *(uint128_t *)(((char *)((void *)this)) + 128);
    v1->vt = ((struct class_146632a80_vtbl *)((void *)&g_146632a80));
    v8 = (struct s_14503e5b0_0 *)this->f0x90_64;
    if (v8 == NULL) {
        v9 = 0;
    } else {
        sub_14503e5b0(v8);
        v9 = this->f0x90_64;
    }
    v1->f0x90_64 = v9;
    v10 = (struct s_14503e5b0_0 *)this->f0x98_64;
    if (v10 == NULL) {
        v11 = 0;
    } else {
        sub_14503e5b0(v10);
        v11 = this->f0x98_64;
    }
    v1->f0x98_64 = v11;
    v1->f0xa0_8 = this->f0xa0_8;
    return (uint64_t)v1;
}
