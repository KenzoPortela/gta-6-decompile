#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_142994d70.h"
#include "americas/src/sub_story/game/network/network_140007980.h"
#include "americas/src/sub_story/game/task/ai_140188d30.h"
#include "americas/src/sub_story/game/animation/animation_140670e00.h"
#include "americas/src/sub_story/game/peds/peds_140bd3310.h"
#include "americas/src/sub_story/game/stats/stats_140d95330.h"
#include "americas/src/sub_story/game/network/network_141dff460.h"
#include "americas/src/sub_story/game/animation/animation_142223970.h"
#include "americas/src/sub_story/game/streaming/streaming_142990a90.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

int32_t class_14630aa00::dtor()
{
    uint64_t v1, v2, v7, v9, v11, v13, v14, v19, v21, v23, v26, v30;
    struct s_142994d70_32 *v3;
    uint32_t v4, v5, v6, v8, v10, v16, v17, v18, v20, v22, v25, v27;
    bool v12, v24;
    struct s_142994d70_33 *v15;
    struct s_142994d70_34 *v28, *v29;

    this->vt = ((struct class_14630aa00_vtbl *)((void *)&g_14630aa00));
    v1 = 0xd190;
    do {
        v2 = *(uint64_u *)(((char *)((void *)this)) + v1 - 40);
        if (v2 == 0) goto continue_b6;
        v3 = ((struct class_146628a10 *)(*(ptr_u *)&g_147bc5d78));
        v4 = (v2 - v3->f0x0_64) / v3->f0x8_32;
        v5 = ((*(uint32_u *)(v3->f0x28_64 + ((uint64_t)v4 << 2)) & 0x7f000000) | v4) + 0x1000000;
        v6 = (v5 & 0x7f000000) != 0 ? v5 : (v4 & 0xffffff) | 0x1000000;
        v7 = v3->f0x20_64;
        v8 = atomic_add32((uint64_t)&v3->f0x10_32, 0xffffffff);
        v9 = v6 & 0xffffff;
        v10 = v6 & 0x7f000000;
        for (;;) {
            *(uint32_u *)(v3->f0x28_64 + (v9 << 2)) = ((uint32_t)v7 & 0xffffff) | v10;
            v11 = atomic_cas64((uint64_t)&v3->f0x20_64, v7, ((v7 & 0xffffffff00000000) + 0x100000000) | v9);
            v12 = v7 == v11;
            if (v7 != v11) {
                v7 = v12 ? v7 : v11;
            } else {
                break;
            }
        }
        if (v3->f0x18_64 != 0) {
            sub_140189080(v3, ((void *)(v2)));
        }
    continue_b6:
        v1 = v1 - 96;
    } while (v1 != 0xba50);
    v13 = 0xba40;
    do {
        v14 = *(uint64_u *)(((char *)((void *)this)) + v13 - 40);
        if (v14 == 0) goto continue_b13;
        v15 = ((struct class_146628a10 *)(*(ptr_u *)&g_147bc5d78));
        v16 = (v14 - v15->f0x0_64) / v15->f0x8_32;
        v17 = ((*(uint32_u *)(v15->f0x28_64 + ((uint64_t)v16 << 2)) & 0x7f000000) | v16) + 0x1000000;
        v18 = (v17 & 0x7f000000) != 0 ? v17 : (v16 & 0xffffff) | 0x1000000;
        v19 = v15->f0x20_64;
        v20 = atomic_add32((uint64_t)&v15->f0x10_32, 0xffffffff);
        v21 = v18 & 0xffffff;
        v22 = v18 & 0x7f000000;
        for (;;) {
            *(uint32_u *)(v15->f0x28_64 + (v21 << 2)) = ((uint32_t)v19 & 0xffffff) | v22;
            v23 = atomic_cas64((uint64_t)&v15->f0x20_64, v19, ((v19 & 0xffffffff00000000) + 0x100000000) | v21);
            v24 = v19 == v23;
            if (v19 != v23) {
                v19 = v24 ? v19 : v23;
            } else {
                break;
            }
        }
        if (v15->f0x18_64 != 0) {
            sub_140189080(v15, ((void *)(v14)));
        }
    continue_b13:
        v13 = v13 - 96;
    } while (v13 != 64);
    v25 = this->f0x30_32;
    if (v25 != 0) {
        v26 = 0;
        v27 = v25;
        do {
            v28 = ((struct s_142994d70_34 *)(*(ptr_u *)(this->f0x28_64 + (v26 << 3))));
            if (v28 == NULL) goto continue_b19;
            do {
                v29 = (struct s_142994d70_34 *)v28->f0x10_64;
                ((void (*)(FD_ANYARGS))sub_144d9c130)(v28, 24);
                v28 = v29;
            } while (v28 != NULL);
            v27 = this->f0x30_32;
        continue_b19:
            v26 = v26 + 1;
        } while (v26 < v27);
    }
    v30 = this->f0x28_64;
    if (v30 != 0) {
        sub_144d9c130(v30);
    }
    this->f0x28_64 = 0;
    this->f0x38_32 = 0;
    this->f0x30_32 = 0;
    return 0;
}

struct class_1463093a0 *class_1463093a0::deleting_dtor(uint32_t a2)
{
    void *v1;
    uint32_t v2;
    struct s_140d95680_0 *v3;
    uint64_t v4;

    this->vt = ((struct class_1463093a0_vtbl *)((void *)&g_1463093a0));
    v1 = (void *)this->f0xd2b0_64;
    v2 = this->f0xd2a4_32;
    if (v2 != 0) {
        v3 = ((struct s_140d95680_0 *)(((char *)(v1)) + 160));
        v4 = (uint64_t)v2 * 208;
        do {
            sub_140d95680(v3);
            v3 = ((struct s_140d95680_0 *)(((char *)((void *)v3)) + 208));
            v4 = v4 - 208;
        } while (v4 != 0);
        v1 = (void *)this->f0xd2b0_64;
    }
    this->f0xd2a4_32 = 0;
    if (((v1 == NULL) | ((uint64_t)this + 0xd2c0 == (uint64_t)v1)) == 0) {
        sub_144d9c130(((uint64_t)(v1)));
    }
    this->f0xd2a0_32 = 8;
    this->f0xd2b0_64 = 0;
    ((struct class_14630aa00 *)((struct class_14630aa00 *)this))->dtor();
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 80);
    }
    return this;
}
