#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_1455a4960.h"
#include "americas/src/sub_story/game/script/script_140aeb4c0.h"
#include "americas/src/sub_story/game/renderer/renderer_144f3d9c0.h"
#include "americas/src/sub_story/game/system/system_145327a30.h"

float class_1466d1d50::vf7(struct s_144f3da30_2 *a2, uint64_t a3, uint64_t a4, uint64_t a5)
{
    struct s_1455a4960_32 *v1;
    float v2, v3;
    uint16_t local_1a;

    v1 = (struct s_1455a4960_32 *)a5;
    sub_145329b80(this, &local_1a, a2->f0xc44_32);
    v1->f0x114_32 = this->f0xb0_32;
    v1->f0x118_f32 = f32_max_x86(this->f0xb4_f32, 0.01f);
    v2 = this->f0xbc_f32;
    v1->f0x11c_f32 = v2 * v2;
    v1->f0x120_f32 = (float)(int32_t)this->f0xb8_32 * 0.01f;
    v1->f0x124_32 = this->f0xac_32;
    v3 = (float)(int32_t)this->f0xa8_32 * 0.01f;
    v1->f0x128_f32 = v3;
    v1->f0x12c_32 = local_1a | (this->f0x8_32 << 16);
    return v3;
}
