#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_14517ba70.h"
#include "americas/src/sub_story/game/camera/camera_14002cb00.h"
#include "americas/src/sub_story/game/renderer/renderer_14002cd70.h"
#include "americas/src/sub_story/game/renderer/renderer_14002eb40.h"
#include "americas/src/sub_story/game/system/system_14005b720.h"
#include "americas/src/sub_story/game/camera/camera_1400c00a0.h"
#include "americas/src/sub_story/game/peds/peds_140233970.h"
#include "americas/src/sub_story/game/peds/peds_1402357a0.h"
#include "americas/src/sub_story/game/vfx/vfx_1402a4170.h"
#include "americas/src/sub_story/game/vfx/vfx_1402abbd0.h"
#include "americas/src/sub_story/game/vfx/vfx_1402ac030.h"
#include "americas/src/sub_story/game/audio/audio_140322b60.h"
#include "americas/src/sub_story/game/audio/audio_140323c20.h"
#include "americas/src/sub_story/game/physics/physics_144bacec0.h"
#include "americas/src/sub_story/game/system/system_144ecd210.h"
#include "americas/src/sub_story/game/physics/physics_144f5e570.h"
#include "americas/src/sub_story/game/animation/animation_14503f490.h"
#include "americas/src/sub_story/game/audio/audio_1450f2b70.h"
#include "americas/src/sub_story/game/task/ai_145647140.h"

int32_t sub_14517ba70(struct s_14517ba70_0 *a1, struct s_14517ba70_1 *a2)
{
    uint16_t v1, v24, v25;
    uint8_t v2, v3, v4, v5, v6, v26, v29, v30;
    uint32_t v7, v15, v20, v27;
    uint64_t v8, v9, v10, v11, v13, v14, v16, v17, v18, v19, v21, v31;
    struct s_14517ba70_32 *v12, *v23;
    struct s_14517bf80_0 *v22;
    bool v28;
    uint8_t local_107e[4];
    uint8_t local_107a[18];
    uint8_t local_1068[12];
    uint8_t local_1058[12];
    uint64_t local_1048;

    __chkstk();
    v1 = a2->f0x74_16;
    *(uint16_u *)local_107a = 0;
    local_1048 = 0;
    *(ptr_u *)&local_107a[2] = a1;
    v2 = a2->f0x72_8;
    v3 = a2->f0x73_8;
    v4 = a1->f0x20bac_8 & 2;
    *(uint8_t *)&local_107e[2] = v3;
    v5 = v4 == 0;
    v6 = v4 >> 1;
    v7 = ((uint64_t)a2 & 0xffffffffffffff00) | (uint8_t)(v2 != 0);
    *(uint8_t *)&local_107e[3] = (v2 | v4) == 0;
    if (v2 == v3 && (*(uint8_t *)&g_14a95dea8 & 1) != 0 && v4 == 0 && a2->f0x82_16 != 0) {
        if (a2->f0x0_32 != 0) {
            v8 = 0;
            do {
                sub_1402ac030(*(uint64_u *)(a2->f0x20_64 + (v8 << 3)));
                v8 = v8 + 1;
            } while (v8 < a2->f0x0_32);
        }
        v7 = v7;
        if (a2->f0x8_32 == 0) {
            a1 = *(ptr_u *)&local_107a[2];
        } else {
            v9 = 0;
            v10 = 0;
            for (;;) {
                v11 = a2->f0x40_64;
                *(uint64_u *)&local_107a[10] = v9;
                sub_1402ac030(v11 + v9);
                v10 = v10 + 1;
                v9 = *(uint64_u *)&local_107a[10] + 96;
                if (v10 >= a2->f0x8_32) {
                    a1 = *(ptr_u *)&local_107a[2];
                    break;
                }
            }
        }
    }
    *(uint8_t *)local_107e = v6;
    v12 = (struct s_14517ba70_32 *)a1->f0x10_64;
    *(uint8_t *)&local_107e[1] = (uint8_t)v7 & v5;
    v13 = v12->f0x48_64 + ((uint32_t)v1 << 6);
    v14 = ((uint32_t)(*(uint32_u *)(v13 + 16) != 0) << 4) + v13;
    v15 = *(uint32_u *)(v14 + 4);
    if (v15 == 0) {
        v16 = 0;
    } else {
        v17 = (uint64_t)v15 << 2;
        *(uint64_u *)&local_107a[10] = *(uint64_u *)(v14 + 8);
        v18 = 0;
        v19 = 0;
        do {
            v20 = *(uint32_u *)(*(uint64_u *)&local_107a[10] + v18);
            v21 = *(uint64_u *)(*(uint64_u *)&g_14abbf348 + 40) + ((uint32_t)(uint16_t)v20 << 4);
            if (*(uint16_u *)(v21 + 8) == (uint16_t)(v20 >> 16)) {
                v22 = *(ptr_u *)v21;
                if (v22 != NULL) {
                    v23 = (struct s_14517ba70_32 *)a1->f0x10_64;
                    v24 = *(uint16_u *)(v23->f0x10_64 + ((uint64_t)(uint16_t)v20 << 1));
                    if (v24 >= (uint16_t)v23->f0x1c_32) {
                        v25 = 0xffff;
                    } else if (*(uint32_u *)(v23->f0x20_64 + ((uint64_t)v24 << 2)) != v20) {
                        v25 = 0xffff;
                    } else {
                        v25 = v24;
                    }
                    if (*(uint8_t *)&local_107e[3] != 0) {
                        sub_14517bd50(v22, a2->f0x73_8);
                        v23 = *(ptr_u *)(*(uint64_u *)&local_107a[2] + 16);
                    }
                    if ((uint8_t)sub_14517bd70(v23, v25, (uint32_t)v19) == 0) {
                        v26 = 1;
                        v27 = 7;
                        v19 = (uint32_t)v19 + 1;
                    } else {
                        v28 = v4 != 0;
                        v29 = *(uint8_t *)&local_107e[2];
                        *(ptr_u *)local_1068 = &local_1048;
                        *(uint32_u *)&local_1068[8] = 512;
                        sub_14517beb0(v22, (uint32_t)v19, local_1068, local_107a, local_107e, v2 == v29);
                        v26 = v28 | *(uint8_t *)local_107e;
                        v27 = 0;
                    }
                    a1 = *(ptr_u *)&local_107a[2];
                    *(uint8_t *)local_107e = v26;
                    goto continue_b15;
                }
            }
            v27 = 0;
        continue_b15:
            v18 = v18 + 4;
            v19 = (v19 & 0xffffffffffff0000) | (uint16_t)((uint16_t)v19 + (v27 == 0));
        } while (v17 != v18);
        v16 = *(uint16_u *)local_107a;
    }
    *(ptr_u *)local_1058 = &local_1048;
    v30 = *(uint8_t *)&local_107e[1];
    *(uint32_u *)&local_1058[8] = 512;
    if ((uint8_t)sub_1402abbd0(a1, a2, local_1058, v16, v30)   == 0) {
        if ((a1->f0x20bac_8 & 2) == 0) {
            v31 = sub_144bb06f0(*(uint64_u *)&local_107a[2], a2);
            return v31;
        }
        sub_144baffc0(*(uint64_u *)&local_107a[2], a2);
    }
    return 0;
}

void sub_14517bd50(void *a1, uint8_t a2)
{
    void *v1;

    *(uint8_t *)(a1 + 304) = a2;
    *(uint8_t *)(a1 + 305) = 0;
    v1 = a1 + 30;
    *(uint8_t *)v1 = *(uint8_t *)v1 & 0xbf;
    return;
}

int8_t sub_14517bd70(struct s_14517bd70_0 *a1, uint16_t a2, uint32_t a3)
{
    uint8_t v1;
    struct s_14517bd70_33 *v2;
    struct s_14517bd70_34 *v3;
    struct s_144ece020_0 *v4;
    uint32_t v5;
    uint16_t v6, v10, v11;
    uint64_t v7, v8;
    void *v9;

    v1 = 1;
    v2 = (struct s_14517bd70_33 *)(uint64_t)((uint32_t)a2 << 2);
    v3 = *(ptr_u *)(*(uint64_u *)(*(uint64_u *)&g_14abbf348 + 40) + ((uint32_t)*(uint16_u *)((void *)v2 + a1->f0x20_64) << 4));
    *(uint32_u *)((void *)v2 + a1->f0x38_64) = 0xffff;
    v4 = (struct s_144ece020_0 *)v3->f0x20_64;
    if (v4 == NULL) {
        return ((uint8_t)(uint64_t)v2 | v1) & 1;
    }
    v2 = (struct s_14517bd70_33 *)sub_14517be30(v4);
    if (v2 == NULL || v2->f0x156_8 != 1) {
        return ((uint8_t)(uint64_t)v2 | v1) & 1;
    }
    v5 = v2->f0x10_32;
    v6 = *(uint16_u *)(a1->f0x10_64 + ((uint64_t)(uint16_t)v5 << 1));
    if (v6 >= (uint16_t)a1->f0x1c_32) {
        return ((uint8_t)(uint64_t)v6 | v1) & 1;
    }
    v7 = (uint64_t)v6 << 2;
    if (*(uint32_u *)(a1->f0x20_64 + v7) != v5) {
        return ((uint8_t)(uint64_t)v6 | v1) & 1;
    }
    v8 = a1->f0x38_64 + v7;
    v9 = (void *)(v8 + 2);
    v10 = *(uint16_u *)v9;
    if (v10 == 0xffff) {
        v2 = (struct s_14517bd70_33 *)(((uint64_t)v6 & 0xffffffffffffff00) | 1);
    } else {
        v11 = *(uint16_u *)v8;
        *(uint16_u *)v8 = v11 >= (uint16_t)a3 ? a3 : (uint32_t)v11;
        *(uint16_u *)v9 = v10 + 1;
        v2 = NULL;
    }
    return ((uint8_t)(uint64_t)v2 | 0) & 1;
}

void *sub_14517be30(struct s_144ece020_0 *a1)
{
    struct s_14517be30_32 *v1;

    v1 = (struct s_14517be30_32 *)sub_14517be70(a1);
    if (v1 != NULL) {
        if ((v1->f0x1c_8 & 8) != 0) {
            v1 = *(ptr_u *)(*(uint64_u *)*(uint64_u *)(v1->f0x38_64 + 168) + 128);
        }
    }
    return (void *)v1;
}

void *sub_14517be70(struct s_144ece020_0 *a1)
{
    uint64_t v1, v3;
    uint32_t v2;

    v1 = sub_144ece020(a1);
    if (v1 != 0) {
        v2 = *(uint32_u *)v1;
        v3 = *(uint64_u *)(*(uint64_u *)&g_14abbf348 + 40) + ((uint32_t)(uint16_t)v2 << 4);
        if (*(uint16_u *)(v3 + 8) == (uint16_t)(v2 >> 16)) {
            return *(ptr_u *)v3;
        }
    }
    return NULL;
}

void sub_14517beb0(struct s_14517bf80_0 *a1, uint64_t a2, void *a3, void *a4, uint64_t a5, uint8_t a6)
{
    uint8_t v1, v3;
    void *v2, *v5, *v9, *v13;
    uint64_t v4, v12;
    uint16_t v6, v10;
    uint32_t v7, v8, v11;

    v1 = a6;
    v2 = (void *)a5;
    v3 = *(uint8_t *)v2;
    *(uint8_t *)v2 = 0;
    v4 = *(uint16_u *)a4;
    v5 = *(ptr_u *)a3;
    if ((uint8_t)sub_14517bf80(a1, (a2 & 0xffffffffffffff00) | 1, v1) == 0) {
        *(uint8_t *)v2 = 1;
        v6 = *(uint16_u *)(v5 + (v4 << 3) + 6);
        v7 = *(uint16_u *)a4;
        if (v6 == 0) goto L_b8;
        v8 = v6;
    } else {
        v9 = v5 + (v4 << 3);
        v10 = *(uint16_u *)(v9 + 6);
        if (((v10 == 0) | (v3 ^ 1)) == 1 && v10 <= 15) {
            if (v10 != 0) {
                v8 = v10;
                goto L_b5;
            }
            *(uint16_u *)(v9 + 2) = a2;
            v8 = v10;
            goto L_b5;
        }
        v7 = *(uint16_u *)a4;
        v8 = v10;
    }
    if ((uint16_t)v7 != 511) {
        v11 = v7 + 1;
        *(uint16_u *)a4 = v11;
        v7 = v11;
    L_b8:
        v12 = *(uint64_u *)a3 + ((uint64_t)(uint16_t)v7 << 3);
        *(uint64_u *)v12 = 0;
        *(uint16_u *)(v12 + 2) = a2;
        *(uint16_u *)(v12 + 4) = a2;
        *(uint16_u *)(v12 + 6) = 1;
        return;
    }
L_b5:
    v13 = v5 + (v4 << 3);
    *(uint16_u *)(v13 + 4) = a2;
    *(uint16_u *)(v13 + 6) = v8 + 1;
    return;
}

int32_t sub_14517bf80(struct s_14517bf80_0 *a1, uint64_t a2, uint64_t a3)
{
    uint64_t rsi;
    struct s_14517bf80_32 *v1;
    struct s_14517bf80_33 *v2, *v3, *v4;
    uint64_t v5, v6;
    uint8_t local_21;

    if ((a1->f0x1f_8 & 0x40) != 0) {
        return 0;
    }
    v1 = (struct s_14517bf80_32 *)a1->f0x20_64;
    if (v1 != NULL && (v1->f0x26e_8 & 2) != 0) {
        return 0;
    }
    v2 = *(ptr_u *)(a1->f0x0_64 + 424);
    if ((void *)v2 != sub_14503f490) {
        rsi = (uint32_t)a2;
        if ((void *)v2 != sub_144f5e570) {
            v3 = (struct s_14517bf80_33 *)((fn_t)v2)(a1, a2, sub_144f5e570, sub_14503f490);
        } else {
            v3 = (struct s_14517bf80_33 *)sub_144f5e570((struct class_146208640 *)a1);
        }
        if (v3 != NULL) {
            v4 = (struct s_14517bf80_33 *)sub_1402a4170(v3->f0xe0_64);
            if ((((uint8_t)a2 ^ 1) | (uint8_t)(uint64_t)v4) != 0) {
                return ((uint64_t)(uint32_t)(uint64_t)v4 & 0xffffffffffffff00) | ((uint8_t)(uint64_t)v4 ^ 1);
            }
            v5 = (rsi & 0xffffffffffffff00) | 1;
            if (((uint8_t)a3 & *(uint8_t *)&g_14a95dea8) != 1) {
                return v5;
            }
            goto L_b6;
        }
        a2 = rsi;
        a3 = (uint32_t)a3;
    }
    v5 = (rsi & 0xffffffffffffff00) | 1;
    if ((uint8_t)a2 == 0 || (*(uint8_t *)&g_14a95dea8 & 1) == 0 || (uint8_t)a3 == 0) {
        return v5;
    }
L_b6:
    v6 = sub_1450f69c0(a1->f0x1e_8, a1->f0x1f_8);
    v5 = (v5 & 0xffffffffffffff00) | 1;
    if ((uint8_t)v6 == 0) {
        return v5;
    }
    local_21 = 0;
    if ((uint8_t)sub_1402357a0(a1, &local_21) == 0) {
        return v5;
    }
    if ((local_21 & 6) == 0) {
        return v5;
    }
    return 0;
}
