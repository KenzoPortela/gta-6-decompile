#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/animation/animation_14503f4f0.h"
#include "americas/src/sub_story/game/peds/peds_140003340.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140003730.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/camera/camera_14001cc30.h"
#include "americas/src/sub_story/game/audio/audio_14003bf10.h"
#include "americas/src/sub_story/game/task/ai_14005c700.h"
#include "americas/src/sub_story/game/system/system_1400e8a70.h"
#include "americas/src/sub_story/game/camera/camera_140188050.h"
#include "americas/src/sub_story/game/script/script_144d9eda0.h"
#include "americas/src/sub_story/game/animation/animation_144d9edb0.h"
#include "americas/src/sub_story/game/renderer/renderer_144d9edf0.h"
#include "americas/src/sub_story/game/renderer/renderer_144da2360.h"
#include "americas/src/sub_story/game/peds/peds_144db65a0.h"
#include "americas/src/sub_story/game/animation/animation_144e4f4a0.h"
#include "americas/src/sub_story/game/animation/animation_144e4f4b0.h"
#include "americas/src/sub_story/game/animation/animation_144e4f4e0.h"
#include "americas/src/sub_story/game/animation/animation_144e4f4f0.h"
#include "americas/src/sub_story/game/renderer/renderer_144e51210.h"
#include "americas/src/sub_story/game/streaming/streaming_144fb5500.h"

int32_t sub_14503f4f0(uint32_t a1, uint32_t a2)
{
    struct s_14503f600_0 *v1;
    uint32_t local_24;

    v1 = (struct s_14503f600_0 *)sub_144d9eda0();
    sub_144d9edb0(a1, &local_24, a2);
    return sub_14503f600(v1, local_24);
}

int8_t sub_14503f530(void *a1, uint32_t a2)
{
    bool v1;

    v1 = ((uint16_t)sub_14503f550(a1) & a2) != 0;
    return v1;
}

int32_t sub_14503f550(void *a1)
{
    struct s_144e4f4f0_0 *v1;
    struct s_14503f550_32 *v2;
    uint32_t v3;
    uint8_t local_1c[12];

    sub_1400e8f70(local_1c, 0);
    v1 = (struct s_144e4f4f0_0 *)sub_144d9eda0();
    v2 = (struct s_14503f550_32 *)sub_144e4f4a0(v1, *(uint32_u *)a1);
    if (v2 == NULL) {
        v3 = 0;
    } else {
        v3 = v2->f0x19_8;
    }
    sub_1400e8c30(local_1c);
    return v3;
}

int32_t sub_14503f5a0(void *a1)
{
    struct s_144e4f4f0_0 *v1;
    struct s_14503f5a0_32 *v2;
    uint32_t v3;
    uint8_t local_14[12];

    if (__builtin_expect(!!((uint8_t)sub_144e51f40(*(uint32_u *)a1) != 0), 0)) {
        sub_1400e8f70(local_14, 0);
        v1 = (struct s_144e4f4f0_0 *)sub_144d9eda0();
        v2 = (struct s_14503f5a0_32 *)sub_144e4f4a0(v1, *(uint32_u *)a1);
        if (v2 != NULL) {
            v3 = v2->f0x14_16;
            sub_1400e8c30(local_14);
            return v3;
        }
        sub_1400e8c30(local_14);
    }
    return 0;
}

int32_t sub_14503f600(struct s_14503f600_0 *a1, uint32_t a2)
{
    struct s_14503f600_32 *v1;
    uint32_t v2, v3, v5, v6, v9, v11, v13;
    int32_t v4, v7;
    uint64_t v8, v14, v15;
    uint8_t v10;
    struct s_14503f600_33 *v12;
    uint32_t local_38;
    uint8_t local_34[12];

    sub_1400e8f70(local_34, 0);
    v1 = (struct s_14503f600_32 *)sub_144e4f4a0(a1, a2);
    v2 = a2 & 0xfffffff;
    if (__builtin_expect(!!(v2 == 0xfffffff), 0)) {
        if (v1 == NULL) {
            v3 = 0;
            sub_1400e8c30(local_34);
            return v3;
        }
        v4 = v1->f0x8_32;
        v5 = v1->f0xc_16 + (uint32_t)v1->f0xe_16;
        if (__builtin_expect(!!(v4 > -1), 0)) {
            if ((uint32_t)(((int32_t)((v4 - (uint32_t)sub_144db65a0()) << 1) >> 1) - 1) < 3) {
                v6 = 1;
            } else {
                v6 = (*(uint32_u *)(a1->f0x7678_64 + 0x104948) >> 14) & 1;
            }
        } else {
            v6 = (*(uint32_u *)(a1->f0x7678_64 + 0x104948) >> 14) & 1;
        }
    } else {
        if (v1 == NULL) {
            v3 = 0;
            sub_1400e8c30(local_34);
            return v3;
        }
        v7 = v1->f0x8_32;
        v5 = v1->f0xc_16 + (uint32_t)v1->f0xe_16;
        if (__builtin_expect(!!(v7 > -1), 0)) {
            if (__builtin_expect(!!((uint32_t)(((int32_t)((v7 - (uint32_t)sub_144db65a0()) << 1) >> 1) - 1) < 3), 0)) {
                v6 = 1;
                goto L_b4;
            }
        }
        v8 = (uint64_t)v2 * 0x104949cd;
        v9 = (*(uint32_u *)(*(uint64_u *)((void *)a1 + (uint64_t)(v2 - (uint32_t)(v8 >> 37) * 503) * 160 + 88) + (v8 >> 42 << 2)) >> ((uint8_t)(v8 >> 37) & 0x1f)) & 1;
        v6 = v9;
    }
L_b4:
    v10 = v1->f0x16_8;
    v11 = v5 + v6;
    v12 = (struct s_14503f600_33 *)sub_144e4f4e0(v10);
    sub_144e4f4b0(v1->f0x0_32, v10, &local_38);
    v13 = local_38;
    v14 = *(uint64_u *)(v12->f0x0_64 + 152);
    if (v14 == (uint64_t)class_146306520__vf19) {
        v15 = class_146306520__vf19((struct class_146306520 *)v12, v13);
    } else if (v14 == (uint64_t)sub_14503f7c0) {
        v15 = sub_14503f7c0(v12, v13);
    } else if (v14 != (uint64_t)sub_140188050) {
        v15 = ((fn_t)v14)(v12, v13, &local_38);
    } else {
        v15 = sub_140188050(v12, v13);
    }
    v3 = v11 + (uint32_t)v15;
    sub_1400e8c30(local_34);
    return v3;
}

int32_t class_146306520__vf19(struct class_146306520 *self, uint32_t a2)
{
    struct s_14503f7a0_32 *v1;
    uint32_t v2;

    v1 = *(ptr_u *)sub_144fb5500(self, a2);
    if (__builtin_expect(!!(v1 == NULL), 0)) {
        v2 = 0;
    } else {
        v2 = v1->f0x18_32;
    }
    return v2;
}

int32_t sub_14503f7c0(struct s_144da24a0_0 *a1, uint32_t a2)
{
    struct s_14503f7c0_32 *v1;
    uint32_t v2;

    v1 = *(ptr_u *)sub_144da24a0(a1, a2);
    if (__builtin_expect(!!(v1 == NULL), 0)) {
        v2 = 0;
    } else {
        v2 = v1->f0x10_32 - 1;
    }
    return v2;
}
