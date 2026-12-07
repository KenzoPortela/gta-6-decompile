#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vfx/vfx_1453cfa50.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/vfx/vfx_140521ee0.h"
#include "americas/src/sub_story/game/renderer/renderer_1407b2b00.h"
#include "americas/src/sub_story/game/streaming/streaming_140e4d0b0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/task/ai_1450cb0e0.h"

void class_1465b24e0::ctor_2(uint8_t a2, uint32_t a3)
{
    uint64_t v1, v2, v3, v7, v8;
    struct s_1450cb0e0_0 *v4;
    void *v5, *v9, *v10, *v11, *v12, *v13, *v14, *v15, *v16, *v17, *v18, *v19, *v20, *v21, *v22, *v23,
        *v24;
    uint32_t v6;

    this->vt = ((struct class_1465b24e0_vtbl *)((void *)&g_1465b24e0));
    this->vf4(a2, a3);
    v1 = this->f0x270_64;
    if (v1 != 0) {
        ((fn_t)v1)(((char *)((void *)this)) + 528);
    }
    v2 = this->f0x208_64;
    if (v2 != 0) {
        ((fn_t)v2)(((uint64_t)this + 439) & 0xfffffffffffffff0);
    }
    v3 = this->f0x1a0_64;
    if (v3 != 0) {
        ((fn_t)v3)(((char *)((void *)this)) + 320);
    }
    v4 = (struct s_1450cb0e0_0 *)this->f0x98_64;
    if (v4 != NULL) {
        sub_1450cb0e0(v4, ((char *)((void *)this)) + 152);
    }
    this->f0x98_64 = 0;
    v5 = (void *)this->f0x18_64;
    v6 = this->f0x10_32;
    if (v6 != 0) {
        v7 = (uint64_t)v6 * 1296;
        v8 = 0;
        do {
            v9 = ((char *)(v5)) + v8;
            if (!sub_overflow_s8(0, *(uint8_t *)v9)) {
                *(uint8_t *)v9 = 128;
                sub_1407b3230(((struct s_1407b3230_0 *)(((char *)(v9)) + 32)));
            }
            v10 = ((char *)(v9)) + 1;
            if (!sub_overflow_s8(0, *(uint8_t *)v10)) {
                *(uint8_t *)v10 = 128;
                sub_1407b3230(((struct s_1407b3230_0 *)(((char *)(v9)) + 112)));
            }
            v11 = ((char *)(v9)) + 2;
            if (!sub_overflow_s8(0, *(uint8_t *)v11)) {
                *(uint8_t *)v11 = 128;
                sub_1407b3230(((struct s_1407b3230_0 *)(((char *)(v9)) + 192)));
            }
            v12 = ((char *)(v9)) + 3;
            if (!sub_overflow_s8(0, *(uint8_t *)v12)) {
                *(uint8_t *)v12 = 128;
                sub_1407b3230(((struct s_1407b3230_0 *)(((char *)(v9)) + 272)));
            }
            v13 = ((char *)(v9)) + 4;
            if (!sub_overflow_s8(0, *(uint8_t *)v13)) {
                *(uint8_t *)v13 = 128;
                sub_1407b3230(((struct s_1407b3230_0 *)(((char *)(v9)) + 352)));
            }
            v14 = ((char *)(v9)) + 5;
            if (!sub_overflow_s8(0, *(uint8_t *)v14)) {
                *(uint8_t *)v14 = 128;
                sub_1407b3230(((struct s_1407b3230_0 *)(((char *)(v9)) + 432)));
            }
            v15 = ((char *)(v9)) + 6;
            if (!sub_overflow_s8(0, *(uint8_t *)v15)) {
                *(uint8_t *)v15 = 128;
                sub_1407b3230(((struct s_1407b3230_0 *)(((char *)(v9)) + 512)));
            }
            v16 = ((char *)(v9)) + 7;
            if (!sub_overflow_s8(0, *(uint8_t *)v16)) {
                *(uint8_t *)v16 = 128;
                sub_1407b3230(((struct s_1407b3230_0 *)(((char *)(v9)) + 592)));
            }
            v17 = ((char *)(v9)) + 8;
            if (!sub_overflow_s8(0, *(uint8_t *)v17)) {
                *(uint8_t *)v17 = 128;
                sub_1407b3230(((struct s_1407b3230_0 *)(((char *)(v9)) + 672)));
            }
            v18 = ((char *)(v9)) + 9;
            if (!sub_overflow_s8(0, *(uint8_t *)v18)) {
                *(uint8_t *)v18 = 128;
                sub_1407b3230(((struct s_1407b3230_0 *)(((char *)(v9)) + 752)));
            }
            v19 = ((char *)(v9)) + 10;
            if (!sub_overflow_s8(0, *(uint8_t *)v19)) {
                *(uint8_t *)v19 = 128;
                sub_1407b3230(((struct s_1407b3230_0 *)(((char *)(v9)) + 832)));
            }
            v20 = ((char *)(v9)) + 11;
            if (!sub_overflow_s8(0, *(uint8_t *)v20)) {
                *(uint8_t *)v20 = 128;
                sub_1407b3230(((struct s_1407b3230_0 *)(((char *)(v9)) + 912)));
            }
            v21 = ((char *)(v9)) + 12;
            if (!sub_overflow_s8(0, *(uint8_t *)v21)) {
                *(uint8_t *)v21 = 128;
                sub_1407b3230(((struct s_1407b3230_0 *)(((char *)(v9)) + 992)));
            }
            v22 = ((char *)(v9)) + 13;
            if (!sub_overflow_s8(0, *(uint8_t *)v22)) {
                *(uint8_t *)v22 = 128;
                sub_1407b3230(((struct s_1407b3230_0 *)(((char *)(v9)) + 1072)));
            }
            v23 = ((char *)(v9)) + 14;
            if (!sub_overflow_s8(0, *(uint8_t *)v23)) {
                *(uint8_t *)v23 = 128;
                sub_1407b3230(((struct s_1407b3230_0 *)(((char *)(v9)) + 1152)));
            }
            v24 = ((char *)(v9)) + 15;
            if (!sub_overflow_s8(0, *(uint8_t *)v24)) {
                *(uint8_t *)v24 = 128;
                sub_1407b3230(((struct s_1407b3230_0 *)(((char *)(v9)) + 1232)));
            }
            v8 = v8 + 1296;
        } while (v7 != v8);
        v5 = (void *)this->f0x18_64;
    }
    this->f0x14_32 = 0;
    if (v5 != NULL) {
        sub_144d9c130(((uint64_t)(v5)));
    }
    this->f0x10_32 = 0;
    this->f0x18_64 = 0;
    return;
}
