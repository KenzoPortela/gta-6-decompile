#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_1424e6880.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_140008bd0.h"
#include "americas/src/sub_story/game/scene/scene_140151a80.h"
#include "americas/src/sub_story/game/streaming/streaming_140c6b030.h"
#include "americas/src/sub_story/game/frontend/frontend_140c89be0.h"
#include "americas/src/sub_story/game/renderer/renderer_140e82040.h"
#include "americas/src/sub_story/game/animation/animation_1418da210.h"
#include "americas/src/sub_story/game/system/system_141e19170.h"
#include "americas/src/sub_story/game/network/network_1420a33f0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

int32_t class_1461f7b18::sub_1424e6880()
{
    uint32_t v1, v2, v3, v4, v5, v6, v7, v9, v10, v14, v15, v16, v17, v19, v25, v26, v27, v28;
    struct s_1424e6880_32 *v8;
    void *v11, *v12, *v20, *v23;
    struct s_1424e6880_33 *v13;
    uint64_t v18, v21, v22, v24;
    uint64_t local_50;
    uint64_t local_48;

    v1 = this->f0x1c_32;
    v2 = this->f0x8_32;
    v3 = this->f0x18_32;
    if (v3 == v1 - (v3 < v1 ? v2 : 0)) {
        return 0;
    }
    v4 = v1;
    v5 = v2;
    v6 = 0;
    do {
        v7 = *(uint32_u *)(this->f0x10_64 + ((uint64_t)(v4 - (v4 < v5 ? 0 : v5)) << 2));
        if (v7 != 0x1ffff) {
            v8 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abbe8c8));
            v9 = v7 & 0x1ffff;
            v10 = *(uint32_u *)(v8->f0x28_64 + ((uint64_t)v9 << 2));
            if ((~v10 & v8->f0x30_32) == 0) {
                if ((v10 & 0x7fe0000) == (v7 & 0xfffe0000)) {
                    v11 = (void *)v8->f0x0_64;
                    if (v11 != NULL) {
                        v12 = ((char *)(v11)) + v9 * v8->f0x8_32;
                        if (__builtin_expect(!!((uint8_t)sub_1420a33f0(((struct s_1420a33f0_0 *)(*(uint64_u *)&g_1499aad30)), ((struct class_1462e6510 *)(v12)), 0xffffffff) == 0), 1)) {
                            return v6;
                        }
                        sub_1424e6a80(((struct s_1400016d0_33 *)(v12)));
                        v13 = ((struct s_1400019e0_34 *)(*(ptr_u *)&g_14abbe8c8));
                        v14 = (uint32_t)(((uint64_t)v12 - v13->f0x0_64) / v13->f0x8_32) & 0x1ffff;
                        v15 = this->f0x24_32;
                        v16 = *(uint32_u *)(v13->f0x28_64 + ((uint64_t)v14 << 2)) & 0xfffe0000;
                        if (__builtin_expect(!!(v15 == this->f0x20_32), 0)) {
                            local_50 = v14;
                            v17 = (v15 < 2 ? 1 : v15 >> 1) + v15;
                            local_48 = v17;
                            v18 = sub_144d9c140(4, (uint64_t)v17 << 2);
                            v19 = this->f0x24_32;
                            v20 = (void *)this->f0x28_64;
                            if (v19 != 0) {
                                v21 = (uint64_t)v19 << 2;
                                v22 = 0;
                                do {
                                    v23 = (void *)(v18 + v22);
                                    if (v23 != NULL) {
                                        *(uint32_u *)v23 = *(uint32_u *)(((char *)(v20)) + v22);
                                    }
                                    v22 = v22 + 4;
                                } while (v21 != v22);
                                v20 = (void *)this->f0x28_64;
                            }
                            if (v20 != NULL) {
                                sub_144d9c130(((uint64_t)(v20)));
                            }
                            this->f0x28_64 = v18;
                            v24 = this->f0x24_32;
                            this->f0x20_32 = v17;
                        } else {
                            v24 = v15;
                            v18 = this->f0x28_64;
                        }
                        this->f0x24_32 = v24 + 1;
                        if (v18 != 0) {
                            *(uint32_u *)(v18 + ((uint64_t)(uint32_t)v24 << 2)) = v16 | v14;
                        }
                        v25 = v6 + 1;
                        sub_1424e6aa0(((struct s_1418da210_0 *)(((char *)((void *)this)) + 8)));
                        if (v25 < 12) {
                            v6 = v25;
                            goto continue_b15;
                        }
                        return v25;
                    }
                }
            }
        }
        sub_1424e6aa0(((struct s_1418da210_0 *)(((char *)((void *)this)) + 8)));
    continue_b15:
        v26 = this->f0x1c_32;
        v27 = this->f0x18_32;
        v28 = this->f0x8_32;
        v4 = v26;
        v5 = v28;
    } while (v27 != v4 - (v27 < v4 ? v5 : 0));
    return v6;
}

void sub_1424e6a80(struct s_140c6b030_0 *a1)
{
    sub_140e82040(a1);
    sub_140c6b030(a1); return;
}

void sub_1424e6aa0(struct s_1424e6aa0_0 *a1)
{
    uint32_t v1, v2, v3, v4, v5, v6, v7, v8, v14, v15, v16, v18, v22;
    void *v9, *v11, *v13, *v17, *v19;
    uint64_t v10, v12, v20, v21;

    v1 = a1->f0x0_32;
    v2 = a1->f0x14_32;
    v3 = v2 < v1 ? 0 : v1;
    if (__builtin_expect(!!(v3 != 0), 0)) {
        v4 = a1->f0x10_32;
        v5 = v1 - 1;
        v6 = v2 - v3;
        v7 = v4 - 1;
        if (__builtin_expect(!!((v7 < v5 ? v7 : v5) == v6), 0)) {
            v8 = v6;
            a1->f0x10_32 = v8;
            return;
        }
        v9 = (void *)a1->f0x8_64;
        v10 = (uint64_t)v6 << 2;
        v11 = ((char *)(v9)) + v10;
        if (__builtin_expect(!!(v6 >= v4), 0)) {
            v12 = (uint64_t)a1->f0x4_32 << 2;
            v13 = ((char *)(v11)) + 4;
            if ((uint64_t)v13 == (uint64_t)v9 + v12) {
                v14 = v4;
            } else {
                memmove(v11, v13, v12 - v10 - 4);
                v14 = a1->f0x10_32;
            }
            if (v14 == 0) {
                v15 = a1->f0x0_32 - 1;
                v16 = a1->f0x10_32 - 1;
                v8 = v16 >= v15 ? v15 : v16;
                a1->f0x10_32 = v8;
                return;
            }
            v17 = (void *)a1->f0x8_64;
            *(uint32_u *)(((char *)(v17)) + ((uint64_t)(a1->f0x0_32 - 1) << 2)) = *(uint32_u *)v17;
            v18 = a1->f0x10_32;
            if (__builtin_expect(!!(v18 < 2), 0)) {
                v16 = a1->f0x10_32 - 1;
                v15 = a1->f0x0_32 - 1;
                v8 = v16 >= v15 ? v15 : v16;
                a1->f0x10_32 = v8;
                return;
            }
            v11 = (void *)a1->f0x8_64;
            v19 = ((char *)(v11)) + 4;
            v20 = ((uint64_t)v18 << 2) - 4;
        } else {
            v21 = (uint64_t)v4 << 2;
            v19 = ((char *)(v11)) + 4;
            if ((uint64_t)v19 == (uint64_t)v9 + v21) {
                v15 = a1->f0x0_32 - 1;
                v16 = a1->f0x10_32 - 1;
                v8 = v16 >= v15 ? v15 : v16;
                a1->f0x10_32 = v8;
                return;
            }
            v20 = v21 - v10 - 4;
        }
        memmove(v11, v19, v20);
        v16 = a1->f0x10_32 - 1;
        v15 = a1->f0x0_32 - 1;
        v8 = v16 >= v15 ? v15 : v16;
        a1->f0x10_32 = v8;
    } else {
        v22 = v2 + 1;
        a1->f0x14_32 = v22 - (v22 >= v1 ? v1 : 0);
    }
    return;
}
