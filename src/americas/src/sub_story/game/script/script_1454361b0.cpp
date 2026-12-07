#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/script/script_1454361b0.h"
#include "americas/src/sub_story/game/task/ai_140153750.h"
#include "americas/src/sub_story/game/system/system_14019a000.h"
#include "americas/src/sub_story/game/audio/audio_140327f80.h"
#include "americas/src/sub_story/game/renderer/renderer_1408e70c0.h"
#include "americas/src/sub_story/game/scene/scene_1409934b0.h"
#include "americas/src/sub_story/game/script/script_140c99be0.h"
#include "americas/src/sub_story/game/animation/animation_1447ac370.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

void sub_1454361b0(struct class_14667abc0 *a1)
{
    void *v1, *v3;
    uint32_t v2, v4, v5;
    uint64_t v6, v7;

    sub_140994190(a1, 1);
    v1 = (void *)a1->f0xb8_64;
    v2 = a1->f0xb4_32;
    v3 = v1;
    v4 = v2;
    while (v4 != 0) {
        if (*(uint32_u *)v3 != 0) {
            v5 = v4 - 1;
            *(uint32_u *)v3 = 0;
            a1->f0xb4_32 = v5;
            v4 = v5;
        }
        v3 = ((char *)(v3)) + 8;
    }
    if (v1 != NULL) {
        sub_144d9c130(((uint64_t)(v1)));
    }
    a1->f0xb0_32 = 0;
    a1->f0xb8_64 = 0;
    a1->f0x9c_32 = 0;
    v6 = a1->f0xa0_64;
    if (v6 != 0) {
        sub_144d9c130(v6);
    }
    a1->f0x98_32 = 0;
    a1->f0xa0_64 = 0;
    v7 = a1->f0x70_64;
    if (v7 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v7, 80);
    }
    sub_145436330(((struct s_1447b1560_0 *)(a1->f0x68_64)));
    sub_140993f00(((struct s_14076b190_32 *)(((char *)((void *)a1)) + 80)));
    sub_140993f00(((struct s_14076b190_32 *)(((char *)((void *)a1)) + 56)));
    sub_140993f00(((struct s_14076b190_32 *)(((char *)((void *)a1)) + 32))); return;
}

struct class_146546020 *sub_145436280(struct s_145436280_0 *a1)
{
    void *v1, *v4;
    uint32_t v2, v3, v5;
    struct class_146546020 *v6;

    ((struct class_14655e360 *)((struct class_14655e360 *)((uint64_t)a1 + 24)))->ctor();
    ((struct class_146546510 *)((struct class_146546510 *)((uint64_t)a1 + 80)))->ctor_2();
    a1->f0x70_64 = (uint64_t)&g_146546020;
    v1 = (void *)a1->f0x90_64;
    v2 = a1->f0x8c_32;
    if (v2 != 0) {
        v3 = v2;
        do {
            if (*(uint64_u *)v1 == 0) goto continue_b5;
            *(uint64_u *)v1 = 0;
            v4 = *(ptr_u *)(((char *)(v1)) + 8);
            if (v4 != NULL) {
                VCALL(v4, 2)(v4);
                v3 = a1->f0x8c_32;
            }
            v5 = v3 - 1;
            a1->f0x8c_32 = v5;
            v3 = v5;
        continue_b5:
            v1 = ((char *)(v1)) + 16;
        } while (v3 != 0);
        v1 = (void *)a1->f0x90_64;
    }
    if (v1 != NULL) {
        sub_144d9c130(((uint64_t)(v1)));
    }
    a1->f0x88_32 = 0;
    a1->f0x90_64 = 0;
    v6 = (struct class_146546020 *)((struct class_146546020 *)((struct class_146546020 *)&a1->f0x70_64))->ctor();
    a1->f0x98_64 = 0;
    return v6;
}

void sub_145436330(struct s_145436330_0 *a1)
{
    uint64_t v1, v2, v3, v6, v7, v24, v27, v28;
    void *v4, *v8, *v9, *v10, *v11, *v12, *v13, *v14, *v15, *v16, *v17, *v18, *v19, *v20, *v21, *v22,
        *v23, *v25, *v29, *v30, *v31, *v32, *v33, *v34, *v35, *v36, *v37, *v38, *v39, *v40, *v41, *v42,
        *v43, *v44;
    uint32_t v5, v26;

    if (a1 == NULL) {
        return;
    }
    v1 = a1->f0x2d8_64;
    if (v1 != 0) {
        ((fn_t)v1)(((uint64_t)a1 + 647) & 0xfffffffffffffff0);
    }
    v2 = a1->f0x270_64;
    if (v2 != 0) {
        ((fn_t)v2)(((char *)((void *)a1)) + 528);
    }
    v3 = a1->f0x208_64;
    if (v3 != 0) {
        ((fn_t)v3)(((uint64_t)a1 + 439) & 0xfffffffffffffff0);
    }
    v4 = (void *)a1->f0x198_64;
    v5 = a1->f0x190_32;
    if (v5 != 0) {
        v6 = (uint64_t)v5 * 2832;
        v7 = 0;
        do {
            v8 = ((char *)(v4)) + v7;
            if (!sub_overflow_s8(0, *(uint8_t *)v8)) {
                *(uint8_t *)v8 = 128;
            }
            v9 = ((char *)(v8)) + 1;
            if (!sub_overflow_s8(0, *(uint8_t *)v9)) {
                *(uint8_t *)v9 = 128;
            }
            v10 = ((char *)(v8)) + 2;
            if (!sub_overflow_s8(0, *(uint8_t *)v10)) {
                *(uint8_t *)v10 = 128;
            }
            v11 = ((char *)(v8)) + 3;
            if (!sub_overflow_s8(0, *(uint8_t *)v11)) {
                *(uint8_t *)v11 = 128;
            }
            v12 = ((char *)(v8)) + 4;
            if (!sub_overflow_s8(0, *(uint8_t *)v12)) {
                *(uint8_t *)v12 = 128;
            }
            v13 = ((char *)(v8)) + 5;
            if (!sub_overflow_s8(0, *(uint8_t *)v13)) {
                *(uint8_t *)v13 = 128;
            }
            v14 = ((char *)(v8)) + 6;
            if (!sub_overflow_s8(0, *(uint8_t *)v14)) {
                *(uint8_t *)v14 = 128;
            }
            v15 = ((char *)(v8)) + 7;
            if (!sub_overflow_s8(0, *(uint8_t *)v15)) {
                *(uint8_t *)v15 = 128;
            }
            v16 = ((char *)(v8)) + 8;
            if (!sub_overflow_s8(0, *(uint8_t *)v16)) {
                *(uint8_t *)v16 = 128;
            }
            v17 = ((char *)(v8)) + 9;
            if (!sub_overflow_s8(0, *(uint8_t *)v17)) {
                *(uint8_t *)v17 = 128;
            }
            v18 = ((char *)(v8)) + 10;
            if (!sub_overflow_s8(0, *(uint8_t *)v18)) {
                *(uint8_t *)v18 = 128;
            }
            v19 = ((char *)(v8)) + 11;
            if (!sub_overflow_s8(0, *(uint8_t *)v19)) {
                *(uint8_t *)v19 = 128;
            }
            v20 = ((char *)(v8)) + 12;
            if (!sub_overflow_s8(0, *(uint8_t *)v20)) {
                *(uint8_t *)v20 = 128;
            }
            v21 = ((char *)(v8)) + 13;
            if (!sub_overflow_s8(0, *(uint8_t *)v21)) {
                *(uint8_t *)v21 = 128;
            }
            v22 = ((char *)(v8)) + 14;
            if (!sub_overflow_s8(0, *(uint8_t *)v22)) {
                *(uint8_t *)v22 = 128;
            }
            v23 = ((char *)(v8)) + 15;
            if (!sub_overflow_s8(0, *(uint8_t *)v23)) {
                *(uint8_t *)v23 = 128;
            }
            v7 = v7 + 2832;
        } while (v6 != v7);
        v4 = (void *)a1->f0x198_64;
    }
    a1->f0x194_32 = 0;
    if (v4 != NULL) {
        sub_144d9c130(((uint64_t)(v4)));
    }
    a1->f0x190_32 = 0;
    a1->f0x198_64 = 0;
    sub_140c99be0(((struct s_14016dd30_0 *)(((char *)((void *)a1)) + 384)));
    v24 = a1->f0x188_64;
    if (v24 != 0) {
        sub_144d9c130(v24);
    }
    a1->f0x188_64 = 0;
    v25 = (void *)a1->f0x50_64;
    v26 = a1->f0x40_32;
    if (v26 != 0) {
        v27 = ((uint64_t)v26 << 4) + ((uint64_t)v26 << 7);
        v28 = 0;
        do {
            v29 = ((char *)(v25)) + v28;
            if (!sub_overflow_s8(0, *(uint8_t *)v29)) {
                *(uint8_t *)v29 = 128;
            }
            v30 = ((char *)(v29)) + 1;
            if (!sub_overflow_s8(0, *(uint8_t *)v30)) {
                *(uint8_t *)v30 = 128;
            }
            v31 = ((char *)(v29)) + 2;
            if (!sub_overflow_s8(0, *(uint8_t *)v31)) {
                *(uint8_t *)v31 = 128;
            }
            v32 = ((char *)(v29)) + 3;
            if (!sub_overflow_s8(0, *(uint8_t *)v32)) {
                *(uint8_t *)v32 = 128;
            }
            v33 = ((char *)(v29)) + 4;
            if (!sub_overflow_s8(0, *(uint8_t *)v33)) {
                *(uint8_t *)v33 = 128;
            }
            v34 = ((char *)(v29)) + 5;
            if (!sub_overflow_s8(0, *(uint8_t *)v34)) {
                *(uint8_t *)v34 = 128;
            }
            v35 = ((char *)(v29)) + 6;
            if (!sub_overflow_s8(0, *(uint8_t *)v35)) {
                *(uint8_t *)v35 = 128;
            }
            v36 = ((char *)(v29)) + 7;
            if (!sub_overflow_s8(0, *(uint8_t *)v36)) {
                *(uint8_t *)v36 = 128;
            }
            v37 = ((char *)(v29)) + 8;
            if (!sub_overflow_s8(0, *(uint8_t *)v37)) {
                *(uint8_t *)v37 = 128;
            }
            v38 = ((char *)(v29)) + 9;
            if (!sub_overflow_s8(0, *(uint8_t *)v38)) {
                *(uint8_t *)v38 = 128;
            }
            v39 = ((char *)(v29)) + 10;
            if (!sub_overflow_s8(0, *(uint8_t *)v39)) {
                *(uint8_t *)v39 = 128;
            }
            v40 = ((char *)(v29)) + 11;
            if (!sub_overflow_s8(0, *(uint8_t *)v40)) {
                *(uint8_t *)v40 = 128;
            }
            v41 = ((char *)(v29)) + 12;
            if (!sub_overflow_s8(0, *(uint8_t *)v41)) {
                *(uint8_t *)v41 = 128;
            }
            v42 = ((char *)(v29)) + 13;
            if (!sub_overflow_s8(0, *(uint8_t *)v42)) {
                *(uint8_t *)v42 = 128;
            }
            v43 = ((char *)(v29)) + 14;
            if (!sub_overflow_s8(0, *(uint8_t *)v43)) {
                *(uint8_t *)v43 = 128;
            }
            v44 = ((char *)(v29)) + 15;
            if (!sub_overflow_s8(0, *(uint8_t *)v44)) {
                *(uint8_t *)v44 = 128;
            }
            v28 = v28 + 144;
        } while (v27 != v28);
        v25 = (void *)a1->f0x50_64;
    }
    a1->f0x44_32 = 0;
    if (((v25 == NULL) | ((uint64_t)a1 + 96 == (uint64_t)v25)) == 0) {
        sub_144d9c130(((uint64_t)(v25)));
    }
    ((void (*)(FD_ANYARGS))sub_144d9c130)(a1, 224); return;
}
