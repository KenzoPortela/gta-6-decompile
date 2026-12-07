#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/camera/camera_1436b8030.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/network/network_140007980.h"
#include "americas/src/sub_story/game/audio/audio_14003c8e0.h"
#include "americas/src/sub_story/game/peds/peds_14004c030.h"
#include "americas/src/sub_story/game/task/ai_140188d30.h"
#include "americas/src/sub_story/game/peds/peds_14020c490.h"
#include "americas/src/sub_story/game/task/ai_1403b4de0.h"
#include "americas/src/sub_story/game/camera/camera_1410bee90.h"
#include "americas/src/sub_story/game/task/ai_14152e0c0.h"
#include "americas/src/sub_story/game/streaming/streaming_14194a1d0.h"
#include "americas/src/sub_story/game/streaming/streaming_142fec420.h"
#include "americas/src/sub_story/game/camera/camera_143694bc0.h"
#include "americas/src/sub_story/game/renderer/renderer_1452dfc40.h"
#include "americas/src/sub_story/game/peds/peds_14546b690.h"
#include "americas/src/sub_story/game/audio/audio_1458f2860.h"

int8_t class_1464a6000::vf24(struct s_1400016d0_33 *a2)
{
    uint32_t v1, v3, v4, v5, v14, v24, v30, v31, v32, v34, v36;
    struct s_1436b8030_32 *v2;
    struct s_1436b8030_33 *v6;
    uint64_t v7, v9, v10, v11, v12, v15, v19, v20, v21, v22, v25, v28, v33, v35, v37;
    uint8_t v8, v39;
    bool v13, v23, v38;
    void *v16, *v17, *v26, *v27;
    struct s_1436b8030_34 *v18;
    struct s_1436b8030_35 *v29;

    v1 = this->f0x58_32;
    v2 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v1 >> 17) & 0x1f) << 3))));
    v3 = v1 & 0x1ffff;
    v4 = v2->f0x30_32;
    v5 = *(uint32_u *)(v2->f0x28_64 + ((uint64_t)v3 << 2));
    v6 = ((struct class_146628a10 *)(*(ptr_u *)&g_1499a9fe0));
    v7 = (((v1 >> 22) ^ ((v5 >> 17) & 0x3ff)) | ((v5 & v4) ^ v4)) == 0 ? v3 * v2->f0x8_32 + v2->f0x0_64 : 0;
    v8 = *(uint8_t *)(v7 + 48);
    v9 = v6->f0x20_64;
    for (;;) {
        if ((uint32_t)v9 == 0x1fffe) break;
        v10 = (uint64_t)(uint32_t)v9 << 2;
        v11 = (*(uint32_u *)(v6->f0x28_64 + v10) & 0x1ffff) | (v9 & 0xffffffff00000000);
        v12 = atomic_cas64((uint64_t)&v6->f0x20_64, v9, v11);
        v13 = v9 == v12;
        if (v9 == v12) {
            v14 = atomic_add32((uint64_t)&v6->f0x10_32, 1);
            v15 = v6->f0x28_64 + v10;
            *(uint32_u *)v15 = *(uint32_u *)v15 | v6->f0x30_32;
            v16 = (void *)v6->f0x0_64;
            if (v16 == NULL) break;
            v17 = ((char *)(v16)) + v6->f0x8_32 * (uint32_t)v9;
            if (v6->f0x18_64 != 0) {
                sub_14004c030(v6, v17);
            }
            ((struct class_1463b4f30 *)((struct class_1463b4f30 *)v17))->ctor_3(a2, ((struct s_1400016d0_33 *)(((uint32_t)28 >> ((uint32_t)v8 & 0x1f)) & 1 ? v7 : 0)));
            v18 = ((struct class_146628a10 *)(*(ptr_u *)&g_14ab56668));
            v19 = v18->f0x20_64;
            for (;;) {
                if ((uint32_t)v19 == 0x1fffe) break;
                v20 = (uint64_t)(uint32_t)v19 << 2;
                v21 = (*(uint32_u *)(v18->f0x28_64 + v20) & 0x1ffff) | (v19 & 0xffffffff00000000);
                v22 = atomic_cas64((uint64_t)&v18->f0x20_64, v19, v21);
                v23 = v19 == v22;
                if (v19 == v22) {
                    v24 = atomic_add32((uint64_t)&v18->f0x10_32, 1);
                    v25 = v18->f0x28_64 + v20;
                    *(uint32_u *)v25 = *(uint32_u *)v25 | v18->f0x30_32;
                    v26 = (void *)v18->f0x0_64;
                    if (v26 == NULL) break;
                    v27 = ((char *)(v26)) + v18->f0x8_32 * (uint32_t)v19;
                    if (v18->f0x18_64 != 0) {
                        sub_14004c030(v18, v27);
                    }
                    ((struct class_1463b0070 *)((struct class_1463b0070 *)v27))->ctor(8200, ((struct class_1463b5c60 *)(v17)));
                    v28 = this->f0x988_64;
                    if (v28 == 0) {
                        sub_1458f2860(((struct s_1404f4ef0_43 *)(v27)));
                        v29 = ((struct class_146628a10 *)(*(ptr_u *)&g_14ab56668));
                        v30 = ((uint64_t)v27 - v29->f0x0_64) / v29->f0x8_32;
                        v31 = (*(uint32_u *)(v29->f0x28_64 + ((uint64_t)v30 << 2)) & 0xfffe0000) | v30;
                        v32 = v31 < 0xfffe0000 ? v31 + 0x20000 : (v30 & 0x1ffff) | 0x20000;
                        v33 = v29->f0x20_64;
                        v34 = atomic_add32((uint64_t)&v29->f0x10_32, 0xffffffff);
                        v35 = v32 & 0x1ffff;
                        v36 = v32 & 0xfffe0000;
                        for (;;) {
                            *(uint32_u *)(v29->f0x28_64 + (v35 << 2)) = ((uint32_t)v33 & 0x1ffff) | v36;
                            v37 = atomic_cas64((uint64_t)&v29->f0x20_64, v33, (v33 & 0xffffffff00000000) + v35 + 0x100000000);
                            v38 = v33 == v37;
                            if (v33 != v37) {
                                v33 = v38 ? v33 : v37;
                            } else {
                                break;
                            }
                        }
                        if (v29->f0x18_64 != 0) {
                            sub_140189080(v29, v27);
                        }
                        v39 = 0;
                    } else {
                        sub_14194ab90(((struct class_1463b5c60 *)(v17)), v28);
                        sub_1452dfc40(((char *)((void *)this)) + 144, ((struct class_1463ca1c0 *)(v27)));
                        v39 = 1;
                    }
                    return v39;
                }
                v19 = v23 ? v19 : v22;
            }
            __trap("bp");
        }
        v9 = v13 ? v9 : v12;
    }
    __trap("bp");
}
