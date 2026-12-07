#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_1413b5ca0.h"
#include "__w/1/s/Source/Services/Leaderboard/leaderboard_column.h"
#include "americas/src/sub_story/game/renderer/renderer_1400b2080.h"
#include "americas/src/sub_story/game/control/control_1402bc1e0.h"
#include "americas/src/sub_story/game/control/control_1402bf7b0.h"
#include "americas/src/sub_story/game/control/control_1402bfcf0.h"
#include "americas/src/sub_story/game/network/network_1404874f0.h"
#include "americas/src/sub_story/game/scene/scene_14052fa30.h"
#include "americas/src/sub_story/game/control/control_1409cfe30.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_140a868e0.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_140a869e0.h"
#include "americas/src/sub_story/game/control/control_140bd38a0.h"
#include "americas/src/sub_story/game/script/script_1410732a0.h"
#include "americas/src/sub_story/game/animation/animation_1411069c0.h"
#include "americas/src/sub_story/game/control/removeEventListener.h"
#include "americas/src/sub_story/game/control/control_145282af0.h"
#include "americas/src/sub_story/game/control/control_145490040.h"

uint64_t sub_1413b5ca0(void *a1, struct s_1413b5ca0_1 *a2, struct s_1413b5ca0_2 *a3)
{
    uint32_t v1, v4, v6, v12, v13;
    struct s_140d3df40_0 *v2;
    int32_t v3;
    struct s_1413b5ca0_33 *v5, *v9;
    void *v7, *v10;
    struct s_140bd6df0_0 *v8;
    struct s_140bd6df0_0 *v11;
    struct s_1413b5ca0_32 *v14;
    uint32_t local_48;

    v1 = a3->f0x0_32;
    v2 = *(ptr_u *)a1;
    if ((int32_t)(v1 << 21) > 1476395007) {
        v3 = a3->f0x4_32;
        if (v3 >= 0) {
            v4 = v1 & 0x3c0;
            if (v4 != 704) {
                v5 = (struct s_1413b5ca0_33 *)a2->f0xb0_64;
                if (v5 != NULL) {
                    v6 = v3;
                    return sub_140d3df40(v2, ((uint64_t)v6 << 5) + v5->f0x8_64);
                }
                v7 = *(ptr_u *)(a2->f0x98_64 + 72);
                v8 = (struct s_140bd6df0_0 *)VCALL(v7, 10)(v7, 32, 0, v4);
                if (v8 != NULL) {
                    sub_140bd6df0(v8, a2);
                }
                sub_1410732a0((void *)a2 + 176, v8);
                v6 = a3->f0x4_32;
                v5 = (struct s_1413b5ca0_33 *)a2->f0xb0_64;
                return sub_140d3df40(v2, ((uint64_t)v6 << 5) + v5->f0x8_64);
            }
            v9 = (struct s_1413b5ca0_33 *)a2->f0xb0_64;
            if (v9 == NULL) {
                v10 = *(ptr_u *)(a2->f0x98_64 + 72);
                v11 = (struct s_140bd6df0_0 *)VCALL(v10, 10)(v10, 32, 0, v4);
                if (v11 != NULL) {
                    sub_140bd6df0(v11, a2);
                }
                sub_1410732a0((void *)a2 + 176, v11);
                v9 = (struct s_1413b5ca0_33 *)a2->f0xb0_64;
                v12 = a3->f0x4_32;
            } else {
                v12 = v3;
            }
            sub_140d3d280(v9->f0x0_64, v9->f0x8_64, &local_48, v12);
            v13 = local_48;
            v14 = (struct s_1413b5ca0_32 *)sub_1413b62f0(*(uint64_u *)a1, v13);
            if ((v13 & 0x1e) < 10) {
                return (uint64_t)v14;
            }
            if ((v13 >> 9) & 1) {
                sub_141a1bbd0(&local_48);
                return (uint64_t)v14;
            }
            sub_145282af0(&local_48);
            return (uint64_t)v14;
        }
    }
    v14 = (struct s_1413b5ca0_32 *)sub_1413b60c0(a3, v2);
    if (v14 == NULL) {
        return 0;
    }
    if ((uint8_t)sub_1413b5f80(a3) != 0) {
        return (uint64_t)v14;
    }
    if ((uint8_t)sub_1413b5e70(a3->f0x18_64, a3->f0x20_64) != 0) {
        return (uint64_t)v14;
    }
    return v14->f0xd0_64;
}

int8_t sub_1413b5e70(struct s_1413b5e70_0 *a1, uint64_t a2)
{
    struct s_1413b5e70_32 *v1;
    uint32_t v2;
    uint64_t v3, v4, v6, v8;
    int32_t v5;
    void *v7;
    uint8_t local_38[16];
    uint8_t local_28[16];
    uint64_t local_18;

    if (a1 == NULL || a2 == 0) {
        return 0;
    }
    local_18 = a2;
    *(uint8_t *)local_28 = 0;
    *(uint64_u *)&local_28[4] = 0xffffffffffffffff;
    *(uint32_u *)&local_28[12] = 0xffffffff;
    sub_140bd4ec0(&local_18, local_28);
    v1 = (struct s_1413b5e70_32 *)a1->f0xa0_64;
    v2 = (uint32_t)*(uint8_t *)local_28 & 0xf;
    if (v2 != 0 && v2 != 6) {
        *(uint64_u *)local_38 = *(uint64_u *)(v1->f0x78_64 + ((uint64_t)*(uint32_u *)&local_28[12] << 3));
        v3 = (uint32_t)sub_145490040(local_38);
    } else {
        v3 = *(int32_u *)&local_28[12];
    }
    v4 = (v3 << 4) + v1->f0x148_64;
    v5 = *(uint32_u *)v4;
    v6 = v5 == 0 ? (uint64_t)v1 + 352 : (int64_t)v5 * 24 + v1->f0x118_64;
    sub_140d3eeb0(*(uint64_u *)(v1->f0x100_64 + ((uint64_t)*(uint32_u *)(v4 + 8) << 3)), local_38);
    if (*(uint64_u *)&local_38[8] != 5) {
        return 0;
    }
    v7 = *(ptr_u *)local_38;
    if ((void *)v7 == "Class") {
        v8 = (uint64_t)"Class";
    } else {
        if (v7 == NULL) {
            return 0;
        }
        v8 = strncmp(v7, "Class", 5);
        if ((uint32_t)v8 != 0) {
            return 0;
        }
    }
    if ((*(uint32_u *)v6 & 0xfffffffb) == 0) {
        return *(uint64_u *)(v6 + 16) == 0;
    }
    return 0;
}

int8_t sub_1413b5f80(struct s_1413b5f80_0 *a1)
{
    uint64_t v1, v4, v5, v7, v9;
    uint32_t v2;
    struct s_1413b5f80_33 *v3;
    int32_t v6;
    void *v8;
    uint8_t local_38[16];
    uint8_t local_28[16];
    uint64_t local_18;

    if ((a1->f0x0_32 & 0x7c0) == 64) {
        return 1;
    }
    v1 = a1->f0x20_64;
    if (v1 == 0) {
        return 0;
    }
    *(uint8_t *)local_28 = 0;
    *(uint64_u *)&local_28[4] = 0xffffffffffffffff;
    local_18 = v1;
    *(uint32_u *)&local_28[12] = 0xffffffff;
    sub_140bd4ec0(&local_18, local_28);
    v2 = (uint32_t)*(uint8_t *)local_28 & 0xf;
    if (v2 == 4) {
        return 1;
    }
    if (v2 != 6 && v2 != 0) {
        return 0;
    }
    v3 = *(ptr_u *)(a1->f0x18_64 + 160);
    if ((uint8_t)v2 == 6 || v2 == 0) {
        v4 = *(int32_u *)&local_28[12];
    } else {
        *(uint64_u *)local_38 = *(uint64_u *)(v3->f0x78_64 + ((uint64_t)*(uint32_u *)&local_28[12] << 3));
        v4 = (uint32_t)sub_145490040(local_38);
    }
    v5 = (v4 << 4) + v3->f0x148_64;
    v6 = *(uint32_u *)v5;
    v7 = v6 == 0 ? (uint64_t)v3 + 352 : (int64_t)v6 * 24 + v3->f0x118_64;
    sub_140d3eeb0(*(uint64_u *)(v3->f0x100_64 + ((uint64_t)*(uint32_u *)(v5 + 8) << 3)), local_38);
    if (*(uint64_u *)&local_38[8] != 5) {
        return 0;
    }
    v8 = *(ptr_u *)local_38;
    if ((void *)v8 == "Class") {
        v9 = (uint64_t)"Class";
    } else {
        if (v8 == NULL) {
            return 0;
        }
        v9 = strncmp(v8, "Class", 5);
        if ((uint32_t)v9 != 0) {
            return 0;
        }
    }
    if ((*(uint32_u *)v7 & 0xfffffffb) == 0) {
        return *(uint64_u *)(v7 + 16) == 0;
    }
    return 0;
}

void *sub_1413b60c0(struct s_1413b60c0_0 *a1, struct s_1413b60c0_1 *a2)
{
    struct s_1413b60c0_34 *v1, *v8;
    struct s_1413b60c0_32 *v2;
    uint64_t v3, v6;
    uint32_t v4, v9, v10;
    struct s_1413b60c0_33 *v5;
    void *v7;
    uint8_t local_78[16];
    uint64_t local_68;
    uint64_t local_60;
    uint8_t local_58[8];
    uint32_t local_50;

    v1 = (struct s_1413b60c0_34 *)a1->f0x10_64;
    if (v1 != NULL) {
        return (void *)v1;
    }
    v2 = (struct s_1413b60c0_32 *)a1->f0x18_64;
    if (v2 != NULL) {
        v3 = a1->f0x20_64;
        if (v3 != 0) {
            *(uint8_t *)local_78 = 0;
            *(uint64_u *)&local_78[4] = 0xffffffffffffffff;
            local_68 = v3;
            *(uint32_u *)&local_78[12] = 0xffffffff;
            sub_140bd4ec0(&local_68, local_78);
            v4 = (uint32_t)*(uint8_t *)local_78 & 0xf;
            if (v4 > 6 || !(lshr32(113, v4) & 1)) {
                v1 = (struct s_1413b60c0_34 *)a2->f0x218_64;
                goto L_b27;
            }
            v5 = (struct s_1413b60c0_33 *)v2->f0xa0_64;
            if ((uint8_t)v4 == 6 || v4 == 0) {
                v6 = *(int32_u *)&local_78[12];
            } else {
                local_60 = *(uint64_u *)(v5->f0x78_64 + ((uint64_t)*(uint32_u *)&local_78[12] << 3));
                v6 = (uint32_t)sub_145490040(&local_60);
            }
            v7 = (void *)((v6 << 4) + v5->f0x148_64);
            sub_140a869e0(&local_60, v2, v7);
            v8 = (struct s_1413b60c0_34 *)sub_140d3e510(a2, a1->f0x18_64, v7);
            if (a1->f0x10_64 != (uint64_t)v8) {
                if (v8 != NULL) {
                    v8->f0x8_32 = (v8->f0x8_32 + 1) & 0x8fffffff;
                }
                sub_1409d0970((void *)a1 + 16);
                a1->f0x10_64 = (uint64_t)v8;
            }
            v9 = local_50;
            if ((v9 & 0x1e) >= 10) {
                if ((v9 >> 9) & 1) {
                    sub_141a1bbd0(&local_50);
                } else {
                    sub_145282af0(&local_50);
                }
            }
            sub_140a86af0(local_58);
            return (void *)a1->f0x10_64;
        }
    }
    v10 = (int32_t)(a1->f0x0_32 << 21) >> 27;
    if (v10 - 9 > 1) {
        if (v10 > 14) {
            return NULL;
        }
        switch ((uint64_t)v10) {
        case 0: case 1: case 2:
            v1 = (struct s_1413b60c0_34 *)a2->f0x200_64;
            goto L_b27;
        case 3: case 4:
            v1 = (struct s_1413b60c0_34 *)a2->f0x208_64;
            goto L_b27;
        case 5:
            v1 = (struct s_1413b60c0_34 *)a2->f0x220_64;
            goto L_b27;
        case 6:
            v1 = (struct s_1413b60c0_34 *)a2->f0x230_64;
            goto L_b27;
        case 7:
            v1 = (struct s_1413b60c0_34 *)a2->f0x238_64;
            goto L_b27;
        case 8:
            v1 = (struct s_1413b60c0_34 *)a2->f0x228_64;
            break;
        case 9: case 10:
            return NULL;
        case 11: case 12: case 13: case 14:
            v1 = (struct s_1413b60c0_34 *)a2->f0x218_64;
            goto L_b27;
        default:
            __unreachable();
        }
    } else {
        v1 = (struct s_1413b60c0_34 *)a2->f0x240_64;
    }
    if (v1 == NULL) {
        return NULL;
    }
    v1->f0x8_32 = (v1->f0x8_32 + 1) & 0x8fffffff;
    goto L_b21;
L_b27:
    if (v1 == NULL) {
        return NULL;
    }
    v1->f0x8_32 = (v1->f0x8_32 + 1) & 0x8fffffff;
L_b21:
    sub_1409d0970((void *)a1 + 16);
    a1->f0x10_64 = (uint64_t)v1;
    return (void *)v1;
}

uint64_t sub_1413b62f0(struct s_1413b62f0_0 *a1, uint32_t a2)
{
    uint32_t v1;
    uint64_t v2;

    v1 = (a2 & 0x1f) - 5;
    if (v1 > 9) {
        v2 = 208;
    } else {
        v2 = *(uint64_u *)(g_14663ffc0 + ((uint64_t)v1 << 3));
    }
    return *(uint64_u *)(a1->f0x218_64 + v2);
}
