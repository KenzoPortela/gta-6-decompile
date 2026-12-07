#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/camera/camera_140b98260.h"
#include "americas/src/sub_story/game/camera/camera_140014c20.h"
#include "americas/src/sub_story/game/renderer/renderer_1400c7b50.h"
#include "americas/src/sub_story/game/renderer/renderer_14010ab40.h"
#include "americas/src/sub_story/game/animation/animation_14036e8c0.h"
#include "americas/src/sub_story/game/renderer/renderer_141197440.h"

void sub_140b98260(struct s_140b98260_0 *a1, struct s_140b98260_1 *a2)
{
    void *v1, *v2, *v7;
    struct s_140b98260_35 *v3;
    struct s_140b98260_1 *v4, *v5, *v6, *v9;
    int32_t v8;

    v1 = *(ptr_u *)(*(uint64_u *)(a1->f0x28_64 + 56) + 152);
    v2 = (void *)sub_14036f1c0(*(uint64_u *)(*(uint64_u *)(v1 + ((uint64_t)*(uint8_t *)(v1 + *(uint8_t *)&g_14a952378 + 192) << 3) + 16) + 48));
    sub_140b98350(v2, a2);
    v3 = (struct s_140b98260_35 *)VCALL(a2, 17)(a2);
    v4 = (struct s_140b98260_1 *)a1->f0x30_64;
    if (__builtin_expect(!!(v4 == NULL), 0)) {
        v5 = NULL;
        v6 = (struct s_140b98260_1 *)a2->f0x8_64;
        v7 = (void *)a1 + 48;
    } else {
        v8 = v3->f0x8_32;
        if (v8 <= ((int32_t (*)(FD_ANYARGS))VCALL(v4, 4))(v4)) {
            v5 = (struct s_140b98260_1 *)a1->f0x30_64;
            v6 = (struct s_140b98260_1 *)a2->f0x8_64;
            v7 = (void *)a1 + 48;
        } else {
            v7 = (void *)a1 + 48;
            do {
                v7 = (void *)(*(uint64_u *)v7 + 8);
                v9 = *(ptr_u *)v7;
                if (v9 == NULL) {
                    *(ptr_u *)v7 = a2;
                    return;
                }
            } while (v8 > ((int32_t (*)(FD_ANYARGS))VCALL(v9, 4))(v9));
            v6 = (struct s_140b98260_1 *)a2->f0x8_64;
            v5 = *(ptr_u *)v7;
        }
    }
    if (v6 != v5) {
        *(uint64_u *)v7 = 0;
        a2->f0x8_64 = (uint64_t)v5;
        if (__builtin_expect(!!(v6 != NULL), 0)) {
            VCALL(v6, 0)(v6, 1);
        }
        v5 = *(ptr_u *)v7;
    }
    if (__builtin_expect(!!(v5 != NULL), 0)) {
        VCALL(v5, 0)(v5, 1);
    }
    *(ptr_u *)v7 = a2;
    return;
}

uint64_t class_1465e2ef0__vf17(void)
{
    return (uint64_t)&g_149aaea60;
}

void sub_140b98350(void *a1, void *a2)
{
    if (((uint8_t (*)(FD_ANYARGS))VCALL(a2, 5))(a2)   == 0) {
        return;
    }
    sub_141197440(a1 + 88, a2); return;
}
