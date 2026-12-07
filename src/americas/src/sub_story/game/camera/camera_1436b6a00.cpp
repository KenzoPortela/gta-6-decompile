#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/camera/camera_1436b6a00.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/streaming/streaming_140005970.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/audio/audio_140058b10.h"
#include "americas/src/sub_story/game/camera/camera_1400beae0.h"
#include "americas/src/sub_story/game/camera/camera_140494be0.h"
#include "americas/src/sub_story/game/stats/stats_1404e8620.h"
#include "americas/src/sub_story/game/streaming/streaming_1406dd590.h"
#include "americas/src/sub_story/game/camera/camera_141a289f0.h"
#include "americas/src/sub_story/game/camera/camera_14362d260.h"
#include "americas/src/sub_story/game/camera/camera_14362f510.h"
#include "americas/src/sub_story/game/camera/camera_14362f5b0.h"
#include "americas/src/sub_story/game/camera/camera_143695200.h"
#include "americas/src/sub_story/game/task/ai_145072400.h"

struct class_1464ad080 *class_1464ad080::ctor(struct s_1400beae0_2 *a2, struct s_1404e9720_34 *a3)
{
    this->ctor_2(0x44215147, a2, a3, 3);
    this->vt = ((struct class_1464ad080_vtbl *)((void *)&g_1464ad080));
    return this;
}

struct class_1464ad080 *class_1464ad080::ctor_2(uint32_t a2, struct s_1400beae0_2 *a3, struct s_1404e9720_34 *a4, uint32_t a5)
{
    uint32_t v1;

    v1 = a5;
    ((struct class_146488ca0 *)((struct class_146488ca0 *)this))->ctor(a2, a3, a4);
    this->vt = ((struct class_1464ad080_vtbl *)((void *)&g_1464ad080));
    this->f0x980_32 = v1;
    return this;
}

int32_t class_1464ad080::vf50(void *a2)
{
    struct s_1436b6a70_32 *v1;
    struct s_1436b6a70_33 *v2;
    uint32_t v3;
    struct s_14362f510_0 *v4;

    if ((uint8_t)sub_140494be0(((struct s_140494be0_0 *)(*(uint64_u *)&g_14a9b3e18)), 0x4d5af1cf) == 0) {
        return 65;
    }
    v1 = ((struct s_1400016d0_33 *)(*(ptr_u *)a2));
    v2 = (struct s_1436b6a70_33 *)sub_1406dd590(v1->f0x9c_32);
    if (v2 == NULL) {
        return 318;
    }
    if ((uint8_t)sub_140005970((__clobbered_rcx & 0xffffffffffffff00) | v2->f0x358_8) == 0) {
        v3 = 318;
    } else {
        v4 = (struct s_14362f510_0 *)v2->f0x300_64;
        if (v4 != NULL) {
            if ((uint8_t)sub_14362f5b0(v1, v4, this->f0x980_32) == 0) {
                return 316;
            }
        }
        v3 = 1;
    }
    return v3;
}

int32_t class_1464ad080::vf74(void *a2)
{
    struct s_1436b6b00_33 *v1;
    uint32_t v2;

    v1 = (struct s_1436b6b00_33 *)sub_1406dd590(*(uint32_u *)(*(uint64_u *)a2 + 156));
    if (v1 != NULL) {
        v2 = v1->f0x35c_32;
        if (v2 != -1) {
            if (v2 != this->f0x980_32) {
                return 321;
            }
        }
    }
    return 1;
}

void *class_1464ad080::vf150(void *a2, void *a3)
{
    struct s_1436b6b40_32 *v1;
    struct s_1436b6b40_33 *v2;
    uint32_t v3;
    struct s_14362f510_0 *v4;
    struct s_1436b6b40_34 *v5;

    v1 = ((struct s_1400016d0_33 *)(*(ptr_u *)a3));
    v2 = (struct s_1436b6b40_33 *)sub_1406dd590(v1->f0x9c_32);
    if (v2 == NULL) {
        v3 = 0;
    } else {
        v4 = (struct s_14362f510_0 *)v2->f0x300_64;
        if (v4 == NULL) {
            v3 = 0;
        } else {
            v5 = (struct s_1436b6b40_34 *)sub_14362f550(v1, v4, this->f0x980_32);
            if (v5 == NULL) {
                v3 = 0;
            } else {
                v3 = v5->f0x4_32;
            }
        }
    }
    *(uint32_u *)a2 = v3;
    return a2;
}

struct class_1464ad080 *class_1464ad080::ctor_3(struct s_1400beae0_2 *a2, struct s_1404e9720_34 *a3)
{
    this->ctor_2(0x5661f5c8, a2, a3, 2);
    this->vt = ((struct class_1464ad080_vtbl *)((void *)&g_1464ad080));
    return this;
}

struct class_1464ad080 *class_1464ad080::ctor_4(struct s_1400beae0_2 *a2, struct s_1404e9720_34 *a3)
{
    this->ctor_2(0x8e8de623, a2, a3, 1);
    this->vt = ((struct class_1464ad080_vtbl *)((void *)&g_1464ad080));
    return this;
}

struct class_1464ad080 *class_1464ad080::ctor_5(struct s_1400beae0_2 *a2, struct s_1404e9720_34 *a3)
{
    this->ctor_2(0x20c60a91, a2, a3, 0);
    this->vt = ((struct class_1464ad080_vtbl *)((void *)&g_1464ad080));
    return this;
}
