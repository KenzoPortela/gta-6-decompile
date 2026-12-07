#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/camera/camera_1453ea4a0.h"
#include "americas/src/sub_story/game/peds/peds_140003c30.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/system/system_140007b80.h"
#include "americas/src/sub_story/game/audio/audio_14000dce0.h"
#include "americas/src/sub_story/game/physics/physics_1400525e0.h"
#include "americas/src/sub_story/game/physics/physics_140052c00.h"
#include "americas/src/sub_story/game/camera/camera_14080b450.h"
#include "americas/src/sub_story/game/camera/camera_14080b4b0.h"
#include "americas/src/sub_story/game/camera/camera_14080b510.h"
#include "americas/src/sub_story/game/camera/camera_14080b630.h"
#include "americas/src/sub_story/game/scene/scene_140956d60.h"
#include "americas/src/sub_story/game/renderer/renderer_141b7b630.h"
#include "americas/src/sub_story/game/physics/physics_142bab350.h"

uint64_t class_14633ba00::vf3(uint64_t a2)
{
    uint32_t v1, v6, v24, v29;
    struct s_1453ea4a0_35 *v2;
    uint64_t v3, v5, v9, v10, v11, v13, v26, v28, v31, v32;
    struct s_14080b4b0_0 *v4;
    struct s_14080b510_0 *v7;
    struct s_1453ea4a0_33 *v8;
    void *v12, *v14, *v22;
    uint8_t v15, v16, v17, v18, v19, v20, v21, v23;
    struct s_1453ea4a0_34 *v25;
    struct s_14080b630_0 *v27;
    struct s_1453ea4a0_32 *v30;
    uint8_t local_5b;
    uint8_t local_5a;
    uint8_t local_59;
    uint8_t local_58[24];
    uint8_t local_40[32];

    if (__builtin_expect(!!((uint8_t)a2 != 8), 0)) {
        if (__builtin_expect(!!((uint8_t)a2 != 1), 1)) {
            return (uint8_t)a2;
        }
        v1 = this->f0x1c_32;
        if (v1 != 0) {
            v2 = (struct s_1453ea4a0_35 *)(this->f0x20_64 + 16);
            v3 = ((uint64_t)v1 << 3) + ((uint64_t)v1 << 5);
            for (;;) {
                v4 = (struct s_14080b4b0_0 *)sub_14080b450(((void *)(this->f0x8_64)), this->f0x10_8, *(uint32_u *)(((char *)((void *)v2)) - 16));
                if (__builtin_expect(!!(v4 != NULL), 0)) {
                    if ((uint8_t)sub_14080b4b0(v4, *(uint64_u *)(((char *)((void *)v2)) - 8)) == 0) {
                        sub_14080b630(v4, ((struct s_14080b630_1 *)(v2)));
                    }
                    v2->f0x10_8 = 0;
                }
                v2 = ((struct s_140003c30_33 *)(((char *)((void *)v2)) + 40));
                v5 = v3 - 40;
                if (v3 == 40) break;
                v3 = v5;
            }
        }
        v6 = this->f0x2c_32;
        if (v6 == 0) {
            v7 = (struct s_14080b510_0 *)(uint64_t)v6;
            this->f0x38_8 = 0;
            return (uint64_t)v7;
        }
        v8 = (struct s_1453ea4a0_33 *)(this->f0x30_64 + 16);
        v9 = ((uint64_t)v6 << 3) + ((uint64_t)v6 << 5);
        for (;;) {
            v7 = (struct s_14080b510_0 *)sub_14080b450(((void *)(this->f0x8_64)), this->f0x10_8, *(uint32_u *)(((char *)((void *)v8)) - 16));
            if (v7 != NULL) {
                v10 = sub_14080b4b0(v7, *(uint64_u *)(((char *)((void *)v8)) - 8));
                if (__builtin_expect(!!((uint8_t)v10 == 0), 0)) {
                    v10 = ((uint64_t)(sub_14080b510(v7, ((struct s_14080b510_1 *)(v8)))));
                }
                v8->f0x10_8 = 0;
                v7 = (struct s_14080b510_0 *)v10;
            }
            v8 = ((struct s_140003c30_33 *)(((char *)((void *)v8)) + 40));
            v11 = v9 - 40;
            if (v9 == 40) break;
            v9 = v11;
        }
    } else {
        local_59 = 255;
        local_5a = 0;
        local_5b = 0;
        v12 = (void *)this->f0x8_64;
        v13 = (uint64_t)((uint32_t)*(uint8_t *)&g_14abbe8d0 << 1) * 3;
        v14 = ((char *)(v12)) + v13;
        v15 = *(uint8_t *)(((char *)(v14)) + 24);
        if (__builtin_expect(!!(v15 == 30), 0)) {
            v16 = *(uint8_t *)(((char *)(v14)) + 25);
            if (v16 != 30) {
                v17 = v16;
            } else {
                v18 = *(uint8_t *)(((char *)(v14)) + 26);
                if (v18 != 30) {
                    v17 = v18;
                } else {
                    v19 = *(uint8_t *)(((char *)(v14)) + 27);
                    if (v19 != 30) {
                        v17 = v19;
                    } else {
                        v20 = *(uint8_t *)(((char *)(v14)) + 28);
                        if (v20 != 30) {
                            v17 = v20;
                        } else {
                            v21 = *(uint8_t *)(((char *)(v14)) + 29);
                            if (v21 == 30) goto L_1453ea519;
                            v17 = v21;
                        }
                    }
                }
            }
        } else {
            v17 = v15;
        }
        v22 = *(ptr_u *)(((char *)(v12)) + ((uint64_t)v17 << 3) + 160);
        if (v22 != NULL) {
            local_59 = *(uint8_t *)(((char *)(v22)) + 232);
            local_5a = *(uint8_t *)(((char *)(v22)) + 164);
            v23 = *(uint8_t *)(((char *)(v22)) + 152);
            local_5b = v23 - 1 + (v23 < 3);
        }
    L_1453ea519:
        *(ptr_u *)local_58 = &local_59;
        *(ptr_u *)&local_58[8] = &local_5a;
        *(ptr_u *)&local_58[16] = &local_5b;
        *(ptr_u *)local_40 = local_58;
        *(ptr_u *)&local_40[8] = (void *)sub_142bab350;
        *(ptr_u *)&local_40[16] = (void *)sub_141b7b630;
        *(ptr_u *)&local_40[24] = (void *)sub_140004380;
        v7 = (struct s_14080b510_0 *)sub_1453ea740(v12, ((struct s_140007b80_0 *)(local_40)));
        if (__builtin_expect(!!(this->f0x38_8 != 1), 1)) {
            return (uint64_t)v7;
        }
        v24 = this->f0x1c_32;
        if (__builtin_expect(!!(v24 != 0), 0)) {
            v25 = (struct s_1453ea4a0_34 *)(this->f0x20_64 + 16);
            v26 = ((uint64_t)v24 << 3) + ((uint64_t)v24 << 5);
            for (;;) {
                if (v25->f0x10_8 == 1) {
                    v27 = (struct s_14080b630_0 *)sub_14080b450(((void *)(this->f0x8_64)), this->f0x10_8, *(uint32_u *)(((char *)((void *)v25)) - 16));
                    if (v27 != NULL) {
                        sub_14080b630(v27, ((struct s_14080b630_1 *)(v25)));
                    }
                    v25->f0x10_8 = 0;
                }
                v25 = ((struct s_140003c30_33 *)(((char *)((void *)v25)) + 40));
                v28 = v26 - 40;
                if (v26 == 40) break;
                v26 = v28;
            }
        }
        v29 = this->f0x2c_32;
        if (v29 == 0) {
            v7 = (struct s_14080b510_0 *)(uint64_t)v29;
            this->f0x38_8 = 0;
            return (uint64_t)v7;
        }
        v7 = (struct s_14080b510_0 *)((uint64_t)v29 << 3);
        v30 = (struct s_1453ea4a0_32 *)(this->f0x30_64 + 16);
        v31 = (uint64_t)v7 + ((uint64_t)v29 << 5);
        for (;;) {
            if (v30->f0x10_8 == 1) {
                v7 = (struct s_14080b510_0 *)sub_14080b450(((void *)(this->f0x8_64)), this->f0x10_8, *(uint32_u *)(((char *)((void *)v30)) - 16));
                if (__builtin_expect(!!(v7 != NULL), 1)) {
                    v7 = (struct s_14080b510_0 *)sub_14080b510(v7, ((struct s_14080b510_1 *)(v30)));
                }
                v30->f0x10_8 = 0;
            }
            v30 = ((struct s_140003c30_33 *)(((char *)((void *)v30)) + 40));
            v32 = v31 - 40;
            if (v31 == 40) break;
            v31 = v32;
        }
    }
    this->f0x38_8 = 0;
    return (uint64_t)v7;
}

uint64_t sub_1453ea740(void *a1, struct s_1453ea740_1 *a2)
{
    uint8_t v1;
    struct s_1453ea740_32 *v2;
    struct s_1453ea740_35 *v3;
    struct s_1453ea740_36 *v4;
    uint64_t v5, v6;

    v1 = *(uint8_t *)(((char *)(a1)) + (uint64_t)*(uint8_t *)&g_14abbe908 * 6 + 26);
    if (__builtin_expect(!!(v1 == 30), 0)) {
        return v1;
    }
    v2 = ((struct s_1453ea740_32 *)(*(ptr_u *)(((char *)(a1)) + ((uint64_t)v1 << 3) + 160)));
    if (v2 == NULL) {
        return (uint64_t)v2;
    }
    v2 = ((struct s_1453ea740_32 *)(*(ptr_u *)(v2->f0x18_64 + 8)));
    v3 = ((struct s_1453ea740_35 *)(*(ptr_u *)(((char *)((void *)v2)) + 1784)));
    if (v3 == NULL) {
        return (uint64_t)v2;
    }
    do {
        v4 = (struct s_1453ea740_36 *)v3->f0x8_64;
        if (v4->f0x14_8 != 36) goto continue_b7;
        v5 = a2->f0x0_64;
        v6 = a2->f0x8_64;
        if (__builtin_expect(!!(v5 == 0), 0)) {
            v2 = (struct s_1453ea740_32 *)((fn_t)v6)(v4);
        } else {
            v2 = (struct s_1453ea740_32 *)((fn_t)v6)(v5, v4);
        }
    continue_b7:
        v3 = (struct s_1453ea740_35 *)v3->f0x28_64;
    } while (v3 != NULL);
    return (uint64_t)v2;
}
