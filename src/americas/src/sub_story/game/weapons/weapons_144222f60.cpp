#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/weapons/weapons_144222f60.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/renderer/renderer_14030c090.h"
#include "americas/src/sub_story/game/scene/scene_140987b30.h"
#include "americas/src/sub_story/game/streaming/streaming_140e4dbe0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/renderer/renderer_144f2aa50.h"
#include "americas/src/sub_story/game/weapons/weapons_1454a7930.h"

struct class_1465b7cd0 *class_1465b7cd0::vf3(uint32_t a2)
{
    this->sub_144223190();
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 144);
    }
    return this;
}

uint64_t sub_144222f90(struct class_1462e6510 *a1, void *a2)
{
    uint128_t v1, v2, v3, v4, v5, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v21,
        v22, v23, v24, v25, v26, v27;
    uint64_t v20;
    uint32_t v28;
    uint8_t local_108[32];
    uint128_t local_e8;
    uint128_t local_d8;
    uint8_t local_c8[32];

    VCALL(a2, 70)(a2, local_c8);
    class_1462e6510__vf70(a1, local_108);
    v1 = v_shuffle32x4(0, *(uint128_u *)local_108, 0, 1, 6, 3);
    class_1462e6510__vf70(a1, local_108);
    v2 = *(uint128_t *)(((char *)((void *)a1)) + 112);
    v3 = *(uint128_t *)&local_108[16];
    local_d8 = v2;
    sub_144dc3790(&local_d8, local_108);
    v4 = v_fadd32x4(v1, *(uint128_u *)local_108);
    v5 = *(uint128_t *)(((char *)(a2)) + 112);
    v6 = *(uint128_t *)(((char *)(a2)) + 64);
    v7 = *(uint128_t *)(((char *)(a2)) + 80);
    v8 = *(uint128_t *)(((char *)(a2)) + 96);
    local_e8 = v2;
    v9 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v5, v5, 4, 12, 5, 13, 6, 14, 7, 15), 16));
    v10 = v_fmuladd32x4(v_shuffle64x2(v9, v9, 1, 3), 0x4200000042000000, v5);
    v11 = v_fsub32x4(v4, v10);
    v12 = v_shuffle32x4(v_fmul32x4(v6, v11), 0, 0, 1, 2, 7);
    v13 = v_shuffle32x4(v_fmul32x4(v7, v11), 0, 0, 1, 2, 7);
    v14 = v_shuffle32x4(v_fmul32x4(v8, v11), 0, 0, 1, 2, 7);
    v15 = v_fadd32x4(v_shuffle32x4(v14, v13, 0, 2, 4, 6), v_shuffle32x4(v14, v13, 1, 3, 5, 7));
    v16 = v_fadd32x4(v_shuffle32x4(v12, v13, 0, 2, 4, 6), v_shuffle32x4(v12, v13, 1, 3, 5, 7));
    v17 = v_fadd32x4(v_shuffle32x4(v16, v15, 0, 2, 4, 6), v_shuffle32x4(v16, v15, 1, 3, 5, 7));
    sub_144dc3790(&local_e8, local_108);
    v18 = *(uint128_t *)local_c8;
    v19 = *(uint128_t *)&local_c8[16];
    if ((~(uint8_t)movemask32x4(v_fcmp_ole32x4(v17, v19) & v_fcmp_ole32x4(v18, v17)) & 7) != 0) {
        v20 = 0;
    } else {
        v21 = v_fsub32x4(v_fadd32x4(v_shuffle32x4(0, v3, 0, 1, 6, 3), *(uint128_u *)local_108), v10);
        v22 = v_shuffle32x4(v_fmul32x4(v6, v21), 0, 0, 1, 2, 7);
        v23 = v_shuffle32x4(v_fmul32x4(v8, v21), 0, 0, 1, 2, 7);
        v24 = v_shuffle32x4(v_fmul32x4(v7, v21), 0, 0, 1, 2, 7);
        v25 = v_fadd32x4(v_shuffle32x4(v23, v24, 0, 2, 4, 6), v_shuffle32x4(v23, v24, 1, 3, 5, 7));
        v26 = v_fadd32x4(v_shuffle32x4(v22, v24, 0, 2, 4, 6), v_shuffle32x4(v22, v24, 1, 3, 5, 7));
        v27 = v_fadd32x4(v_shuffle32x4(v26, v25, 0, 2, 4, 6), v_shuffle32x4(v26, v25, 1, 3, 5, 7));
        v28 = movemask32x4(v_fcmp_ole32x4(v18, v27) & v_fcmp_ole32x4(v27, v19));
        v20 = ((uint64_t)v28 & 0xffffffffffffff00) | (uint8_t)((~(uint8_t)v28 & 7) == 0);
    }
    return v20;
}

void class_1465b7cd0::sub_144223190()
{
    uint32_t v1, v7;
    void *v2, *v5;
    uint64_t v3, v4, v8, v9;
    struct s_140e4dd30_1 *v6;

    v1 = this->f0x14_32;
    if (v1 != 0) {
        v2 = (void *)this->f0x18_64;
        v3 = (uint64_t)v1 << 3;
        v4 = 0;
        do {
            v5 = *(ptr_u *)(((char *)(v2)) + v4);
            if (v5 != NULL) {
                VCALL(v5, 0)(v5, 1);
            }
            v4 = v4 + 8;
        } while (v3 != v4);
    }
    v6 = (struct s_140e4dd30_1 *)this->f0x28_64;
    v7 = this->f0x24_32;
    if (v7 != 0) {
        v8 = (uint64_t)v7 << 4;
        do {
            sub_140e4dd30(sub_1454a7930(), v6, 1);
            v6 = ((struct s_14030c430_0 *)(((char *)((void *)v6)) + 16));
            v8 = v8 - 16;
        } while (v8 != 0);
        v6 = (struct s_140e4dd30_1 *)this->f0x28_64;
    }
    this->f0x24_32 = 0;
    if (v6 != NULL) {
        sub_144d9c130(((uint64_t)(v6)));
    }
    this->f0x20_32 = 0;
    this->f0x28_64 = 0;
    this->f0x14_32 = 0;
    v9 = this->f0x18_64;
    if (v9 != 0) {
        sub_144d9c130(v9);
    }
    this->f0x10_32 = 0;
    this->f0x18_64 = 0;
    return;
}
