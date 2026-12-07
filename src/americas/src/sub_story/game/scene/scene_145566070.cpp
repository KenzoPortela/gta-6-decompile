#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_145566070.h"
#include "americas/src/sub_story/game/task/ai_14014ede0.h"
#include "americas/src/sub_story/game/physics/physics_1401dda30.h"
#include "americas/src/sub_story/game/scene/scene_1401e54c0.h"
#include "americas/src/sub_story/game/renderer/renderer_141701040.h"
#include "americas/src/sub_story/game/scene/scene_14509c0f0.h"

int8_t class_146208550::vf5(uint16_t a2)
{
    void *v1, *v3, *v4, *v22;
    uint64_t v2, v6, v7, v9, v11, v13, v15, v16, v18, v19, v23;
    int32_t v5, v8;
    uint32_t v10, v20;
    uint8_t v12, v17, v24;
    uint16_t v14, v21;

    v1 = (void *)this->f0x30_64;
    v2 = (uint64_t)a2 << 3;
    v3 = *(ptr_u *)(((char *)(v1)) + v2);
    if ((void *)v3 != &g_14aad4060) {
        if ((((uint128_t)*(uint64_u *)(((char *)(v3)) + 16) ^ (uint128_t)*(uint64_u *)&g_14aad4070) | (*(uint128_u *)v3 ^ *(uint128_u *)&g_14aad4060)) != 0) {
            v4 = v3;
            v5 = 0xffffffff;
            v6 = 0x100000000;
            do {
                v7 = *(uint64_u *)v4;
                v6 = v6 - 64;
                v8 = v5 + 1;
                if (v5 > 0) break;
                v4 = ((char *)(v4)) + 8;
                v5 = v8;
            } while (v7 == 0);
            if (v7 != 0) {
                v9 = ctz64(v7);
                if ((uint32_t)(v9 - 63) != (uint32_t)v6) {
                    v10 = v9 - v6 - 64;
                    v11 = v7 ^ ((uint64_t)1 << (v9 & 0x3f));
                    v12 = 0;
                    do {
                        v13 = (uint64_t)this + ((int64_t)(int32_t)v10 << 1) + 64;
                        v14 = *(uint16_u *)v13;
                        *(uint16_u *)v13 = v14 - 1;
                        if (v14 == 1) {
                            v15 = v10 >> 6;
                            v16 = (uint64_t)this + (v15 << 3) + 16;
                            *(uint64_u *)v16 = *(uint64_u *)v16 & rol64(0xfffffffffffffffe, (uint8_t)v10 & 0x3f);
                            v10 = v15;
                            v12 = 1;
                        }
                        v17 = v11 == 0;
                        if (v8 <= 1) {
                            while (v11 == 0) {
                                v18 = (uint32_t)(v8 + 1);
                                v11 = *(uint64_u *)(((char *)(v3)) + (v18 << 3));
                                v17 = v11 == 0;
                                if (v8 >= 1) {
                                    v8 = v18;
                                    break;
                                }
                                v8 = v18;
                            }
                        }
                        if (v17 != 0) break;
                        v19 = ctz64(v11);
                        v20 = (uint32_t)v19 | (v8 << 6);
                        v10 = v20;
                        v11 = v11 ^ ((uint64_t)1 << (v19 & 0x3f));
                    } while (v10 != -1);
                    if ((v12 & 1) != 0) {
                        sub_14509cca0(((struct s_1412264b0_0 *)(*(uint64_u *)(this->f0x8_64 + 32))));
                        v1 = (void *)this->f0x30_64;
                    }
                }
            }
        }
    }
    v21 = this->f0x38_32 - 1;
    this->f0x38_16 = v21;
    v22 = ((char *)((void *)this)) + 16;
    v23 = *(uint64_u *)(((char *)(v1)) + ((uint64_t)v21 << 3));
    *(uint64_u *)(((char *)(v1)) + v2) = v23;
    if ((void *)this == &g_14aad4050) {
        v24 = 0;
    } else {
        v24 = (((uint128_t)this->f0x20_64 ^ (uint128_t)*(uint64_u *)&g_14aad4070) | (*(uint128_u *)v22 ^ *(uint128_u *)&g_14aad4060)) != 0;
    }
    return v24;
}
