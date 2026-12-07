#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_14545bb00.h"
#include "americas/src/sub_story/game/vfx/vfx_14041aa80.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_140a8e210.h"

void sub_14545bb00(struct s_14545bb00_0 *a1)
{
    int32_t v1, v5, v6, v9, v13, v14;
    void *v2, *v7, *v10, *v15;
    uint64_t v3, v11;
    struct s_14545bb00_33 *v4;
    int64_t v8, v16;
    struct s_14545bb00_32 *v12;

    v1 = a1->f0x8_32;
    if (v1 > 0) {
        v2 = (void *)a1->f0x0_64;
        v3 = 0;
        for (;;) {
            v4 = *(ptr_u *)(v2 + (v3 << 3));
            if (v4 != NULL) {
                for (;;) {
                    sub_140a8e520((void *)v4 + 8);
                    v4 = (struct s_14545bb00_33 *)v4->f0x160_64;
                    if (v4 == NULL) {
                        v5 = a1->f0x8_32;
                        v6 = v3 + 1;
                        if (v6 < v5) {
                            v7 = (void *)a1->f0x0_64;
                            v8 = (int64_t)v6 + 1;
                            for (;;) {
                                v4 = *(ptr_u *)(v7 + (v8 << 3) - 8);
                                if (v4 != NULL) break;
                                if (v8 < v5) {
                                    v8 = v8 + 1;
                                } else {
                                    break;
                                }
                            }
                            v3 = v8 - 1;
                        }
                    }
                    if (v4 == NULL) goto break_b1;
                }
            }
            v3 = v3 + 1;
            if ((uint32_t)v1 == v3) break;
        }
    }
break_b1:
    v9 = a1->f0x78_32;
    if (v9 < 1) {
        return;
    }
    v10 = (void *)a1->f0x70_64;
    v11 = 0;
    for (;;) {
        v12 = *(ptr_u *)(v10 + (v11 << 3));
        if (v12 != NULL) break;
        v11 = v11 + 1;
        if ((uint64_t)v9 == v11) {
            return;
        }
    }
    do {
        sub_140a8e520(v12->f0x8_64);
        v12 = (struct s_14545bb00_32 *)v12->f0x10_64;
        if (v12 != NULL) continue;
        v13 = a1->f0x78_32;
        v14 = v11 + 1;
        if (v14 >= v13) continue;
        v15 = (void *)a1->f0x70_64;
        v16 = (int64_t)v14 + 1;
        for (;;) {
            v12 = *(ptr_u *)(v15 + (v16 << 3) - 8);
            if (v12 != NULL) break;
            if (v16 < v13) {
                v16 = v16 + 1;
            } else {
                break;
            }
        }
        v11 = v16 - 1;
    } while (v12 != NULL);
    return;
}
