#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_142d9df80.h"
#include "americas/src/sub_story/game/network/network_140007980.h"
#include "americas/src/sub_story/game/task/ai_140188d30.h"
#include "americas/src/sub_story/game/peds/peds_142d9df30.h"

struct class_146377890 *class_146377890::vf0(uint32_t a2)
{
    uint32_t v1, v22, v23, v24, v26, v28;
    uint64_t v2, v3, v25, v27, v29;
    void *v4, *v5, *v6, *v7, *v8, *v9, *v10, *v11, *v12, *v13, *v14, *v15, *v16, *v17, *v18, *v19, *v20;
    struct s_142d9df80_32 *v21;
    bool v30;

    v1 = this->f0x70_32;
    if (v1 != 0) {
        v2 = ((uint64_t)v1 << 4) + ((uint64_t)v1 << 6);
        v3 = 0;
        do {
            v4 = ((char *)((void *)this)) + v3;
            v5 = ((char *)(v4)) + 128;
            if (!sub_overflow_s8(0, *(uint8_t *)v5)) {
                *(uint8_t *)v5 = 128;
            }
            v6 = ((char *)(v4)) + 129;
            if (!sub_overflow_s8(0, *(uint8_t *)v6)) {
                *(uint8_t *)v6 = 128;
            }
            v7 = ((char *)(v4)) + 130;
            if (!sub_overflow_s8(0, *(uint8_t *)v7)) {
                *(uint8_t *)v7 = 128;
            }
            v8 = ((char *)(v4)) + 131;
            if (!sub_overflow_s8(0, *(uint8_t *)v8)) {
                *(uint8_t *)v8 = 128;
            }
            v9 = ((char *)(v4)) + 132;
            if (!sub_overflow_s8(0, *(uint8_t *)v9)) {
                *(uint8_t *)v9 = 128;
            }
            v10 = ((char *)(v4)) + 133;
            if (!sub_overflow_s8(0, *(uint8_t *)v10)) {
                *(uint8_t *)v10 = 128;
            }
            v11 = ((char *)(v4)) + 134;
            if (!sub_overflow_s8(0, *(uint8_t *)v11)) {
                *(uint8_t *)v11 = 128;
            }
            v12 = ((char *)(v4)) + 135;
            if (!sub_overflow_s8(0, *(uint8_t *)v12)) {
                *(uint8_t *)v12 = 128;
            }
            v13 = ((char *)(v4)) + 136;
            if (!sub_overflow_s8(0, *(uint8_t *)v13)) {
                *(uint8_t *)v13 = 128;
            }
            v14 = ((char *)(v4)) + 137;
            if (!sub_overflow_s8(0, *(uint8_t *)v14)) {
                *(uint8_t *)v14 = 128;
            }
            v15 = ((char *)(v4)) + 138;
            if (!sub_overflow_s8(0, *(uint8_t *)v15)) {
                *(uint8_t *)v15 = 128;
            }
            v16 = ((char *)(v4)) + 139;
            if (!sub_overflow_s8(0, *(uint8_t *)v16)) {
                *(uint8_t *)v16 = 128;
            }
            v17 = ((char *)(v4)) + 140;
            if (!sub_overflow_s8(0, *(uint8_t *)v17)) {
                *(uint8_t *)v17 = 128;
            }
            v18 = ((char *)(v4)) + 141;
            if (!sub_overflow_s8(0, *(uint8_t *)v18)) {
                *(uint8_t *)v18 = 128;
            }
            v19 = ((char *)(v4)) + 142;
            if (!sub_overflow_s8(0, *(uint8_t *)v19)) {
                *(uint8_t *)v19 = 128;
            }
            v20 = ((char *)(v4)) + 143;
            if (!sub_overflow_s8(0, *(uint8_t *)v20)) {
                *(uint8_t *)v20 = 128;
            }
            v3 = v3 + 80;
        } while (v2 != v3);
    }
    this->f0x70_64 = 1;
    this->f0x1c_64 = 16;
    if (a2 == 0) {
        return this;
    }
    v21 = ((struct class_146628a10 *)(*(ptr_u *)&g_1499ab1e8));
    v22 = ((uint64_t)this - v21->f0x0_64) / v21->f0x8_32;
    v23 = (*(uint32_u *)(v21->f0x28_64 + ((uint64_t)v22 << 2)) & 0xfffe0000) | v22;
    v24 = v23 < 0xfffe0000 ? v23 + 0x20000 : (v22 & 0x1ffff) | 0x20000;
    v25 = v21->f0x20_64;
    v26 = atomic_add32((uint64_t)&v21->f0x10_32, 0xffffffff);
    v27 = v24 & 0x1ffff;
    v28 = v24 & 0xfffe0000;
    for (;;) {
        *(uint32_u *)(v21->f0x28_64 + (v27 << 2)) = ((uint32_t)v25 & 0x1ffff) | v28;
        v29 = atomic_cas64((uint64_t)&v21->f0x20_64, v25, ((v25 & 0xffffffff00000000) | v27) + 0x100000000);
        v30 = v25 == v29;
        if (v25 != v29) {
            v25 = v30 ? v25 : v29;
        } else {
            break;
        }
    }
    if (v21->f0x18_64 != 0) {
        sub_140189080(v21, this);
    }
    return this;
}
