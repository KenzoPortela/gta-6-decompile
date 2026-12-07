#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_14329ae80.h"
#include "americas/src/sub_story/game/streaming/streaming_1400f7d90.h"
#include "americas/src/sub_story/game/renderer/renderer_140204cb0.h"
#include "americas/src/sub_story/game/peds/peds_1402264d0.h"
#include "americas/src/sub_story/game/vfx/vfx_14041cd20.h"
#include "americas/src/sub_story/game/renderer/renderer_1406cdd30.h"
#include "americas/src/sub_story/game/audio/audio_140770ab0.h"
#include "americas/src/sub_story/game/renderer/renderer_1408e8930.h"
#include "americas/src/sub_story/game/animation/animation_140a1c5e0.h"
#include "americas/src/sub_story/game/renderer/renderer_141aa4740.h"
#include "americas/src/sub_story/game/renderer/renderer_141aa4870.h"
#include "americas/src/sub_story/game/renderer/renderer_14200e130.h"
#include "americas/src/sub_story/game/renderer/renderer_144e3cdd0.h"
#include "americas/src/sub_story/game/task/ai_144f9fd70.h"
#include "americas/src/sub_story/game/physics/physics_145154180.h"
#include "americas/src/sub_story/game/renderer/renderer_1451d17a0.h"

struct class_1463ddef0 *class_1463ddef0::ctor(uint64_t a2)
{
    uint64_t v1, v2;
    void *v3;
    uint8_t local_98[64];

    ((struct class_1463dd810 *)((struct class_1463dd810 *)this))->ctor(a2, 19);
    this->vt = ((struct class_1463ddef0_vtbl *)((void *)&g_1463ddef0));
    sub_1451d17a0(((struct s_140031a00_35 *)(((char *)((void *)this)) + 2000)));
    *(v256_u *)(((char *)((void *)this)) + 4608) = v256(0, 0, 0, 0);
    *(ptr_u *)&g_148527dd0 = this;
    v1 = sub_1406cdfe0();
    this->f0x7a4_32 = 74;
    this->f0x12_16 = 7;
    this->f0x10_16 = v1;
    v2 = sub_141aa4870(5, ((struct class_1463dd810 *)(this)));
    v3 = ((char *)((void *)this)) + 32;
    this->f0xc_32 = v2;
    *(uint64_u *)local_98 = 0x3f800000;
    *(uint64_u *)&local_98[8] = 0;
    *(uint64_u *)&local_98[16] = 0x3f80000000000000;
    *(uint64_u *)&local_98[24] = 0;
    *(uint64_u *)&local_98[32] = 0;
    *(uint64_u *)&local_98[40] = 0x3f800000;
    *(uint128_t *)&local_98[48] = 0;
    sub_144fa32f0(((struct s_140031a00_35 *)(v3)), ((struct s_1401ec2b0_35 *)(local_98)), 0);
    if (this->f0x735_8 == 0) {
        *(uint64_u *)local_98 = 0x3f800000;
        *(uint64_u *)&local_98[8] = 0;
        *(uint64_u *)&local_98[16] = 0x3f80000000000000;
        *(uint64_u *)&local_98[24] = 0;
        *(uint64_u *)&local_98[32] = 0;
        *(uint64_u *)&local_98[40] = 0x3f800000;
        *(uint128_t *)&local_98[48] = 0;
        sub_144e3d5c0(((struct s_140031a00_35 *)(v3)), local_98, 0);
    }
    this->f0x735_8 = 1;
    *(uint64_u *)local_98 = 0x3f800000;
    *(uint64_u *)&local_98[8] = 0;
    *(uint64_u *)&local_98[16] = 0x3f80000000000000;
    *(uint64_u *)&local_98[24] = 0;
    *(uint64_u *)&local_98[32] = 0;
    *(uint64_u *)&local_98[40] = 0x3f800000;
    *(uint64_u *)&local_98[48] = 0;
    *(uint64_u *)&local_98[56] = 0x3f80000000000000;
    sub_140770ab0(((struct s_140031a00_35 *)(v3)), local_98);
    if ((uint8_t)sub_145154180() != 0) {
        *(uint8_t *)&g_148527dc0 = 1;
    }
    *(uint16_u *)&g_148527c38 = (uint16_t)sub_1408e8930(0xc05f6801, 0);
    *(uint16_u *)&g_148527c3a = (uint16_t)sub_1408e8930(0x66133c1a, 0);
    *(uint16_u *)&g_148527c3c = (uint16_t)sub_1408e8930(0xe670e259, 0);
    return this;
}
