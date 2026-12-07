#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/stats/stats_14080cbd0.h"
#include "americas/src/sub_story/game/peds/peds_140003340.h"
#include "americas/src/sub_story/game/peds/peds_140003c30.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/camera/camera_14001cc30.h"
#include "americas/src/sub_story/game/camera/camera_1401167b0.h"
#include "americas/src/sub_story/game/SaveLoad/saveload_14080bae0.h"
#include "americas/src/sub_story/game/peds/peds_141ab0690.h"
#include "americas/src/sub_story/game/peds/peds_1426390e0.h"
#include "americas/src/sub_story/game/network/network_1457d1ec0.h"
#include "americas/src/sub_story/game/text/text_14582ac50.h"

void class_1463a0030::vf3(struct s_140003c30_33 *a2)
{
    struct s_14080cbd0_32 *v1;
    uint16_t v2, v9;
    void *v3, *v6, *v7, *v8, *v11;
    uint64_t v4, v5, v10;

    ((struct class_14639f400 *)((struct class_14639f400 *)this))->vf3(((struct s_140003340_34 *)(a2)));
    if (a2 == NULL) {
        return;
    }
    if ((a2->f0x10_8 & 1) == 0) {
        return;
    }
    v1 = (struct s_14080cbd0_32 *)this->f0x8_64;
    v2 = v1->f0x38_16;
    if (v2 == 0) {
        return;
    }
    v3 = (void *)v1->f0x30_64;
    v4 = (uint32_t)v2 << 4;
    v5 = 0;
    for (;;) {
        v6 = ((char *)(v3)) + v5;
        if (*(uint32_u *)v6 == this->f0x10_32) {
            v7 = *(ptr_u *)(((char *)(v6)) + 8);
            if (v7 != NULL) {
                v8 = (void *)VCALL(v7, 1)(v7);
                if (v8 != NULL) {
                    v9 = this->f0x38_16;
                    if (v9 == this->f0x3a_16) {
                        sub_14582c260(((struct s_14056f380_0 *)(((char *)((void *)this)) + 48)), (uint64_t)v9 + 16, v9);
                        v10 = this->f0x38_16;
                    } else {
                        v10 = v9;
                    }
                    v11 = (void *)this->f0x30_64;
                    this->f0x38_16 = v10 + 1;
                    *(ptr_u *)(((char *)(v11)) + ((uint64_t)(uint16_t)v10 << 3)) = v8;
                    VCALL(v8, 1)(v8, 0);
                }
            }
        }
        v5 = v5 + 16;
        if (v4 == v5) break;
    }
    return;
}

void class_14639f400::vf3(struct s_140003340_34 *a2)
{
    uint32_t v1;

    if (a2 == NULL) {
        return;
    }
    v1 = a2->f0x10_32;
    a2->f0x10_32 = v1 & 0xfffffbff;
    if ((v1 >> 27) & 1) {
        a2->f0x10_32 = v1 & 0xf7fffbff;
    } else {
        sub_14080cce0(((struct s_1400262f0_0 *)(a2)), this);
    }
    this->f0x10_32 = this->f0x10_32 + 1;
    return;
}

void sub_14080cce0(struct s_14080cce0_0 *a1, struct class_14639f400 *a2)
{
    void *v1;
    uint32_t v2, v3, v4, v5;
    uint32_t local_94;
    uint64_t local_90;
    uint128_t local_88;
    uint128_t local_78;
    uint8_t local_60[32];

    if (a2 == NULL) {
        sub_1457d1ec0(((struct s_1400554e0_0 *)(&g_1468beca8)), 1, 4492, 0x4e167162); return;
    }
    if (*(uint8_t *)(a2->f0x8_64 + 29) != 1) {
        return;
    }
    v1 = (void *)a1->f0x8_64;
    if (v1 == NULL) {
        v2 = 0x9dad3c4a;
    } else {
        v2 = ((uint8_t (*)(FD_ANYARGS))VCALL(v1, 34))(v1)   != 0 ? (uint32_t)0x92ed4f09 : 0x9dad3c4a;
    }
    local_78 = 0;
    v3 = a1->f0x0_32;
    *(ptr_u *)local_60 = &local_90;
    local_88 = 0;
    local_94 = 0;
    local_90 = (uint64_t)&local_94;
    *(ptr_u *)&local_60[8] = (void *)sub_1426390e0;
    *(ptr_u *)&local_60[16] = (void *)sub_1401167b0;
    *(ptr_u *)&local_60[24] = (void *)sub_140004380;
    a2->vt->vf19__purecall(a2, local_60, sub_1401167b0);
    v4 = local_94;
    v5 = v4 == ((uint32_t (*)(FD_ANYARGS))a2->vt->vf20__purecall)(a2);
    sub_141ab0880(v2, &local_78, v3, 0, 0, local_94, v5, ((uint64_t)(&local_88)), 0, 0);
    return;
}
