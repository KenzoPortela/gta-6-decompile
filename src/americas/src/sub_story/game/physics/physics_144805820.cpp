#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_144805820.h"
#include "americas/src/sub_story/game/audio/audio_14129ffd0.h"

int32_t class_14667dae0::vf12(int32_t a2)
{
    uint16_t v1;
    uint64_t v2, v4, v5;
    void *v3, *v6, *v7, *v8, *v9, *v10, *v11, *v12, *v14, *v16, *v18, *v19, *v20, *v22, *v24, *v26, *v27,
        *v28, *v30, *v32;
    v256_t v13, v15, v17, v21, v23, v25, v29, v31, v33;
    uint8_t local_58[32];

    v1 = ((uint32_t (*)(FD_ANYARGS))this->vt->vf2)(this)   - 1;
    if (v1 <= a2) {
        v2 = v1;
    } else {
        v3 = (void *)this->f0x8_64;
        v2 = (uint32_t)v1 << 6;
        v4 = (uint32_t)a2;
        v5 = v4 << 6;
        v6 = ((char *)(v3)) + v4 * 22;
        v7 = ((char *)(v6)) + 14;
        *(uint128_t *)local_58 = *(uint128_u *)v6;
        *(uint64_u *)&local_58[14] = *(uint64_u *)v7;
        v8 = ((char *)(v3)) + (uint64_t)v1 * 22;
        v9 = ((char *)(v8)) + 14;
        *(uint64_u *)v7 = *(uint64_u *)v9;
        *(uint128_u *)v6 = *(uint128_u *)v8;
        *(uint64_u *)v9 = *(uint64_u *)&local_58[14];
        *(uint128_u *)v8 = *(uint128_t *)local_58;
        v10 = (void *)this->f0x28_64;
        v11 = ((char *)(v10)) + v5;
        v12 = ((char *)(v11)) + 32;
        v13 = *(v256_u *)v12;
        *(v256_u *)local_58 = *(v256_u *)v11;
        v14 = ((char *)(v10)) + v2;
        v15 = *(v256_u *)v14;
        v16 = ((char *)(v14)) + 32;
        *(v256_u *)v12 = *(v256_u *)v16;
        *(v256_u *)v11 = v15;
        v17 = *(v256_u *)local_58;
        *(v256_u *)v16 = v13;
        *(v256_u *)v14 = v17;
        v18 = (void *)this->f0x38_64;
        v19 = ((char *)(v18)) + v5;
        v20 = ((char *)(v19)) + 32;
        v21 = *(v256_u *)v20;
        *(v256_u *)local_58 = *(v256_u *)v19;
        v22 = ((char *)(v18)) + v2;
        v23 = *(v256_u *)v22;
        v24 = ((char *)(v22)) + 32;
        *(v256_u *)v20 = *(v256_u *)v24;
        *(v256_u *)v19 = v23;
        v25 = *(v256_u *)local_58;
        *(v256_u *)v24 = v21;
        *(v256_u *)v22 = v25;
        v26 = (void *)this->f0x48_64;
        v27 = ((char *)(v26)) + v5;
        v28 = ((char *)(v27)) + 32;
        v29 = *(v256_u *)v28;
        *(v256_u *)local_58 = *(v256_u *)v27;
        v30 = ((char *)(v26)) + v2;
        v31 = *(v256_u *)v30;
        v32 = ((char *)(v30)) + 32;
        *(v256_u *)v28 = *(v256_u *)v32;
        *(v256_u *)v27 = v31;
        v33 = *(v256_u *)local_58;
        *(v256_u *)v32 = v29;
        *(v256_u *)v30 = v33;
    }
    this->f0x10_16 = this->f0x10_16 - 1;
    this->f0x24_32 = this->f0x24_32 - 1;
    this->f0x34_32 = this->f0x34_32 - 1;
    this->f0x44_32 = this->f0x44_32 - 1;
    return v2;
}
