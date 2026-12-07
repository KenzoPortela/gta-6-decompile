#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_14333cdd0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/camera/camera_140014c20.h"
#include "americas/src/sub_story/game/physics/physics_1400668b0.h"
#include "americas/src/sub_story/game/network/network_1400f9050.h"
#include "americas/src/sub_story/game/camera/camera_1401ff730.h"
#include "americas/src/sub_story/game/camera/camera_1402e5390.h"
#include "americas/src/sub_story/game/stats/stats_14034c5a0.h"
#include "americas/src/sub_story/game/system/system_14047cb80.h"
#include "americas/src/sub_story/game/audio/audio_14062c2a0.h"
#include "americas/src/sub_story/game/vfx/vfx_140c4abf0.h"
#include "americas/src/sub_story/game/peds/peds_141933960.h"
#include "americas/src/sub_story/game/animation/animation_142b808e0.h"
#include "americas/src/sub_story/game/peds/peds_14332e730.h"
#include "americas/src/sub_story/game/streaming/streaming_14333cc90.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/peds/peds_144da28f0.h"
#include "americas/src/sub_story/game/task/ai_144da6540.h"
#include "americas/src/sub_story/game/task/ai_144f9fd70.h"
#include "americas/src/sub_story/game/scene/scene_1450d8ed0.h"

uint64_t class_1463f93a0::vf10(struct s_140001440_32 *a2, struct s_140001440_32 *a3)
{
    uint64_t rax;
    uint8_t v1;
    struct s_14333cdd0_32 *v2;
    float v3, v5;
    struct s_14333cee0_16 *v4;
    struct s_14333cdd0_33 *v6;
    uint64_t v7, v8, v11;
    uint32_t v9, v10;
    uint32_t local_84;
    uint8_t local_80[24];
    uint8_t local_68[32];

    v1 = a2 == NULL;
    if (((a3 == NULL) | v1) != 0) {
        return (rax & 0xffffffffffffff00) | v1;
    }
    v2 = (struct s_14333cdd0_32 *)sub_144fa4a90(a2->f0x9c_32);
    if (v2 == NULL) {
        v3 = 0.0f;
    } else {
        v3 = (float)(int32_t)v2->f0x34_32;
    }
    local_84 = as_u32(v3);
    v4 = (struct s_14333cee0_16 *)sub_14333cee0(a3->f0x9c_32, &local_84);
    v5 = as_f32(local_84);
    if (v5 > 0.0f) {
        v6 = ((struct s_1400019e0_34 *)(*(ptr_u *)&g_14abb6918));
        v7 = (uint64_t)a3 - v6->f0x0_64;
        v8 = v6->f0x8_32;
        v9 = (uint32_t)(v7 / v8) & 0x1ffff;
        v10 = (*(uint32_u *)(v6->f0x28_64 + ((uint64_t)v9 << 2)) & 0xfffe0000) | v9;
        v11 = this->vt->vf13(this, v7 % v8);
        *(uint32_u *)local_80 = v10;
        *(float_u *)&local_80[4] = v5;
        *(uint32_u *)&local_80[8] = v11;
        *(ptr_u *)local_68 = local_80;
        *(ptr_u *)&local_68[8] = (void *)sub_14333cf50;
        *(ptr_u *)&local_80[16] = a2;
        *(ptr_u *)&local_68[16] = (void *)sub_14333d010;
        *(ptr_u *)&local_68[24] = (void *)sub_140004380;
        v4 = (struct s_14333cee0_16 *)sub_1402e5b80(4, ((struct s_140007b80_0 *)(local_68)));
    }
    return (uint64_t)v4;
}

struct s_14333cee0_16 *sub_14333cee0(uint32_t a1, void *a2)
{
    struct s_14333cee0_16 *v1;
    float v2, v3, v4;

    v1 = (struct s_14333cee0_16 *)sub_144da6540(a1);
    if (v1 == NULL) {
        return v1;
    }
    if (!(v1->f0xd04_f32 > 0.0f)) {
        return v1;
    }
    v2 = v1->f0xd00_f32;
    v3 = *(float_u *)a2;
    if (v2 >= v3) {
        v1->f0xd00_f32 = v2 - v3;
        v4 = 0.0f;
    } else {
        v1->f0xd00_32 = 0;
        v4 = *(float_u *)a2 - v2;
    }
    *(float_u *)a2 = v4;
    return v1;
}

void sub_14333cf50(struct s_14333cf50_0 *a1)
{
    uint32_t v1, v3, v4;
    struct s_14333cf50_32 *v2;
    void *v5, *v6;

    v1 = a1->f0x0_32;
    if (v1 == 0x1ffff) {
        return;
    }
    v2 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abb6918));
    v3 = v1 & 0x1ffff;
    v4 = *(uint32_u *)(v2->f0x28_64 + ((uint64_t)v3 << 2));
    if ((~v4 & v2->f0x30_32) != 0) {
        return;
    }
    if ((v4 & 0x7fe0000) == (v1 & 0xfffe0000)) {
        v5 = (void *)v2->f0x0_64;
        if (v5 != NULL) {
            v6 = ((char *)(v5)) + v3 * v2->f0x8_32;
            sub_14062de50(((struct s_1400016d0_33 *)(v6)));
            sub_142b83bc0(((struct s_1400016d0_33 *)(v6)), a1->f0x4_32);
            if ((uint8_t)sub_144da28f0(*(uint32_u *)(((char *)(v6)) + 156)) != 0) {
                sub_143332500(a1->f0x8_32, 0, 0, ((void *)(a1->f0x10_64)));
                sub_140c4abf0(((struct s_1400016d0_33 *)(v6)), 0xbc9403c8, 0);
                sub_14062de50(((struct s_1400016d0_33 *)(v6))); return;
            }
        }
    }
    return;
}

void sub_14333d010(struct s_14333d010_0 *a1, struct s_14333d010_1 *a2)
{
    if (a1 != NULL) {
        a1->f0x0_32 = a2->f0x0_32;
        *(uint128_u *)(((char *)((void *)a1)) + 4) = *(uint128_u *)(((char *)((void *)a2)) + 4);
        a1->f0x14_32 = a2->f0x14_32;
    }
    return;
}

struct class_1463f9320 *sub_14333d030(void)
{
    struct class_1463f9320 *v1;

    v1 = (struct class_1463f9320 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(24, 8);
    if (v1 != NULL) {
        v1->f0x8_32 = 0;
        v1->vt = ((struct class_1463f9320_vtbl *)((void *)&g_1463f9320));
        v1->f0x10_32 = 0;
    }
    return v1;
}

int8_t class_1463f9320::vf9(void *a2, struct s_140001440_32 *a3)
{
    uint32_t v1, v2, v6, v7, v9;
    uint64_t v3;
    struct s_14333d060_32 *v4;
    struct s_14333d060_34 *v5;
    struct s_14333d060_35 *v8;
    float v10;
    uint128_t v11;
    uint64_t local_68;
    uint64_t local_60;

    v1 = *(uint32_u *)&g_149251580;
    local_60 = (uint64_t)a3;
    local_68 = (uint64_t)this;
    if (v1 != 0) {
        v2 = this->f0x8_32;
        v3 = 0;
        do {
            if (v3 > 9) goto continue_b9;
            v4 = ((struct s_140001440_32 *)(*(ptr_u *)(g_149251530 + (v3 << 3))));
            if (((v4 == a2) | (v4 == NULL)) != 0) goto continue_b9;
            v5 = ((struct s_140201750_32 *)(*(ptr_u *)(((char *)(sub_144fa4a90(v4->f0x9c_32))) + 24)));
            v6 = v5->f0x114_32;
            if (v6 == 0) goto continue_b9;
            v7 = 0;
            do {
                v8 = (struct s_14333d060_35 *)sub_14047cb80(v5, v7);
                if (v8 != NULL && v8->f0x8_32 == v2) {
                    return 0;
                }
                v9 = v7 + 1;
                v7 = v9;
            } while (v6 != v7);
        continue_b9:
            v3 = v3 + 1;
        } while (v3 != v1);
    }
    v10 = this->f0x14_f32;
    if (0.0f > v10) {
        return 1;
    }
    v11 = sub_1450dbea0(a3->f0x9c_32);
    return 1.0f - as_f32((uint32_t)v11) > v10;
}

uint64_t class_1463f9320::vf10(uint64_t a2, struct s_140001440_32 *a3)
{
    struct s_14333cee0_16 *v1;
    float v2;
    struct s_14333d150_32 *v3;
    uint64_t v4, v5, v8;
    uint32_t v6, v7;
    uint32_t local_74;
    uint8_t local_70[24];
    uint8_t local_58[32];

    local_74 = as_u32((float)(int32_t)this->f0x10_32);
    v1 = (struct s_14333cee0_16 *)sub_14333cee0(a3->f0x9c_32, &local_74);
    v2 = as_f32(local_74);
    if (v2 > 0.0f) {
        v3 = ((struct s_1400019e0_34 *)(*(ptr_u *)&g_14abb6918));
        v4 = (uint64_t)a3 - v3->f0x0_64;
        v5 = v3->f0x8_32;
        v6 = (uint32_t)(v4 / v5) & 0x1ffff;
        v7 = (*(uint32_u *)(v3->f0x28_64 + ((uint64_t)v6 << 2)) & 0xfffe0000) | v6;
        v8 = this->vt->vf13(this, v4 % v5);
        *(uint32_u *)local_70 = v7;
        *(float_u *)&local_70[4] = v2;
        *(uint32_u *)&local_70[8] = v8;
        *(ptr_u *)local_58 = local_70;
        *(ptr_u *)&local_58[8] = (void *)sub_14333cf50;
        *(uint64_u *)&local_70[16] = a2;
        *(ptr_u *)&local_58[16] = (void *)sub_14333d010;
        *(ptr_u *)&local_58[24] = (void *)sub_140004380;
        v1 = (struct s_14333cee0_16 *)sub_1402e5b80(4, ((struct s_140007b80_0 *)(local_58)));
    }
    return (uint64_t)v1;
}
