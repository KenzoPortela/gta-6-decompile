#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_14556e500.h"
#include "americas/src/sub_story/game/system/system_1400189b0.h"
#include "americas/src/sub_story/game/system/system_140018bd0.h"
#include "americas/src/sub_story/game/camera/camera_142bc9740.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/system/system_144de8350.h"

struct class_14633ceb0 *class_14633ceb0::deleting_dtor(uint32_t a2)
{
    void *v1, *v4, *v6, *v7, *v10, *v13, *v15, *v16;
    uint32_t v2, v9, v11, v18;
    uint64_t v3, v5, v12, v14;
    struct s_14556e500_33 *v8;
    struct s_14556e500_32 *v17;
    uint32_t local_44;

    this->vt = ((struct class_14633ceb0_vtbl *)((void *)&g_14633ceb0));
    v1 = (void *)this->f0x38_64;
    v2 = this->f0x30_32;
    if (v2 != 0) {
        v3 = (uint64_t)v2 * 400 + (uint64_t)v1;
        v4 = ((char *)(v1)) + 32;
        do {
            v5 = 0;
            v6 = v4;
            do {
                v7 = ((char *)(v1)) + v5;
                if (sub_overflow_s8(0, *(uint8_t *)v7)) goto continue_b20;
                *(uint8_t *)v7 = 128;
                v8 = ((struct s_1400189b0_35 *)(*(ptr_u *)v6));
                if (v8 == NULL) goto continue_b20;
                v9 = atomic_add32((uint64_t)&v8->f0x10_32, 0xffffffff);
                if (v9 == 1) {
                    VCALL(v8, 0)(v8, 1);
                }
            continue_b20:
                v5 = v5 + 1;
                v6 = ((char *)(v6)) + 24;
            } while (v5 != 16);
            v1 = ((char *)(v1)) + 400;
            v4 = ((char *)(v4)) + 400;
        } while ((uint64_t)v1 != v3);
        v1 = (void *)this->f0x38_64;
    }
    this->f0x34_32 = 0;
    if (v1 != NULL) {
        sub_144d9c130(((uint64_t)(v1)));
    }
    this->f0x30_32 = 0;
    this->f0x38_64 = 0;
    v10 = (void *)this->f0x28_64;
    v11 = this->f0x20_32;
    if (v11 != 0) {
        local_44 = a2;
        v12 = (uint64_t)v11 * 272 + (uint64_t)v10;
        v13 = ((char *)(v10)) + 24;
        do {
            v14 = 0;
            v15 = v13;
            do {
                v16 = ((char *)(v10)) + v14;
                if (sub_overflow_s8(0, *(uint8_t *)v16)) goto continue_b5;
                *(uint8_t *)v16 = 128;
                v17 = ((struct s_1400189b0_35 *)(*(ptr_u *)v15));
                if (v17 == NULL) goto continue_b5;
                v18 = atomic_add32((uint64_t)&v17->f0x10_32, 0xffffffff);
                if (v18 == 1) {
                    VCALL(v17, 0)(v17, 1);
                }
            continue_b5:
                v14 = v14 + 1;
                v15 = ((char *)(v15)) + 16;
            } while (v14 != 16);
            v10 = ((char *)(v10)) + 272;
            v13 = ((char *)(v13)) + 272;
        } while ((uint64_t)v10 != v12);
        v10 = (void *)this->f0x28_64;
    }
    this->f0x24_32 = 0;
    if (v10 != NULL) {
        sub_144d9c130(((uint64_t)(v10)));
    }
    this->f0x20_32 = 0;
    this->f0x28_64 = 0;
    ((struct class_14633aaf0 *)((struct class_14633aaf0 *)this))->dtor();
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 64);
    }
    return this;
}
