#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/weapons/weapons_14421e5e0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_14000ae60.h"
#include "americas/src/sub_story/game/audio/audio_14003c8e0.h"
#include "americas/src/sub_story/game/stats/stats_1404e2c40.h"
#include "americas/src/sub_story/game/task/ai_1404f4ef0.h"
#include "americas/src/sub_story/game/task/ai_1405583d0.h"
#include "americas/src/sub_story/game/camera/camera_14089ba40.h"
#include "americas/src/sub_story/game/streaming/streaming_140e4dbe0.h"
#include "americas/src/sub_story/game/camera/camera_14134c740.h"
#include "americas/src/sub_story/game/audio/audio_14157ade0.h"
#include "americas/src/sub_story/game/renderer/renderer_1417773b0.h"
#include "americas/src/sub_story/game/network/network_1441f9900.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/task/ai_1450cb0e0.h"
#include "americas/src/sub_story/game/weapons/weapons_1454a7930.h"

struct class_1465b7b40 *class_1465b7b40::vf3(uint32_t a2)
{
    this->sub_14421e850();
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 144);
    }
    return this;
}

void class_1465b7b40::vf6()
{
    this->f0x7c_32 = 0;
    return;
}

void class_1465b7b40::sub_14421e620(struct s_1404f4ef0_43 *a2)
{
    struct s_14421e620_32 *v1;
    uint32_t v2, v5, v6, v15, v16, v17, v18, v21, v22, v23, v28;
    uint64_t v3, v8, v14, v19, v24;
    struct s_14421e620_33 *v4;
    void *v7;
    uint8_t v9, v11, v12, v25, v26, v27;
    struct s_14421e620_34 *v10;
    struct s_14421e620_35 *v13;
    struct s_14421e620_36 *v20;
    uint8_t local_30[16];

    if ((a2->f0x150_8 & 0x40) != 0) {
        return;
    }
    v1 = (struct s_14421e620_32 *)sub_1404e2c40(a2->f0x2c0_32);
    if (v1 == NULL) {
        v2 = a2->f0x198_32;
        v3 = (uint64_t)v2 & 0x1ffff;
        if (v3 == 0x1ffff) {
            return;
        }
        v4 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v2 >> 17) & 0x1f) << 3))));
        if (v4 == NULL) {
            return;
        }
        v5 = *(uint32_u *)(v4->f0x28_64 + (v3 << 2));
        if (((v5 >> 17) & 0x3ff) != v2 >> 22) {
            return;
        }
        v6 = v4->f0x30_32;
        if ((v5 & v6) != v6) {
            return;
        }
        v7 = (void *)v4->f0x0_64;
        if (v7 == NULL) {
            return;
        }
        v1 = ((struct s_14003d350_38 *)(((char *)(v7)) + (uint32_t)v3 * v4->f0x8_32));
    }
    if (v1->f0x30_8 != 4) {
        return;
    }
    sub_14157ade0(((struct s_1400b8f40_32 *)(local_30)), v1);
    v8 = ((uint64_t)(sub_14055a9a0(((struct s_14055a920_0 *)(local_30)))));
    if (v8 == 0) {
        v9 = this->f0x80_8;
        this->f0x80_8 = v9 & 0xbf;
    } else {
        v10 = (struct s_14421e620_34 *)VCALL(v8, 71)(v8);
        if (v10 == NULL) {
            v11 = this->f0x80_8;
        } else {
            v12 = v10->f0x30_8;
            v13 = ((struct s_1400019e0_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)v12 << 3))));
            v14 = v13->f0x8_32;
            v15 = (uint32_t)(((uint64_t)v10 - v13->f0x0_64) / v14) & 0x1ffff;
            v16 = (*(uint32_u *)(v13->f0x28_64 + ((uint64_t)v15 << 2)) << 5) & 0xffc00000;
            this->f0x40_32 = (((uint32_t)v12 & 0x1f) << 17) | v15 | v16;
            v17 = ((uint32_t (*)(FD_ANYARGS))VCALL(v8, 1))(v8, v16, v13, v14);
            this->f0x44_32 = v17;
            v18 = this->f0x40_32;
            v19 = (uint64_t)v18 & 0x1ffff;
            if (v19 == 0x1ffff) {
                v11 = this->f0x80_8;
            } else {
                v20 = ((struct s_14000b5b0_33 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v18 >> 17) & 0x1f) << 3))));
                if (v20 == NULL) {
                    v11 = this->f0x80_8;
                } else if (v17 != 1) {
                    v11 = this->f0x80_8;
                } else {
                    v21 = *(uint32_u *)(v20->f0x28_64 + (v19 << 2));
                    v22 = (v21 >> 17) & 0x3ff;
                    if (v22 != v18 >> 22) {
                        v11 = this->f0x80_8;
                    } else {
                        v23 = v20->f0x30_32;
                        if ((v21 & v23) != v23) {
                            v11 = this->f0x80_8;
                        } else if (v20->f0x0_64 == 0) {
                            v11 = this->f0x80_8;
                        } else {
                            sub_1441f9c00(this, ((struct s_1441f9c00_1 *)(VCALL(v8, 14)(v8, v20, v22))));
                            if ((*(uint32_u *)(v8 + 240) & 0xfffffffe) != 2) {
                                return;
                            }
                            v24 = sub_14134ca50(a2, 1);
                            v25 = this->f0x80_8;
                            v26 = (v25 & 0xdf) | (((uint8_t)v24 ^ 1) << 5);
                            v27 = v26 | 0x40;
                            v28 = (uint8_t)v24 != 0 ? (uint32_t)v26 : ((v25 & 0x10) != 0 ? (uint32_t)v26 : (uint32_t)v27);
                            this->f0x80_8 = v28;
                            if ((uint8_t)((int32_t (*)(FD_ANYARGS))sub_1417790b0)(a2, 0, v27)   == 0) {
                                return;
                            }
                            if (((uint8_t)v28 & 8) == 0) {
                                return;
                            }
                            v11 = v28;
                        }
                    }
                }
            }
        }
        this->f0x80_8 = v11 & 0xbf;
    }
    return;
}

void class_1465b7b40::sub_14421e850()
{
    struct s_1450cb0e0_0 *v1;
    struct s_1450cb0e0_0 *v2;

    sub_140e4dd30(sub_1454a7930(), ((struct s_14030c430_0 *)(((char *)((void *)this)) + 48)), 1);
    v1 = (struct s_1450cb0e0_0 *)this->f0x20_64;
    if (v1 != NULL) {
        sub_1450cb0e0(v1, ((char *)((void *)this)) + 32);
    }
    this->f0x20_64 = 0;
    v2 = (struct s_1450cb0e0_0 *)this->f0x10_64;
    if (v2 != NULL) {
        sub_1450cb0e0(v2, ((char *)((void *)this)) + 16);
    }
    this->f0x10_64 = 0;
    return;
}
