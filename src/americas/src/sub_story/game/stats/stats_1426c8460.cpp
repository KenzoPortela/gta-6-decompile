#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/stats/stats_1426c8460.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/audio/audio_14003c8e0.h"
#include "americas/src/sub_story/game/audio/audio_14003eee0.h"
#include "americas/src/sub_story/game/peds/peds_1403d1eb0.h"
#include "americas/src/sub_story/game/stats/stats_1404e2c40.h"
#include "americas/src/sub_story/game/script/script_140886360.h"
#include "americas/src/sub_story/game/script/script_140886720.h"
#include "americas/src/sub_story/game/camera/camera_140b2e630.h"
#include "americas/src/sub_story/game/text/text_14189df40.h"
#include "americas/src/sub_story/game/control/control_1426b9210.h"
#include "americas/src/sub_story/game/audio/audio_1440b55a0.h"
#include "americas/src/sub_story/game/peds/peds_144e72170.h"
#include "americas/src/sub_story/game/task/ai_144ed25e0.h"
#include "americas/src/sub_story/game/task/ai_144efb270.h"
#include "americas/src/sub_story/game/peds/peds_144f68b80.h"
#include "americas/src/sub_story/game/text/text_144fc0620.h"
#include "americas/src/sub_story/game/task/ai_145245780.h"
#include "americas/src/sub_story/game/renderer/renderer_145403e20.h"

uint64_t class_14628bfd0::vf56(struct class_1463b7370 *a2, struct s_140886cc0_0 *a3, struct s_1400016d0_33 *a4)
{
    uint32_t v1, v5, v6, v7, v11, v12, v13, v16, v17, v19, v23, v24, v25, v28, v30, v32, v35, v36, v40,
        v42, v43;
    uint64_t v2, v8, v10, v20, v22, v33;
    struct s_1426c8460_33 *v3;
    struct s_1426c8460_32 *v4;
    struct s_1426c8460_45 *v9;
    uint8_t v14, v26;
    struct s_1426c8460_43 *v15;
    struct s_1426c8460_34 *v18;
    struct s_1426c8460_46 *v21;
    struct s_1426c8460_44 *v27;
    struct s_1426c8460_35 *v29;
    struct s_1426c8460_36 *v31;
    struct s_1426c8460_37 *v34;
    void *v37;
    struct s_1426c8460_38 *v38;
    struct s_1426c8460_39 *v39;
    struct s_1426c8460_40 *v41;

    v1 = this->f0x130_32;
    v2 = (uint64_t)v1 & 0x1ffff;
    if (v2 == 0x1ffff) {
        v3 = NULL;
    } else {
        v4 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v1 >> 17) & 0x1f) << 3))));
        if (v4 == NULL) {
            v3 = NULL;
        } else {
            v5 = v4->f0x30_32;
            v6 = *(uint32_u *)(v4->f0x28_64 + (v2 << 2));
            v3 = (struct s_1426c8460_33 *)((((v1 >> 22) ^ ((v6 >> 17) & 0x3ff)) | ((v6 & v5) ^ v5)) == 0 ? v4->f0x8_32 * (uint32_t)v2 + v4->f0x0_64 : 0);
        }
    }
    v7 = a2->f0x118_32;
    v8 = (uint64_t)v7 & 0x1ffff;
    if (v8 != 0x1ffff) {
        v9 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v7 >> 17) & 0x1f) << 3))));
        if (v9 == NULL) {
            v10 = 0;
        } else {
            v11 = v9->f0x30_32;
            v12 = *(uint32_u *)(v9->f0x28_64 + (v8 << 2));
            v10 = (((v7 >> 22) ^ ((v12 >> 17) & 0x3ff)) | ((v12 & v11) ^ v11)) == 0 ? v9->f0x8_32 * (uint32_t)v8 + v9->f0x0_64 : 0;
        }
    } else {
        v10 = 0;
    }
    if (v10 != (uint64_t)v3) {
        if (v3 == NULL) {
            v13 = 0x1ffff;
        } else {
            v14 = v3->f0x30_8;
            v15 = ((struct s_1400019e0_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)v14 << 3))));
            v16 = (uint32_t)(((uint64_t)v3 - v15->f0x0_64) / v15->f0x8_32) & 0x1ffff;
            v13 = (((uint32_t)v14 & 0x1f) << 17) | v16 | ((*(uint32_u *)(v15->f0x28_64 + ((uint64_t)v16 << 2)) << 5) & 0xffc00000);
        }
        a2->f0x118_32 = v13;
    }
    v17 = a2->f0x16c_32;
    a2->f0x16c_32 = v17 | 0x20;
    v18 = (struct s_1426c8460_34 *)sub_1404e2c40(this->f0xf4_32);
    v19 = a2->f0x130_32;
    v20 = (uint64_t)v19 & 0x1ffff;
    if (v20 != 0x1ffff) {
        v21 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v19 >> 17) & 0x1f) << 3))));
        if (v21 == NULL) {
            v22 = 0;
        } else {
            v23 = v21->f0x30_32;
            v24 = *(uint32_u *)(v21->f0x28_64 + (v20 << 2));
            v22 = (((v19 >> 22) ^ ((v24 >> 17) & 0x3ff)) | ((v24 & v23) ^ v23)) == 0 ? v21->f0x8_32 * (uint32_t)v20 + v21->f0x0_64 : 0;
        }
    } else {
        v22 = 0;
    }
    if (v22 != (uint64_t)v18) {
        if (v18 == NULL) {
            v25 = 0x1ffff;
        } else {
            v26 = v18->f0x30_8;
            v27 = ((struct s_1400019e0_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)v26 << 3))));
            v28 = (uint32_t)(((uint64_t)v18 - v27->f0x0_64) / v27->f0x8_32) & 0x1ffff;
            v25 = (((uint32_t)v26 & 0x1f) << 17) | v28 | ((*(uint32_u *)(v27->f0x28_64 + ((uint64_t)v28 << 2)) << 5) & 0xffc00000);
        }
        a2->f0x130_32 = v25;
    }
    v29 = (struct s_1426c8460_35 *)sub_145403e20(((struct class_14625ec90 *)(this)));
    if (v29 == NULL) {
        a2->f0x16c_32 = v17 | 0x60;
        a3->f0x0_32 = 1;
        a3->f0x8_32 = a3->f0x8_32 | 0x8002000;
    } else {
        v30 = v29->f0x9c_32;
        v31 = (struct s_1426c8460_36 *)sub_144fc0920(v30);
        if (v29->f0x30_8 != 3) {
            a2->f0x16c_32 = v17 | 0x60;
        } else if ((uint8_t)sub_144e72540(v30) == 0) {
            a2->f0x16c_32 = v17 | 0x60;
        } else if ((uint8_t)sub_144ed25e0(v30) == 0) {
            if (v31 != NULL) {
                if ((uint8_t)sub_1403d1eb0(v31->f0x14_32, ((void *)(v31->f0x18_64)), a4) != 0) {
                    if ((*(uint8_t *)(((char *)(sub_140b2fa30(0))) + 49) & 2) != 0) {
                        a2->f0x160_32 = 1;
                    }
                }
            }
        } else {
            a2->f0x16c_32 = v17 | 0x60;
        }
        a3->f0x0_32 = 1;
        a3->f0x8_32 = a3->f0x8_32 | 0x8002000;
        sub_140888210(a3, v29);
        v32 = this->f0x134_32;
        v33 = (uint64_t)v32 & 0x1ffff;
        if (v33 != 0x1ffff) {
            v34 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v32 >> 17) & 0x1f) << 3))));
            if (v34 != NULL) {
                v35 = *(uint32_u *)(v34->f0x28_64 + (v33 << 2));
                if (((v35 >> 17) & 0x3ff) == v32 >> 22) {
                    v36 = v34->f0x30_32;
                    if ((v35 & v36) == v36) {
                        v37 = (void *)v34->f0x0_64;
                        if (v37 != NULL) {
                            sub_140888210(a3, ((struct s_1400016d0_33 *)(((char *)(v37)) + (uint32_t)v33 * v34->f0x8_32)));
                        }
                    }
                }
            }
        }
        if (v31 != NULL) {
            v38 = (struct s_1426c8460_38 *)sub_1440b55a0(v31->f0x14_32, ((void *)(v31->f0x18_64)));
            if (v38 != NULL) {
                sub_14189df40(a3, v38->f0x1c_32);
                a2->f0xd4_32 = v38->f0x1c_32;
            }
        }
    }
    v39 = (struct s_1426c8460_39 *)sub_145245780(((struct class_14626b050 *)(this)));
    if (v39 == NULL) {
        return (uint64_t)v39;
    }
    v40 = v39->f0x9c_32;
    v41 = (struct s_1426c8460_40 *)sub_144f68b80(v40);
    if (v41 == NULL) {
        v42 = v40;
    } else {
        sub_14189df40(a3, v41->f0x5600_32);
        a2->f0xd4_32 = v41->f0x5600_32;
        v42 = v39->f0x9c_32;
    }
    v39 = (struct s_1426c8460_39 *)sub_144efb270(v42);
    if (v39 != NULL) {
        sub_14189df40(a3, *(uint32_u *)(((char *)((void *)v39)) + 316));
        v43 = *(uint32_u *)(((char *)((void *)v39)) + 316);
        a2->f0xd4_32 = v43;
        v39 = (struct s_1426c8460_39 *)(uint64_t)v43;
    }
    return (uint64_t)v39;
}
