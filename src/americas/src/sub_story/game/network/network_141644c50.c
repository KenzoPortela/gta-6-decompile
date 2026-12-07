#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_141644c50.h"
#include "__w/1/s/Source/Services/Leaderboard/leaderboard_column.h"
#include "americas/src/sub_story/game/camera/camera_14001cc30.h"
#include "americas/src/sub_story/game/renderer/renderer_140180fe0.h"
#include "americas/src/sub_story/game/network/network_14041fc70.h"
#include "americas/src/sub_story/game/network/network_1404874f0.h"
#include "americas/src/sub_story/game/scene/scene_14052fa30.h"
#include "americas/src/sub_story/game/frontend/frontend_1405949b0.h"
#include "americas/src/sub_story/game/control/control_140bd38a0.h"
#include "americas/src/sub_story/game/animation/animation_140d04b00.h"
#include "americas/src/sub_story/game/control/currentTarget.h"
#include "americas/src/sub_story/game/network/network_141644f60.h"
#include "americas/src/sub_story/game/network/network_141645130.h"
#include "americas/src/sub_story/game/control/removeEventListener.h"
#include "americas/src/sub_story/game/control/control_145282af0.h"

void sub_141644c50(struct class_14663e7d0 *a1, void *a2)
{
    sub_141644d00(a1, a2, sub_141644f60, 0); return;
}

uint64_t sub_141644c60(struct class_14663e7d0 *a1, struct s_141645130_0 *a2)
{
    struct s_141644c60_35 *v1;
    uint32_t v2, v3;
    uint64_t v4;
    uint32_t local_38;

    sub_1405960e0(&local_38, a1);
    v1 = (struct s_141644c60_35 *)sub_140d3da50(*(uint64_u *)(*(uint64_u *)(*(uint64_u *)(a1->f0x28_64 + 152) + 16) + 536), "constructor", 11, 0);
    v1->f0x18_32 = v1->f0x18_32 + 1;
    sub_141645130(a2, v1, &local_38, 4);
    v2 = v1->f0x18_32;
    v1->f0x18_32 = v2 - 1;
    if (v2 == 1) {
        sub_140d0a190(v1, __noarg);
    }
    v3 = local_38;
    if ((v3 & 0x1e) < 10) {
        v4 = v3;
    } else if ((v3 >> 9) & 1) {
        ((uint128_t (*)(FD_ANYARGS))sub_141a1bbd0)(&local_38,   &v4);
    } else {
        v4 = sub_145282af0(&local_38);
    }
    return v4;
}

void sub_141644d00(struct class_14663e7d0 *a1, void *a2, uint64_t a3, int32_t a4)
{
    struct s_141644d00_32 *v1;
    struct s_141644d00_33 *v2;
    struct s_141644d00_34 *v3, *v5;
    void *v4, *v6, *v14;
    uint64_t v7, v12, v13, v15, v17, v18, v19, v24;
    struct s_141644d00_38 *v8;
    uint32_t v9, v22, v23;
    struct class_14663bde0 *v10;
    struct class_14663bde0 *v11;
    struct s_141644d00_35 *v16, *v20;
    struct s_141644d00_36 *v21;
    uint64_t local_70;
    uint64_t local_68;
    uint32_t local_60;

    v1 = (struct s_141644d00_32 *)a1->f0x28_64;
    local_68 = a3;
    local_70 = (uint64_t)a2;
    v2 = (struct s_141644d00_33 *)v1->f0xd0_64;
    v3 = (struct s_141644d00_34 *)v2->f0xb0_64;
    if (v3 == NULL) {
        v4 = *(ptr_u *)(v2->f0x98_64 + 72);
        v5 = (struct s_141644d00_34 *)VCALL(v4, 10)(v4, 32, 0);
        if (v5 != NULL) {
            sub_140bd6df0(v5, v2);
        }
        v3 = (struct s_141644d00_34 *)v2->f0xb0_64;
        if (v3 != v5) {
            if (v3 != NULL) {
                if (v2->f0xb8_8 == 1) {
                    v2->f0xb8_8 = 0;
                    v6 = (void *)v3->f0x8_64;
                    v7 = v3->f0x10_64;
                    if (v7 != 0) {
                        v8 = v6 + (v7 << 5) - 32;
                        do {
                            v9 = v8->f0x0_32;
                            if ((v9 & 0x1e) <= 9) goto continue_b27;
                            if ((v9 >> 9) & 1) {
                                sub_141a1bbd0(v8);
                            } else {
                                sub_145282af0(v8);
                            }
                        continue_b27:
                            v8 = (void *)v8 - 32;
                            v7 = v7 - 1;
                        } while (v7 != 0);
                        v6 = (void *)v3->f0x8_64;
                    }
                    v10 = *(ptr_u *)&g_14abcc310;
                    v10->vt->vf12__purecall(v10, v6);
                    v11 = *(ptr_u *)&g_14abcc310;
                    v11->vt->vf12__purecall(v11, v3);
                }
            }
            v2->f0xb0_64 = (uint64_t)v5;
            v3 = v5;
        }
        v2->f0xb8_8 = v5 != NULL;
    }
    v12 = v2->f0x40_64;
    v13 = v2->f0x28_64;
    if (v12 + v13 == 0) {
        return;
    }
    v14 = (void *)a1 + a4;
    v15 = 0;
    do {
        if (v13 <= v15) {
            v16 = (void *)v2 + 40;
            v17 = v13;
        } else {
            v16 = (void *)v2 + 40;
            do {
                v16 = (struct s_141644d00_35 *)v16->f0x8_64;
                v17 = v16->f0x0_64;
            } while (v17 > v15);
        }
        v18 = (uint32_t)v15;
        v19 = v16->f0x10_64 + ((v18 - v17) << 6);
        if ((*(uint32_u *)(v19 + 16) & 0x7c0) != 704) goto continue_b7;
        if (v13 > v15) {
            v20 = (void *)v2 + 40;
            for (;;) {
                v20 = (struct s_141644d00_35 *)v20->f0x8_64;
                v13 = v20->f0x0_64;
                if (v13 <= v15) break;
            }
        } else {
            v20 = (void *)v2 + 40;
        }
        v21 = *(ptr_u *)(v20->f0x10_64 + ((v18 - v13) << 6));
        ((fn_t)local_68)(v14, &local_60, ((uint64_t)*(uint32_u *)(v19 + 20) << 5) + v3->f0x8_64, v2);
        v21->f0x18_32 = v21->f0x18_32 + 1;
        sub_141645130(local_70, v21, &local_60, 4);
        v22 = v21->f0x18_32;
        v21->f0x18_32 = v22 - 1;
        if (v22 == 1) {
            sub_140d0a190(v21, __noarg);
        }
        v23 = local_60;
        if ((v23 & 0x1e) >= 10) {
            if ((v23 >> 9) & 1) {
                sub_141a1bbd0(&local_60);
            } else {
                sub_145282af0(&local_60);
            }
        }
        v12 = v2->f0x40_64;
        v13 = v2->f0x28_64;
    continue_b7:
        v24 = v12 + v13;
        v15 = v15 + (v15 < v24);
    } while (v24 > (uint32_t)v15);
    return;
}
