#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/animation/animation_140fb32a0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/network/network_140007980.h"
#include "americas/src/sub_story/game/audio/audio_14003ef50.h"
#include "americas/src/sub_story/game/audio/audio_140040480.h"
#include "americas/src/sub_story/game/peds/peds_14004c030.h"
#include "americas/src/sub_story/game/camera/camera_1400beae0.h"
#include "americas/src/sub_story/game/renderer/renderer_140101150.h"
#include "americas/src/sub_story/game/renderer/renderer_14015dbd0.h"
#include "americas/src/sub_story/game/physics/physics_140341430.h"
#include "americas/src/sub_story/game/vfx/vfx_140417e10.h"
#include "americas/src/sub_story/game/camera/camera_140494be0.h"
#include "americas/src/sub_story/game/stats/stats_1404e8620.h"
#include "americas/src/sub_story/game/audio/audio_14059f4a0.h"
#include "americas/src/sub_story/game/control/control_140d20ef0.h"
#include "americas/src/sub_story/game/streaming/streaming_140fb3c60.h"
#include "americas/src/sub_story/game/task/ai_1412e5b40.h"
#include "americas/src/sub_story/game/camera/camera_141a289f0.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"
#include "americas/src/sub_story/game/camera/camera_145071840.h"
#include "americas/src/sub_story/game/task/ai_145072400.h"
#include "americas/src/sub_story/game/peds/peds_1452f06f0.h"
#include "americas/src/sub_story/game/system/system_145430620.h"
#include "americas/src/sub_story/game/peds/peds_1454ba4b0.h"

void sub_140fb32a0(struct s_140fb32a0_0 *a1, struct s_140fb32a0_1 *a2, uint8_t a3)
{
    struct s_145430620_1 *v1;
    struct s_145430620_2 *v2;
    struct s_140d24360_0 *v3;
    void *v4, *v15, *v20, *v31, *v40, *v41, *v43, *v54, *v63, *v72, *v78, *v84;
    struct class_1464d5d70 *v5;
    struct s_141a289f0_2 *v6;
    struct s_140fb32a0_34 *v7;
    uint64_t v8, v9, v10, v11, v14, v24, v25, v26, v27, v30, v37, v47, v48, v49, v50, v53;
    bool v12, v28, v51;
    uint32_t v13, v16, v18, v29, v32, v34, v35, v38, v39, v52, v55, v57, v58, v60, v61, v62, v64, v65,
        v66, v67, v69, v70, v71, v73, v75, v76, v77, v79, v81, v82, v83;
    struct s_140fb32a0_35 *v17;
    struct s_140d24360_0 *v19;
    struct class_1464d5850 *v21;
    struct s_141a289f0_2 *v22;
    struct s_140fb32a0_36 *v23;
    struct s_140fb32a0_37 *v33;
    struct s_140fb32a0_38 *v36;
    struct s_140d24360_0 *v42;
    struct class_1464d5330 *v44;
    struct s_141a289f0_2 *v45;
    struct s_140fb32a0_32 *v46;
    struct s_140fb32a0_33 *v56;
    struct s_140fb32a0_40 *v59;
    struct s_140fb32a0_41 *v68;
    struct s_140fb32a0_42 *v74;
    struct s_140fb32a0_39 *v80;
    uint8_t local_6a;
    uint8_t local_69;
    uint8_t local_68[64];

    if (__builtin_expect(!!(a3 != 0), 0)) {
        if ((uint8_t)sub_140fb3af0() == 0) {
            v1 = (struct s_145430620_1 *)a1->f0x8_64;
            if (v1 == NULL) {
                return;
            }
            v2 = (struct s_145430620_2 *)a2->f0x0_64;
            if (v2 == NULL) {
                return;
            }
            sub_145071840(((struct s_1400ff690_0 *)(local_68)));
            sub_145430620(((struct s_145430620_0 *)(local_68)), v1, v2, 0xffffffff, 0);
            if (__builtin_expect(!!((uint8_t)sub_140fb3a20(a1, ((void *)(a2->f0x0_64))) != 0), 0)) {
                if (sub_140417e10(0xf0a64772) != 0) {
                    v3 = ((struct s_140d24360_0 *)(*(ptr_u *)&g_14a9b3e18));
                    v4 = ((char *)((void *)v3)) + 0x40188;
                    sub_140004b40(((struct s_140004b40_0 *)(v4)));
                    local_69 = 0;
                    local_6a = 0;
                    v5 = (struct class_1464d5d70 *)sub_140d22bb0(((struct s_140040480_0 *)(v3)), 0xf0a64772, ((struct s_1404e9720_34 *)(local_68)), &local_69, ((uint64_t)(&local_6a)));
                    if (local_6a == 1) {
                        v6 = (struct s_141a289f0_2 *)sub_140417e10(0xf0a64772);
                        if (v6 == NULL) {
                            v5 = NULL;
                        } else {
                            if ((uint8_t)((int8_t (*)(FD_ANYARGS))sub_140d229d0)(114)   == 0) {
                                v7 = ((struct class_146628a10 *)(*(ptr_u *)&g_14a9b3f48));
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
                                        v5 = ((struct class_1464d5d70 *)(((char *)(v15)) + v7->f0x8_32 * (uint32_t)v8));
                                        if (v7->f0x18_64 != 0) {
                                            sub_14004c030(v7, v5);
                                        }
                                        ((struct class_1464d5d70 *)(v5))->ctor(0xf0a64772, v6, ((struct s_1404e9720_34 *)(local_68)));
                                        goto L_b29;
                                    }
                                    v8 = v12 ? v8 : v11;
                                }
                                __trap("bp");
                            }
                            v5 = NULL;
                        }
                    }
                L_b29:
                    if (v5 == NULL) {
                        sub_144d9dab0(((struct s_140004b40_0 *)(v4)));
                        v16 = 0x1ffff;
                    } else {
                        sub_1454ba4b0(v3, ((struct class_1464de9c0 *)(v5)), (__clobbered_r8 & 0xffffffffffffff00) | local_69, local_6a);
                        sub_144d9dab0(((struct s_140004b40_0 *)(v4)));
                        v17 = ((struct s_1400019e0_34 *)(*(ptr_u *)&g_14a9b3f48));
                        v18 = (uint32_t)(((uint64_t)v5 - v17->f0x0_64) / v17->f0x8_32) & 0x1ffff;
                        v16 = (*(uint32_u *)(v17->f0x28_64 + ((uint64_t)v18 << 2)) & 0xfffe0000) | v18;
                    }
                    a2->f0x8_32 = v16;
                }
                if (sub_140417e10(0x23b7ea1b) != 0) {
                    v19 = ((struct s_140d24360_0 *)(*(ptr_u *)&g_14a9b3e18));
                    v20 = ((char *)((void *)v19)) + 0x40188;
                    sub_140004b40(((struct s_140004b40_0 *)(v20)));
                    local_69 = 0;
                    local_6a = 0;
                    v21 = (struct class_1464d5850 *)sub_140d22bb0(((struct s_140040480_0 *)(v19)), 0x23b7ea1b, ((struct s_1404e9720_34 *)(local_68)), &local_69, ((uint64_t)(&local_6a)));
                    if (local_6a == 1) {
                        v22 = (struct s_141a289f0_2 *)sub_140417e10(0x23b7ea1b);
                        if (v22 == NULL) {
                            v21 = NULL;
                        } else {
                            if ((uint8_t)((int8_t (*)(FD_ANYARGS))sub_140d229d0)(27)   == 0) {
                                v23 = ((struct class_146628a10 *)(*(ptr_u *)&g_14a9b3f48));
                                v24 = v23->f0x20_64;
                                for (;;) {
                                    if ((uint32_t)v24 == 0x1fffe) break;
                                    v25 = (uint64_t)(uint32_t)v24 << 2;
                                    v26 = (*(uint32_u *)(v23->f0x28_64 + v25) & 0x1ffff) | (v24 & 0xffffffff00000000);
                                    v27 = atomic_cas64((uint64_t)&v23->f0x20_64, v24, v26);
                                    v28 = v24 == v27;
                                    if (v24 == v27) {
                                        v29 = atomic_add32((uint64_t)&v23->f0x10_32, 1);
                                        v30 = v23->f0x28_64 + v25;
                                        *(uint32_u *)v30 = *(uint32_u *)v30 | v23->f0x30_32;
                                        v31 = (void *)v23->f0x0_64;
                                        if (v31 == NULL) break;
                                        v21 = ((struct class_1464d5850 *)(((char *)(v31)) + v23->f0x8_32 * (uint32_t)v24));
                                        if (v23->f0x18_64 != 0) {
                                            sub_14004c030(v23, v21);
                                        }
                                        ((struct class_1464d5850 *)(v21))->ctor(v22, ((struct s_1404e9720_34 *)(local_68)));
                                        goto L_b51;
                                    }
                                    v24 = v28 ? v24 : v27;
                                }
                                __trap("bp");
                            }
                            v21 = NULL;
                        }
                    }
                L_b51:
                    if (v21 == NULL) {
                        sub_144d9dab0(((struct s_140004b40_0 *)(v20)));
                        v32 = 0x1ffff;
                    } else {
                        sub_1454ba4b0(v19, ((struct class_1464de9c0 *)(v21)), (__clobbered_r8 & 0xffffffffffffff00) | local_69, local_6a);
                        sub_144d9dab0(((struct s_140004b40_0 *)(v20)));
                        v33 = ((struct s_1400019e0_34 *)(*(ptr_u *)&g_14a9b3f48));
                        v34 = (uint32_t)(((uint64_t)v21 - v33->f0x0_64) / v33->f0x8_32) & 0x1ffff;
                        v32 = (*(uint32_u *)(v33->f0x28_64 + ((uint64_t)v34 << 2)) & 0xfffe0000) | v34;
                    }
                    a2->f0xc_32 = v32;
                }
                v35 = a2->f0x10_32;
                if (v35 == 0x1ffff) {
                    return;
                }
                v36 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14a9b3f48));
                v37 = v35 & 0x1ffff;
                v38 = *(uint32_u *)(v36->f0x28_64 + (v37 << 2));
                if ((v35 ^ v38) > 0x1ffff || (v39 = v36->f0x30_32, (v38 & v39) != v39)) {
                    return;
                }
                v40 = (void *)v36->f0x0_64;
                if (v40 == NULL) {
                    return;
                }
                v41 = ((char *)((void *)a2)) + 16;
            } else {
                if (sub_140417e10(0xcc00fea3) != 0) {
                    v42 = ((struct s_140d24360_0 *)(*(ptr_u *)&g_14a9b3e18));
                    v43 = ((char *)((void *)v42)) + 0x40188;
                    sub_140004b40(((struct s_140004b40_0 *)(v43)));
                    local_69 = 0;
                    local_6a = 0;
                    v44 = (struct class_1464d5330 *)sub_140d22bb0(((struct s_140040480_0 *)(v42)), 0xcc00fea3, ((struct s_1404e9720_34 *)(local_68)), &local_69, ((uint64_t)(&local_6a)));
                    if (__builtin_expect(!!(local_6a == 1), 1)) {
                        v45 = (struct s_141a289f0_2 *)sub_140417e10(0xcc00fea3);
                        if (v45 == NULL) {
                            v44 = NULL;
                        } else {
                            if ((uint8_t)((int8_t (*)(FD_ANYARGS))sub_140d229d0)(163)   == 0) {
                                v46 = ((struct class_146628a10 *)(*(ptr_u *)&g_14a9b3f48));
                                v47 = v46->f0x20_64;
                                for (;;) {
                                    if ((uint32_t)v47 == 0x1fffe) break;
                                    v48 = (uint64_t)(uint32_t)v47 << 2;
                                    v49 = (*(uint32_u *)(v46->f0x28_64 + v48) & 0x1ffff) | (v47 & 0xffffffff00000000);
                                    v50 = atomic_cas64((uint64_t)&v46->f0x20_64, v47, v49);
                                    v51 = v47 == v50;
                                    if (__builtin_expect(!!(v47 == v50), 0)) {
                                        v52 = atomic_add32((uint64_t)&v46->f0x10_32, 1);
                                        v53 = v46->f0x28_64 + v48;
                                        *(uint32_u *)v53 = *(uint32_u *)v53 | v46->f0x30_32;
                                        v54 = (void *)v46->f0x0_64;
                                        if (v54 == NULL) break;
                                        v44 = ((struct class_1464d5330 *)(((char *)(v54)) + v46->f0x8_32 * (uint32_t)v47));
                                        if (v46->f0x18_64 != 0) {
                                            sub_14004c030(v46, v44);
                                        }
                                        ((struct class_1464d5330 *)(v44))->ctor(v45, ((struct s_1404e9720_34 *)(local_68)));
                                        goto L_b16;
                                    }
                                    v47 = v51 ? v47 : v50;
                                }
                                __trap("bp");
                            }
                            v44 = NULL;
                        }
                    }
                L_b16:
                    if (v44 == NULL) {
                        sub_144d9dab0(((struct s_140004b40_0 *)(v43)));
                        v55 = 0x1ffff;
                    } else {
                        sub_1454ba4b0(v42, ((struct class_1464de9c0 *)(v44)), (__clobbered_r8 & 0xffffffffffffff00) | local_69, local_6a);
                        sub_144d9dab0(((struct s_140004b40_0 *)(v43)));
                        v56 = ((struct s_1400019e0_34 *)(*(ptr_u *)&g_14a9b3f48));
                        v57 = (uint32_t)(((uint64_t)v44 - v56->f0x0_64) / v56->f0x8_32) & 0x1ffff;
                        v55 = (*(uint32_u *)(v56->f0x28_64 + ((uint64_t)v57 << 2)) & 0xfffe0000) | v57;
                    }
                    a2->f0x10_32 = v55;
                }
                v58 = a2->f0x8_32;
                if (v58 != 0x1ffff) {
                    v59 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14a9b3f48));
                    v60 = v58 & 0x1ffff;
                    v61 = *(uint32_u *)(v59->f0x28_64 + ((uint64_t)v60 << 2));
                    if (__builtin_expect(!!((v58 ^ v61) <= 0x1ffff && (v62 = v59->f0x30_32, (v61 & v62) == v62)), 0)) {
                        v63 = (void *)v59->f0x0_64;
                        if (v63 != NULL) {
                            sub_1412e5b40(((struct s_1405054d0_0 *)(*(uint64_u *)&g_14a9b3e18)), ((struct class_1464de9c0 *)(((char *)(v63)) + v60 * v59->f0x8_32)), 0);
                            a2->f0x8_32 = 0x1ffff;
                        }
                    }
                }
                v64 = a2->f0xc_32;
                if (__builtin_expect(!!(v64 == 0x1ffff), 1)) {
                    return;
                }
                v36 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14a9b3f48));
                v37 = v64 & 0x1ffff;
                v65 = *(uint32_u *)(v36->f0x28_64 + (v37 << 2));
                if ((v64 ^ v65) > 0x1ffff || (v66 = v36->f0x30_32, (v65 & v66) != v66)) {
                    return;
                }
                v40 = (void *)v36->f0x0_64;
                if (v40 == NULL) {
                    return;
                }
                v41 = ((char *)((void *)a2)) + 12;
            }
            sub_1412e5b40(((struct s_1405054d0_0 *)(*(uint64_u *)&g_14a9b3e18)), ((struct class_1464de9c0 *)(((char *)(v40)) + (uint32_t)v37 * v36->f0x8_32)), 0);
            *(uint32_u *)v41 = 0x1ffff;
            return;
        }
    }
    v67 = a2->f0x8_32;
    if (__builtin_expect(!!(v67 != 0x1ffff), 0)) {
        v68 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14a9b3f48));
        v69 = v67 & 0x1ffff;
        v70 = *(uint32_u *)(v68->f0x28_64 + ((uint64_t)v69 << 2));
        if ((v67 ^ v70) <= 0x1ffff && (v71 = v68->f0x30_32, (v70 & v71) == v71)) {
            v72 = (void *)v68->f0x0_64;
            if (v72 != NULL) {
                sub_1412e5b40(((struct s_1405054d0_0 *)(*(uint64_u *)&g_14a9b3e18)), ((struct class_1464de9c0 *)(((char *)(v72)) + v69 * v68->f0x8_32)), 0);
                a2->f0x8_32 = 0x1ffff;
            }
        }
    }
    v73 = a2->f0xc_32;
    if (v73 != 0x1ffff) {
        v74 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14a9b3f48));
        v75 = v73 & 0x1ffff;
        v76 = *(uint32_u *)(v74->f0x28_64 + ((uint64_t)v75 << 2));
        if ((v73 ^ v76) <= 0x1ffff && (v77 = v74->f0x30_32, (v76 & v77) == v77)) {
            v78 = (void *)v74->f0x0_64;
            if (v78 != NULL) {
                sub_1412e5b40(((struct s_1405054d0_0 *)(*(uint64_u *)&g_14a9b3e18)), ((struct class_1464de9c0 *)(((char *)(v78)) + v75 * v74->f0x8_32)), 0);
                a2->f0xc_32 = 0x1ffff;
            }
        }
    }
    v79 = a2->f0x10_32;
    if (v79 == 0x1ffff) {
        return;
    }
    v80 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14a9b3f48));
    v81 = v79 & 0x1ffff;
    v82 = *(uint32_u *)(v80->f0x28_64 + ((uint64_t)v81 << 2));
    if ((v79 ^ v82) > 0x1ffff || (v83 = v80->f0x30_32, (v82 & v83) != v83)) {
        return;
    }
    v84 = (void *)v80->f0x0_64;
    if (v84 == NULL) {
        return;
    }
    sub_1412e5b40(((struct s_1405054d0_0 *)(*(uint64_u *)&g_14a9b3e18)), ((struct class_1464de9c0 *)(((char *)(v84)) + v81 * v80->f0x8_32)), 0);
    a2->f0x10_32 = 0x1ffff;
    return;
}

int8_t sub_140fb3a20(struct s_140fb3a20_0 *a1, void *a2)
{
    uint32_t v1, v4, v8, v9, v10;
    void *v2;
    uint64_t v3, v5, v6;
    struct s_140fb3a20_32 *v7;

    if (a2 == NULL) {
        return 0;
    }
    v1 = a1->f0x1b4_32;
    if (v1 == 0) {
        return 0;
    }
    v2 = ((char *)((void *)a1)) + 448;
    v3 = v1;
    do {
        v4 = *(uint32_u *)(((char *)(v2)) + 176);
        v5 = (uint64_t)v4 & 0x1ffff;
        if (__builtin_expect(!!(v5 == 0x1ffff), 0)) {
            v6 = 0;
        } else {
            v7 = ((struct s_140002320_36 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v4 >> 17) & 0x1f) << 3))));
            if (v7 == NULL) {
                v6 = 0;
            } else {
                v8 = *(uint32_u *)(v7->f0x28_64 + (v5 << 2));
                v9 = v7->f0x30_32;
                v10 = ((v4 >> 22) ^ ((v8 >> 17) & 0x3ff)) | ((v8 & v9) ^ v9);
                v6 = v10 != 0 ? 0 : v7->f0x8_32 * (uint32_t)v5 + v7->f0x0_64;
            }
        }
        if (__builtin_expect(!!(v6 == (uint64_t)a2), 1)) {
            return *(uint32_u *)(((char *)(v2)) + 180) == 1;
        }
        v2 = ((char *)(v2)) + 192;
        v3 = v3 - 1;
    } while (v3 != 0);
    return 0;
}

int32_t sub_140fb3af0(void)
{
    uint64_t v1, v5, v7, v10;
    struct s_140040480_0 *v2;
    uint8_t v3, v4, v9;
    struct s_140040480_0 *v6;
    struct s_140040480_0 *v8;
    uint32_t v11;

    v1 = sub_140fb3bc0(((struct s_140040480_0 *)(*(uint64_u *)&g_14a9b3e18)), 0xf0a64772);
    v2 = ((struct s_140040480_0 *)(*(ptr_u *)&g_14a9b3e18));
    v3 = 1;
    if ((uint8_t)v1 != 0) {
        v4 = 1;
    } else {
        v4 = (uint8_t)sub_140494be0(((struct s_140494be0_0 *)(v2)), 0xf0a64772);
    }
    v5 = sub_140fb3bc0(v2, 0x3d2c2c78);
    v6 = ((struct s_140040480_0 *)(*(ptr_u *)&g_14a9b3e18));
    if ((uint8_t)v5 == 0) {
        v3 = (uint8_t)sub_140494be0(((struct s_140494be0_0 *)(v6)), 0x3d2c2c78);
    }
    v7 = sub_140fb3bc0(v6, 0xb9f6d487);
    v8 = ((struct s_140040480_0 *)(*(ptr_u *)&g_14a9b3e18));
    v9 = 1;
    if ((uint8_t)v7 != 0) {
        v10 = ((uint64_t)v6 & 0xffffffffffffff00) | 1;
    } else {
        v10 = (uint32_t)sub_140494be0(((struct s_140494be0_0 *)(v8)), 0xb9f6d487);
    }
    if ((uint8_t)sub_140fb3bc0(v8, 0xe2a02fc1) == 0) {
        v9 = (uint8_t)sub_140494be0(((struct s_140494be0_0 *)(*(uint64_u *)&g_14a9b3e18)), 0xe2a02fc1);
    }
    if (__builtin_expect(!!((v4 | v3) != 0), 0)) {
        v11 = (v10 & 0xffffffffffffff00) | 1;
    } else {
        v11 = (v10 & 0xffffffffffffff00) | ((uint8_t)v10 | v9);
    }
    return v11;
}

int8_t sub_140fb3bc0(struct s_140040480_0 *a1, uint32_t a2)
{
    struct s_140fb3bc0_32 *v1;
    uint32_t v2;

    v1 = (struct s_140fb3bc0_32 *)sub_140040480(a1, a2);
    if (v1 != NULL) {
        v2 = v1->f0x2b8_32;
        if (v2 != 0) {
            return v2 == *(uint32_u *)&g_14abbef44;
        }
    }
    return 0;
}

struct class_1464d5330 *class_1464d5330::ctor(struct s_1400beae0_2 *a2, struct s_1404e9720_34 *a3)
{
    ((struct class_1464d5d70 *)((struct class_1464d5d70 *)this))->ctor(0xcc00fea3, a2, a3);
    this->vt = ((struct class_1464d5330_vtbl *)((void *)&g_1464d5330));
    sub_1452f06f0(((struct s_140003c80_0 *)(((char *)((void *)this)) + 2480)));
    return this;
}

struct class_1464d5850 *class_1464d5850::ctor(struct s_1400beae0_2 *a2, struct s_1404e9720_34 *a3)
{
    ((struct class_1464d5d70 *)((struct class_1464d5d70 *)this))->ctor(0x23b7ea1b, a2, a3);
    this->vt = ((struct class_1464d5850_vtbl *)((void *)&g_1464d5850));
    return this;
}
