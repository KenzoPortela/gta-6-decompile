#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_141612860.h"
#include "americas/src/sub_story/game/network/network_140007980.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/task/ai_140188d30.h"
#include "americas/src/sub_story/game/task/ai_1403d79d0.h"
#include "americas/src/sub_story/game/renderer/renderer_1415f4850.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/system/system_144e3af50.h"

struct class_14659d6b0 *class_14659d6b0::vf0(uint32_t a2)
{
    struct s_141612860_32 *v1;
    uint32_t v2, v4, v5, v6, v8;
    uint64_t v3, v7, v9;
    bool v10;

    this->ctor();
    if (a2 == 0) {
        return this;
    }
    v1 = ((struct class_146628a10 *)(*(ptr_u *)&g_14999ed30));
    v2 = ((uint64_t)this - v1->f0x0_64) / v1->f0x8_32;
    v3 = v1->f0x20_64;
    v4 = ((*(uint32_u *)(v1->f0x28_64 + ((uint64_t)v2 << 2)) & 0x7f000000) | v2) + 0x1000000;
    v5 = (v4 & 0x7f000000) != 0 ? v4 : (v2 & 0xffffff) | 0x1000000;
    v6 = atomic_add32((uint64_t)&v1->f0x10_32, 0xffffffff);
    v7 = v5 & 0xffffff;
    v8 = v5 & 0x7f000000;
    for (;;) {
        *(uint32_u *)(v1->f0x28_64 + (v7 << 2)) = ((uint32_t)v3 & 0xffffff) | v8;
        v9 = atomic_cas64((uint64_t)&v1->f0x20_64, v3, ((v3 & 0xffffffff00000000) | v7) + 0x100000000);
        v10 = v3 == v9;
        if (v3 != v9) {
            v3 = v10 ? v3 : v9;
        } else {
            break;
        }
    }
    if (v1->f0x18_64 != 0) {
        sub_140189080(v1, this);
    }
    return this;
}

void class_14659d6b0::ctor()
{
    uint16_t v1, v22;
    uint64_t v2, v3, v11, v12, v15, v19, v21, v24, v25, v27;
    void *v4, *v6, *v9, *v13, *v14, *v16, *v18, *v20, *v23, *v26;
    uint32_t v5, v7, v8, v10, v17;

    this->vt = ((struct class_14659d6b0_vtbl *)((void *)&g_14659d6b0));
    v1 = this->f0x38_16;
    if (v1 != 0) {
        v2 = (uint32_t)v1 << 5;
        v3 = 0;
        do {
            sub_141612b10(((struct s_140050480_35 *)(this->f0x58_64 + v3)));
            v3 = v3 + 32;
        } while (v2 != v3);
    }
    v4 = (void *)this->f0x78_64;
    v5 = this->f0x74_32;
    v6 = v4;
    v7 = v5;
    while (v7 != 0) {
        if (*(uint64_u *)v6 != 0) {
            v8 = v7 - 1;
            *(uint64_u *)v6 = 0;
            this->f0x74_32 = v8;
            v7 = v8;
        }
        v6 = ((char *)(v6)) + 16;
    }
    if (v4 != NULL) {
        sub_144d9c130(((uint64_t)(v4)));
    }
    this->f0x70_32 = 0;
    this->f0x78_64 = 0;
    v9 = (void *)this->f0x68_64;
    v10 = this->f0x64_32;
    if (v10 != 0) {
        v11 = (uint64_t)v10 << 4;
        v12 = 0;
        do {
            v13 = ((char *)(v9)) + v12;
            *(uint32_u *)(((char *)(v13)) + 4) = 0;
            v14 = ((char *)(v13)) + 8;
            v15 = *(uint64_u *)v14;
            if (v15 != 0) {
                sub_144d9c130(v15);
            }
            *(uint32_u *)v13 = 0;
            *(uint64_u *)v14 = 0;
            v12 = v12 + 16;
        } while (v11 != v12);
        v9 = (void *)this->f0x68_64;
    }
    this->f0x64_32 = 0;
    if (v9 != NULL) {
        sub_144d9c130(((uint64_t)(v9)));
    }
    this->f0x60_32 = 0;
    this->f0x68_64 = 0;
    v16 = (void *)this->f0x58_64;
    v17 = this->f0x54_32;
    if (v17 != 0) {
        v18 = ((char *)(v16)) + 16;
        v19 = (uint64_t)v17 << 5;
        do {
            sub_144e3af50(v18);
            *(uint32_u *)(((char *)(v18)) - 12) = 0;
            v20 = ((char *)(v18)) - 8;
            v21 = *(uint64_u *)v20;
            if (v21 != 0) {
                sub_144d9c130(v21);
            }
            *(uint32_u *)(((char *)(v18)) - 16) = 0;
            *(uint64_u *)v20 = 0;
            v18 = ((char *)(v18)) + 32;
            v19 = v19 - 32;
        } while (v19 != 0);
        v16 = (void *)this->f0x58_64;
    }
    this->f0x54_32 = 0;
    if (v16 != NULL) {
        sub_144d9c130(((uint64_t)(v16)));
    }
    this->f0x50_32 = 0;
    this->f0x58_64 = 0;
    this->f0x10_64 = (uint64_t)&g_14659d7b0;
    v22 = this->f0x3a_16;
    if (v22 == 0) {
        return;
    }
    v23 = (void *)this->f0x30_64;
    v24 = (uint64_t)((uint32_t)v22 << 3) * 3;
    v25 = 0;
    do {
        v26 = ((char *)(v23)) + v25;
        if (*(uint16_u *)(((char *)(v26)) + 10) == 0) goto continue_b25;
        v27 = *(uint64_u *)v26;
        if (v27 != 0) {
            sub_144d9c130(v27);
        }
    continue_b25:
        v25 = v25 + 24;
    } while (v24 != v25);
    if (v23 != NULL) {
        sub_144d9c130(((uint64_t)(v23))); return;
    }
    return;
}

void sub_141612b10(struct s_141612b10_0 *a1)
{
    sub_1403d7db0(((struct s_1400095e0_32 *)(a1)));
    sub_144e3af50(((char *)((void *)a1)) + 16);
    a1->f0x14_32 = 0;
    return;
}
