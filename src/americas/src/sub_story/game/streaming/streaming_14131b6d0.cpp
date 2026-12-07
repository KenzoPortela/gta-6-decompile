#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_14131b6d0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/camera/camera_1402e5390.h"
#include "americas/src/sub_story/game/script/script_140886720.h"
#include "americas/src/sub_story/game/audio/audio_140c90ab0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_14113f620.h"
#include "americas/src/sub_story/game/vfx/vfx_141266aa0.h"
#include "americas/src/sub_story/game/renderer/renderer_14164bd00.h"
#include "americas/src/sub_story/game/renderer/renderer_14182bb50.h"
#include "americas/src/sub_story/game/peds/peds_143020a00.h"
#include "americas/src/sub_story/game/task/ai_144ef6160.h"
#include "americas/src/sub_story/game/network/network_14597cc70.h"

int32_t class_1463b81e0::vf3(struct class_1463b7340 *a2)
{
    uint32_t v1, v3, v5, v6, v7, v9, v10, v12, v13, v14, v19, v20, v21, v24, v25, v26, v31, v32, v34,
        v35;
    struct s_14131b6d0_32 *v2;
    void *v4, *v15, *v16, *v27, *v28;
    uint64_t v8, v22, v33, v36;
    struct s_14131b6d0_33 *v11;
    uint8_t v17, v29;
    struct s_14131b6d0_34 *v18;
    struct s_14131b6d0_35 *v23;
    struct s_14131b6d0_36 *v30;
    uint8_t local_68[22];
    uint8_t local_50[32];

    if ((uint8_t)class_1463b8160__vf3(((uint64_t)((struct class_1463b8160 *)this)), a2) == 0) {
        return 0;
    }
    if ((uint8_t)sub_1430240e0(this, a2) == 0) {
        return 0;
    }
    v1 = a2->f0x100_32;
    if (v1 != 0x1ffff) {
        v2 = ((struct s_140002320_36 *)(*(ptr_u *)&g_14abb6918));
        v3 = v1 & 0x1ffff;
        v4 = (void *)v2->f0x28_64;
        v5 = *(uint32_u *)(((char *)(v4)) + ((uint64_t)v3 << 2));
        if ((~v5 & v2->f0x30_32) == 0) {
            if ((v5 & 0x7fe0000) == (v1 & 0xfffe0000)) {
                if (v2->f0x0_64 != 0) {
                    v6 = v2->f0x8_32;
                    v7 = a2->f0x118_32;
                    v8 = (uint64_t)v7 & 0x1ffff;
                    v9 = (v3 * v6 / v6) & 0x1ffff;
                    v10 = *(uint32_u *)(((char *)(v4)) + ((uint64_t)v9 << 2)) & 0xfffe0000;
                    if (v8 != 0x1ffff) {
                        v11 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v7 >> 17) & 0x1f) << 3))));
                        if (v11 == NULL) {
                            v12 = 0x1ffff;
                        } else {
                            v13 = *(uint32_u *)(v11->f0x28_64 + (v8 << 2));
                            if (((v13 >> 17) & 0x3ff) != v7 >> 22 || (v14 = v11->f0x30_32, (v13 & v14) != v14)) {
                                v12 = 0x1ffff;
                            } else {
                                v15 = (void *)v11->f0x0_64;
                                if (v15 == NULL) {
                                    v12 = 0x1ffff;
                                } else {
                                    v16 = ((char *)(v15)) + (uint32_t)v8 * v11->f0x8_32;
                                    v17 = *(uint8_t *)(((char *)(v16)) + 48);
                                    v18 = ((struct s_1400019e0_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)v17 << 3))));
                                    v19 = (uint32_t)(((uint64_t)v16 - v18->f0x0_64) / v18->f0x8_32) & 0x1ffff;
                                    v12 = (((uint32_t)v17 & 0x1f) << 17) | v19 | ((*(uint32_u *)(v18->f0x28_64 + ((uint64_t)v19 << 2)) << 5) & 0xffc00000);
                                }
                            }
                        }
                    } else {
                        v12 = 0x1ffff;
                    }
                    v20 = a2->f0x130_32;
                    v21 = v10 | v9;
                    v22 = (uint64_t)v20 & 0x1ffff;
                    if (v22 != 0x1ffff) {
                        v23 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v20 >> 17) & 0x1f) << 3))));
                        if (v23 == NULL) {
                            v24 = 0x1ffff;
                        } else {
                            v25 = *(uint32_u *)(v23->f0x28_64 + (v22 << 2));
                            if (((v25 >> 17) & 0x3ff) != v20 >> 22) {
                                v24 = 0x1ffff;
                            } else {
                                v26 = v23->f0x30_32;
                                if ((v25 & v26) != v26) {
                                    v24 = 0x1ffff;
                                } else {
                                    v27 = (void *)v23->f0x0_64;
                                    if (v27 == NULL) {
                                        v24 = 0x1ffff;
                                    } else {
                                        v28 = ((char *)(v27)) + (uint32_t)v22 * v23->f0x8_32;
                                        v29 = *(uint8_t *)(((char *)(v28)) + 48);
                                        v30 = ((struct s_1400019e0_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)v29 << 3))));
                                        v31 = (uint32_t)(((uint64_t)v28 - v30->f0x0_64) / v30->f0x8_32) & 0x1ffff;
                                        v24 = (((uint32_t)v29 & 0x1f) << 17) | v31 | ((*(uint32_u *)(v30->f0x28_64 + ((uint64_t)v31 << 2)) << 5) & 0xffc00000);
                                    }
                                }
                            }
                        }
                    } else {
                        v24 = 0x1ffff;
                    }
                    v32 = a2->f0xc0_32;
                    v33 = sub_144ef6160(((struct s_1400016d0_33 *)(this->f0x20_64)));
                    v34 = a2->f0xe0_32;
                    v35 = a2->f0xcc_32;
                    *(uint32_u *)local_68 = v21;
                    *(uint32_u *)&local_68[4] = v12;
                    *(uint32_u *)&local_68[8] = v35;
                    *(uint32_u *)&local_68[12] = v24;
                    *(uint32_u *)&local_68[16] = v32;
                    *(uint8_t *)&local_68[20] = v33;
                    *(uint8_t *)&local_68[21] = (uint8_t)(v34 >> 17) & 1;
                    *(ptr_u *)local_50 = local_68;
                    *(ptr_u *)&local_50[8] = (void *)sub_143024370;
                    *(ptr_u *)&local_50[16] = (void *)sub_143024500;
                    *(ptr_u *)&local_50[24] = (void *)sub_140004380;
                    sub_1402e5b80(4, ((struct s_140007b80_0 *)(local_50)));
                }
            }
        }
    }
    sub_14113f620(0xb062b843, a2, ((struct s_1400016d0_33 *)(this->f0x20_64)));
    if ((uint8_t)sub_14182bb50(a2) != 0) {
        v36 = sub_14597cc70(this, a2);
    } else {
        v36 = sub_14164bd00(this, ((struct s_140083b20_1 *)(a2)));
    }
    return v36;
}
