#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_142c77af0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140003730.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/audio/audio_1400095e0.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/control/control_140019da0.h"
#include "americas/src/sub_story/game/system/system_14001ae10.h"
#include "americas/src/sub_story/game/audio/audio_140040480.h"
#include "americas/src/sub_story/game/audio/audio_140049600.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/physics/physics_140051f40.h"
#include "americas/src/sub_story/game/physics/physics_140066af0.h"
#include "americas/src/sub_story/game/audio/audio_1400746e0.h"
#include "americas/src/sub_story/game/audio/audio_140095710.h"
#include "americas/src/sub_story/game/renderer/renderer_1400b1060.h"
#include "americas/src/sub_story/game/renderer/renderer_1400b28f0.h"
#include "americas/src/sub_story/game/renderer/renderer_1401035a0.h"
#include "americas/src/sub_story/game/task/ai_14014ede0.h"
#include "americas/src/sub_story/game/network/network_14016d020.h"
#include "americas/src/sub_story/game/vfx/vfx_1401d89d0.h"
#include "americas/src/sub_story/game/physics/physics_1401dda30.h"
#include "americas/src/sub_story/game/system/system_1401ebae0.h"
#include "americas/src/sub_story/game/stats/stats_14026ae50.h"
#include "americas/src/sub_story/game/frontend/frontend_14026bca0.h"
#include "americas/src/sub_story/game/camera/camera_1402e5390.h"
#include "americas/src/sub_story/game/network/network_1403731f0.h"
#include "americas/src/sub_story/game/task/ai_1403b4de0.h"
#include "americas/src/sub_story/game/scene/scene_14066fab0.h"
#include "americas/src/sub_story/game/network/network_14068de80.h"
#include "americas/src/sub_story/game/script/script_1408abcf0.h"
#include "americas/src/sub_story/game/peds/peds_140ba28a0.h"
#include "americas/src/sub_story/game/physics/physics_140de80f0.h"
#include "americas/src/sub_story/game/physics/physics_140de83e0.h"
#include "americas/src/sub_story/game/system/system_1410161a0.h"
#include "americas/src/sub_story/game/control/control_14112d920.h"
#include "americas/src/sub_story/game/scene/scene_141154ad0.h"
#include "americas/src/sub_story/game/audio/audio_1411d3860.h"
#include "americas/src/sub_story/game/control/control_141215d60.h"
#include "americas/src/sub_story/game/renderer/renderer_141276fa0.h"
#include "americas/src/sub_story/game/scene/scene_141285150.h"
#include "americas/src/sub_story/game/physics/physics_1413b3f10.h"
#include "americas/src/sub_story/game/physics/physics_1413b7360.h"
#include "americas/src/sub_story/game/renderer/renderer_1415267d0.h"
#include "americas/src/sub_story/game/text/text_141543520.h"
#include "americas/src/sub_story/game/text/text_141544610.h"
#include "americas/src/sub_story/game/network/network_1416ee720.h"
#include "americas/src/sub_story/game/animation/animation_1416ff9f0.h"
#include "americas/src/sub_story/game/renderer/renderer_14197bed0.h"
#include "americas/src/sub_story/game/audio/audio_141fd1720.h"
#include "americas/src/sub_story/game/audio/audio_141fd19b0.h"
#include "americas/src/sub_story/game/audio/audio_141fd1af0.h"
#include "americas/src/sub_story/game/scene/scene_14212f7b0.h"
#include "americas/src/sub_story/game/scene/scene_1423af3d0.h"
#include "americas/src/sub_story/game/streaming/streaming_142550f40.h"
#include "americas/src/sub_story/game/peds/peds_142c2b7f0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/peds/peds_144da28f0.h"
#include "americas/src/sub_story/game/scene/scene_144dd11e0.h"
#include "americas/src/sub_story/game/system/system_144de6230.h"
#include "americas/src/sub_story/game/camera/camera_144e24ee0.h"
#include "americas/src/sub_story/game/audio/audio_144eaa5c0.h"
#include "americas/src/sub_story/game/camera/camera_144f39a00.h"
#include "americas/src/sub_story/game/physics/physics_144fbd980.h"
#include "americas/src/sub_story/game/audio/audio_145050850.h"
#include "americas/src/sub_story/game/network/network_145097680.h"
#include "americas/src/sub_story/game/peds/peds_1450e0d10.h"
#include "americas/src/sub_story/game/peds/peds_1452da2d0.h"
#include "americas/src/sub_story/game/streaming/streaming_14550c740.h"
#include "americas/src/sub_story/game/system/system_145eb5070.h"

void *sub_142c77af0(struct s_142c77af0_0 *a1, uint32_t a2)
{
    int32_t v1;
    void *v2;
    uint64_t v3;

    v1 = a1->f0x540_32;
    if (__builtin_expect(!!(v1 == 0), 1)) {
        return NULL;
    }
    v2 = ((char *)((void *)a1)) + 704;
    v3 = (int64_t)v1 << 7;
    while (*(uint32_u *)(((char *)(v2)) + 12) != a2) {
        if (v3 == 128) {
            return NULL;
        }
        v2 = ((char *)(v2)) + 128;
        v3 = v3 - 128;
    }
    return v2;
}

void sub_142c77b20(uint32_t a1, uint128_t a2)
{
    sub_14112d920(a1, a2, 0); return;
}

int32_t sub_142c77b30(struct s_142c77b30_0 *a1, uint32_t a2)
{
    uint32_t v1;
    void *v2;
    uint64_t v3;

    v1 = a1->f0x1bc_32;
    if (v1 < 1) {
        return 0xffffffff;
    }
    v2 = ((char *)((void *)a1)) + 304;
    v3 = 0;
    while (*(uint32_u *)v2 != a2) {
        v3 = v3 + 1;
        if ((uint32_t)v1 == v3) {
            return 0xffffffff;
        }
        v2 = ((char *)(v2)) + 28;
    }
    return v3;
}

int8_t sub_142c77b70(uint32_t a1)
{
    struct s_142c77b70_32 *v1;
    uint32_t v2, v4, v5, v6;
    void *v3;
    uint32_t local_24;
    uint8_t local_20[32];

    if (a1 == 0x1ffff) {
        return 0;
    }
    v1 = ((struct s_140002320_36 *)(*(ptr_u *)&g_14abbe2e8));
    v2 = a1 & 0x1ffff;
    v3 = (void *)v1->f0x28_64;
    v4 = *(uint32_u *)(((char *)(v3)) + ((uint64_t)v2 << 2));
    if ((~v4 & v1->f0x30_32) == 0) {
        if ((v4 & 0x7fe0000) == (a1 & 0xfffe0000) && v1->f0x0_64 != 0) {
            v5 = v1->f0x8_32;
            v6 = (v2 * v5 / v5) & 0x1ffff;
            local_24 = (*(uint32_u *)(((char *)(v3)) + ((uint64_t)v6 << 2)) & 0xfffe0000) | v6;
            *(ptr_u *)local_20 = &local_24;
            *(ptr_u *)&local_20[8] = (void *)sub_142c3b700;
            *(ptr_u *)&local_20[16] = (void *)sub_1413b41f0;
            *(ptr_u *)&local_20[24] = (void *)sub_140004380;
            sub_1402e5b80(4, ((struct s_140007b80_0 *)(local_20)));
            return 1;
        }
    }
    return 0;
}

int32_t sub_142c77c20(struct s_142c77c20_0 *a1, struct s_142c77c20_1 *a2)
{
    uint64_t rbp;
    struct s_142c77c20_32 *v1;
    struct s_140de83c0_0 *v2;
    uint64_t v3, v6, v11, v13, v15, v17, v19, v20, v22, v32, v33, v35, v43, v46, v57, v63, v64;
    struct s_142c77c20_33 *v4, *v25;
    uint32_t v5, v8, v14, v21, v23, v26, v29, v31, v39, v44, v47, v52, v53, v54;
    struct s_142c77c20_34 *v7;
    void *v9, *v10, *v12, *v16, *v18, *v28, *v30, *v34, *v36, *v38, *v40, *v45, *v49, *v50, *v51, *v56,
        *v61, *v66;
    struct s_142c77c20_39 *v24;
    struct s_142c77c20_40 *v27;
    struct s_142c77c20_41 *v37;
    struct s_142c77c20_35 *v41;
    struct s_142c77c20_36 *v42;
    struct s_142c77c20_42 *v48;
    uint128_t v55;
    int32_t v58, v59, v65;
    int64_t v60, v62;
    uint64_t local_c0;
    uint8_t local_b8[8];
    uint64_t local_b0;
    uint64_t local_a8;
    uint64_t local_a0;
    uint64_t local_98;
    uint32_t local_90;
    uint32_t local_8c;
    uint8_t local_88[40];
    uint8_t local_60[16];

    v1 = (struct s_142c77c20_32 *)a1->f0xb48_64;
    local_a0 = (uint64_t)a1;
    v2 = (struct s_140de83c0_0 *)sub_141fd1af0(v1->f0x9c_32, a2->f0x24_32);
    v3 = sub_140de83c0(v2);
    local_a8 = (uint64_t)v2;
    local_b0 = v3;
    if (__builtin_expect(!!(((v3 == 0) | (v2 == NULL)) != 0), 0)) {
        v4 = NULL;
    } else {
        v5 = a2->f0x30_32;
        v4 = (struct s_142c77c20_33 *)((rbp & 0xffffffffffffff00) | 1);
        if (__builtin_expect(!!(v5 > 6), 0)) {
            return (uint64_t)v4;
        }
        switch ((uint64_t)v5) {
        case 0:
            ((struct class_146300e48 *)((struct class_146300e48 *)local_88))->ctor_18();
            v6 = sub_14550c740(((struct s_1400b3550_1 *)(local_a8)), ((struct s_140050480_35 *)(local_88)));
            local_98 = (uint64_t)a2;
            if ((uint8_t)v6 != 0) {
                v7 = (struct s_142c77c20_34 *)sub_1403744e0(((void *)(*(uint64_u *)&local_88[8])));
                v8 = v7->f0x4_32;
                if (v8 != 0) {
                    v9 = (void *)local_b0;
                    v10 = (void *)v7->f0x8_64;
                    v11 = (uint64_t)v8 << 2;
                    local_c0 = 0;
                    *(uint64_u *)local_b8 = 0;
                    *(uint64_u *)&local_88[32] = v11;
                    v12 = ((char *)(v9)) + 16;
                    v13 = 0;
                    v14 = 0;
                    do {
                        v15 = sub_142550f40(((struct s_140001550_33 *)(v12)), *(uint32_u *)(((char *)(v10)) + v13));
                        if (__builtin_expect(!!((uint32_t)v15 == -1), 0)) {
                            v16 = (void *)local_c0;
                        } else {
                            if ((uint16_t)v14 != *(uint16_u *)local_b8) {
                                v16 = (void *)local_c0;
                                v4 = (struct s_142c77c20_33 *)(uint64_t)(uint16_t)v14;
                            } else {
                                v4 = (struct s_142c77c20_33 *)(uint64_t)(uint16_t)v14;
                                v17 = (uint64_t)v4 << 2;
                                v16 = (void *)sub_144d9c140(4, v17 + 64);
                                v18 = (void *)local_c0;
                                memcpy(v16, v18, v17);
                                if (__builtin_expect(!!(v18 != NULL), 0)) {
                                    sub_144d9c130(((uint64_t)(v18)));
                                }
                                *(ptr_u *)local_b8 = ((char *)((void *)v4)) + 16;
                                v15 = (uint32_t)v15;
                                v11 = *(uint64_u *)&local_88[32];
                            }
                            *(uint32_u *)(((char *)(v16)) + ((uint64_t)v4 << 2)) = v15;
                            v14 = v14 + 1;
                        }
                        v13 = v13 + 4;
                        local_c0 = (uint64_t)v16;
                    } while (v11 != v13);
                    goto L_b28;
                }
            }
            *(uint64_u *)local_b8 = 0;
            local_c0 = 0;
            v14 = 0;
        L_b28:
            ((struct class_146300e48 *)((struct class_146300e48 *)local_60))->ctor_9();
            v19 = local_b0 + 24;
            for (;;) {
                v20 = sub_14550c740(((struct s_1400b3550_1 *)(local_a8)), ((struct s_140050480_35 *)(local_60)));
                if ((uint8_t)v20 == 0) break;
                if (*(uint32_u *)(*(uint64_u *)&local_60[8] + 32) != 1) continue;
                v21 = *(uint32_u *)(local_b0 + 20);
                if (v21 == 0) continue;
                v22 = 0;
                v23 = v21;
                do {
                    v24 = ((struct s_140040480_32 *)(*(ptr_u *)&local_60[8]));
                    v4 = (struct s_142c77c20_33 *)((v22 << 8) + (v22 << 3));
                    v25 = ((struct s_140003730_35 *)(((char *)((void *)v4)) + v19));
                    v26 = v25->f0x18_32;
                    sub_140019da0(v24->f0x24_32, &local_8c);
                    if (v26 != local_8c) goto continue_b45;
                    sub_140019da0(*(uint32_u *)(((char *)((void *)v25)) + 28), &local_90);
                    v27 = (struct s_142c77c20_40 *)sub_1401ec990(v24);
                    v28 = (void *)v27->f0x8_64;
                    v29 = v27->f0x4_32;
                    if (v29 == 0) {
                        v30 = v28;
                    } else {
                        v31 = local_90;
                        v30 = v28;
                        v32 = ((uint64_t)v29 << 3) + ((uint64_t)v29 << 4);
                        while (*(uint32_u *)v30 != v31) {
                            if (v32 == 24) {
                                v4 = v25;
                                goto continue_b45;
                            }
                            v30 = ((char *)(v30)) + 24;
                            v32 = v32 - 24;
                        }
                    }
                    if ((uint64_t)v30 == (uint64_t)v28 + (uint64_t)v29 * 24) {
                        v4 = v25;
                        goto continue_b45;
                    }
                    v33 = (uint16_t)v14;
                    if ((uint16_t)v14 != *(uint16_u *)local_b8) {
                        v34 = (void *)local_c0;
                    } else {
                        v35 = v33 << 2;
                        v34 = (void *)sub_144d9c140(4, v35 + 64);
                        v36 = (void *)local_c0;
                        memcpy(v34, v36, v35);
                        if (__builtin_expect(!!(v36 != NULL), 0)) {
                            sub_144d9c130(((uint64_t)(v36)));
                        }
                        *(uint64_u *)local_b8 = v33 + 16;
                    }
                    v37 = (struct s_142c77c20_41 *)local_b0;
                    *(uint32_u *)(((char *)(v34)) + (v33 << 2)) = v22;
                    local_c0 = (uint64_t)v34;
                    v23 = v37->f0x14_32;
                    v14 = v14 + 1;
                    v4 = v25;
                continue_b45:
                    v22 = v22 + 1;
                } while (v22 < v23);
            }
            v38 = (void *)local_c0;
            v39 = (v20 & 0xffffffffffffff00) | (uint8_t)(*(uint16_u *)local_b8 == 0);
            if ((uint16_t)v14 == 0) {
                v4 = (struct s_142c77c20_33 *)(((uint64_t)v4 & 0xffffffffffffff00) | 1);
                goto L_b69;
            }
            *(uint32_u *)local_b8 = v39;
            v40 = ((char *)(v38)) + ((uint64_t)(uint16_t)v14 << 2);
            goto L_b50;
        case 1: case 2: case 4:
            break;
        case 3:
            if (a2->f0x28_32 != 1) {
                return (uint64_t)v4;
            }
            v41 = (struct s_142c77c20_35 *)local_a8;
            v42 = (struct s_142c77c20_36 *)sub_145050850(v41->f0x754_32, ((void *)(v41->f0x758_64)), 0x2efdde96);
            if (v42 != NULL) {
                v43 = sub_145eb5070(v42);
                if ((uint32_t)v43 != -1) {
                    v44 = v42->f0x8c_32;
                    if (v44 > (uint32_t)v43) {
                        sub_1411d3b60(v44, ((void *)(v42->f0x90_64)), (uint32_t)v43, 0);
                    }
                }
            }
            break;
        case 5:
            v45 = (void *)local_b0;
            v46 = 0xb5e38d1f;
            goto L_b25;
        case 6:
            v45 = (void *)local_b0;
            v46 = 0x7b9e57f7;
            goto L_b25;
        default:
            __unreachable();
        }
    }
    return (uint64_t)v4;
L_b25:
    v47 = (uint32_t)sub_142550f40(((struct s_140001550_33 *)(((char *)(v45)) + 16)), v46);
    if (v47 == -1) {
        return (uint64_t)v4;
    }
    local_98 = (uint64_t)a2;
    v38 = (void *)sub_144d9c140(4, 64);
    *(uint32_u *)v38 = v47;
    *(uint32_u *)local_b8 = 0;
    v40 = ((char *)(v38)) + 4;
L_b50:
    v48 = (struct s_142c77c20_42 *)local_a0;
    v49 = ((char *)((void *)v48)) + 448;
    v50 = ((char *)((void *)v48)) + 464;
    local_c0 = (uint64_t)v48 + 472;
    v51 = v38;
    for (;;) {
        v52 = *(uint32_u *)v51;
        v53 = *(uint32_u *)(local_98 + 40);
        if (!(v53 == 0)) {
            if (v53 != 1) goto continue_b65;
            if (__builtin_expect(!!(v48->f0x2b0_32 == 10), 1)) {
                v4 = NULL;
                break;
            }
            sub_144f39f60(((struct s_1402abb50_0 *)(*(uint64_u *)(local_b0 + 8168))), v52, 0);
            ((struct s_1450e1440_0 * (*)(FD_ANYARGS))sub_1450e1440)(local_88, 0, 0);
            v63 = local_a8;
            *(uint128_t *)local_88 = *(uint128_t *)&g_14abb6900;
            *(uint32_u *)&local_88[16] = 0;
            v64 = ((uint64_t)(sub_1401ec990(((void *)(v63)))));
            v48 = (struct s_142c77c20_42 *)local_a0;
            *(uint128_t *)local_88 = *(uint128_u *)v64;
            *(uint32_u *)&local_88[16] = v52;
            v65 = v48->f0x2b0_32;
            v48->f0x2b0_32 = v65 + 1;
            v66 = ((char *)(v49)) + (int64_t)v65 * 24;
            *(uint128_u *)v66 = *(uint128_t *)local_88;
            *(uint64_u *)(((char *)(v66)) + 16) = *(uint64_u *)&local_88[16];
        } else {
            sub_144f39f60(((struct s_1402abb50_0 *)(*(uint64_u *)(local_b0 + 8168))), v52, 1);
            v48 = (struct s_142c77c20_42 *)local_a0;
            v54 = v48->f0x2b0_32;
            if (v54 == 0) goto continue_b65;
            v55 = *(uint128_u *)sub_1401ec990(((void *)(local_a8)));
            v48 = (struct s_142c77c20_42 *)local_a0;
            v56 = v50;
            v57 = 0;
            v58 = 0;
            for (;;) {
                if (v55 == *(uint128_u *)(((char *)(v56)) - 16) && *(uint32_u *)v56 == v52) break;
                v57 = v57 + 1;
                if (v54 == v57) goto continue_b65;
                v56 = ((char *)(v56)) + 24;
                v58 = v58 + 1;
            }
            v59 = v54 - 1;
            if (v59 <= (int32_t)v57) {
                v60 = (uint32_t)v59;
            } else {
                v61 = (void *)(local_c0 + (int64_t)v58 * 24);
                v62 = (int32_t)v57;
                do {
                    v62 = v62 + 1;
                    *(uint64_u *)(((char *)(v61)) - 8) = *(uint64_u *)(((char *)(v61)) + 16);
                    *(uint128_u *)(((char *)(v61)) - 24) = *(uint128_u *)v61;
                    v60 = (int64_t)(int32_t)v48->f0x2b0_32 - 1;
                    v61 = ((char *)(v61)) + 24;
                } while (v62 < v60);
            }
            v48->f0x2b0_32 = v60;
        }
    continue_b65:
        v51 = ((char *)(v51)) + 4;
        if (v51 == v40) {
            v4 = (struct s_142c77c20_33 *)(((uint64_t)v52 & 0xffffffffffffff00) | 1);
            break;
        }
    }
    v39 = *(uint32_u *)local_b8;
L_b69:
    if ((uint8_t)v39 != 0 || v38 == NULL) {
        return (uint64_t)v4;
    }
    sub_144d9c130(((uint64_t)(v38)));
    return (uint64_t)v4;
}

void sub_142c781c0(struct s_142c781c0_0 *a1, struct s_142c781c0_1 *a2)
{
    struct s_142c781c0_33 *v1;
    uint64_t v2, v5, v12, v13, v19, v20, v33, v34, v39, v40, v48, v49, v55, v56, v66, v67, v72, v73, v81,
        v82, v87, v88, v102, v103, v107, v110, v111;
    struct s_142c781c0_35 *v3;
    bool v4;
    uint32_t v6, v9, v14, v21, v22, v23, v25, v26, v28, v29, v30, v35, v41, v42, v43, v45, v50, v57, v58,
        v59, v63, v68, v74, v75, v76, v78, v83, v89, v90, v91, v104, v106, v108;
    struct s_142c781c0_36 *v7;
    struct s_142c781c0_37 *v8, *v15, *v51;
    void *v10, *v11, *v17, *v18, *v31, *v32, *v37, *v38, *v46, *v47, *v53, *v54, *v64, *v65, *v70, *v71,
        *v79, *v80, *v85, *v86, *v109;
    int32_t v16, v36, v52, v60, v61, v69, v84;
    uint16_t v24;
    struct s_142c781c0_39 *v27;
    struct s_142c781c0_38 *v44;
    struct s_142c781c0_40 *v62;
    struct s_142c781c0_41 *v77;
    struct s_142c781c0_42 *v92;
    struct s_142c781c0_32 *v93;
    uint128_t v94, v95, v96, v97, v98, v99, v100;
    v256_t v101;
    struct s_142c781c0_44 *v105;
    uint8_t local_318[12];
    uint8_t local_308[12];
    uint8_t local_2f8[146];
    uint8_t local_258[32];
    uint8_t local_238[32];
    uint8_t local_218[32];
    uint8_t local_1f8[32];
    uint8_t local_1d8[400];

    v1 = (struct s_142c781c0_33 *)sub_141fd19b0(*(uint32_u *)(a1->f0xb48_64 + 156), a2->f0x24_32);
    if (v1 == NULL) {
        return;
    }
    v2 = ((uint64_t)(sub_144eaa5c0(*(uint32_u *)(v1->f0x340_64 + 156))));
    if (v2 == 0) {
        return;
    }
    v3 = (struct s_142c781c0_35 *)sub_145050850(v1->f0x754_32, ((void *)(v1->f0x758_64)), 0x2efdde96);
    v4 = v3 == NULL;
    if (v4) {
        v5 = 0;
    } else {
        v5 = sub_144f39fa0(v3->f0x8c_32, ((void *)(v3->f0x90_64)));
    }
    v6 = a2->f0x30_32;
    if (v6 > 6) {
        return;
    }
    switch ((uint64_t)v6) {
    case 0:
        v7 = ((struct s_140049890_33 *)(*(ptr_u *)&g_14999f128));
        if (v7 == NULL) {
            v8 = NULL;
        } else {
            if (__builtin_expect(!!(v7->f0x20_8 != 1 || v7->f0x21_8 == 1), 0)) {
                v9 = v7->f0x14_32;
                if (v9 == 0) {
                    v8 = NULL;
                    goto L_b73;
                }
                v11 = *(ptr_u *)&g_14ab83ec0;
                v10 = (void *)v7->f0x18_64;
                v12 = (uint64_t)v9 << 2;
                v13 = 0;
                for (;;) {
                    v14 = *(uint32_u *)(((char *)(v10)) + v13);
                    v15 = ((struct s_140049890_34 *)(((char *)(v11)) + v14));
                    if (*(uint32_u *)((v14 != 0 ? (uint64_t)v15 : (uint64_t)v14) + 32) == 0x33bc7c21) break;
                    v13 = v13 + 4;
                    if (v12 == v13) {
                        v8 = NULL;
                        goto L_b73;
                    }
                }
            } else {
                v16 = v7->f0x14_32 - 1;
                if (v16 < 0) {
                    v8 = NULL;
                    goto L_b73;
                }
                v17 = (void *)v7->f0x18_64;
                v18 = *(ptr_u *)&g_14ab83ec0;
                v19 = 0;
                v20 = (uint32_t)v16;
                for (;;) {
                    v21 = (uint32_t)(v19 + v20) >> 1;
                    v22 = *(uint32_u *)(((char *)(v17)) + ((uint64_t)v21 << 2));
                    v15 = ((struct s_140049890_34 *)(((char *)(v18)) + v22));
                    v23 = *(uint32_u *)((v22 != 0 ? (uint64_t)v15 : (uint64_t)v22) + 32);
                    if (v23 == 0x33bc7c21) break;
                    if (v23 > 0x33bc7c21) {
                        v20 = v21 - 1;
                    } else {
                        v19 = v21 + 1;
                    }
                    if ((int32_t)v19 > (int32_t)v20) {
                        v8 = NULL;
                        goto L_b73;
                    }
                }
            }
            if (v15 == NULL) {
                v8 = NULL;
            } else {
                v8 = v15->f0x19_8 != 0 ? v15 : NULL;
            }
        }
    L_b73:
        if (a2->f0x1c_32 == 0x7d5856c6) {
            v24 = (uint32_t)sub_1452da2d0(v1, 0xffffffff) - (uint32_t)v5;
            goto L_b78;
        }
        if ((v1->f0x11cb_8 & 2) == 0) {
            v25 = 0;
        } else {
            v26 = v1->f0x338_32;
            v25 = *(uint32_u *)((v26 < v1->f0x330_16 ? (uint64_t)v26 * 20 + v1->f0x328_64 : 0) + 12);
        }
        v24 = v25 - (uint32_t)v5;
        goto L_b78;
    case 1: case 2:
        break;
    case 3:
        v27 = ((struct s_140049890_33 *)(*(ptr_u *)&g_14999f128));
        if (__builtin_expect(!!(v27 == NULL), 1)) {
            return;
        }
        v28 = a2->f0x1c_32;
        v29 = v28 == 0x4330c716 ? 0xbd16a4d8 : (v28 == 0x8b704407 ? (uint32_t)0xbd16a4d8 : 0xa36c204b);
        if (v27->f0x20_8 != 1 || v27->f0x21_8 == 1) {
            v30 = v27->f0x14_32;
            if (v30 == 0) break;
            v31 = (void *)v27->f0x18_64;
            v32 = *(ptr_u *)&g_14ab83ec0;
            v33 = (uint64_t)v30 << 2;
            v34 = 0;
            for (;;) {
                v35 = *(uint32_u *)(((char *)(v31)) + v34);
                v8 = ((struct s_140049890_34 *)(((char *)(v32)) + v35));
                if (*(uint32_u *)((v35 != 0 ? (uint64_t)v8 : (uint64_t)v35) + 32) == v29) break;
                v34 = v34 + 4;
                if (v33 == v34) {
                    return;
                }
            }
        } else {
            v36 = v27->f0x14_32 - 1;
            if (v36 < 0) break;
            v37 = (void *)v27->f0x18_64;
            v38 = *(ptr_u *)&g_14ab83ec0;
            v39 = 0;
            v40 = (uint32_t)v36;
            for (;;) {
                v41 = (uint32_t)(v39 + v40) >> 1;
                v42 = *(uint32_u *)(((char *)(v37)) + ((uint64_t)v41 << 2));
                v8 = ((struct s_140049890_34 *)(((char *)(v38)) + v42));
                v43 = *(uint32_u *)((v42 != 0 ? (uint64_t)v8 : (uint64_t)v42) + 32);
                if (v43 == v29) break;
                if (v43 > v29) {
                    v40 = v41 - 1;
                } else {
                    v39 = v41 + 1;
                }
                if ((int32_t)v39 > (int32_t)v40) {
                    return;
                }
            }
        }
        if (v8 != NULL) {
            if (v8->f0x19_8 != 0) {
                v24 = 1;
                goto L_b79;
            }
        }
        break;
    case 4:
        v44 = ((struct s_140049890_33 *)(*(ptr_u *)&g_14999f128));
        if (v44 == NULL) {
            v8 = NULL;
        } else {
            if (v44->f0x20_8 != 1 || v44->f0x21_8 == 1) {
                v45 = v44->f0x14_32;
                if (v45 == 0) {
                    v8 = NULL;
                    goto L_b58;
                }
                v47 = *(ptr_u *)&g_14ab83ec0;
                v46 = (void *)v44->f0x18_64;
                v48 = (uint64_t)v45 << 2;
                v49 = 0;
                for (;;) {
                    v50 = *(uint32_u *)(((char *)(v46)) + v49);
                    v51 = ((struct s_140049890_34 *)(((char *)(v47)) + v50));
                    if (*(uint32_u *)((v50 != 0 ? (uint64_t)v51 : (uint64_t)v50) + 32) == 0xb2cdec44) break;
                    v49 = v49 + 4;
                    if (__builtin_expect(!!(v48 == v49), 1)) {
                        v8 = NULL;
                        goto L_b58;
                    }
                }
            } else {
                v52 = v44->f0x14_32 - 1;
                if (v52 < 0) {
                    v8 = NULL;
                    goto L_b58;
                }
                v53 = (void *)v44->f0x18_64;
                v54 = *(ptr_u *)&g_14ab83ec0;
                v55 = 0;
                v56 = (uint32_t)v52;
                for (;;) {
                    v57 = (uint32_t)(v55 + v56) >> 1;
                    v58 = *(uint32_u *)(((char *)(v53)) + ((uint64_t)v57 << 2));
                    v51 = ((struct s_140049890_34 *)(((char *)(v54)) + v58));
                    v59 = *(uint32_u *)((v58 != 0 ? (uint64_t)v51 : (uint64_t)v58) + 32);
                    if (v59 == 0xb2cdec44) break;
                    if (v59 > 0xb2cdec44) {
                        v56 = v57 - 1;
                    } else {
                        v55 = v57 + 1;
                    }
                    if ((int32_t)v55 > (int32_t)v56) {
                        v8 = NULL;
                        goto L_b58;
                    }
                }
            }
            if (v51 == NULL) {
                v8 = NULL;
            } else {
                v8 = v51->f0x19_8 != 0 ? v51 : NULL;
            }
        }
    L_b58:
        if (v4) {
            v60 = 1;
        } else {
            v60 = v3->f0x8c_32 - (uint32_t)v5;
        }
        v61 = (uint32_t)sub_1452da2d0(v1, 0xffffffff);
        v24 = v60 < v61 ? v60 : v61;
        goto L_b78;
    case 5:
        v62 = ((struct s_140049890_33 *)(*(ptr_u *)&g_14999f128));
        if (__builtin_expect(!!(v62 == NULL), 1)) {
            return;
        }
        if (__builtin_expect(!!(v62->f0x20_8 != 1 || v62->f0x21_8 == 1), 1)) {
            v63 = v62->f0x14_32;
            if (v63 == 0) {
                return;
            }
            v64 = (void *)v62->f0x18_64;
            v65 = *(ptr_u *)&g_14ab83ec0;
            v66 = (uint64_t)v63 << 2;
            v67 = 0;
            for (;;) {
                v68 = *(uint32_u *)(((char *)(v64)) + v67);
                v8 = ((struct s_140049890_34 *)(((char *)(v65)) + v68));
                if (*(uint32_u *)((v68 != 0 ? (uint64_t)v8 : (uint64_t)v68) + 32) == 0xcfdec591) goto L_b120;
                v67 = v67 + 4;
                if (v66 == v67) break;
            }
        } else {
            v69 = v62->f0x14_32 - 1;
            if (v69 < 0) {
                return;
            }
            v70 = (void *)v62->f0x18_64;
            v71 = *(ptr_u *)&g_14ab83ec0;
            v72 = 0;
            v73 = (uint32_t)v69;
            for (;;) {
                v74 = (uint32_t)(v72 + v73) >> 1;
                v75 = *(uint32_u *)(((char *)(v70)) + ((uint64_t)v74 << 2));
                v8 = ((struct s_140049890_34 *)(((char *)(v71)) + v75));
                v76 = *(uint32_u *)((v75 != 0 ? (uint64_t)v8 : (uint64_t)v75) + 32);
                if (v76 == 0xcfdec591) goto L_b120;
                if (v76 > 0xcfdec591) {
                    v73 = v74 - 1;
                } else {
                    v72 = v74 + 1;
                }
                if ((int32_t)v72 > (int32_t)v73) break;
            }
        }
        break;
    case 6:
        v77 = ((struct s_140049890_33 *)(*(ptr_u *)&g_14999f128));
        if (__builtin_expect(!!(v77 == NULL), 1)) {
            return;
        }
        if (__builtin_expect(!!(v77->f0x20_8 != 1 || v77->f0x21_8 == 1), 1)) {
            v78 = v77->f0x14_32;
            if (v78 == 0) {
                return;
            }
            v79 = (void *)v77->f0x18_64;
            v80 = *(ptr_u *)&g_14ab83ec0;
            v81 = (uint64_t)v78 << 2;
            v82 = 0;
            for (;;) {
                v83 = *(uint32_u *)(((char *)(v79)) + v82);
                v8 = ((struct s_140049890_34 *)(((char *)(v80)) + v83));
                if (*(uint32_u *)((v83 != 0 ? (uint64_t)v8 : (uint64_t)v83) + 32) == 0x3b29506f) goto L_b120;
                v82 = v82 + 4;
                if (v81 == v82) break;
            }
        } else {
            v84 = v77->f0x14_32 - 1;
            if (v84 < 0) {
                return;
            }
            v85 = (void *)v77->f0x18_64;
            v86 = *(ptr_u *)&g_14ab83ec0;
            v87 = 0;
            v88 = (uint32_t)v84;
            for (;;) {
                v89 = (uint32_t)(v87 + v88) >> 1;
                v90 = *(uint32_u *)(((char *)(v85)) + ((uint64_t)v89 << 2));
                v8 = ((struct s_140049890_34 *)(((char *)(v86)) + v90));
                v91 = *(uint32_u *)((v90 != 0 ? (uint64_t)v8 : (uint64_t)v90) + 32);
                if (v91 == 0x3b29506f) goto L_b120;
                if (v91 > 0x3b29506f) {
                    v88 = v89 - 1;
                } else {
                    v87 = v89 + 1;
                }
                if ((int32_t)v87 > (int32_t)v88) break;
            }
        }
        break;
    default:
        __unreachable();
    }
    return;
L_b120:
    if (v8 == NULL || v8->f0x19_8 == 0) {
        return;
    }
    v24 = 0;
    goto L_b79;
L_b78:
    if (v8 == NULL) {
        return;
    }
L_b79:
    sub_14068de80(((struct s_14068de80_0 *)(local_2f8)), 0x3fffff, 4);
    *(uint8_t *)&local_2f8[145] = *(uint8_t *)&local_2f8[145] | 1;
    v92 = (struct s_142c781c0_42 *)((void * (*)(FD_ANYARGS))sub_142c77af0)(a1, a2->f0x1c_32, 4);
    if (v92 == NULL) {
        v93 = (struct s_142c781c0_32 *)a1->f0xb48_64;
        v94 = *(uint128_t *)(((char *)((void *)v93)) + 112);
        v95 = *(uint128_t *)(((char *)((void *)v93)) + 80);
        v96 = *(uint128_t *)(((char *)((void *)v93)) + 96);
        *(uint128_t *)local_2f8 = *(uint128_t *)(((char *)((void *)v93)) + 64);
        *(uint128_t *)&local_2f8[16] = v95;
        *(uint128_t *)&local_2f8[32] = v96;
        v97 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v94, v94, 4, 12, 5, 13, 6, 14, 7, 15), 16));
        v98 = v_fadd32x4(v_fmuladd32x4(v_shuffle64x2(v97, v97, 1, 3), 0x4200000042000000, v94), v95);
    } else {
        v99 = *(uint128_t *)(((char *)((void *)v92)) + 80);
        v100 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v99, v99, 4, 12, 5, 13, 6, 14, 7, 15), 16));
        v101 = *(v256_u *)(((char *)((void *)v92)) + 32);
        *(uint64_u *)&local_2f8[32] = v92->f0x40_64;
        *(uint64_u *)&local_2f8[40] = v92->f0x48_64;
        *(v256_u *)local_2f8 = v101;
        v98 = v_fmuladd32x4(v_shuffle64x2(v100, v100, 1, 3), 0x4200000042000000, v99);
    }
    *(uint128_t *)&local_2f8[48] = v98;
    sub_141154ad0(((struct s_141154ad0_0 *)(local_1d8)), v1);
    *(uint16_u *)&local_1d8[372] = v24;
    v102 = ((uint64_t)(((char *)(sub_140670450(((struct s_1404bef30_1 *)(local_2f8)), v8, ((uint64_t)(local_1d8)), v2 + 16))) + 8366));
    *(uint8_t *)v102 = *(uint8_t *)v102 & 0xfe;
    v103 = a1->f0xb48_64;
    if (v103 == 0) {
        v104 = 0x1ffff;
    } else {
        v105 = ((struct s_1400019e0_34 *)(*(ptr_u *)&g_14abb6918));
        v106 = (uint32_t)((v103 - v105->f0x0_64) / v105->f0x8_32) & 0x1ffff;
        v104 = (*(uint32_u *)(v105->f0x28_64 + ((uint64_t)v106 << 2)) & 0xfffe0000) | v106;
    }
    *(ptr_u *)local_308 = a1;
    *(ptr_u *)local_318 = a1;
    *(ptr_u *)local_1f8 = local_318;
    *(ptr_u *)&local_1f8[8] = (void *)sub_142c79070;
    *(uint32_u *)&local_318[8] = v104;
    *(ptr_u *)&local_1f8[16] = (void *)sub_1423b0af0;
    *(uint32_u *)&local_308[8] = v104;
    *(v256_u *)local_258 = v256(0, 0, 0, 0);
    *(ptr_u *)local_218 = local_308;
    *(ptr_u *)&local_1f8[24] = (void *)sub_140004380;
    *(v256_u *)local_238 = v256(0, 0, 0, 0);
    *(ptr_u *)&local_218[8] = (void *)sub_142c790a0;
    *(ptr_u *)&local_218[16] = (void *)sub_1423b0af0;
    *(ptr_u *)&local_218[24] = (void *)sub_140004380;
    v107 = sub_141276fa0(((struct s_141277140_1 *)(local_2f8)), local_218, local_1f8, local_258, ((uint64_t)(local_238)));
    if ((uint32_t)v107 != -1) {
        v108 = (uint32_t)sub_142c790e0(a1, a2->f0x1c_32, (uint32_t)v107);
        if (v108 != -1) {
            v109 = ((char *)((void *)a1)) + ((uint64_t)v108 * 9 + (uint64_t)v108 * 18 + v108);
            *(uint8_t *)(((char *)(v109)) + 320) = a2->f0x38_8;
            *(uint32_u *)(((char *)(v109)) + 328) = a2->f0x34_32;
            *(uint32_u *)(((char *)(v109)) + 316) = a2->f0x30_32;
        }
    }
    *(uint32_u *)&local_1d8[388] = 0;
    v110 = *(uint64_u *)&local_1d8[392];
    if (v110 != 0) {
        sub_144d9c130(v110);
    }
    *(uint32_u *)&local_1d8[384] = 0;
    *(uint64_u *)&local_1d8[392] = 0;
    *(uint32_u *)&local_1d8[356] = 0;
    v111 = *(uint64_u *)&local_1d8[360];
    if (v111 == 0) {
        return;
    }
    sub_144d9c130(v111);
    return;
}

void sub_142c789a0(struct s_142c789a0_0 *a1, int32_t a2, uint32_t a3, uint32_t a4)
{
    uint64_t v1, v9, v12;
    void *v2, *v7, *v8;
    uint32_t v3, v5, v6, v10, v14;
    struct s_142c789a0_32 *v4;
    struct class_1462e6510 *v11;
    struct s_1401d89d0_1 *v13;
    uint32_t local_90;
    uint8_t local_8c[76];

    if ((int32_t)a1->f0x1bc_32 <= a2) {
        return;
    }
    v1 = (uint32_t)a2;
    v2 = ((char *)((void *)a1)) + (v1 * 9 + v1 * 18 + v1);
    v3 = *(uint32_u *)(((char *)(v2)) + 324);
    if (v3 == 0x1ffff) {
        return;
    }
    v4 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abbe2e8));
    v5 = v3 & 0x1ffff;
    v6 = *(uint32_u *)(v4->f0x28_64 + ((uint64_t)v5 << 2));
    if ((~v6 & v4->f0x30_32) != 0 || (v6 & 0x7fe0000) != (v3 & 0xfffe0000)) {
        return;
    }
    v7 = (void *)v4->f0x0_64;
    if (v7 == NULL) {
        return;
    }
    v8 = ((char *)(v7)) + v5 * v4->f0x8_32;
    v9 = ((uint64_t)(sub_144f3a1d0(*(uint32_u *)(a1->f0xb48_64 + 156))));
    if (v9 == 0) {
        v10 = 0xffffffff;
        v11 = NULL;
    } else {
        v12 = ((uint64_t)(sub_145097680(((struct s_140407090_0 *)(v9 + 5136)), a3)));
        if (v12 == 0) {
            v10 = 0xffffffff;
            v11 = NULL;
        } else {
            v13 = ((struct s_1400016d0_33 *)(*(ptr_u *)v12));
            if (v13 == NULL) {
                v10 = 0xffffffff;
                v11 = NULL;
            } else {
                v11 = (struct class_1462e6510 *)sub_1401d89d0(((struct s_1401eb240_34 *)(v12 + 128)), v13);
                local_90 = 0xffffffff;
                if (v11 == NULL) {
                    v10 = 0xffffffff;
                    v11 = NULL;
                } else if ((uint8_t)class_1462e6510__vf81(v11) == 0) {
                    v10 = 0xffffffff;
                } else {
                    sub_1400746e0(((struct class_146699e40 *)(class_1462e6510__vf21(v11))), a4, &local_90);
                    v10 = local_90;
                }
            }
        }
    }
    sub_141285310(((struct class_1462e6510 *)(v8)));
    if ((uint8_t)sub_1412853c0(v11, v8, v10) == 0) {
        v14 = *(uint32_u *)(((char *)(v2)) + 304);
        *(uint32_u *)local_8c = 1;
        *(uint64_u *)&local_8c[4] = 0;
        *(uint8_t *)&local_8c[12] = 0;
        *(uint64_u *)&local_8c[16] = 0xffffffffffffffff;
        *(uint32_u *)&local_8c[24] = 0xffffffff;
        *(uint32_u *)&local_8c[28] = v14;
        *(uint32_u *)&local_8c[32] = 0;
        *(uint32_u *)&local_8c[36] = a3;
        *(uint64_u *)&local_8c[40] = 3;
        *(uint64_u *)&local_8c[48] = 0xffffffff;
        *(uint8_t *)&local_8c[56] = 1;
        *(uint64_u *)&local_8c[60] = 0;
        *(uint64_u *)&local_8c[68] = 0x3f80000000000000;
        sub_1403bee70(a1, ((struct s_1403bee70_1 *)(local_8c)));
    }
    return;
}

void sub_142c78b50(struct s_142c78b50_0 *a1)
{
    if ((uint8_t)sub_141fd1720(a1->f0x8_32) == 0) {
        return;
    }
    sub_142c78bc0(((struct s_142c78bc0_0 *)(a1->f0x0_64)), a1->f0x28_32); return;
}

void sub_142c78b80(struct s_142c78b80_0 *a1, struct s_142c78b80_1 *a2)
{
    v256_t v1, v2;

    if (a1 != NULL) {
        a1->f0x0_64 = a2->f0x0_64;
        a1->f0x8_32 = a2->f0x8_32;
        v1 = *(v256_u *)(((char *)((void *)a2)) + 12);
        v2 = *(v256_u *)(((char *)((void *)a2)) + 56);
        *(v256_u *)(((char *)((void *)a1)) + 44) = *(v256_u *)(((char *)((void *)a2)) + 44);
        *(v256_u *)(((char *)((void *)a1)) + 12) = v1;
        *(v256_u *)(((char *)((void *)a1)) + 56) = v2;
    }
    return;
}

void sub_142c78bc0(struct s_142c78bc0_0 *a1, uint32_t a2)
{
    uint32_t v1, v6, v8, v9, v18, v20, v21, v23;
    uint64_t v2, v3, v27;
    struct s_142c78bc0_32 *v4, *v5;
    struct s_142c78bc0_33 *v7;
    void *v10, *v11, *v12, *v26, *v31, *v54;
    struct s_142c78bc0_34 *v13;
    bool v14;
    struct s_1413b7360_1 *v15;
    struct s_142c78bc0_35 *v16;
    struct s_142c78bc0_36 *v17;
    struct s_142c78bc0_37 *v19;
    struct s_1401e3b80_0 *v22;
    uint128_t v24, v25, v35, v36, v37, v38, v39, v40, v41, v42, v43, v44, v45, v46, v47, v48, v49, v55;
    int32_t v28, v51;
    int64_t v29, v30, v52, v53;
    v256_t v32, v33, v34;
    struct s_142c78bc0_38 *v50;
    uint128_t local_128;
    uint128_t local_118;
    uint128_t local_108;
    uint128_t local_f8;

    v1 = a1->f0x1bc_32;
    if (v1 == 0) {
        return;
    }
    if (a1->f0x130_32 != a2) {
        v2 = (uint64_t)v1 - 1;
        v3 = 0;
        v4 = ((struct s_140173510_0 *)(((char *)((void *)a1)) + 304));
        for (;;) {
            if (v2 == v3) {
                return;
            }
            v3 = v3 + 1;
            if (v4->f0x1c_32 != a2) {
                v4 = ((struct s_140173510_0 *)(((char *)((void *)v4)) + 28));
            } else {
                v5 = ((struct s_140173510_0 *)(((char *)((void *)v4)) + 28));
                break;
            }
        }
    } else {
        v5 = ((struct s_140173510_0 *)(((char *)((void *)a1)) + 304));
        v3 = 0;
    }
    v6 = v5->f0x14_32;
    if (v6 != 0x1ffff) {
        v7 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abbe2e8));
        v8 = v6 & 0x1ffff;
        v9 = *(uint32_u *)(v7->f0x28_64 + ((uint64_t)v8 << 2));
        if ((~v9 & v7->f0x30_32) == 0) {
            if ((v9 & 0x7fe0000) == (v6 & 0xfffe0000)) {
                v10 = (void *)v7->f0x0_64;
                if (v10 != NULL) {
                    v11 = ((char *)(v10)) + v8 * v7->f0x8_32;
                    v12 = ((char *)(v11)) + 156;
                    v13 = (struct s_142c78bc0_34 *)sub_144de6230(*(uint32_u *)v12);
                    v14 = v13 == NULL;
                    if (v14) {
                        v15 = NULL;
                    } else {
                        v16 = (struct s_142c78bc0_35 *)sub_144eaa5c0(v13->f0x9c_32);
                        if (v16 == NULL) {
                            v15 = NULL;
                        } else {
                            v17 = (struct s_142c78bc0_36 *)v16->f0x1f08_64;
                            if (v17 == NULL) {
                                v15 = NULL;
                            } else {
                                v18 = v17->f0x1050_32;
                                if (v18 == 0x1ffff) {
                                    v15 = NULL;
                                } else {
                                    v19 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abb6918));
                                    v20 = v18 & 0x1ffff;
                                    v21 = *(uint32_u *)(v19->f0x28_64 + ((uint64_t)v20 << 2));
                                    if ((~v21 & v19->f0x30_32) != 0) {
                                        v15 = NULL;
                                    } else if ((v21 & 0x7fe0000) != (v18 & 0xfffe0000)) {
                                        v15 = NULL;
                                    } else {
                                        v15 = (struct s_1413b7360_1 *)(v20 * v19->f0x8_32 + v19->f0x0_64);
                                    }
                                }
                            }
                        }
                    }
                    sub_141285310(((struct class_1462e6510 *)(v11)));
                    sub_141215fe0(((struct class_1462e68f0 *)(v11)), 2);
                    sub_1415267d0(*(uint32_u *)v12, 74, 0);
                    ((struct class_1462e6510 *)((struct class_1462e6510 *)v11))->class_14633e180__vf60_off1(4, (__clobbered_r8 & 0xffffffffffffff00) | 1, (__clobbered_r9 & 0xffffffffffffff00) | 1);
                    v22 = (struct s_1401e3b80_0 *)sub_144dd11e0(*(uint32_u *)v12);
                    if (v22 != NULL) {
                        v23 = a1->f0x540_32;
                        if (__builtin_expect(!!(v23 == 0), 0)) {
                            v24 = 0;
                            v25 = 0;
                        } else {
                            v26 = ((char *)((void *)a1)) + 704;
                            v27 = 0;
                            while (*(uint32_u *)(((char *)(v26)) + 12) != a2) {
                                v27 = v27 + 1;
                                if (v23 == v27) {
                                    v24 = 0;
                                    v25 = 0;
                                    goto L_b28;
                                }
                                v26 = ((char *)(v26)) + 128;
                            }
                            v25 = *(uint128_t *)(((char *)(v26)) + 96);
                            v24 = *(uint128_t *)(((char *)(v26)) + 112);
                            v28 = v23 - 1;
                            if (v28 <= (int32_t)v27) {
                                v29 = (uint32_t)v28;
                            } else {
                                v30 = (int32_t)v27;
                                v31 = ((char *)((void *)a1)) + (v30 << 7) + 832;
                                do {
                                    v32 = *(v256_u *)v31;
                                    v33 = *(v256_u *)(((char *)(v31)) + 32);
                                    v34 = *(v256_u *)(((char *)(v31)) + 64);
                                    v30 = v30 + 1;
                                    *(v256_u *)(((char *)(v31)) - 32) = *(v256_u *)(((char *)(v31)) + 96);
                                    *(v256_u *)(((char *)(v31)) - 64) = v34;
                                    *(v256_u *)(((char *)(v31)) - 96) = v33;
                                    *(v256_u *)(((char *)(v31)) - 128) = v32;
                                    v29 = (int64_t)(int32_t)a1->f0x540_32 - 1;
                                    v31 = ((char *)(v31)) + 128;
                                } while (v30 < v29);
                            }
                            a1->f0x540_32 = v29;
                        }
                    L_b28:
                        if (a2 == 0xd19072d4) {
                            v35 = *(uint128_t *)(((char *)(v11)) + 64);
                            v36 = *(uint128_t *)(((char *)(v11)) + 80);
                            v37 = *(uint128_t *)&g_149dc6210;
                            v38 = *(uint32_u *)&g_149dc61f4;
                            v39 = *(uint32_u *)&g_149dc6200;
                            v40 = *(uint32_u *)&g_149dc6204;
                            v41 = *(uint32_u *)&g_149dc6208;
                            local_128 = *(uint128_t *)(((char *)(v11)) + 96);
                            sub_144fbe900(v22, &local_f8);
                            v42 = v_shuffle32x4(v_fmul32x4(v37, v37), 0, 0, 1, 2, 7);
                            v43 = v_fadd32x4(v_shuffle32x4(v42, v42, 0, 2, 4, 6), v_shuffle32x4(v42, v42, 1, 3, 5, 7));
                            v44 = v_fadd32x4(v_shuffle32x4(v43, v43, 0, 2, 4, 6), v_shuffle32x4(v43, v43, 1, 3, 5, 7));
                            v45 = rsqrtps(v44);
                            v46 = v_fmul32x4(v_shuffle32x4(v38, v38, 0, 0, 0, 0), v_fcmp_olt32x4(0, v44) & v_fmul32x4(v37, v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v45, v45), v44), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v45, v45)));
                            v47 = (uint32_t)v46;
                            v48 = v_fmuladd32x4(v35, v_shuffle32x4(v47, v47, 0, 0, 0, 0), v_fadd32x4(v25, local_f8));
                            if (!v14) {
                                sub_1413b7360(v22, v13, 0, 0);
                            }
                            if (v15 != NULL) {
                                sub_1413b7360(v22, v15, 0, 0);
                            }
                            v49 = local_128;
                            v50 = ((struct s_140095710_34 *)(*(ptr_u *)(((char *)(v11)) + 56)));
                            v25 = v_fmuladd32x4(v49, v_shuffle32x4(v46, v46, 2, 2, 6, 6), v_fmuladd32x4(v36, v_shuffle32x4(v46, v46, 1, 1, 5, 5), v48));
                            v24 = v_fmuladd32x4(v49, v_shuffle32x4(v41, v41, 0, 0, 0, 0), v_fmuladd32x4(v36, v_shuffle32x4(v40, v40, 0, 0, 0, 0), v_fmuladd32x4(v35, v_shuffle32x4(v39, v39, 0, 0, 0, 0), v24)));
                            if (v50 != NULL) {
                                v50->f0x1f_8 = v50->f0x1f_8 | 4;
                            }
                        }
                        if (__builtin_expect(!!(!v14 && v13->f0x30_8 == 3), 1)) {
                            if ((uint8_t)sub_144da28f0(v13->f0x9c_32) != 0) {
                                sub_14197bed0(((struct s_1401f7500_130 *)(v22)));
                            }
                        }
                        local_108 = v25;
                        sub_1401e3b80(v22, &local_108);
                        local_118 = v24;
                        sub_1416ff9f0(v22, &local_118);
                    }
                }
            }
        }
    }
    sub_140de83e0(((struct class_1462e6510 *)(a1->f0xb48_64)), ((struct s_140003730_35 *)(v5)));
    v51 = a1->f0x1bc_32 - 1;
    if (v51 <= (int32_t)v3) {
        v52 = (uint32_t)v51;
    } else {
        v53 = (int32_t)v3;
        v54 = ((char *)((void *)a1)) + (v53 * 9 + v53 * 18 + v53) + 332;
        do {
            v55 = *(uint128_u *)v54;
            v53 = v53 + 1;
            *(uint128_u *)(((char *)(v54)) - 16) = *(uint128_u *)(((char *)(v54)) + 12);
            *(uint128_u *)(((char *)(v54)) - 28) = v55;
            v52 = (int64_t)(int32_t)a1->f0x1bc_32 - 1;
            v54 = ((char *)(v54)) + 28;
        } while (v53 < v52);
    }
    a1->f0x1bc_32 = v52;
    return;
}

uint64_t sub_142c79070(struct s_142c79070_0 *a1, uint32_t a2)
{
    uint64_t v1;

    v1 = sub_141fd1720(a1->f0x8_32);
    if ((uint8_t)v1 == 0) {
        return v1;
    }
    return sub_142c79170(((struct s_14026bf10_0 *)(a1->f0x0_64)), a2);
}

void sub_142c790a0(struct s_142c790a0_0 *a1, uint32_t a2, uint64_t a3)
{
    if ((uint8_t)sub_141fd1720(a1->f0x8_32) == 0) {
        return;
    }
    sub_1416ee720(((struct s_1416ee720_0 *)(a1->f0x0_64)), a2, a3); return;
}

int32_t sub_142c790e0(struct s_142c790e0_0 *a1, uint32_t a2, uint32_t a3)
{
    int32_t v1, v2;
    void *v3, *v6;
    uint128_t v4;
    uint32_t v5;

    v1 = a1->f0x1bc_32;
    v2 = v1 != 5 ? v1 : -1;
    if (v2 >= 0) {
        v3 = ((char *)((void *)a1)) + 304;
        if (__builtin_expect(!!(v1 == 5), 0)) {
            v4 = *(uint128_u *)(((char *)((void *)a1)) + 416);
            *(uint128_u *)(((char *)((void *)a1)) + 456) = *(uint128_u *)(((char *)((void *)a1)) + 428);
            *(uint128_u *)&a1->f0x1bc_32 = v4;
            v5 = a1->f0x1bc_32;
        } else {
            v5 = v1;
        }
        a1->f0x1bc_32 = v5 + 1;
        v6 = ((char *)(v3)) + ((uint64_t)(uint32_t)v2 * 9 + (uint64_t)(uint32_t)v2 * 18 + (uint32_t)v2);
        *(uint32_u *)v6 = a2;
        *(uint32_u *)(((char *)(v6)) + 4) = 0;
        *(uint32_u *)(((char *)(v6)) + 8) = a3;
        *(uint32_u *)(((char *)(v6)) + 12) = 0xffffffff;
        *(uint8_t *)(((char *)(v6)) + 16) = 1;
        *(uint64_u *)(((char *)(v6)) + 20) = 0x1ffff;
    }
    return v2;
}

uint64_t sub_142c79170(struct s_142c79170_0 *a1, uint32_t a2)
{
    int64_t v1, v3;
    int32_t v2;
    void *v4;
    uint128_t v5;

    v1 = sub_1416ee7c0(a1, a2);
    if ((uint32_t)v1 == -1) {
        return v1;
    }
    v2 = a1->f0x1bc_32 - 1;
    if ((int32_t)v1 >= v2) {
        v3 = (uint32_t)v2;
    } else {
        v1 = (int32_t)v1;
        v4 = ((char *)((void *)a1)) + (v1 * 9 + v1 * 18 + v1) + 332;
        do {
            v5 = *(uint128_u *)v4;
            v1 = v1 + 1;
            *(uint128_u *)(((char *)(v4)) - 16) = *(uint128_u *)(((char *)(v4)) + 12);
            *(uint128_u *)(((char *)(v4)) - 28) = v5;
            v3 = (int64_t)(int32_t)a1->f0x1bc_32 - 1;
            v4 = ((char *)(v4)) + 28;
        } while (v1 < v3);
    }
    a1->f0x1bc_32 = v3;
    return v1;
}
