#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_141d005a0.h"
#include "americas/src/sub_story/game/audio/audio_1400947e0.h"
#include "americas/src/sub_story/game/task/ai_1404c2f00.h"
#include "americas/src/sub_story/game/streaming/streaming_1410eb010.h"
#include "americas/src/sub_story/game/audio/audio_1411b29b0.h"
#include "americas/src/sub_story/game/vfx/vfx_14172c990.h"
#include "americas/src/sub_story/game/audio/audio_141d006d0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"

void *sub_141d005a0(uint32_t a1, float a2, uint32_t a3, uint8_t a4, uint8_t a5, uint32_t a6)
{
    uint32_t v1, v7;
    uint8_t v2;
    struct class_14669c498 *v3;
    struct s_141d005a0_32 *v4;
    int32_t v5;
    void *v6;
    uint64_t local_88;
    uint32_t local_7c;
    uint8_t local_78[9];
    uint64_t local_64;

    v1 = a6;
    v2 = a5;
    v3 = (struct class_14669c498 *)sub_144f97130(128);
    ((struct class_1466950a0 *)((struct class_1466950a0 *)v3))->ctor();
    v3->vt = ((struct class_14669c498_vtbl *)((void *)&g_14669c498));
    v3->f0x20_64 = 0;
    v3->f0x28_32 = 0;
    v3->f0x18_8 = 1;
    v3->f0x38_64 = 0;
    v3->f0x40_32 = 0;
    v3->f0x30_8 = 1;
    *(uint128_u *)(((char *)((void *)v3)) + 72) = 0;
    sub_1411b3760(v3);
    local_88 = (uint64_t)v3;
    local_64 = 0xffffffff3f800000;
    local_7c = a1;
    sub_141d006d0(((struct s_1411b4a70_33 *)(((char *)((void *)v3)) + 24)), ((struct s_140086830_43 *)(local_78)), &local_7c, ((struct s_14001b020_1 *)(&local_64)));
    if (*(uint8_t *)&local_78[8] == 0) {
        v4 = ((struct s_1400947e0_0 *)(*(ptr_u *)local_78));
        v4->f0x0_f32 = f32_min_x86(v4->f0x0_f32, 1.0f);
        v5 = v4->f0x4_32;
        v4->f0x4_32 = v5 > -1 ? v5 : -1;
    }
    v3->f0x58_32 = as_u32(a2);
    v3->f0x50_32 = a3;
    v3->f0x72_8 = a4;
    v3->f0x73_8 = v2;
    v3->f0x6c_32 = v1;
    v6 = (void *)sub_14172c990(&local_88);
    v7 = atomic_add32((uint64_t)&v3->f0x10_32, 0xffffffff);
    if (v7 == 1) {
        v3->vt->vf0_deleting_dtor(v3, 1);
    }
    return v6;
}
