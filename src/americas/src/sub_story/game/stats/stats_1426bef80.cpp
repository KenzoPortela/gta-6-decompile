#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/stats/stats_1426bef80.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_14003c8e0.h"
#include "americas/src/sub_story/game/physics/physics_140051d40.h"
#include "americas/src/sub_story/game/task/ai_14014d5f0.h"
#include "americas/src/sub_story/game/audio/audio_1401edbd0.h"
#include "americas/src/sub_story/game/renderer/renderer_1403d1f30.h"
#include "americas/src/sub_story/game/stats/stats_1404e2c40.h"
#include "americas/src/sub_story/game/control/control_14060bff0.h"
#include "americas/src/sub_story/game/script/script_140886360.h"
#include "americas/src/sub_story/game/script/script_140886700.h"
#include "americas/src/sub_story/game/script/script_140886720.h"
#include "americas/src/sub_story/game/animation/animation_14205fd90.h"
#include "americas/src/sub_story/game/peds/peds_143018f50.h"
#include "americas/src/sub_story/game/camera/camera_144dd7160.h"
#include "americas/src/sub_story/game/scene/scene_144e23700.h"
#include "americas/src/sub_story/game/peds/peds_144eb14c0.h"
#include "americas/src/sub_story/game/task/ai_144f9fd70.h"
#include "americas/src/sub_story/game/text/text_144fc0fb0.h"
#include "americas/src/sub_story/game/task/ai_145245780.h"
#include "americas/src/sub_story/game/task/ai_145245810.h"

int32_t class_146285880::vf55(struct s_1400016d0_33 *a2)
{
    struct s_1426bef80_32 *v1;
    uint32_t v2;
    struct s_1426bef80_33 *v3;

    v1 = (struct s_1426bef80_32 *)this->vf94();
    if (v1 == NULL) {
        v2 = 4;
    } else {
        if ((uint8_t)sub_144e238f0(v1->f0x9c_32) == 0) {
            return 5;
        }
        v3 = (struct s_1426bef80_33 *)sub_140886700(this);
        if (v3 == NULL) {
            return ((uint32_t)this->f0xb3_8 >> 1) & 1;
        }
        if (v3->f0x30_8 != 2) {
            return 47;
        }
        if (a2 != NULL) {
            if ((uint64_t)v3 != sub_144dd7510(a2->f0x9c_32)) {
                if (((uint64_t)(sub_144fc0fb0(2, v3->f0x9c_32))) != (uint64_t)a2) {
                    if ((uint8_t)sub_143018f50(v3, a2, v1) == 0) {
                        return 48;
                    }
                }
            }
        }
        v2 = ((uint32_t)this->f0xb3_8 >> 1) & 1;
    }
    return v2;
}

uint64_t class_146285880::vf56(struct class_1463b7370 *a2, struct s_140886cc0_0 *a3, struct s_140051d40_34 *a4)
{
    struct s_1426bf040_32 *v1;
    uint32_t v2, v6, v7, v8, v11, v12, v17, v18, v19, v22, v23, v27, v28, v29, v34, v38, v39, v40;
    uint64_t v3, v5, v13, v15, v24, v26, v30, v32, v35, v37;
    struct s_1426bf040_37 *v4;
    uint8_t v9, v20;
    struct s_1426bf040_35 *v10;
    struct s_1426bf040_38 *v14;
    struct s_1426bf040_33 *v16;
    struct s_1426bf040_36 *v21;
    struct s_1426bf040_40 *v25;
    struct s_1426bf040_34 *v31;
    void *v33;
    struct s_1426bf040_39 *v36;

    v1 = (struct s_1426bf040_32 *)sub_1404e2c40(this->f0xf4_32);
    v2 = a2->f0x118_32;
    v3 = (uint64_t)v2 & 0x1ffff;
    if (v3 != 0x1ffff) {
        v4 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v2 >> 17) & 0x1f) << 3))));
        if (v4 == NULL) {
            v5 = 0;
        } else {
            v6 = v4->f0x30_32;
            v7 = *(uint32_u *)(v4->f0x28_64 + (v3 << 2));
            v5 = (((v2 >> 22) ^ ((v7 >> 17) & 0x3ff)) | ((v7 & v6) ^ v6)) == 0 ? v4->f0x8_32 * (uint32_t)v3 + v4->f0x0_64 : 0;
        }
    } else {
        v5 = 0;
    }
    if (v5 != (uint64_t)v1) {
        if (v1 == NULL) {
            v8 = 0x1ffff;
        } else {
            v9 = v1->f0x30_8;
            v10 = ((struct s_1400019e0_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)v9 << 3))));
            v11 = (uint32_t)(((uint64_t)v1 - v10->f0x0_64) / v10->f0x8_32) & 0x1ffff;
            v8 = (((uint32_t)v9 & 0x1f) << 17) | v11 | ((*(uint32_u *)(v10->f0x28_64 + ((uint64_t)v11 << 2)) << 5) & 0xffc00000);
        }
        a2->f0x118_32 = v8;
    }
    v12 = a2->f0x130_32;
    v13 = (uint64_t)v12 & 0x1ffff;
    if (v13 != 0x1ffff) {
        v14 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v12 >> 17) & 0x1f) << 3))));
        if (v14 == NULL) {
            v15 = 0;
            v16 = (struct s_1426bf040_33 *)(uint64_t)v12;
        } else {
            v17 = v14->f0x30_32;
            v18 = *(uint32_u *)(v14->f0x28_64 + (v13 << 2));
            v19 = ((v12 >> 22) ^ ((v18 >> 17) & 0x3ff)) | ((v18 & v17) ^ v17);
            v15 = v19 == 0 ? v14->f0x8_32 * (uint32_t)v13 + v14->f0x0_64 : 0;
            v16 = (struct s_1426bf040_33 *)(uint64_t)v19;
        }
    } else {
        v15 = 0;
        v16 = (struct s_1426bf040_33 *)(uint64_t)v12;
    }
    if (v15 != (uint64_t)v1) {
        if (v1 == NULL) {
            a2->f0x130_32 = 0x1ffff;
            a3->f0x0_32 = 27;
            return (uint64_t)v16;
        }
        v20 = v1->f0x30_8;
        v21 = ((struct s_1400019e0_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)v20 << 3))));
        v22 = (uint32_t)(((uint64_t)v1 - v21->f0x0_64) / v21->f0x8_32) & 0x1ffff;
        a2->f0x130_32 = (((uint32_t)v20 & 0x1f) << 17) | v22 | ((*(uint32_u *)(v21->f0x28_64 + ((uint64_t)v22 << 2)) << 5) & 0xffc00000);
        a3->f0x0_32 = 27;
    } else {
        a3->f0x0_32 = 27;
        if (v1 == NULL) {
            return (uint64_t)v16;
        }
    }
    sub_140888210(a3, v1);
    if (a4 != NULL) {
        if ((uint64_t)v1 == sub_144dd7510(a4->f0x9c_32)) {
            v23 = a2->f0x118_32;
            v24 = (uint64_t)v23 & 0x1ffff;
            if (v24 != 0x1ffff) {
                v25 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v23 >> 17) & 0x1f) << 3))));
                if (v25 == NULL) {
                    v26 = 0;
                    v16 = (struct s_1426bf040_33 *)(uint64_t)v23;
                } else {
                    v27 = v25->f0x30_32;
                    v28 = *(uint32_u *)(v25->f0x28_64 + (v24 << 2));
                    v29 = ((v23 >> 22) ^ ((v28 >> 17) & 0x3ff)) | ((v28 & v27) ^ v27);
                    v26 = v29 == 0 ? v25->f0x8_32 * (uint32_t)v24 + v25->f0x0_64 : 0;
                    v16 = (struct s_1426bf040_33 *)(uint64_t)v29;
                }
            } else {
                v26 = 0;
                v16 = (struct s_1426bf040_33 *)(uint64_t)v23;
            }
            if (v26 != (uint64_t)a4) {
                v30 = a4->f0x30_8;
                v31 = ((struct s_1400019e0_34 *)(*(ptr_u *)(g_14abbe7c0 + (v30 << 3))));
                v32 = v31->f0x8_32;
                v33 = ((char *)((void *)a4)) - v31->f0x0_64;
                goto L_b30;
            }
            return (uint64_t)v16;
        }
    }
    v16 = (struct s_1426bf040_33 *)sub_144fc0fb0(v1->f0x30_8, v1->f0x9c_32);
    if (v16 == NULL) {
        return (uint64_t)v16;
    }
    v34 = a2->f0x118_32;
    v35 = (uint64_t)v34 & 0x1ffff;
    if (v35 != 0x1ffff) {
        v36 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v34 >> 17) & 0x1f) << 3))));
        if (v36 == NULL) {
            v37 = 0;
        } else {
            v38 = v36->f0x30_32;
            v39 = *(uint32_u *)(v36->f0x28_64 + (v35 << 2));
            v37 = (((v34 >> 22) ^ ((v39 >> 17) & 0x3ff)) | ((v39 & v38) ^ v38)) == 0 ? v36->f0x8_32 * (uint32_t)v35 + v36->f0x0_64 : 0;
        }
    } else {
        v37 = 0;
    }
    if (v37 == (uint64_t)v16) {
        return (uint64_t)v16;
    }
    v30 = v16->f0x30_8;
    v31 = ((struct s_1400019e0_34 *)(*(ptr_u *)(g_14abbe7c0 + (v30 << 3))));
    v32 = v31->f0x8_32;
    v33 = ((char *)((void *)v16)) - v31->f0x0_64;
L_b30:
    v40 = (uint32_t)((uint64_t)v33 / v32) & 0x1ffff;
    a2->f0x118_32 = (((uint32_t)v30 & 0x1f) << 17) | v40 | ((*(uint32_u *)(v31->f0x28_64 + ((uint64_t)v40 << 2)) << 5) & 0xffc00000);
    return v40;
}

int32_t class_146285880::vf86(struct s_1400016d0_33 *a2)
{
    uint64_t v1;
    struct s_1426bf3e0_32 *v2;

    v1 = ((struct class_1467149b0 *)((struct class_1467149b0 *)this))->vf86(a2);
    if ((uint32_t)v1 > 7) {
        return v1;
    }
    if (*(uint8_t *)&g_1492c7409 != 0) {
        return 340;
    }
    v2 = (struct s_1426bf3e0_32 *)sub_144fa1860(a2->f0x9c_32);
    if (v2 == NULL || (int64_t)v2->f0xe48_64 >= 0) {
        v1 = 1;
    } else {
        v1 = 176;
    }
    return v1;
}

uint64_t class_146285880::vf94()
{
    struct s_1426bf430_32 *v1;

    v1 = (struct s_1426bf430_32 *)sub_145245810(((struct class_14626b050 *)(this)));
    if (v1 == NULL || v1->f0x30_8 != 2) {
        return ((uint64_t)(sub_145245780(((struct class_14626b050 *)(this)))));
    }
    return sub_144eb3750(v1->f0x9c_32);
}
