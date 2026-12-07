#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vfx/vfx_141266aa0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/streaming/streaming_140005970.h"
#include "americas/src/sub_story/game/camera/camera_1402e5390.h"
#include "americas/src/sub_story/game/script/script_140886360.h"
#include "americas/src/sub_story/game/script/script_140886720.h"
#include "americas/src/sub_story/game/audio/audio_140c90ab0.h"
#include "americas/src/sub_story/game/animation/animation_140e6a070.h"
#include "americas/src/sub_story/game/peds/peds_1410381a0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_14113f620.h"
#include "americas/src/sub_story/game/renderer/renderer_14164bd00.h"
#include "americas/src/sub_story/game/text/text_1418a9ea0.h"
#include "americas/src/sub_story/game/vfx/vfx_141feee90.h"
#include "americas/src/sub_story/game/peds/peds_143015c30.h"
#include "americas/src/sub_story/game/peds/peds_1430180a0.h"
#include "americas/src/sub_story/game/peds/peds_143020a00.h"
#include "americas/src/sub_story/game/task/ai_144dc06d0.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/camera/camera_144f39a00.h"
#include "americas/src/sub_story/game/peds/peds_144f68b80.h"
#include "americas/src/sub_story/game/renderer/renderer_144fd51c0.h"
#include "americas/src/sub_story/game/audio/audio_145748570.h"

int32_t class_1463b8190::vf3(struct class_1463b7340 *a2)
{
    uint64_t rbx;
    uint32_t v1;
    uint64_t v2;

    if ((uint8_t)class_1463b8160__vf3(((uint64_t)((struct class_1463b8160 *)this)), a2) != 0) {
        if ((uint8_t)sub_143023100(this, a2) != 0) {
            v1 = (rbx & 0xffffffffffffff00) | 1;
            v2 = ((uint64_t)(sub_14164d450(((struct s_140882080_0 *)(((char *)((void *)this)) + 48)), ((struct s_140083b20_1 *)(a2)), 0, 1)));
            if (v2 != 0) {
                sub_14113f620(0xb062b843, a2, 0);
                this->vt->vf4(this, v2);
                return v1;
            }
        }
    }
    return 0;
}

void *class_1463b7370::vf4(void *a2)
{
    uint32_t v1, v2, v5, v6, v10;
    uint64_t v3, v9, v11;
    struct s_141266b10_32 *v4;
    void *v7;
    uint128_t v8;
    uint8_t local_38[16];
    uint8_t local_28[16];

    v1 = this->f0xe0_64;
    if ((v1 >> 27) & 1) {
        v2 = this->f0x118_32;
        v3 = (uint64_t)v2 & 0x1ffff;
        if (v3 != 0x1ffff) {
            v4 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v2 >> 17) & 0x1f) << 3))));
            if (v4 != NULL) {
                v5 = *(uint32_u *)(v4->f0x28_64 + (v3 << 2));
                if (((v5 >> 17) & 0x3ff) == v2 >> 22) {
                    v6 = v4->f0x30_32;
                    if ((v5 & v6) == v6) {
                        v7 = (void *)v4->f0x0_64;
                        if (v7 != NULL) {
                            v8 = *(uint128_t *)(((char *)(v7)) + (uint32_t)v3 * v4->f0x8_32 + 112);
                            v9 = (uint64_t)local_28;
                            goto L_b7;
                        }
                    }
                }
            }
        }
    }
    if (!((v1 >> 26) & 1)) {
        *(uint128_t *)a2 = *(uint128_t *)(((char *)((void *)this)) + 320);
        return a2;
    }
    v10 = this->f0x100_32;
    if ((uint8_t)sub_145748570(v10) == 0) {
        *(uint128_t *)a2 = *(uint128_t *)(((char *)((void *)this)) + 320);
        return a2;
    }
    v11 = ((uint64_t)(sub_144f3a220(v10)));
    if (v11 == 0) {
        *(uint128_t *)a2 = *(uint128_t *)(((char *)((void *)this)) + 320);
        return a2;
    }
    v8 = *(uint128_t *)(v11 + 112);
    v9 = (uint64_t)local_38;
L_b7:
    *(uint128_t *)v9 = v8;
    sub_144dc3790(((void *)(v9)), a2);
    return a2;
}

int32_t class_1463b8160__vf3(uint64_t a1, struct s_141266c00_1 *a2)
{
    uint32_t v1, v3, v4, v9, v10, v14, v15, v17, v18, v20, v23, v24, v25, v28, v29, v30, v35, v36, v37,
        v38;
    struct s_141266c00_33 *v2;
    void *v5, *v6, *v31, *v32;
    struct s_141266c00_34 *v7;
    uint64_t v8, v11, v26;
    struct s_141266c00_35 *v12;
    struct s_141266c00_36 *v13;
    struct s_141266c00_37 *v16;
    bool v19;
    uint8_t v21, v33;
    struct s_141266c00_38 *v22;
    struct s_141266c00_39 *v27;
    struct s_141266c00_40 *v34;
    uint8_t local_68[21];
    uint8_t local_50[32];

    if (a2->f0xc0_32 == 0) {
        return 0;
    }
    if ((uint8_t)sub_140005970((a1 & 0xffffffffffffff00) | *(uint8_t *)(a2->f0x150_64 + 164)) != 0) {
        return 0;
    }
    v1 = a2->f0x100_32;
    if (v1 == 0x1ffff) {
        return 0;
    }
    v2 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abb6918));
    v3 = v1 & 0x1ffff;
    v4 = *(uint32_u *)(v2->f0x28_64 + ((uint64_t)v3 << 2));
    if ((~v4 & v2->f0x30_32) != 0) {
        return 0;
    }
    if ((v4 & 0x7fe0000) != (v1 & 0xfffe0000)) {
        return 0;
    }
    v5 = (void *)v2->f0x0_64;
    if (v5 == NULL) {
        return 0;
    }
    v6 = ((char *)(v5)) + v3 * v2->f0x8_32;
    v7 = (struct s_141266c00_34 *)sub_144f68b80(*(uint32_u *)(((char *)(v6)) + 156));
    if (v7 == NULL) {
        return 0;
    }
    if ((uint8_t)sub_1418a9ea0(a2) == 0) {
        return 0;
    }
    if ((int32_t)v7->f0xcc84_32 <= 0) {
        v8 = sub_144fd53c0();
        v9 = (uint32_t)sub_144dc06d0(a2->f0xc4_32, (uint32_t)v8);
        if (v9 > (uint32_t)sub_144dc06d0(v7->f0xcc7c_32, *(uint32_u *)&g_14abbef40)) {
            return 0;
        }
    }
    if ((uint8_t)sub_143015c30(a2) != 0) {
        return 0;
    }
    if ((uint8_t)sub_141feee90(a2->f0xb8_32) != 0) {
        if ((uint8_t)sub_140e6b0e0(((struct s_1400016d0_33 *)(v6)), 0) == 0) {
            return 0;
        }
    }
    v10 = a2->f0x118_32;
    v11 = (uint64_t)v10 & 0x1ffff;
    if (v11 != 0x1ffff) {
        v12 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v10 >> 17) & 0x1f) << 3))));
        if (v12 == NULL) {
            v13 = NULL;
        } else {
            v14 = *(uint32_u *)(v12->f0x28_64 + (v11 << 2));
            if (((v14 >> 17) & 0x3ff) != v10 >> 22 || (v15 = v12->f0x30_32, (v14 & v15) != v15)) {
                v13 = NULL;
            } else {
                v13 = (struct s_141266c00_36 *)((uint32_t)v11 * v12->f0x8_32 + v12->f0x0_64);
            }
        }
    } else {
        v13 = NULL;
    }
    v16 = ((struct s_1400019e0_34 *)(*(ptr_u *)&g_14abb6918));
    v17 = (uint32_t)(((uint64_t)v6 - v16->f0x0_64) / v16->f0x8_32) & 0x1ffff;
    v18 = *(uint32_u *)(v16->f0x28_64 + ((uint64_t)v17 << 2)) & 0xfffe0000;
    v19 = v13 == NULL;
    if (v19) {
        v20 = 0x1ffff;
    } else {
        v21 = v13->f0x30_8;
        v22 = ((struct s_1400019e0_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)v21 << 3))));
        v23 = (uint32_t)(((uint64_t)v13 - v22->f0x0_64) / v22->f0x8_32) & 0x1ffff;
        v20 = (((uint32_t)v21 & 0x1f) << 17) | v23 | ((*(uint32_u *)(v22->f0x28_64 + ((uint64_t)v23 << 2)) << 5) & 0xffc00000);
    }
    v24 = a2->f0x130_32;
    v25 = v18 | v17;
    v26 = (uint64_t)v24 & 0x1ffff;
    if (v26 != 0x1ffff) {
        v27 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v24 >> 17) & 0x1f) << 3))));
        if (v27 == NULL) {
            v28 = 0x1ffff;
        } else {
            v29 = *(uint32_u *)(v27->f0x28_64 + (v26 << 2));
            if (((v29 >> 17) & 0x3ff) != v24 >> 22) {
                v28 = 0x1ffff;
            } else {
                v30 = v27->f0x30_32;
                if ((v29 & v30) != v30) {
                    v28 = 0x1ffff;
                } else {
                    v31 = (void *)v27->f0x0_64;
                    if (v31 == NULL) {
                        v28 = 0x1ffff;
                    } else {
                        v32 = ((char *)(v31)) + (uint32_t)v26 * v27->f0x8_32;
                        v33 = *(uint8_t *)(((char *)(v32)) + 48);
                        v34 = ((struct s_1400019e0_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)v33 << 3))));
                        v35 = (uint32_t)(((uint64_t)v32 - v34->f0x0_64) / v34->f0x8_32) & 0x1ffff;
                        v28 = (((uint32_t)v33 & 0x1f) << 17) | v35 | ((*(uint32_u *)(v34->f0x28_64 + ((uint64_t)v35 << 2)) << 5) & 0xffc00000);
                    }
                }
            }
        }
    } else {
        v28 = 0x1ffff;
    }
    v36 = a2->f0xe0_32;
    v37 = a2->f0xcc_32;
    v38 = a2->f0xc0_32;
    *(uint32_u *)local_68 = v25;
    *(uint32_u *)&local_68[4] = v20;
    *(uint32_u *)&local_68[8] = v37;
    *(uint32_u *)&local_68[12] = v28;
    *(uint32_u *)&local_68[16] = v38;
    *(ptr_u *)local_50 = local_68;
    *(ptr_u *)&local_50[8] = (void *)sub_1430227e0;
    *(ptr_u *)&local_50[16] = (void *)sub_143022980;
    *(uint8_t *)&local_68[20] = (uint8_t)(v36 >> 17) & 1;
    *(ptr_u *)&local_50[24] = (void *)sub_140004380;
    sub_1402e5b80(4, ((struct s_140007b80_0 *)(local_50)));
    if ((uint8_t)sub_1430180a0(((char *)((void *)v7)) + 3952, a2->f0xc0_32, v13) != 0) {
        return 0;
    }
    if (!v19 && ((uint32_t)a2->f0xe0_64 & 0x10000000) == 0) {
        if ((uint8_t)sub_1410381a0(v13, ((struct s_1400016d0_33 *)(v6)), ((char *)((void *)a2)) + 192) == 0) {
            return 0;
        }
    }
    return ((uint64_t)v13 & 0xffffffffffffff00) | 1;
}
