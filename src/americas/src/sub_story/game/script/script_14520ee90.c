#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/script/script_14520ee90.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/camera/camera_140f64a30.h"
#include "americas/src/sub_story/game/animation/animation_1418da210.h"
#include "americas/src/sub_story/game/scene/scene_141dac810.h"
#include "americas/src/sub_story/game/streaming/streaming_142be5050.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"
#include "americas/src/sub_story/game/scene/scene_14509c0f0.h"

void sub_14520ee90(struct s_14520ee90_0 *a1)
{
    sub_140004b40(&g_147c1cc70);
    sub_14520eee0(&g_147c1cc20, a1->f0x9c_32);
    sub_14520eee0(&g_147c1cc48, a1->f0x9c_32);
    sub_144d9dab0(&g_147c1cc70); return;
}

void sub_14520eee0(struct s_14520eee0_0 *a1, uint32_t a2)
{
    uint32_t v1, v2, v4, v10, v11, v13, v14, v16, v17, v18, v20, v23, v24, v25, v28, v33;
    void *v3, *v6, *v22, *v31, *v32, *v36, *v37, *v38;
    struct s_14520eee0_32 *v5;
    uint64_t v7, v8, v9, v12, v15, v19, v21, v26, v27, v29, v30, v34, v35;

    v1 = a1->f0x1c_32;
    v2 = a2 & 0x1ffff;
    if (v2 >= v1) {
        return;
    }
    v3 = (void *)a1->f0x20_64;
    v4 = *(uint32_u *)(v3 + ((uint64_t)v2 << 2));
    if (v4 == -1) {
        return;
    }
    v5 = (struct s_14520eee0_32 *)a1->f0x8_64;
    v6 = (void *)v5 + (uint64_t)a1->f0x10_8 * 40;
    v7 = *(uint32_u *)(v6 + 20);
    v8 = *(uint64_u *)(v6 + 8);
    v9 = *(uint16_u *)(v6 + 24);
    if (*(uint32_u *)(v9 + (v7 * v4 + v8)) != a2) {
        return;
    }
    v10 = v5->f0x4_32;
    if (v4 == v10) {
        return;
    }
    v11 = v10 - 1;
    if (v11 == v4) {
        v12 = v2;
        v13 = v1;
        v14 = a2;
    } else {
        v15 = v8 + v11 * v7;
        v16 = *(uint32_u *)(v9 + v15) & 0x1ffff;
        if (v16 >= v1) {
            v17 = (uint64_t)v16 + 1;
            if (a1->f0x18_32 <= v16) {
                v3 = (void *)sub_144d9c140(4, v17 << 2);
                v18 = a1->f0x1c_32;
                if (v18 != 0) {
                    memcpy(v3, a1->f0x20_64, (uint64_t)v18 << 2);
                }
                v19 = a1->f0x20_64;
                if (v19 != 0) {
                    sub_144d9c130(v19);
                }
                a1->f0x20_64 = (uint64_t)v3;
                a1->f0x18_32 = v17;
                v20 = a1->f0x1c_32;
                v15 = __clobbered_rdx;
            } else {
                v20 = v1;
            }
            if (v20 != v17) {
                v21 = (uint64_t)v20 << 2;
                memset(v3 + v21, (v15 & 0xffffffffffffff00) | 255, ((uint64_t)v16 << 2) - v21 + 4);
                v3 = (void *)a1->f0x20_64;
            }
            a1->f0x1c_32 = v17;
            v5 = (struct s_14520eee0_32 *)a1->f0x8_64;
        }
        *(uint32_u *)(v3 + ((uint64_t)v16 << 2)) = v4;
        v22 = (void *)v5 + (uint64_t)a1->f0x10_8 * 40;
        v8 = *(uint16_u *)(v22 + 24);
        v23 = *(uint32_u *)(v8 + (*(uint32_u *)(v22 + 20) * (uint64_t)v4 + *(uint64_u *)(v22 + 8)));
        v12 = v23 & 0x1ffff;
        v13 = a1->f0x1c_32;
        v14 = v23;
    }
    if ((uint32_t)v12 >= v13) {
        v24 = v12 + 1;
        if (a1->f0x18_32 <= (uint32_t)v12) {
            v3 = (void *)sub_144d9c140(4, v24 << 2);
            v25 = a1->f0x1c_32;
            if (v25 != 0) {
                memcpy(v3, a1->f0x20_64, (uint64_t)v25 << 2);
            }
            v26 = a1->f0x20_64;
            if (v26 != 0) {
                sub_144d9c130(v26);
            }
            a1->f0x20_64 = (uint64_t)v3;
            a1->f0x18_32 = v24;
            v13 = a1->f0x1c_32;
            v8 = __clobbered_rdx;
        }
        if (v13 != v24) {
            v27 = (uint64_t)v13 << 2;
            memset(v3 + v27, (v8 & 0xffffffffffffff00) | 255, ((uint64_t)(v14 & 0x1ffff) << 2) + 4 - v27);
            v3 = (void *)a1->f0x20_64;
        }
        a1->f0x1c_32 = v24;
        v5 = (struct s_14520eee0_32 *)a1->f0x8_64;
    }
    *(uint32_u *)(v3 + ((uint64_t)(uint32_t)v12 << 2)) = 0xffffffff;
    v28 = a1->f0x4_32;
    if (v28 == 0) {
        return;
    }
    v29 = ((uint64_t)v28 << 3) + ((uint64_t)v28 << 5);
    v30 = 0;
    do {
        v31 = (void *)v5 + v30;
        v32 = v31 + 4;
        v33 = *(uint32_u *)(v31 + 20);
        v34 = v33 * (uint64_t)v4;
        v35 = (*(uint32_u *)v32 - 1) * (uint64_t)v33;
        if (v34 == v35) goto continue_b13;
        v36 = *(ptr_u *)(v31 + 8);
        v37 = v36 + v35;
        v38 = v36 + v34;
        if (v33 != 4) {
            memcpy(v38, v37, v33);
        } else {
            *(uint32_u *)v38 = *(uint32_u *)v37;
        }
    continue_b13:
        *(uint32_u *)v32 = *(uint32_u *)v32 - 1;
        v30 = v30 + 40;
    } while (v29 != v30);
    return;
}
