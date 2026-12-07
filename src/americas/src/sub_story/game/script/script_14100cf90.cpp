#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/script/script_14100cf90.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/script/script_140650680.h"
#include "americas/src/sub_story/game/script/script_14100aec0.h"
#include "americas/src/sub_story/game/control/control_14100c980.h"
#include "americas/src/sub_story/game/text/text_14153f2e0.h"
#include "americas/src/sub_story/game/control/control_141a21870.h"
#include "americas/src/sub_story/game/streaming/streaming_1422e6660.h"
#include "americas/src/sub_story/game/streaming/streaming_1422e66b0.h"

int32_t class_1461b1b80::sub_14100cf90(struct class_1461ab580 *a2, uint64_t a3)
{
    struct class_1461b1b80 *self = this;
    uint32_t v1, v6, v8, v9, v10, v14, v19, v20, v21;
    uint64_t v2, v3, v4, v11, v12, v16, v17, v18, v23;
    struct class_1461b1b80 *v5;
    void *v7;
    struct s_14100cf90_32 *v13;
    struct s_14100cf90_33 *v15;
    bool v22;
    uint32_t local_294;
    uint64_t local_290;
    uint8_t local_284[28];
    uint64_t local_268;
    uint8_t local_260[32];
    uint8_t local_240[36];
    uint8_t local_118[212];

    *(uint32_u *)local_284 = 1;
    v1 = self->f0x14_32;
    VCALL(a2, 13)(a2, local_240);
    if (*(uint8_t *)&local_240[4] == 3) {
        v2 = a2->f0x10c_64;
        local_290 = (uint64_t)self;
        local_268 = v2;
        v3 = ((uint64_t)(sub_14100ca20(&local_268, a2)));
        *(uint64_u *)&local_284[20] = v3;
        if (v3 != 0) {
            v4 = sub_14100b6d0(a2);
            *(uint64_u *)&local_284[12] = v4;
            if (v4 == 0) {
                return 1;
            }
            *(v256_u *)&local_118[180] = v256(0, 0, 0, 0);
            *(v256_u *)&local_118[160] = v256(0, 0, 0, 0);
            *(v256_u *)&local_118[128] = v256(0, 0, 0, 0);
            *(v256_u *)&local_118[96] = v256(0, 0, 0, 0);
            *(v256_u *)&local_118[64] = v256(0, 0, 0, 0);
            *(v256_u *)&local_118[32] = v256(0, 0, 0, 0);
            *(v256_u *)local_118 = v256(0, 0, 0, 0);
            sub_14153fda0(a2, ((struct s_1403873b0_32 *)(local_118)));
            v5 = (struct class_1461b1b80 *)local_290;
            v6 = v5->f0x10_32;
            v7 = (void *)v5->f0x18_64;
            v8 = v6 << 4;
            if (v8 == 0) {
                v9 = 0;
            } else {
                v9 = 0;
                for (;;) {
                    if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v7)) + (uint64_t)(v9 >> 4) * 400 + (v9 & 0xf)))) break;
                    v10 = v9 + 1;
                    if (v8 == v10) {
                        v9 = v8;
                        break;
                    }
                    v9 = v10;
                }
            }
            local_294 = 1;
            v11 = (uint64_t)(v9 >> 4) * 400 + (v9 & 0xf) * 24;
            if (v11 == (uint64_t)(v6 & 0xfffffff) * 400) {
                return local_294;
            }
            v12 = a2->f0x8_64;
            local_294 = 1;
            *(uint64_u *)&local_284[4] = v12;
            v13 = ((struct s_14100cf90_32 *)(((char *)(v7)) + (v11 + 16)));
            do {
                v14 = v13->f0x0_32;
                v15 = (struct s_14100cf90_33 *)sub_141542090(((struct s_141542090_0 *)(*(uint64_u *)&local_284[20])), v14);
                if (v15 != NULL) {
                    v16 = v15->f0x8_64;
                    v17 = v15->f0x10_64;
                    ((struct class_1461abab0 *)((struct class_1461abab0 *)local_240))->ctor(((void *)(*(uint64_u *)&local_284[4])), ((struct s_1403873b0_32 *)(local_118)));
                    v5 = (struct class_1461b1b80 *)local_290;
                    sub_141541f40(((struct s_1422ea210_0 *)(local_240)), ((void *)(*(uint64_u *)&local_284[12])), v14, v16, v17);
                    v18 = sub_141a21870(v13->f0xc_32, v13->f0x10_64, local_240, a3);
                    v19 = local_294;
                    v20 = (uint32_t)v18 != 0 ? (v19 != 2 ? (uint32_t)v18 : v19) : v19;
                    local_294 = v20;
                    ((struct class_1461ab6c0 *)((struct class_1461ab6c0 *)local_240))->ctor((uint64_t)((uint8_t)v20));
                }
                if (v9 == v8) {
                    v21 = v8;
                    goto continue_b24;
                }
                v21 = v9 + 1;
                for (;;) {
                    v22 = v21 == v8;
                    if (v21 >= v8) {
                        if (v22) break;
                    } else if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v7)) + (uint64_t)(v21 >> 4) * 400 + (v21 & 0xf)))) goto continue_b24;
                    v21 = v21 + 1;
                }
                v21 = v8;
            continue_b24:
                v23 = (uint64_t)(v21 >> 4) * 400 + (uint64_t)v7 + (uint64_t)(v21 & 0xf) * 24;
                v13 = (struct s_14100cf90_32 *)(v23 + 16);
                v9 = v21;
            } while (v23 != (uint64_t)(v5->f0x10_32 & 0xfffffff) * 400 + v5->f0x18_64);
            return local_294;
        }
        self = (struct class_1461b1b80 *)local_290;
    }
    *(ptr_u *)local_240 = self;
    *(uint64_u *)&local_240[8] = a3;
    *(ptr_u *)local_260 = local_240;
    *(ptr_u *)&local_260[8] = (void *)sub_1422e6660;
    *(ptr_u *)&local_240[16] = local_284;
    *(ptr_u *)&local_240[24] = local_118;
    *(ptr_u *)&local_260[16] = (void *)sub_1422e66b0;
    *(uint32_u *)local_118 = 0;
    *(uint32_u *)&local_240[32] = v1;
    *(ptr_u *)&local_260[24] = (void *)sub_140004380;
    VCALL(a2, 17)(a2, local_260, sub_1422e66b0);
    return *(uint32_u *)local_284;
}
