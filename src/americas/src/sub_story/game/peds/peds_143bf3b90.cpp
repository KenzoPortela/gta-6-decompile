#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_143bf3b90.h"
#include "americas/src/sub_story/game/renderer/renderer_1400b0ec0.h"
#include "americas/src/sub_story/game/camera/camera_14048ec90.h"
#include "americas/src/sub_story/game/network/network_142beae00.h"
#include "americas/src/sub_story/game/peds/peds_14519f120.h"

uint64_t class_146340560::vf1(struct s_140490ae0_38 *a2)
{
    uint32_t v1, v14;
    void *v2, *v8, *v13, *v17, *v19;
    uint64_t v3, v4, v6, v9, v10, v15, v20, v21, v22, v23;
    float v5, v7, v11, v12, v16, v24, v25;
    struct class_146600350 *v18;
    uint8_t local_278[560];

    v1 = this->f0xc_32;
    if (v1 == 0) {
        return 0;
    }
    v2 = (void *)this->f0x10_64;
    v3 = ((uint64_t)v1 << 3) + ((uint64_t)v1 << 5);
    v4 = 0;
    for (;;) {
        if (*(uint64_u *)(((char *)(v2)) + v4 + 32) != 0) break;
        v4 = v4 + 40;
        if (v3 == v4) {
            v5 = 0.0f;
            v6 = 0;
            for (;;) {
                v7 = v5 + *(float_u *)(((char *)(v2)) + v6 + 24);
                v6 = v6 + 40;
                if (v3 != v6) {
                    v5 = v7;
                } else {
                    break;
                }
            }
            if (!(v7 > 0.0f)) {
                return 0;
            }
            v8 = (void *)a2->f0x110_64;
            v9 = *(uint64_u *)v8;
            v10 = (uint64_t)(uint32_t)v9 * 0x5cdcfaa7 + (v9 >> 32);
            *(uint64_u *)v8 = v10;
            v11 = v7 * 1.1920929e-7f * (float)(int32_t)((uint32_t)v10 & 0x7fffff);
            do {
                v12 = v11 - *(float_u *)(((char *)(v2)) + 24);
                v11 = v12;
                if (0.0f >= v12) {
                    return (uint64_t)v2;
                }
                v2 = ((char *)(v2)) + 40;
                v3 = v3 - 40;
            } while (v3 != 0);
            return 0;
        }
    }
    v13 = ((char *)((void *)a2)) + 8;
    v14 = 0;
    v15 = 0;
    v16 = 0.0f;
    do {
        if (v14 != 64) {
            v17 = ((char *)(v2)) + v15;
            v18 = ((struct class_146600350 *)(*(ptr_u *)(((char *)(v17)) + 32)));
            if (v18 != NULL) {
                if ((uint8_t)sub_14519fae0(v18, ((struct s_1400704c0_1 *)(v13))) == 0) goto continue_b17;
            }
            *(ptr_u *)(local_278 + ((uint64_t)v14 << 3) + 48) = v17;
            v14 = v14 + 1;
            v16 = v16 + *(float_u *)(((char *)(v17)) + 24);
        }
    continue_b17:
        v15 = v15 + 40;
    } while (v3 != v15);
    if (!(v16 > 0.0f)) {
        return 0;
    }
    v19 = (void *)a2->f0x110_64;
    v20 = *(uint64_u *)v19;
    v21 = (uint64_t)(uint32_t)v20 * 0x5cdcfaa7 + (v20 >> 32);
    *(uint64_u *)v19 = v21;
    if (v14 != 0) {
        v22 = (uint64_t)v14 << 3;
        v23 = 0;
        v24 = v16 * 1.1920929e-7f * (float)(int32_t)((uint32_t)v21 & 0x7fffff);
        do {
            v2 = *(ptr_u *)(local_278 + v23 + 48);
            v25 = v24 - *(float_u *)(((char *)(v2)) + 24);
            v24 = v25;
            if (0.0f >= v25) {
                return (uint64_t)v2;
            }
            v23 = v23 + 8;
        } while (v22 != v23);
    }
    return 0;
}
