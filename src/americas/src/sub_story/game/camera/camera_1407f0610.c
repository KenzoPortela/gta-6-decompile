#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/camera/camera_1407f0610.h"
#include "americas/src/sub_story/game/audio/audio_1400f6200.h"
#include "americas/src/sub_story/game/camera/camera_1401379f0.h"
#include "americas/src/sub_story/game/peds/peds_14072fac0.h"
#include "americas/src/sub_story/game/camera/camera_1407f0720.h"
#include "americas/src/sub_story/game/camera/camera_142bcbf30.h"

void *sub_1407f0610(struct s_1407f0610_0 *a1, uint32_t a2)
{
    uint32_t v1, v2, v3, v10;
    uint64_t v4, v5, v6, v11, v13;
    void *v7;
    struct s_1407f0610_32 *v8, *v9;
    struct s_1407f0610_33 *v12;

    v1 = a1->f0x18_32;
    if (v1 == 0) {
        v2 = (uint32_t)sub_1400f6200(10);
        a1->f0x18_32 = v2;
        a1->f0x10_64 = sub_1401379f0((uint64_t)v2 << 3);
        v3 = a1->f0x18_32;
        if (v3 != 0) {
            v4 = 0;
            do {
                *(uint64_u *)(a1->f0x10_64 + (v4 << 3)) = 0;
                v4 = v4 + 1;
            } while (v3 != v4);
        }
        a1->f0x27_8 = 1;
        v5 = v3;
    } else {
        v5 = v1;
    }
    v6 = a2 % (uint32_t)v5;
    v7 = (void *)a1->f0x10_64;
    v8 = *(ptr_u *)(v7 + (v6 << 3));
    if (v8 != NULL) {
        v9 = v8;
        for (;;) {
            if (v9->f0x0_32 == a2) {
                return (void *)v9 + 8;
            }
            v9 = (struct s_1407f0610_32 *)v9->f0x20_64;
            if (v9 == NULL) break;
        }
    }
    v10 = a1->f0x20_32 + 1;
    a1->f0x20_32 = v10;
    if (v10 == (uint32_t)v5) {
        if (a1->f0x27_8 != 0) {
            v11 = sub_1400f6200(v5);
            sub_142bcbf30((void *)a1 + 16, (uint32_t)v11);
            v6 = a2 % a1->f0x18_32;
            v7 = (void *)a1->f0x10_64;
        }
        v8 = *(ptr_u *)(v7 + (v6 << 3));
    }
    v12 = (struct s_1407f0610_33 *)sub_1401379f0(40);
    if (v12 != NULL) {
        v12->f0x0_32 = a2;
        sub_1407f0720((void *)v12 + 8);
        v12->f0x20_64 = (uint64_t)v8;
    }
    v13 = v6 << 3;
    *(ptr_u *)(a1->f0x10_64 + v13) = v12;
    return (void *)(*(uint64_u *)(a1->f0x10_64 + v13) + 8);
}
