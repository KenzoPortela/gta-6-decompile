#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/animation/animation_1442af670.h"
#include "americas/src/sub_story/game/audio/audio_14003eee0.h"
#include "americas/src/sub_story/game/task/ai_1400708d0.h"
#include "americas/src/sub_story/game/peds/peds_1402169a0.h"
#include "americas/src/sub_story/game/frontend/frontend_141a74d40.h"
#include "americas/src/sub_story/game/animation/animation_1420bcd00.h"
#include "americas/src/sub_story/game/animation/animation_1420bcdd0.h"

int32_t class_1465d0b40::vf5()
{
    struct s_1442af670_32 *v1, *v8;
    struct s_1442af670_33 *v2, *v9;
    uint32_t v3, v10, v17, v18, v23, v25;
    void *v4, *v11, *v24;
    uint64_t v5, v6, v12, v13, v19;
    struct s_1442af670_34 *v7;
    struct s_1442af670_35 *v14;
    struct s_1442af670_36 *v15;
    struct s_1442af670_37 *v16;
    float v20, v21, v22;

    v1 = (struct s_1442af670_32 *)this->f0x10_64;
    if (v1 == NULL) {
        return 0;
    }
    v2 = (struct s_1442af670_33 *)v1->f0x20_64;
    for (;;) {
        v3 = v2->f0xc_32;
        if (v3 == 0) goto continue_b7;
        v4 = (void *)v2->f0x10_64;
        v5 = (uint64_t)v3 << 3;
        v6 = 0;
        for (;;) {
            v7 = ((struct s_1402169a0_33 *)(*(ptr_u *)(((char *)(v4)) + v6)));
            if (v7 != NULL) {
                if (((uint8_t (*)(FD_ANYARGS))VCALL(v7, 0))(v7, 0x24e7293a)   != 0) break;
            }
            v6 = v6 + 8;
            if (v5 == v6) goto continue_b7;
        }
    L_b9:
        v8 = (struct s_1442af670_32 *)this->f0x10_64;
        if (v8 == NULL) {
            return 0;
        }
        v9 = (struct s_1442af670_33 *)v8->f0x20_64;
        do {
            v10 = v9->f0xc_32;
            if (v10 == 0) goto continue_b16;
            v11 = (void *)v9->f0x10_64;
            v12 = (uint64_t)v10 << 3;
            v13 = 0;
            do {
                v14 = ((struct s_141a74ec0_0 *)(*(ptr_u *)(((char *)(v11)) + v13)));
                if (v14 == NULL) goto continue_b15;
                if (((uint8_t (*)(FD_ANYARGS))VCALL(v14, 0))(v14, 0xb29ebe07)   == 0) goto continue_b15;
                if (v7 == NULL) {
                    return 0;
                }
                v15 = (struct s_1442af670_36 *)this->f0x8_64;
                v16 = (struct s_1442af670_37 *)sub_141a74e70(v15->f0x14_32, ((void *)(v15->f0x18_64)), ((struct s_1400704c0_1 *)(v7->f0x20_64)));
                if (v16 == NULL) {
                    return 0;
                }
                v17 = v14->f0x34_32;
                if (v17 != 0 && (int32_t)(*(uint32_u *)&g_14a943768 - v17) < (int32_t)v16->f0x40_32) {
                    return 0;
                }
                if ((uint8_t)sub_1420bcd00(((struct s_1420bcd00_0 *)(this->f0x10_64)), v16, v7) != 0) {
                    v14->f0x28_f32 = v14->f0x28_f32 + v16->f0x1c_f32;
                    if (v16->f0x24_32 != 0) {
                        v18 = *(uint32_u *)&g_14a943768;
                        v14->f0x2c_32 = v18 + (v18 == 0);
                    }
                }
                v19 = sub_1420bcdd0(((struct s_1420bcd00_0 *)(this->f0x10_64)), v16, v7);
                v20 = v14->f0x28_f32;
                if ((uint8_t)v19 == 0) {
                    v21 = v20;
                } else {
                    v22 = f32_max_x86(v16->f0x18_f32, v20 - v16->f0x20_f32);
                    v14->f0x28_f32 = v22;
                    if (v16->f0x28_32 == 0) {
                        v21 = v22;
                    } else {
                        v23 = *(uint32_u *)&g_14a943768;
                        v14->f0x30_32 = v23 + (v23 == 0);
                        v21 = v22;
                    }
                }
                if (!(v21 > v14->f0x24_f32)) {
                    return 0;
                }
                v24 = (void *)v16->f0x8_64;
                if (v24 != NULL) {
                    VCALL(v24, 1)(v24, v7->f0x20_64);
                    if (v16->f0x40_32 != 0) {
                        v25 = *(uint32_u *)&g_14a943768;
                        v14->f0x34_32 = v25 + (v25 == 0);
                    }
                }
                sub_141a74ec0(v14, v16->f0x14_32, ((char *)((void *)v16)) + 24);
                return 0;
            continue_b15:
                v13 = v13 + 8;
            } while (v12 != v13);
        continue_b16:
            v9 = (struct s_1442af670_33 *)v9->f0x28_64;
        } while (v9 != NULL);
        return 0;
    continue_b7:
        v2 = (struct s_1442af670_33 *)v2->f0x28_64;
        if (v2 == NULL) {
            v7 = NULL;
            goto L_b9;
        }
    }
}
