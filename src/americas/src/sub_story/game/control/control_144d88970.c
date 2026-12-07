#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/control/control_144d88970.h"
#include "__w/1/s/Source/Services/Leaderboard/leaderboard_column.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/camera/camera_140014c20.h"
#include "americas/src/sub_story/game/camera/camera_14001cc30.h"
#include "americas/src/sub_story/game/task/ai_140088fc0.h"
#include "americas/src/sub_story/game/control/control_1402bc1e0.h"
#include "americas/src/sub_story/game/control/control_1402bfcf0.h"
#include "americas/src/sub_story/game/task/ai_1403d2d10.h"
#include "americas/src/sub_story/game/control/control_14044e720.h"
#include "americas/src/sub_story/game/network/network_140d04670.h"
#include "americas/src/sub_story/game/control/control_140d047b0.h"
#include "americas/src/sub_story/game/control/control_140d04820.h"
#include "americas/src/sub_story/game/control/control_140d04910.h"
#include "americas/src/sub_story/game/control/control_140d04d10.h"
#include "americas/src/sub_story/game/network/network_140dc7cd0.h"
#include "americas/src/sub_story/3rdparty/scaleform/setChildIndex.h"
#include "americas/src/sub_story/game/control/control_141125d10.h"
#include "americas/src/sub_story/game/control/removeEventListener.h"
#include "americas/src/sub_story/game/renderer/renderer_143747b00.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_1445b0a20.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_1445b77a0.h"
#include "americas/src/sub_story/game/control/control_145282af0.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_1453896f0.h"
#include "americas/src/sub_story/game/control/control_1454b8ec0.h"
#include "americas/src/sub_story/game/frontend/frontend_145803600.h"
#include "americas/src/sub_story/game/system/system_145b19540.h"

void sub_144d88970(struct s_144d88970_0 *a1, struct s_144d88970_1 *a2, struct s_144d88970_2 *a3)
{
    struct s_144d88970_32 *v1;
    int32_t v2, v24;
    uint32_t v3, v23, v26;
    uint64_t v4, v19, v20, v21, v27, v29;
    struct s_144d88970_33 *v5, *v6, *v12;
    uint8_t v7, v13;
    struct s_144d88970_35 *v8;
    void *v9, *v15, *v18, *v25;
    struct s_144d88970_36 *v10, *v11, *v16, *v17;
    struct s_144d88970_37 *v14;
    bool v22;
    struct s_144d88970_34 *v28;
    uint64_t local_48;
    uint64_t local_40;
    uint64_t local_38;

    v1 = (struct s_144d88970_32 *)a1->f0x40_64;
    local_40 = 0;
    v2 = a2->f0x0_32;
    if (v2 >= 8192) {
        v3 = v2 + -16777226;
        if (v3 > 28) {
            if (__builtin_expect(!!(v2 == 8192), 0)) {
                v4 = 880;
            } else {
                if (v2 != 16384) {
                    sub_140d055a0(&local_40);
                    return;
                }
                v4 = 872;
            }
            sub_144d890b0(&local_48, v1, a2, v4 + v1->f0x300_64, a1);
            v5 = (struct s_144d88970_33 *)local_48;
            if (v5 != NULL) {
                v5->f0x8_32 = (v5->f0x8_32 + 1) & 0x8fffffff;
                sub_140d055a0(&local_40);
                local_40 = (uint64_t)v5;
            }
            sub_1445dbb40(&local_48);
            v5->f0x5c_8 = v5->f0x5c_8 & 0xfe;
            goto L_b39;
        }
        switch ((uint64_t)v3) {
        case 0:
            sub_144d890b0(&local_48, v1, a2, v1->f0x300_64 + 848, a1);
            v6 = (struct s_144d88970_33 *)local_48;
            if (v6 == NULL) {
                v5 = NULL;
            } else {
                v6->f0x8_32 = (v6->f0x8_32 + 1) & 0x8fffffff;
                sub_140d055a0(&local_40);
                local_40 = (uint64_t)v6;
                v5 = v6;
            }
            v7 = a2->f0x11_8;
            if (v7 <= 5) {
                v8 = *(ptr_u *)(v1->f0x300_64 + (uint64_t)v7 * 224 + 1000);
                if (v8 != NULL) {
                    v9 = (void *)v8 + ((uint64_t)v8->f0x6d_8 << 2);
                    v10 = *(ptr_u *)(v9 + 16);
                    if (v10 == NULL) {
                        v10 = *(ptr_u *)(v9 + 8);
                    }
                    v11 = (struct s_144d88970_36 *)(((uint8_t)(uint64_t)v10 & 1) == 0 ? (uint64_t)v10 : (uint64_t)v10 - 1);
                    if (v6->f0x68_64 == (uint64_t)v11) goto L_b38;
                    if (v11 != NULL) {
                        v11->f0x8_32 = (v11->f0x8_32 + 1) & 0x8fffffff;
                    }
                    sub_1445dbb40((void *)v6 + 104);
                    v6->f0x68_64 = (uint64_t)v11;
                    goto L_b38;
                }
            }
            if (v6->f0x68_64 == 0) goto L_b38;
            sub_1445dbb40((void *)v6 + 104);
            v6->f0x68_64 = 0;
            goto L_b38;
        case 1:
            sub_144d890b0(&local_38, v1, a2, v1->f0x300_64 + 840, a1);
            v12 = (struct s_144d88970_33 *)local_38;
            local_48 = (uint64_t)v12;
            if (v12 == NULL) {
                sub_1445dbb40(&local_38);
                v5 = NULL;
            } else {
                v12->f0x8_32 = (v12->f0x8_32 + 1) & 0x8fffffff;
                sub_1445dbb40(&local_38);
                v12->f0x8_32 = (v12->f0x8_32 + 1) & 0x8fffffff;
                sub_140d055a0(&local_40);
                local_40 = (uint64_t)v12;
                v5 = v12;
            }
            v13 = a2->f0x11_8;
            if (v13 <= 5) {
                v14 = *(ptr_u *)(v1->f0x300_64 + (uint64_t)v13 * 224 + 1000);
                if (v14 != NULL) {
                    v15 = (void *)v14 + ((uint64_t)v14->f0x6d_8 << 2);
                    v16 = *(ptr_u *)(v15 + 16);
                    if (v16 == NULL) {
                        v16 = *(ptr_u *)(v15 + 8);
                    }
                    v17 = (struct s_144d88970_36 *)(((uint8_t)(uint64_t)v16 & 1) == 0 ? (uint64_t)v16 : (uint64_t)v16 - 1);
                    if (v12->f0x68_64 != (uint64_t)v17) {
                        if (v17 != NULL) {
                            v17->f0x8_32 = (v17->f0x8_32 + 1) & 0x8fffffff;
                        }
                        sub_1445dbb40((void *)v12 + 104);
                        v12->f0x68_64 = (uint64_t)v17;
                    }
                    if ((void *)v17 != a1) goto L_b38;
                    v18 = (void *)v12 + 104;
                    goto L_b89;
                }
            }
            if (v12->f0x68_64 == 0) goto L_b38;
            v18 = (void *)v12 + 104;
        L_b89:
            sub_1445dbb40(v18);
            *(uint64_u *)v18 = 0;
            goto L_b38;
        case 2:
            v19 = 808;
            goto L_b35;
        case 3:
            v19 = 816;
            goto L_b35;
        case 4:
            v19 = 864;
            goto L_b35;
        case 5: case 6: case 11: case 12: case 13: case 14: case 15: case 16: case 17: case 18: case 19: case 20: case 21: case 22: case 23: case 24:
            sub_140d055a0(&local_40);
            return;
        case 7: case 8:
            v20 = v2 == 16777233 ? (uint64_t)640 : 680;
            goto L_b41;
        case 9:
            v20 = 784;
            goto L_b41;
        case 10:
            v20 = 792;
            goto L_b41;
        case 25:
            sub_144d89250(&local_48, v1, a2, a1);
            v5 = (struct s_144d88970_33 *)local_48;
            if (v5 != NULL) {
                v5->f0x8_32 = (v5->f0x8_32 + 1) & 0x8fffffff;
                sub_140d055a0(&local_40);
                local_40 = (uint64_t)v5;
            }
            sub_1445dbb40(&local_48);
            goto L_b39;
        case 26:
            sub_144d89380(&local_48, v1, a2, v1->f0x300_64 + 912, a1);
            v21 = (uint64_t)&local_48;
            break;
        case 27:
            sub_144d89450(&local_48, v1, a2, v1->f0x300_64 + 912, a1);
            v21 = (uint64_t)&local_48;
            break;
        case 28:
            sub_144d89530(&local_48, v1, a2, v1->f0x300_64 + 920, a1);
            v21 = (uint64_t)&local_48;
            break;
        default:
            __unreachable();
        }
        v5 = *(ptr_u *)v21;
        v22 = v5 == NULL;
        if (v22) {
            v5 = NULL;
            goto L_b39;
        }
        v5->f0x8_32 = (v5->f0x8_32 + 1) & 0x8fffffff;
        sub_140d055a0(&local_40);
        local_40 = (uint64_t)v5;
        if ((((uint8_t)(uint64_t)v5 | v22) & 1) != 0) goto L_b39;
        v23 = v5->f0x8_32;
        if ((v23 & 0x3fffff) == 0) goto L_b39;
        v24 = v23 - 1;
        v5->f0x8_32 = v24;
        v25 = (void *)(v5->f0x20_64 & 0xfffffffffffffffc);
        if (((uint32_t)v24 & 0x3fffff) == 0) {
            if (!(((uint32_t)v24 >> 24) & 1)) {
                v5->f0x8_32 = (uint32_t)v24 & 0x8ec00000;
                if (v24 <= -1) {
                    sub_140d05660(v25, v5);
                }
                VCALL(v5, 2)(v5, 1);
                goto L_b39;
            }
            v26 = (uint32_t)v24 | 0x800000;
        } else {
            if (((uint32_t)v24 & 0x70000000) == 0x30000000) goto L_b39;
            if (((uint32_t)v24 & 0x81000000) == 0) {
                sub_14044e720(v25, v5, 0);
                goto L_b39;
            }
            v26 = ((uint32_t)v24 & 0x8fffffff) | 0x30000000;
        }
        v5->f0x8_32 = v26;
        goto L_b39;
    }
    if (v2 > 31) {
        if (v2 != 32) {
            if (v2 == 64) {
                v27 = 888;
            } else {
                if (v2 != 128) {
                    sub_140d055a0(&local_40);
                    return;
                }
                v27 = 896;
            }
            sub_144d88fd0(&local_48, v1, a2, v27 + v1->f0x300_64, a1);
            v5 = (struct s_144d88970_33 *)local_48;
            if (v5 != NULL) {
                v5->f0x8_32 = (v5->f0x8_32 + 1) & 0x8fffffff;
                sub_140d055a0(&local_40);
                local_40 = (uint64_t)v5;
            }
            sub_1445dbb40(&local_48);
            goto L_b39;
        }
        v19 = 856;
    } else {
        if (v2 == 2) {
            v20 = 688;
            goto L_b41;
        }
        if (v2 == 8) {
            v19 = 832;
        } else {
            if (v2 != 16) {
                sub_140d055a0(&local_40);
                return;
            }
            v19 = 824;
        }
    }
L_b35:
    sub_144d890b0(&local_48, v1, a2, v19 + v1->f0x300_64, a1);
    v5 = (struct s_144d88970_33 *)local_48;
    if (v5 != NULL) {
        v5->f0x8_32 = (v5->f0x8_32 + 1) & 0x8fffffff;
        sub_140d055a0(&local_40);
        local_40 = (uint64_t)v5;
    }
L_b38:
    sub_1445dbb40(&local_48);
L_b39:
    sub_1454b8ec0(a1, v5, a3);
    sub_140d055a0(&local_40);
    return;
L_b41:
    sub_140d04820(&local_48, v1, v20 + v1->f0x300_64, 0);
    v28 = (struct s_144d88970_34 *)local_48;
    if (v28->f0x50_64 != (uint64_t)a1) {
        a1->f0x8_32 = (a1->f0x8_32 + 1) & 0x8fffffff;
        sub_140d05770((void *)v28 + 80);
        v28->f0x50_64 = (uint64_t)a1;
    }
    v29 = sub_140d05cf0(a1, v28, 0);
    if (a3 != NULL && (uint8_t)v29 == 0) {
        a3->f0x88_8 = a3->f0x88_8 | 0x20;
    }
    sub_140d055a0(&local_48);
    sub_140d055a0(&local_40);
    return;
}

void sub_144d88fd0(void *a1, struct s_144d88fd0_1 *a2, struct s_144d88fd0_2 *a3, void *a4, uint64_t a5)
{
    struct s_144d88fd0_32 *v1;
    struct s_144d88fd0_33 *v2;
    uint32_t v3;
    uint32_t local_48;

    v1 = (struct s_144d88fd0_32 *)a5;
    *(uint64_u *)a1 = 0;
    sub_140ea9340(&local_48, a4);
    sub_140d04910(a2, a1, *(uint64_u *)((void *)a2 + ((uint64_t)a2->f0x3f8_8 << 3) + 848), 1, &local_48);
    v2 = *(ptr_u *)a1;
    if (v2->f0x50_64 != (uint64_t)v1) {
        if (v1 != NULL) {
            v1->f0x8_32 = (v1->f0x8_32 + 1) & 0x8fffffff;
        }
        sub_140d05770((void *)v2 + 80);
        v2->f0x50_64 = (uint64_t)v1;
    }
    sub_144d89740(v2, a3);
    v2->f0x5c_8 = (v2->f0x5c_8 & 0xfc) + 1;
    if (a2->f0x3f8_8 == 1) {
        v2->f0x78_32 = (int8_t)a3->f0x11_8;
    }
    v3 = local_48;
    if ((v3 & 0x1e) >= 10) {
        if ((v3 >> 9) & 1) {
            sub_141a1bbd0(&local_48);
        } else {
            sub_145282af0(&local_48);
        }
    }
    return;
}

void sub_144d890b0(void *a1, struct s_144d890b0_1 *a2, struct s_144d890b0_2 *a3, void *a4, uint64_t a5)
{
    struct s_144d890b0_32 *v1;
    struct s_144d890b0_33 *v2;
    uint32_t v3, v8, v10;
    uint8_t v4, v5, v6;
    uint64_t v7, v9;
    uint64_t local_50;
    uint32_t local_48;

    v1 = (struct s_144d890b0_32 *)a5;
    *(uint64_u *)a1 = 0;
    sub_140ea9340(&local_48, a4);
    sub_140d04910(a2, a1, *(uint64_u *)((void *)a2 + ((uint64_t)a2->f0x3f8_8 << 3) + 832), 1, &local_48);
    v2 = *(ptr_u *)a1;
    if (v2->f0x50_64 != (uint64_t)v1) {
        if (v1 != NULL) {
            v1->f0x8_32 = (v1->f0x8_32 + 1) & 0x8fffffff;
        }
        sub_140d05770((void *)v2 + 80);
        v2->f0x50_64 = (uint64_t)v1;
    }
    v3 = a3->f0x0_32;
    if (v3 == 0x4000 || v3 == 8192) {
        v4 = v2->f0x5c_8 & 0xfe;
    } else {
        v4 = v2->f0x5c_8 | 1;
    }
    v2->f0x5c_8 = v4 & 0xfd;
    v5 = a3->f0x12_8;
    v2->f0x84_8 = (v5 >> 2) & 1;
    v2->f0x85_8 = (v5 >> 1) & 1;
    v2->f0x86_8 = v5 & 1;
    v2->f0x60_32 = (int8_t)a3->f0x13_8;
    if (a2->f0x3f8_8 == 1) {
        v2->f0x88_32 = (int8_t)a3->f0x11_8;
        v2->f0x90_32 = a3->f0x10_8;
        v2->f0x8c_32 = a3->f0xc_8;
    }
    v6 = a3->f0x11_8;
    v7 = v6 < 6 ? *(uint64_u *)(a2->f0x300_64 + 16) + (uint64_t)(uint32_t)(int8_t)v6 * 80 + 8696 : 0;
    local_50 = *(uint64_u *)(v7 + 56);
    sub_144d89620(v2, &local_50);
    v8 = a3->f0x0_32;
    if (v8 + 0xfefffff6 < 2 || v8 == 8192 || v8 == 0x4000) {
        v9 = 52;
    } else {
        v9 = 48;
    }
    v2->f0x80_32 = *(uint32_u *)(v7 + v9);
    v10 = local_48;
    if ((v10 & 0x1e) >= 10) {
        if ((v10 >> 9) & 1) {
            sub_141a1bbd0(&local_48);
        } else {
            sub_145282af0(&local_48);
        }
    }
    return;
}

void sub_144d89250(void *a1, struct s_144d89250_1 *a2, struct s_144d89250_2 *a3, struct s_144d89250_3 *a4)
{
    uint32_t v1, v3, v4, v5;
    struct s_144d89250_32 *v2;
    uint8_t local_88[17];
    uint8_t local_68[17];
    uint8_t local_48[20];

    *(uint64_u *)a1 = 0;
    *(uint32_u *)local_88 = 1;
    *(uint64_u *)&local_88[8] = 0;
    *(uint8_t *)&local_88[16] = 1;
    *(uint32_u *)local_68 = 1;
    *(uint64_u *)&local_68[8] = 0;
    *(uint8_t *)&local_68[16] = 0;
    v1 = a3->f0x8_32;
    *(uint32_u *)local_48 = 3;
    *(uint64_u *)&local_48[8] = 0;
    *(uint32_u *)&local_48[16] = v1;
    sub_140d04910(a2, a1, a2->f0x360_64, 3, local_88);
    v2 = *(ptr_u *)a1;
    if (v2->f0x50_64 != (uint64_t)a4) {
        if (a4 != NULL) {
            a4->f0x8_32 = (a4->f0x8_32 + 1) & 0x8fffffff;
        }
        sub_140d05770((void *)v2 + 80);
        v2->f0x50_64 = (uint64_t)a4;
    }
    v2->f0x64_32 = (int8_t)a3->f0x11_8;
    *(uint128_u *)((void *)v2 + 104) = v_fconvert32to64x2(a3->f0x14_64);
    v3 = *(uint32_u *)local_48;
    if ((v3 & 0x1e) >= 10) {
        if ((v3 >> 9) & 1) {
            sub_141a1bbd0(local_48);
        } else {
            sub_145282af0(local_48);
        }
    }
    v4 = *(uint32_u *)local_68;
    if ((v4 & 0x1e) >= 10) {
        if ((v4 >> 9) & 1) {
            sub_141a1bbd0(local_68);
        } else {
            sub_145282af0(local_68);
        }
    }
    v5 = *(uint32_u *)local_88;
    if ((v5 & 0x1e) >= 10) {
        if ((v5 >> 9) & 1) {
            sub_141a1bbd0(local_88);
        } else {
            sub_145282af0(local_88);
        }
    }
    return;
}

void sub_144d89380(void *a1, struct s_144d89380_1 *a2, void *a3, void *a4, uint64_t a5)
{
    struct s_144d89380_32 *v1;
    struct s_144d89380_33 *v2;
    v256_t v3;
    uint32_t v4;
    uint32_t local_48;

    v1 = (struct s_144d89380_32 *)a5;
    *(uint64_u *)a1 = 0;
    sub_140ea9340(&local_48, a4);
    sub_140d04910(a2, a1, a2->f0x3b0_64, 1, &local_48);
    v2 = *(ptr_u *)a1;
    if (v2->f0x50_64 != (uint64_t)v1) {
        if (v1 != NULL) {
            v1->f0x8_32 = (v1->f0x8_32 + 1) & 0x8fffffff;
        }
        sub_140d05770((void *)v2 + 80);
        v2->f0x50_64 = (uint64_t)v1;
    }
    v2->f0x5c_8 = (v2->f0x5c_8 & 0xfc) + 1;
    v3 = *(v256_u *)(a3 + 24);
    *(v256_u *)((void *)v2 + 96) = v_shuffle64x4(v3, v3, 1, 2, 3, 0);
    v4 = local_48;
    if ((v4 & 0x1e) >= 10) {
        if ((v4 >> 9) & 1) {
            sub_141a1bbd0(&local_48);
        } else {
            sub_145282af0(&local_48);
        }
    }
    return;
}

void sub_144d89450(void *a1, struct s_144d89450_1 *a2, void *a3, void *a4, uint64_t a5)
{
    struct s_144d89450_32 *v1;
    struct s_144d89450_33 *v2;
    uint32_t v3;
    uint32_t local_48;

    v1 = (struct s_144d89450_32 *)a5;
    *(uint64_u *)a1 = 0;
    sub_140ea9340(&local_48, a4);
    sub_140d04910(a2, a1, a2->f0x3b8_64, 1, &local_48);
    v2 = *(ptr_u *)a1;
    if (v2->f0x50_64 != (uint64_t)v1) {
        if (v1 != NULL) {
            v1->f0x8_32 = (v1->f0x8_32 + 1) & 0x8fffffff;
        }
        sub_140d05770((void *)v2 + 80);
        v2->f0x50_64 = (uint64_t)v1;
    }
    v2->f0x5c_8 = (v2->f0x5c_8 & 0xfc) + 1;
    *(v256_u *)((void *)v2 + 96) = *(v256_u *)(a3 + 24);
    *(v256_u *)((void *)v2 + 128) = *(v256_u *)(a3 + 56);
    v3 = local_48;
    if ((v3 & 0x1e) >= 10) {
        if ((v3 >> 9) & 1) {
            sub_141a1bbd0(&local_48);
        } else {
            sub_145282af0(&local_48);
        }
    }
    return;
}

void sub_144d89530(void *a1, struct s_144d89530_1 *a2, struct s_144d89530_2 *a3, void *a4, uint64_t a5)
{
    struct s_144d89530_32 *v1;
    struct s_144d89530_33 *v2;
    uint32_t v3;
    uint32_t local_48;

    v1 = (struct s_144d89530_32 *)a5;
    *(uint64_u *)a1 = 0;
    sub_140ea9340(&local_48, a4);
    sub_140d04910(a2, a1, a2->f0x3a8_64, 1, &local_48);
    v2 = *(ptr_u *)a1;
    if (v2->f0x50_64 != (uint64_t)v1) {
        if (v1 != NULL) {
            v1->f0x8_32 = (v1->f0x8_32 + 1) & 0x8fffffff;
        }
        sub_140d05770((void *)v2 + 80);
        v2->f0x50_64 = (uint64_t)v1;
    }
    v2->f0x5c_8 = (v2->f0x5c_8 & 0xfc) + 1;
    sub_145803600((void *)v2 + 96, (*(uint64_u *)a3->f0x18_64 & 0xfffffffffffffffc) + 12);
    sub_145803600((void *)v2 + 104, (*(uint64_u *)a3->f0x20_64 & 0xfffffffffffffffc) + 12);
    v3 = local_48;
    if ((v3 & 0x1e) >= 10) {
        if ((v3 >> 9) & 1) {
            sub_141a1bbd0(&local_48);
        } else {
            sub_145282af0(&local_48);
        }
    }
    return;
}

void sub_144d89620(struct s_144d89620_0 *a1, struct s_14538ddc0_2 *a2)
{
    uint64_t v1, v3, v6, v9, v10;
    struct s_144d89620_32 *v2;
    struct s_144d89620_34 *v4;
    struct s_141126d90_0 *v5;
    uint32_t v7;
    void *v8;
    uint8_t local_b8[128];

    v1 = (uint64_t)local_b8 & 0xffffffffffffffe0;
    v2 = (struct s_144d89620_32 *)a1->f0x50_64;
    if (__builtin_expect(!!(v2 == NULL), 1)) {
        *(uint128_u *)((void *)a1 + 112) = 0;
        return;
    }
    v3 = v1 + 48;
    v4 = *(ptr_u *)(a1->f0x28_64 + 152);
    v5 = (struct s_141126d90_0 *)v4->f0x1c8_64;
    *(uint32_u *)v3 = 0;
    *(uint64_u *)(v1 + 56) = 0;
    sub_140dc9370(v3, v2);
    v6 = sub_145b19b70(v4, v3, "flash.display.DisplayObject", v5);
    v7 = *(uint32_u *)v3;
    if ((v7 & 0x1e) >= 10) {
        if ((v7 >> 9) & 1) {
            sub_141a1bbd0(v3);
        } else {
            sub_145282af0(v3);
        }
    }
    if ((uint8_t)v6 != 0) {
        v8 = *(ptr_u *)(a1->f0x50_64 + 136);
        sub_14538eaf0(v3);
        VCALL(v8, 62)(v8, v3);
        v9 = v1 + 88;
        v10 = v1 + 96;
        *(v256_t *)v10 = *(v256_u *)v3;
        sub_1445b22f0(v10, v9, a2);
        *(uint128_u *)((void *)a1 + 112) = v_fconvert32to64x2(*(uint64_u *)v9);
        return;
    }
    *(uint128_u *)((void *)a1 + 112) = 0;
    return;
}

void sub_144d89740(struct s_144d89740_0 *a1, struct s_144d89740_1 *a2)
{
    uint32_t v1;
    uint8_t v2, v3;

    a1->f0x60_64 = a2->f0x0_64;
    v1 = a2->f0x8_32;
    a1->f0x68_32 = v1;
    v2 = a2->f0xc_8;
    a1->f0x6c_8 = v2;
    a1->f0x70_8 = a2->f0x10_8;
    a1->f0x71_8 = a2->f0x11_8;
    v3 = a2->f0x12_8;
    a1->f0x72_8 = v3;
    a1->f0x73_8 = a2->f0x13_8;
    if (v2 == 0) {
        a1->f0x6c_8 = (uint8_t)sub_1445b8e40(v1, v3);
    }
    return;
}
