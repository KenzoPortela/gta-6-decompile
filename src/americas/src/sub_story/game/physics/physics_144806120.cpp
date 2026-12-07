#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_144806120.h"
#include "americas/src/sub_story/game/renderer/renderer_140458520.h"

int32_t class_14667dc00::vf12(int32_t a2)
{
    uint16_t v1, v8;
    uint64_t v2, v4, v5;
    void *v3, *v6, *v7, *v10, *v11, *v12, *v13, *v15, *v16, *v17, *v19, *v20, *v21, *v23;
    uint32_t v9;
    uint128_t v14, v18, v22;

    v1 = ((uint32_t (*)(FD_ANYARGS))this->vt->vf2)(this)   - 1;
    if (v1 <= a2) {
        v2 = v1;
    } else {
        v3 = (void *)this->f0x8_64;
        v2 = (uint32_t)v1 << 4;
        v4 = (uint32_t)a2;
        v5 = v4 << 4;
        v6 = ((char *)(v3)) + v4 * 6;
        v7 = ((char *)(v6)) + 4;
        v8 = *(uint16_u *)v7;
        v9 = *(uint32_u *)v6;
        v10 = ((char *)(v3)) + (uint64_t)v1 * 6;
        v11 = ((char *)(v10)) + 4;
        *(uint16_u *)v11 = v8;
        *(uint16_u *)v7 = *(uint16_u *)v11;
        *(uint32_u *)v6 = *(uint32_u *)v10;
        *(uint32_u *)v10 = v9;
        v12 = (void *)this->f0x28_64;
        v13 = ((char *)(v12)) + v5;
        v14 = *(uint128_t *)v13;
        v15 = ((char *)(v12)) + v2;
        *(uint128_t *)v15 = v14;
        *(uint128_t *)v13 = *(uint128_t *)v15;
        v16 = (void *)this->f0x38_64;
        v17 = ((char *)(v16)) + v5;
        v18 = *(uint128_t *)v17;
        v19 = ((char *)(v16)) + v2;
        *(uint128_t *)v17 = *(uint128_t *)v19;
        *(uint128_t *)v19 = v18;
        v20 = (void *)this->f0x48_64;
        v21 = ((char *)(v20)) + v5;
        v22 = *(uint128_t *)v21;
        v23 = ((char *)(v20)) + v2;
        *(uint128_t *)v21 = *(uint128_t *)v23;
        *(uint128_t *)v23 = v22;
    }
    this->f0x10_16 = this->f0x10_16 - 1;
    this->f0x24_32 = this->f0x24_32 - 1;
    this->f0x34_32 = this->f0x34_32 - 1;
    this->f0x44_32 = this->f0x44_32 - 1;
    return v2;
}
