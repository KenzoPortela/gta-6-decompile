#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_144c3ad50.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/physics/physics_1400f0e10.h"
#include "americas/src/sub_story/game/camera/camera_1401167b0.h"
#include "americas/src/sub_story/game/vfx/vfx_1402aac10.h"
#include "americas/src/sub_story/game/camera/camera_1402e5390.h"
#include "americas/src/sub_story/game/camera/camera_140494cd0.h"
#include "americas/src/sub_story/game/audio/audio_14055eea0.h"
#include "americas/src/sub_story/game/camera/camera_1406c3940.h"
#include "americas/src/sub_story/game/control/control_1409f4590.h"
#include "americas/src/sub_story/game/streaming/streaming_140a1abb0.h"
#include "americas/src/sub_story/game/renderer/FoamTrails.h"
#include "americas/src/sub_story/game/renderer/renderer_141a8aaf0.h"
#include "americas/src/sub_story/game/animation/animation_141db2940.h"
#include "americas/src/sub_story/game/renderer/renderer_142370940.h"
#include "americas/src/sub_story/game/renderer/TemporalAA.h"
#include "americas/src/sub_story/game/renderer/renderer_143285830.h"
#include "americas/src/sub_story/game/task/ai_143c39820.h"
#include "americas/src/sub_story/game/audio/audio_1443422d0.h"
#include "americas/src/sub_story/game/audio/audio_144c3ac30.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"
#include "americas/src/sub_story/game/audio/audio_144f857b0.h"
#include "americas/src/sub_story/game/audio/audio_1450f85a0.h"
#include "americas/src/sub_story/game/audio/audio_145210360.h"
#include "americas/src/sub_story/game/renderer/renderer_1452a9590.h"
#include "americas/src/sub_story/game/audio/audio_145467f40.h"
#include "americas/src/sub_story/game/renderer/renderer_145eb67d0.h"
#include "americas/src/sub_story/game/audio/audio_145ed7bc0.h"

void class_146716dc0::vf41(uint64_t a2, uint32_t a3)
{
    uint8_t v1, v5;
    struct s_144c3ad50_32 *v2, *v4;
    uint128_t v3;
    uint64_t local_40;
    uint8_t local_38[32];

    if (a3 != 1) {
        return;
    }
    v1 = this->f0xa0_8;
    if (((this->f0x88_8 >> 5) & ((v1 & 2) == 0)) != 0) {
        return;
    }
    if ((v1 & 1) == 0) {
        if ((uint8_t)sub_144f862f0() == 0) {
            *(ptr_u *)local_38 = &local_40;
            *(ptr_u *)&local_38[8] = (void *)sub_144c3afb0;
            local_40 = (uint64_t)this;
            *(ptr_u *)&local_38[16] = (void *)sub_1401167b0;
            *(ptr_u *)&local_38[24] = (void *)sub_140004380;
            sub_1402e5b80(4, ((struct s_140007b80_0 *)(local_38)));
            this->f0xa0_8 = this->f0xa0_8 | 1;
        }
    } else {
        *(ptr_u *)local_38 = &local_40;
        *(ptr_u *)&local_38[8] = (void *)sub_144c3afa0;
        *(ptr_u *)&local_38[16] = (void *)sub_1401167b0;
        local_40 = (uint64_t)this;
        *(ptr_u *)&local_38[24] = (void *)sub_140004380;
        sub_1402e5b80(4, ((struct s_140007b80_0 *)(local_38)));
    }
    sub_140004b40(((struct s_140004b40_0 *)(&g_14ab45e40)));
    this->sub_144c3afc0();
    v2 = (struct s_144c3ad50_32 *)this->f0x8_64;
    ((void (*)(FD_ANYARGS))sub_144c3b020)(this,   &v3);
    v4 = (struct s_144c3ad50_32 *)this->f0x8_64;
    v5 = v4->f0x42_8;
    *(v256_u *)&g_14ab45e00 = *(v256_u *)(((char *)((void *)v2)) + 144);
    *(uint8_t *)&g_14ab45df9 = v5;
    *(uint32_u *)&g_14ab45dfc = v3;
    *(v256_u *)&g_14ab45e20 = *(v256_u *)(((char *)((void *)v4)) + 176);
    *(uint8_t *)&g_14ab45df8 = 1;
    sub_144d9dab0(((struct s_140004b40_0 *)(&g_14ab45e40)));
    return;
}

uint64_t class_146716dc0::vf42(struct s_14023cbc0_0 *a2, uint32_t a3)
{
    uint64_t v1;
    uint32_t v2;
    uint64_t local_40;
    uint8_t local_38[32];

    v1 = sub_141db2940(a2);
    if ((uint8_t)v1 == 0) {
        v2 = 0;
    } else {
        v1 = sub_140a1aea0();
        if ((uint8_t)v1 != 0) {
            v2 = 0;
        } else {
            this->f0xa0_8 = this->f0xa0_8 | 2;
            v2 = 8;
        }
    }
    if (v2 != a3) {
        return v1;
    }
    *(ptr_u *)local_38 = &local_40;
    local_40 = (uint64_t)this;
    *(ptr_u *)&local_38[8] = (void *)sub_144c3af90;
    *(ptr_u *)&local_38[16] = (void *)sub_1401167b0;
    *(ptr_u *)&local_38[24] = (void *)sub_140004380;
    sub_1402e5b80(4, ((struct s_140007b80_0 *)(local_38)));
    this->f0xa0_8 = this->f0xa0_8 & 0xfe;
    v1 = this->f0x8_64;
    if (*(uint8_t *)(v1 + 88) == 1) {
        sub_140004b40(((struct s_140004b40_0 *)(&g_14ab45e60)));
        *(uint32_u *)&g_14ab4635c = 0xc47a0000;
        sub_144d9dab0(((struct s_140004b40_0 *)(&g_14ab45e60)));
        v1 = this->f0x8_64;
    }
    if (*(uint8_t *)(v1 + 96) == 1) {
        sub_140004b40(((struct s_140004b40_0 *)(&g_14ab45e40)));
        *(uint32_u *)&g_146dd5c10 = 0xc2c80000;
        sub_144d9dab0(((struct s_140004b40_0 *)(&g_14ab45e40)));
        v1 = this->f0x8_64;
    }
    if (*(uint8_t *)(v1 + 104) == 1) {
        sub_140004b40(((struct s_140004b40_0 *)(&g_14ab45e40)));
        sub_14328fc80(-1.0f);
        v1 = ((uint64_t)(sub_144d9dab0(((struct s_140004b40_0 *)(&g_14ab45e40)))));
    }
    *(uint8_t *)&g_14ab45df8 = 0;
    return v1;
}

uint64_t sub_144c3af90(void *a1)
{
    return sub_141a8aaf0(((struct class_146716dc0 *)(*(uint64_u *)a1)));
}

uint64_t sub_144c3afa0(void *a1)
{
    return sub_144c3b1e0(((struct s_144c3b180_0 *)(*(uint64_u *)a1)), 0);
}

void sub_144c3afb0(void *a1)
{
    sub_144c3b180(((struct s_144c3b180_0 *)(*(uint64_u *)a1))); return;
}

void class_146716dc0::sub_144c3afc0()
{
    struct s_144c3afc0_32 *v1;
    uint32_t v2;
    struct s_144c3afc0_33 *v3;
    uint64_t v4, v5;
    uint128_t v6;

    v1 = (struct s_144c3afc0_32 *)this->f0x8_64;
    v2 = v1->f0x4c_32;
    if (v2 == 0) {
        return;
    }
    v3 = (struct s_144c3afc0_33 *)v1->f0x50_64;
    v4 = ((uint64_t)v2 << 3) + ((uint64_t)v2 << 5);
    do {
        if (v3->f0x8_8 == 1) {
            v5 = this->f0x98_64;
            v6 = sub_144c3b130(this, v3);
            sub_144344670(v3->f0x0_32, v6, v5);
        }
        v3 = ((struct s_144c3afc0_33 *)(((char *)((void *)v3)) + 40));
        v4 = v4 - 40;
    } while (v4 != 0);
    return;
}

void sub_144c3b020(struct class_146716dc0 *a1)
{
    struct s_144c3b020_32 *v1, *v11;
    float v2, v3, v12;
    uint128_t v4, v5, v6, v7, v8, v9, v10, v14;
    int64_t v13;
    uint32_t local_48;
    uint32_t local_40;

    v1 = (struct s_144c3b020_32 *)a1->f0x8_64;
    v2 = a1->f0x40_f32;
    v3 = v1->f0x70_f32;
    if (!(v3 > 1e-6f) || !(v3 > v2)) {
        if (v1->f0x74_f32 > 1e-6f) {
            v4 = sub_145100b40(((struct class_146707380 *)(a1)));
            ((uint64_t (*)(FD_ANYARGS))sub_145100b00)(a1,   &v5);
            if (v2 > as_f32((uint32_t)v4) - (as_f32((uint32_t)v5) + *(float_u *)(a1->f0x8_64 + 116))) {
                v6 = sub_145100b40(((struct class_146707380 *)(a1)));
                ((uint64_t (*)(FD_ANYARGS))sub_145100b00)(a1,   &v7);
                v8 = insert128(v6, as_u32(as_f32((uint32_t)v6) - as_f32((uint32_t)v7)), 0, 32);
                v9 = sub_145100b40(((struct class_146707380 *)(a1)));
                ((uint64_t (*)(FD_ANYARGS))sub_145100b00)(a1,   &v10);
                v11 = (struct s_144c3b020_32 *)a1->f0x8_64;
                v12 = as_f32((uint32_t)v10) + v11->f0x74_f32;
                v13 = v11->f0x7c_32;
                local_40 = 0;
                local_48 = 0x3f800000;
                v14 = insert128(v9, as_u32(as_f32((uint32_t)v9) - v12), 0, 32);
                sub_145210d50(v13, v2, v14, v8, local_48, local_40);
                return;
            }
        }
        return;
    }
    v13 = v1->f0x78_32;
    local_40 = 0x3f800000;
    local_48 = 0;
    v14 = 0;
    v8 = (uint128_t)as_u32(v3);
    sub_145210d50(v13, v2, v14, v8, local_48, local_40);
    return;
}

float sub_144c3b130(void *a1, struct s_144c3b130_1 *a2)
{
    uint32_t v1, v2;
    uint128_t v3;
    uint32_t local_c;

    v1 = a2->f0x4_32;
    local_c = v1;
    if (a2->f0x8_8 != 1) {
        v2 = v1;
    } else {
        v3 = VCALL(a1, 25)(a1);
        sub_145467f40(a2->f0x1c_32, ((struct s_145467f50_1 *)(a2->f0x20_64)), v3, &local_c);
        v2 = local_c;
    }
    return as_f32(v2);
}

void sub_144c3b180(struct s_144c3b180_0 *a1)
{
    struct s_144c3b180_32 *v1, *v2;

    v1 = (struct s_144c3b180_32 *)a1->f0x8_64;
    *(uint8_t *)&g_14ab7ed18 = v1->f0x38_8;
    sub_145ed7bc0(v1->f0x41_8);
    sub_145eb7280(*(uint8_t *)(a1->f0x8_64 + 64));
    v2 = (struct s_144c3b180_32 *)a1->f0x8_64;
    if (v2->f0x3a_8 == 1) {
        sub_142903570(v2->f0x3c_32);
    }
    a1->f0x98_64 = 0;
    sub_144c3b1e0(a1, 1);
    sub_144c3b240(a1); return;
}

uint64_t sub_144c3b1e0(struct s_144c3b1e0_0 *a1, uint8_t a2)
{
    struct s_144c3b1e0_32 *v1;
    uint32_t v2;
    uint64_t v3, v5;
    struct s_144c3b1e0_33 *v4;
    uint128_t v6;

    v1 = (struct s_144c3b1e0_32 *)a1->f0x8_64;
    v2 = v1->f0x4c_32;
    if (v2 == 0) {
        return v2;
    }
    v3 = (uint64_t)v2 << 3;
    v4 = (struct s_144c3b1e0_33 *)v1->f0x50_64;
    v5 = v3 + ((uint64_t)v2 << 5);
    do {
        if (v4->f0x0_32 != 0) {
            v6 = sub_144c3b130(a1, v4);
            v3 = sub_144344590(v4->f0x0_32, v6, a2);
            a1->f0x98_64 = a1->f0x98_64 | v3;
        }
        v4 = ((struct s_144c3afc0_33 *)(((char *)((void *)v4)) + 40));
        v5 = v5 - 40;
    } while (v5 != 0);
    return v3;
}

void sub_144c3b240(struct s_144c3b240_0 *a1)
{
    uint64_t v1, v3, v20, v21;
    uint32_t v2, v27, v32;
    int32_t v4, v6, v8, v9, v11, v12, v15, v17, v18, v19, v22, v23, v28, v33;
    struct s_144c3b240_32 *v5;
    void *v7, *v13, *v16, *v26, *v31;
    uint128_t v10, v14, v24, v25, v29, v30;

    sub_140004b40(((struct s_140004b40_0 *)(&g_14ab45e40)));
    *(uint8_t *)&g_14ab4bd6c = 1;
    *(uint32_u *)&g_14ab4bd68 = 0x3f800000;
    sub_144d9dab0(((struct s_140004b40_0 *)(&g_14ab45e40)));
    sub_1452aa980(((struct s_1404952e0_0 *)(&g_14ab4bd80)));
    if (*(uint16_u *)&g_14ab4bd78 == 0) {
        return;
    }
    v1 = 0;
    do {
        v2 = *(uint32_u *)(*(uint64_u *)&g_14ab4bd70 + (v1 << 2));
        v3 = *(uint64_u *)&g_14ab7ed20 + (int64_t)v2 * 24;
        v4 = *(uint32_u *)(v3 + 12);
        if (v4 == 0) goto L_b19;
        v5 = (struct s_144c3b240_32 *)a1->f0x8_64;
        v6 = v5->f0x80_32;
        if (v6 == 0) goto L_b19;
        v7 = (void *)v5->f0x88_64;
        v8 = v6 - 1;
        v9 = *(uint32_u *)(v3 + 4);
        v10 = (uint8_t)v9 & 0x7f;
        v11 = v9 >> 7;
        for (;;) {
            v12 = v11 & v8;
            v13 = ((char *)(v7)) + (uint64_t)v12 * 336;
            v14 = *(uint128_t *)v13;
            v15 = movemask8x16(v_eq8x16(v14, v_shuffle8x16(v10, v10, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
            if (__builtin_expect(!!(v15 != 0), 0)) {
                v16 = ((char *)(v13)) + 16;
                v17 = (uint16_t)v15;
                do {
                    v18 = ctz32(v17);
                    if (*(uint32_u *)(((char *)(v16)) + (uint64_t)v18 * 20) != v9) goto continue_144c3b349;
                    v19 = (v12 << 4) | v18;
                    v20 = (uint64_t)v7 + (uint64_t)(v19 >> 4) * 336 + (uint64_t)(v18 & 0xf) * 20;
                    v21 = v19 != -1 ? v20 + 16 : 0;
                    if (v19 == -1 || *(uint8_t *)(v20 + 32) != 1) goto L_b19;
                    v22 = v4 - 1;
                    if (v22 > 4) goto L_b19;
                    switch ((uint64_t)v22) {
                    case 0:
                        v23 = v2;
                        v24 = *(uint32_u *)(v21 + 4);
                        v25 = *(uint32_u *)(v20 + 24);
                        sub_1452aa990(((struct s_1404952e0_0 *)(&g_14ab4bd80)), v23, v24, v25);
                        goto L_b19;
                    case 1: case 3:
                        v26 = (void *)(v20 + 24);
                        sub_1452aa990(((struct s_1404952e0_0 *)(&g_14ab4bd80)), (uint32_t)v2, insert128(__clobbered_xmm4, as_u32((float)(int32_t)(uint32_t)*(uint8_t *)(v20 + 28) * 0.003921569f), 0, 32), *(uint32_u *)v26);
                        sub_1452aa990(((struct s_1404952e0_0 *)(&g_14ab4bd80)), (uint32_t)(v2 + 1), insert128(__clobbered_xmm4, as_u32((float)(int32_t)(uint32_t)*(uint8_t *)(v20 + 29) * 0.003921569f), 0, 32), *(uint32_u *)v26);
                        v27 = *(uint8_t *)(v20 + 30);
                        v28 = v2 + 2;
                        v29 = *(uint32_u *)v26;
                        v30 = insert128(__clobbered_xmm4, as_u32((float)v27 * 0.003921569f), 0, 32);
                        break;
                    case 2: case 4:
                        v31 = (void *)(v20 + 24);
                        sub_1452aa990(((struct s_1404952e0_0 *)(&g_14ab4bd80)), (uint32_t)v2, insert128(__clobbered_xmm4, as_u32((float)(int32_t)(uint32_t)*(uint8_t *)(v20 + 28) * 0.003921569f), 0, 32), *(uint32_u *)v31);
                        sub_1452aa990(((struct s_1404952e0_0 *)(&g_14ab4bd80)), (uint32_t)(v2 + 1), insert128(__clobbered_xmm4, as_u32((float)(int32_t)(uint32_t)*(uint8_t *)(v20 + 29) * 0.003921569f), 0, 32), *(uint32_u *)v31);
                        sub_1452aa990(((struct s_1404952e0_0 *)(&g_14ab4bd80)), (uint32_t)(v2 + 2), insert128(__clobbered_xmm4, as_u32((float)(int32_t)(uint32_t)*(uint8_t *)(v20 + 30) * 0.003921569f), 0, 32), *(uint32_u *)v31);
                        v32 = *(uint8_t *)(v20 + 31);
                        v28 = v2 + 3;
                        v29 = *(uint32_u *)v31;
                        v30 = insert128(__clobbered_xmm4, as_u32((float)v32 * 0.003921569f), 0, 32);
                        break;
                    default:
                        __unreachable();
                    }
                    sub_1452aa990(((struct s_1404952e0_0 *)(&g_14ab4bd80)), v28, v30, v29);
                    goto L_b19;
                continue_144c3b349:
                    v33 = (v17 - 1) & v17;
                    v17 = v33;
                } while (v17 != 0);
            }
            if (movemask8x16(v_select8x16(v14, v_neg8x16(v14), v14) & v_ne8x16(v14, 0)) != 0) break;
            v11 = v12 + 1;
        }
    L_b19:
        v1 = v1 + 1;
    } while (v1 < *(uint16_u *)&g_14ab4bd78);
    return;
}
