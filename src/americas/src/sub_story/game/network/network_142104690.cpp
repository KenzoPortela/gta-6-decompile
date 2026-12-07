#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_142104690.h"
#include "americas/src/sub_story/game/scene/scene_145109ec0.h"

uint64_t class_146643140::vf4()
{
    struct s_142104690_32 *v1;
    uint128_t v2;
    uint64_t v3;

    v1 = (struct s_142104690_32 *)sub_14510c5f0();
    if (__builtin_expect(!!((v1->f0x8c_8 & 0x10) != 0), 0)) {
        v2 = v1->f0x4c_32;
        v3 = (uint32_t)(v_fcmp_olt32x4((uint128_t)this->f0x10_32, v2) & v_fcmp_olt32x4(v2, (uint128_t)this->f0x14_32));
    } else {
        v3 = 0;
    }
    return (v3 & 0xffffffffffffff00) | ((uint8_t)v3 & 1);
}
