#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/animation/animation_141079be0.h"
#include "americas/src/sub_story/game/audio/audio_1400682f0.h"
#include "americas/src/sub_story/game/SaveLoad/saveload_140118360.h"
#include "americas/src/sub_story/game/audio/audio_141079d80.h"
#include "americas/src/sub_story/game/animation/animation_141d46810.h"
#include "americas/src/sub_story/game/SaveLoad/saveload_144fc5a80.h"
#include "americas/src/sub_story/game/animation/animation_145b404b0.h"

void sub_141079be0(struct s_141079be0_0 *a1, struct s_144fc5a80_0 *a2)
{
    struct s_141079be0_0 *v1;
    uint32_t v2, v6, v10, v14, v18;
    struct s_144fc5a80_0 *v3, *v7;
    int32_t v4, v8, v12, v16, v20, v22;
    struct s_141079be0_32 *v5;
    struct s_141079be0_33 *v9;
    void *v11, *v15, *v19;
    struct s_141079be0_34 *v13;
    struct s_141079be0_35 *v17;
    bool v21;
    uint8_t local_70[80];

    if (a1->f0x10_16 != 0) {
        v1 = a1;
        v2 = 0;
        do {
            v3 = ((struct class_146307100 *)(*(ptr_u *)(v1->f0x8_64 + ((uint64_t)v2 << 4) + 8)));
            if (v3 != NULL) {
                sub_141079d80(a2, v3);
            }
            v4 = v2 + 1;
            if (v4 < v1->f0x10_16) {
                v2 = v4;
            } else {
                v2 = 0;
                v1 = NULL;
            }
        } while (((v1 != NULL) | (v2 != 0)) != 0);
    }
    if (a1->f0x40_16 != 0) {
        v5 = ((struct s_1400682f0_33 *)(((char *)((void *)a1)) + 48));
        v6 = 0;
        do {
            v7 = ((struct class_146307100 *)(*(ptr_u *)(v5->f0x8_64 + ((uint64_t)v6 << 4) + 8)));
            if (v7 != NULL) {
                sub_141079d80(a2, v7);
            }
            v8 = v6 + 1;
            if (v8 < v5->f0x10_16) {
                v6 = v8;
            } else {
                v6 = 0;
                v5 = NULL;
            }
        } while (((v5 != NULL) | (v6 != 0)) != 0);
    }
    ((struct class_1465fd810 *)((struct class_1465fd810 *)local_70))->ctor(1);
    if (a1->f0x28_16 != 0) {
        v9 = ((struct s_1400682f0_33 *)(((char *)((void *)a1)) + 24));
        v10 = 0;
        do {
            v11 = *(ptr_u *)(v9->f0x8_64 + ((uint64_t)v10 << 4) + 8);
            if (v11 != NULL) {
                sub_141079d80(((struct class_146307100 *)(local_70)), v11);
            }
            v12 = v10 + 1;
            if (v12 < v9->f0x10_16) {
                v10 = v12;
            } else {
                v10 = 0;
                v9 = NULL;
            }
        } while (((v9 != NULL) | (v10 != 0)) != 0);
    }
    if (a1->f0x58_16 != 0) {
        v13 = ((struct s_1400682f0_33 *)(((char *)((void *)a1)) + 72));
        v14 = 0;
        do {
            v15 = *(ptr_u *)(v13->f0x8_64 + ((uint64_t)v14 << 4) + 8);
            if (v15 != NULL) {
                sub_141079d80(((struct class_146307100 *)(local_70)), v15);
            }
            v16 = v14 + 1;
            if (v16 < v13->f0x10_16) {
                v14 = v16;
            } else {
                v14 = 0;
                v13 = NULL;
            }
        } while (v14 != 0 || v13 != NULL);
    }
    if (a1->f0x70_16 == 0) {
        ((struct class_1465fd810 *)((struct class_1465fd810 *)local_70))->dtor();
        return;
    }
    v17 = ((struct s_1400682f0_33 *)(((char *)((void *)a1)) + 96));
    v18 = 0;
    do {
        v19 = *(ptr_u *)(v17->f0x8_64 + ((uint64_t)v18 << 4) + 8);
        if (v19 != NULL) {
            sub_141079d80(((struct class_146307100 *)(local_70)), v19);
        }
        v20 = v18 + 1;
        v21 = v20 >= v17->f0x10_16;
        v22 = v21 ? 0 : v20;
        v17 = v21 ? NULL : v17;
        v18 = v22;
    } while (((v17 != NULL) | (v18 != 0)) != 0);
    ((struct class_1465fd810 *)((struct class_1465fd810 *)local_70))->dtor();
    return;
}
