#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_142cdc860.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/network/network_140007980.h"
#include "americas/src/sub_story/game/peds/peds_14004c030.h"
#include "americas/src/sub_story/game/task/ai_1401d5fa0.h"
#include "americas/src/sub_story/game/peds/peds_14020c490.h"
#include "americas/src/sub_story/game/audio/audio_140668d50.h"
#include "americas/src/sub_story/game/streaming/streaming_140e4d0b0.h"
#include "americas/src/sub_story/game/renderer/renderer_141187270.h"
#include "americas/src/sub_story/game/peds/peds_1416fb7d0.h"
#include "americas/src/sub_story/game/task/ai_142025480.h"
#include "americas/src/sub_story/game/peds/peds_142cdc7e0.h"
#include "americas/src/sub_story/game/streaming/streaming_14469abf0.h"
#include "americas/src/sub_story/game/camera/camera_144dd7160.h"
#include "americas/src/sub_story/game/peds/peds_144e6d7e0.h"
#include "americas/src/sub_story/game/task/ai_144f9fd70.h"
#include "americas/src/sub_story/game/task/ai_1452247f0.h"
#include "americas/src/sub_story/game/renderer/renderer_145302dc0.h"
#include "americas/src/sub_story/game/task/ai_145311e80.h"

uint64_t class_14634e9a0::vf20(struct s_142cdc860_1 *a2)
{
    struct class_14634e9a0 *self = this;
    struct s_142cdc860_32 *v1;
    uint64_t v2, v3, v4, v5, v8, v28, v29, v30, v33, v40, v45;
    bool v6;
    uint32_t v7, v12, v20, v21, v25, v31, v32, v34, v35, v36, v39, v42, v43;
    void *v9, *v10, *v11, *v15, *v16, *v17, *v22, *v23, *v24, *v26, *v27, *v38, *v44;
    uint8_t v13;
    int32_t v14;
    struct s_142cdc860_33 *v18;
    struct s_142cdc860_34 *v19;
    struct s_142cdc860_35 *v37;
    struct s_142cdc860_36 *v41;
    uint8_t local_8d[5];
    uint8_t local_88[44];

    sub_145224aa0(((struct s_1400ff690_0 *)(local_88)), ((struct s_1400016d0_33 *)(sub_144e6ea20(((struct s_14004dc20_0 *)(a2)), self->f0x20_32))));
    if ((uint8_t)sub_145311e80(((struct s_1401013c0_1 *)(local_88))) != 0) {
        v1 = ((struct class_146628a10 *)(*(ptr_u *)&g_14ab56668));
        v2 = v1->f0x20_64;
        for (;;) {
            if ((uint32_t)v2 == 0x1fffe) break;
            v3 = (uint64_t)(uint32_t)v2 << 2;
            v4 = (*(uint32_u *)(v1->f0x28_64 + v3) & 0x1ffff) | (v2 & 0xffffffff00000000);
            v5 = atomic_cas64((uint64_t)&v1->f0x20_64, v2, v4);
            v6 = v2 == v5;
            if (v2 == v5) {
                v7 = atomic_add32((uint64_t)&v1->f0x10_32, 1);
                v8 = v1->f0x28_64 + v3;
                *(uint32_u *)v8 = *(uint32_u *)v8 | v1->f0x30_32;
                v9 = (void *)v1->f0x0_64;
                if (v9 == NULL) break;
                v10 = ((char *)(v9)) + v1->f0x8_32 * (uint32_t)v2;
                if (v1->f0x18_64 != 0) {
                    sub_14004c030(v1, v10);
                }
                ((struct class_14665f830 *)((struct class_14665f830 *)v10))->ctor(((struct s_1401013c0_1 *)(local_88)), -1.0f);
                sub_1416fcb80(((struct class_14665f830 *)(v10)), 3);
                sub_141189f40(((struct class_14665f830 *)(v10)), self->f0x24_32);
                if (self->f0x28_32 != 0) {
                    *(uint128_u *)(((char *)(v10)) + 976) = *(uint128_u *)&self->f0x28_32;
                    *(uint64_u *)(((char *)(v10)) + 992) = self->f0x38_64;
                    *(uint32_u *)(((char *)(v10)) + 1000) = self->f0x40_32;
                    *(uint128_u *)(((char *)(v10)) + 1004) = *(uint128_u *)(((char *)((void *)self)) + 68);
                    *(uint64_u *)(((char *)(v10)) + 1020) = self->f0x54_64;
                }
                v11 = ((char *)(v10)) + 832;
                v12 = *(uint32_u *)v11;
                v13 = self->f0x66_8;
                if ((uint8_t)!((v12 >> 14) & 1) != v13) {
                    *(uint32_u *)v11 = ((uint32_t)(v13 ^ 1) << 14) | (v12 & 0xffffbfff);
                }
                v14 = (uint32_t)sub_140e4d270(self->f0x5c_32, self->f0x60_32);
                if (v14 >= 1) {
                    *(uint32_u *)(((char *)(v10)) + 1140) = v14;
                }
                if (self->f0x6b_8 == 1) {
                    v15 = ((char *)(v10)) + 854;
                    *(uint8_t *)v15 = *(uint8_t *)v15 | 0x10;
                }
                if (self->f0x6e_8 == 1) {
                    v16 = ((char *)(v10)) + 848;
                    *(uint8_t *)v16 = *(uint8_t *)v16 | 4;
                }
                if (self->f0x6f_8 == 1) {
                    v17 = ((char *)(v10)) + 855;
                    *(uint8_t *)v17 = *(uint8_t *)v17 | 4;
                }
                v18 = (struct s_142cdc860_33 *)a2->f0x108_64;
                v19 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abb6918));
                v20 = v18->f0x0_32 & 0x1ffff;
                v21 = v19->f0x8_32;
                v22 = (void *)v19->f0x0_64;
                v23 = (void *)v19->f0x28_64;
                *(uint32_u *)&local_8d[1] = v19->f0x30_32;
                v24 = ((char *)(v22)) + v20 * v21;
                if (sub_144dd7510(*(uint32_u *)(((char *)(v24)) + 156)) == 0) {
                    v25 = *(uint32_u *)&local_88[40];
                    *(uint8_t *)local_8d = 0;
                    if ((uint8_t)sub_142025480(*(uint32_u *)(((char *)(v24)) + 160), *(uint32_u *)(((char *)(v24)) + 164), v25, local_8d) != 0 && *(uint8_t *)local_8d == 1) {
                        v26 = ((char *)(v10)) + 853;
                        *(uint8_t *)v26 = *(uint8_t *)v26 | 8;
                    }
                }
                v27 = ((char *)(v10)) + 848;
                v28 = *(uint64_u *)v27;
                v29 = v28 | 0x200000000080;
                *(uint64_u *)v27 = v29;
                if (self->f0x68_8 != 1) {
                    if (self->f0x69_8 != 1) {
                        v30 = 0x204000000080;
                        v29 = v28 | v30;
                        *(uint64_u *)v27 = v29;
                    } else {
                        v31 = *(uint32_u *)v11;
                        if (!((v31 >> 16) & 1)) {
                            *(uint32_u *)v11 = v31 | 0x10000;
                        }
                    }
                } else {
                    v32 = *(uint32_u *)v11;
                    if ((~v32 & 0x810000) != 0) {
                        *(uint32_u *)v11 = v32 | 0x810000;
                    }
                    v33 = 0x2200000020080;
                    v29 = v28 | v33;
                    *(uint64_u *)v27 = v29;
                }
                if (self->f0x64_8 == 1) {
                    v29 = v29 | 0x1000000;
                    *(uint64_u *)v27 = v29;
                }
                if (self->f0x65_8 == 1) {
                    v29 = v29 | 0x400000000;
                    *(uint64_u *)v27 = v29;
                }
                if (self->f0x6d_8 == 1) {
                    v34 = v18->f0x0_32;
                    if (v34 != 0x1ffff) {
                        v35 = v34 & 0x1ffff;
                        v36 = *(uint32_u *)(((char *)(v23)) + ((uint64_t)v35 << 2));
                        if ((~v36 & *(uint32_u *)&local_8d[1]) == 0) {
                            if (((v22 == NULL) | ((v36 & 0x7fe0000) != (v34 & 0xfffe0000))) == 0) {
                                v37 = (struct s_142cdc860_35 *)sub_144fa1860(*(uint32_u *)(((char *)(v22)) + v21 * v35 + 156));
                                if (v37 != NULL) {
                                    v37->f0x1580_8 = v37->f0x1580_8 | 0x80;
                                }
                            }
                        }
                    }
                }
                if (self->f0x6c_8 == 1) {
                    v29 = v29 | 0x20;
                    *(uint64_u *)v27 = v29;
                }
                if (self->f0x67_8 == 1) {
                    v29 = v29 | 0x800000;
                    *(uint64_u *)v27 = v29;
                }
                if (self->f0x6a_8 == 1) {
                    v29 = v29 | 0x100000;
                    *(uint64_u *)v27 = v29;
                }
                if (self->f0x72_8 == 1) {
                    *(uint64_u *)v27 = v29 | 0x100000000000;
                }
                if (self->f0x70_8 == 1) {
                    sub_14469abf0(((struct class_14665f830 *)(v10)));
                    v18 = (struct s_142cdc860_33 *)a2->f0x108_64;
                }
                if ((v18->f0xf81_8 & 4) != 0) {
                    v38 = ((char *)(v10)) + 851;
                    *(uint8_t *)v38 = *(uint8_t *)v38 | 0x20;
                }
                v39 = v18->f0xf18_32;
                v40 = (uint64_t)v39 & 0x1ffff;
                if (v40 != 0x1ffff) {
                    v41 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v39 >> 17) & 0x1f) << 3))));
                    if (v41 != NULL) {
                        v42 = v41->f0x30_32;
                        v43 = *(uint32_u *)(v41->f0x28_64 + (v40 << 2));
                        v44 = (void *)((((v39 >> 22) ^ ((v43 >> 17) & 0x3ff)) | ((v43 & v42) ^ v42)) == 0 ? v41->f0x8_32 * (uint32_t)v40 + v41->f0x0_64 : 0);
                        if (v44 != NULL && self->f0x71_8 != 0) {
                            sub_145302dc0(((char *)(v10)) + 600, ((struct s_1400016d0_33 *)(v44)));
                        }
                    }
                }
                if (a2->f0x110_8 != 0) {
                    return (uint64_t)v10;
                }
                v45 = a2->f0x108_64 + 4824;
                *(uint64_u *)v45 = *(uint64_u *)v45 | 0x1000000;
                return (uint64_t)v10;
            }
            v2 = v6 ? v2 : v5;
        }
        __trap("bp");
    }
    return 0;
}
