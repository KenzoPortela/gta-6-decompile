#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_14102c3d0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/network/network_140005030.h"
#include "americas/src/sub_story/game/network/network_140007980.h"
#include "americas/src/sub_story/game/audio/audio_140007d70.h"
#include "americas/src/sub_story/game/audio/audio_140013c30.h"
#include "americas/src/sub_story/game/audio/audio_14003bf10.h"
#include "americas/src/sub_story/game/peds/peds_14004c030.h"
#include "americas/src/sub_story/game/task/ai_140188d30.h"
#include "americas/src/sub_story/game/script/script_14018d860.h"
#include "americas/src/sub_story/game/camera/camera_1402e5390.h"
#include "americas/src/sub_story/game/control/control_1408d04c0.h"
#include "americas/src/sub_story/game/audio/audio_140ad6430.h"
#include "americas/src/sub_story/game/audio/audio_1410edc80.h"
#include "americas/src/sub_story/game/audio/audio_141f71c60.h"
#include "americas/src/sub_story/game/audio/audio_1424292b0.h"
#include "americas/src/sub_story/game/audio/audio_142429310.h"
#include "americas/src/sub_story/game/audio/audio_142429390.h"
#include "americas/src/sub_story/game/audio/audio_142429430.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"
#include "americas/src/sub_story/game/scene/scene_144dd2550.h"
#include "americas/src/sub_story/game/audio/audio_144dd3140.h"
#include "americas/src/sub_story/game/audio/audio_144dda430.h"
#include "americas/src/sub_story/game/audio/audio_1451e3fc0.h"
#include "americas/src/sub_story/game/control/control_145352350.h"

void sub_14102c3d0(void *a1, struct s_14102c500_0 *a2, void *a3, uint8_t a4)
{
    void *v1, *v2, *v7;
    uint32_t v3, v6, v9, v12;
    struct s_1451e3ff0_1 *v4;
    struct s_144dd3390_0 *v5;
    uint64_t v8, v10;
    struct s_14102c3d0_32 *v11;
    uint32_t local_7c;
    uint8_t local_78[32];

    *(ptr_u *)&local_78[24] = a1;
    v1 = a1 + (uint64_t)a4 * 112;
    v2 = v1 + 352;
    v3 = 0;
    for (;;) {
        v4 = *(ptr_u *)a3;
        if (v3 >= (uint32_t)sub_145352f90(v4)) break;
        sub_1451e3fc0(&local_7c, v4, v3);
        *(uint128_t *)local_78 = 0;
        v5 = (struct s_144dd3390_0 *)sub_144ddb100(0);
        v6 = local_7c;
        if ((uint8_t)sub_144dd3360(v5, v6, local_78) == 0) goto continue_b3;
        if ((uint32_t)sub_144dd3460(*(uint64_u *)local_78, *(uint64_u *)&local_78[8]) != 210) {
            sub_14102c800(*(uint64_u *)(*(uint64_u *)&local_78[24] + 64), v6);
        } else {
            v7 = v1 + 356;
            if (*(uint32_u *)v7 == *(uint32_u *)v2) goto continue_b3;
            v8 = sub_14102c500(a2, v6, (__clobbered_r8 & 0xffffffffffff0000) | 1, 0);
            if (v8 != 0) {
                v9 = *(uint32_u *)v7;
                *(uint32_u *)v7 = v9 + 1;
                v10 = (uint64_t)v2 + ((uint64_t)v9 << 2) + 8;
                *(uint32_u *)v10 = 0x1ffff;
                v11 = *(ptr_u *)&g_1499fc910;
                v12 = (uint32_t)((v8 - v11->f0x0_64) / v11->f0x8_32) & 0x1ffff;
                *(uint32_u *)v10 = (*(uint32_u *)(v11->f0x28_64 + ((uint64_t)v12 << 2)) & 0xfffe0000) | v12;
            }
        }
    continue_b3:
        v3 = v3 + 1;
    }
    return;
}

uint64_t sub_14102c500(struct s_14102c500_0 *a1, uint32_t a2, uint32_t a3, void *a4)
{
    struct s_14102c500_32 *v1;
    struct s_14102c500_33 *v2;
    struct s_14102c500_37 *v3;
    int32_t v4;
    void *v5, *v15, *v26;
    struct s_1410edcd0_2 *v6;
    struct s_14102c500_34 *v7;
    uint64_t v8, v9, v10, v11, v14, v20, v22, v24, v28;
    bool v12, v25;
    uint32_t v13, v17, v18, v19, v21, v23, v27, v30, v32, v33, v35, v36, v37;
    struct s_14102c500_38 *v16;
    struct s_14102c500_35 *v29;
    struct s_14102c500_39 *v31;
    struct s_14102c500_36 *v34;

    v1 = (struct s_14102c500_32 *)sub_142429310(a1, a2);
    if (v1 == NULL) {
        sub_140004b40(&g_14759a588);
        v2 = *(ptr_u *)&g_1499fc910;
        if (v2->f0xc_32 == v2->f0x10_32) {
            v3 = NULL;
            sub_144d9dab0(&g_14759a588);
            return (uint64_t)v3;
        }
        v4 = (uint32_t)sub_142429430((void *)a1 + 0x7078);
        if (v4 <= -1 && a1->f0x707c_32 == a1->f0x7078_32) {
            v3 = NULL;
            sub_144d9dab0(&g_14759a588);
            return (uint64_t)v3;
        }
        v5 = (void *)a1->f0x40_64;
        v6 = (struct s_1410edcd0_2 *)VCALL(v5, 39)(v5);
        if (v6 == NULL) {
            v3 = NULL;
            sub_144d9dab0(&g_14759a588);
            return (uint64_t)v3;
        }
        v7 = *(ptr_u *)&g_1499fc910;
        v8 = v7->f0x20_64;
        for (;;) {
            if ((uint32_t)v8 == 0x1fffe) break;
            v9 = (uint64_t)(uint32_t)v8 << 2;
            v10 = (*(uint32_u *)(v7->f0x28_64 + v9) & 0x1ffff) | (v8 & 0xffffffff00000000);
            v11 = atomic_cas64((uint64_t)&v7->f0x20_64, v8, v10);
            v12 = v8 == v11;
            if (v8 == v11) {
                v13 = atomic_add32((uint64_t)&v7->f0x10_32, 1);
                v14 = v7->f0x28_64 + v9;
                *(uint32_u *)v14 = *(uint32_u *)v14 | v7->f0x30_32;
                v15 = (void *)v7->f0x0_64;
                if (v15 == NULL) break;
                v3 = v15 + v7->f0x8_32 * (uint32_t)v8;
                if (v7->f0x18_64 != 0) {
                    sub_14004c030(v7, v3);
                }
                sub_141f71c60(v3);
                if ((uint8_t)sub_1410edc80(v3, a2, v6, a3, a4) == 0) {
                    sub_140ad7960(v3);
                    v16 = *(ptr_u *)&g_1499fc910;
                    v17 = ((uint64_t)v3 - v16->f0x0_64) / v16->f0x8_32;
                    v18 = (*(uint32_u *)(v16->f0x28_64 + ((uint64_t)v17 << 2)) & 0xfffe0000) | v17;
                    v19 = v18 < 0xfffe0000 ? v18 + 0x20000 : (v17 & 0x1ffff) | 0x20000;
                    v20 = v16->f0x20_64;
                    v21 = atomic_add32((uint64_t)&v16->f0x10_32, 0xffffffff);
                    v22 = v19 & 0x1ffff;
                    v23 = v19 & 0xfffe0000;
                    for (;;) {
                        *(uint32_u *)(v16->f0x28_64 + (v22 << 2)) = ((uint32_t)v20 & 0x1ffff) | v23;
                        v24 = atomic_cas64((uint64_t)&v16->f0x20_64, v20, (v20 & 0xffffffff00000000) + v22 + 0x100000000);
                        v25 = v20 == v24;
                        if (v20 != v24) {
                            v20 = v25 ? v20 : v24;
                        } else {
                            break;
                        }
                    }
                    if (v16->f0x18_64 == 0) {
                        v3 = NULL;
                        sub_144d9dab0(&g_14759a588);
                        return (uint64_t)v3;
                    }
                    sub_140189080(v16, v3);
                    v3 = NULL;
                    sub_144d9dab0(&g_14759a588);
                    return (uint64_t)v3;
                }
                v26 = (void *)a1 + 0x7080;
                if (v4 < 0) {
                    v27 = a1->f0x707c_32;
                    a1->f0x707c_32 = v27 + 1;
                    v28 = (uint64_t)v27 << 3;
                    *(uint64_u *)((void *)a1 + v28 + 0x7080) = 0x1ffff;
                    v29 = v26 + v28;
                    v30 = 1;
                } else {
                    v29 = v26 + ((uint64_t)(uint32_t)v4 << 3);
                    v30 = v29->f0x4_32 + 1;
                }
                v31 = *(ptr_u *)&g_1499fc910;
                v32 = (uint32_t)(((uint64_t)v3 - v31->f0x0_64) / v31->f0x8_32) & 0x1ffff;
                v29->f0x0_32 = (*(uint32_u *)(v31->f0x28_64 + ((uint64_t)v32 << 2)) & 0xfffe0000) | v32;
                v29->f0x4_32 = v30;
                sub_144d9dab0(&g_14759a588);
                return (uint64_t)v3;
            }
            v8 = v12 ? v8 : v11;
        }
        __trap("bp");
    }
    v1->f0x4_32 = v1->f0x4_32 + 1;
    v33 = v1->f0x0_32;
    if (v33 != 0x1ffff) {
        v34 = *(ptr_u *)&g_1499fc910;
        v35 = v33 & 0x1ffff;
        v36 = *(uint32_u *)(v34->f0x28_64 + ((uint64_t)v35 << 2));
        if ((v33 ^ v36) > 0x1ffff) {
            v3 = NULL;
        } else {
            v37 = v34->f0x30_32;
            if ((v36 & v37) != v37) {
                v3 = NULL;
            } else {
                v3 = (struct s_14102c500_37 *)(v35 * v34->f0x8_32 + v34->f0x0_64);
            }
        }
    } else {
        v3 = NULL;
    }
    if (v3->f0x141c_8 != 0 || (v3->f0x1417_8 & 1) != 0) {
        sub_142429390(v3);
        if (((uint8_t)a3 & 1) == 0) {
            v3->f0x1416_8 = v3->f0x1416_8 & 0xfe;
        }
    }
    return (uint64_t)v3;
}

void sub_14102c800(struct s_144dd26c0_0 *a1, uint32_t a2)
{
    uint64_t v1;
    uint8_t local_38[12];
    uint8_t local_28[32];

    v1 = sub_144dd26c0(a1);
    if (v1 != 0) {
        *(uint64_u *)local_38 = v1;
        *(ptr_u *)local_28 = local_38;
        *(ptr_u *)&local_28[8] = (void *)sub_1424292b0;
        *(uint32_u *)&local_38[8] = a2;
        *(ptr_u *)&local_28[16] = (void *)sub_1408d04c0;
        *(ptr_u *)&local_28[24] = (void *)sub_140004380;
        sub_1402e5b80(4, local_28);
    }
    return;
}
