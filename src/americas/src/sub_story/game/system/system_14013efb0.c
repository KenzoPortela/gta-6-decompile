#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_14013efb0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/scene/scene_140004430.h"
#include "americas/src/sub_story/game/renderer/renderer_140033cc0.h"
#include "americas/src/sub_story/game/renderer/renderer_140037a50.h"
#include "americas/src/sub_story/game/renderer/renderer_140056cb0.h"
#include "americas/src/sub_story/game/renderer/renderer_14005ab20.h"
#include "americas/src/sub_story/game/audio/audio_14013ef90.h"
#include "americas/src/sub_story/game/renderer/InstanceCount.h"
#include "americas/src/sub_story/game/renderer/renderer_1435a1af0.h"
#include "americas/src/sub_story/game/system/system_144e34030.h"
#include "americas/src/sub_story/game/renderer/renderer_144e7f410.h"
#include "americas/src/sub_story/game/renderer/renderer_14555e800.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

uint64_t sub_14013efb0(struct class_146202ec0 *a1, struct s_14013efb0_1 *a2, uint8_t a3, uint32_t a4, uint32_t a5)
{
    uint32_t v1, v4, v8, v15, v16;
    struct s_14013efb0_33 *v2;
    struct s_14013efb0_37 *v3, *v7, *v14;
    uint64_t v5, v6, v9, v10, v11, v13, v17;
    void *v12, *v19;
    int64_t v18;

    v1 = a5;
    v2 = (struct s_14013efb0_33 *)a1->f0x40_64;
    if (v2 == NULL) {
        v3 = (struct s_14013efb0_37 *)(uint64_t)*(uint32_u *)(a1->f0x10_64 + 8);
    } else {
        v3 = (struct s_14013efb0_37 *)(uint64_t)((v2->f0xa_32 & 0x7fffff) * 3);
    }
    if ((uint32_t)(uint64_t)v3 == 0) {
        return (uint64_t)v3;
    }
    v4 = (uint32_t)sub_144e34030(a1);
    if (v4 == 1) {
        v5 = a1->f0x10_64;
        if (v5 != 0) {
            if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                sub_1455db994();
            }
            v6 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4776;
            v7 = *(ptr_u *)v6;
            if (v7->f0x12638_64 != v5) {
                v7->f0x12638_64 = v5;
                v7->f0x12523_8 = v7->f0x12523_8 | 1;
            }
            if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                sub_1455db994();
                v7 = *(ptr_u *)v6;
            }
            if (v7->f0x1237d_8 != 4) {
                v7->f0x1237d_8 = 4;
                v7->f0x12520_64 = ((uint32_t)(v7->f0x123fd_8 != 4) << 18) | (v7->f0x12520_64 & 0xfffffffffffbffff);
            }
            v8 = *(uint32_u *)(a2->f0x0_64 + 64);
            v9 = sub_14013ef90(a4, v1);
            v10 = (uint64_t)((uint32_t)v9 * v8) * 20 + a2->f0x58_64 + (uint64_t)v8 * 20;
            v11 = a3 != 0 ? v10 - 20 : v10 - 40;
            if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                sub_1455db994();
                v7 = *(ptr_u *)v6;
            }
            sub_14248d500(v7, v11, __noarg, __noarg);
            if ((*(uint32_u *)v7->f0x12198_64 & 0xc000000) == 0) {
                if ((uint8_t)sub_144e88f60(v7) != 0) {
                    v12 = (void *)v7->f0x12198_64;
                    while ((*(uint32_u *)v12 & 0xe000000) != 0x2000000) {
                        sub_140037a50(v12, 0, 1);
                    }
                    sub_140056cb0(v7, __noarg, __noarg);
                }
            }
        }
    } else if (v4 == 2) {
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
        }
        v13 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4776;
        v14 = *(ptr_u *)v13;
        if (v14->f0x1237d_8 != 4) {
            v14->f0x1237d_8 = 4;
            v14->f0x12520_64 = ((uint32_t)(v14->f0x123fd_8 != 4) << 18) | (v14->f0x12520_64 & 0xfffffffffffbffff);
        }
        v15 = *(uint32_u *)(a2->f0x0_64 + 64);
        v16 = (uint32_t)sub_14013ef90(a4, v1) * v15 + (uint64_t)v15 - 1;
        v17 = ((uint32_t)a3 << 4) + sub_1435b73c0(a2->f0x74_32, *(uint64_u *)(a2->f0x80_64 + 56), v16) - 16;
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) != 0) {
            v18 = v16;
        } else {
            sub_1455db994();
            v14 = *(ptr_u *)v13;
            v18 = __clobbered_r8;
        }
        v14->f0x121a4_8 = 1;
        sub_14555e800(v14, v17, v18, __noarg);
        if ((*(uint32_u *)v14->f0x12198_64 & 0xc000000) == 0) {
            if ((uint8_t)sub_144e88f60(v14) != 0) {
                v19 = (void *)v14->f0x12198_64;
                while ((*(uint32_u *)v19 & 0xe000000) != 0x2000000) {
                    sub_140037a50(v19, 0, 1);
                }
                sub_140056cb0(v14, __noarg, __noarg);
            }
        }
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v3 = *(ptr_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4776);
    if (v3->f0x12530_32 != 0) {
        *(v256_t *)((void *)v3 + 0x12500) = v256(0, 0, 0, 0);
        *(v256_t *)((void *)v3 + 0x124e0) = v256(0, 0, 0, 0);
        *(v256_t *)((void *)v3 + 0x124c0) = v256(0, 0, 0, 0);
        *(v256_t *)((void *)v3 + 0x124a0) = v256(0, 0, 0, 0);
        *(v256_t *)((void *)v3 + 0x12480) = v256(0, 0, 0, 0);
        *(v256_t *)((void *)v3 + 0x12460) = v256(0, 0, 0, 0);
        *(v256_t *)((void *)v3 + 0x12440) = v256(0, 0, 0, 0);
        *(v256_t *)((void *)v3 + 0x12420) = v256(0, 0, 0, 0);
        *(v256_u *)((void *)v3 + 0x12538) = v256(0, 0, 0, 0);
        *(v256_u *)((void *)v3 + 0x12558) = v256(0, 0, 0, 0);
        *(v256_u *)((void *)v3 + 0x12578) = v256(0, 0, 0, 0);
        *(v256_u *)((void *)v3 + 0x12598) = v256(0, 0, 0, 0);
        *(v256_u *)((void *)v3 + 0x125b8) = v256(0, 0, 0, 0);
        *(v256_u *)((void *)v3 + 0x125d8) = v256(0, 0, 0, 0);
        *(v256_u *)((void *)v3 + 0x125f8) = v256(0, 0, 0, 0);
        *(v256_u *)((void *)v3 + 0x12618) = v256(0, 0, 0, 0);
        v3->f0x12523_8 = v3->f0x12523_8 | 0x20;
    }
    v3->f0x12530_32 = 0;
    return (uint64_t)v3;
}
