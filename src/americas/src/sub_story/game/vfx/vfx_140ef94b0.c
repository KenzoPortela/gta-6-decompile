#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vfx/vfx_140ef94b0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/network/network_140004ce0.h"
#include "americas/src/sub_story/game/task/ai_1400708d0.h"
#include "americas/src/sub_story/game/task/ai_140080df0.h"
#include "americas/src/sub_story/game/camera/camera_1422b14f0.h"
#include "americas/src/sub_story/game/audio/audio_1422b3ce0.h"
#include "americas/src/sub_story/game/audio/audio_1422b3e40.h"
#include "americas/src/sub_story/game/audio/audio_1422b3e50.h"
#include "americas/src/sub_story/game/audio/audio_1422b3e60.h"
#include "americas/src/sub_story/game/audio/audio_1422b3fb0.h"
#include "americas/src/sub_story/game/scene/scene_144e23700.h"
#include "americas/src/sub_story/game/renderer/renderer_145272ec0.h"

void sub_140ef94b0(struct s_140ef94b0_0 *a1)
{
    uint16_t v1, v13, v15;
    uint64_t v2, v3, v6, v8;
    void *v4, *v11, *v12, *v14, *v16, *v19;
    uint32_t v5, v9, v10;
    struct s_140ef94b0_32 *v7;
    v256_t v17, v18;

    VCALL(a1, 1)(a1);
    sub_140ef9660(a1);
    v1 = a1->f0xa0_16;
    if (v1 == 0) {
        VCALL(a1, 2)(a1); return;
    }
    v2 = (uint64_t)((uint32_t)((uint64_t)v1 * 5) << 4) - 80;
    v3 = (uint64_t)v1 + 1;
    for (;;) {
        v4 = (void *)(a1->f0x98_64 + v2);
        v5 = *(uint32_u *)v4;
        v6 = (uint64_t)v5 & 0x1ffff;
        if (v6 != 0x1ffff) {
            v7 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v5 >> 17) & 0x1f) << 3));
            if (v7 == NULL) {
                v8 = 0;
            } else {
                v9 = *(uint32_u *)(v7->f0x28_64 + (v6 << 2));
                if (((v9 >> 17) & 0x3ff) != v5 >> 22) {
                    v8 = 0;
                } else {
                    v10 = v7->f0x30_32;
                    if ((v9 & v10) != v10) {
                        v8 = 0;
                    } else {
                        v11 = (void *)v7->f0x0_64;
                        if (v11 == NULL) {
                            v8 = 0;
                        } else {
                            v12 = v11 + (uint32_t)v6 * v7->f0x8_32;
                            if (*(uint8_t *)(v12 + 48) != 3) {
                                v8 = 0;
                            } else {
                                v8 = sub_144e23920(*(uint32_u *)(v12 + 156));
                            }
                        }
                    }
                }
            }
        } else {
            v8 = 0;
        }
        if (*(uint8_t *)(v4 + 40) == 1) {
            if ((~(uint8_t)v8 & ((int32_t)(*(uint32_u *)&g_14a943768 - *(uint32_u *)(v4 + 48)) < *(int32_u *)(v4 + 44))) == 0) {
                v13 = v3 - 2;
                sub_1422b3ce0(a1->f0x80_64, a1->f0x88_16, v4);
                v14 = (void *)a1->f0x98_64;
                v15 = a1->f0xa0_32 - 1;
                a1->f0xa0_16 = v15;
                v16 = v14 + ((uint32_t)((uint64_t)v15 * 5) << 4);
                v17 = *(v256_u *)v16;
                v18 = *(v256_u *)(v16 + 32);
                v19 = v14 + ((uint32_t)((uint64_t)v13 * 5) << 4);
                *(v256_u *)(v19 + 48) = *(v256_u *)(v16 + 48);
                *(v256_u *)(v19 + 32) = v18;
                *(v256_u *)v19 = v17;
            }
        }
        v3 = v3 - 1;
        v2 = v2 - 80;
        if (v3 < 2) break;
    }
    VCALL(a1, 2)(a1); return;
}

void sub_140ef9660(struct s_140ef9660_0 *a1)
{
    void *v1, *v2;
    struct s_140ef9660_32 *v3;
    uint32_t v4, v5, v8, v9;
    uint64_t v6, v10;
    struct s_140ef9660_33 *v7;
    uint128_t v11;
    uint32_t local_80;
    uint32_t local_7c;
    uint64_t local_78;
    uint32_t local_70;
    uint128_t local_68;

    if (a1->f0x50_32 == 0) {
        return;
    }
    v1 = (void *)a1 + 24;
    v2 = (void *)a1 + 32;
    for (;;) {
        local_78 = 0;
        sub_145272ec0(v2, &local_78, &local_70);
        v3 = (struct s_140ef9660_32 *)local_78;
        VCALL(v3, 1)(v3, &local_70);
        sub_1422b3e40(&local_7c);
        v4 = local_70;
        if (v4 != local_7c) {
            sub_1422b3e50(&local_80);
            if (v4 == local_80) {
                v5 = v3->f0x8_32;
                v6 = (uint64_t)v5 & 0x1ffff;
                if (v6 != 0x1ffff) {
                    v7 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v5 >> 17) & 0x1f) << 3));
                    if (v7 != NULL) {
                        v8 = *(uint32_u *)(v7->f0x28_64 + (v6 << 2));
                        if (((v8 >> 17) & 0x3ff) == v5 >> 22) {
                            v9 = v7->f0x30_32;
                            if ((v8 & v9) == v9) {
                                v10 = v7->f0x0_64;
                                if (v10 != 0) {
                                    sub_1422b3e60(a1, v10 + (uint32_t)v6 * v7->f0x8_32);
                                }
                            }
                        }
                    }
                }
                v11 = *(uint128_t *)((void *)v3 + 16);
                if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(v11, 0)) & 7) != 0) {
                    local_68 = v11;
                    sub_1422b3fb0(a1, &local_68);
                }
            }
        }
        sub_1422b14f0(v1);
        if (a1->f0x50_32 == 0) break;
    }
    return;
}
