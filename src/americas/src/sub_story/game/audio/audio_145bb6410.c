#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_145bb6410.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/audio/audio_14016bda0.h"
#include "americas/src/sub_story/game/audio/audio_14043b7d0.h"
#include "americas/src/sub_story/game/audio/audio_141903260.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"

void sub_145bb6410(struct class_1465f48b0 *a1)
{
    void *v1, *v2, *v3, *v4;

    v1 = (void *)a1->f0x3ce28_64;
    if (v1 != NULL) {
        VCALL(v1, 7)(v1, (void *)a1 + 0x3ce20);
        v2 = (void *)a1->f0x3ce28_64;
        if (v2 != NULL) {
            VCALL(v2, 2)(v2);
            a1->f0x3ce28_64 = 0;
        }
    }
    v3 = (void *)a1->f0x3ce30_64;
    if (v3 != NULL) {
        VCALL(v3, 2)(v3);
        a1->f0x3ce30_64 = 0;
    }
    v4 = (void *)a1->f0x3ce38_64;
    if (v4 != NULL) {
        VCALL(v4, 2)(v4);
        a1->f0x3ce38_64 = 0;
    }
    sub_145bb64a0((void *)a1 + 0x3ced0); return;
}

void sub_145bb64a0(struct s_145bb64a0_0 *a1)
{
    void *v1, *v6, *v7, *v8, *v9, *v10, *v11, *v12, *v13, *v14, *v15, *v18, *v20, *v21, *v24, *v26, *v27;
    uint64_t v2, v3, v4, v16, v19, v22, v25, v28;
    struct s_141903260_0 *v5;
    uint32_t v17, v23;

    v1 = (void *)a1->f0x4f0_64;
    if (v1 != NULL) {
        VCALL(v1, 2)(v1);
        a1->f0x4f0_64 = 0;
    }
    if (a1->f0x4fc_32 != 0) {
        v2 = *(uint64_u *)CloseHandle;
        v3 = 0;
        v4 = 0;
        v5 = (void *)a1 + 1328;
        for (;;) {
            v6 = (void *)a1 + (v3 << 3);
            v7 = v6 + 1280;
            v8 = *(ptr_u *)v7;
            if (v8 != NULL) {
                VCALL(v8, 2)(v8);
                *(uint64_u *)v7 = 0;
            }
            if (a1->f0x4c_32 != 0) {
                v9 = (void *)a1 + v4;
                v10 = v9 + 84;
                if (*(uint32_u *)v10 != 0) {
                    v11 = v9 + 96;
                    *(uint32_u *)v10 = 0;
                    v12 = v9 + 88;
                    v13 = *(ptr_u *)v12;
                    if (v11 != v13 && v13 != NULL) {
                        sub_144d9c130(v13);
                    }
                    *(ptr_u *)v12 = v11;
                    *(uint32_u *)(v9 + 80) = 36;
                }
            }
            if (a1->f0x514_32 != 0) {
                v14 = v6 + 1304;
                ((fn_t)v2)(*(uint64_u *)v14);
                *(uint64_u *)v14 = 0;
            }
            sub_140004b40(a1);
            if (a1->f0x5e4_32 != 0) {
                v15 = v6 + 1512;
                v16 = *(uint64_u *)v15;
                if (v16 != 0) {
                    sub_144d9c130(v16);
                    *(uint64_u *)v15 = 0;
                }
            }
            if (a1->f0x52c_32 != 0) {
                sub_141903260(v5);
            }
            sub_144d9dab0(a1);
            v3 = v3 + 1;
            v5 = (void *)v5 + 88;
            v4 = v4 + 592;
            if (v3 >= a1->f0x4fc_32) break;
        }
    }
    a1->f0x4fc_32 = 0;
    v17 = a1->f0x4c_32;
    if (v17 != 0) {
        v18 = (void *)a1 + 96;
        v19 = (uint64_t)v17 * 592;
        for (;;) {
            *(uint32_u *)(v18 - 12) = 0;
            v20 = v18 - 8;
            v21 = *(ptr_u *)v20;
            if (v18 != v21 && v21 != NULL) {
                sub_144d9c130(v21);
            }
            *(uint32_u *)(v18 - 16) = 36;
            *(uint64_u *)v20 = 0;
            v18 = v18 + 592;
            v22 = v19 - 592;
            if (v19 == 592) break;
            v19 = v22;
        }
    }
    a1->f0x4c_32 = 0;
    a1->f0x514_32 = 0;
    sub_140004b40(a1);
    a1->f0x5e4_32 = 0;
    v23 = a1->f0x52c_32;
    if (v23 != 0) {
        v24 = (void *)a1 + 1392;
        v25 = (uint64_t)v23 * 88;
        for (;;) {
            *(uint32_u *)(v24 - 12) = 0;
            v26 = v24 - 8;
            v27 = *(ptr_u *)v26;
            if (v24 != v27 && v27 != NULL) {
                sub_144d9c130(v27);
            }
            *(uint32_u *)(v24 - 16) = 1;
            *(uint64_u *)v26 = 0;
            v24 = v24 + 88;
            v28 = v25 - 88;
            if (v25 == 88) break;
            v25 = v28;
        }
    }
    a1->f0x52c_32 = 0;
    sub_144d9dab0(a1);
    a1->f0x40_32 = 0;
    return;
}
