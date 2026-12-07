#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_141e49b40.h"
#include "americas/src/sub_story/game/audio/audio_1400095e0.h"
#include "americas/src/sub_story/game/physics/physics_1400f2190.h"
#include "americas/src/sub_story/game/audio/audio_1400f6200.h"
#include "americas/src/sub_story/game/frontend/frontend_1400fb5b0.h"
#include "americas/src/sub_story/game/streaming/streaming_1401bd1f0.h"
#include "americas/src/sub_story/game/renderer/renderer_1403c9020.h"
#include "americas/src/sub_story/game/vfx/vfx_14041bc50.h"
#include "americas/src/sub_story/game/scene/scene_14372ef40.h"
#include "americas/src/sub_story/game/scene/scene_143731140.h"
#include "americas/src/sub_story/game/scene/scene_14373ee90.h"
#include "americas/src/sub_story/game/scene/scene_14373ef00.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"
#include "americas/src/sub_story/game/stats/stats_144fc2180.h"

void sub_141e49b40(void)
{
    struct s_141e49b40_32 *v1;
    uint32_t v2, v4, v11, v12, v19, v20, v22, v28, v33, v34;
    uint64_t v3, v7, v9, v14, v15, v21, v24, v30, v31;
    struct s_141e49b40_33 *v5, *v35;
    void *v6, *v8, *v16, *v23, *v27;
    struct s_141e49b40_34 *v10;
    int32_t v13;
    struct s_141e49b40_35 *v17, *v18;
    struct s_141e49b40_36 *v25, *v26;
    struct s_141e49b40_37 *v29;
    struct s_141e49b40_38 *v32;
    uint64_t local_120;
    uint8_t local_118[12];
    uint8_t local_108[128];
    uint8_t local_88[64];

    if (*(uint64_u *)&g_148eff550 == 0) {
        return;
    }
    v1 = ((struct s_1400095e0_32 *)(*(ptr_u *)&g_14abcd238));
    sub_1401bd1f0(((struct s_140008d40_0 *)(local_88)), 0, 0);
    *(uint64_u *)&local_88[29] = 0;
    *(uint64_u *)&local_88[24] = 0;
    *(uint32_u *)&local_88[37] = 1;
    *(uint8_t *)&local_88[41] = 1;
    *(uint64_u *)&local_88[44] = 0;
    *(uint64_u *)&local_88[56] = 0;
    *(v256_u *)local_108 = v256(0, 0, 0, 0);
    *(v256_u *)&local_108[32] = v256(0, 0, 0, 0);
    *(v256_u *)&local_108[64] = v256(0, 0, 0, 0);
    *(v256_u *)&local_108[96] = v256(0, 0, 0, 0);
    *(uint64_u *)&local_88[16] = 0xffffffff000000e1;
    v2 = v1->f0x4_32 + 1;
    v3 = 0xffffffffffffff40;
    for (;;) {
        v4 = v2 - 1;
        if (v2 == 1) {
            v5 = ((struct s_14041bc50_35 *)(((char *)((void *)v1)) + 96));
            break;
        }
        v6 = (void *)v1->f0x8_64;
        v7 = v3 + 192;
        if (*(uint32_u *)(((char *)(v6)) + v3 + 336) == 225) {
            v5 = ((struct s_14041bc50_35 *)(((char *)(v6)) + v7));
            break;
        }
        v2 = v4;
        v3 = v7;
    }
    sub_1403c9020(((struct s_140008d40_0 *)(local_88)));
    if (v5->f0x94_32 == -1) {
        return;
    }
    v8 = ((char *)((void *)v5)) + 148;
    do {
        *(v256_u *)&local_108[96] = v256(0, 0, 0, 0);
        *(v256_u *)&local_108[64] = v256(0, 0, 0, 0);
        *(v256_u *)&local_108[32] = v256(0, 0, 0, 0);
        *(v256_u *)local_108 = v256(0, 0, 0, 0);
        if ((uint8_t)sub_14373ee90(local_108, v5) != 0) {
            ((__regs_t (*)(FD_ANYARGS))sub_144fc2180)(0, local_108,   &v9);
            v10 = ((struct s_1400fb5b0_0 *)(*(ptr_u *)&g_148eff550));
            v11 = v10->f0x8_32;
            if (v11 != 0) {
                v12 = v11;
            } else {
                v13 = (uint32_t)sub_1400f6200(10);
                v10->f0x8_32 = v13;
                v10->f0x0_64 = sub_144f97130(v13 < 0 ? 0xffffffffffffffff : (uint64_t)(uint32_t)v13 << 3);
                if (v13 != 0) {
                    v14 = 0;
                    do {
                        *(uint64_u *)(v10->f0x0_64 + (v14 << 3)) = 0;
                        v14 = v14 + 1;
                    } while ((uint32_t)v13 != v14);
                }
                v10->f0x17_8 = 1;
                v12 = v13;
            }
            local_120 = (uint64_t)v8;
            v15 = (uint32_t)v9 % v12;
            v16 = (void *)v10->f0x0_64;
            v17 = ((struct s_141e49b40_35 *)(*(ptr_u *)(((char *)(v16)) + (v15 << 3))));
            v18 = v17;
            while (v18 != NULL) {
                if ((uint32_t)v9 == v18->f0x0_32) goto L_b31;
                v18 = (struct s_141e49b40_35 *)v18->f0x28_64;
            }
            v19 = v10->f0x10_32 + 1;
            v10->f0x10_32 = v19;
            if (v19 == v12 && v10->f0x17_8 != 0) {
                v20 = (uint32_t)sub_1400f6200(v12);
                v21 = (uint64_t)v20 << 3;
                v16 = (void *)sub_144f97130((int32_t)v20 < 0 ? 0xffffffffffffffff : v21);
                memset(v16, 0, v21);
                v22 = v10->f0x8_32;
                v23 = (void *)v10->f0x0_64;
                if (v22 != 0) {
                    v24 = 0;
                    do {
                        v25 = ((struct s_141e49b40_36 *)(*(ptr_u *)(((char *)(v23)) + (v24 << 3))));
                        while (v25 != NULL) {
                            v26 = (struct s_141e49b40_36 *)v25->f0x28_64;
                            v27 = ((char *)(v16)) + ((uint64_t)(v25->f0x0_32 % v20) << 3);
                            v25->f0x28_64 = *(uint64_u *)v27;
                            *(ptr_u *)v27 = v25;
                            v25 = v26;
                        }
                        v24 = v24 + 1;
                    } while (v24 != v22);
                }
                v10->f0x8_32 = v20;
                if (v23 == NULL) {
                    v28 = v20;
                } else {
                    sub_144d9c130(((uint64_t)(v23)));
                    v28 = v10->f0x8_32;
                }
                v10->f0x0_64 = (uint64_t)v16;
                v15 = (uint32_t)v9 % v28;
                v17 = ((struct s_141e49b40_35 *)(*(ptr_u *)(((char *)(v16)) + (v15 << 3))));
            }
            v29 = (struct s_141e49b40_37 *)sub_144f97130(48);
            if (v29 != NULL) {
                v29->f0x0_32 = v9;
                *(v256_u *)&v29->f0x8_64 = v256(0, 0, 0, 0);
                ((struct class_1464ecba0 *)((struct class_1464ecba0 *)&v29->f0x8_64))->ctor();
                v29->f0x8_64 = (uint64_t)&g_1464ef070;
                v29->f0x24_32 = 0;
                v29->f0x28_64 = (uint64_t)v17;
                v16 = (void *)v10->f0x0_64;
            }
            v30 = v15 << 3;
            *(ptr_u *)(((char *)(v16)) + v30) = v29;
            v18 = ((struct s_141e49b40_35 *)(*(ptr_u *)(v10->f0x0_64 + v30)));
        L_b31:
            v31 = sub_1437312a0(((struct s_1400f2190_33 *)(*(uint64_u *)&g_14abcd240)), v5, ((char *)((void *)v18)) + 8);
            v8 = (void *)local_120;
            if ((uint8_t)v31 != 0) {
                ((struct class_1464eccb8 *)((struct class_1464eccb8 *)local_118))->ctor();
                VCALL(&v18->f0x8_64, 2)(((char *)((void *)v18)) + 8, local_118);
                v18->f0x20_32 = *(uint32_u *)&local_118[8];
            }
        }
        v32 = ((struct s_1400095e0_32 *)(*(ptr_u *)&g_14abcd238));
        v33 = v32->f0x4_32;
        v34 = *(uint32_u *)v8 + 1;
        for (;;) {
            if (v34 >= v33) {
                v5 = ((struct s_14041bc50_35 *)(((char *)((void *)v32)) + 96));
                break;
            }
            v35 = (struct s_141e49b40_33 *)(v32->f0x8_64 + (uint64_t)v34 * 192);
            if (v35->f0x90_32 == v5->f0x90_32) {
                v5 = v35;
                break;
            }
            v34 = v34 + 1;
        }
        v8 = ((char *)((void *)v5)) + 148;
    } while (v5->f0x94_32 != -1);
    return;
}
