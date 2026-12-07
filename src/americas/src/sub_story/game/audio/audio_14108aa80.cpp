#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_14108aa80.h"
#include "americas/src/sub_story/game/streaming/streaming_140007210.h"
#include "americas/src/sub_story/game/audio/audio_140094900.h"
#include "americas/src/sub_story/game/scene/scene_14052fa30.h"
#include "americas/src/sub_story/game/audio/audio_1405c63f0.h"
#include "americas/src/sub_story/game/network/network_14108abf0.h"
#include "americas/src/sub_story/game/audio/audio_144f21b90.h"
#include "americas/src/sub_story/game/scene/scene_14530d380.h"

uint64_t class_1461b6c00::vf8(struct class_1463178b0 *a2)
{
    uint64_t v1;
    struct s_14108aa80_32 *v2;
    uint128_t v3, v4, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17;
    void *v5;
    uint32_t local_70;
    uint32_t local_6c;
    uint8_t local_68[16];
    uint128_t local_58;

    sub_14108abd0(local_68);
    v1 = a2->vt->vf0(a2, local_68);
    if (__builtin_expect(!!((uint8_t)v1 != 0), 0)) {
        v2 = (struct s_14108aa80_32 *)a2->f0x8_64;
        sub_1405c63f0(local_68);
        sub_14108abf0(((struct s_14050c330_0 *)(sub_14530dc70(((struct s_140669d40_32 *)(this->f0x30_64))))), ((struct s_140007b80_0 *)(local_68)));
        v3 = *(uint64_u *)local_68;
        v4 = *(uint64_u *)&local_68[8];
        v5 = (void *)sub_144f21cc0(((struct s_14050c330_0 *)(sub_14530dc70(((struct s_140669d40_32 *)(this->f0x30_64))))));
        v1 = VCALL(v5, 6)(v5, &local_6c, &local_70);
        v6 = *(uint128_t *)(((char *)((void *)this)) + 96);
        v7 = v_fdiv32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), (uint128_t)v_fconvert64to32x2(v_fsub64x2(v_zext32to64x2((uint64_t)insert128((uint128_t)local_6c, local_70, 32, 32)) | u128(0x4330000000000000, 0x4330000000000000), u128(0x4330000000000000, 0x4330000000000000))));
        v8 = v_fmul32x4(v3, v7);
        v9 = v_fmuladd32x4(v7, v4, v8);
        v10 = *(uint128_t *)(((char *)((void *)this)) + 80);
        v11 = v_shuffle32x4(v6, v10, 0, 5, 2, 3);
        v12 = v_shuffle32x4(v10, v6, 0, 5, 2, 3);
        v13 = v_fmul32x4(v12, v8);
        v14 = v_fmul32x4(v12, v9);
        v15 = v_fmuladd32x4(v11, v8, v_shuffle32x4(v13, v13, 1, 0, 6, 7));
        v16 = this->f0x6c_32;
        v17 = v_fsub32x4(v_fmuladd32x4(v11, v9, v_shuffle32x4(v14, v14, 1, 0, 6, 7)), v15);
        v2->f0x0_64 = v_fadd32x4(v_shuffle32x4(v15, v15, 1, 0, 6, 7), v_shuffle32x4((uint128_t)this->f0x5c_32, v_shuffle32x4(v16, v16, 0, 0, 0, 0), 0, 4, 1, 5));
        local_58 = v_shuffle32x4(v17, v17, 1, 0, 6, 7);
        sub_14108abe0(((struct s_140007210_32 *)(v2)), &local_58);
    }
    return v1;
}

void sub_14108abd0(void *a1)
{
    *(uint32_u *)a1 = 0xa40e6f06;
    return;
}

double sub_14108abe0(struct s_14108abe0_0 *a1, void *a2)
{
    uint64_t v1;

    v1 = *(uint64_u *)a2;
    a1->f0x8_64 = v1;
    return as_f64(v1);
}
