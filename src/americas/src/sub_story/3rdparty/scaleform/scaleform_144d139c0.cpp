#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_144d139c0.h"
#include "__w/1/s/Source/Services/Leaderboard/leaderboard_column.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/control/control_1402bc1e0.h"
#include "americas/src/sub_story/game/network/network_14041fc70.h"
#include "americas/src/sub_story/game/network/network_1404874f0.h"
#include "americas/src/sub_story/game/frontend/frontend_1405949b0.h"
#include "americas/src/sub_story/game/control/control_140d04ce0.h"
#include "americas/src/sub_story/game/control/control_140d04d10.h"
#include "americas/src/sub_story/game/peds/peds_14130e080.h"
#include "americas/src/sub_story/game/control/control_1417f5300.h"
#include "americas/src/sub_story/game/scene/scene_141848cd0.h"
#include "americas/src/sub_story/game/control/removeEventListener.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141ac9710.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_144d0abc0.h"
#include "americas/src/sub_story/game/control/control_145282af0.h"
#include "americas/src/sub_story/game/network/network_145490100.h"
#include "americas/src/sub_story/game/peds/peds_145f3b810.h"

void sub_144d139c0(struct s_144d139c0_0 *a1, void *a2, struct s_144d139c0_2 *a3, struct s_144d139c0_2 *a4)
{
    struct s_144d139c0_32 *v1, *v13;
    struct s_144d139c0_34 *v2;
    uint32_t v3, v4, v6, v7, v8, v11, v12, v16, v18, v21, v22, v23, v24, v25, v26, v27;
    struct s_144d139c0_35 *v5, *v9;
    void *v10, *v20;
    struct s_144d139c0_33 *v14;
    uint64_t v15;
    struct s_144d139c0_36 *v17;
    struct s_1417f5300_0 *v19;
    uint8_t local_129;
    uint8_t local_128[64];
    uint8_t local_e8[32];
    uint8_t local_c8[20];
    uint8_t local_a8[20];
    uint32_t local_88;
    uint8_t local_60[16];

    v1 = (struct s_144d139c0_32 *)a1->f0x28_64;
    v2 = (struct s_144d139c0_34 *)sub_140d04ce0(v1->f0x80_32, ((void *)(*(uint64_u *)(v1->f0x98_64 + 72))));
    if (v2 != NULL) {
        ((struct class_14672fdc0 *)((struct class_14672fdc0 *)v2))->ctor(v1);
    }
    if (*(uint64_u *)a2 != (uint64_t)v2) {
        sub_1445dbb40(a2);
        *(ptr_u *)a2 = v2;
    }
    v3 = a3->f0x0_32;
    v4 = v3 & 0x1f;
    if (v4 == 0) {
        return;
    }
    if (v4 == 10) {
        v5 = (struct s_144d139c0_35 *)a3->f0x10_64;
        if (v5->f0x8_64 + 128 == (uint64_t)v5) {
            return;
        }
    } else if (v4 == 12 && a3->f0x10_64 == 0) {
        return;
    }
    sub_144d0e030(((struct s_1402bc1e0_32 *)(a1->f0x50_64)), local_c8, v3);
    if (*(uint8_t *)local_c8 != 1) {
        return;
    }
    v6 = a4->f0x0_32;
    v7 = v6 & 0x1f;
    if (v7 == 0) {
        v8 = a3->f0x0_32;
        a4 = a3;
    } else if (v7 == 10) {
        v9 = (struct s_144d139c0_35 *)a4->f0x10_64;
        if (v9->f0x8_64 + 128 != (uint64_t)v9) {
            v8 = v6;
        } else {
            v8 = a3->f0x0_32;
            a4 = a3;
        }
    } else if (v7 != 12 || a4->f0x10_64 != 0) {
        v8 = v6;
    } else {
        v8 = a3->f0x0_32;
        a4 = a3;
    }
    *(uint32_u *)local_e8 = v8;
    v10 = (void *)a4->f0x8_64;
    v11 = v8 & 0x1e;
    *(ptr_u *)&local_e8[8] = v10;
    *(uint128_u *)&local_e8[16] = *(uint128_u *)&a4->f0x10_64;
    if (v11 >= 10) {
        if ((v8 >> 9) & 1) {
            sub_140d069b0(v10);
        } else {
            sub_145490100(a4);
        }
    }
    if (a1->f0x60_32 == 0) {
        v12 = v11;
    } else {
        v13 = (struct s_144d139c0_32 *)a1->f0x28_64;
        *(ptr_u *)&local_128[56] = ((char *)((void *)a1)) + 64;
        *(ptr_u *)&local_128[40] = ((char *)((void *)v2)) + 64;
        v14 = (struct s_144d139c0_33 *)v13->f0x98_64;
        *(ptr_u *)&local_128[32] = ((char *)((void *)v2)) + 88;
        *(uint64_u *)&local_128[48] = v14->f0x230_64;
        v15 = 0;
        do {
            v16 = *(uint32_u *)(a1->f0x58_64 + (v15 << 2));
            *(uint32_u *)local_c8 = 2;
            *(uint64_u *)&local_c8[8] = 0;
            *(uint32_u *)&local_c8[16] = v16;
            *(uint32_u *)local_a8 = 3;
            *(uint64_u *)&local_a8[8] = 0;
            *(uint32_u *)&local_a8[16] = v15;
            sub_1405960e0(((struct s_14041fc70_0 *)(&local_88)), ((struct class_14663e700 *)(a1)));
            *(uint32_u *)local_60 = 0;
            *(uint64_u *)&local_60[8] = 0;
            v17 = (struct s_144d139c0_36 *)a1->f0x50_64;
            *(uint32_u *)local_128 = 3;
            sub_1411feaf0(v17, ((struct s_1411feaf0_1 *)(a3)), ((uint64_t)(local_e8)), ((struct s_140596330_34 *)(local_60)), ((uint64_t)(local_128)), ((uint64_t)(local_c8)), 0, 1);
            if (*(uint8_t *)(a1->f0x50_64 + 184) != 0) {
                v18 = 2;
            } else {
                v19 = ((struct s_14130e080_0 *)(*(ptr_u *)&local_128[56]));
                v20 = *(ptr_u *)&local_128[48];
                *(uint32_u *)local_128 = 0;
                *(uint64_u *)&local_128[8] = 0;
                sub_1417f5300(v19, &local_129, v20, local_60, ((uint64_t)(local_128)));
                if (local_129 != 1) {
                    v18 = 1;
                } else {
                    v21 = *(uint32_u *)&local_128[16];
                    sub_141848cd0(((struct s_14130e080_0 *)(*(uint64_u *)&local_128[40])), &local_129);
                    if (local_129 == 1) {
                        sub_145f3b810(((struct s_141496eb0_0 *)(*(uint64_u *)&local_128[32])), ((void *)(v2->f0x70_64)), v2->f0x60_64 + 1);
                        *(uint32_u *)(v2->f0x58_64 + (v2->f0x60_64 << 2) - 4) = v21;
                    }
                    v18 = 0;
                }
                v22 = *(uint32_u *)local_128;
                if ((v22 & 0x1e) >= 10) {
                    if ((v22 >> 9) & 1) {
                        sub_141a1bbd0(((struct s_14041fc70_0 *)(local_128)));
                    } else {
                        sub_145282af0(((struct s_14041fc70_0 *)(local_128)));
                    }
                }
            }
            v23 = *(uint32_u *)local_60;
            if ((v23 & 0x1e) >= 10) {
                if ((v23 >> 9) & 1) {
                    sub_141a1bbd0(((struct s_14041fc70_0 *)(local_60)));
                } else {
                    sub_145282af0(((struct s_14041fc70_0 *)(local_60)));
                }
            }
            v24 = local_88;
            if ((v24 & 0x1e) >= 10) {
                if ((v24 >> 9) & 1) {
                    sub_141a1bbd0(((struct s_14041fc70_0 *)(&local_88)));
                } else {
                    sub_145282af0(((struct s_14041fc70_0 *)(&local_88)));
                }
            }
            v25 = *(uint32_u *)local_a8;
            if ((v25 & 0x1e) >= 10) {
                if ((v25 >> 9) & 1) {
                    sub_141a1bbd0(((struct s_14041fc70_0 *)(local_a8)));
                } else {
                    sub_145282af0(((struct s_14041fc70_0 *)(local_a8)));
                }
            }
            v26 = *(uint32_u *)local_c8;
            if ((v26 & 0x1e) >= 10) {
                if ((v26 >> 9) & 1) {
                    sub_141a1bbd0(((struct s_14041fc70_0 *)(local_c8)));
                } else {
                    sub_145282af0(((struct s_14041fc70_0 *)(local_c8)));
                }
            }
            if (v18 != 0) break;
            v15 = v15 + 1;
        } while (v15 < a1->f0x60_32);
        v27 = *(uint32_u *)local_e8;
        v12 = v27 & 0x1e;
        v8 = v27;
    }
    if (v12 >= 10) {
        if ((v8 >> 9) & 1) {
            sub_141a1bbd0(((struct s_14041fc70_0 *)(local_e8)));
        } else {
            sub_145282af0(((struct s_14041fc70_0 *)(local_e8)));
        }
    }
    return;
}
