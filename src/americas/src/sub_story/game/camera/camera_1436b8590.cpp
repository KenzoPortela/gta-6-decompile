#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/camera/camera_1436b8590.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/audio/audio_14003c8e0.h"
#include "americas/src/sub_story/game/renderer/renderer_140102410.h"
#include "americas/src/sub_story/game/control/control_140d20ef0.h"
#include "americas/src/sub_story/game/stats/stats_1418b7760.h"
#include "americas/src/sub_story/game/streaming/streaming_142fec420.h"
#include "americas/src/sub_story/game/camera/camera_143694bc0.h"
#include "americas/src/sub_story/game/task/ai_144f9fd70.h"
#include "americas/src/sub_story/game/task/ai_145072460.h"

uint64_t class_1464a6000::vf71(struct s_1401af510_1 *a2, void *a3)
{
    uint64_t v1;
    uint32_t v2, v4, v5, v8, v10, v13, v14, v17;
    struct s_1436b8590_33 *v3;
    void *v6, *v7, *v11, *v16;
    struct s_1418b7e20_0 *v9;
    struct s_1436b8590_34 *v12;
    struct s_1436b8590_32 *v15;
    uint128_t local_30;

    v1 = class_146488ca0__vf71((struct class_146488ca0 *)this, a2, a3);
    if (this->f0x988_64 == 0) {
        v2 = this->f0x58_32;
        v1 = (uint64_t)v2 & 0x1ffff;
        if (v1 != 0x1ffff) {
            v3 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v2 >> 17) & 0x1f) << 3))));
            if (v3 != NULL) {
                v4 = *(uint32_u *)(v3->f0x28_64 + (v1 << 2));
                if (((v4 >> 17) & 0x3ff) == v2 >> 22) {
                    v5 = v3->f0x30_32;
                    if ((v4 & v5) == v5) {
                        v6 = (void *)v3->f0x0_64;
                        if (v6 != NULL) {
                            v7 = ((char *)(v6)) + (uint32_t)v1 * v3->f0x8_32;
                            v8 = *(uint32_u *)(((char *)(v7)) + 48);
                            if (((uint32_t)28 >> (v8 & 0x1f)) & 1) {
                                v9 = ((struct s_140d24550_32 *)(*(ptr_u *)&g_14ab7f650));
                                v10 = this->f0x1f8_32;
                                if (v10 == 0x1ffff) {
                                    v11 = NULL;
                                } else {
                                    v12 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abb6918));
                                    v13 = v10 & 0x1ffff;
                                    v14 = *(uint32_u *)(v12->f0x28_64 + ((uint64_t)v13 << 2));
                                    if ((~v14 & v12->f0x30_32) != 0) {
                                        v11 = NULL;
                                    } else if ((v14 & 0x7fe0000) != (v10 & 0xfffe0000)) {
                                        v11 = NULL;
                                    } else {
                                        v11 = (void *)(v13 * v12->f0x8_32 + v12->f0x0_64);
                                    }
                                }
                                local_30 = 0;
                                v1 = ((uint64_t)(sub_1418b7e20(v9, v11, ((struct s_1400016d0_33 *)(v7)), 0x372c69a3, 0, __unset(stack_30), __unset(stack_38))));
                                this->f0x988_64 = v1;
                            } else {
                                v1 = v8;
                            }
                        }
                    }
                }
            }
        }
    }
    v15 = (struct s_1436b8590_32 *)this->f0x980_64;
    if (v15 == NULL) {
        a2->f0x1b2_8 = a2->f0x1b2_8 | 0x40;
        return v1;
    }
    v16 = ((char *)((void *)this)) + 48;
    sub_142ff4e90(a2, v15, ((struct s_1400016d0_33 *)(sub_144fa4640(this->f0x58_32))), ((struct s_1400ca9a0_35 *)(v16)), ((uint64_t)(sub_144fa4640(this->f0x58_32))));
    v17 = this->f0x28_32;
    if (v17 == 1) {
        v1 = 0;
    } else {
        if (v17 != 3) {
            v1 = v17;
            a2->f0x1b2_8 = a2->f0x1b2_8 | 0x40;
            return v1;
        }
        if ((*(uint8_t *)(this->f0x980_64 + 136) & 1) == 0) {
            v1 = 4;
            a2->f0x1b2_8 = a2->f0x1b2_8 | 0x40;
            return v1;
        }
        v1 = 4;
    }
    a2->f0x1c0_32 = v1;
    a2->f0x1b2_8 = a2->f0x1b2_8 | 0x40;
    return v1;
}
