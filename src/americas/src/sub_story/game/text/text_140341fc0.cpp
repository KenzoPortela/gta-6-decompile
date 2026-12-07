#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/text/text_140341fc0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/audio/audio_1400095e0.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/scene/scene_140165300.h"
#include "americas/src/sub_story/game/control/control_140784650.h"
#include "americas/src/sub_story/game/system/system_1409d3ae0.h"
#include "americas/src/sub_story/game/streaming/streaming_140a1abb0.h"
#include "americas/src/sub_story/game/control/control_140d25920.h"
#include "americas/src/sub_story/game/renderer/renderer_142033640.h"
#include "americas/src/sub_story/game/renderer/renderer_142034390.h"
#include "americas/src/sub_story/game/camera/camera_1435c4b20.h"
#include "americas/src/sub_story/game/renderer/renderer_1435c9e90.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/audio/audio_144e68150.h"
#include "americas/src/sub_story/game/camera/camera_144f8c4b0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"
#include "americas/src/sub_story/game/renderer/renderer_144fbbe40.h"
#include "americas/src/sub_story/game/peds/peds_145162130.h"
#include "americas/src/sub_story/game/system/system_1451f8c20.h"
#include "americas/src/sub_story/game/system/system_1451f9050.h"
#include "americas/src/sub_story/game/system/system_1451f9ae0.h"
#include "americas/src/sub_story/game/system/system_1451f9bf0.h"
#include "americas/src/sub_story/game/system/system_1451f9e80.h"
#include "americas/src/sub_story/game/renderer/renderer_1453c2720.h"
#include "americas/src/sub_story/game/task/ai_145647140.h"
#include "americas/src/sub_story/game/peds/peds_1456b3080.h"

void sub_140341fc0(void)
{
    sub_140342020();
    sub_1451f9e80();
    sub_140342050();
    sub_140342120(__noarg, __noarg);
    sub_140342000();
    sub_140342e30();
    sub_140342a20();
    sub_140342840(); return;
}

void sub_140342000(void)
{
    *(uint32_u *)&g_148968020 = 0;
    *(uint32_u *)&g_148968004 = 0;
    *(uint32_u *)&g_148968014 = 0;
    return;
}

void sub_140342020(void)
{
    uint8_t v1;

    v1 = *(uint8_t *)&g_1487ba3e4;
    if (!(*(float_u *)&g_14ab49338 > 0.0f)) {
        if ((v1 & 1) != 0) {
            sub_1435c4b70(); return;
        }
    } else if ((v1 & 1) == 0) {
        sub_1456b3080(); return;
    }
    return;
}

int32_t sub_140342050(void)
{
    void *v1, *v5, *v11;
    uint32_t v2, v6, v9, v10;
    uint64_t v3, v4, v7;
    struct s_140342050_32 *v8;

    v1 = *(ptr_u *)&g_14895e328;
    v2 = *(uint32_u *)&g_14895e324;
    if (v2 == 0) {
        return atomic_xchg32((uint64_t)&g_14895e324, 0);
    }
    v3 = (uint64_t)v2 << 3;
    v4 = 0;
    do {
        v5 = ((char *)(v1)) + v4;
        v6 = *(uint32_u *)v5;
        if (*(uint8_t *)(((char *)(v5)) + 4) != 1) {
            sub_1451f8c20(v6);
        } else {
            v7 = (uint64_t)v6 & 0x1ffff;
            if (v7 == 0x1ffff) goto continue_b10;
            v8 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v6 >> 17) & 0x1f) << 3))));
            if (v8 == NULL) goto continue_b10;
            v9 = *(uint32_u *)(v8->f0x28_64 + (v7 << 2));
            if (((v9 >> 17) & 0x3ff) != v6 >> 22) goto continue_b10;
            v10 = v8->f0x30_32;
            if ((v9 & v10) != v10) goto continue_b10;
            v11 = (void *)v8->f0x0_64;
            if (v11 != NULL) {
                sub_1403422c0(((struct class_1462e68f0 *)(((char *)(v11)) + (uint32_t)v7 * v8->f0x8_32)));
            }
        }
    continue_b10:
        v4 = v4 + 8;
    } while (v3 != v4);
    return atomic_xchg32((uint64_t)&g_14895e324, 0);
}

void sub_140342120(uint64_t a1, uint64_t a2)
{
    uint64_t v1, v2, v6, v8, v10, v19;
    uint32_t v3, v7, v9, v12, v13, v17;
    uint8_t v4;
    void *v5, *v14, *v15, *v18;
    struct s_140342120_32 *v11;
    struct s_140342120_33 *v16;
    uint128_t v20, v21;
    uint128_t local_68;
    uint128_t local_58;

    v1 = sub_140a1aea0();
    v2 = sub_1409d3e70(0x2963745f, (a2 & 0xffffffffffffff00) | 1);
    v3 = *(uint32_u *)&g_14895e2ec;
    if (v3 == 0) {
        return;
    }
    v4 = (uint8_t)v1 & (uint8_t)v2;
    v5 = *(ptr_u *)&g_14895e2f0;
    v6 = 0;
    v7 = v3;
    do {
        v8 = v6 << 2;
        v9 = *(uint32_u *)(((char *)(v5)) + v8);
        v10 = (uint64_t)v9 & 0x1ffff;
        if (v10 == 0x1ffff) goto continue_b17;
        v11 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v9 >> 17) & 0x1f) << 3))));
        if (v11 == NULL) goto continue_b17;
        v12 = *(uint32_u *)(v11->f0x28_64 + (v10 << 2));
        if (((v12 >> 17) & 0x3ff) != v9 >> 22) goto continue_b17;
        v13 = v11->f0x30_32;
        if ((v12 & v13) != v13) goto continue_b17;
        v14 = (void *)v11->f0x0_64;
        if (v14 == NULL) goto continue_b17;
        v15 = ((char *)(v14)) + (uint32_t)v10 * v11->f0x8_32;
        local_58 = *(uint128_t *)(((char *)(v15)) + 112);
        sub_144dc3790(&local_58, &local_68);
        if (v4 != 0 && *(uint8_t *)(((char *)(v15)) + 48) == 2) {
            v16 = (struct s_140342120_33 *)sub_144e68150(*(uint32_u *)(((char *)(v15)) + 156));
            if (v16 != NULL) {
                v17 = v16->f0x4cc_32;
                if (v17 != 0) {
                    v18 = (void *)v16->f0x4d0_64;
                    v19 = (uint64_t)v17 << 5;
                    while (*(uint8_t *)(((char *)(v18)) + 20) != 1) {
                        if (v19 == 32) goto L_b16;
                        v18 = ((char *)(v18)) + 32;
                        v19 = v19 - 32;
                    }
                    local_68 = *(uint128_t *)v18;
                }
            }
        }
    L_b16:
        v20 = sub_1451f9050(((struct class_1462e68f0 *)(v15)));
        v21 = local_68;
        *(uint32_u *)(*(uint64_u *)&g_14895e2b0 + v8) = v21;
        *(uint32_u *)(*(uint64_u *)&g_14895e2c0 + v8) = (uint32_t)(v21 >> 32);
        *(uint32_u *)(*(uint64_u *)&g_14895e2d0 + v8) = (uint32_t)(v21 >> 64);
        *(float_u *)(*(uint64_u *)&g_14895e2e0 + v8) = as_f32((uint32_t)v20) * as_f32((uint32_t)v20);
        v5 = *(ptr_u *)&g_14895e2f0;
        v7 = *(uint32_u *)&g_14895e2ec;
    continue_b17:
        v6 = v6 + 1;
    } while (v6 < v7);
    return;
}

void sub_1403422c0(struct s_1403422c0_0 *a1)
{
    uint64_t v1, v9, v16, v18, v26, v28, v37, v39, v50, v52, v61, v62, v68;
    uint8_t v2;
    struct s_1403422c0_32 *v3;
    bool v4, v8;
    uint32_t v5, v6, v12, v13, v15, v17, v19, v21, v23, v25, v27, v29, v30, v32, v34, v36, v38, v40, v41,
        v44, v46, v48, v51, v53, v55, v57, v59, v64, v66, v67, v69, v71, v73, v75, v77;
    float v7, v42;
    uint128_t v10;
    void *v11, *v14, *v20, *v22, *v24, *v31, *v33, *v35, *v43, *v45, *v47, *v49, *v54, *v56, *v58, *v60,
        *v63, *v65, *v70, *v72, *v74, *v76;
    uint64_t local_98;
    uint64_t local_90;
    uint128_t local_88;
    uint128_t local_78;

    v1 = ((uint64_t)(sub_144fbbe40(a1->f0xb4_32, a1->f0xcc_32)));
    v2 = a1->f0x30_8;
    v3 = ((struct s_1400019e0_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)v2 << 3))));
    v4 = v2 != 2;
    v5 = (uint32_t)(((uint64_t)a1 - v3->f0x0_64) / v3->f0x8_32) & 0x1ffff;
    v6 = *(uint32_u *)(v3->f0x28_64 + ((uint64_t)v5 << 2));
    v7 = as_f32((uint32_t)((float (*)(FD_ANYARGS))sub_1451f9050)(a1, __noarg));
    if (__builtin_expect(!!(!(v7 > 0.0f)), 0)) {
        return;
    }
    v8 = ((uint8_t)v1 & v4) != 0;
    v9 = v8 ? (uint64_t)&g_14895e248 : (uint64_t)&g_14895e2a8;
    local_88 = *(uint128_t *)(((char *)((void *)a1)) + 112);
    sub_144dc3790(&local_88, &local_78);
    v10 = local_78;
    v11 = (void *)(v9 + 4);
    v12 = *(uint32_u *)v11;
    if (__builtin_expect(!!(v12 == *(uint32_u *)v9), 0)) {
        v13 = v12 + (uint64_t)(v12 > 1 ? v12 >> 1 : 1) + 3;
        local_98 = v13;
        v14 = (void *)sub_144d9c140(16, (uint64_t)(v13 & 0xfffffffc) << 2);
        v15 = *(uint32_u *)v11;
        if (__builtin_expect(!!(v15 != 0), 1)) {
            memcpy(v14, ((void *)(*(uint64_u *)(v9 + 8))), (uint64_t)v15 << 2);
        }
        v16 = *(uint64_u *)(v9 + 8);
        local_90 = v9;
        if (__builtin_expect(!!(v16 != 0), 1)) {
            sub_144d9c130(v16);
        }
        v17 = (uint32_t)local_98 & 0xfffffffc;
        *(ptr_u *)(local_90 + 8) = v14;
        *(uint32_u *)v9 = v17;
        v18 = *(uint32_u *)v11;
    } else {
        v18 = v12;
        v14 = *(ptr_u *)(v9 + 8);
    }
    v19 = (uint32_t)v2 & 0x1f;
    *(uint32_u *)v11 = v18 + 1;
    *(uint32_u *)(((char *)(v14)) + ((uint64_t)(uint32_t)v18 << 2)) = v10;
    v20 = (void *)(v9 + 20);
    v21 = *(uint32_u *)v20;
    v22 = (void *)(v9 + 16);
    if (__builtin_expect(!!(v21 == *(uint32_u *)v22), 0)) {
        v23 = v21 + (uint64_t)(v21 > 1 ? v21 >> 1 : 1) + 3;
        local_98 = v23;
        v24 = (void *)sub_144d9c140(16, (uint64_t)(v23 & 0xfffffffc) << 2);
        v25 = *(uint32_u *)v20;
        if (__builtin_expect(!!(v25 != 0), 1)) {
            memcpy(v24, ((void *)(*(uint64_u *)(v9 + 24))), (uint64_t)v25 << 2);
        }
        v26 = *(uint64_u *)(v9 + 24);
        local_90 = v9;
        if (__builtin_expect(!!(v26 != 0), 1)) {
            sub_144d9c130(v26);
        }
        v27 = (uint32_t)local_98 & 0xfffffffc;
        *(ptr_u *)(local_90 + 24) = v24;
        *(uint32_u *)v22 = v27;
        v28 = *(uint32_u *)v20;
    } else {
        v28 = v21;
        v24 = *(ptr_u *)(v9 + 24);
    }
    v29 = v6 << 5;
    v30 = v19 << 17;
    *(uint32_u *)v20 = v28 + 1;
    *(uint32_u *)(((char *)(v24)) + ((uint64_t)(uint32_t)v28 << 2)) = (uint32_t)(v10 >> 32);
    v31 = (void *)(v9 + 36);
    v32 = *(uint32_u *)v31;
    v33 = (void *)(v9 + 32);
    if (__builtin_expect(!!(v32 == *(uint32_u *)v33), 0)) {
        v34 = v32 + (uint64_t)(v32 > 1 ? v32 >> 1 : 1) + 3;
        local_98 = v34;
        v35 = (void *)sub_144d9c140(16, (uint64_t)(v34 & 0xfffffffc) << 2);
        v36 = *(uint32_u *)v31;
        if (v36 != 0) {
            memcpy(v35, ((void *)(*(uint64_u *)(v9 + 40))), (uint64_t)v36 << 2);
        }
        v37 = *(uint64_u *)(v9 + 40);
        local_90 = v9;
        if (v37 != 0) {
            sub_144d9c130(v37);
        }
        v38 = (uint32_t)local_98 & 0xfffffffc;
        *(ptr_u *)(local_90 + 40) = v35;
        *(uint32_u *)v33 = v38;
        v39 = *(uint32_u *)v31;
    } else {
        v39 = v32;
        v35 = *(ptr_u *)(v9 + 40);
    }
    v40 = v5 | v30;
    v41 = v29 & 0xffc00000;
    v42 = v7 * v7;
    *(uint32_u *)v31 = v39 + 1;
    *(uint32_u *)(((char *)(v35)) + ((uint64_t)(uint32_t)v39 << 2)) = (uint32_t)(v10 >> 64);
    v43 = (void *)(v9 + 52);
    v44 = *(uint32_u *)v43;
    v45 = (void *)(v9 + 48);
    if (__builtin_expect(!!(v44 == *(uint32_u *)v45), 0)) {
        v46 = v44 + (uint64_t)(v44 > 1 ? v44 >> 1 : 1) + 3;
        local_98 = v46;
        v47 = (void *)sub_144d9c140(16, (uint64_t)(v46 & 0xfffffffc) << 2);
        v48 = *(uint32_u *)v43;
        if (__builtin_expect(!!(v48 != 0), 0)) {
            memcpy(v47, ((void *)(*(uint64_u *)(v9 + 56))), (uint64_t)v48 << 2);
        }
        v49 = (void *)(v9 + 56);
        v50 = *(uint64_u *)v49;
        if (v50 != 0) {
            sub_144d9c130(v50);
        }
        v51 = local_98;
        *(ptr_u *)v49 = v47;
        *(uint32_u *)v45 = v51 & 0xfffffffc;
        v52 = *(uint32_u *)v43;
    } else {
        v52 = v44;
        v47 = *(ptr_u *)(v9 + 56);
    }
    v53 = v40 | v41;
    *(uint32_u *)v43 = v52 + 1;
    *(float_u *)(((char *)(v47)) + ((uint64_t)(uint32_t)v52 << 2)) = v42;
    v54 = (void *)(v9 + 68);
    v55 = *(uint32_u *)v54;
    v56 = (void *)(v9 + 64);
    if (v55 == *(uint32_u *)v56) {
        v57 = (v55 > 1 ? v55 >> 1 : 1) + v55;
        v58 = (void *)sub_144d9c140(4, (uint64_t)v57 << 2);
        v59 = *(uint32_u *)v54;
        if (__builtin_expect(!!(v59 != 0), 0)) {
            memcpy(v58, ((void *)(*(uint64_u *)(v9 + 72))), (uint64_t)v59 << 2);
        }
        v60 = (void *)(v9 + 72);
        v61 = *(uint64_u *)v60;
        if (v61 != 0) {
            sub_144d9c130(v61);
        }
        *(ptr_u *)v60 = v58;
        *(uint32_u *)v56 = v57;
        v62 = *(uint32_u *)v54;
    } else {
        v62 = v55;
    }
    v63 = *(ptr_u *)(v8 ? (uint64_t)&g_14895e290 : (uint64_t)&g_14895e2f0);
    *(uint32_u *)v54 = v62 + 1;
    *(uint32_u *)(((char *)(v63)) + ((uint64_t)(uint32_t)v62 << 2)) = v53;
    v64 = *(uint32_u *)v54;
    v65 = (void *)(v9 + 92);
    if (__builtin_expect(!!(*(uint32_u *)v65 >= v64), 0)) {
        v66 = v64;
        v67 = v66 - 1;
        v68 = *(uint64_u *)(v9 + 80) + ((uint64_t)(v67 >> 5) << 2);
        *(uint32_u *)v68 = *(uint32_u *)v68 & rol32(0xfffffffe, (uint8_t)v67 & 0x1f);
        return;
    }
    v69 = (v64 + 31) >> 5;
    v70 = (void *)(v9 + 88);
    v71 = *(uint32_u *)v70;
    if (__builtin_expect(!!(v69 > v71), 0)) {
        v72 = (void *)sub_144f97130(v69 << 2);
        if (v71 == 0) {
            v73 = 0;
        } else {
            v74 = *(ptr_u *)(v9 + 80);
            memcpy(v72, v74, (uint64_t)v71 << 2);
            if (v74 == NULL) {
                v73 = v71;
            } else {
                sub_144d9c130(((uint64_t)(v74)));
                v73 = *(uint32_u *)v70;
            }
        }
        v75 = (v69 - v73) << 2;
        v76 = ((char *)(v72)) + ((uint64_t)v73 << 2);
        if (v75 != 4) {
            memset(v76, 0, v75);
        } else {
            *(uint32_u *)v76 = 0;
        }
        *(uint32_u *)v70 = v69;
        *(ptr_u *)(v9 + 80) = v72;
        v77 = *(uint32_u *)v54;
    } else {
        v77 = v64;
    }
    *(uint32_u *)v65 = v64;
    v66 = v77;
    v67 = v66 - 1;
    v68 = *(uint64_u *)(v9 + 80) + ((uint64_t)(v67 >> 5) << 2);
    *(uint32_u *)v68 = *(uint32_u *)v68 & rol32(0xfffffffe, (uint8_t)v67 & 0x1f);
    return;
}

uint128_t class_1462061c0::vf68(void *a2)
{
    uint128_t v1;

    v1 = *(uint128_t *)(((char *)((void *)this)) + 224);
    *(uint128_t *)a2 = v1;
    return v1;
}

void sub_140342840(void)
{
    uint32_t v1, v4, v5, v9, v12, v13, v15, v21, v25, v26, v28, v29, v30, v31;
    int32_t v2;
    int64_t v3, v32;
    void *v6, *v8, *v14, *v16, *v17, *v20, *v22, *v23, *v24, *v27;
    uint64_t v7, v10, v18, v19;
    struct s_140342840_32 *v11;

    sub_140004b40(((struct s_140004b40_0 *)(&g_148967fd0)));
    v1 = *(uint32_u *)&g_148967ff4;
    v2 = v1 - 1;
    if (__builtin_expect(!!(v2 <= -1), 1)) {
        sub_144d9dab0(((struct s_140004b40_0 *)(&g_148967fd0))); return;
    }
    v3 = (uint32_t)v2;
    v4 = v1;
    v5 = v1;
    for (;;) {
        v6 = *(ptr_u *)&g_148967ff8;
        v7 = v3 << 2;
        v8 = ((char *)(v6)) + v7;
        v9 = *(uint32_u *)v8;
        v10 = (uint64_t)v9 & 0x1ffff;
        if (v10 != 0x1ffff) {
            v11 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v9 >> 17) & 0x1f) << 3))));
            if (v11 != NULL) {
                v12 = *(uint32_u *)(v11->f0x28_64 + (v10 << 2));
                if (((v12 >> 17) & 0x3ff) == v9 >> 22 && (v13 = v11->f0x30_32, (v12 & v13) == v13)) {
                    v14 = (void *)v11->f0x0_64;
                    if (v14 != NULL) {
                        if ((*(uint8_t *)(*(uint64_u *)(((char *)(v14)) + (uint32_t)v10 * v11->f0x8_32 + 32) + 132) & 8) == 0) goto L_b9;
                        v15 = *(uint32_u *)&g_148968004;
                        if (v15 != 0) {
                            v16 = *(ptr_u *)&g_148968008;
                            v17 = v16;
                            v18 = (uint64_t)v15 << 2;
                            do {
                                if (*(uint32_u *)v17 != v9) goto continue_14034293b;
                                if ((uint32_t)(~((uint64_t)v17 - (uint64_t)v16) >> 2) == 0) break;
                                goto L_b15;
                            continue_14034293b:
                                v17 = ((char *)(v17)) + 4;
                                v18 = v18 - 4;
                            } while (v18 != 0);
                        }
                        if (__builtin_expect(!!(v15 == *(uint32_u *)&g_148968000), 0)) {
                            sub_140d25920(((struct s_140003fc0_0 *)(&g_148968000)), (v15 > 1 ? v15 >> 1 : 1) + v15);
                            v19 = *(uint32_u *)&g_148968004;
                        } else {
                            v19 = v15;
                        }
                        v20 = *(ptr_u *)&g_148968008;
                        *(uint32_u *)&g_148968004 = v19 + 1;
                        *(uint32_u *)(((char *)(v20)) + ((uint64_t)(uint32_t)v19 << 2)) = *(uint32_u *)v8;
                        v4 = *(uint32_u *)&g_148967ff4;
                    L_b15:
                        if (v4 == v5) {
                            v21 = v5 - 1;
                            *(uint32_u *)&g_148967ff4 = v21;
                            v4 = v21;
                            goto L_b9;
                        }
                        v22 = *(ptr_u *)&g_148967ff8;
                        v23 = ((char *)(v22)) + ((uint64_t)(v4 - 1) << 2);
                        v24 = ((char *)(v22)) + v7;
                        *(uint32_u *)v24 = *(uint32_u *)v23;
                        v25 = *(uint32_u *)&g_148967ff4;
                        v26 = v25 - 1;
                        *(uint32_u *)&g_148967ff4 = v26;
                        v4 = v26;
                        goto L_b9;
                    }
                }
            }
        }
        if (__builtin_expect(!!(v4 != v5), 0)) {
            v27 = ((char *)(v6)) + ((uint64_t)(v4 - 1) << 2);
            *(uint32_u *)v8 = *(uint32_u *)v27;
            v28 = *(uint32_u *)&g_148967ff4;
            v29 = v28 - 1;
            *(uint32_u *)&g_148967ff4 = v29;
            v4 = v29;
        } else {
            v30 = v4;
            v31 = v30 - 1;
            *(uint32_u *)&g_148967ff4 = v31;
            v4 = v31;
        }
    L_b9:
        v32 = v3 - 1;
        if (v3 < 1) break;
        v5 = v3;
        v3 = v32;
    }
    sub_144d9dab0(((struct s_140004b40_0 *)(&g_148967fd0))); return;
}

void sub_140342a20(void)
{
    uint64_t rbp;
    uint64_t r15;
    uint64_t r14;
    uint64_t r13;
    uint64_t r12;
    uint64_t rsi;
    uint64_t rdi;
    uint64_t rbx;
    uint32_t v1, v3, v6, v9, v10, v13, v19, v24, v25;
    uint64_t v2, v7, v16, v17, v22, v23;
    void *v4, *v5, *v11, *v14, *v15, *v18, *v20, *v21;
    struct s_140342a20_32 *v8;
    struct s_140342a20_33 *v12;
    uint8_t local_58[24];
    uint64_t local_40;
    uint64_t local_38;
    uint64_t local_30;
    uint64_t local_28;
    uint64_t local_20;
    uint64_t local_18;
    uint64_t local_10;
    uint64_t local_8;

    local_8 = rbp;
    local_10 = r15;
    local_18 = r14;
    local_20 = r13;
    local_28 = r12;
    local_30 = rsi;
    local_38 = rdi;
    local_40 = rbx;
    *(uint32_u *)&local_58[4] = 0;
    v1 = (uint32_t)sub_140342c40();
    v2 = (((uint64_t)v1 << 2) + 15) & 0xfffffffffffffff0;
    __chkstk();
    *(ptr_u *)&local_58[8] = ((char *)((void *)local_58)) - v2;
    *(uint32_u *)local_58 = v1;
    sub_140342c50(((struct s_1400095e0_32 *)(local_58)));
    v3 = *(uint32_u *)&local_58[4];
    if (v3 == 0) {
        return;
    }
    v4 = *(ptr_u *)&local_58[8];
    v5 = ((char *)(v4)) + ((uint64_t)v3 << 2);
    for (;;) {
        v6 = *(uint32_u *)v4;
        v7 = (uint64_t)v6 & 0x1ffff;
        if (v7 != 0x1ffff) {
            v8 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v6 >> 17) & 0x1f) << 3))));
            if (v8 != NULL) {
                v9 = *(uint32_u *)(v8->f0x28_64 + (v7 << 2));
                if (((v9 >> 17) & 0x3ff) == v6 >> 22) {
                    v10 = v8->f0x30_32;
                    if ((v9 & v10) == v10) {
                        v11 = (void *)v8->f0x0_64;
                        if (v11 != NULL) {
                            v12 = (struct s_140342a20_33 *)sub_145162130(*(uint32_u *)(((char *)(v11)) + (uint32_t)v7 * v8->f0x8_32 + 156));
                            if (v12 != NULL) {
                                v13 = *(uint32_u *)&g_148968004;
                                if (__builtin_expect(!!(v13 != 0), 1)) {
                                    v14 = *(ptr_u *)&g_148968008;
                                    v15 = v14;
                                    v16 = (uint64_t)v13 << 2;
                                    do {
                                        if (*(uint32_u *)v15 != v6) goto continue_140342b48;
                                        if ((uint32_t)(~((uint64_t)v15 - (uint64_t)v14) >> 2) != 0) goto L_b14;
                                        break;
                                    continue_140342b48:
                                        v15 = ((char *)(v15)) + 4;
                                        v16 = v16 - 4;
                                    } while (v16 != 0);
                                }
                                if (__builtin_expect(!!(v13 == *(uint32_u *)&g_148968000), 0)) {
                                    *(ptr_u *)&local_58[16] = v12;
                                    sub_140d25920(((struct s_140003fc0_0 *)(&g_148968000)), (v13 < 2 ? 1 : v13 >> 1) + v13);
                                    v17 = *(uint32_u *)&g_148968004;
                                    v12 = ((struct s_1400012a0_0 *)(*(ptr_u *)&local_58[16]));
                                } else {
                                    v17 = v13;
                                }
                                v18 = *(ptr_u *)&g_148968008;
                                *(uint32_u *)&g_148968004 = v17 + 1;
                                *(uint32_u *)(((char *)(v18)) + ((uint64_t)(uint32_t)v17 << 2)) = v6;
                            L_b14:
                                if (__builtin_expect(!!((v12->f0x59_8 & 2) == 0), 0)) {
                                    v19 = *(uint32_u *)&g_148968014;
                                    if (v19 != 0) {
                                        v20 = *(ptr_u *)&g_148968018;
                                        v21 = v20;
                                        v22 = (uint64_t)v19 << 2;
                                        while (*(uint32_u *)v21 != v6) {
                                            if (v22 == 4) goto L_b16;
                                            v21 = ((char *)(v21)) + 4;
                                            v22 = v22 - 4;
                                        }
                                        v23 = (uint64_t)v21 - (uint64_t)v20;
                                        v24 = v23 >> 2;
                                        if ((uint32_t)(v23 >> 2) != -1) {
                                            v25 = v19 - 1;
                                            if (v25 != (uint32_t)(v23 >> 2)) {
                                                *(uint32_u *)(((char *)(v20)) + ((uint64_t)(uint32_t)(v23 >> 2) << 2)) = *(uint32_u *)(((char *)(v20)) + ((uint64_t)v25 << 2));
                                                v24 = v25;
                                            }
                                            *(uint32_u *)&g_148968014 = v24;
                                        }
                                    }
                                }
                            }
                        }
                    }
                }
            }
        }
    L_b16:
        v4 = ((char *)(v4)) + 4;
        if (v4 == v5) break;
    }
    return;
}

int32_t sub_140342c40(void)
{
    return (int32_t)*(int16_u *)&g_1489681f0;
}

void sub_140342c50(struct s_140342d20_2 *a1)
{
    uint64_t v1, v3, v4, v7;
    void *v2, *v5, *v11;
    uint32_t v6, v9, v10;
    struct s_140342c50_32 *v8;

    v1 = (uint64_t)*(int16_u *)&g_1489681f0 & 0xffffffff;
    if (v1 == 0) {
        *(uint16_u *)&g_1489681f0 = 0;
        return;
    }
    v2 = *(ptr_u *)&g_1489681e8;
    v3 = v1 << 3;
    v4 = 0;
    do {
        v5 = ((char *)(v2)) + v4;
        v6 = *(uint32_u *)v5;
        v7 = (uint64_t)v6 & 0x1ffff;
        if (v7 == 0x1ffff) goto continue_b8;
        v8 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v6 >> 17) & 0x1f) << 3))));
        if (v8 == NULL) goto continue_b8;
        v9 = *(uint32_u *)(v8->f0x28_64 + (v7 << 2));
        if (((v9 >> 17) & 0x3ff) != v6 >> 22 || (v10 = v8->f0x30_32, (v9 & v10) != v10)) goto continue_b8;
        v11 = (void *)v8->f0x0_64;
        if (v11 != NULL) {
            sub_140342d20(((struct s_1400016d0_33 *)(((char *)(v11)) + (uint32_t)v7 * v8->f0x8_32)), *(uint32_u *)(((char *)(v5)) + 4), a1);
        }
    continue_b8:
        v4 = v4 + 8;
    } while (v3 != v4);
    *(uint16_u *)&g_1489681f0 = 0;
    return;
}

void sub_140342d20(struct s_140342d20_0 *a1, uint32_t a2, struct s_140342d20_2 *a3)
{
    struct s_140342d20_32 *v1;
    int16_t v2;
    uint32_t v3, v10, v12, v13;
    int64_t v4;
    void *v5, *v11;
    uint64_t v6, v7;
    uint8_t v8;
    struct s_140342d20_33 *v9;

    if (a1 == NULL) {
        return;
    }
    v1 = (struct s_140342d20_32 *)sub_145162130(a1->f0x9c_32);
    if (v1 == NULL) {
        return;
    }
    v1->f0x56_16 = 0xffff;
    if (a1->f0x30_8 != 2 && v1->f0x4c_32 == a2) {
        return;
    }
    v1->f0x4c_32 = a2;
    if (a1->f0x30_8 == 4) {
        v2 = v1->f0x54_16;
        if (v2 >= 0) {
            v3 = v1->f0x2c_32;
            if (v3 == 0) {
                v4 = (uint16_t)v2;
            } else {
                v5 = (void *)v1->f0x30_64;
                v6 = (uint64_t)v3 << 3;
                v7 = 0;
                do {
                    sub_140784650(((struct s_140784650_0 *)(*(uint64_u *)(((char *)(v5)) + v7))));
                    v7 = v7 + 8;
                } while (v6 != v7);
                v4 = v1->f0x54_16;
            }
            sub_1453c2720(v4);
            v1->f0x54_16 = 0xffff;
        }
    }
    if (a3 == NULL) {
        sub_1435c9e90(a1); return;
    }
    v8 = a1->f0x30_8;
    v9 = ((struct s_1400019e0_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)v8 << 3))));
    v10 = (uint32_t)(((uint64_t)a1 - v9->f0x0_64) / v9->f0x8_32) & 0x1ffff;
    v11 = (void *)a3->f0x8_64;
    v12 = (((uint32_t)v8 & 0x1f) << 17) | v10 | ((*(uint32_u *)(v9->f0x28_64 + ((uint64_t)v10 << 2)) << 5) & 0xffc00000);
    v13 = a3->f0x4_32;
    a3->f0x4_32 = v13 + 1;
    *(uint32_u *)(((char *)(v11)) + ((uint64_t)v13 << 2)) = v12;
    return;
}

void sub_140342e30(void)
{
    uint128_t v1;
    uint64_t v2, v14, v16, v21, v23, v28, v30, v35, v37, v43;
    struct s_140342e30_32 *v3;
    uint32_t v4, v5, v6, v7, v8, v9, v10, v11, v13, v15, v17, v18, v20, v22, v24, v25, v27, v29, v31,
        v32, v34, v36, v38, v40, v42, v44;
    void *v12, *v19, *v26, *v33, *v39, *v41;
    uint8_t local_c8[48];
    uint8_t local_98[32];
    uint128_t local_78;
    uint128_t local_68;

    sub_144f8c5c0(&local_68);
    v1 = local_68;
    *(ptr_u *)&local_98[16] = (void *)&g_14895e248;
    *(ptr_u *)&local_98[24] = (void *)&g_14895e2a8;
    v2 = 0;
    do {
        v3 = ((struct s_140342e30_32 *)(*(ptr_u *)(local_c8 + v2 + 64)));
        v4 = v3->f0x4_32;
        v5 = v4 + 3;
        v6 = v5 & 0xfffffffc;
        v7 = v4;
        v8 = v6;
        v9 = v4 - v6;
        while (v7 != v8) {
            v10 = v3->f0x4_32;
            if (__builtin_expect(!!(v10 == v3->f0x0_32), 1)) {
                v11 = v10 + (uint64_t)(v10 > 1 ? v10 >> 1 : 1) + 3;
                *(uint64_u *)&local_c8[40] = v11;
                v12 = (void *)sub_144d9c140(16, (uint64_t)(v11 & 0xfffffffc) << 2);
                v13 = v3->f0x4_32;
                if (v13 != 0) {
                    memcpy(v12, ((void *)(v3->f0x8_64)), (uint64_t)v13 << 2);
                }
                v14 = v3->f0x8_64;
                if (v14 != 0) {
                    sub_144d9c130(v14);
                }
                v15 = *(uint64_u *)&local_c8[40];
                v3->f0x8_64 = (uint64_t)v12;
                v3->f0x0_32 = v15 & 0xfffffffc;
                v16 = v3->f0x4_32;
            } else {
                v16 = v10;
                v12 = (void *)v3->f0x8_64;
            }
            v3->f0x4_32 = v16 + 1;
            *(uint32_u *)(((char *)(v12)) + ((uint64_t)(uint32_t)v16 << 2)) = 0;
            v17 = v3->f0x14_32;
            if (v17 == v3->f0x10_32) {
                v18 = v17 + (uint64_t)(v17 > 1 ? v17 >> 1 : 1) + 3;
                *(uint64_u *)&local_c8[40] = v18;
                v19 = (void *)sub_144d9c140(16, (uint64_t)(v18 & 0xfffffffc) << 2);
                v20 = v3->f0x14_32;
                if (v20 != 0) {
                    memcpy(v19, ((void *)(v3->f0x18_64)), (uint64_t)v20 << 2);
                }
                v21 = v3->f0x18_64;
                if (v21 != 0) {
                    sub_144d9c130(v21);
                }
                v22 = *(uint64_u *)&local_c8[40];
                v3->f0x18_64 = (uint64_t)v19;
                v3->f0x10_32 = v22 & 0xfffffffc;
                v23 = v3->f0x14_32;
            } else {
                v23 = v17;
                v19 = (void *)v3->f0x18_64;
            }
            v3->f0x14_32 = v23 + 1;
            *(uint32_u *)(((char *)(v19)) + ((uint64_t)(uint32_t)v23 << 2)) = 0;
            v24 = v3->f0x24_32;
            if (v24 == v3->f0x20_32) {
                v25 = v24 + (uint64_t)(v24 > 1 ? v24 >> 1 : 1) + 3;
                *(uint64_u *)&local_c8[40] = v25;
                v26 = (void *)sub_144d9c140(16, (uint64_t)(v25 & 0xfffffffc) << 2);
                v27 = v3->f0x24_32;
                if (v27 != 0) {
                    memcpy(v26, ((void *)(v3->f0x28_64)), (uint64_t)v27 << 2);
                }
                v28 = v3->f0x28_64;
                if (v28 != 0) {
                    sub_144d9c130(v28);
                }
                v29 = *(uint64_u *)&local_c8[40];
                v3->f0x28_64 = (uint64_t)v26;
                v3->f0x20_32 = v29 & 0xfffffffc;
                v30 = v3->f0x24_32;
            } else {
                v30 = v24;
                v26 = (void *)v3->f0x28_64;
            }
            v3->f0x24_32 = v30 + 1;
            *(uint32_u *)(((char *)(v26)) + ((uint64_t)(uint32_t)v30 << 2)) = 0;
            v31 = v3->f0x34_32;
            if (v31 == v3->f0x30_32) {
                v32 = v31 + (uint64_t)(v31 > 1 ? v31 >> 1 : 1) + 3;
                *(uint64_u *)&local_c8[40] = v32;
                v33 = (void *)sub_144d9c140(16, (uint64_t)(v32 & 0xfffffffc) << 2);
                v34 = v3->f0x34_32;
                if (v34 != 0) {
                    memcpy(v33, ((void *)(v3->f0x38_64)), (uint64_t)v34 << 2);
                }
                v35 = v3->f0x38_64;
                if (v35 != 0) {
                    sub_144d9c130(v35);
                }
                v36 = *(uint64_u *)&local_c8[40];
                v3->f0x38_64 = (uint64_t)v33;
                v3->f0x30_32 = v36 & 0xfffffffc;
                v37 = v3->f0x34_32;
            } else {
                v37 = v31;
                v33 = (void *)v3->f0x38_64;
            }
            v3->f0x34_32 = v37 + 1;
            *(uint32_u *)(((char *)(v33)) + ((uint64_t)(uint32_t)v37 << 2)) = 0xbf800000;
            v7 = v9;
            v8 = 0xffffffff;
            v9 = v9 + 1;
        }
        v38 = *(uint32_u *)&g_148967fc0;
        if (((*(uint32_u *)&g_148967fc4 < v6) & (v38 < v6)) != 0) {
            v39 = (void *)sub_144d9c140(16, (uint64_t)v6 << 2);
            v40 = *(uint32_u *)&g_148967fc4;
            v41 = *(ptr_u *)&g_148967fc8;
            if (v40 != 0) {
                memcpy(v39, v41, (uint64_t)v40 << 2);
            }
            if (v41 != NULL) {
                sub_144d9c130(((uint64_t)(v41)));
            }
            *(ptr_u *)&g_148967fc8 = v39;
            *(uint32_u *)&g_148967fc0 = v6;
            v42 = v6;
        } else {
            v39 = *(ptr_u *)&g_148967fc8;
            v42 = v38;
        }
        *(uint32_u *)&g_148967fc4 = v6;
        local_78 = v1;
        v43 = sub_1451f9ae0(((struct s_140005a50_0 *)(&local_78)), v5 >> 2, v4, v39, ((uint64_t)(v3)));
        if (__builtin_expect(!!(v6 < (uint32_t)v43 && v42 < (uint32_t)v43), 0)) {
            sub_142034390((uint32_t)v43);
            v43 = (uint32_t)v43;
        }
        *(uint32_u *)&g_148967fc4 = v43;
        if (v3->f0x4_32 < v4 && v3->f0x0_32 < v4) {
            sub_142033640(v3, v4);
        }
        v3->f0x4_32 = v4;
        if (v3->f0x14_32 < v4) {
            if (v3->f0x10_32 < v4) {
                sub_142033640(((struct s_140342e30_32 *)(((char *)((void *)v3)) + 16)), v4);
            }
        }
        v3->f0x14_32 = v4;
        if (v3->f0x24_32 < v4) {
            if (v3->f0x20_32 < v4) {
                sub_142033640(((struct s_140342e30_32 *)(((char *)((void *)v3)) + 32)), v4);
            }
        }
        v3->f0x24_32 = v4;
        if (v3->f0x34_32 >= v4) goto continue_b19;
        if (v3->f0x30_32 < v4) {
            sub_142033640(((struct s_140342e30_32 *)(((char *)((void *)v3)) + 48)), v4);
        }
    continue_b19:
        v3->f0x34_32 = v4;
        v44 = *(uint32_u *)&g_148967fc4;
        *(uint64_u *)local_98 = *(uint64_u *)&g_148967fc8;
        *(uint32_u *)&local_98[8] = v44;
        sub_1451f9bf0(((struct s_140004ce0_1 *)(local_98)), v3);
        sub_1403432a0(((void *)(*(uint64_u *)&g_148967fc8)), *(uint32_u *)&g_148967fc4, ((struct s_140165300_0 *)(v3)));
        v2 = v2 + 8;
    } while (v2 != 16);
    return;
}

void sub_1403432a0(void *a1, uint32_t a2, struct s_1403432a0_2 *a3)
{
    uint64_t v1, v2, v4, v7, v19, v24;
    uint32_t v3, v5, v6, v9, v10, v16, v17, v18, v21, v22;
    struct s_1403432a0_32 *v8;
    void *v11, *v12, *v20, *v23;
    struct s_1403432a0_33 *v13;
    uint8_t v14;
    struct s_1403432a0_34 *v15;
    uint64_t local_48;

    if (a2 == 0) {
        return;
    }
    v1 = (uint64_t)a2 << 2;
    v2 = 0;
    do {
        v3 = *(uint32_u *)(((char *)(a1)) + v2);
        v4 = a3->f0x50_64 + ((uint64_t)(v3 >> 5) << 2);
        v5 = *(uint32_u *)v4;
        if ((v5 >> (v3 & 0x1f)) & 1) goto continue_b16;
        *(uint32_u *)v4 = v5 | ((uint32_t)1 << ((uint8_t)v3 & 0x1f));
        v6 = *(uint32_u *)(a3->f0x48_64 + ((uint64_t)v3 << 2));
        v7 = (uint64_t)v6 & 0x1ffff;
        if (v7 == 0x1ffff) goto continue_b16;
        v8 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v6 >> 17) & 0x1f) << 3))));
        if (v8 == NULL) goto continue_b16;
        v9 = *(uint32_u *)(v8->f0x28_64 + (v7 << 2));
        if (((v9 >> 17) & 0x3ff) != v6 >> 22) goto continue_b16;
        v10 = v8->f0x30_32;
        if ((v9 & v10) != v10) goto continue_b16;
        v11 = (void *)v8->f0x0_64;
        if (v11 == NULL) goto continue_b16;
        v12 = ((char *)(v11)) + (uint32_t)v7 * v8->f0x8_32;
        v13 = (struct s_1403432a0_33 *)sub_145162130(*(uint32_u *)(((char *)(v12)) + 156));
        if (v13 != NULL) {
            v13->f0x59_8 = v13->f0x59_8 | 2;
        }
        v14 = *(uint8_t *)(((char *)(v12)) + 48);
        v15 = ((struct s_1400019e0_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)v14 << 3))));
        v16 = (uint32_t)(((uint64_t)v12 - v15->f0x0_64) / v15->f0x8_32) & 0x1ffff;
        v17 = *(uint32_u *)(v15->f0x28_64 + ((uint64_t)v16 << 2));
        v18 = *(uint32_u *)&g_148968004;
        if (__builtin_expect(!!(v18 != *(uint32_u *)&g_148968000), 0)) {
            v19 = v18;
            v20 = *(ptr_u *)&g_148968008;
        } else {
            v21 = (v18 < 2 ? 1 : v18 >> 1) + v18;
            v20 = (void *)sub_144d9c140(4, (uint64_t)v21 << 2);
            v22 = *(uint32_u *)&g_148968004;
            if (__builtin_expect(!!(v22 != 0), 0)) {
                v23 = *(ptr_u *)&g_148968008;
                local_48 = (uint64_t)v20;
                memcpy(v20, v23, (uint64_t)v22 << 2);
            }
            v24 = *(uint64_u *)&g_148968008;
            if (__builtin_expect(!!(v24 != 0), 1)) {
                local_48 = (uint64_t)v20;
                sub_144d9c130(v24);
            }
            *(ptr_u *)&g_148968008 = v20;
            *(uint32_u *)&g_148968000 = v21;
            v19 = *(uint32_u *)&g_148968004;
        }
        *(uint32_u *)&g_148968004 = v19 + 1;
        *(uint32_u *)(((char *)(v20)) + ((uint64_t)(uint32_t)v19 << 2)) = v16 | (((uint32_t)v14 & 0x1f) << 17) | ((v17 << 5) & 0xffc00000);
    continue_b16:
        v2 = v2 + 4;
    } while (v1 != v2);
    return;
}
