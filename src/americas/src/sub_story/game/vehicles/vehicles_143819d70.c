#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vehicles/vehicles_143819d70.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_140003a10.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/audio/audio_14007a980.h"
#include "americas/src/sub_story/game/camera/camera_1401175d0.h"
#include "americas/src/sub_story/game/renderer/renderer_140643e70.h"
#include "americas/src/sub_story/game/scene/scene_1409934b0.h"
#include "americas/src/sub_story/game/peds/peds_140c18c80.h"
#include "americas/src/sub_story/game/physics/physics_141e0fd40.h"
#include "americas/src/sub_story/game/text/text_14205d410.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

uint64_t sub_143819d70(struct s_143819d70_0 *a1, uint64_t a2)
{
    struct s_143819d70_33 *rax;
    uint32_t v1, v8, v19, v26, v30, v32, v33, v34, v35, v37;
    uint64_t v2, v4, v5, v6, v10, v13, v14, v15, v16, v20, v22, v23, v28, v29, v31;
    struct s_143819d70_33 *v3;
    uint8_t v7, v27;
    void *v9, *v11, *v18, *v21;
    struct s_143819d70_36 *v12, *v17;
    bool v24, v36;
    uint16_t v25;
    uint8_t local_50[8];
    uint64_t local_48;

    v1 = a1->f0xc_32;
    if (v1 == 0) {
        v2 = ((uint64_t)rax & 0xffffffffffffff00) | (uint8_t)(a2 == 0);
    } else {
        v3 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
        if (v3->f0x8_8 == 0) {
            ((void (*)(FD_ANYARGS))sub_1455db994)(  &v3);
        }
        if ((int32_t)v1 < 0) {
            v4 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5232;
            v5 = *(uint64_u *)v4 + ((v1 & 0xf) << 6);
            v6 = *(uint64_u *)(*(uint64_u *)(v5 + 5520) + ((v1 >> 4) & 0xffff) * *(uint32_u *)(v5 + 5532)) & 0xffffffffffffff;
            v7 = v6 == a2;
            if (((v6 == 0) | v7) != 0) {
                v2 = (v6 & 0xffffffffffffff00) | v7;
            } else {
                sub_140644b10(local_50, 2);
                v8 = a1->f0xc_32;
                if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                    sub_1455db994();
                }
                v9 = (void *)*(uint64_t __seg_gs *)0x58;
                v10 = *(uint64_u *)v9 + 5208;
                v11 = (void *)(*(uint64_u *)(g_14abc3c38 + ((int64_t)*(int32_u *)v10 << 3)) + 136);
                sub_140004b40(v11);
                if (*(uint8_t *)(*(uint64_u *)(v9 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                    sub_1455db994();
                    v12 = *(ptr_u *)v4;
                    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                        sub_1455db994();
                    }
                } else {
                    v12 = *(ptr_u *)v4;
                }
                sub_140c18c80((void *)v12 + 5512, v8, *(uint8_t *)(*(uint64_u *)(g_14abc3c38 + ((int64_t)*(int32_u *)v10 << 3)) + 129) & 1);
                sub_144d9dab0(v11);
                a1->f0xc_32 = 0;
                sub_140644920(local_50);
                v2 = 0;
            }
        } else {
            v2 = ((uint64_t)v3 & 0xffffffffffffff00) | (uint8_t)(a2 == 0);
        }
    }
    if (a2 == 0) {
        return v2;
    }
    if ((uint8_t)v2 != 0) {
        return v2;
    }
    sub_140644b10(local_50, 2);
    v13 = *(uint64_u *)&g_14abce178;
    local_48 = a2;
    if (((v13 + 0x1fffff >= a2) & (v13 <= a2)) == 1) {
        v14 = *(uint64_u *)&g_14abce1e8;
        v15 = (uint64_t)&local_48 - v14;
        if (((v15 > 0xffffff) | ((uint64_t)&local_48 < v14)) == 0) {
            *(uint8_t *)(*(uint64_u *)&g_14abce1f8 + (v15 >> 9)) = 1;
        }
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v16 = local_48;
    v17 = *(ptr_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5232);
    v18 = (void *)v17->f0x1650_64;
    v19 = v17->f0x165c_32;
    v20 = v17->f0x1648_64;
    if ((~v20 & 0xffff00000000) == 0) {
        __trap("bp");
    }
    for (;;) {
        v21 = v18 + (uint16_t)(v20 >> 32) * v19;
        v22 = (uint32_t)(v20 + 1) | ((v20 & 0xffff000000000000) + 0xffff000000000000) | ((uint64_t)*(uint16_u *)v21 << 32);
        v23 = atomic_cas64((uint64_t)&v17->f0x1648_64, v20, v22);
        v24 = v20 == v23;
        v20 = v24 ? v20 : v23;
        if (v24) break;
        if ((~v20 & 0xffff00000000) == 0) {
            __trap("bp");
        }
    }
    v25 = ((uint32_t)(uint64_t)v21 - v17->f0x1650_32) / v17->f0x165c_32;
    *(uint64_u *)v21 = (v16 & 0xffffffffffffff) + 0x100000000000000;
    v26 = v25;
    v27 = (uint8_t)v25 & 0x1f;
    v28 = v26 >> 5 << 2;
    v29 = v17->f0x1660_64 + v28;
    v30 = atomic_or32(v29, shl32(1, v27));
    v31 = v17->f0x1670_64 + v28;
    v32 = atomic_and32(v31, rol32(0xfffffffe, v27));
    v33 = (uint64_t)v25 + 1;
    v34 = v17->f0x1680_32;
    for (;;) {
        if (v34 > v26) break;
        v35 = atomic_cas32((uint64_t)&v17->f0x1680_32, v34, v33);
        v36 = v34 == v35;
        v37 = v36 ? (uint64_t)v34 : (uint64_t)v35;
        if (v34 != v37) {
            v34 = v37;
        } else {
            break;
        }
    }
    if (v26 != v17->f0x1658_32) {
        a1->f0xc_32 = (v26 << 4) | (v17->f0x17d0_32 << 28) | 0x80000003;
        v2 = ((uint64_t (*)(FD_ANYARGS))sub_140644920)(local_50, __noarg);
        return v2;
    }
    __trap("bp");
}
