#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/camera/camera_144306b80.h"
#include "americas/src/sub_story/game/peds/peds_140003340.h"
#include "americas/src/sub_story/game/peds/peds_140005d30.h"
#include "americas/src/sub_story/game/peds/peds_140006000.h"
#include "americas/src/sub_story/game/system/system_140018bd0.h"
#include "americas/src/sub_story/game/audio/audio_1400c0dc0.h"
#include "americas/src/sub_story/game/camera/camera_1401880c0.h"
#include "americas/src/sub_story/game/camera/camera_1401ff730.h"
#include "americas/src/sub_story/game/animation/animation_14036e8c0.h"
#include "americas/src/sub_story/game/renderer/renderer_144306a90.h"
#include "americas/src/sub_story/game/system/system_144e3f350.h"
#include "americas/src/sub_story/game/animation/animation_144f92480.h"
#include "americas/src/sub_story/game/animation/animation_14521d280.h"
#include "americas/src/sub_story/game/animation/animation_14521d290.h"
#include "americas/src/sub_story/game/animation/animation_14521d3d0.h"
#include "americas/src/sub_story/game/animation/animation_14521d490.h"

uint64_t class_1465d2100::vf8(uint64_t a2, void *a3)
{
    struct s_144306b80_32 *v1;
    struct s_144306b80_33 *v2;
    struct class_14655f2f0 *v3;
    struct s_1401880c0_0 *v4;
    uint128_t v5, v6, v8, v9, v10;
    float v7;
    struct s_144306b80_34 *v11;
    uint8_t local_170[72];
    uint64_t local_128;
    uint8_t local_118[16];
    uint8_t local_d8[144];

    this->f0x50_32 = ((uint32_t (*)(FD_ANYARGS))VCALL(a3, 1))(a3, this->f0x38_32);
    v1 = (struct s_144306b80_32 *)sub_144306d10(((void *)(this->f0x30_64)));
    if (v1 != NULL) {
        v2 = (struct s_144306b80_33 *)this->f0x10_64;
        if (v2 == NULL) {
            v1 = (struct s_144306b80_32 *)v2;
        } else {
            v3 = (struct class_14655f2f0 *)sub_1402019d0(((struct class_14633aab0 *)(v2->f0x50_64)), 0xe71bd32a);
            if (v3 == NULL) {
                v1 = (struct s_144306b80_32 *)v3;
            } else {
                sub_144f92480(((struct s_140075a70_38 *)(local_170)));
                local_128 = 0;
                sub_14521d290(((struct s_140075a70_38 *)(local_170)), &local_128, 12);
                sub_1403706f0(((struct s_140075a70_38 *)(local_170)), 0x2deefadd, v1->f0x10_32, 4);
                sub_14521d3d0(((struct s_140034e90_1 *)(local_118)), ((struct s_140075a70_38 *)(local_170)), local_d8, 144, 1);
                v4 = ((struct class_14633aab0 *)(*(ptr_u *)(this->f0x10_64 + 80)));
                ((float (*)(FD_ANYARGS))sub_1401880c0)(v4, 0x82d32a3c, 0,   &v5);
                ((float (*)(FD_ANYARGS))sub_1401880c0)(v4, 0xa27f482b, 0,   &v6);
                v7 = f32_max_x86(as_f32((uint32_t)v6), as_f32((uint32_t)v5));
                v8 = insert128(0x3f800000, as_u32(f32_min_x86(1.0f, v7)), 0, 32);
                v9 = ~insert128(v6, (uint32_t)-(int32_t)(v7 < 0.0f), 0, 32) & v8;
                ((fn_t)(uint64_t)v3->vt->vf4__purecall)(v3, v8, 0.0,   &v10);
                sub_14521d490(v3, local_118, insert128(v9, as_u32(as_f32((uint32_t)v9) * as_f32((uint32_t)v10)), 0, 32));
                v11 = ((struct s_140006000_32 *)(*(ptr_u *)&local_118[8]));
                sub_140005d30(((void *)(*(uint64_u *)local_118)), ((void *)(v11->f0x0_64)), v11->f0x30_32, 0x2deefadd, v1->f0x10_32, ((uint64_t)(((char *)((void *)this)) + 76)));
                sub_144e3f350(((struct s_140034e90_1 *)(local_118)));
                v1 = (struct s_144306b80_32 *)sub_14521d280(((struct s_140b0ad20_0 *)(local_170)));
            }
        }
    }
    return (uint64_t)v1;
}

void *sub_144306d10(void *a1)
{
    return ((uint8_t (*)(FD_ANYARGS))VCALL(a1, 2))(a1, 0xa52d0046)   != 0 ? a1 : NULL;
}
