#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/control/control_141c1af40.h"
#include "__w/1/s/Source/Services/Leaderboard/leaderboard_column.h"
#include "americas/src/sub_story/game/camera/camera_14001cc30.h"
#include "americas/src/sub_story/game/control/control_1402bc1e0.h"
#include "americas/src/sub_story/game/network/network_14041fc70.h"
#include "americas/src/sub_story/game/network/network_1404874f0.h"
#include "americas/src/sub_story/game/control/control_140d04cd0.h"
#include "americas/src/sub_story/game/control/control_140d04ce0.h"
#include "americas/src/sub_story/game/control/control_140d04d10.h"
#include "americas/src/sub_story/game/control/currentTarget.h"
#include "americas/src/sub_story/game/network/network_140d5fa90.h"
#include "americas/src/sub_story/game/network/network_141496af0.h"
#include "americas/src/sub_story/game/control/control_1417f52d0.h"
#include "americas/src/sub_story/game/control/control_1417f52e0.h"
#include "americas/src/sub_story/game/scene/scene_141848cd0.h"
#include "americas/src/sub_story/game/control/removeEventListener.h"
#include "americas/src/sub_story/game/renderer/renderer_141b76bf0.h"
#include "americas/src/sub_story/game/control/control_145282af0.h"
#include "americas/src/sub_story/game/control/control_145490090.h"
#include "americas/src/sub_story/game/network/network_145490100.h"

uint64_t sub_141c1af40(uint64_t a1, uint64_t a2, struct s_141c1af40_2 *a3, struct s_145490090_0 *a4, uint32_t a5, uint64_t a6)
{
    uint32_t v1;

    v1 = a5;
    return sub_141c1af60(((struct s_141c1af60_0 *)(a3->f0x10_64)), a4, v1, ((struct s_140d3fc30_0 *)(a6)));
}

uint64_t sub_141c1af60(struct s_141c1af60_0 *a1, struct s_145490090_0 *a2, uint32_t a3, struct s_140d3fc30_0 *a4)
{
    void *v1, *v25, *v27, *v28, *v30, *v35, *v42;
    uint32_t v2, v3, v4, v5, v6, v8, v9, v10, v11, v14, v18, v31, v34, v41;
    int32_t v7, v36, v37;
    struct s_141c1af60_32 *v12;
    struct s_141c1af60_34 *v13;
    struct s_141c1af60_35 *v15;
    struct s_141c1af60_37 *v16, *v17;
    uint64_t v19, v21, v22, v23, v26, v29, v32, v39, v40;
    uint8_t v20;
    struct s_141c1af60_38 *v24;
    struct s_141c1af60_39 *v33;
    struct s_141c1af60_40 *v38;
    uint32_t local_98;
    uint8_t local_94[20];
    uint8_t local_80[64];

    v1 = (void *)sub_141848cd0(((struct s_14130e080_0 *)(((char *)((void *)a1)) + 64)), local_80);
    if (*(uint8_t *)local_80 != 1) {
        return (uint64_t)v1;
    }
    local_98 = 0;
    if (a3 == 0) {
        v2 = a1->f0x60_32;
        *(ptr_u *)&local_94[12] = ((char *)((void *)a1)) + 96;
        v3 = 0;
        v4 = v2 - v3;
        *(uint32_u *)local_94 = v4;
        v5 = v4;
    } else {
        v1 = (void *)sub_140d3fc30(a4, local_80, &local_98);
        if (*(uint8_t *)local_80 != 1) {
            return (uint64_t)v1;
        }
        v6 = a1->f0x60_32;
        v7 = local_98;
        *(uint32_u *)local_94 = 0;
        if (v7 > -1) {
            v3 = v7;
        } else {
            v8 = v7 + v6;
            local_98 = v8;
            v3 = v8;
        }
        *(ptr_u *)&local_94[12] = ((char *)((void *)a1)) + 96;
        if (a3 == 1) {
            v2 = v6;
            v9 = v2 - v3;
            *(uint32_u *)local_94 = v9;
            v5 = v9;
        } else {
            v1 = (void *)sub_140d5fa90(((struct s_140d5fa90_0 *)(((char *)((void *)a4)) + 32)), local_80, local_94);
            if (*(uint8_t *)local_80 != 1) {
                return (uint64_t)v1;
            }
            v10 = *(uint32_u *)local_94;
            v11 = v10 + v3;
            if ((((int32_t)v11 > -1) & (v11 <= v6)) == 0) {
                v12 = (struct s_141c1af60_32 *)a1->f0x50_64;
                sub_1417f52e0(((struct s_1400262f0_0 *)(local_80)), 1125, ((struct class_146634c98 *)(*(uint64_u *)(v12->f0x10_64 + 536))));
                v1 = (void *)sub_1417f52d0(v12, local_80);
                v13 = ((struct s_1402bd670_32 *)(*(ptr_u *)&local_80[8]));
                v14 = v13->f0x18_32;
                v13->f0x18_32 = v14 - 1;
                if (v14 != 1) {
                    return (uint64_t)v1;
                }
                v1 = (void *)sub_140d0a190(v13, __noarg);
                return (uint64_t)v1;
            }
            v2 = v6;
            v5 = v10;
        }
    }
    v15 = (struct s_141c1af60_35 *)a1->f0x28_64;
    *(uint32_u *)&local_94[4] = v2;
    v16 = (struct s_141c1af60_37 *)sub_140d04ce0(v15->f0x80_32, ((void *)(*(uint64_u *)(v15->f0x98_64 + 72))));
    if (v16 == NULL) {
        v17 = NULL;
    } else {
        ((struct class_146730050 *)((struct class_146730050 *)v16))->ctor(v15);
        v17 = v16;
    }
    *(uint32_u *)local_80 = 0;
    *(uint64_u *)&local_80[8] = 0;
    sub_140d04cd0(((struct s_1409d5650_0 *)(local_80)), v17);
    sub_145490090(a2, ((struct s_140d5fa90_0 *)(local_80)));
    v18 = *(uint32_u *)local_80;
    if ((v18 & 0x1e) < 10) {
        v19 = v18;
    } else if ((v18 >> 9) & 1) {
        ((uint128_t (*)(FD_ANYARGS))sub_141a1bbd0)(local_80,   &v19);
    } else {
        v19 = sub_145282af0(((struct s_14041fc70_0 *)(local_80)));
    }
    v20 = (int32_t)v3 > *(int32_u *)&local_94[4];
    if ((((int32_t)v3 < 0) | v20) != 0) {
        return (v19 & 0xffffffffffffff00) | v20;
    }
    v21 = v5;
    v22 = v3;
    *(ptr_u *)&local_94[4] = ((char *)((void *)a1)) + 88;
    if (v5 == 0) {
        v23 = a1->f0x60_64;
        v24 = ((struct s_141496eb0_0 *)(*(ptr_u *)&local_94[4]));
        if (v23 == v21) {
            v1 = (void *)sub_141496eb0(v24, ((void *)(a1->f0x70_64)), 0);
            goto L_b35;
        }
        v25 = ((char *)((void *)a1)) + 96;
    } else {
        *(uint64_u *)&local_80[40] = v22;
        *(uint64_u *)&local_80[32] = v21;
        *(ptr_u *)&local_80[56] = ((char *)((void *)v16)) + 64;
        *(ptr_u *)&local_80[48] = ((char *)((void *)v16)) + 88;
        v26 = v22 << 5;
        while (v22 < *(uint64_u *)*(uint64_u *)&local_94[12]) {
            v27 = *(ptr_u *)*(uint64_u *)&local_94[4];
            sub_141848cd0(((struct s_14130e080_0 *)(*(uint64_u *)&local_80[56])), local_80);
            if (*(uint8_t *)local_80 != 1) goto continue_b26;
            sub_141496eb0(((struct s_141496eb0_0 *)(*(uint64_u *)&local_80[48])), ((void *)(v16->f0x70_64)), v16->f0x60_64 + 1);
            v28 = ((char *)(v27)) + v26;
            v29 = v16->f0x58_64 + (v16->f0x60_64 << 5);
            *(uint32_u *)(v29 - 32) = *(uint32_u *)v28;
            v30 = ((char *)(v28)) + 8;
            *(uint64_u *)(v29 - 24) = *(uint64_u *)v30;
            *(uint128_u *)(v29 - 16) = *(uint128_u *)(((char *)(v28)) + 16);
            v31 = *(uint32_u *)v28;
            if ((v31 & 0x1e) <= 9) goto continue_b26;
            if ((v31 >> 9) & 1) {
                sub_140d069b0(((void *)(*(uint64_u *)v30)));
            } else {
                sub_145490100(((struct s_14041fc70_0 *)(v28)));
            }
        continue_b26:
            if (v21 == 1) break;
            v22 = v22 + 1;
            v26 = v26 + 32;
            v21 = v21 - 1;
        }
        v32 = *(uint64_u *)&local_80[32];
        v24 = ((struct s_141496eb0_0 *)(*(ptr_u *)&local_94[4]));
        if (a1->f0x60_64 == v32) {
            v1 = (void *)sub_141496eb0(v24, ((void *)(a1->f0x70_64)), 0);
            goto L_b35;
        }
        v22 = *(uint64_u *)&local_80[40];
        v33 = (struct s_141c1af60_39 *)(v24->f0x0_64 + ((v22 << 5) + (v32 << 5)) - 32);
        do {
            v34 = v33->f0x0_32;
            if ((v34 & 0x1e) <= 9) goto continue_b30;
            if ((v34 >> 9) & 1) {
                sub_141a1bbd0(v33);
            } else {
                sub_145282af0(v33);
            }
        continue_b30:
            v33 = ((struct s_14041fc70_0 *)(((char *)((void *)v33)) - 32));
            v32 = v32 - 1;
        } while (v32 != 0);
        v23 = a1->f0x60_64;
        v21 = *(uint64_u *)&local_80[32];
        v25 = ((char *)((void *)a1)) + 96;
    }
    v35 = (void *)((v22 << 5) + v24->f0x0_64);
    v1 = (void *)memmove(v35, ((char *)(v35)) + (v21 << 5), (v23 - v21 - v22) << 5);
    *(uint64_u *)v25 = *(uint64_u *)v25 - v21;
L_b35:
    if (a3 < 3) {
        return (uint64_t)v1;
    }
    v36 = local_98;
    v37 = *(uint32_u *)*(uint64_u *)&local_94[12];
    v38 = ((struct s_14041fc70_0 *)(((char *)((void *)a4)) + 64));
    v39 = v37 < v36 ? v37 : v36;
    v40 = a3 - 2;
    do {
        v41 = v38->f0x0_32;
        *(uint32_u *)local_80 = v41;
        v42 = (void *)v38->f0x8_64;
        *(ptr_u *)&local_80[8] = v42;
        *(uint128_u *)&local_80[16] = *(uint128_u *)(((char *)((void *)v38)) + 16);
        if ((v41 & 0x1e) < 10) {
            ((__regs_t (*)(FD_ANYARGS))sub_141497150)(v24, v39, local_80,   &v1);
        } else {
            if ((v41 >> 9) & 1) {
                sub_140d069b0(v42);
            } else {
                sub_145490100(v38);
            }
            sub_141497150(v24, v39, ((struct s_14041fc70_0 *)(local_80)));
            if ((v41 >> 9) & 1) {
                ((uint128_t (*)(FD_ANYARGS))sub_141a1bbd0)(local_80,   &v1);
            } else {
                v1 = (void *)sub_145282af0(((struct s_14041fc70_0 *)(local_80)));
            }
        }
        v38 = ((struct s_14041fc70_0 *)(((char *)((void *)v38)) + 32));
        v39 = v39 + 1;
        v40 = v40 - 1;
    } while (v40 != 0);
    return (uint64_t)v1;
}
