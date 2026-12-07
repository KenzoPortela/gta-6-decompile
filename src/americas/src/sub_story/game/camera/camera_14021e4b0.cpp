#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/camera/camera_14021e4b0.h"
#include "americas/src/sub_story/game/audio/audio_140006c10.h"
#include "americas/src/sub_story/game/renderer/renderer_14002d3d0.h"
#include "americas/src/sub_story/game/vfx/vfx_14002d460.h"
#include "americas/src/sub_story/game/animation/animation_140062fc0.h"
#include "americas/src/sub_story/game/network/network_140118560.h"
#include "americas/src/sub_story/game/camera/camera_1401379f0.h"
#include "americas/src/sub_story/game/camera/camera_140137be0.h"
#include "americas/src/sub_story/game/peds/peds_1404b8350.h"
#include "americas/src/sub_story/game/camera/camera_140743110.h"
#include "americas/src/sub_story/game/streaming/streaming_14094d9f0.h"
#include "americas/src/sub_story/game/camera/camera_144784810.h"
#include "americas/src/sub_story/game/audio/audio_144ea3070.h"
#include "americas/src/sub_story/game/renderer/renderer_144ff1140.h"
#include "americas/src/sub_story/game/peds/peds_145177280.h"
#include "americas/src/sub_story/game/peds/peds_145177300.h"
#include "americas/src/sub_story/game/peds/peds_1453b1e80.h"
#include "americas/src/sub_story/game/network/network_14559d430.h"

void sub_14021e4b0(struct class_1466784a0 *a1, struct s_14021e4b0_1 *a2)
{
    uint32_t v1, v14, v18;
    struct s_14021e4b0_32 *v2, *v4;
    uint64_t v3, v7, v8, v17;
    struct class_146675950 *v5;
    struct s_140743520_0 *v6;
    void *v9, *v10, *v11, *v19;
    uint16_t v12, v13;
    struct s_140743520_0 *v15;
    struct class_146677730 *v16;
    uint32_t local_74;
    uint64_t local_70;
    uint8_t local_68[8];
    uint8_t local_60[12];
    uint8_t local_50[12];

    sub_1453b1e80(a1->f0xd4_32, ((void *)(a1->f0xd8_64)), ((struct s_14002cac0_1 *)(local_68)), a2->f0x1c_32);
    v1 = *(uint32_u *)&local_68[4];
    v2 = (struct s_14021e4b0_32 *)sub_1407434c0(a1, v1);
    v3 = (uint64_t)v1 * 72;
    v4 = ((struct class_146676680 *)(*(ptr_u *)(a1->f0xd8_64 + v3)));
    if (a2->f0x28_32 != 0) {
        v5 = (struct class_146675950 *)sub_1401379f0(56);
        ((struct class_146675950 *)(v5))->ctor(((struct class_14633ce90 *)(a1->f0xc0_64)), a2->f0x28_32, a1);
        sub_144ea3190(((struct class_146675d60 *)(v5)), v4);
    }
    if (0.0f >= a2->f0x20_f32) {
        v2->f0xa_16 = v2->f0xa_16 + 1;
        sub_144ff2a50(v2);
        if (v4 != NULL) {
            v4->f0xa_16 = v4->f0xa_16 + 1;
        }
        v6 = (struct s_140743520_0 *)sub_140743470(a1, v1 + 1);
        sub_145177280(v6, v4, 0);
        sub_145177300(((struct class_146676680 *)(v6)), 0, v2);
        v7 = ((uint64_t)v1 << 3) + ((uint64_t)v1 << 6);
        sub_144ea38e0(((void *)(a1->f0xd8_64 + v7 + 32)));
        v8 = a1->f0xd8_64;
        v9 = (void *)(v8 + v7);
        v10 = ((char *)(v9)) + 72;
        memmove(v9, v10, v8 + (uint64_t)a1->f0xd4_32 * 72 - (uint64_t)v10);
        a1->f0xd4_32 = a1->f0xd4_32 - 1;
        *(ptr_u *)local_50 = &local_70;
        local_70 = (uint64_t)v2;
        *(uint32_u *)&local_50[8] = 1;
        sub_140743520(v6, ((struct s_140004ce0_1 *)(local_50)));
        if (v1 < a1->f0xd4_32) {
            v11 = (void *)(a1->f0xd8_64 + v3);
            if ((*(uint64_u *)(((char *)(v11)) + 24) | *(uint64_u *)(((char *)(v11)) + 16)) != 0 || *(uint32_u *)(((char *)(v11)) + 40) != 0) {
                sub_14094db40(((struct s_14094db40_0 *)(v11)), ((struct s_140118cb0_49 *)(v2)));
            }
        }
        v12 = v4->f0xa_16;
        v4->f0xa_16 = v12 - 1;
        if (v12 == 1) {
            VCALL(v4, 0)(v4, 1);
        }
        v13 = v2->f0xa_16;
        v2->f0xa_16 = v13 - 1;
        v4 = v2;
    } else {
        v14 = v1 + 1;
        local_74 = v14;
        v15 = (struct s_140743520_0 *)sub_140743470(a1, v14);
        if (v4 != NULL) {
            v4->f0xa_16 = v4->f0xa_16 + 1;
        }
        sub_145177280(v15, v4, 0);
        v16 = (struct class_146677730 *)sub_14021e790(a1, ((struct s_1404b8350_1 *)(((char *)((void *)a2)) + 52)), ((struct s_140118cb0_49 *)(v4)), ((struct s_140006c10_32 *)(v2)), a2->f0x14_32, a2->f0x20_32, a2->f0x48_32, a2->f0x30_8, a2->f0x31_8, a2->f0x32_8, a2->f0x33_8, 1);
        local_70 = (uint64_t)v16;
        v17 = a1->f0xd8_64 + v3;
        *(uint8_t *)(v17 + 64) = a2->f0x32_8;
        *(ptr_u *)v17 = v16;
        *(ptr_u *)(v17 + 24) = v16;
        sub_145177300(((struct class_146676680 *)(v15)), 0, ((struct class_146676680 *)(v16)));
        *(ptr_u *)local_60 = &local_70;
        *(uint32_u *)&local_60[8] = 1;
        sub_140743520(v15, ((struct s_140004ce0_1 *)(local_60)));
        v18 = a1->f0xd4_32;
        if (v18 >= 2) {
            if (v1 < v18 - 1) {
                v19 = (void *)(a1->f0xd8_64 + (uint64_t)local_74 * 72);
                if ((*(uint64_u *)(((char *)(v19)) + 24) | *(uint64_u *)(((char *)(v19)) + 16)) != 0 || *(uint32_u *)(((char *)(v19)) + 40) != 0) {
                    sub_14094db40(((struct s_14094db40_0 *)(v19)), ((struct s_140118cb0_49 *)(local_70)));
                }
            }
        }
        v13 = v4->f0xa_16;
        v4->f0xa_16 = v13 - 1;
    }
    if (v13 == 1) {
        VCALL(v4, 0)(v4, 1);
    }
    return;
}

struct class_146677730 *sub_14021e790(struct class_1466784a0 *a1, struct s_1404b8350_1 *a2, struct s_144ea3130_1 *a3, struct s_14021e790_3 *a4, uint32_t a5, uint32_t a6, uint32_t a7, uint8_t a8, uint8_t a9, uint8_t a10, uint8_t a11, uint32_t a12)
{
    uint8_t v1, v2, v3, v4;
    uint32_t v5;
    struct class_146677730 *v6;

    v1 = a11;
    v2 = a10;
    v3 = a9;
    v4 = a8;
    v5 = a6;
    v6 = (struct class_146677730 *)sub_144784810(a1, a2, a3, ((struct class_146678560 *)(a4)), a5, v5, a12, a7);
    sub_14559d430(((struct class_146676680 *)(a3)), a4->f0xc_32, v5, v4, v3, v2, v1);
    return v6;
}
