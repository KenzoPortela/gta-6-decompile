#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_141d44520.h"
#include "americas/src/sub_story/game/system/system_14001ae10.h"
#include "americas/src/sub_story/game/camera/camera_14001cc30.h"
#include "americas/src/sub_story/game/renderer/renderer_140180fe0.h"
#include "americas/src/sub_story/game/physics/physics_140341270.h"
#include "americas/src/sub_story/game/text/text_140343780.h"
#include "americas/src/sub_story/game/audio/audio_1415a3970.h"
#include "americas/src/sub_story/game/network/network_1417b3ed0.h"
#include "americas/src/sub_story/game/text/text_1418a1b20.h"
#include "americas/src/sub_story/game/frontend/frontend_141b935d0.h"
#include "americas/src/sub_story/game/weapons/weapons_141d16b00.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_1420fff70.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_144596970.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_1445c4280.h"
#include "americas/src/sub_story/game/camera/camera_145159970.h"
#include "americas/src/sub_story/game/system/system_1451fa610.h"
#include "americas/src/sub_story/game/network/network_14571cd50.h"
#include "americas/src/sub_story/game/frontend/frontend_145f1b010.h"

void sub_141d44520(struct s_141d44520_0 *a1, struct class_146636420 *a2, uint64_t a3)
{
    struct s_141d44520_32 *v1, *v3;
    void *v2, *v39, *v41, *v42, *v47;
    uint32_t v4, v16, v28, v29, v30, v36, v43, v46;
    uint64_t v5, v6, v7, v8, v9, v10, v12, v14, v17, v18, v19, v20, v21, v22, v24, v26, v34, v35, v48,
        v49;
    struct class_14663bde0 *v11;
    struct class_14663bde0 *v13;
    struct s_141d44520_33 *v15;
    struct class_14663bde0 *v23;
    struct class_14663bde0 *v25;
    struct s_141d44520_34 *v27;
    uint8_t v31;
    struct s_141d44520_37 *v32;
    struct s_1420fff70_0 *v33;
    int32_t v37, v38, v50;
    uint128_t v40;
    struct class_14663bde0 *v44;
    struct s_1445c67c0_0 *v45;
    struct s_1445c67c0_0 *v51;
    uint64_t local_98;
    uint32_t local_8c;
    uint64_t local_88;
    uint8_t local_80[24];
    uint8_t local_68[16];

    v1 = (struct s_141d44520_32 *)a2->f0x418_64;
    v2 = (void *)a1 + 392;
    local_98 = a3;
    v3 = (struct s_141d44520_32 *)(v1 != NULL ? (uint64_t)v1 : (uint64_t)a2 + 80);
    sub_14515adb0(v2);
    v4 = a1->f0x74_32;
    v5 = a1->f0x1b0_64;
    v6 = a1->f0x1b8_64;
    if (v4 < v5) {
        if (v6 >> 1 > v4) {
            sub_145f1b010((void *)a1 + 424, (void *)a1 + 424, v4);
        }
    } else if (v6 < v4) {
        v7 = (v4 >> 2) + (uint64_t)v4;
        if (v6 != v7) {
            v8 = a1->f0x1a8_64;
            v9 = (v7 + 3) & 0x3fffffffc;
            v10 = v9 << 4;
            if (v8 != 0) {
                v11 = *(ptr_u *)&g_14abcc310;
                v12 = v11->vt->vf11__purecall(v11, v8, v10);
            } else {
                v13 = *(ptr_u *)&g_14abcc310;
                *(uint32_u *)local_80 = 2;
                v12 = v13->vt->vf14__purecall(v13, (void *)a1 + 424, v10, local_80);
            }
            a1->f0x1a8_64 = v12;
            a1->f0x1b8_64 = v9;
        }
    }
    a1->f0x1b0_64 = v4;
    v14 = v4 - v5;
    if (v4 > v5) {
        v15 = (struct s_141d44520_33 *)((v5 << 4) + a1->f0x1a8_64);
        do {
            if (v15 != NULL) {
                v15->f0x0_64 = 0;
                v15->f0x8_32 = 0;
            }
            v15 = (void *)v15 + 16;
            v14 = v14 - 1;
        } while (v14 != 0);
    }
    v16 = a1->f0x74_32;
    v17 = a1->f0x1c8_64;
    v18 = a1->f0x1d0_64;
    if (v16 < v17) {
        if (v18 >> 1 > v16) {
            sub_145f1b010((void *)a1 + 448, (void *)a1 + 448, v16);
        }
    } else if (v18 < v16) {
        v19 = (v16 >> 2) + (uint64_t)v16;
        if (v18 != v19) {
            v20 = a1->f0x1c0_64;
            v21 = (v19 + 3) & 0x3fffffffc;
            v22 = v21 << 4;
            if (v20 != 0) {
                v23 = *(ptr_u *)&g_14abcc310;
                v24 = v23->vt->vf11__purecall(v23, v20, v22);
            } else {
                v25 = *(ptr_u *)&g_14abcc310;
                *(uint32_u *)local_80 = 2;
                v24 = v25->vt->vf14__purecall(v25, (void *)a1 + 448, v22, local_80);
            }
            a1->f0x1c0_64 = v24;
            a1->f0x1d0_64 = v21;
        }
    }
    a1->f0x1c8_64 = v16;
    v26 = v16 - v17;
    if (v16 > v17) {
        v27 = (struct s_141d44520_34 *)((v17 << 4) + a1->f0x1c0_64);
        do {
            if (v27 != NULL) {
                v27->f0x0_64 = 0;
                v27->f0x8_32 = 0;
            }
            v27 = (void *)v27 + 16;
            v26 = v26 - 1;
        } while (v26 != 0);
    }
    sub_14515ada0(v2);
    a1->f0xf0_32 = 0;
    v28 = a1->f0x50_32 / 30;
    v29 = v3->f0x54_32 - v3->f0x50_32 + v3->f0x4c_32;
    local_8c = v28 > 8192 ? v28 : 8192;
    if (v29 < a2->f0x2c4_32) {
        local_88 = (uint64_t)a1 + 72;
        v30 = 0;
        v31 = 0;
        for (;;) {
            if ((a1->f0xec_8 & 1) != 0) {
                sub_1445c9730(a2);
                v32 = (struct s_141d44520_37 *)local_98;
                if (v32 != NULL) {
                    v33 = (struct s_1420fff70_0 *)v32->f0x38_64;
                    if (v33 != NULL) {
                        sub_1420fff70(v33, 3);
                    }
                }
                v34 = a1->f0xe8_32;
                v35 = 3;
                sub_141b935d0(a1, v34, v35);
                return;
            }
            v36 = (uint32_t)sub_14459ac00(v3, local_68);
            v37 = *(uint32_u *)&local_68[8];
            v38 = v30 + v37;
            if ((v31 & 1) == 0) {
                v31 = 0;
                v30 = v38;
            } else if (a1->f0xe8_32 != 1) {
                if (v37 > 8192) {
                    sub_1415a3970(*(uint64_u *)(a1->f0xf8_64 + 56));
                    v31 = 0;
                    v30 = 0;
                } else if (v38 <= (int32_t)local_8c) {
                    v31 = 1;
                    v30 = v38;
                } else {
                    sub_1415a3970(*(uint64_u *)(a1->f0xf8_64 + 56));
                    v31 = 0;
                    v30 = 0;
                }
            } else {
                sub_1415a3970(*(uint64_u *)(a1->f0xf8_64 + 56));
                v31 = 0;
                v30 = 0;
            }
            v39 = *(ptr_u *)(a2->f0x18_64 + 32);
            if (v39 != NULL) {
                v40 = *(uint128_t *)local_68;
                sub_1451fa610(local_80, local_88);
                *(uint128_u *)&local_80[8] = v40;
                VCALL(v39, 2)(v39, local_80, 0);
                v41 = (void *)(*(uint64_u *)local_80 & 0xfffffffffffffffc);
                v42 = v41 + 8;
                v43 = atomic_add32((uint64_t)v42, 0xffffffff);
                if (v43 == 1) {
                    v44 = *(ptr_u *)&g_14abcc310;
                    v44->vt->vf12__purecall(v44, v41);
                }
            }
            if (v36 == 1) {
                sub_140341270(v3);
                a1->f0xf0_32 = a1->f0xf0_32 + 1;
                if ((uint8_t)sub_14571cd50(a1, a2, 0) == 0) {
                    return;
                }
                v45 = (struct s_1445c67c0_0 *)local_98;
                v31 = 1;
                if (v45 != NULL) {
                    sub_1445c67c0(v45);
                }
            } else {
                if (v36 > 91) {
                    v46 = v36 - 1000;
                    if (v46 > 9) goto L_b37;
                    v47 = (void *)&g_146637950;
                    v48 = v46;
                } else {
                    v47 = (void *)&g_146d32b00;
                    v48 = v36;
                }
                v49 = *(uint64_u *)(v47 + (v48 << 3));
                if (v49 != 0) {
                    ((fn_t)v49)(a2, local_68);
                }
            L_b37:
                sub_140341270(v3);
                a1->f0xf0_32 = a1->f0xf0_32 + 1;
                if (v36 == 0 && v3->f0x54_32 - v3->f0x50_32 + v3->f0x4c_32 != a2->f0x2c4_32) break;
            }
            if (v3->f0x54_32 - v3->f0x50_32 + v3->f0x4c_32 >= a2->f0x2c4_32) break;
        }
    }
    v50 = a2->f0x3b8_32;
    if (*(uint64_u *)((void *)a2 + (int64_t)v50 * 24 + 976) == 0 && (v50 != 0 || a2->f0x400_64 == 0)) {
        v34 = a1->f0xe8_32;
        v35 = 2;
        sub_141b935d0(a1, v34, v35);
        return;
    }
    sub_14571cd50(a1, a2, 1);
    v51 = (struct s_1445c67c0_0 *)local_98;
    if (v51 == NULL) {
        return;
    }
    sub_1445c67c0(v51);
    return;
}
