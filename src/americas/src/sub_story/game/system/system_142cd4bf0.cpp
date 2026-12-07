#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_142cd4bf0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/renderer/renderer_1400b1e90.h"
#include "americas/src/sub_story/game/streaming/streaming_1400f70b0.h"
#include "americas/src/sub_story/game/peds/peds_1401a5ec0.h"
#include "americas/src/sub_story/game/task/ai_1403acc30.h"
#include "americas/src/sub_story/game/task/ai_14050b920.h"
#include "americas/src/sub_story/game/animation/animation_1406817a0.h"
#include "americas/src/sub_story/game/camera/camera_1407e7cc0.h"
#include "americas/src/sub_story/game/peds/peds_140de96b0.h"
#include "americas/src/sub_story/game/task/ai_1412359e0.h"
#include "americas/src/sub_story/game/audio/audio_1426a3520.h"
#include "americas/src/sub_story/game/scene/scene_1426a91a0.h"
#include "americas/src/sub_story/game/task/ai_142839360.h"
#include "americas/src/sub_story/game/system/system_142cd4b90.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/scene/scene_144e23700.h"
#include "americas/src/sub_story/game/task/ai_144f013e0.h"
#include "americas/src/sub_story/game/peds/peds_14506d5a0.h"
#include "americas/src/sub_story/game/task/ai_1453e2820.h"

void class_146360210::vf19(struct s_142cd4bf0_1 *a2)
{
    struct class_146360210 *self = this;
    struct s_142cd4bf0_32 *v1;
    uint32_t v2, v5, v6, v7, v11, v12, v19, v24;
    struct s_142cd4bf0_34 *v3;
    struct s_142cd4bf0_33 *v4;
    uint64_t v8, v9, v15, v16, v29, v30, v31;
    struct s_142cd4bf0_35 *v10;
    struct s_1407e7cc0_0 *v13;
    int32_t v14;
    void *v17, *v18, *v27, *v33;
    struct s_142cd4bf0_36 *v20;
    struct s_142cd4bf0_37 *v21;
    uint16_t v22, v28;
    struct s_142cd4bf0_38 *v23, *v25;
    int64_t v26;
    struct s_142cd4bf0_39 *v32;
    uint8_t local_f8[64];
    uint32_t local_b8;
    uint8_t local_b4[28];
    uint64_t local_98;
    uint32_t local_90;
    uint32_t local_8c;
    uint128_t local_88;
    uint8_t local_78[16];
    uint8_t local_68[40];

    v1 = (struct s_142cd4bf0_32 *)a2->f0x108_64;
    v2 = v1->f0x0_32;
    if (v2 == 0x1ffff) {
        v3 = NULL;
    } else {
        v4 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abb6918));
        v5 = v2 & 0x1ffff;
        v6 = *(uint32_u *)(v4->f0x28_64 + ((uint64_t)v5 << 2));
        if ((~v6 & v4->f0x30_32) != 0) {
            v3 = NULL;
        } else if ((v6 & 0x7fe0000) != (v2 & 0xfffe0000)) {
            v3 = NULL;
        } else {
            v3 = (struct s_142cd4bf0_34 *)(v5 * v4->f0x8_32 + v4->f0x0_64);
        }
    }
    v7 = v1->f0x68_32;
    v8 = (uint64_t)v7 & 0x1ffff;
    if (v8 == 0x1ffff) {
        v9 = 0;
    } else {
        v10 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v7 >> 17) & 0x1f) << 3))));
        if (v10 == NULL) {
            v9 = 0;
        } else {
            v11 = v10->f0x30_32;
            v12 = *(uint32_u *)(v10->f0x28_64 + (v8 << 2));
            v9 = (((v7 >> 22) ^ ((v12 >> 17) & 0x3ff)) | ((v12 & v11) ^ v11)) == 0 ? v10->f0x8_32 * (uint32_t)v8 + v10->f0x0_64 : 0;
        }
    }
    local_98 = v9;
    if (v3 == NULL) {
        return;
    }
    local_88 = *(uint128_t *)(((char *)((void *)v3)) + 112);
    sub_144dc3790(&local_88, local_78);
    v13 = ((struct s_1400f70b0_0 *)(*(ptr_u *)&g_14ab72e08));
    local_8c = 16;
    local_90 = 16;
    v14 = (uint32_t)sub_1453e2820(v13, local_78, self->f0xc_32, ((uint64_t)(local_68)), 5, ((uint64_t)(&local_8c)), ((uint64_t)(&local_90)), 0);
    if (v14 < 1) {
        return;
    }
    v15 = 0;
    v16 = __clobbered_r9;
    do {
        v17 = (void *)(*(uint64_u *)(*(uint64_u *)(local_f8 + (v15 << 3) + 144) - 32) & 0xfffffffffffffff0);
        if (v3 == v17 || v9 == (uint64_t)v17) goto continue_b34;
        v18 = ((char *)(v17)) + 156;
        if ((uint8_t)sub_144e23920(*(uint32_u *)v18) != 0) goto continue_b34;
        if ((uint8_t)sub_141235c50(v3, ((struct s_1400016d0_33 *)(v17)), 1, v16) == 0) {
            v16 = __clobbered_r9;
            goto continue_b34;
        }
        if ((uint16_t)*(uint32_u *)(((char *)(v17)) + 160) != (uint16_t)v3->f0xa0_32) {
            v16 = __clobbered_r9;
            goto continue_b34;
        }
        v19 = *(uint32_u *)v18;
        if ((uint8_t)sub_14506d5a0(v19) == 0) {
            v16 = __clobbered_r9;
            goto continue_b34;
        }
        v20 = (struct s_142cd4bf0_36 *)sub_144f013e0(v19);
        if (v20 != NULL && self->f0x10_8 != 0 && (v20->f0x5a1_8 & 1) != 0) {
            v16 = __clobbered_r9;
            goto continue_b34;
        }
        *(ptr_u *)&local_b4[12] = self;
        v21 = ((struct s_142cd4bf0_37 *)(*(ptr_u *)&g_14abb6910));
        *(uint64_u *)&local_b4[4] = v9;
        sub_1403acf50(&local_b8, v19);
        v22 = v21->f0xc8_16;
        if (v22 == 0) {
            v16 = __clobbered_r9;
        } else {
            v23 = (struct s_142cd4bf0_38 *)v21->f0xc0_64;
            v24 = local_b8;
            v16 = v22;
            v25 = v23;
            v26 = v22;
            do {
                v16 = v16 >> 1;
                v27 = ((char *)((void *)v25)) + v16 * 88;
                if (*(uint32_u *)v27 < v24) {
                    v16 = ~v16 + v26;
                    v25 = ((struct s_142cd4bf0_38 *)(((char *)(v27)) + 88));
                }
                v26 = v16;
            } while (v26 > 0);
            if ((uint64_t)v25 != (uint64_t)v23 + (uint64_t)v22 * 88 && v25->f0x0_32 == v24) {
                v28 = v25->f0x28_16;
                if (v28 != 0) {
                    *(uint64_u *)&local_b4[20] = v28;
                    v29 = 0;
                    v30 = 0;
                    v31 = v28;
                    do {
                        v32 = ((struct s_140de9b50_0 *)(*(ptr_u *)(v25->f0x30_64 + (v29 << 3))));
                        if (v32 == NULL) goto continue_b32;
                        v33 = (void *)(v25->f0x20_64 + v30);
                        if (*(uint32_u *)(((char *)(v33)) + 8) == *(uint32_u *)(*(uint64_u *)&local_b4[12] + 8)) {
                            sub_1426a91a0(v17, ((struct s_1400016d0_33 *)(*(uint64_u *)&local_b4[4])), ((struct s_1400f9050_37 *)(v33)), v32);
                            *(uint32_u *)local_b4 = v32->f0x0_32;
                            sub_142839360(((struct s_1400016d0_33 *)(v17)), &local_98, local_b4);
                            v31 = *(uint64_u *)&local_b4[20];
                            v16 = __clobbered_r9;
                        }
                    continue_b32:
                        v29 = v29 + 1;
                        v30 = v30 + 16;
                    } while (v31 != v29);
                }
            }
        }
        v9 = *(uint64_u *)&local_b4[4];
        self = ((struct class_146360210 *)(*(ptr_u *)&local_b4[12]));
    continue_b34:
        v15 = v15 + 1;
    } while (v15 != (uint32_t)v14);
    return;
}
