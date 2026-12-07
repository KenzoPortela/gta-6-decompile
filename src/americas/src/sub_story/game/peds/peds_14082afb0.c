#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_14082afb0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/camera/camera_14001cc30.h"
#include "americas/src/sub_story/game/audio/audio_1400720b0.h"
#include "americas/src/sub_story/game/renderer/renderer_140180fe0.h"
#include "americas/src/sub_story/game/peds/peds_1401a0620.h"
#include "americas/src/sub_story/game/control/control_1402bc1e0.h"
#include "americas/src/sub_story/game/network/network_14041fc70.h"
#include "americas/src/sub_story/game/scene/scene_14052fa30.h"
#include "americas/src/sub_story/game/system/system_140b60370.h"
#include "americas/src/sub_story/game/control/control_140bd38a0.h"
#include "americas/src/sub_story/game/control/currentTarget.h"
#include "americas/src/sub_story/game/control/control_1417f52e0.h"
#include "americas/src/sub_story/game/control/removeEventListener.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_1445df010.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_1445df7b0.h"
#include "americas/src/sub_story/3rdparty/scaleform/ArgumentError.h"
#include "americas/src/sub_story/game/control/control_145282af0.h"
#include "americas/src/sub_story/game/physics/physics_1453f0c50.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1456daf10.h"

void sub_14082afb0(struct s_14082afb0_0 *a1, uint32_t a2, uint32_t a3, uint64_t a4)
{
    struct s_14082afb0_32 *v1;
    uint32_t v2, v7, v9, v13, v14, v15;
    uint64_t v3, v5, v10, v12;
    struct s_14082afb0_34 *v4;
    struct s_14082afb0_36 *v6;
    struct s_14082afb0_33 *v8;
    struct class_14663bde0 *v11;
    uint8_t local_168[16];
    uint8_t local_158[12];
    uint8_t local_148[296];

    sub_14082b120(local_158, a1, a3);
    v1 = *(ptr_u *)*(uint64_u *)local_158;
    *(ptr_u *)&local_148[288] = v1;
    v2 = v1->f0x0_32 & 0x1f;
    if (v2 != 12) {
        if (v2 != 10) {
            if (v2 != 0) goto L_b2;
            v3 = 1010;
            goto L_b19;
        }
        v4 = (struct s_14082afb0_34 *)v1->f0x10_64;
        v5 = v4->f0x8_64 + 128;
    } else {
        v5 = v1->f0x10_64;
        v4 = NULL;
    }
    if (v5 == (uint64_t)v4) {
        v3 = 1009;
    L_b19:
        sub_1417f52e0(local_168, v3, *(uint64_u *)(a1->f0x10_64 + 536));
        sub_1445df7b0(a1, local_168);
        v6 = *(ptr_u *)&local_168[8];
        v7 = v6->f0x18_32;
        v6->f0x18_32 = v7 - 1;
        if (v7 == 1) {
            sub_140d0a190(v6, __noarg);
        }
    }
L_b2:
    if (a1->f0xb8_8 == 0) {
        v8 = *(ptr_u *)&local_148[288];
        sub_14082b210(a1, a2, sub_1453f0c50(a1, v8->f0x0_32, v8->f0x10_64), local_158, a4);
    }
    v9 = *(uint32_u *)&local_158[8];
    v10 = *(uint64_u *)&local_148[256];
    if (v9 == 0) {
        v11 = *(ptr_u *)&g_14abcc310;
        v11->vt->vf12__purecall(v11, v10);
        return;
    }
    v12 = v9 < 9 ? (uint64_t)local_148 : v10;
    v13 = 0;
    for (;;) {
        v14 = *(uint32_u *)v12;
        if ((v14 & 0x1e) > 9) {
            if ((v14 >> 9) & 1) {
                sub_141a1bbd0(v12);
            } else {
                sub_145282af0(v12);
            }
        }
        *(uint8_t *)v12 = *(uint8_t *)v12 & 0xe0;
        v12 = v12 + 32;
        v15 = v13 + 1;
        if (v15 >= *(uint32_u *)&local_158[8]) {
            v10 = *(uint64_u *)&local_148[256];
            break;
        }
        v13 = v15;
    }
    v11 = *(ptr_u *)&g_14abcc310;
    v11->vt->vf12__purecall(v11, v10);
    return;
}

struct s_14082b120_0 *sub_14082b120(struct s_14082b120_0 *a1, struct s_14082b120_1 *a2, uint64_t a3)
{
    void *v1, *v3, *v4;
    uint64_t v2;
    v256_t v5, v8;
    uint128_t v6, v7;

    a1->f0x0_64 = (uint64_t)&a2->f0x58_64;
    a1->f0x8_32 = a3;
    v1 = (void *)a2->f0x48_64;
    *(uint128_u *)&a1->f0x110_64 = 0;
    a1->f0x120_64 = 0;
    a1->f0x128_64 = (uint64_t)v1;
    if ((uint32_t)a3 == 0) {
        return a1;
    }
    v2 = (uint32_t)a3;
    if ((uint32_t)a3 > 8) {
        sub_1456daf10((void *)a1 + 272, v1, v2);
        memcpy(a1->f0x110_64, a2->f0x58_64 - ((uint32_t)(uint16_t)((uint32_t)a3 - 1) << 5), v2 << 5);
    } else {
        v3 = (void *)a1 + 16;
        v4 = (void *)(a2->f0x58_64 - ((uint32_t)(uint16_t)(a3 - 1) << 5));
        if ((uint32_t)a3 != 1) {
            if ((uint32_t)a3 != 2) {
                memcpy(v3, v4, (uint32_t)a3 << 5);
                a2->f0x58_64 = a2->f0x58_64 - (v2 << 5);
                return a1;
            }
            v5 = *(v256_u *)v4;
            *(v256_u *)((void *)a1 + 48) = *(v256_u *)(v4 + 32);
            v6 = trunc128_256(v5);
            v7 = extract128_256(v5, 128);
        } else {
            v8 = *(v256_u *)v4;
            v6 = trunc128_256(v8);
            v7 = extract128_256(v8, 128);
        }
        *(v256_u *)v3 = concat256_128(v7, v6);
    }
    a2->f0x58_64 = a2->f0x58_64 - (v2 << 5);
    return a1;
}

void sub_14082b210(struct s_14082b210_0 *a1, uint32_t a2, struct s_14082b210_2 *a3, struct s_14082b210_3 *a4, uint64_t a5)
{
    uint64_t v1, v7, v16, v20, v21;
    struct s_14082b210_32 *v2, *v5;
    struct s_14082b210_33 *v3;
    void *v4, *v6, *v12, *v13, *v14, *v22;
    struct s_14082b210_34 *v8;
    uint32_t v9, v18, v23;
    struct class_14663bde0 *v10;
    struct class_14663bde0 *v11;
    struct s_14082b210_35 *v15;
    struct s_14082b210_36 *v17;
    struct s_14082b210_38 *v19;
    uint8_t local_71[17];
    uint8_t local_60[32];

    v1 = a5;
    v2 = (struct s_14082b210_32 *)a3->f0xb0_64;
    if (v2 == NULL) {
        v3 = (struct s_14082b210_33 *)a3->f0x98_64;
        *(uint64_u *)&local_71[1] = v1;
        *(ptr_u *)&local_71[9] = a1;
        v4 = (void *)v3->f0x48_64;
        v5 = (struct s_14082b210_32 *)VCALL(v4, 10)(v4, 32, 0);
        if (v5 != NULL) {
            sub_140bd6df0(v5, a3);
        }
        v2 = (struct s_14082b210_32 *)a3->f0xb0_64;
        if (v2 != v5) {
            if (v2 != NULL) {
                if (a3->f0xb8_8 == 1) {
                    a3->f0xb8_8 = 0;
                    v6 = (void *)v2->f0x8_64;
                    v7 = v2->f0x10_64;
                    if (v7 != 0) {
                        v8 = v6 + (v7 << 5) - 32;
                        do {
                            v9 = v8->f0x0_32;
                            if ((v9 & 0x1e) <= 9) goto continue_b9;
                            if ((v9 >> 9) & 1) {
                                sub_141a1bbd0(v8);
                            } else {
                                sub_145282af0(v8);
                            }
                        continue_b9:
                            v8 = (void *)v8 - 32;
                            v7 = v7 - 1;
                        } while (v7 != 0);
                        v6 = (void *)v2->f0x8_64;
                    }
                    v10 = *(ptr_u *)&g_14abcc310;
                    v10->vt->vf12__purecall(v10, v6);
                    v11 = *(ptr_u *)&g_14abcc310;
                    v11->vt->vf12__purecall(v11, v2);
                }
            }
            a3->f0xb0_64 = (uint64_t)v5;
            v2 = v5;
        }
        a1 = *(ptr_u *)&local_71[9];
        v1 = *(uint64_u *)&local_71[1];
        a3->f0xb8_8 = v5 != NULL;
    }
    v12 = (void *)v2->f0x8_64;
    v13 = v12 + ((uint64_t)a2 << 5);
    prefetch_t1((uint64_t)v13);
    if ((*(uint32_u *)v13 & 0x1f) != 6) {
        v14 = *(ptr_u *)(v13 + 16);
        prefetch_t1((uint64_t)v14 + 32);
        prefetch_t1((uint64_t)v14);
        sub_140b60370(a1, v14, a4); return;
    }
    *(uint32_u *)local_60 = 7;
    *(uint64_u *)&local_60[8] = 0;
    *(ptr_u *)&local_60[24] = a3;
    *(uint32_u *)&local_60[16] = a2;
    v15 = *(ptr_u *)(v13 + 24);
    v16 = *(uint32_u *)(v13 + 16);
    v17 = (struct s_14082b210_36 *)VCALL(v15, 8)(v15, v12);
    v18 = *(uint32_u *)(*(uint64_u *)(v17->f0xa0_64 + 168) + (v16 << 2));
    v19 = (struct s_14082b210_38 *)v15->f0xc8_64;
    if (v15->f0xc0_64 + 32 == (uint64_t)v19) {
        v20 = sub_1445df010(a1->f0x108_64, a1->f0x120_64);
    } else {
        v20 = v19->f0x10_64;
    }
    v21 = a4->f0x130_64;
    if (a4->f0x8_32 < 9) {
        v22 = (void *)a4 + 16;
    } else {
        v22 = (void *)a4->f0x110_64;
    }
    sub_1445e0dd0(a1, local_71, local_60, v17, v18, v21, v20, (void *)v15 + 192, v15, v21, (void *)a4 + 8, (uint32_t)v1, v22, 1, 0);
    v23 = *(uint32_u *)local_60;
    if ((v23 & 0x1e) >= 10) {
        if ((v23 >> 9) & 1) {
            sub_141a1bbd0(local_60);
        } else {
            sub_145282af0(local_60);
        }
    }
    return;
}
