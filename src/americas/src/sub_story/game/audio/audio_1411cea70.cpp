#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_1411cea70.h"
#include "americas/src/sub_story/game/scene/scene_140003fc0.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/renderer/renderer_140275110.h"
#include "americas/src/sub_story/game/renderer/renderer_1437437d0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/audio/audio_145238040.h"

struct class_1465005f0 *class_1465005f0::deleting_dtor(uint32_t a2)
{
    sub_1411ceaa0(this);
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 72);
    }
    return this;
}

void sub_1411ceaa0(struct class_1465005f0 *a1)
{
    uint64_t v1, v5, v6, v9, v17, v25;
    uint32_t v2;
    void *v3, *v7, *v8, *v16, *v24;
    uint32_t v4, v11, v12, v14, v15, v19, v20, v22, v23, v27, v28, v30, v31;
    struct s_1411ceaa0_32 *v10;
    struct s_1411ceaa0_33 *v13;
    struct s_1411ceaa0_34 *v18;
    struct s_1411ceaa0_35 *v21;
    struct s_1411ceaa0_36 *v26;
    struct s_1411ceaa0_37 *v29;

    v1 = 8;
    do {
        v2 = *(uint32_u *)(((char *)((void *)a1)) + (v1 << 2));
        if (v2 != -1) {
            sub_143744fa0(mulhi_s32((uint32_t)v2, 0x55555556) + (uint32_t)((uint64_t)((int64_t)v2 * 1431655766) >> 63));
        }
        v1 = v1 + 1;
    } while (v1 != 72);
    v3 = (void *)a1->f0x128_64;
    v4 = a1->f0x124_32;
    if (v4 != 0) {
        v5 = (uint64_t)v4 * 504;
        v6 = 0;
        do {
            v7 = ((char *)(v3)) + v6;
            *(uint32_u *)(((char *)(v7)) + 460) = 0;
            v8 = ((char *)(v7)) + 464;
            v9 = *(uint64_u *)v8;
            if (v9 != 0) {
                sub_144d9c130(v9);
            }
            *(uint32_u *)(((char *)(v7)) + 456) = 0;
            *(uint64_u *)v8 = 0;
            v10 = ((struct s_140003fc0_36 *)(*(ptr_u *)(((char *)(v7)) + 448)));
            if (__builtin_expect(!!(v10 != NULL), 0)) {
                v11 = atomic_add32((uint64_t)&v10->f0x8_32, 0xffffffff);
                if (v11 == 1) {
                    VCALL(v10, 1)(v10);
                    v12 = atomic_add32((uint64_t)&v10->f0xc_32, 0xffffffff);
                    if (v12 == 1) {
                        VCALL(v10, 2)(v10);
                    }
                }
            }
            v13 = ((struct s_140003fc0_36 *)(*(ptr_u *)(((char *)(v7)) + 432)));
            if (__builtin_expect(!!(v13 != NULL), 0)) {
                v14 = atomic_add32((uint64_t)&v13->f0x8_32, 0xffffffff);
                if (v14 == 1) {
                    VCALL(v13, 1)(v13);
                    v15 = atomic_add32((uint64_t)&v13->f0xc_32, 0xffffffff);
                    if (v15 == 1) {
                        VCALL(v13, 2)(v13);
                    }
                }
            }
            *(uint32_u *)(((char *)(v7)) + 300) = 0;
            v16 = ((char *)(v7)) + 304;
            v17 = *(uint64_u *)v16;
            if (v17 != 0) {
                sub_144d9c130(v17);
            }
            *(uint32_u *)(((char *)(v7)) + 296) = 0;
            *(uint64_u *)v16 = 0;
            v18 = ((struct s_140003fc0_36 *)(*(ptr_u *)(((char *)(v7)) + 288)));
            if (__builtin_expect(!!(v18 != NULL), 0)) {
                v19 = atomic_add32((uint64_t)&v18->f0x8_32, 0xffffffff);
                if (v19 == 1) {
                    VCALL(v18, 1)(v18);
                    v20 = atomic_add32((uint64_t)&v18->f0xc_32, 0xffffffff);
                    if (v20 == 1) {
                        VCALL(v18, 2)(v18);
                    }
                }
            }
            v21 = ((struct s_140003fc0_36 *)(*(ptr_u *)(((char *)(v7)) + 272)));
            if (__builtin_expect(!!(v21 != NULL), 0)) {
                v22 = atomic_add32((uint64_t)&v21->f0x8_32, 0xffffffff);
                if (v22 == 1) {
                    VCALL(v21, 1)(v21);
                    v23 = atomic_add32((uint64_t)&v21->f0xc_32, 0xffffffff);
                    if (v23 == 1) {
                        VCALL(v21, 2)(v21);
                    }
                }
            }
            *(uint32_u *)(((char *)(v7)) + 140) = 0;
            v24 = ((char *)(v7)) + 144;
            v25 = *(uint64_u *)v24;
            if (v25 != 0) {
                sub_144d9c130(v25);
            }
            *(uint32_u *)(((char *)(v7)) + 136) = 0;
            *(uint64_u *)v24 = 0;
            v26 = ((struct s_140003fc0_36 *)(*(ptr_u *)(((char *)(v7)) + 128)));
            if (__builtin_expect(!!(v26 != NULL), 0)) {
                v27 = atomic_add32((uint64_t)&v26->f0x8_32, 0xffffffff);
                if (v27 == 1) {
                    VCALL(v26, 1)(v26);
                    v28 = atomic_add32((uint64_t)&v26->f0xc_32, 0xffffffff);
                    if (v28 == 1) {
                        VCALL(v26, 2)(v26);
                    }
                }
            }
            v29 = ((struct s_140003fc0_36 *)(*(ptr_u *)(((char *)(v7)) + 112)));
            if (v29 == NULL) goto continue_b15;
            v30 = atomic_add32((uint64_t)&v29->f0x8_32, 0xffffffff);
            if (v30 != 1) goto continue_b15;
            VCALL(v29, 1)(v29);
            v31 = atomic_add32((uint64_t)&v29->f0xc_32, 0xffffffff);
            if (v31 == 1) {
                VCALL(v29, 2)(v29);
            }
        continue_b15:
            v6 = v6 + 504;
        } while (v5 != v6);
        v3 = (void *)a1->f0x128_64;
    }
    a1->f0x124_32 = 0;
    if (v3 != NULL) {
        sub_144d9c130(((uint64_t)(v3)));
    }
    a1->f0x120_32 = 0;
    a1->f0x128_64 = 0;
    ((struct class_1465004b0 *)((struct class_1465004b0 *)a1))->dtor(); return;
}
