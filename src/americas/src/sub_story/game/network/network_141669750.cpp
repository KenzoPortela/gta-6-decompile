#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_141669750.h"
#include "americas/src/sub_story/game/renderer/renderer_14002eb40.h"
#include "americas/src/sub_story/game/audio/audio_140049600.h"
#include "americas/src/sub_story/game/task/ai_140080df0.h"
#include "americas/src/sub_story/game/network/network_140115030.h"
#include "americas/src/sub_story/game/system/system_14047ccb0.h"
#include "americas/src/sub_story/game/scene/scene_1404be590.h"
#include "americas/src/sub_story/game/peds/peds_140fd2cb0.h"

int32_t class_1463951d0::sub_141669750()
{
    struct s_141669750_32 *v1;
    struct s_141669750_33 *v2;
    struct s_141669750_34 *v3;

    if (__builtin_expect(!!((this->f0x28_8 & 4) == 0), 1)) {
        return this->f0x24_32;
    }
    v1 = (struct s_141669750_32 *)this->sub_1416697a0();
    if (v1 != NULL) {
        v2 = (struct s_141669750_33 *)v1->f0x28_64;
        if (v2->f0x118_16 != 0) {
            v3 = ((struct s_14002eb40_36 *)(*(ptr_u *)v2->f0x110_64));
            if (v3 != NULL) {
                if (v3->f0x28_64 != 0) {
                    return 0x61a8;
                }
            }
        }
    }
    return this->f0x24_32;
}

void *class_1463951d0::sub_1416697a0()
{
    uint32_t v1, v3, v8, v15, v16, v17, v18, v20, v25, v31, v32, v33;
    struct s_1416697a0_34 *v2;
    void *v4, *v5, *v11, *v12, *v21, *v22, *v27, *v28;
    uint64_t v6, v7, v13, v14, v23, v24, v29, v30;
    struct s_1416697a0_33 *v9;
    uint32_t v10, v26;
    struct s_1416697a0_32 *v19;

    v1 = this->f0x1c_32;
    if (__builtin_expect(!!(v1 != 0), 0)) {
        v2 = ((struct s_140049890_33 *)(*(ptr_u *)&g_14aae38b8));
        if (v2 != NULL) {
            if (__builtin_expect(!!(v2->f0x20_8 != 1 || v2->f0x21_8 == 1), 1)) {
                v3 = v2->f0x14_32;
                if (v3 == 0) goto L_b1;
                v4 = (void *)v2->f0x18_64;
                v5 = *(ptr_u *)&g_14ab83ec0;
                v6 = (uint64_t)v3 << 2;
                v7 = 0;
                for (;;) {
                    v8 = *(uint32_u *)(((char *)(v4)) + v7);
                    v9 = ((struct s_14047ccb0_33 *)(((char *)(v5)) + v8));
                    if (*(uint32_u *)((v8 != 0 ? (uint64_t)v9 : (uint64_t)v8) + 32) == v1) break;
                    v7 = v7 + 4;
                    if (v6 == v7) goto L_b1;
                }
            } else {
                v10 = v2->f0x14_32 - 1;
                if (v10 < 0) goto L_b1;
                v11 = (void *)v2->f0x18_64;
                v12 = *(ptr_u *)&g_14ab83ec0;
                v13 = 0;
                v14 = (uint32_t)v10;
                for (;;) {
                    v15 = (uint32_t)(v13 + v14) >> 1;
                    v16 = *(uint32_u *)(((char *)(v11)) + ((uint64_t)v15 << 2));
                    v9 = ((struct s_14047ccb0_33 *)(((char *)(v12)) + v16));
                    v17 = *(uint32_u *)((v16 != 0 ? (uint64_t)v9 : (uint64_t)v16) + 32);
                    if (v17 == v1) break;
                    if (v17 > v1) {
                        v14 = v15 - 1;
                    } else {
                        v13 = v15 + 1;
                    }
                    if ((int32_t)v13 > (int32_t)v14) goto L_b1;
                }
            }
            if (v9 != NULL) {
                if (v9->f0x19_8 == 1) {
                    return (void *)v9->f0x28_64;
                }
            }
        }
    }
L_b1:
    v18 = this->f0x20_32;
    if (__builtin_expect(!!(v18 == 0), 1)) {
        return sub_140081790(this->f0x18_32);
    }
    v19 = ((struct s_140049890_33 *)(*(ptr_u *)&g_14999f118));
    if (v19 == NULL) {
        return sub_140081790(this->f0x18_32);
    }
    if (v19->f0x20_8 != 1 || v19->f0x21_8 == 1) {
        v20 = v19->f0x14_32;
        if (__builtin_expect(!!(v20 != 0), 1)) {
            v21 = (void *)v19->f0x18_64;
            v22 = *(ptr_u *)&g_14ab83ec0;
            v23 = (uint64_t)v20 << 2;
            v24 = 0;
            do {
                v25 = *(uint32_u *)(((char *)(v21)) + v24);
                v9 = ((struct s_14047ccb0_33 *)(((char *)(v22)) + v25));
                if (*(uint32_u *)((v25 != 0 ? (uint64_t)v9 : (uint64_t)v25) + 32) != v18) goto continue_141669801;
                if (v9 == NULL || v9->f0x19_8 != 1) {
                    return sub_140081790(this->f0x18_32);
                }
                return (void *)v9->f0x28_64;
            continue_141669801:
                v24 = v24 + 4;
            } while (v23 != v24);
        }
    } else {
        v26 = v19->f0x14_32 - 1;
        if (v26 < 0) {
            return sub_140081790(this->f0x18_32);
        }
        v27 = (void *)v19->f0x18_64;
        v28 = *(ptr_u *)&g_14ab83ec0;
        v29 = 0;
        v30 = (uint32_t)v26;
        do {
            v31 = (uint32_t)(v29 + v30) >> 1;
            v32 = *(uint32_u *)(((char *)(v27)) + ((uint64_t)v31 << 2));
            v9 = ((struct s_14047ccb0_33 *)(((char *)(v28)) + v32));
            v33 = *(uint32_u *)((v32 != 0 ? (uint64_t)v9 : (uint64_t)v32) + 32);
            if (v33 == v18) {
                if (v9 == NULL || v9->f0x19_8 != 1) {
                    return sub_140081790(this->f0x18_32);
                }
                return (void *)v9->f0x28_64;
            }
            if (v33 > v18) {
                v30 = v31 - 1;
            } else {
                v29 = v31 + 1;
            }
        } while ((int32_t)v29 <= (int32_t)v30);
    }
    return sub_140081790(this->f0x18_32);
}
