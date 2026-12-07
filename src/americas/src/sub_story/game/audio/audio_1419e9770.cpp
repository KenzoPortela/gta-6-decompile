#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_1419e9770.h"
#include "americas/src/sub_story/game/scene/scene_140003fc0.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/streaming/streaming_140006180.h"
#include "americas/src/sub_story/game/animation/animation_14003b530.h"
#include "americas/src/sub_story/game/scene/scene_1400fba90.h"
#include "americas/src/sub_story/game/renderer/renderer_140180fe0.h"
#include "americas/src/sub_story/game/renderer/renderer_14018a7e0.h"
#include "americas/src/sub_story/game/vfx/vfx_1402af090.h"
#include "americas/src/sub_story/game/streaming/streaming_14031f9f0.h"
#include "americas/src/sub_story/game/streaming/streaming_140465670.h"
#include "americas/src/sub_story/game/renderer/renderer_1404f4210.h"
#include "americas/src/sub_story/game/task/ai_14050c330.h"
#include "americas/src/sub_story/game/scene/scene_14052fa30.h"
#include "americas/src/sub_story/game/frontend/onSettingsChanged.h"
#include "americas/src/sub_story/game/audio/audio_14059d840.h"
#include "americas/src/sub_story/game/audio/audio_140669c40.h"
#include "americas/src/sub_story/game/audio/audio_14076bde0.h"
#include "americas/src/sub_story/game/audio/updateColors.h"
#include "americas/src/sub_story/game/frontend/frontend_140c80b90.h"
#include "americas/src/sub_story/game/audio/outlineStyleFlags.h"
#include "americas/src/sub_story/game/audio/audio_141561b30.h"
#include "americas/src/sub_story/game/scene/scene_1415a36c0.h"
#include "americas/src/sub_story/game/frontend/frontend_1416d59f0.h"
#include "americas/src/sub_story/game/script/script_141969970.h"
#include "americas/src/sub_story/game/text/text_141be3a40.h"
#include "americas/src/sub_story/game/audio/audio_1422b8610.h"
#include "americas/src/sub_story/game/frontend/frontend_142a2c580.h"
#include "americas/src/sub_story/game/audio/audio_1440426d0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/renderer/renderer_144d9ed60.h"
#include "americas/src/sub_story/game/system/system_144e3af50.h"
#include "americas/src/sub_story/game/frontend/frontend_144ec8b40.h"
#include "americas/src/sub_story/game/audio/audio_144f21b90.h"
#include "americas/src/sub_story/game/streaming/streaming_144fc9930.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144fd8e70.h"
#include "americas/src/sub_story/game/audio/audio_1450c0820.h"
#include "americas/src/sub_story/game/renderer/renderer_14528d980.h"
#include "americas/src/sub_story/game/frontend/frontend_1452f3130.h"
#include "americas/src/sub_story/game/scene/scene_14530d380.h"
#include "americas/src/sub_story/game/streaming/streaming_145507240.h"
#include "americas/src/sub_story/game/audio/audio_1457ba550.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1457cd550.h"
#include "americas/src/sub_story/game/frontend/frontend_145801690.h"

void sub_1419e9770(struct s_1419e9770_0 *a1)
{
    uint32_t v1, v2;

    if (a1->f0x70_64 == 0) {
        return;
    }
    v1 = atomic_or32((uint64_t)&a1->f0x148_8, 4096);
    sub_1419e98d0(a1);
    sub_140669f50(a1);
    if (__builtin_expect(!!((a1->f0x148_8 & 0x10) != 0), 0)) {
        sub_142a2e260(((struct s_14050c330_0 *)(a1->f0x70_64)), a1);
    }
    if (__builtin_expect(!!(a1->f0x70_64 == 0), 0)) {
        v2 = a1->f0x148_32;
    } else {
        VCALL(a1, 51)(a1);
        sub_1419e9800(a1);
        a1->f0x70_64 = 0;
        v2 = a1->f0x148_32 & 0xffffefff;
    }
    a1->f0x148_32 = v2 & 0xffffbfff;
    return;
}

void sub_1419e9800(struct s_1419e9800_0 *a1)
{
    if (__builtin_expect(!!(a1->f0x155_8 == 1), 0)) {
        a1->f0x155_8 = 0;
        VCALL(a1, 10)(a1);
    }
    sub_1419e9870(a1);
    sub_1419e98a0(((struct s_140669d40_32 *)(a1->f0x78_64)));
    a1->f0x88_64 = 0;
    sub_1419e9c00(((struct s_1419e9c00_0 *)(sub_14076bf70(a1))), a1);
    a1->f0x80_64 = 0;
    a1->f0x130_32 = 0xffffffff;
    return;
}

void sub_1419e9870(struct s_1419e9870_0 *a1)
{
    VCALL(a1, 52)(a1);
    sub_1452f3130(((struct s_14052fd40_0 *)(((struct class_146209ce0 *)((struct class_146209ce0 *)a1))->vf113()))); return;
}

void sub_1419e98a0(struct s_140669e10_0 *a1)
{
    if (__builtin_expect(!!(((a1 != NULL) & (uint8_t)sub_140669e10(a1)) == 1), 0)) {
        sub_1419e9b70(a1); return;
    }
    return;
}

void sub_1419e98d0(struct s_1419e98d0_0 *a1)
{
    struct s_1419e98d0_32 *v1;
    uint64_t v2, v3;
    uint32_t local_20;
    uint32_t local_1c;

    v1 = (struct s_1419e98d0_32 *)sub_1419e99a0(a1);
    if (v1 == NULL) {
        return;
    }
    local_20 = 0x8c6aad3a;
    v2 = VCALL(a1, 1)(a1, &local_20);
    if (__builtin_expect(!!(v2 != 0), 0)) {
        sub_142a2e3d0(v1, 2, ((void *)(v2)));
        sub_142a2e3d0(v1, 3, ((void *)(v2)));
    }
    sub_1419e9990(&local_1c);
    v3 = ((uint64_t)(sub_140c80c30(((struct s_140669d40_32 *)(a1->f0x78_64)), local_1c)));
    if (__builtin_expect(!!(v3 != 0), 0)) {
        if (v1->f0x6b0_64 == v3 + 64) {
            sub_1457cd8d0(v1);
            v1->f0x6c8_64 = 0xffffffff00000000;
            v1->f0x6c0_64 = 0;
            v1->f0x6d0_32 = 0xffffffff;
        }
    }
    return;
}

void sub_1419e9990(void *a1)
{
    *(uint32_u *)a1 = *(uint32_u *)&g_14685a848;
    return;
}

void *sub_1419e99a0(struct s_144f21d00_0 *a1)
{
    uint64_t v1;

    v1 = sub_14076bf90(a1);
    return (void *)(v1 != 0 ? v1 + 3072 : v1);
}

void sub_1419e99c0(struct s_1419e99c0_0 *a1)
{
    uint32_t v1;
    void *v2;
    uint64_t v3, v4;
    struct s_1419e9870_0 *v5;

    if (__builtin_expect(!!((a1->f0x149_8 & 0x10) != 0), 1)) {
        return;
    }
    v1 = a1->f0x16c_32;
    if (v1 == 0) {
        return;
    }
    v2 = (void *)a1->f0x170_64;
    v3 = (uint64_t)v1 << 3;
    v4 = 0;
    do {
        v5 = ((struct s_14050c330_0 *)(*(ptr_u *)(((char *)(v2)) + v4)));
        if (v5 != NULL) {
            sub_1419e9870(v5);
        }
        v4 = v4 + 8;
    } while (v3 != v4);
    return;
}

void class_14619dba0::vf51()
{
    sub_1410da5f0(this);
    this->f0x1a2_8 = 0;
    sub_1419e9a40(((struct s_1404f4210_37 *)(((char *)((void *)this)) + 368))); return;
}

void sub_1419e9a40(struct s_1419e9a50_0 *a1)
{
    sub_1419e9a50(a1); return;
}

void sub_1419e9a50(struct s_1419e9a50_0 *a1)
{
    uint64_t v1;

    sub_1419e9a90(a1);
    a1->f0x0_64 = 0;
    a1->f0x10_32 = 0;
    v1 = a1->f0x8_64;
    if (__builtin_expect(!!(v1 != 0), 0)) {
        sub_1419e9f70(v1);
        a1->f0x8_64 = 0;
    }
    return;
}

void sub_1419e9a90(struct s_1419e9a90_0 *a1)
{
    uint64_t v1;
    uint32_t v2, v4, v6, v7, v8, v9;
    void *v3, *v5;

    if (a1->f0x14_8 == 0 || (a1->f0x15_8 & 1) == 0) {
        return;
    }
    v1 = a1->f0x0_64;
    if (v1 == 0) {
        return;
    }
    v2 = *(uint32_u *)(*(uint64_u *)&g_14ab42f18 + ((v1 % *(uint32_u *)&g_14ab42f20) << 2));
    if (v2 == -1) {
        return;
    }
    v3 = *(ptr_u *)&g_14ab42f08;
    v4 = v2;
    for (;;) {
        v5 = ((char *)(v3)) + ((uint64_t)v4 << 4);
        if (*(uint64_u *)v5 == v1) break;
        v6 = *(uint32_u *)(((char *)(v5)) + 12);
        if (v6 == -1) {
            return;
        }
        v4 = v6;
    }
    v7 = *(uint32_u *)(((char *)(v5)) + 8);
    if (v7 != -1) {
        v8 = v7 & 0x3fffff;
        if (v8 != 0x3fffff) {
            v9 = ((*(uint32_u *)&g_14ab42e94 & 0x3f) << 22) | v8;
            if (*(uint64_u *)((uint64_t (*)(FD_ANYARGS))sub_14003b530)(&g_14ab42e88, v9, &g_14ab42e88)   != 0) {
                sub_144d9ed60(*(uint32_u *)&g_14ab42e90, v9);
                sub_14528d980(*(uint32_u *)&g_14ab42e90, v9, 2);
                a1->f0x14_8 = 0;
            }
        }
    }
    return;
}

void sub_1419e9b70(struct s_1419e9b70_0 *a1)
{
    uint16_t v1;
    void *v2;
    uint64_t v3, v4;
    struct s_1419e9bc0_0 *v5;

    v1 = a1->f0x8_16;
    if (v1 != 0) {
        v2 = (void *)a1->f0x0_64;
        v3 = (uint32_t)v1 << 3;
        v4 = 0;
        do {
            v5 = ((struct s_1419e9bc0_0 *)(*(ptr_u *)(((char *)(v2)) + v4)));
            if (v5 != NULL) {
                sub_1419e9bc0(v5);
            }
            v4 = v4 + 8;
        } while (v3 != v4);
    }
    a1->f0x18_16 = 0;
    a1->f0x10_64 = 0;
    return;
}

void sub_1419e9bc0(struct s_1419e9bc0_0 *a1)
{
    uint64_t v1;

    if (a1->f0x30_64 != 0) {
        VCALL(a1, 14)(a1);
        if (__builtin_expect(!!(a1->f0x3d_8 == 1), 0)) {
            v1 = a1->f0x30_64 + 24;
            *(uint16_u *)v1 = *(uint16_u *)v1 - 1;
            a1->f0x3d_8 = 0;
        }
    }
    a1->f0x30_64 = 0;
    return;
}

void sub_1419e9c00(struct s_1419e9c00_0 *a1, struct s_1419e9c00_1 *a2)
{
    uint32_t v1, v3, v12, v16, v17, v18;
    void *v2, *v4, *v9, *v11, *v14, *v19;
    uint64_t v5, v6, v7, v8, v10, v13, v15;
    struct s_1419e9c00_32 *v20, *v21;

    v1 = a2->f0x130_32;
    if (__builtin_expect(!!(v1 >= a1->f0x12e4_32), 0)) {
        v2 = (void *)a1->f0x1308_64;
        v3 = a1->f0x1304_32;
        if (v3 == 0) {
            v4 = v2;
        } else {
            v5 = (uint64_t)v3 << 3;
            v6 = v5 - 8;
            v7 = 0;
            for (;;) {
                v4 = ((char *)(v2)) + v7;
                if (*(uint64_u *)v4 == (uint64_t)a2) break;
                v7 = v7 + 8;
                if (__builtin_expect(!!(v5 == v7), 0)) {
                    a2->f0x80_64 = 0;
                    return;
                }
            }
            if (v6 != v7) {
                v8 = v7 + 8;
                do {
                    v9 = *(ptr_u *)(((char *)(v2)) + v8);
                    if (v9 != a2) {
                        *(ptr_u *)v4 = v9;
                        v4 = ((char *)(v4)) + 8;
                    }
                    v8 = v8 + 8;
                } while (v5 != v8);
            }
        }
        v10 = (uint64_t)v3 << 3;
        v11 = ((char *)(v2)) + v10;
        if (v4 != v11) {
            memmove(v4, v11, v10 + a1->f0x1308_64 - (uint64_t)v11);
            a1->f0x1304_32 = a1->f0x1304_32 - (uint32_t)(((uint64_t)v11 - (uint64_t)v4) >> 3);
        }
    } else {
        v12 = a1->f0x1314_32;
        if (__builtin_expect(!!(v12 == a1->f0x1310_32), 0)) {
            sub_1419e9dd0(((struct s_140003fc0_0 *)(((char *)((void *)a1)) + 4880)), (v12 > 1 ? v12 >> 1 : 1) + v12);
            v13 = a1->f0x1314_32;
        } else {
            v13 = v12;
        }
        v14 = (void *)a1->f0x1318_64;
        a1->f0x1314_32 = v13 + 1;
        *(uint32_u *)(((char *)(v14)) + ((uint64_t)(uint32_t)v13 << 2)) = v1;
        v15 = a1->f0x12f8_64 + v1;
        *(uint8_t *)v15 = *(uint8_t *)v15 | 4;
        v16 = a1->f0x1338_32;
        if (v16 == 0) {
            a2->f0x80_64 = 0;
            return;
        }
        v18 = a2->f0x84_32;
        v17 = a2->f0x80_32;
        v19 = (void *)(a1->f0x1330_64 + (((((uint64_t)v17 << 32) | v18) % v16) << 3));
        v20 = ((struct s_1419e9c00_32 *)(*(ptr_u *)v19));
        if (v20 == NULL) {
            a2->f0x80_64 = 0;
            return;
        }
        if (v17 != v20->f0x0_32 || v18 != v20->f0x4_32) {
            for (;;) {
                v21 = (struct s_1419e9c00_32 *)v20->f0x10_64;
                if (v21 == NULL) {
                    a2->f0x80_64 = 0;
                    return;
                }
                if (v17 != v21->f0x0_32 || v18 != v21->f0x4_32) {
                    v20 = v21;
                } else {
                    break;
                }
            }
            v19 = ((char *)((void *)v20)) + 16;
            v20 = v21;
        }
        *(uint64_u *)v19 = v20->f0x10_64;
        sub_145507240(v20);
        a1->f0x1340_32 = a1->f0x1340_32 - 1;
    }
    a2->f0x80_64 = 0;
    return;
}

void sub_1419e9dd0(struct s_1419e9dd0_0 *a1, uint32_t a2)
{
    uint64_t v1, v4;
    void *v2;
    uint32_t v3;
    uint64_t local_28;

    v1 = (uint64_t)a2 << 2;
    sub_144fc9930(&local_28, 0);
    v2 = (void *)sub_144d9c140(4, v1);
    sub_144fd9d80(local_28);
    v3 = a1->f0x4_32;
    if (v3 != 0) {
        memcpy(v2, ((void *)(a1->f0x8_64)), (uint64_t)v3 << 2);
    }
    v4 = a1->f0x8_64;
    sub_144fc9930(&local_28, 0);
    if (__builtin_expect(!!(v4 != 0), 0)) {
        sub_144d9c130(v4);
    }
    sub_144fd9d80(local_28);
    a1->f0x8_64 = (uint64_t)v2;
    a1->f0x0_32 = a2;
    return;
}

void class_1461a2c90::vf52()
{
    struct s_141561ea0_0 *v1;
    struct s_14052fd40_0 *v2;
    struct s_14052fd40_0 *v3;
    struct s_1440426d0_0 *v4;

    v1 = (struct s_141561ea0_0 *)((struct class_146209ce0 *)((struct class_146209ce0 *)this))->vf113();
    if ((uint8_t)sub_14530d6f0(v1) != 0) {
        if (__builtin_expect(!!(sub_141561ea0(v1) != 0), 0)) {
            sub_145801690(v1, 0);
            sub_1457ba550(v1);
        }
    }
    if (__builtin_expect(!!((uint8_t)sub_140594270(this) != 0), 0)) {
        v2 = (struct s_14052fd40_0 *)sub_14059d840(this);
        sub_1405915b0(v2, 0);
        sub_144ec8b40();
        sub_141be3a40(v2);
        sub_1452f3130(v2);
    }
    if (__builtin_expect(!!((uint8_t)sub_140594510(this) == 0), 1)) {
        return;
    }
    v3 = (struct s_14052fd40_0 *)sub_1422b88f0(this);
    sub_1405915b0(v3, 0);
    v4 = (struct s_1440426d0_0 *)this->f0x168_64;
    if (v4 != NULL) {
        sub_1440426d0(v4);
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v4, 24);
    }
    this->f0x168_64 = 0;
    sub_1452f3130(v3); return;
}

uint64_t class_14619d8f0::vf10()
{
    if (__builtin_expect(!!(this->f0x25e_8 == 1), 0)) {
        sub_1419e9870(((struct s_14050c330_0 *)(this)));
    }
    return ((struct class_14630f060 *)((struct class_14630f060 *)this))->vf10();
}

void sub_1419e9f70(uint64_t a1)
{
    uint32_t v1, v2, v4, v6, v7, v8, v10, v11, v14, v16, v17, v18, v19, v20, v21, v24, v25, v27, v28,
        v29, v30, v35, v36, v37, v38, v41, v48, v49, v56, v58, v60;
    bool v3, v57, v62, v66;
    void *v5, *v12, *v15, *v26, *v33, *v45, *v51, *v52;
    uint128_t v9, v13, v34, v47;
    uint64_t v22, v23, v31, v32, v40, v42, v44, v46, v50, v53, v54, v55;
    struct s_1419e9f70_32 *v39;
    uint8_t v43;
    int64_t v59, v61, v63, v64, v65;
    uint64_t local_48;

    v1 = *(uint32_u *)&g_1498d4ae8;
    for (;;) {
    continue_b1:
        if ((v1 & 0x10000ff) == 0) {
            v2 = atomic_cas32((uint64_t)&g_1498d4ae8, v1, v1 | 0x1000000);
            v3 = v1 == v2;
            if (v1 != v2) {
                v1 = v3 ? (uint64_t)v1 : (uint64_t)v2;
                continue;
            }
            v4 = *(uint32_u *)&g_1498d4ad8;
            v5 = *(ptr_u *)&g_1498d4ae0;
            if (__builtin_expect(!!(v4 == 0), 0)) {
                v6 = v4 << 4;
                v7 = v6;
            } else {
                v8 = v4 - 1;
                v9 = (uint8_t)a1 & 0x7f;
                v10 = (uint32_t)a1 >> 7;
                for (;;) {
                    v11 = v10 & v8;
                    v12 = ((char *)(v5)) + (uint64_t)v11 * 272;
                    v13 = *(uint128_t *)v12;
                    v14 = movemask8x16(v_eq8x16(v13, v_shuffle8x16(v9, v9, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                    if (v14 != 0) {
                        v15 = ((char *)(v12)) + 16;
                        v16 = (uint16_t)v14;
                        do {
                            v17 = ctz32(v16);
                            if (*(uint64_u *)(((char *)(v15)) + (v17 << 4)) != a1) goto continue_1419ea0d4;
                            v18 = v17 | (v11 << 4);
                            if (__builtin_expect(!!(v18 == -1), 1)) {
                                v6 = v4 << 4;
                                v7 = v6;
                                goto L_b29;
                            }
                            v19 = v4 << 4;
                            if (v18 == v19) {
                                v7 = v18;
                                v6 = v18;
                                goto L_b29;
                            }
                            v7 = v18;
                            for (;;) {
                                if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v5)) + (uint64_t)(v7 >> 4) * 272 + (v7 & 0xf)))) {
                                    v6 = v19;
                                    goto L_b29;
                                }
                                v20 = v7 + 1;
                                if (v19 == v20) {
                                    v6 = v19;
                                    v7 = v6;
                                    goto L_b29;
                                }
                                v7 = v20;
                            }
                        continue_1419ea0d4:
                            v21 = (v16 - 1) & v16;
                            v16 = v21;
                        } while (v16 != 0);
                    }
                    if (movemask8x16(v_select8x16(v13, v_neg8x16(v13), v13) & v_ne8x16(v13, 0)) != 0) break;
                    v10 = v11 + 1;
                }
                v6 = v4 << 4;
                v7 = v6;
            }
        L_b29:
            v22 = (uint64_t)(v7 >> 4) * 272 + (uint8_t)(v7 << 4);
            if (v22 == (uint64_t)(v4 & 0xfffffff) * 272) {
                sub_140465670(((struct s_14002cd70_36 *)(&g_1498d4ae8))); return;
            }
            v23 = (uint64_t)v5 + (v22 + 16) + 12;
            v24 = *(uint32_u *)v23;
            *(uint32_u *)v23 = v24 - 1;
            if (v24 != 1) {
                sub_140465670(((struct s_14002cd70_36 *)(&g_1498d4ae8))); return;
            }
            if (v7 == v6) {
                v25 = v6 >> 4;
                v26 = *(ptr_u *)&g_1498d4ae0;
                v27 = v25;
                v28 = v6 & 0xf;
            } else {
                do {
                    if (sub_overflow_s8(0, *(uint8_t *)(((char *)(v5)) + (uint64_t)(v7 >> 4) * 272 + (v7 & 0xf)))) goto continue_1419ea173;
                    v29 = v7;
                    v25 = v29 >> 4;
                    v26 = *(ptr_u *)&g_1498d4ae0;
                    v27 = v25;
                    v28 = v29 & 0xf;
                    goto L_b42;
                continue_1419ea173:
                    v30 = v7 + 1;
                    v7 = v30;
                } while (v6 != v7);
                v25 = v6 >> 4;
                v26 = *(ptr_u *)&g_1498d4ae0;
                v27 = v25;
                v28 = v6 & 0xf;
            }
            for (;;) {
            L_b42:
                v31 = v25;
                v32 = v31 * 272;
                v33 = ((char *)(v26)) + v32;
                v34 = *(uint128_t *)v33;
                v35 = movemask8x16(v_select8x16(v34, v_neg8x16(v34), v34) & v_ne8x16(v34, 0));
                v36 = v35 == 0 ? 16 : ctz32(v35);
                if (__builtin_expect(!!(v25 != v27), 1)) {
                    if (v36 == 0) break;
                    v37 = *(uint32_u *)&g_1498d4ad8;
                    v38 = v37 - 1;
                    v39 = ((struct s_1419e9f70_32 *)(((char *)(v33)) + 16));
                    v40 = 0;
                    while ((v41 = (v39->f0x0_32 >> 7) & v38, v27 - v41 + (v27 < v41 ? v37 : 0) > (v25 < v41 ? v37 : 0) + (v25 - v41))) {
                        v40 = v40 + 1;
                        if (v36 == v40) {
                            v42 = v36;
                            goto L_b53;
                        }
                        v39 = ((struct s_1419e9f70_32 *)(((char *)((void *)v39)) + 16));
                    }
                    v43 = *(uint8_t *)(((char *)(v33)) + v40);
                    v44 = v28;
                    v45 = ((char *)(v26)) + (uint64_t)v27 * 272;
                    *(uint8_t *)(((char *)(v45)) + v44) = v43;
                    v46 = (v44 << 4) + (uint64_t)v45;
                    *(uint64_u *)(v46 + 16) = v39->f0x0_64;
                    ((void * (*)(FD_ANYARGS))sub_1450c0820)(v46 + 24, ((char *)((void *)v39)) + 8, v43);
                    *(uint32_u *)(v46 + 28) = v39->f0xc_32;
                    v26 = *(ptr_u *)&g_1498d4ae0;
                    v33 = ((char *)(v26)) + v32;
                    v47 = *(uint128_t *)v33;
                    v48 = movemask8x16(v_select8x16(v47, v_neg8x16(v47), v47) & v_ne8x16(v47, 0));
                    v42 = v48 == 0 ? 16 : ctz32(v48);
                } else {
                    v42 = v36;
                    v40 = v28;
                }
                v49 = v42 - 1;
                if (v49 != (uint32_t)v40) {
                    v50 = (uint32_t)v40;
                    v51 = ((char *)(v33)) + ((uint64_t)v49 << 4);
                    *(uint8_t *)(((char *)(v33)) + v50) = *(uint8_t *)(((char *)(v33)) + v49);
                    v52 = ((char *)(v33)) + (v50 << 4);
                    *(uint64_u *)(((char *)(v52)) + 16) = *(uint64_u *)(((char *)(v51)) + 16);
                    sub_1450c0820(((char *)(v52)) + 24, ((char *)(v51)) + 24);
                    *(uint32_u *)(((char *)(v52)) + 28) = *(uint32_u *)(((char *)(v51)) + 28);
                    v26 = *(ptr_u *)&g_1498d4ae0;
                    v27 = v31;
                    v28 = v49;
                } else {
                    v27 = v31;
                    v28 = v40;
                }
            L_b53:
                if ((uint32_t)v42 != 16) break;
                v25 = (v25 + 1) & (*(uint32_u *)&g_1498d4ad8 - 1);
            }
            v53 = (uint64_t)v27 * 272 + (uint64_t)v26;
            v54 = v28;
            *(uint8_t *)(v54 + v53) = 128;
            sub_144e3af50(((void *)((v54 << 4) + v53 + 24)));
            *(uint32_u *)&g_1498d4adc = *(uint32_u *)&g_1498d4adc - 1;
            sub_140465670(((struct s_14002cd70_36 *)(&g_1498d4ae8))); return;
        }
        v55 = v1;
        v56 = atomic_cas32((uint64_t)&g_1498d4ae8, v1, v1 + 0x10000);
        v57 = v1 == v56;
        if (v1 != v56) {
            v1 = v57 ? v55 : (uint64_t)v56;
            continue;
        }
        v58 = ((uint32_t)*(uint64_u *)&g_1498d4af8 >> 7) & 0xffffff;
        v59 = *(uint64_u *)&g_1498d4af8;
        v60 = v58;
        while (v60 != 0) {
            if (__builtin_expect(!!(v59 < 4294967296), 0)) {
                pause();
                v59 = *(uint64_u *)&g_1498d4af8;
            } else {
                v61 = atomic_cas64((uint64_t)&g_1498d4af8, (uint64_t)v59, (uint64_t)(v59 + -4294967296));
                v62 = v59 == v61;
                v63 = v62 ? v59 : v61;
                if (v59 == v63) {
                    v1 = v55;
                    goto continue_b1;
                }
                v59 = v63;
            }
            v60 = v60 - 1;
        }
        v64 = *(uint64_u *)&g_1498d4af8;
        do {
            local_48 = v64;
            for (; v64 <= 4294967295; v64 = local_48) {
                if ((uint8_t)sub_140006180(&g_1498d4af8, 1, &local_48) != 0) {
                    v1 = v55;
                    goto continue_b1;
                }
            }
            v65 = atomic_cas64((uint64_t)&g_1498d4af8, (uint64_t)v64, (uint64_t)(v64 + -4294967296));
            v66 = v64 == v65;
            v64 = v66 ? v64 : v65;
        } while (local_48 != (uint64_t)v64);
        v1 = v55;
    }
}
