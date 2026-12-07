#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_1410f9de0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_14003c8e0.h"
#include "americas/src/sub_story/game/physics/physics_140066af0.h"
#include "americas/src/sub_story/game/physics/physics_140104a00.h"
#include "americas/src/sub_story/game/camera/camera_1405f3a40.h"
#include "americas/src/sub_story/game/renderer/renderer_1406feaa0.h"
#include "americas/src/sub_story/game/network/network_140d65680.h"
#include "americas/src/sub_story/game/peds/peds_143ab9d00.h"
#include "americas/src/sub_story/game/peds/peds_143ad97f0.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/audio/audio_1450bc930.h"

int8_t sub_1410f9de0(void)
{
    sub_1410f9df0();
    return 1;
}

void sub_1410f9df0(void)
{
    struct s_1410f9df0_32 *v1;
    struct s_1410f9df0_33 *v2;
    struct s_1410f9df0_34 *v3;
    void *v4, *v11, *v18, *v19;
    uint128_t v5;
    uint32_t v6;
    struct s_1410f9df0_35 *v7;
    float v8, v12, v13, v15, v17;
    bool v9, v14, v16;
    uint64_t v10;
    v256_t v20, v21, v22, v23;
    uint128_t local_88;
    uint128_t local_78;
    uint8_t local_68[16];

    v1 = *(ptr_u *)&g_14ab56e38;
    if (v1 == NULL) {
        return;
    }
    v2 = (struct s_1410f9df0_33 *)sub_1450bd950(v1->f0x9c_32);
    if (v2 == NULL) {
        return;
    }
    v3 = (struct s_1410f9df0_34 *)v2->f0x2148_64;
    if (v3 == NULL || v3->f0x35990_64 == -1) {
        return;
    }
    if (v3->f0x3050c_32 == -1 && (v3->f0x35c16_8 & 0x18) != 0) {
        v4 = (void *)v3 + 0x35740;
        sub_140066dc0(v4);
        v5 = *(uint128_t *)v4;
        local_78 = *(uint128_t *)((void *)v1 + 112);
        sub_144dc3790(&local_78, local_68);
        local_88 = v5;
        v6 = (uint32_t)sub_143ad9950(v3, local_68, &local_88);
        if (v6 != -1) {
            v3->f0x3050c_32 = v6;
        }
    }
    v7 = (struct s_1410f9df0_35 *)sub_1406ffce0(v3);
    sub_140d65680(v1);
    v8 = v7->f0x4_f32;
    v9 = (uint32_t)sub_1405f4c10(v1, 0, v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f < v8), (uint128_t)as_u32(v8), (uint128_t)v7->f0x8_32)) - 1 < 2;
    v10 = sub_143acb120(v1, v3, v9);
    if (!(as_f32((uint32_t)(v10 >> 32)) > 0.0f)) {
        return;
    }
    v7->f0x4_32 = (uint32_t)(v10 >> 32);
    v7->f0x8_32 = v10;
    v11 = (void *)v2 + 4404;
    v12 = v2->f0x1120_f32;
    v13 = v3->f0x30568_f32;
    v14 = f32_unordered(v12, 3.4028235e38f);
    v15 = v12 + as_f32((uint32_t)(v10 >> 32)) - v13;
    v16 = f32_lessgreater(v12, 3.4028235e38f);
    if (!v16 && !v14) {
        v15 = as_f32((uint32_t)(v10 >> 32));
    }
    v17 = v12 + as_f32((uint32_t)v10) - v13;
    if (!v16 && !v14) {
        v17 = as_f32((uint32_t)v10);
    }
    v2->f0x1124_32 = (uint32_t)(v10 >> 32);
    v2->f0x1128_32 = v10;
    v2->f0x112c_f32 = v15;
    v2->f0x1130_f32 = v17;
    v18 = (void *)v2 + 4336;
    v19 = (void *)v2 + 4352;
    v20 = *(v256_u *)v19;
    *(v256_u *)((void *)v2 + 4880) = *(v256_u *)v18;
    *(v256_u *)((void *)v2 + 4896) = v20;
    v2->f0x1340_f32 = v12;
    v2->f0x1344_32 = (uint32_t)(v10 >> 32);
    v2->f0x1348_32 = v10;
    v2->f0x134c_f32 = v15;
    v2->f0x1350_f32 = v17;
    memcpy((void *)v2 + 4948, v11, 428);
    v21 = *(v256_u *)v19;
    *(v256_u *)((void *)v2 + 5424) = *(v256_u *)v18;
    *(v256_u *)((void *)v2 + 5440) = v21;
    v2->f0x1560_f32 = v12;
    v2->f0x1564_32 = (uint32_t)(v10 >> 32);
    v2->f0x1568_32 = v10;
    v2->f0x156c_f32 = v15;
    v2->f0x1570_f32 = v17;
    memcpy((void *)v2 + 5492, v11, 428);
    v22 = *(v256_u *)v19;
    *(v256_u *)((void *)v2 + 5968) = *(v256_u *)v18;
    *(v256_u *)((void *)v2 + 5984) = v22;
    v2->f0x1780_f32 = v12;
    v2->f0x1784_32 = (uint32_t)(v10 >> 32);
    v2->f0x1788_32 = v10;
    v2->f0x178c_f32 = v15;
    v2->f0x1790_f32 = v17;
    memcpy((void *)v2 + 6036, v11, 428);
    v23 = *(v256_u *)v19;
    *(v256_u *)((void *)v2 + 6512) = *(v256_u *)v18;
    *(v256_u *)((void *)v2 + 6528) = v23;
    v2->f0x19a0_f32 = v12;
    v2->f0x19a4_32 = (uint32_t)(v10 >> 32);
    v2->f0x19a8_32 = v10;
    v2->f0x19ac_f32 = v15;
    v2->f0x19b0_f32 = v17;
    memcpy((void *)v2 + 6580, v11, 428); return;
}
