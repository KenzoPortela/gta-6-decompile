#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_140216230.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/system/system_140018bd0.h"
#include "americas/src/sub_story/game/system/system_140018d40.h"
#include "americas/src/sub_story/game/renderer/renderer_140034db0.h"
#include "americas/src/sub_story/game/network/network_14003bd80.h"
#include "americas/src/sub_story/game/physics/physics_140066af0.h"
#include "americas/src/sub_story/game/audio/audio_140075a70.h"
#include "americas/src/sub_story/game/camera/camera_1401ff730.h"
#include "americas/src/sub_story/game/peds/peds_14020c490.h"
#include "americas/src/sub_story/game/peds/peds_14025cea0.h"
#include "americas/src/sub_story/game/peds/peds_1402a23d0.h"
#include "americas/src/sub_story/game/peds/peds_1402f0770.h"
#include "americas/src/sub_story/game/camera/camera_14037ffb0.h"
#include "americas/src/sub_story/game/renderer/renderer_1403c8dd0.h"
#include "americas/src/sub_story/game/peds/peds_14042eb80.h"
#include "americas/src/sub_story/game/camera/camera_140a0d650.h"
#include "americas/src/sub_story/game/camera/camera_140b9df60.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/physics/physics_144db77b0.h"
#include "americas/src/sub_story/game/system/system_144e3f350.h"
#include "americas/src/sub_story/game/system/system_144e3f360.h"
#include "americas/src/sub_story/game/animation/animation_144e4cd10.h"
#include "americas/src/sub_story/game/peds/peds_144f11ef0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"
#include "americas/src/sub_story/game/animation/animation_14521d3d0.h"
#include "americas/src/sub_story/game/camera/camera_1453de320.h"

void class_146484200::vf8(struct s_140001440_32 *a2, struct s_1402018a0_1 *a3, struct s_140216230_3 *a4)
{
    uint8_t v1;
    uint32_t v2, v3, v4, v5, v6, v11, v16, v20, v21, v23, v24, v25, v26, v27, v28, v30, v32, v34, v36,
        v37, v40, v42, v43, v44, v45;
    void *v7, *v12, *v33, *v38, *v41;
    uint64_t v8, v9, v10, v13, v14, v15, v19, v22;
    struct s_1453de340_3 *v17;
    struct s_144e3f3b0_1 *v18;
    struct s_144e4e3b0_3 *v29;
    struct s_140216230_36 *v31;
    uint128_t v35, v39;
    uint64_t local_48;

    if (a2 == NULL) {
        return;
    }
    if (a4->f0x1c8_64 != 0 || a4->f0x1d0_32 != 0) {
        v1 = a4->f0x200_32 == 1;
    } else {
        v1 = 0;
    }
    v2 = a4->f0x1b0_32;
    v3 = this->f0x5c_32;
    if (v3 != 0) {
        sub_14025cea0(((struct class_14633aab0 *)(a3->f0x50_64)), v3, v2 != 0);
    }
    v4 = this->f0x6c_32;
    if (v4 != 0) {
        sub_14025cea0(((struct class_14633aab0 *)(a3->f0x50_64)), v4, v1);
    }
    v5 = this->f0x44_32;
    if (v5 != 0) {
        sub_14025cea0(((struct class_14633aab0 *)(a3->f0x50_64)), v5, v2 == 0);
    }
    v6 = a4->f0x1e4_32;
    if (v6 != 0) {
        v7 = (void *)a4->f0x1e8_64;
        v8 = (uint64_t)v6 << 3;
        local_48 = (uint64_t)v7;
        v9 = 0;
        for (;;) {
            v10 = *(uint64_u *)(((char *)(v7)) + v9);
            sub_14025cea0(((struct class_14633aab0 *)(a3->f0x50_64)), v10, (uint8_t)((uint32_t)(v10 >> 32) & 1));
            v9 = v9 + 8;
            if (v8 == v9) break;
        }
    }
    v11 = a4->f0x1f4_32;
    if (v11 != 0) {
        v12 = (void *)a4->f0x1f8_64;
        v13 = (uint64_t)v11 << 3;
        local_48 = (uint64_t)v12;
        v14 = 0;
        for (;;) {
            v15 = *(uint64_u *)(((char *)(v12)) + v14);
            sub_140210950(((struct class_14633aab0 *)(a3->f0x50_64)), v15, v15 >> 32);
            v14 = v14 + 8;
            if (v13 == v14) break;
        }
    }
    v16 = a4->f0x1bc_32;
    v17 = (struct s_1453de340_3 *)sub_1402a23d0(a4->f0x1c0_32, v16 != 0 ? v16 : 0x6f0783f5);
    sub_140a0d870(((struct class_14633aab0 *)(a3->f0x50_64)), this->f0x14_32, v17);
    v18 = ((struct s_140075a70_38 *)(*(ptr_u *)(sub_144db7870(((void *)(*(uint64_u *)(*(uint64_u *)(((char *)(sub_144f124c0(((void *)(*(uint64_u *)(((char *)(sub_144f12500(a2->f0x9c_32))) + 48))), 0))) + 464) + 8)))) + 136)));
    if (this->f0x58_32 != 0) {
        sub_1402165a0(a3, ((char *)((void *)this)) + 88, v18);
    }
    if (v2 != 0) {
        v19 = 56;
        v20 = v2;
        sub_140210950(((struct class_14633aab0 *)(a3->f0x50_64)), *(uint32_u *)(((char *)((void *)this)) + v19), v20);
    } else {
        v21 = a4->f0x1b4_32;
        if (v21 != 0) {
            v22 = 64;
            v23 = v21;
            sub_140210950(((struct class_14633aab0 *)(a3->f0x50_64)), *(uint32_u *)(((char *)((void *)this)) + v22), v23);
        }
    }
    v24 = this->f0x48_32;
    if (v24 != 0) {
        sub_140210930(((struct class_14633aab0 *)(a3->f0x50_64)), v24, a4->f0x204_8);
    }
    v25 = a4->f0x1b8_32;
    if (v25 != 0) {
        v26 = this->f0x3c_32;
        if (v26 != 0) {
            sub_140210950(((struct class_14633aab0 *)(a3->f0x50_64)), v26, v25);
        }
    }
    if (v1 == 0) {
        return;
    }
    if (this->f0x68_32 != 0) {
        sub_1402165a0(a3, ((char *)((void *)this)) + 104, v18);
    }
    v27 = this->f0x78_32;
    if (v27 != 0) {
        sub_14042fa70(((struct class_14633aab0 *)(a3->f0x50_64)), v27, a4->f0x1d8_32);
    }
    v28 = this->f0x7c_32;
    if (v28 != 0) {
        sub_14042fa70(((struct class_14633aab0 *)(a3->f0x50_64)), v28, a4->f0x1dc_32);
    }
    v29 = (struct s_144e4e3b0_3 *)a4->f0x1c8_64;
    if (v29 != NULL) {
        sub_140b9df60(((struct class_14633aab0 *)(a3->f0x50_64)), this->f0x74_32, v29); return;
    }
    v30 = a4->f0x1d0_32;
    if (v30 == 0) {
        v29 = NULL;
        sub_140b9df60(((struct class_14633aab0 *)(a3->f0x50_64)), this->f0x74_32, v29); return;
    }
    v31 = ((struct s_140019090_34 *)(*(ptr_u *)&g_14ab73ae8));
    v32 = v31->f0x20_32;
    if (v32 == 0) {
        v29 = NULL;
        sub_140b9df60(((struct class_14633aab0 *)(a3->f0x50_64)), this->f0x74_32, v29); return;
    }
    v33 = (void *)v31->f0x28_64;
    v34 = v32 - 1;
    v35 = (uint8_t)v30 & 0x7f;
    v36 = v30 >> 7;
    for (;;) {
        v37 = v36 & v34;
        v38 = ((char *)(v33)) + (uint64_t)v37 * 272;
        v39 = *(uint128_t *)v38;
        v40 = movemask8x16(v_eq8x16(v39, v_shuffle8x16(v35, v35, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
        if (v40 != 0) {
            v41 = ((char *)(v38)) + 16;
            v42 = (uint16_t)v40;
            do {
                v43 = ctz32(v42);
                if (*(uint32_u *)(((char *)(v41)) + (v43 << 4)) != v30) goto continue_14021647f;
                v44 = (v37 << 4) | v43;
                if (v44 == -1) {
                    v29 = NULL;
                    sub_140b9df60(((struct class_14633aab0 *)(a3->f0x50_64)), this->f0x74_32, v29); return;
                }
                v29 = (struct s_144e4e3b0_3 *)((void * (*)(FD_ANYARGS))sub_1403854c0)(((char *)(v33)) + (uint64_t)(v44 >> 4) * 272 + ((v43 & 0xf) << 4) + 20, ((char *)((void *)a4)) + 468, 0);
                sub_140b9df60(((struct class_14633aab0 *)(a3->f0x50_64)), this->f0x74_32, v29); return;
            continue_14021647f:
                v45 = (v42 - 1) & v42;
                v42 = v45;
            } while (v42 != 0);
        }
        if (movemask8x16(v_select8x16(v39, v_neg8x16(v39), v39) & v_ne8x16(v39, 0)) != 0) {
            v29 = NULL;
            sub_140b9df60(((struct class_14633aab0 *)(a3->f0x50_64)), this->f0x74_32, v29); return;
        }
        v36 = v37 + 1;
    }
}

void sub_1402165a0(struct s_1402165a0_0 *a1, void *a2, struct s_144e3f3b0_1 *a3)
{
    struct s_1402165a0_32 *v1, *v4;
    struct s_1402f0770_0 *v2;
    uint64_t v3;
    uint32_t v5;

    v1 = (struct s_1402165a0_32 *)sub_144f97130(64);
    if (v1 == NULL) {
        v2 = (struct s_1402f0770_0 *)a1->f0x50_64;
        v3 = *(uint32_u *)a2;
        v4 = NULL;
    } else {
        sub_14521d3d0(v1, a3, 0, 0, 1);
        v2 = (struct s_1402f0770_0 *)a1->f0x50_64;
        v3 = *(uint32_u *)a2;
        v4 = v1;
    }
    sub_1402f0770(v2, v3, v4);
    v5 = atomic_add32((uint64_t)&v1->f0x30_32, 0xffffffff);
    if (v5 != 1) {
        return;
    }
    sub_144e3f350(v1);
    ((void (*)(FD_ANYARGS))sub_144d9c130)(v1, 64); return;
}
