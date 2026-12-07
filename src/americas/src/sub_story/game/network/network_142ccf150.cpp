#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_142ccf150.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/network/network_140007980.h"
#include "americas/src/sub_story/game/peds/peds_14004c030.h"
#include "americas/src/sub_story/game/peds/peds_14020c490.h"
#include "americas/src/sub_story/game/camera/camera_1404933f0.h"
#include "americas/src/sub_story/game/audio/audio_140668d50.h"
#include "americas/src/sub_story/game/peds/peds_140f4a1b0.h"
#include "americas/src/sub_story/game/renderer/renderer_141187270.h"
#include "americas/src/sub_story/game/peds/peds_1416fb7d0.h"
#include "americas/src/sub_story/game/task/ai_142025480.h"
#include "americas/src/sub_story/game/network/network_142ccf0c0.h"
#include "americas/src/sub_story/game/peds/peds_144e6d7e0.h"
#include "americas/src/sub_story/game/task/ai_144f200a0.h"
#include "americas/src/sub_story/game/task/ai_1452247f0.h"
#include "americas/src/sub_story/game/network/network_1452a8db0.h"
#include "americas/src/sub_story/game/renderer/renderer_145302dc0.h"
#include "americas/src/sub_story/game/task/ai_145311e80.h"

uint64_t class_14634e140::vf20(struct s_142ccf150_1 *a2)
{
    struct class_14634e140 *self = this;
    uint32_t v1, v3, v4, v14, v18, v19, v21, v27, v30, v33, v36, v37, v41;
    struct s_142ccf150_33 *v2;
    void *v5, *v8, *v16, *v17, *v23, *v26, *v29, *v38, *v39, *v40;
    uint64_t v6, v9, v10, v11, v12, v15, v24, v25, v28, v31, v34;
    struct s_142ccf150_34 *v7;
    bool v13;
    struct s_140493a30_0 *v20;
    struct s_142ccf150_35 *v22;
    struct s_142ccf150_32 *v32;
    struct s_142ccf150_36 *v35;
    uint8_t local_79;
    uint8_t local_78[44];

    v1 = *(uint32_u *)a2->f0x108_64;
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
    v6 = v3 * v2->f0x8_32;
    sub_145224aa0(((struct s_1400ff690_0 *)(local_78)), ((struct s_1400016d0_33 *)(sub_144e6ea20(((struct s_14004dc20_0 *)(a2)), self->f0x20_32))));
    if ((uint8_t)sub_145311e80(((struct s_1401013c0_1 *)(local_78))) == 0) {
        return 0;
    }
    v7 = ((struct class_146628a10 *)(*(ptr_u *)&g_14ab56668));
    v8 = ((char *)(v5)) + v6;
    v9 = v7->f0x20_64;
    for (;;) {
        if ((uint32_t)v9 == 0x1fffe) break;
        v10 = (uint64_t)(uint32_t)v9 << 2;
        v11 = (*(uint32_u *)(v7->f0x28_64 + v10) & 0x1ffff) | (v9 & 0xffffffff00000000);
        v12 = atomic_cas64((uint64_t)&v7->f0x20_64, v9, v11);
        v13 = v9 == v12;
        if (v9 == v12) {
            v14 = atomic_add32((uint64_t)&v7->f0x10_32, 1);
            v15 = v7->f0x28_64 + v10;
            *(uint32_u *)v15 = *(uint32_u *)v15 | v7->f0x30_32;
            v16 = (void *)v7->f0x0_64;
            if (v16 == NULL) break;
            v17 = ((char *)(v16)) + v7->f0x8_32 * (uint32_t)v9;
            if (v7->f0x18_64 != 0) {
                sub_14004c030(v7, v17);
            }
            ((struct class_14665f830 *)((struct class_14665f830 *)v17))->ctor(((struct s_1401013c0_1 *)(local_78)), -1.0f);
            v18 = self->f0x24_32;
            v19 = v18 != 20 ? v18 : 4;
            if (self->f0x28_32 != 0) {
                *(uint128_u *)(((char *)(v17)) + 976) = *(uint128_u *)&self->f0x28_32;
                *(uint64_u *)(((char *)(v17)) + 992) = self->f0x38_64;
                *(uint32_u *)(((char *)(v17)) + 1000) = self->f0x40_32;
                *(uint128_u *)(((char *)(v17)) + 1004) = *(uint128_u *)(((char *)((void *)self)) + 68);
                *(uint64_u *)(((char *)(v17)) + 1020) = self->f0x54_64;
            }
            v20 = (struct s_140493a30_0 *)sub_144f200a0(*(uint32_u *)&local_78[40]);
            if (v20 == NULL) {
                v21 = v19;
            } else {
                v22 = (struct s_142ccf150_35 *)sub_1452a8db0(((struct s_1400016d0_33 *)(v8)), v20, 0);
                if (v22 == NULL) {
                    v21 = v19;
                } else if ((uint8_t)sub_140f4a770(v22->f0xaca8_8, v22->f0xb25c_32) == 0) {
                    v21 = v19;
                } else {
                    v21 = v22->f0xb258_32 == 3 ? 0 : v19;
                }
            }
            sub_141189f40(((struct class_14665f830 *)(v17)), v21);
            v23 = ((char *)(v17)) + 848;
            v24 = *(uint64_u *)v23;
            v25 = v24 | 0x200000000000;
            *(uint64_u *)v23 = v25;
            if (self->f0x67_8 == 1) {
                v26 = ((char *)(v17)) + 843;
                *(uint8_t *)v26 = *(uint8_t *)v26 | 1;
            }
            if (self->f0x64_8 == 1) {
                v25 = v24 | 0x200001000000;
                *(uint64_u *)v23 = v25;
            }
            if (self->f0x65_8 == 1) {
                v25 = v25 | 0x400000000;
                *(uint64_u *)v23 = v25;
            }
            if (self->f0x66_8 == 1) {
                v25 = v25 | 0x400000000000000;
                *(uint64_u *)v23 = v25;
            }
            if (self->f0x6a_8 == 1) {
                v25 = v25 | 0x100000000000;
                *(uint64_u *)v23 = v25;
            }
            v27 = *(uint32_u *)&local_78[40];
            local_79 = 0;
            if ((uint8_t)sub_142025480(*(uint32_u *)(((char *)(v8)) + 160), *(uint32_u *)(((char *)(v8)) + 164), v27, &local_79) != 0 && local_79 == 1) {
                *(uint64_u *)v23 = v25 | 0x80000000000;
            }
            if (self->f0x61_8 != 1) {
                if (self->f0x63_8 != 1) {
                    if (self->f0x62_8 == 1) {
                        v28 = 2;
                        sub_1416fcb80(((struct class_14665f830 *)(v17)), v28);
                    }
                } else {
                    v29 = ((char *)(v17)) + 832;
                    v30 = *(uint32_u *)v29;
                    if (!((v30 >> 19) & 1)) {
                        *(uint32_u *)v29 = v30 | 0x80000;
                    }
                    if (self->f0x62_8 == 1) {
                        *(uint32_u *)(((char *)(v17)) + 804) = 16;
                    }
                }
            } else {
                v31 = 3;
                sub_1416fcb80(((struct class_14665f830 *)(v17)), v31);
            }
            if (self->f0x60_8 == 1) {
                sub_141189ff0(((struct class_14665f830 *)(v17)), 1);
            }
            v32 = (struct s_142ccf150_32 *)a2->f0x108_64;
            v33 = v32->f0xf18_32;
            v34 = (uint64_t)v33 & 0x1ffff;
            if (v34 != 0x1ffff) {
                v35 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v33 >> 17) & 0x1f) << 3))));
                if (v35 != NULL) {
                    v36 = v35->f0x30_32;
                    v37 = *(uint32_u *)(v35->f0x28_64 + (v34 << 2));
                    v38 = (void *)((((v33 >> 22) ^ ((v37 >> 17) & 0x3ff)) | ((v37 & v36) ^ v36)) == 0 ? v35->f0x8_32 * (uint32_t)v34 + v35->f0x0_64 : 0);
                    if (v38 != NULL && self->f0x68_8 != 0) {
                        sub_145302dc0(((char *)(v17)) + 600, ((struct s_1400016d0_33 *)(v38)));
                        v32 = (struct s_142ccf150_32 *)a2->f0x108_64;
                    }
                }
            }
            if ((v32->f0xf81_8 & 4) != 0) {
                v39 = ((char *)(v17)) + 851;
                *(uint8_t *)v39 = *(uint8_t *)v39 | 0x20;
            }
            if (self->f0x69_8 == 1) {
                v40 = ((char *)(v17)) + 832;
                v41 = *(uint32_u *)v40;
                if (!((v41 >> 22) & 1)) {
                    *(uint32_u *)v40 = v41 | 0x400000;
                }
            }
            if (a2->f0x110_8 != 0) {
                return (uint64_t)v17;
            }
            v32->f0x12db_8 = v32->f0x12db_8 | 1;
            return (uint64_t)v17;
        }
        v9 = v13 ? v9 : v12;
    }
    __trap("bp");
}
