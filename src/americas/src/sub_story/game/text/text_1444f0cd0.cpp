#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/text/text_1444f0cd0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_140005a50.h"
#include "americas/src/sub_story/game/audio/audio_14003c8e0.h"
#include "americas/src/sub_story/game/audio/audio_140049600.h"
#include "americas/src/sub_story/game/text/text_1426f9f80.h"
#include "americas/src/sub_story/game/streaming/streaming_142ebd1a0.h"
#include "americas/src/sub_story/game/camera/camera_1450e1520.h"
#include "americas/src/sub_story/game/camera/camera_14529f910.h"
#include "americas/src/sub_story/game/text/text_14599fa90.h"

void sub_1444f0cd0(struct s_1444f0cd0_0 *a1, struct s_1444f0cd0_1 *a2)
{
    uint32_t v1, v5, v6, v8, v11, v12;
    uint64_t v2;
    struct s_1426f9f80_2 *v3;
    struct s_1444f0cd0_32 *v4;
    void *v7, *v13, *v14;
    struct s_1426f9f80_1 *v9;
    struct s_1444f0cd0_34 *v10;
    struct class_1462b03e0 *v15;
    uint8_t local_108[20];

    if (a2->f0xc_32 != 5) {
        return;
    }
    v1 = a1->f0x4_32;
    v2 = (uint64_t)v1 & 0x1ffff;
    if (v2 == 0x1ffff) {
        v3 = NULL;
    } else {
        v4 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v1 >> 17) & 0x1f) << 3))));
        if (v4 == NULL) {
            v3 = NULL;
        } else {
            v5 = v4->f0x30_32;
            v6 = *(uint32_u *)(v4->f0x28_64 + (v2 << 2));
            v3 = (struct s_1426f9f80_2 *)((((v1 >> 22) ^ ((v6 >> 17) & 0x3ff)) | ((v6 & v5) ^ v5)) == 0 ? v4->f0x8_32 * (uint32_t)v2 + v4->f0x0_64 : 0);
        }
    }
    v7 = (void *)sub_142ebde10(((struct s_1404dd080_0 *)(*(uint64_u *)(a2->f0x0_64 + 16))), a2->f0x8_32, ((char *)((void *)a1)) + 8);
    v8 = a1->f0x0_32;
    if (v8 == 0x1ffff) {
        v9 = NULL;
    } else {
        v10 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abb6918));
        v11 = v8 & 0x1ffff;
        v12 = *(uint32_u *)(v10->f0x28_64 + ((uint64_t)v11 << 2));
        if ((~v12 & v10->f0x30_32) != 0) {
            v9 = NULL;
        } else if ((v12 & 0x7fe0000) != (v8 & 0xfffe0000)) {
            v9 = NULL;
        } else {
            v13 = (void *)v10->f0x0_64;
            if (v13 == NULL) {
                v9 = NULL;
            } else {
                v9 = ((struct s_14003d350_38 *)(((char *)(v13)) + v11 * v10->f0x8_32));
                v14 = (void *)sub_1450e1520(*(uint32_u *)(((char *)((void *)v9)) + 156));
                if (v14 != NULL) {
                    *(uint128_t *)local_108 = *(uint128_u *)v7;
                    *(uint32_u *)&local_108[16] = 0;
                    sub_14599fa90(v14, ((struct s_1401eb240_34 *)(local_108)));
                }
            }
        }
    }
    v15 = ((struct class_1462b03e0 *)(*(ptr_u *)&g_14ab7f658));
    ((struct class_146230a40 *)((struct class_146230a40 *)local_108))->ctor(v9, v3, 1, ((uint64_t)(v7)), a1->f0x8_32);
    v15->vt->vf1(v15, local_108, 0);
    ((struct class_146209880 *)((struct class_146209880 *)local_108))->dtor();
    return;
}
