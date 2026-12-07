#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_1414bd300.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/renderer/renderer_14002cd70.h"
#include "americas/src/sub_story/game/audio/audio_140049600.h"
#include "americas/src/sub_story/game/task/ai_14005c700.h"
#include "americas/src/sub_story/game/renderer/renderer_1400bc200.h"
#include "americas/src/sub_story/game/peds/peds_1400c8190.h"
#include "americas/src/sub_story/game/network/network_1400f9050.h"
#include "americas/src/sub_story/game/streaming/streaming_1401ccf30.h"
#include "americas/src/sub_story/game/streaming/streaming_1405ec360.h"
#include "americas/src/sub_story/game/renderer/renderer_1407b64d0.h"
#include "americas/src/sub_story/game/system/system_140afe9c0.h"
#include "americas/src/sub_story/game/task/ai_140eeb470.h"
#include "americas/src/sub_story/game/renderer/renderer_1438a2e80.h"
#include "americas/src/sub_story/game/camera/camera_14515d910.h"

uint64_t class_146515590::vf38(struct s_1414bd300_1 *a2, uint64_t a3)
{
    struct s_1414bd300_32 *v1;
    struct s_1414bd300_34 *v2;
    uint32_t v3, v8, v14, v15, v19, v22, v23, v26, v27, v28, v38;
    void *v4, *v5, *v11, *v12, *v21;
    uint64_t v6, v7, v13, v16, v18, v20, v24, v40, v41, v42;
    struct s_1414bd300_35 *v9;
    int32_t v10;
    uint8_t v17;
    struct s_1414bd300_37 *v25;
    struct s_1414bd300_38 *v29;
    uint128_t v30, v33, v34, v35, v37, v39;
    struct s_140eeb770_1 *v31;
    struct s_1414bd720_0 *v32;
    float v36;
    uint8_t local_1b8[64];
    uint8_t local_178[56];
    uint8_t local_140[8];

    v1 = (struct s_1414bd300_32 *)a2->f0x848_64;
    if (v1 == NULL) {
        return (uint64_t)v1;
    }
    if (__builtin_expect(!!(v1->f0x30_8 != 2), 0)) {
        return (uint64_t)v1;
    }
    v1 = (struct s_1414bd300_32 *)v1->f0x20_64;
    if (v1 == NULL) {
        return (uint64_t)v1;
    }
    v2 = ((struct s_140049890_33 *)(*(ptr_u *)&g_1493f35d0));
    if (v2 == NULL) {
        return (uint64_t)v1;
    }
    v1 = ((struct s_1414bd300_32 *)(*(ptr_u *)(((char *)((void *)v1)) + 96)));
    if (v1 == NULL) {
        return (uint64_t)v1;
    }
    if (v2->f0x20_8 != 1 || v2->f0x21_8 == 1) {
        v3 = v2->f0x14_32;
        if (__builtin_expect(!!(v3 == 0), 1)) {
            return (uint64_t)v1;
        }
        v4 = (void *)v2->f0x18_64;
        v5 = *(ptr_u *)&g_14ab83ec0;
        v6 = (uint64_t)v3 << 2;
        v7 = 0;
        for (;;) {
            v8 = *(uint32_u *)(((char *)(v4)) + v7);
            v9 = ((struct s_1414bd300_35 *)(((char *)(v5)) + v8));
            if (*(uint64_u *)((v8 != 0 ? (uint64_t)v9 : (uint64_t)v8) + 32) == (uint64_t)v1) break;
            v7 = v7 + 4;
            if (v6 == v7) {
                return (uint64_t)v1;
            }
        }
    } else {
        v10 = v2->f0x14_32 - 1;
        if (v10 < 0) {
            return (uint64_t)v1;
        }
        v11 = (void *)v2->f0x18_64;
        v12 = *(ptr_u *)&g_14ab83ec0;
        v7 = 0;
        v13 = (uint32_t)v10;
        for (;;) {
            v14 = (uint32_t)(v7 + v13) >> 1;
            v15 = *(uint32_u *)(((char *)(v11)) + ((uint64_t)v14 << 2));
            v9 = ((struct s_1414bd300_35 *)(((char *)(v12)) + v15));
            v16 = *(uint64_u *)((v15 != 0 ? (uint64_t)v9 : (uint64_t)v15) + 32);
            if (v16 == (uint64_t)v1) break;
            if (v16 > (uint64_t)v1) {
                v13 = v14 - 1;
            } else {
                v7 = v14 + 1;
            }
            if (__builtin_expect(!!((int32_t)v7 > (int32_t)v13), 0)) {
                return (uint64_t)v1;
            }
        }
    }
    if (__builtin_expect(!!(v9 == NULL || v9->f0x19_8 != 1), 0)) {
        return (uint64_t)v1;
    }
    v1 = (struct s_1414bd300_32 *)this->f0x70_64;
    if (*(uint32_u *)(((char *)((void *)v1)) + 4) == 0) {
        return (uint64_t)v1;
    }
    *(uint8_t *)&local_1b8[47] = a3;
    *(ptr_u *)&local_1b8[56] = ((char *)((void *)this)) + 404;
    *(ptr_u *)&local_1b8[48] = ((char *)((void *)this)) + 400;
    v17 = a3;
    v18 = 0;
    do {
        if (v17 != 0) {
            if (__builtin_expect(!!((uint8_t)sub_140afed70(((struct class_146514a70 *)(this)), (uint32_t)v18, ((void *)(*(uint64_u *)&local_1b8[48])), ((void *)(*(uint64_u *)&local_1b8[56]))) == 0), 0)) {
                v7 = __clobbered_r9;
                goto continue_b38;
            }
            v7 = __clobbered_r9;
        }
        v19 = *(uint32_u *)&g_14908f724;
        if (v19 == 0) goto continue_b38;
        v20 = v18 << 3;
        v21 = *(ptr_u *)(this->f0x70_64 + v20 + 8);
        v22 = *(uint32_u *)v21;
        if (v22 == 0) goto continue_b38;
        v23 = v19 - 1;
        v24 = v22 & v23;
        v25 = ((struct s_1400f9050_37 *)(((char *)((void *)g_14908f72c)) + v24 * 12));
        v26 = *(uint32_u *)v25;
        v7 = (v7 & 0xffffffffffffff00) | (uint8_t)(v26 != 0);
        if (__builtin_expect(!!(((v26 == v22) | (v26 == 0)) == 0), 0)) {
            for (;;) {
                v24 = ((uint32_t)((v24 * 12 + 12) >> 2) * 0xaaaaaaab) & v23;
                v25 = ((struct s_1400f9050_37 *)(((char *)((void *)g_14908f72c)) + v24 * 12));
                v27 = *(uint32_u *)v25;
                v7 = ((v24 * 3) & 0xffffffffffffff00) | (uint8_t)(v27 != 0);
                if (v27 == 0) break;
                if (v27 == v22) break;
            }
        }
        if ((uint8_t)v7 == 0) goto continue_b38;
        *(uint64_u *)&local_178[44] = 0x3f8000003f800000;
        *(uint32_u *)&local_178[52] = 0x3f800000;
        v28 = v25->f0x8_32;
        v29 = (struct s_1414bd300_38 *)sub_14515d910(*(uint32_u *)(a2->f0x848_64 + 156));
        if (v29 == NULL) {
            v30 = 0x3f800000;
        } else {
            v31 = (struct s_140eeb770_1 *)sub_1400bc200(v29->f0x94_32, ((void *)(v29->f0x98_64)), v28);
            if (v31 == NULL) {
                v30 = 0x3f800000;
            } else {
                sub_140eeb770(((struct s_140eeb770_0 *)(local_178)), v31);
                v30 = *(uint32_u *)&local_178[44];
            }
        }
        v32 = (struct s_1414bd720_0 *)v9->f0x10_64;
        v33 = sub_1414bd720(v32, v28);
        v34 = sub_1414bd770(v32, v28);
        v35 = ~(uint128_t)(uint32_t)-(int32_t)(0.0f == *(float_u *)*(uint64_u *)&local_1b8[48]) & insert128(0x41200000, as_u32(10.0f * as_f32((uint32_t)v33)), 0, 32);
        v36 = *(float_u *)*(uint64_u *)&local_1b8[56];
        v37 = insert128(v30, as_u32(as_f32((uint32_t)v30) * as_f32((uint32_t)~(int32_t)-(int32_t)(0.0f == v36) & as_u32(as_f32((uint32_t)v34) / v36))), 0, 32);
        *(uint128_t *)(((char *)(v21)) + 32) = v_shuffle32x4(v_shuffle32x4(v_shuffle32x4(v35, v37, 0, 4, 2, 3), v37, 0, 1, 4, 3), v35, 0, 1, 2, 4);
        *(uint64_u *)local_140 = 16;
        sub_1414bd7c0(((struct s_1401cd020_0 *)(a2)), v25->f0x4_32, ((struct s_140001550_33 *)(local_140)));
        v38 = *(uint32_u *)&local_140[4];
        if (v38 != 0) {
            v39 = *(uint32_u *)&local_178[52];
            v40 = (uint64_t)v38 << 3;
            v41 = 0;
            do {
                v42 = v41 + 8;
                *(uint128_t *)(*(uint64_u *)(local_1b8 + v41 + 128) + 32) = v_fmul32x4(v_shuffle32x4(v_shuffle32x4(v_shuffle32x4(0x3f800000, v39, 0, 4, 2, 3), v39, 0, 1, 4, 3), 0x3f800000, 0, 1, 2, 4), *(uint128_u *)(*(uint64_u *)(this->f0x70_64 + v20 + 8) + 32));
                v41 = v42;
            } while (v40 != v41);
        }
        v17 = *(uint8_t *)&local_1b8[47];
        v7 = __clobbered_r9;
    continue_b38:
        v18 = v18 + 1;
        v1 = (struct s_1414bd300_32 *)(uint64_t)*(uint32_u *)(this->f0x70_64 + 4);
    } while (v18 < (uint64_t)v1);
    return (uint64_t)v1;
}

float sub_1414bd720(struct s_1414bd720_0 *a1, uint32_t a2)
{
    uint32_t v1, v2;
    struct s_1414bd720_32 *v3;
    uint64_t v4, v5;
    void *v6;
    float v7;

    v1 = a1->f0x14_32;
    if (v1 == 0) {
        v2 = 0;
    } else {
        v3 = (struct s_1414bd720_32 *)a1->f0x18_64;
        v4 = (uint64_t)v1 * 9 + (uint64_t)v1 * 18 + v1;
        v5 = 0;
        v2 = v3->f0x14_32;
        do {
            v6 = ((char *)((void *)v3)) + v5;
            if (*(uint32_u *)v6 != a2) goto continue_b3;
            v7 = *(float_u *)(((char *)(v6)) + 20);
            if (v7 != 0.0f) {
                v2 = as_u32(v7);
            }
        continue_b3:
            v5 = v5 + 28;
        } while (v4 != v5);
    }
    return as_f32(v2);
}

float sub_1414bd770(struct s_1414bd770_0 *a1, uint32_t a2)
{
    uint32_t v1, v2;
    struct s_1414bd770_32 *v3;
    uint64_t v4, v5;
    void *v6;
    float v7;

    v1 = a1->f0x14_32;
    if (v1 == 0) {
        v2 = 0;
    } else {
        v3 = (struct s_1414bd770_32 *)a1->f0x18_64;
        v4 = (uint64_t)v1 * 9 + (uint64_t)v1 * 18 + v1;
        v5 = 0;
        v2 = v3->f0x18_32;
        do {
            v6 = ((char *)((void *)v3)) + v5;
            if (*(uint32_u *)v6 != a2) goto continue_b3;
            v7 = *(float_u *)(((char *)(v6)) + 24);
            if (v7 != 0.0f) {
                v2 = as_u32(v7);
            }
        continue_b3:
            v5 = v5 + 28;
        } while (v4 != v5);
    }
    return as_f32(v2);
}

void sub_1414bd7c0(struct s_1414bd7c0_0 *a1, uint32_t a2, struct s_1438a4080_2 *a3)
{
    uint32_t v1;
    void *v2;
    uint64_t v3, v4;

    if (a1->f0xb14_16 == 16) {
        v1 = a1->f0x854_32;
        if (v1 != 0) {
            v2 = (void *)a1->f0x858_64;
            v3 = (uint64_t)v1 << 3;
            v4 = 0;
            do {
                sub_1438a4080(((struct s_140050480_35 *)(*(uint64_u *)(((char *)(v2)) + v4))), a2, a3);
                v4 = v4 + 8;
            } while (v3 != v4);
        }
    }
    return;
}
