#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_144b566f0.h"
#include "americas/src/sub_story/game/task/ai_1400ee6b0.h"
#include "americas/src/sub_story/game/peds/peds_140215840.h"
#include "americas/src/sub_story/game/task/ai_1403f7e30.h"
#include "americas/src/sub_story/game/peds/peds_1408e1950.h"
#include "americas/src/sub_story/game/renderer/renderer_141392060.h"
#include "americas/src/sub_story/game/network/network_1414e6290.h"
#include "americas/src/sub_story/game/task/ai_14173b460.h"
#include "americas/src/sub_story/game/task/ai_14173b5e0.h"
#include "americas/src/sub_story/game/task/ai_144f9fd70.h"
#include "americas/src/sub_story/game/camera/camera_145071840.h"
#include "americas/src/sub_story/game/network/network_145118560.h"
#include "americas/src/sub_story/game/peds/peds_145155df0.h"
#include "americas/src/sub_story/game/task/ai_145311e80.h"
#include "americas/src/sub_story/game/renderer/renderer_145338810.h"

struct class_1466d9f80 *class_1466d9f80::ctor_3(void *a2, float a3)
{
    void *v1;
    uint128_t v2;
    uint64_t v3, v4;
    uint128_t local_68;
    uint128_t local_58;

    ((struct class_1463fa7c0 *)((struct class_1463fa7c0 *)this))->ctor();
    v1 = ((char *)((void *)this)) + 304;
    this->vt = ((struct class_1466d9f80_vtbl *)((void *)&g_1466d9f80));
    *(uint128_t *)(((char *)((void *)this)) + 256) = 0;
    this->f0x110_8 = 0;
    *(uint128_t *)(((char *)((void *)this)) + 288) = 0;
    sub_145071840(((struct s_1400ff690_0 *)(v1)));
    sub_145118560(((struct s_1401013c0_1 *)(v1)));
    this->f0x178_32 = as_u32(a3);
    this->f0x17c_32 = 0;
    this->f0x180_8 = 0;
    this->f0x190_64 = 0;
    ((struct class_1461bf888 *)((struct class_1461bf888 *)((uint64_t)this + 408)))->ctor_5();
    sub_141392430(((struct s_14067fcb0_0 *)(((char *)((void *)this)) + 560)));
    *(uint128_t *)(((char *)((void *)this)) + 608) = 0;
    this->f0x270_8 = 0;
    sub_14173b5e0(this);
    v2 = *(uint128_t *)a2;
    if ((uint8_t)sub_145311e80(((struct s_1401013c0_1 *)(v1))) != 0) {
        sub_144fa06a0(((struct s_1401013c0_1 *)(v1)), &local_58);
        if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(v2, local_58)) & 7) == 0) goto L_b3;
    }
    local_68 = v2;
    sub_145338810(((struct s_1401013c0_1 *)(v1)), &local_68);
L_b3:
    this->f0xd0_32 = (this->f0xd0_32 & 0xfffff800) | 0xd8;
    if ((*(uint8_t *)&g_14a95502b & 1) == 0) {
        v3 = atomic_or64((uint64_t)&g_14a955028, 0x1000000);
    }
    if ((*(uint8_t *)&g_14a9550ab & 1) == 0) {
        v4 = atomic_or64((uint64_t)&g_14a9550a8, 0x1000000);
    }
    this->f0xc5_8 = this->f0xc5_8 | 1;
    return this;
}
