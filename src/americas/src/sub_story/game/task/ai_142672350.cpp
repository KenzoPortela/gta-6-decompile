#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_142672350.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_140003c30.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/audio/audio_14000ae60.h"
#include "americas/src/sub_story/game/renderer/renderer_140064010.h"
#include "americas/src/sub_story/game/physics/physics_140066af0.h"
#include "americas/src/sub_story/game/streaming/streaming_1400f70b0.h"
#include "americas/src/sub_story/game/peds/peds_1401a5ec0.h"
#include "americas/src/sub_story/game/task/ai_1401da720.h"
#include "americas/src/sub_story/game/physics/physics_1401dda30.h"
#include "americas/src/sub_story/game/camera/camera_1402e5390.h"
#include "americas/src/sub_story/game/peds/peds_140395ba0.h"
#include "americas/src/sub_story/game/camera/camera_140440d80.h"
#include "americas/src/sub_story/game/physics/physics_140832db0.h"
#include "americas/src/sub_story/game/control/control_140bbed00.h"
#include "americas/src/sub_story/game/renderer/renderer_140cde150.h"
#include "americas/src/sub_story/game/task/ai_141755e20.h"
#include "americas/src/sub_story/game/stats/stats_141caad40.h"
#include "americas/src/sub_story/game/audio/audio_141d0ca90.h"
#include "americas/src/sub_story/game/camera/camera_142533f50.h"
#include "americas/src/sub_story/game/vehicles/vehicles_14294ec70.h"
#include "americas/src/sub_story/game/peds/peds_142d75890.h"
#include "americas/src/sub_story/game/task/NavMeshes.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/camera/camera_144dd7160.h"
#include "americas/src/sub_story/game/audio/audio_144dda430.h"
#include "americas/src/sub_story/game/scene/scene_144e23700.h"
#include "americas/src/sub_story/game/audio/audio_144e58ce0.h"
#include "americas/src/sub_story/game/peds/peds_144e71070.h"
#include "americas/src/sub_story/game/peds/peds_144e71090.h"
#include "americas/src/sub_story/game/task/ai_144ead3c0.h"
#include "americas/src/sub_story/game/scene/scene_144eda0b0.h"
#include "americas/src/sub_story/game/task/ai_144faa920.h"
#include "americas/src/sub_story/game/text/text_144fb8950.h"
#include "americas/src/sub_story/game/task/ai_1450bb4a0.h"
#include "americas/src/sub_story/game/scene/scene_1450efd40.h"
#include "americas/src/sub_story/game/task/ai_14513b900.h"
#include "americas/src/sub_story/game/scene/scene_1452ae150.h"
#include "americas/src/sub_story/game/network/network_1452c9ad0.h"
#include "americas/src/sub_story/game/network/network_1452c9e40.h"

int8_t sub_142672350(struct s_142672350_0 *a1)
{
    uint32_t v1;
    struct s_142672350_32 *v2;
    struct s_142672350_33 *v3;

    v1 = a1->f0x9c_32;
    v2 = (struct s_142672350_32 *)sub_144dd7540(v1);
    if (v2 != NULL && (v2->f0x10_8 & 0x20) != 0) {
        return 0;
    }
    if (sub_1452c9e40(a1) == 0) {
        v3 = (struct s_142672350_33 *)sub_144eda390(v1);
        if (v3 == NULL || (v3->f0x141_8 & 2) == 0) {
            return 1;
        }
    }
    return 0;
}

void sub_1426723a0(void)
{
    float v1;
    struct s_141755e20_0 *v2;
    int32_t v3;
    struct s_1426723a0_32 *v4;
    uint64_t v5, v6, v7;
    uint32_t v8, v10;
    struct s_1426723a0_33 *v9;
    uint8_t local_6b8[40];
    uint8_t local_690[8];
    uint8_t local_688[32];
    uint128_t local_668;
    uint8_t local_658[1536];

    v1 = (float)(int32_t)sub_14294ec70(*(uint32_u *)&g_1468fe3d8);
    v2 = ((struct s_1400f70b0_0 *)(*(ptr_u *)&g_14ab72e08));
    local_668 = v_shuffle32x4((uint128_t)as_u32(v1), (uint128_t)as_u32(v1), 0, 0, 0, 0);
    v3 = (uint32_t)sub_141755e20(v2, ((uint64_t)(&local_668)), ((uint64_t)(local_658)), 192);
    if (v3 < 1) {
        return;
    }
    v4 = ((struct s_1401da720_32 *)(*(ptr_u *)&g_14abb6918));
    v5 = 0;
    do {
        v6 = *(uint64_u *)(*(uint64_u *)(local_6b8 + (v5 << 3) + 96) - 32) & 0xfffffffffffffff0;
        if (v6 == 0) goto continue_b8;
        v7 = v4->f0x0_64;
        if (v7 > v6) goto continue_b8;
        v8 = v4->f0x8_32;
        if (v4->f0xc_32 * v8 + v7 <= v6) goto continue_b8;
        if ((~*(uint32_u *)(v4->f0x28_64 + ((uint64_t)((uint32_t)((v6 - v7) / v8) & 0x1ffff) << 2)) & v4->f0x30_32) != 0) goto continue_b8;
        if ((uint8_t)sub_142672350(((struct s_1400016d0_33 *)(v6))) != 0) {
            v9 = ((struct s_1400019e0_34 *)(*(ptr_u *)&g_14abb6918));
            v10 = (uint32_t)((v6 - v9->f0x0_64) / v9->f0x8_32) & 0x1ffff;
            *(uint32_u *)local_690 = (*(uint32_u *)(v9->f0x28_64 + ((uint64_t)v10 << 2)) & 0xfffe0000) | v10;
            *(ptr_u *)local_688 = local_690;
            *(ptr_u *)&local_688[8] = (void *)sub_142672510;
            *(ptr_u *)&local_688[16] = (void *)sub_142536280;
            *(float_u *)&local_690[4] = v1;
            *(ptr_u *)&local_688[24] = (void *)sub_140004380;
            sub_1402e5b80(4, ((struct s_140007b80_0 *)(local_688)));
        }
    continue_b8:
        v5 = v5 + 1;
    } while ((uint32_t)v3 != v5);
    return;
}

void sub_142672510(struct s_142672510_0 *a1)
{
    uint32_t v1, v3, v4;
    struct s_142672510_32 *v2;
    void *v5, *v6;
    uint128_t local_38;
    uint8_t local_28[12];

    v1 = a1->f0x0_32;
    if (v1 == 0x1ffff) {
        return;
    }
    v2 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abb6918));
    v3 = v1 & 0x1ffff;
    v4 = *(uint32_u *)(v2->f0x28_64 + ((uint64_t)v3 << 2));
    if ((~v4 & v2->f0x30_32) != 0) {
        return;
    }
    if ((v4 & 0x7fe0000) != (v1 & 0xfffe0000)) {
        return;
    }
    v5 = (void *)v2->f0x0_64;
    if (v5 != NULL) {
        v6 = ((char *)(v5)) + v3 * v2->f0x8_32;
        local_38 = *(uint128_t *)(((char *)(v6)) + 112);
        sub_144dc3790(&local_38, local_28);
        if (a1->f0x4_f32 >= *(float_u *)&local_28[8]) {
            if ((uint8_t)sub_142672350(((struct s_1400016d0_33 *)(v6))) != 0) {
                sub_1426725c0(((struct s_1400016d0_33 *)(v6))); return;
            }
        }
    }
    return;
}

void sub_1426725c0(struct s_1426725c0_0 *a1)
{
    uint64_t rbx;
    void *v1;
    uint32_t v2, v6, v12, v13, v21;
    uint64_t v3, v14, v19, v22;
    float v4, v10;
    struct s_1426725c0_33 *v5;
    struct s_144fb8950_0 *v7;
    uint8_t v8;
    uint128_t v9, v11, v15, v16, v17, v20, v23, v24;
    struct s_1401e3b80_0 *v18;
    uint8_t local_1b0[16];
    uint8_t local_180[8];
    uint8_t local_178[16];
    uint128_t local_168;
    uint128_t local_158;
    uint128_t local_148;
    uint128_t local_138;
    uint8_t local_128[16];
    uint128_t local_118;
    uint8_t local_108[16];
    uint128_t local_f8;
    uint128_t local_e8;
    uint8_t local_d8[16];
    uint8_t local_c8[116];

    local_158 = *(uint128_t *)(((char *)((void *)a1)) + 112);
    sub_144dc3790(&local_158, local_178);
    v1 = (void *)a1->f0xe0_64;
    if (v1 != NULL) {
        if (((uint8_t (*)(FD_ANYARGS))VCALL(v1, 2))(v1, local_178)   == 0) {
            v2 = *(uint32_u *)&local_178[12];
            v3 = *(uint64_u *)local_178;
            v4 = (float)(int32_t)sub_14294ec70(*(uint32_u *)&g_1468fe3d8);
            v5 = (struct s_1426725c0_33 *)sub_1450f21c0(a1->f0x9c_32);
            if (v5 != NULL) {
                if ((uint8_t)sub_144ead4e0(v5->f0x8_64, ((void *)(v5->f0x28_64))) != 0) {
                    sub_142d8ffd0(v5, 1, 1, 0, 0, 0, 0x9072a713, 0, 0x3f400000, 0);
                }
            }
            *(uint64_u *)local_d8 = v3;
            *(float_u *)&local_d8[8] = v4;
            *(uint32_u *)&local_d8[12] = v2;
            ((struct class_1462e6510 *)((struct class_1462e6510 *)a1))->vf47(local_d8, (__clobbered_r8 & 0xffffffffffffff00) | 1, 1, 1);
            return;
        }
    }
    *(uint16_u *)local_180 = 256;
    *(uint32_u *)&local_180[2] = 0;
    *(uint16_u *)&local_180[6] = 0;
    *(uint8_t *)&local_180[5] = 1;
    v6 = a1->f0x9c_32;
    if ((uint8_t)sub_144e238f0(v6) == 0) {
        if ((uint8_t)sub_1452c9ad0(*(uint64_u *)(sub_144e59150(v6) + 8), local_180) != 0) {
            sub_140cde330(a1, 0);
            return;
        }
    }
    sub_140bbed00(((struct s_140bbed00_0 *)(local_c8)));
    v7 = (struct s_144fb8950_0 *)sub_144fab120(a1->f0x9c_32);
    if (v7 != NULL) {
        if ((uint8_t)sub_144eadaa0(v7) != 0) {
            v8 = 0;
            goto L_b9;
        }
    }
    v9 = *(uint128_t *)local_178;
    v10 = *(float_u *)&local_178[8];
    ((void (*)(FD_ANYARGS))sub_144de4b40)(v9, *(uint32_u *)&local_178[4], __noarg, __noarg,   &v11);
    *(uint64_u *)local_c8 = v9;
    *(float_u *)&local_c8[8] = f32_max_x86(v10, as_f32((uint32_t)v11));
    *(uint32_u *)&local_c8[12] = (uint32_t)(v9 >> 96);
    *(uint32_u *)&local_c8[16] = 0x42c80000;
    v8 = (uint8_t)sub_14513b900(((struct s_14513b900_0 *)(local_c8)));
L_b9:
    v12 = (rbx & 0xffffffffffffff00) | 1;
    if ((a1->f0xed_8 & 1) == 0) {
        v13 = a1->f0x9c_32;
        if ((uint8_t)sub_144e71070(v13) == 0) {
            v12 = (uint32_t)sub_144e71090(v13);
        }
    }
    if (v8 == 0) {
        local_e8 = v_shuffle32x4(*(uint128_t *)local_178, (uint128_t)*(uint32_u *)local_178, 0, 1, 5, 4);
        *(uint128_u *)local_1b0 = 0;
        if ((uint32_t)sub_143a912a0(&local_e8, ((struct s_1400044d0_16 *)(&local_168)), 100.0f, 0x80002, 0, *(uint64_u *)local_1b0, *(uint64_u *)&local_1b0[8]) == 0) {
            v14 = sub_14294ec70(*(uint32_u *)&g_1468fe3d8);
            v15 = *(uint128_t *)local_178;
            v16 = v_shuffle32x4(v_shuffle32x4(v15, insert128(__clobbered_xmm3, as_u32((float)(int32_t)v14 + 5.0f), 0, 32), 0, 1, 4, 3), v15, 0, 1, 2, 4);
            v17 = sub_140440d80(a1);
            local_118 = v16;
            ((struct class_1462f7170 *)((struct class_1462f7170 *)a1))->vf76(&local_118, v17, v12, 1, 0, 1, 0, 0, 0, 1);
            v18 = (struct s_1401e3b80_0 *)sub_1450bb780(a1->f0x9c_32);
            v19 = (uint64_t)local_128;
        } else {
            v20 = sub_140440d80(a1);
            local_f8 = local_168;
            ((struct class_1462f7170 *)((struct class_1462f7170 *)a1))->vf76(&local_f8, v20, v12, 1, 0, 1, 0, 0, 0, 1);
            v18 = (struct s_1401e3b80_0 *)sub_1450bb780(a1->f0x9c_32);
            v19 = (uint64_t)local_108;
        }
        *(uint128_t *)v19 = 0;
    } else {
        v21 = *(uint32_u *)&local_c8[112];
        v22 = *(uint64_u *)*(uint64_u *)(*(uint64_u *)&g_14a9e88c0 + ((uint64_t)(uint16_t)v21 << 3) + 3120) + (uint64_t)(v21 >> 16) * 52;
        v23 = v_shuffle32x4(*(uint128_u *)v22, (uint128_t)as_u32(*(float_u *)(v22 + 8) + 1.0f), 0, 1, 4, 3);
        v24 = sub_140440d80(a1);
        local_138 = v23;
        ((struct class_1462f7170 *)((struct class_1462f7170 *)a1))->vf76(&local_138, v24, v12, 1, 0, 1, 0, 0, 0, 1);
        v18 = (struct s_1401e3b80_0 *)sub_1450bb780(a1->f0x9c_32);
        local_148 = 0;
        v19 = (uint64_t)&local_148;
    }
    sub_1401e3b80(v18, ((void *)(v19)));
    return;
}
