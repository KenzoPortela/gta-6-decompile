#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/camera/camera_140be08f0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/scene/scene_1400042c0.h"
#include "americas/src/sub_story/game/network/network_140004550.h"
#include "americas/src/sub_story/game/audio/audio_14000ae60.h"
#include "americas/src/sub_story/game/audio/audio_14003c8e0.h"
#include "americas/src/sub_story/game/streaming/streaming_14031ef90.h"
#include "americas/src/sub_story/game/control/control_14044f1f0.h"
#include "americas/src/sub_story/game/camera/camera_140531240.h"
#include "americas/src/sub_story/game/camera/camera_140808f30.h"
#include "americas/src/sub_story/game/renderer/renderer_1415adb50.h"
#include "americas/src/sub_story/game/network/network_14187deb0.h"
#include "americas/src/sub_story/game/camera/camera_144161180.h"
#include "americas/src/sub_story/game/camera/camera_144164f20.h"
#include "americas/src/sub_story/game/camera/camera_144c61980.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/task/ai_145073c10.h"
#include "americas/src/sub_story/game/task/ai_1450cb0e0.h"
#include "americas/src/sub_story/game/peds/peds_14546b690.h"
#include "americas/src/sub_story/game/renderer/fireVolumes.h"

int8_t class_1465add40::vf11()
{
    struct s_140be08f0_32 *v1;
    struct s_140be08f0_33 *v2, *v13;
    v256_t v3, v14, v43;
    uint32_t v4, v6, v11, v18, v22, v34, v37, v38, v41, v42;
    struct s_140be08f0_34 *v5, *v7;
    uint64_t v8, v12, v26, v39;
    uint8_t v9, v24, v35;
    void *v10, *v15, *v21, *v25, *v31;
    struct s_140be08f0_35 *v16, *v17, *v19;
    struct s_1450cb0e0_0 *v20;
    int32_t v23, v28, v30;
    struct s_140be08f0_36 *v27;
    struct s_1415adb50_0 *v29;
    int64_t v32;
    struct s_140be08f0_38 *v33;
    struct s_140be08f0_39 *v36;
    struct s_140be08f0_41 *v40;
    uint64_t local_140;
    uint8_t local_138[64];
    uint8_t local_88[64];

    sub_14546b690(((char *)((void *)this)) + 560, ((struct s_1400016d0_33 *)(sub_1441656b0(((void *)(this->f0x278_64)), this->f0x280_32, this->f0x2b0_64))));
    v1 = (struct s_140be08f0_32 *)this->f0x230_64;
    if (v1 != NULL) {
        v2 = (struct s_140be08f0_33 *)this->f0x318_64;
        if (v2 != NULL && this->f0x2b0_64 == v2->f0xf0_64) {
            sub_144c62ba0(((struct class_1466feb10 *)(v2)), local_138, 0);
            v3 = *(v256_u *)local_138;
            *(v256_u *)(((char *)((void *)v1)) + 768) = *(v256_u *)&local_138[32];
            *(v256_u *)(((char *)((void *)v1)) + 736) = v3;
        }
    }
    v4 = this->f0x294_32;
    if (v4 != 0) {
        v5 = (struct s_140be08f0_34 *)this->f0x298_64;
        local_140 = (uint64_t)v1;
        v6 = v4;
        v7 = v5;
        do {
            v8 = v5->f0x0_64;
            v9 = v5->f0x8_8;
            if (v9 != 1) {
                if (v9 != 0) goto continue_b33;
                v10 = (void *)this->f0x278_64;
                v11 = this->f0x280_32;
                v12 = ((uint64_t)(sub_1441656b0(v10, v11, v8)));
                if (v12 != 0) {
                    v13 = (struct s_140be08f0_33 *)this->f0x318_64;
                    v1 = (struct s_140be08f0_32 *)local_140;
                    if (v13 == NULL) goto continue_b33;
                    sub_144c62ba0(((struct class_1466feb10 *)(v13)), local_138, 0);
                    v14 = *(v256_u *)local_138;
                    *(v256_u *)(v12 + 768) = *(v256_u *)&local_138[32];
                    *(v256_u *)(v12 + 736) = v14;
                    v6 = this->f0x294_32;
                    goto continue_b33;
                }
                if (v11 != 0) {
                    v15 = ((char *)(v10)) + ((v8 % v11) << 3);
                    v16 = ((struct s_140be08f0_35 *)(*(ptr_u *)v15));
                    if (v16 != NULL) {
                        if (v8 == v16->f0x0_64) {
                            v1 = (struct s_140be08f0_32 *)local_140;
                            goto L_b29;
                        }
                        v1 = (struct s_140be08f0_32 *)local_140;
                        for (;;) {
                            v17 = (struct s_140be08f0_35 *)v16->f0x10_64;
                            if (v17 == NULL) goto L_b32;
                            if (v8 == v17->f0x0_64) {
                                v15 = ((char *)((void *)v16)) + 16;
                                v16 = v17;
                                goto L_b29;
                            }
                            v16 = v17;
                        }
                    }
                }
                v1 = (struct s_140be08f0_32 *)local_140;
                goto L_b32;
            }
            if (this->f0x25e_8 == 0 && this->f0x258_32 != 3) goto continue_b33;
            v18 = this->f0x280_32;
            if (v18 != 0) {
                v15 = (void *)(this->f0x278_64 + ((v8 % v18) << 3));
                v16 = ((struct s_140be08f0_35 *)(*(ptr_u *)v15));
                if (v16 == NULL) goto L_b32;
                if (v8 != v16->f0x0_64) {
                    for (;;) {
                        v19 = (struct s_140be08f0_35 *)v16->f0x10_64;
                        if (v19 == NULL) goto L_b32;
                        if (v8 == v19->f0x0_64) {
                            v15 = ((char *)((void *)v16)) + 16;
                            v16 = v19;
                            break;
                        }
                        v16 = v19;
                    }
                }
            L_b29:
                *(uint64_u *)v15 = v16->f0x10_64;
                v20 = (struct s_1450cb0e0_0 *)v16->f0x8_64;
                if (v20 != NULL) {
                    sub_1450cb0e0(v20, ((char *)((void *)v16)) + 8);
                }
                ((void (*)(FD_ANYARGS))sub_144d9c130)(v16, 24);
                this->f0x288_32 = this->f0x288_32 - 1;
                v6 = this->f0x294_32;
                v7 = (struct s_140be08f0_34 *)this->f0x298_64;
            }
        L_b32:
            v21 = ((char *)((void *)v5)) + 16;
            memmove(v5, v21, ((uint64_t)(((char *)((void *)v7)) + ((uint64_t)v6 << 4) - (uint64_t)v21)));
            v22 = this->f0x294_32 - 1;
            this->f0x294_32 = v22;
            v6 = v22;
            v5 = ((struct s_140004550_1 *)(((char *)((void *)v5)) - 16));
        continue_b33:
            v7 = (struct s_140be08f0_34 *)this->f0x298_64;
            v5 = ((struct s_140004550_1 *)(((char *)((void *)v5)) + 16));
        } while ((uint64_t)v5 != ((uint64_t)v6 << 4) + (uint64_t)v7);
    }
    sub_140809010(((struct class_1465ad8c0 *)(local_138)));
    v23 = this->f0x280_32;
    if (v23 < 1) {
        v24 = 0;
    } else {
        v25 = (void *)this->f0x278_64;
        v26 = 0;
        for (;;) {
            v27 = ((struct s_140be08f0_36 *)(*(ptr_u *)(((char *)(v25)) + (v26 << 3))));
            if (v27 != NULL) break;
            v26 = v26 + 1;
            if ((uint64_t)v23 == v26) {
                v24 = 0;
                goto L_b49;
            }
        }
        v28 = v23;
        v24 = 0;
        do {
            v29 = (struct s_1415adb50_0 *)v27->f0x8_64;
            if ((((void *)v29 == v1) | (v29 == NULL)) == 0) {
                sub_1415adb50(v29);
                sub_14187deb0(v29, ((struct class_1465ad8c0 *)(local_138)));
                v28 = this->f0x280_32;
                v24 = 1;
            }
            v27 = (struct s_140be08f0_36 *)v27->f0x10_64;
            if (v27 != NULL) continue;
            v30 = v26 + 1;
            if (v30 >= v28) continue;
            v31 = (void *)this->f0x278_64;
            v32 = (int64_t)v30 + 1;
            for (;;) {
                v27 = ((struct s_140be08f0_36 *)(*(ptr_u *)(((char *)(v31)) + (v32 << 3) - 8)));
                if (v27 != NULL) break;
                if (v32 < v28) {
                    v32 = v32 + 1;
                } else {
                    break;
                }
            }
            v26 = v32 - 1;
        } while (v27 != NULL);
    }
L_b49:
    if (v1 == NULL) {
        if (((v24 | (this->f0x258_32 == 3)) & 1) == 0) {
            this->vt->vf5(this, 0, 0);
        }
    } else {
        if ((this->f0x2ac_8 & 1) != 0) {
            v1->f0x474_f32 = v1->f0x474_f32 + *(float_u *)((*(uint8_t *)(this->f0x270_64 + 24) != 0 ? (uint64_t)&g_14abbef40 : (uint64_t)&g_14ab5d010) + 12);
            if ((v1->f0x49c_8 & 8) != 0 && v1->f0x388_64 != 0) {
                v33 = (struct s_140be08f0_38 *)((void * (*)(FD_ANYARGS))sub_144164a10)(64);
                if (v33 == NULL) {
                    v34 = 0x1ffff;
                } else {
                    v35 = v33->f0x30_8;
                    v36 = ((struct s_1400019e0_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)v35 << 3))));
                    v37 = (uint32_t)(((uint64_t)v33 - v36->f0x0_64) / v36->f0x8_32) & 0x1ffff;
                    v34 = (((uint32_t)v35 & 0x1f) << 17) | v37 | ((*(uint32_u *)(v36->f0x28_64 + ((uint64_t)v37 << 2)) << 5) & 0xffc00000);
                }
                this->f0x2b8_32 = v34;
            }
            v38 = this->f0x2b8_32;
            v39 = (uint64_t)v38 & 0x1ffff;
            if (v39 != 0x1ffff) {
                v40 = ((struct s_14000b5b0_33 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v38 >> 17) & 0x1f) << 3))));
                if (v40 != NULL) {
                    v41 = *(uint32_u *)(v40->f0x28_64 + (v39 << 2));
                    if (((v41 >> 17) & 0x3ff) == v38 >> 22) {
                        v42 = v40->f0x30_32;
                        if ((v41 & v42) == v42 && v40->f0x0_64 != 0) {
                            *(uint64_u *)local_88 = 0x3f800000;
                            *(uint64_u *)&local_88[8] = 0;
                            *(uint64_u *)&local_88[16] = 0x3f80000000000000;
                            *(uint64_u *)&local_88[24] = 0;
                            *(uint64_u *)&local_88[32] = 0;
                            *(uint64_u *)&local_88[40] = 0x3f800000;
                            *(uint128_t *)&local_88[48] = 0;
                            sub_1441656f0(this, local_88);
                            v43 = *(v256_u *)local_88;
                            *(v256_u *)(((char *)((void *)v1)) + 768) = *(v256_u *)&local_88[32];
                            *(v256_u *)(((char *)((void *)v1)) + 736) = v43;
                        }
                    }
                }
            }
        }
        sub_1415adb50(((struct s_14031ef90_34 *)(v1)));
        if (*(uint8_t *)(((char *)(sub_145073c10())) + 3064) == 1) {
            sub_145bcd910(((struct s_145bcd910_0 *)(sub_145073c10())));
        }
        this->f0x314_8 = this->f0x314_8 & 0xfb;
    }
    return v1 != NULL;
}
