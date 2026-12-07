#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/text/text_14375adf0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/network/network_140007980.h"
#include "americas/src/sub_story/game/audio/audio_140008d40.h"
#include "americas/src/sub_story/game/audio/audio_1400095e0.h"
#include "americas/src/sub_story/game/system/system_14001ae10.h"
#include "americas/src/sub_story/game/network/network_14003ba20.h"
#include "americas/src/sub_story/game/peds/peds_14004c030.h"
#include "americas/src/sub_story/game/task/ai_14005c700.h"
#include "americas/src/sub_story/game/physics/physics_140064f50.h"
#include "americas/src/sub_story/game/renderer/bumpTexture.h"
#include "americas/src/sub_story/game/system/system_14011f640.h"
#include "americas/src/sub_story/game/task/ai_1401338a0.h"
#include "americas/src/sub_story/game/network/network_14016d020.h"
#include "americas/src/sub_story/game/task/ai_140188d30.h"
#include "americas/src/sub_story/game/script/script_140196350.h"
#include "americas/src/sub_story/game/streaming/streaming_1401bd1f0.h"
#include "americas/src/sub_story/game/streaming/streaming_14025ec80.h"
#include "americas/src/sub_story/game/streaming/streaming_14038b000.h"
#include "americas/src/sub_story/game/renderer/renderer_1403c9020.h"
#include "americas/src/sub_story/game/text/text_1403df190.h"
#include "americas/src/sub_story/game/frontend/frontend_1405949b0.h"
#include "americas/src/sub_story/game/renderer/renderer_140643cd0.h"
#include "americas/src/sub_story/game/network/network_1406891d0.h"
#include "americas/src/sub_story/game/network/network_14074f120.h"
#include "americas/src/sub_story/game/peds/peds_1407f8e40.h"
#include "americas/src/sub_story/game/script/script_140810d30.h"
#include "americas/src/sub_story/game/audio/audio_1409b30d0.h"
#include "americas/src/sub_story/game/renderer/renderer_1409cd730.h"
#include "americas/src/sub_story/game/peds/peds_140a050a0.h"
#include "americas/src/sub_story/game/frontend/frontend_140b83ec0.h"
#include "americas/src/sub_story/game/control/control_140c192b0.h"
#include "americas/src/sub_story/game/renderer/renderer_140c3f380.h"
#include "americas/src/sub_story/game/stats/stats_140d95330.h"
#include "americas/src/sub_story/game/script/script_14100aec0.h"
#include "americas/src/sub_story/game/control/control_14100bc90.h"
#include "americas/src/sub_story/game/text/text_1410fbf80.h"
#include "americas/src/sub_story/game/task/ai_1411e2830.h"
#include "americas/src/sub_story/game/task/ai_1411e2870.h"
#include "americas/src/sub_story/game/task/ai_1411e2a50.h"
#include "americas/src/sub_story/game/task/ai_1411e2b50.h"
#include "americas/src/sub_story/game/renderer/renderer_1412b7c80.h"
#include "americas/src/sub_story/game/renderer/renderer_1413a4c00.h"
#include "americas/src/sub_story/game/renderer/renderer_1413a52c0.h"
#include "americas/src/sub_story/game/streaming/streaming_1413afc00.h"
#include "americas/src/sub_story/game/text/text_1414c0120.h"
#include "americas/src/sub_story/game/renderer/renderer_1414c0170.h"
#include "americas/src/sub_story/game/vfx/vfx_141502e00.h"
#include "americas/src/sub_story/game/renderer/renderer_141759120.h"
#include "americas/src/sub_story/game/renderer/renderer_141816a70.h"
#include "americas/src/sub_story/game/system/system_1418af1f0.h"
#include "americas/src/sub_story/game/text/text_14195f950.h"
#include "americas/src/sub_story/game/streaming/streaming_141a32620.h"
#include "americas/src/sub_story/game/text/text_141b14050.h"
#include "americas/src/sub_story/game/network/network_141c12e50.h"
#include "americas/src/sub_story/game/text/text_141c14eb0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141c14f90.h"
#include "americas/src/sub_story/game/system/system_141c82b20.h"
#include "americas/src/sub_story/game/weapons/weapons_141d1b1f0.h"
#include "americas/src/sub_story/game/physics/physics_141e10090.h"
#include "americas/src/sub_story/game/weapons/weapons_141f68ed0.h"
#include "americas/src/sub_story/game/text/text_141fba640.h"
#include "americas/src/sub_story/game/text/text_142055090.h"
#include "americas/src/sub_story/game/audio/audio_142055140.h"
#include "americas/src/sub_story/game/system/system_142217460.h"
#include "americas/src/sub_story/game/network/network_14221f670.h"
#include "americas/src/sub_story/game/network/network_14221fc20.h"
#include "americas/src/sub_story/game/animation/animation_142225660.h"
#include "americas/src/sub_story/game/animation/animation_142225680.h"
#include "americas/src/sub_story/game/animation/animation_1422256f0.h"
#include "americas/src/sub_story/game/animation/animation_142225720.h"
#include "americas/src/sub_story/game/animation/animation_142225750.h"
#include "americas/src/sub_story/game/animation/animation_142225780.h"
#include "americas/src/sub_story/game/animation/animation_1422257b0.h"
#include "americas/src/sub_story/game/animation/animation_1422257e0.h"
#include "americas/src/sub_story/game/scene/scene_14231ecd0.h"
#include "americas/src/sub_story/game/frontend/frontend_14239abd0.h"
#include "americas/src/sub_story/game/script/script_1428bd160.h"
#include "americas/src/sub_story/game/network/network_1428d4d50.h"
#include "americas/src/sub_story/game/script/script_142b1d770.h"
#include "americas/src/sub_story/game/streaming/streaming_143755060.h"
#include "americas/src/sub_story/game/renderer/renderer_1437557d0.h"
#include "americas/src/sub_story/game/renderer/renderer_143755e20.h"
#include "americas/src/sub_story/game/text/text_144083f10.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"
#include "americas/src/sub_story/game/network/network_144dac8f0.h"
#include "americas/src/sub_story/game/system/system_144e4cc60.h"
#include "americas/src/sub_story/game/peds/peds_144e70190.h"
#include "americas/src/sub_story/game/streaming/streaming_144fb5bf0.h"
#include "americas/src/sub_story/game/stats/stats_144fc2180.h"
#include "americas/src/sub_story/game/physics/physics_144fcb2d0.h"
#include "americas/src/sub_story/game/renderer/renderer_144fefc00.h"
#include "americas/src/sub_story/game/renderer/renderer_144fefc30.h"
#include "americas/src/sub_story/game/system/system_14511f050.h"
#include "americas/src/sub_story/game/control/control_145352350.h"
#include "americas/src/sub_story/game/network/network_145373ee0.h"
#include "americas/src/sub_story/game/camera/camera_1453e9e90.h"
#include "americas/src/sub_story/game/camera/camera_1453e9ea0.h"
#include "americas/src/sub_story/game/physics/physics_1454524e0.h"
#include "americas/src/sub_story/game/text/text_145551fe0.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"
#include "americas/src/sub_story/game/network/network_1458db9c0.h"
#include "americas/src/sub_story/game/system/system_14591efb0.h"
#include "americas/src/sub_story/game/text/text_14599a0c0.h"
#include "americas/src/sub_story/game/renderer/renderer_145a429a0.h"
#include "americas/src/sub_story/game/text/text_145af8c90.h"
#include "americas/src/sub_story/game/network/network_145b82480.h"
#include "americas/src/sub_story/game/network/network_145b82be0.h"
#include "americas/src/sub_story/game/text/text_145d8cc40.h"
#include "americas/src/sub_story/game/text/text_145d8ccc0.h"
#include "americas/src/sub_story/game/text/text_145d8cdb0.h"
#include "americas/src/sub_story/game/network/network_145ea7d90.h"
#include "americas/src/sub_story/game/audio/audio_145ea8950.h"
#include "americas/src/sub_story/game/text/text_145eef210.h"

void sub_14375adf0(void)
{
    uint32_t v1;
    uint32_t local_18;
    uint32_t local_14;

    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v1 = *(uint32_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4824) & 1;
    if (v1 != 0) {
        sub_14195fac0(&local_18);
        sub_1403df4b0(&local_14, local_18);
        sub_14375ae70(local_14);
    }
    *(uint8_t *)&g_148fdc7f0 = (uint8_t)v1 ^ 1;
    return;
}

void sub_14375ae70(uint32_t a1)
{
    sub_140004b40(((struct s_140004b40_0 *)(&g_148fdca58)));
    if ((uint8_t)sub_140689220(a1) != 0 && *(uint32_u *)&g_14ab444e0 != a1) {
        sub_14375aec0();
        sub_14375af70(a1);
    }
    sub_144d9dab0(((struct s_140004b40_0 *)(&g_148fdca58))); return;
}

void sub_14375aec0(void)
{
    struct s_14375aec0_32 *v1;
    int32_t v2, v5, v6, v8, v9, v10, v11, v12;
    uint64_t v3;
    void *v4, *v7;

    v1 = ((struct s_1401338a0_32 *)(*(ptr_u *)&g_148fdca48));
    v2 = v1->f0xc_32;
    if (v2 == 0) {
        v3 = 0;
    } else {
        v4 = (void *)v1->f0x28_64;
        v5 = v1->f0x30_32;
        v3 = 0;
        for (;;) {
            if ((~*(uint32_u *)(((char *)(v4)) + ((uint64_t)((uint32_t)v3 & 0xffffff) << 2)) & v5) == 0) break;
            v6 = (uint32_t)v3 + 1;
            if (v2 == v6) {
                return;
            }
            v3 = v6;
        }
    }
    for (;;) {
    continue_b13:
        if ((uint32_t)v3 == v2) {
            return;
        }
        v7 = (void *)(v1->f0x8_32 * (uint32_t)v3 + v1->f0x0_64);
        if ((uint8_t)sub_140c3f3c0(((struct s_140c3f380_0 *)(v7))) != 0) {
            sub_14375c1e0(((struct s_14375c1e0_0 *)(v7)));
        }
        v8 = v1->f0xc_32;
        v9 = v3 + 1;
        v10 = v8 > v9 ? v8 : v9;
        v11 = v10 - 1;
        for (;;) {
            if (v11 == (uint32_t)v3) break;
            v12 = (uint32_t)v3 + 1;
            if ((~*(uint32_u *)(v1->f0x28_64 + ((uint64_t)(v12 & 0xffffff) << 2)) & v1->f0x30_32) == 0) {
                v3 = v12;
                goto continue_b13;
            }
            v3 = v12;
        }
        v3 = v10;
    }
}

void sub_14375af70(uint32_t a1)
{
    sub_140004b40(((struct s_140004b40_0 *)(&g_14ab444b8)));
    if ((uint8_t)sub_140689220(a1) != 0) {
        if ((uint8_t)sub_14375afe0() != 0) {
            if (*(uint32_u *)&g_14ab444e0 == a1) {
                sub_144d9dab0(((struct s_140004b40_0 *)(&g_14ab444b8)));
                return;
            }
            sub_141e10090(45);
            sub_141e10090(40);
            sub_14375b020();
            *(uint32_u *)&g_14ab444e0 = a1;
            sub_14375b090();
            sub_144d9dab0(((struct s_140004b40_0 *)(&g_14ab444b8)));
            return;
        }
    }
    sub_144d9dab0(((struct s_140004b40_0 *)(&g_14ab444b8)));
    return;
}

int8_t sub_14375afe0(void)
{
    uint64_t v1;
    uint8_t v2;

    sub_140004b40(((struct s_140004b40_0 *)(&g_14ab444b8)));
    v1 = sub_140689220(*(uint32_u *)&g_14ab444e0);
    v2 = (uint8_t)v1 & (*(uint32_u *)&g_14ab4446c != 0);
    sub_144d9dab0(((struct s_140004b40_0 *)(&g_14ab444b8)));
    return v2;
}

void sub_14375b020(void)
{
    uint32_t v1;
    void *v2;
    uint64_t v3, v4, v7;
    struct s_14375be30_0 *v5;
    int32_t v6;

    v1 = *(uint32_u *)&g_14ab4447c;
    if (v1 != 0) {
        v2 = *(ptr_u *)&g_14ab44480;
        v3 = (uint64_t)v1 << 3;
        v4 = 0;
        do {
            v5 = ((struct s_14375b3e0_32 *)(*(ptr_u *)(((char *)(v2)) + v4)));
            if (v5 != NULL) {
                sub_14375be30(v5);
            }
            v4 = v4 + 8;
        } while (v3 != v4);
    }
    v6 = *(uint32_u *)&g_14ab4445c - 1;
    if (v6 >= 0) {
        v7 = ((uint64_t)(uint32_t)v6 << 3) + ((uint64_t)(uint32_t)v6 << 4);
        do {
            sub_14375be70(((struct s_14375b220_0 *)(*(uint64_u *)&g_14ab44460 + v7)));
            v7 = v7 - 24;
        } while (v7 != -24);
    }
    return;
}

void sub_14375b090(void)
{
    uint32_t v1, v4, v6, v7, v8, v16, v18;
    struct s_14375b220_0 *v2;
    uint64_t v3, v9, v10, v11, v12;
    void *v5, *v13, *v14, *v15;
    struct s_14375b090_32 *v17;
    bool v19;
    uint32_t local_44;

    v1 = *(uint32_u *)&g_14ab4445c;
    if (v1 != 0) {
        v2 = ((struct s_14375b220_0 *)(*(ptr_u *)&g_14ab44460));
        v3 = ((uint64_t)v1 << 3) + ((uint64_t)v1 << 4);
        do {
            sub_14375b220(v2);
            v2 = ((struct s_14375b220_0 *)(((char *)((void *)v2)) + 24));
            v3 = v3 - 24;
        } while (v3 != 0);
    }
    v5 = *(ptr_u *)&g_14ab44490;
    v4 = *(uint32_u *)&g_14ab44488;
    v6 = v4 << 4;
    if (v6 == 0) {
        v7 = 0;
    } else {
        v7 = 0;
        for (;;) {
            if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v5)) + (uint64_t)(v7 >> 4) * 208 + (v7 & 0xf)))) break;
            v8 = v7 + 1;
            if (v6 == v8) {
                v7 = v6;
                break;
            }
            v7 = v8;
        }
    }
    v9 = (uint64_t)(v4 & 0xfffffff) * 208;
    v10 = (uint64_t)(v7 >> 4) * 208 + (v7 & 0xf) * 12;
    if (__builtin_expect(!!(v10 == v9), 0)) {
        sub_14375b2c0(); return;
    }
    v11 = v9 + 16;
    v12 = v10 + 16;
    v13 = *(ptr_u *)&g_14ab44480;
    do {
        v14 = ((char *)(v5)) + v12;
        v15 = ((char *)(v13)) + ((uint64_t)*(uint32_u *)(((char *)(v14)) + 8) << 3);
        if (*(uint64_u *)v15 != 0) {
            sub_143758580(&local_44, *(uint32_u *)(((char *)(v14)) + 4));
            v16 = local_44;
            if ((~v16 & 0xfffffff) != 0) {
                v17 = ((struct s_141d1b1f0_0 *)(*(ptr_u *)v15));
                if ((uint8_t)sub_14375b2d0(v17->f0x4_32, ((void *)(v17->f0x8_64)), v16) == 0) {
                    sub_141d1b1f0(v17, v16);
                    v13 = *(ptr_u *)&g_14ab44480;
                }
            }
        }
        if (v7 == v6) {
            v18 = v6;
            goto continue_b23;
        }
        v18 = v7 + 1;
        for (;;) {
            v19 = v18 == v6;
            if (v18 >= v6) {
                if (v19) break;
            } else if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v5)) + (uint64_t)(v18 >> 4) * 208 + (v18 & 0xf)))) goto continue_b23;
            v18 = v18 + 1;
        }
        v18 = v6;
    continue_b23:
        v12 = (uint64_t)(v18 >> 4) * 208 + (v18 & 0xf) * 12 + 16;
        v7 = v18;
    } while (v12 != v11);
    sub_14375b2c0(); return;
}

int32_t sub_14375b220(struct s_14375b220_0 *a1)
{
    uint64_t rdi;
    uint32_t v1, v3;
    void *v2;

    if (__builtin_expect(!!((uint8_t)sub_14375b330(a1->f0x10_32, a1->f0x14_8, *(uint32_u *)&g_14ab444e0) != 0), 0)) {
        sub_14599a0c0(((struct s_14599a400_1 *)(a1)));
        v1 = *(uint32_u *)&g_14ab4446c - 1;
        v2 = (void *)(*(uint64_u *)&g_14ab44470 + (uint64_t)v1 * 72);
        if ((~*(uint32_u *)(((char *)(v2)) + 68) & 0x3fffff) != 0) {
            sub_145551fe0();
            sub_14375b340(((struct s_1407f8fb0_32 *)((uint64_t)(*(uint32_u *)&g_14ab4446c - 1) * 72 + *(uint64_u *)&g_14ab44470)));
            v3 = (rdi & 0xffffffffffffff00) | 1;
            sub_145eef210(a1, 1);
            return v3;
        }
        *(uint32_u *)&g_14ab4446c = v1;
        sub_14599a210(((struct s_1409cd730_32 *)(v2)));
    }
    return 0;
}

void sub_14375b2c0(void)
{
    sub_141c82b20(0xffff); return;
}

int32_t sub_14375b2d0(uint32_t a1, void *a2, uint32_t a3)
{
    uint32_t v1, v2, v6, v7;
    bool v3;
    uint64_t v4, v5;

    if (a1 == 0) {
        v1 = 0;
    } else {
        v2 = a3 & 0xfffffff;
        v3 = v2 != 0xfffffff;
        v4 = (uint64_t)a1 << 3;
        v5 = 0;
        do {
            v6 = *(uint32_u *)(((char *)(a2)) + v5 + 4) & 0xfffffff;
            v7 = v6 != 0xfffffff ? (uint32_t)((v2 == v6) & v3) : (uint32_t)(v2 == 0xfffffff);
            if (__builtin_expect(!!((uint8_t)v7 == 1), 1)) {
                return v7;
            }
            v5 = v5 + 8;
        } while (v4 != v5);
        v1 = v7;
    }
    return v1;
}

int8_t sub_14375b330(uint32_t a1, uint8_t a2, uint32_t a3)
{
    return (a1 == a3) & ~a2;
}

void sub_14375b340(struct s_14375b340_0 *a1)
{
    uint32_t v1, v6;
    void *v2, *v5, *v7;
    uint64_t v3, v4, v8, v9;
    uint8_t local_28[8];

    v1 = a1->f0x14_32;
    if (v1 != 0) {
        v2 = (void *)a1->f0x18_64;
        v3 = (uint64_t)v1 << 3;
        v4 = 0;
        do {
            v5 = ((char *)(v2)) + v4;
            sub_14375b7b0(*(uint32_u *)v5, *(uint32_u *)(((char *)(v5)) + 4));
            v4 = v4 + 8;
        } while (v3 != v4);
    }
    sub_14375b3e0(a1);
    v6 = a1->f0x4_32;
    if (v6 == 0) {
        return;
    }
    v7 = (void *)a1->f0x8_64;
    v8 = (uint64_t)v6 << 2;
    v9 = 0;
    do {
        sub_143758d90(local_28, *(uint32_u *)(((char *)(v7)) + v9));
        if ((uint8_t)sub_1453e9ea0(*(uint32_u *)local_28, *(uint32_u *)&local_28[4]) != 0) {
            sub_1409b3270(*(uint64_u *)local_28, 0);
        }
        v9 = v9 + 4;
    } while (v8 != v9);
    return;
}

void sub_14375b3e0(void *a1)
{
    uint32_t v1, v3, v4, v5, v11, v14, v15, v17, v19, v20, v22, v24, v25, v26, v35, v38, v41, v42, v44,
        v45;
    void *v2, *v8, *v12, *v21, *v29, *v33, *v40;
    uint64_t v6, v7, v9, v10, v23, v27, v28, v30, v31, v32, v39, v43;
    struct s_14375b3e0_32 *v13;
    bool v16, v46;
    struct s_14375b3e0_33 *v18;
    struct s_14375b3e0_34 *v34;
    struct s_14375b3e0_35 *v36;
    struct s_14375b3e0_36 *v37;
    uint64_t local_58;
    uint32_t local_50;
    uint8_t local_4c[12];

    v1 = *(uint32_u *)&g_14ab44488;
    v2 = *(ptr_u *)&g_14ab44490;
    *(ptr_u *)&local_4c[4] = a1;
    v3 = v1 << 4;
    if (v3 == 0) {
        v4 = 0;
    } else {
        v4 = 0;
        for (;;) {
            if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v2)) + (uint64_t)(v4 >> 4) * 208 + (v4 & 0xf)))) break;
            v5 = v4 + 1;
            if (v3 == v5) {
                v4 = v3;
                break;
            }
            v4 = v5;
        }
    }
    v6 = (uint64_t)(v1 & 0xfffffff) * 208;
    v7 = (uint64_t)(v4 >> 4) * 208 + (v4 & 0xf) * 12;
    if (v7 == v6) {
        return;
    }
    v8 = *(ptr_u *)&g_14ab44480;
    v9 = v6 + 16;
    local_58 = v1;
    v10 = v7 + 16;
    v11 = 0;
    do {
        v12 = ((char *)(v2)) + v10;
        v13 = ((struct s_14375b3e0_32 *)(*(ptr_u *)(((char *)(v8)) + ((uint64_t)*(uint32_u *)(((char *)(v12)) + 8) << 3))));
        if (v13 != NULL) {
            if (v13->f0x24_8 == 1) {
                sub_143758580(local_4c, *(uint32_u *)(((char *)(v12)) + 4));
                v14 = *(uint32_u *)local_4c;
                if ((~v14 & 0xfffffff) != 0) {
                    v11 = v11 + ((uint8_t)sub_14375b2d0(v13->f0x4_32, ((void *)(v13->f0x8_64)), v14) ^ 1);
                }
            }
        }
        if (v4 == v3) {
            v15 = v3;
            goto continue_b20;
        }
        v15 = v4 + 1;
        for (;;) {
            v16 = v15 == v3;
            if (v15 >= v3) {
                if (v16) break;
            } else if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v2)) + (uint64_t)(v15 >> 4) * 208 + (v15 & 0xf)))) goto continue_b20;
            v15 = v15 + 1;
        }
        v15 = v3;
    continue_b20:
        v10 = (uint64_t)(v15 >> 4) * 208 + (v15 & 0xf) * 12 + 16;
        v4 = v15;
    } while (v10 != v9);
    v17 = local_58;
    if (__builtin_expect(!!(v11 == 0), 0)) {
        return;
    }
    v18 = ((struct s_14016e410_0 *)(*(ptr_u *)&local_4c[4]));
    v19 = v11 + v18->f0x24_32;
    if (__builtin_expect(!!(v18->f0x20_32 >= v19), 0)) {
        v20 = v3;
    } else {
        v21 = (void *)sub_144d9c140(4, (uint64_t)v19 << 2);
        v22 = v18->f0x24_32;
        if (__builtin_expect(!!(v22 != 0), 0)) {
            memcpy(v21, ((void *)(v18->f0x28_64)), (uint64_t)v22 << 2);
        }
        v23 = v18->f0x28_64;
        if (v23 != 0) {
            sub_144d9c130(v23);
        }
        v18->f0x28_64 = (uint64_t)v21;
        v18->f0x20_32 = v19;
        v24 = *(uint32_u *)&g_14ab44488;
        v20 = v24 << 4;
        v2 = *(ptr_u *)&g_14ab44490;
        v17 = v24;
    }
    if (v20 == 0) {
        v25 = 0;
    } else {
        v25 = 0;
        for (;;) {
            if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v2)) + (uint64_t)(v25 >> 4) * 208 + (v25 & 0xf)))) break;
            v26 = v25 + 1;
            if (v20 == v26) {
                v25 = v20;
                break;
            }
            v25 = v26;
        }
    }
    v27 = (uint64_t)(v17 & 0xfffffff) * 208;
    v28 = (uint64_t)(v25 >> 4) * 208 + (v25 & 0xf) * 12;
    if (__builtin_expect(!!(v28 == v27), 1)) {
        return;
    }
    v29 = *(ptr_u *)&g_14ab44480;
    v30 = v27 + 16;
    local_58 = v30;
    v31 = v28 + 16;
    do {
        v32 = *(uint64_u *)(((char *)(v2)) + v31 + 4);
        v33 = ((char *)(v29)) + (v32 >> 32 << 3);
        v34 = ((struct s_14005d3e0_34 *)(*(ptr_u *)v33));
        if (v34 != NULL) {
            if (__builtin_expect(!!(v34->f0x24_8 == 1), 1)) {
                sub_143758580(&local_50, (uint32_t)v32);
                v35 = local_50;
                if ((~v35 & 0xfffffff) != 0) {
                    v36 = ((struct s_141d1b1f0_0 *)(*(ptr_u *)v33));
                    if (__builtin_expect(!!((uint8_t)sub_14375b2d0(v36->f0x4_32, ((void *)(v36->f0x8_64)), v35) == 0), 1)) {
                        sub_141d1b1f0(v36, v35);
                        v37 = ((struct s_14016e410_0 *)(*(ptr_u *)&local_4c[4]));
                        v38 = v37->f0x24_32;
                        if (v38 != v37->f0x20_32) {
                            v39 = v38;
                            v40 = (void *)v37->f0x28_64;
                        } else {
                            v41 = (v38 < 2 ? 1 : v38 >> 1) + v38;
                            v40 = (void *)sub_144d9c140(4, (uint64_t)v41 << 2);
                            v42 = v37->f0x24_32;
                            if (__builtin_expect(!!(v42 != 0), 0)) {
                                memcpy(v40, ((void *)(v37->f0x28_64)), (uint64_t)v42 << 2);
                            }
                            v43 = v37->f0x28_64;
                            if (__builtin_expect(!!(v43 != 0), 0)) {
                                sub_144d9c130(v43);
                            }
                            v37->f0x28_64 = (uint64_t)v40;
                            v37->f0x20_32 = v41;
                            v39 = v37->f0x24_32;
                        }
                        v37->f0x24_32 = v39 + 1;
                        *(uint32_u *)(((char *)(v40)) + ((uint64_t)(uint32_t)v39 << 2)) = v32;
                        v29 = *(ptr_u *)&g_14ab44480;
                    }
                }
                v30 = local_58;
            }
        }
        v44 = v20;
        if (v25 == v20) goto continue_b54;
        v45 = v25 + 1;
        for (;;) {
            v46 = v45 == v20;
            if (v45 >= v20) {
                if (v46) break;
            } else if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v2)) + (uint64_t)(v45 >> 4) * 208 + (v45 & 0xf)))) {
                v44 = v45;
                goto continue_b54;
            }
            v45 = v45 + 1;
        }
    continue_b54:
        v31 = (uint64_t)(v44 >> 4) * 208 + (v44 & 0xf) * 12 + 16;
        v25 = v44;
    } while (v31 != v30);
    return;
}

void sub_14375b7b0(uint32_t a1, uint32_t a2)
{
    uint64_t v1, v5, v6, v7, v8, v11, v14, v15;
    void *v2, *v12;
    struct s_14375b7b0_32 *v3;
    struct s_14375b7b0_33 *v4;
    bool v9;
    uint32_t v10, v17;
    struct s_141c14f90_0 *v13;
    struct s_141c14f90_0 *v16;
    struct s_14375b7b0_34 *v18;
    uint32_t local_30;
    uint32_t local_2c;
    uint8_t local_28[8];

    if (a1 == a2) {
        return;
    }
    sub_143758580(&local_30, a2);
    if ((~local_30 & 0xfffffff) == 0) {
        return;
    }
    sub_14375b940(local_28, a1);
    v1 = *(uint32_u *)&local_28[4];
    v2 = *(ptr_u *)&g_14ab44480;
    v3 = ((struct s_141d1b1f0_0 *)(*(ptr_u *)(((char *)(v2)) + (v1 << 3))));
    if (v3 == NULL) {
        v4 = ((struct class_146628a10 *)(*(ptr_u *)&g_148fdcd78));
        v5 = v4->f0x20_64;
        for (;;) {
            if ((uint32_t)v5 == 0xfffffe) break;
            v6 = (uint64_t)(uint32_t)v5 << 2;
            v7 = (*(uint32_u *)(v4->f0x28_64 + v6) & 0xffffff) | (v5 & 0xffffffff00000000);
            v8 = atomic_cas64((uint64_t)&v4->f0x20_64, v5, v7);
            v9 = v5 == v8;
            if (__builtin_expect(!!(v5 == v8), 0)) {
                v10 = atomic_add32((uint64_t)&v4->f0x10_32, 1);
                v11 = v4->f0x28_64 + v6;
                *(uint32_u *)v11 = *(uint32_u *)v11 | v4->f0x30_32;
                v12 = (void *)v4->f0x0_64;
                if (v12 == NULL) break;
                v13 = ((struct s_141c14f90_0 *)(((char *)(v12)) + v4->f0x8_32 * (uint32_t)v5));
                if (v4->f0x18_64 != 0) {
                    sub_14004c030(v4, v13);
                }
                *(ptr_u *)(((char *)((void *)v13)) + 8) = ((char *)((void *)v13)) + 16;
                *(uint64_u *)v13 = 2;
                *(uint32_u *)(((char *)((void *)v13)) + 32) = 0x2d0000;
                *(uint8_t *)(((char *)((void *)v13)) + 36) = 0;
                v1 = *(uint32_u *)&local_28[4];
                v14 = v1 << 3;
                v15 = *(uint64_u *)&g_14ab44480 + v14;
                v16 = ((struct s_141c14f90_0 *)(*(ptr_u *)v15));
                if ((void *)v16 != v13) {
                    *(ptr_u *)v15 = v13;
                    sub_141c14f90(v16);
                    v13 = NULL;
                }
                sub_141c14f90(v13);
                v2 = *(ptr_u *)&g_14ab44480;
                v3 = ((struct s_141d1b1f0_0 *)(*(ptr_u *)(((char *)(v2)) + v14)));
                goto L_b13;
            }
            v5 = v9 ? v5 : v8;
        }
        __trap("bp");
    }
L_b13:
    if (v3->f0x24_8 != 0) {
        sub_141d1b1f0(v3, local_30);
        return;
    }
    sub_143758580(&local_2c, a1);
    v17 = local_2c;
    if (__builtin_expect(!!((~v17 & 0xfffffff) != 0), 1)) {
        sub_14375bcb0(v17, a1);
        v2 = *(ptr_u *)&g_14ab44480;
        v18 = ((struct s_141d1b1f0_0 *)(*(ptr_u *)(((char *)(v2)) + (v1 << 3))));
        if ((uint8_t)sub_14375b2d0(v18->f0x4_32, ((void *)(v18->f0x8_64)), v17) == 0) {
            sub_141d1b1f0(v18, v17);
            v2 = *(ptr_u *)&g_14ab44480;
        }
    }
    v3 = ((struct s_141d1b1f0_0 *)(*(ptr_u *)(((char *)(v2)) + (v1 << 3))));
    v3->f0x24_8 = 1;
    sub_141d1b1f0(v3, local_30);
    return;
}

void sub_14375b940(void *a1, uint32_t a2)
{
    uint32_t v1, v3, v5, v6, v7, v8, v9, v12, v14, v15, v16, v17, v18, v21, v22, v23, v24, v25, v26, v27,
        v28, v29, v30, v33, v50, v51, v55;
    uint8_t v2;
    void *v4, *v10, *v13, *v32, *v44, *v45, *v47, *v48, *v49, *v53, *v57;
    uint128_t v11, v54;
    uint64_t v19, v20, v31, v34, v35, v36, v37, v38, v39, v40, v41, v42, v43, v46, v52, v56;
    uint32_t local_74;

    v1 = a2 >> 7;
    v2 = (uint8_t)a2 & 0x7f;
    local_74 = ((uint64_t)a2 & 0xffffffffffffff00) | v2;
    for (;;) {
        v3 = *(uint32_u *)&g_14ab44488;
        v4 = *(ptr_u *)&g_14ab44490;
        if (v3 == 0) {
            v5 = 0;
            v6 = 0;
        } else {
            v7 = v3 - 1;
            v8 = v1;
            for (;;) {
                v9 = v8 & v7;
                v10 = ((char *)(v4)) + (uint64_t)v9 * 208;
                v11 = *(uint128_t *)v10;
                v12 = movemask8x16(v_eq8x16(v11, v_shuffle8x16((uint128_t)v2, (uint128_t)v2, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                if (v12 != 0) {
                    v13 = ((char *)(v10)) + 16;
                    v14 = (uint16_t)v12;
                    do {
                        v15 = ctz32(v14);
                        if (*(uint32_u *)(((char *)(v13)) + (uint64_t)v15 * 12) != a2) goto continue_14375b9ec;
                        v16 = v3 << 4;
                        v17 = v15 | (v9 << 4);
                        if (v17 == v16) {
                            v18 = v16;
                            v19 = v18 >> 4;
                            v20 = v18 & 0xf;
                            *(uint64_u *)a1 = *(uint64_u *)(((char *)(v4)) + v19 * 208 + v20 * 12 + 20);
                            return;
                        }
                        v21 = v17;
                        do {
                            if (__builtin_expect(!!(!sub_overflow_s8(0, *(uint8_t *)(((char *)(v4)) + (uint64_t)(v21 >> 4) * 208 + (v21 & 0xf)))), 1)) {
                                v18 = v21;
                                v19 = v18 >> 4;
                                v20 = v18 & 0xf;
                                *(uint64_u *)a1 = *(uint64_u *)(((char *)(v4)) + v19 * 208 + v20 * 12 + 20);
                                return;
                            }
                            v22 = v21 + 1;
                            v21 = v22;
                        } while (v16 != v21);
                        v18 = v16;
                        v19 = v18 >> 4;
                        v20 = v18 & 0xf;
                        *(uint64_u *)a1 = *(uint64_u *)(((char *)(v4)) + v19 * 208 + v20 * 12 + 20);
                        return;
                    continue_14375b9ec:
                        v23 = (v14 - 1) & v14;
                        v14 = v23;
                    } while (v14 != 0);
                }
                v24 = movemask8x16(v_select8x16(v11, v_neg8x16(v11), v11) & v_ne8x16(v11, 0));
                if (v24 != 0) break;
                v8 = v9 + 1;
            }
            v25 = *(uint32_u *)&g_14ab4448c;
            if (__builtin_expect(!!(v25 != v3 * 1392 / 100), 0)) {
                v26 = ctz32(v24);
                v27 = (v9 << 4) | v26;
                *(uint8_t *)(((char *)(v10)) + v26) = v2;
                *(uint32_u *)&g_14ab4448c = *(uint32_u *)&g_14ab4448c + 1;
                v4 = *(ptr_u *)&g_14ab44490;
                v28 = *(uint32_u *)&g_14ab44488 << 4;
                if (v27 == v28) {
                    v29 = v27;
                } else {
                    v29 = v27;
                    for (;;) {
                        if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v4)) + (uint64_t)(v29 >> 4) * 208 + (v29 & 0xf)))) break;
                        v30 = v29 + 1;
                        if (v28 == v30) {
                            v29 = v28;
                            break;
                        }
                        v29 = v30;
                    }
                }
                v20 = v29 & 0xf;
                v19 = v29 >> 4;
                v31 = v19 * 208 + (uint64_t)v4 + v20 * 12;
                *(uint32_u *)(v31 + 16) = a2;
                v32 = (void *)(v31 + 20);
                *(uint64_u *)v32 = 0xffffffff00000000;
                sub_141c14eb0();
                *(uint32_u *)v32 = a2;
                *(uint32_u *)(((char *)(v32)) + 4) = *(uint32_u *)&g_14ab4447c - 1;
                break;
            }
            v5 = v25;
            v6 = v3;
        }
        v33 = v5 << 1;
        v34 = mulhi_u64((uint64_t)(v33 < 17 ? 16 : v33) * 100 + 86, 0x2f149902f149903) - 1;
        v35 = (v34 >> 1) | v34;
        v36 = (v35 >> 2) | v35;
        v37 = (v36 >> 4) | v36;
        v38 = (v37 >> 8) | v37;
        v39 = ((v38 >> 16) | v38) + 1;
        v40 = (v39 >> 4) * 208;
        v41 = sub_144d9c140(16, v40);
        *(uint64_u *)&g_14ab44490 = v41;
        *(uint32_u *)&g_14ab44488 = (uint32_t)(v39 >> 4);
        v42 = 0;
        do {
            *(uint64_u *)(v41 + v42) = 0x8080808080808080;
            *(uint64_u *)(((char *)((void *)(v41 + v42))) + 8) = 0x8080808080808080;
            v42 = v42 + 208;
        } while (v40 != v42);
        if (v6 != 0) {
            v43 = (uint64_t)v6 * 208 + (uint64_t)v4;
            v44 = v4;
            do {
                v45 = ((char *)(v44)) + 16;
                v46 = 0;
                do {
                    v47 = ((char *)(v44)) + v46;
                    if (sub_overflow_s8(0, *(uint8_t *)v47)) goto continue_b20;
                    v48 = *(ptr_u *)&g_14ab44490;
                    v49 = ((char *)(v45)) + v46 * 12;
                    v50 = *(uint32_u *)v49;
                    v51 = *(uint32_u *)&g_14ab44488 - 1;
                    v52 = (v50 >> 7) & v51;
                    for (;;) {
                        v53 = ((char *)(v48)) + v52 * 208;
                        v54 = *(uint128_t *)v53;
                        v55 = movemask8x16(v_select8x16(v54, v_neg8x16(v54), v54) & v_ne8x16(v54, 0));
                        if (v55 != 0) break;
                        v52 = ((uint32_t)v52 + 1) & v51;
                    }
                    v56 = ctz32(v55);
                    *(uint8_t *)(((char *)(v53)) + v56) = (uint8_t)v50 & 0x7f;
                    v57 = ((char *)(v53)) + v56 * 12;
                    *(uint32_u *)(((char *)(v57)) + 24) = *(uint32_u *)(((char *)(v49)) + 8);
                    *(uint64_u *)(((char *)(v57)) + 16) = *(uint64_u *)v49;
                    *(uint8_t *)v47 = 128;
                continue_b20:
                    v46 = v46 + 1;
                } while (v46 != 16);
                v44 = ((char *)(v44)) + 208;
            } while ((uint64_t)v44 != v43);
        }
        if (v4 != NULL) {
            sub_144d9c130(((uint64_t)(v4)));
        }
    }
    *(uint64_u *)a1 = *(uint64_u *)(((char *)(v4)) + v19 * 208 + v20 * 12 + 20);
    return;
}

void sub_14375bcb0(uint32_t a1, uint32_t a2)
{
    uint32_t v1, v2, v6, v7, v8, v9, v11, v13, v16, v17;
    bool v3;
    struct s_14375bcb0_32 *v4;
    uint64_t v5, v10, v14, v18;
    void *v12, *v15;
    uint32_t local_24;

    sub_144e70190(&local_24, a1);
    v1 = *(uint32_u *)&g_14ab4446c;
    if (v1 == 0) {
        return;
    }
    v2 = local_24 & 0x3fffff;
    v3 = v2 != 0x3fffff;
    v4 = ((struct s_14375bcb0_32 *)(*(ptr_u *)&g_14ab44470));
    v5 = ((uint64_t)v1 << 3) + ((uint64_t)v1 << 6);
    for (;;) {
        v6 = v4->f0x44_32 & 0x3fffff;
        if ((uint8_t)(v6 == 0x3fffff ? (uint32_t)(v2 == 0x3fffff) : (uint32_t)((v2 == v6) & v3)) == 1) break;
        if (v5 == 72) {
            return;
        }
        v4 = ((struct s_14375bcb0_32 *)(((char *)((void *)v4)) + 72));
        v5 = v5 - 72;
    }
    v7 = v4->f0x24_32;
    v8 = v4->f0x20_32;
    v9 = v7 + 1;
    if (v8 >= v9) {
        v10 = v7;
        v11 = v8;
    } else {
        v12 = (void *)sub_144d9c140(4, (uint64_t)v9 << 2);
        v13 = v4->f0x24_32;
        if (__builtin_expect(!!(v13 != 0), 0)) {
            memcpy(v12, ((void *)(v4->f0x28_64)), (uint64_t)v13 << 2);
        }
        v14 = v4->f0x28_64;
        if (__builtin_expect(!!(v14 != 0), 0)) {
            sub_144d9c130(v14);
        }
        v4->f0x28_64 = (uint64_t)v12;
        v4->f0x20_32 = v9;
        v10 = v4->f0x24_32;
        v11 = v9;
    }
    if ((uint32_t)v10 != v11) {
        v15 = (void *)v4->f0x28_64;
    } else {
        v16 = (v11 > 1 ? v11 >> 1 : 1) + v11;
        v15 = (void *)sub_144d9c140(4, (uint64_t)v16 << 2);
        v17 = v4->f0x24_32;
        if (__builtin_expect(!!(v17 != 0), 0)) {
            memcpy(v15, ((void *)(v4->f0x28_64)), (uint64_t)v17 << 2);
        }
        v18 = v4->f0x28_64;
        if (__builtin_expect(!!(v18 != 0), 0)) {
            sub_144d9c130(v18);
        }
        v4->f0x28_64 = (uint64_t)v15;
        v4->f0x20_32 = v16;
        v10 = v4->f0x24_32;
    }
    v4->f0x24_32 = v10 + 1;
    *(uint32_u *)(((char *)(v15)) + ((uint64_t)(uint32_t)v10 << 2)) = a2;
    return;
}

void sub_14375be30(struct s_14375be30_0 *a1)
{
    uint32_t v1;
    void *v2;
    uint64_t v3;

    v1 = a1->f0x4_32;
    if (v1 != 0) {
        v2 = (void *)a1->f0x8_64;
        v3 = (uint64_t)v1 << 3;
        do {
            sub_144fefc30(v2);
            v2 = ((char *)(v2)) + 8;
            v3 = v3 - 8;
        } while (v3 != 0);
    }
    a1->f0x4_32 = 0;
    a1->f0x24_8 = 0;
    return;
}

void sub_14375be70(struct s_14375be70_0 *a1)
{
    struct s_14375be70_0 *v1;
    uint64_t v2, v4, v6, v9;
    void *v3, *v8;
    int32_t v5;
    uint32_t v7;

    if (a1->f0x14_8 != 1) {
        return;
    }
    v1 = (struct s_14375be70_0 *)a1->f0x0_64;
    ((__regs_t (*)(FD_ANYARGS))sub_144fc2180)(0, (int8_t)a1->f0xf_8 < 0 ? (uint64_t)a1 : (v1 != NULL ? (uint64_t)v1 : (uint64_t)&g_14678d1bb),   &v2);
    v3 = *(ptr_u *)&g_14ab44470;
    v4 = (uint64_t)*(uint32_u *)&g_14ab4446c + 1;
    do {
        v5 = v4 - 2;
        if (v5 < 0) {
            return;
        }
        v4 = v4 - 1;
        v6 = (uint64_t)((uint32_t)v5 & 0x7fffffff) * 72;
    } while (*(uint32_u *)(((char *)(v3)) + v6 + 64) != (uint32_t)v2);
    sub_145eef210(a1, 0);
    ((void (*)(FD_ANYARGS))sub_14375bf50)(v6 + *(uint64_u *)&g_14ab44470, 0);
    v7 = *(uint32_u *)&g_14ab4446c;
    v8 = *(ptr_u *)&g_14ab44470;
    v9 = v7 - 1;
    if (v7 != (uint32_t)v4) {
        sub_14599a2c0(((struct s_140189130_33 *)(((char *)(v8)) + v6)), ((struct s_1409cd730_32 *)(((char *)(v8)) + v9 * 72)));
        v9 = *(uint32_u *)&g_14ab4446c - 1;
        v8 = *(ptr_u *)&g_14ab44470;
    }
    *(uint32_u *)&g_14ab4446c = v9;
    sub_14599a210(((struct s_1409cd730_32 *)(((char *)(v8)) + v9 * 72))); return;
}

void sub_14375bf50(struct s_14375bf50_0 *a1)
{
    uint32_t v1, v5, v9, v10;
    void *v2, *v6, *v11, *v14;
    uint64_t v3, v4, v7, v8, v12, v13;
    uint64_t local_30;

    v1 = a1->f0x4_32;
    if (v1 != 0) {
        v2 = (void *)a1->f0x8_64;
        v3 = (uint64_t)v1 << 2;
        v4 = 0;
        do {
            sub_143758d90(&local_30, *(uint32_u *)(((char *)(v2)) + v4));
            sub_1409b3430(local_30);
            v4 = v4 + 4;
        } while (v3 != v4);
    }
    v5 = a1->f0x24_32;
    if (v5 != 0) {
        v6 = (void *)a1->f0x28_64;
        v7 = (uint64_t)v5 << 2;
        v8 = 0;
        do {
            v9 = *(uint32_u *)(((char *)(v6)) + v8);
            sub_14375c000(v9, v9);
            v8 = v8 + 4;
        } while (v7 != v8);
    }
    a1->f0x24_32 = 0;
    v10 = a1->f0x14_32;
    if (v10 != 0) {
        v11 = (void *)a1->f0x18_64;
        v12 = (uint64_t)v10 << 3;
        v13 = 0;
        do {
            v14 = ((char *)(v11)) + v13;
            sub_14375c000(*(uint32_u *)v14, *(uint32_u *)(((char *)(v14)) + 4));
            v13 = v13 + 8;
        } while (v12 != v13);
    }
    return;
}

void sub_14375c000(uint32_t a1, uint32_t a2)
{
    uint32_t v1, v4, v7, v8;
    uint64_t v2, v5;
    struct s_14375c0f0_0 *v3;
    struct s_14375c000_32 *v6;
    uint32_t local_38;
    uint32_t local_34;
    uint8_t local_30[8];

    sub_143758d90(local_30, a1);
    v1 = *(uint32_u *)&local_30[4];
    if ((uint8_t)sub_1453e9ea0(*(uint32_u *)local_30, v1) == 0) {
        return;
    }
    v2 = (uint64_t)v1 << 3;
    v3 = ((struct s_1400095e0_32 *)(*(ptr_u *)(*(uint64_u *)&g_14ab44480 + v2)));
    if (v3 == NULL) {
        return;
    }
    sub_143758580(&local_34, a2);
    v4 = local_34;
    if ((~v4 & 0xfffffff) == 0) {
        return;
    }
    sub_14375c0f0(v3, v4);
    v5 = *(uint64_u *)&g_14ab44480 + v2;
    v6 = ((struct s_141c14f90_0 *)(*(ptr_u *)v5));
    v7 = v6->f0x4_32;
    if (!(v7 == 1)) {
        if (v7 != 0) {
            return;
        }
        v6->f0x24_8 = 0;
        if (__builtin_expect(!!(v6->f0x20_16 != 0), 0)) {
            return;
        }
    } else {
        sub_143758580(&local_38, a1);
        v8 = local_38;
        if ((~v8 & 0xfffffff) == 0) {
            return;
        }
        if ((uint8_t)sub_14375b2d0(1, ((void *)(v6->f0x8_64)), v8) == 0) {
            return;
        }
        if (v6->f0x20_16 != 0) {
            v6->f0x24_8 = 0;
            return;
        }
    }
    sub_141c14f90(v6);
    *(uint64_u *)v5 = 0;
    return;
}

void sub_14375c0f0(struct s_14375c0f0_0 *a1, uint32_t a2)
{
    uint64_t v1, v5, v6, v9, v11;
    void *v2, *v7, *v10;
    uint32_t v3, v8, v12;
    bool v4;

    v1 = a1->f0x4_32;
    v2 = (void *)a1->f0x8_64;
    v3 = a2 & 0xfffffff;
    v4 = v3 != 0xfffffff;
    v5 = v1 - 1;
    do {
        if ((int32_t)v5 < 0) {
            return;
        }
        v6 = (uint64_t)((uint32_t)v5 & 0x7fffffff) << 3;
        v7 = ((char *)(v2)) + v6;
        v8 = *(uint32_u *)(((char *)(v7)) + 4) & 0xfffffff;
        v5 = v5 - 1;
    } while ((uint8_t)(v8 != 0xfffffff ? (uint32_t)((v3 == v8) & v4) : (uint32_t)(v3 == 0xfffffff)) != 1);
    v9 = v1 << 3;
    v10 = ((char *)(v7)) + 8;
    if ((uint64_t)v10 != (uint64_t)v2 + v9) {
        v11 = v9 - v6 - 8;
        do {
            sub_144fefc00(((char *)(v10)) - 8, v10);
            *(uint32_u *)(((char *)(v10)) - 4) = *(uint32_u *)(((char *)(v10)) + 4);
            v10 = ((char *)(v10)) + 8;
            v11 = v11 - 8;
        } while (v11 != 0);
        v1 = a1->f0x4_32;
        v2 = (void *)a1->f0x8_64;
    }
    v12 = (uint32_t)v1 - 1;
    a1->f0x4_32 = v12;
    sub_144fefc30(((char *)(v2)) + ((uint64_t)v12 << 3)); return;
}

void sub_14375c1e0(struct s_14375c1e0_0 *a1)
{
    uint8_t v1, v2;
    uint64_t v3, v6, v10, v12, v14;
    struct s_14375c1e0_32 *v4;
    uint32_t v5, v7, v8, v9, v11;
    bool v13;

    v1 = a1->f0x2f_8;
    v2 = v1;
    if ((v1 & 4) != 0) {
        a1->f0x10_64 = 0;
    } else {
        v3 = a1->f0x10_64;
        if (v3 != 0) {
            v4 = ((struct class_146628a10 *)(*(ptr_u *)&g_148fdca38));
            v5 = (v3 - v4->f0x0_64) / v4->f0x8_32;
            v6 = v4->f0x20_64;
            v7 = ((*(uint32_u *)(v4->f0x28_64 + ((uint64_t)v5 << 2)) & 0x7f000000) | v5) + 0x1000000;
            v8 = (v7 & 0x7f000000) != 0 ? v7 : (v5 & 0xffffff) | 0x1000000;
            v9 = atomic_add32((uint64_t)&v4->f0x10_32, 0xffffffff);
            v10 = v8 & 0xffffff;
            v11 = v8 & 0x7f000000;
            for (;;) {
                *(uint32_u *)(v4->f0x28_64 + (v10 << 2)) = ((uint32_t)v6 & 0xffffff) | v11;
                v12 = atomic_cas64((uint64_t)&v4->f0x20_64, v6, ((v6 & 0xffffffff00000000) | v10) + 0x100000000);
                v13 = v6 == v12;
                v14 = v13 ? v6 : v12;
                if (v6 != v12) {
                    v6 = v14;
                } else {
                    break;
                }
            }
            if (v4->f0x18_64 != 0) {
                ((uint64_t (*)(FD_ANYARGS))sub_140189080)(v4, v3,   &v14);
            }
            a1->f0x10_64 = 0;
            v2 = a1->f0x2f_8;
        }
    }
    a1->f0x2d_16 = 0;
    a1->f0x2f_8 = v2 & 0xfd;
    return;
}

void sub_14375c2f0(void)
{
    *(uint8_t *)&g_148fdc7f0 = 1;
    return;
}

int8_t sub_14375c300(void)
{
    return atomic_xchg8((uint64_t)&g_148fdc7f1, 1) == 0;
}

void sub_14375c310(void)
{
    *(uint8_t *)&g_148fdc7f1 = 0;
    return;
}

void sub_14375c320(void)
{
    *(uint8_t *)&g_148fdc7f0 = 0;
    *(uint8_t *)&g_148fdc7f2 = 1;
    return;
}

void sub_14375c330(void)
{
    *(uint8_t *)&g_148fdc7f2 = 0;
    return;
}

int8_t sub_14375c340(void)
{
    bool v1;

    v1 = (uint32_t)sub_14100bf00() == 2;
    return v1;
}

int32_t sub_14375c360(void)
{
    uint32_t local_10;
    uint32_t local_c;

    sub_14195fac0(&local_10);
    sub_1403df4b0(&local_c, local_10);
    return sub_1458db9e0(local_c);
}

void *sub_14375c390(void *a1)
{
    void *v1;

    v1 = (void *)strstr(a1, ((void *)("EUR")));
    if (v1 != NULL) {
        return v1;
    }
    v1 = (void *)strstr(a1, ((void *)("CAD")));
    if (v1 != NULL) {
        return v1;
    }
    v1 = (void *)strstr(a1, ((void *)("GBP")));
    if (v1 != NULL) {
        return v1;
    }
    v1 = (void *)strstr(a1, ((void *)("AUD")));
    if (v1 != NULL) {
        return v1;
    }
    v1 = (void *)strstr(a1, ((void *)("RUB")));
    if (v1 != NULL) {
        return v1;
    }
    v1 = (void *)strstr(a1, ((void *)("JPY")));
    if (v1 != NULL) {
        return v1;
    }
    v1 = (void *)strstr(a1, ((void *)("BRL")));
    if (v1 != NULL) {
        return v1;
    }
    v1 = (void *)strstr(a1, ((void *)("IDR")));
    if (v1 != NULL) {
        return v1;
    }
    v1 = (void *)strstr(a1, ((void *)("MYR")));
    if (v1 != NULL) {
        return v1;
    }
    v1 = (void *)strstr(a1, ((void *)("MXN")));
    if (v1 != NULL) {
        return v1;
    }
    v1 = (void *)strstr(a1, ((void *)("NZD")));
    if (v1 != NULL) {
        return v1;
    }
    v1 = (void *)strstr(a1, ((void *)("PHP")));
    if (v1 != NULL) {
        return v1;
    }
    v1 = (void *)strstr(a1, ((void *)("INR")));
    if (v1 != NULL) {
        return v1;
    }
    v1 = (void *)strstr(a1, ((void *)("DKK")));
    if (v1 == NULL) {
        v1 = (void *)strstr(a1, ((void *)("HUF")));
        if (v1 == NULL) {
            v1 = (void *)strstr(a1, ((void *)("SAR")));
            if (v1 == NULL) {
                return strstr(a1, ((void *)("ZAR")));
            }
        }
    }
    return v1;
}

int8_t sub_14375c520(void *a1, void *a2, struct s_14375c520_2 *a3)
{
    uint8_t v1, v3, v6, v8, v10, v12, v14, v16;
    int32_t v2, v5, v7, v9, v11, v13, v15, v17;
    void *v4, *v18, *v19;

    *(uint8_t *)a2 = 0;
    a3->f0x0_16 = 0;
    a3->f0x2_8 = 0;
    v1 = *(uint8_t *)a1;
    if (v1 != 69) {
        v2 = (uint32_t)v1 - 69;
    } else {
        v3 = *(uint8_t *)(((char *)(a1)) + 1);
        if (v3 != 85) {
            v2 = (uint32_t)v3 - 85;
        } else {
            v2 = (uint32_t)*(uint8_t *)(((char *)(a1)) + 2) - 82;
        }
    }
    if (v2 == 0) {
        v4 = (void *)&g_146501400;
    } else {
        if (__builtin_expect(!!(v1 != 67), 0)) {
            v5 = (uint32_t)v1 - 67;
        } else {
            v6 = *(uint8_t *)(((char *)(a1)) + 1);
            if (v6 != 65) {
                v5 = (uint32_t)v6 - 65;
            } else {
                v5 = (uint32_t)*(uint8_t *)(((char *)(a1)) + 2) - 68;
            }
        }
        if (v5 == 0) {
            v4 = (void *)&g_146501410;
        } else {
            if (v1 != 71) {
                v7 = (uint32_t)v1 - 71;
            } else {
                v8 = *(uint8_t *)(((char *)(a1)) + 1);
                if (v8 != 66) {
                    v7 = (uint32_t)v8 - 66;
                } else {
                    v7 = (uint32_t)*(uint8_t *)(((char *)(a1)) + 2) - 80;
                }
            }
            if (v7 == 0) {
                v4 = (void *)&g_146501420;
            } else {
                if (v1 != 65) {
                    v9 = (uint32_t)v1 - 65;
                } else {
                    v10 = *(uint8_t *)(((char *)(a1)) + 1);
                    if (v10 != 85) {
                        v9 = (uint32_t)v10 - 85;
                    } else {
                        v9 = (uint32_t)*(uint8_t *)(((char *)(a1)) + 2) - 68;
                    }
                }
                if (v9 == 0) {
                    v4 = (void *)&g_146501430;
                } else {
                    if (v1 != 82) {
                        v11 = (uint32_t)v1 - 82;
                    } else {
                        v12 = *(uint8_t *)(((char *)(a1)) + 1);
                        if (v12 != 85) {
                            v11 = (uint32_t)v12 - 85;
                        } else {
                            v11 = (uint32_t)*(uint8_t *)(((char *)(a1)) + 2) - 66;
                        }
                    }
                    if (v11 == 0) {
                        v4 = (void *)&g_146501440;
                    } else {
                        if (v1 != 74) {
                            v13 = (uint32_t)v1 - 74;
                        } else {
                            v14 = *(uint8_t *)(((char *)(a1)) + 1);
                            if (v14 != 80) {
                                v13 = (uint32_t)v14 - 80;
                            } else {
                                v13 = (uint32_t)*(uint8_t *)(((char *)(a1)) + 2) - 89;
                            }
                        }
                        if (v13 == 0) {
                            v4 = (void *)&g_146501450;
                        } else {
                            if (__builtin_expect(!!(v1 != 66), 0)) {
                                v15 = (uint32_t)v1 - 66;
                            } else {
                                v16 = *(uint8_t *)(((char *)(a1)) + 1);
                                if (v16 != 82) {
                                    v15 = (uint32_t)v16 - 82;
                                } else {
                                    v15 = (uint32_t)*(uint8_t *)(((char *)(a1)) + 2) - 76;
                                }
                            }
                            if (__builtin_expect(!!(v15 == 0), 1)) {
                                v4 = (void *)&g_146501460;
                            } else {
                                v17 = (uint64_t)v1 - 68;
                                if (__builtin_expect(!!(v17 > 15), 1)) {
                                    if (v1 != 90) {
                                        return 0;
                                    }
                                    if (*(uint8_t *)(((char *)(a1)) + 1) != 65 || *(uint8_t *)(((char *)(a1)) + 2) != 82) {
                                        return 0;
                                    }
                                    v4 = (void *)&g_146501500;
                                } else {
                                    switch ((uint64_t)v17) {
                                    case 0:
                                        if (*(uint8_t *)(((char *)(a1)) + 1) != 75 || *(uint8_t *)(((char *)(a1)) + 2) != 75) {
                                            return 0;
                                        }
                                        v4 = (void *)&g_1465014d0;
                                        break;
                                    case 1: case 2: case 3: case 6: case 7: case 8: case 11: case 13: case 14:
                                        return 0;
                                    case 4:
                                        if (*(uint8_t *)(((char *)(a1)) + 1) != 85 || *(uint8_t *)(((char *)(a1)) + 2) != 70) {
                                            return 0;
                                        }
                                        v4 = (void *)&g_1465014e0;
                                        break;
                                    case 5:
                                        v18 = ((char *)(a1)) + 1;
                                        if (*(uint8_t *)v18 != 68 || *(uint8_t *)(((char *)(a1)) + 2) != 82) {
                                            if (*(uint8_t *)v18 != 78 || *(uint8_t *)(((char *)(a1)) + 2) != 82) {
                                                return 0;
                                            }
                                            v4 = (void *)&g_1465014c0;
                                        } else {
                                            v4 = (void *)&g_146501470;
                                        }
                                        break;
                                    case 9:
                                        v19 = ((char *)(a1)) + 1;
                                        if (*(uint8_t *)v19 != 89 || *(uint8_t *)(((char *)(a1)) + 2) != 82) {
                                            if (*(uint8_t *)v19 != 88 || *(uint8_t *)(((char *)(a1)) + 2) != 78) {
                                                return 0;
                                            }
                                            v4 = (void *)&g_146501490;
                                        } else {
                                            v4 = (void *)&g_146501480;
                                        }
                                        break;
                                    case 10:
                                        if (*(uint8_t *)(((char *)(a1)) + 1) != 90 || *(uint8_t *)(((char *)(a1)) + 2) != 68) {
                                            return 0;
                                        }
                                        v4 = (void *)&g_1465014a0;
                                        break;
                                    case 12:
                                        if (*(uint8_t *)(((char *)(a1)) + 1) != 72 || *(uint8_t *)(((char *)(a1)) + 2) != 80) {
                                            return 0;
                                        }
                                        v4 = (void *)&g_1465014b0;
                                        break;
                                    case 15:
                                        if (*(uint8_t *)(((char *)(a1)) + 1) != 65 || *(uint8_t *)(((char *)(a1)) + 2) != 82) {
                                            return 0;
                                        }
                                        v4 = (void *)&g_1465014f0;
                                        break;
                                    default:
                                        __unreachable();
                                    }
                                }
                            }
                        }
                    }
                }
            }
        }
    }
    *(uint8_t *)a2 = *(uint8_t *)(((char *)(v4)) + 8);
    a3->f0x0_8 = *(uint8_t *)(((char *)(v4)) + 9);
    a3->f0x1_8 = *(uint8_t *)(((char *)(v4)) + 10);
    a3->f0x2_8 = *(uint8_t *)(((char *)(v4)) + 11);
    return 1;
}

uint64_t sub_14375c790(void)
{
    return sub_14375c7a0();
}

uint64_t sub_14375c7a0(void)
{
    uint64_t rcx;
    int32_t v1;

    v1 = (uint32_t)sub_142225660(rcx);
    return *(uint64_u *)(g_146501510 + ((uint64_t)(v1 < 2 ? v1 : 0) << 3));
}

int8_t sub_14375c7d0(uint32_t a1)
{
    return a1 == 1;
}

uint128_t sub_14375c7f0(uint32_t a1, uint128_t a2)
{
    if (a1 != 1) {
        a2 = insert128(a2, as_u32(as_f32((uint32_t)a2) * 3.28084f), 0, 32);
    }
    return a2;
}

void sub_14375c810(void *a1, uint64_t a2, uint128_t a3, uint64_t a4)
{
    int64_t v1;
    uint128_t v2;
    void *v3;
    uint8_t local_58[32];

    if (a1 == NULL) {
        return;
    }
    v1 = sub_145b82be0();
    ((int8_t (*)(FD_ANYARGS))sub_14375c7d0)((uint32_t)v1,   &v2);
    if (__builtin_expect(!!(!(as_f32((uint32_t)v2) > 1.0f)), 0)) {
        sub_140b854d0(a1, a2, a3, (uint32_t)a4); return;
    }
    *(v256_u *)local_58 = v256(0, 0, 0, 0);
    if ((uint8_t)a4 == 0) {
        v3 = *(ptr_u *)&g_148fdc7a8;
    } else {
        v3 = *(ptr_u *)&g_148fdc7b8;
    }
    if (v3 != NULL) {
        VCALL(v3, 5)(v3, local_58, 32, 1);
        if (*(uint8_t *)local_58 != 0) {
            sub_144fcb2d0(a1, a2, ((void *)("%.2f %s")), (double)as_f32((uint32_t)v2), local_58);
        }
    }
    return;
}

uint64_t sub_14375c900(void *a1, uint128_t a2, void *a3, void *a4)
{
    int64_t v1, v2;
    uint128_t v3;
    float v4;
    void *v5, *v6;
    uint8_t local_68[32];

    v1 = sub_145b82be0();
    v2 = (uint32_t)v1 == 1;
    ((int8_t (*)(FD_ANYARGS))sub_14375c7d0)((uint32_t)v1,   &v3);
    v4 = *(float_u *)(g_14615a1e0 + (v2 << 2));
    if (a3 != NULL) {
        *(float_u *)a3 = v4;
    }
    if (__builtin_expect(!!(!(as_f32((uint32_t)v3) > v4)), 0)) {
        return sub_140b854d0(a1, 16, a2, ((uint64_t)a4 & 0xffffffffffffff00) | 1);
    }
    if (a4 != NULL) {
        *(uint8_t *)a4 = 1;
    }
    v5 = *(ptr_u *)&g_148fdc7b8;
    *(v256_u *)local_68 = v256(0, 0, 0, 0);
    if (v5 == NULL) {
        v6 = (void *)g_14615a1e0;
    } else {
        v6 = (void *)VCALL(v5, 5)(v5, local_68, 32, 1);
        if (a1 != NULL && *(uint8_t *)local_68 != 0) {
            v6 = (void *)sub_144fcb2d0(a1, 16, ((void *)("%.2f %s")), (double)as_f32((uint32_t)v3), local_68);
        }
    }
    return (uint64_t)v6;
}

void sub_14375ca10(void *a1, uint128_t a2, uint64_t a3, uint64_t a4)
{
    uint64_t v1;
    uint128_t v2;
    void *v3;
    uint8_t local_38[32];

    v1 = sub_145b82be0();
    v2 = sub_14375caa0((uint32_t)v1, a2);
    if (a1 != NULL) {
        v3 = *(ptr_u *)&g_148fdc798;
        *(v256_u *)local_38 = v256(0, 0, 0, 0);
        if (v3 != NULL) {
            VCALL(v3, 5)(v3, local_38, 32, 1);
        }
        sub_144fcb2d0(a1, 64, ((void *)("%d %s")), f32_to_i32_trunc(as_f32((uint32_t)v2)), local_38);
    }
    return;
}

uint128_t sub_14375caa0(uint32_t a1, uint128_t a2)
{
    if (a1 != 1) {
        a2 = insert128(a2, as_u32(as_f32((uint32_t)a2) * 1.0936133f), 0, 32);
    }
    return a2;
}

uint64_t sub_14375cac0(uint128_t a1, uint128_t a2)
{
    int64_t v1, v4, v6;
    float v2;
    uint128_t v3, v5, v7, v8, v9;

    v1 = sub_145b82be0();
    v2 = *(float_u *)(g_14615a1e0 + ((uint64_t)((uint32_t)v1 == 1) << 2));
    ((int8_t (*)(FD_ANYARGS))sub_14375c7d0)((uint32_t)v1,   &v3);
    v4 = ((int8_t (*)(FD_ANYARGS))sub_14375c7d0)((uint32_t)v1,   &v5);
    if (!(as_f32((uint32_t)v3) > v2) || !(as_f32((uint32_t)v5) > v2)) {
        v6 = (v4 & 0xffffffffffffff00) | 1;
        if (as_f32((uint32_t)v3) > v2 || as_f32((uint32_t)v5) > v2) {
            return v6;
        }
        v7 = sub_14375c7f0((uint32_t)v1, a1);
        v8 = v_shuffle32x4(v7, sub_14375c7f0((uint32_t)v1, a2), 0, 4, 2, 3);
    } else {
        v8 = v_fmul32x4(v_shuffle32x4(v3, v5, 0, 4, 2, 3), u128(0x42c8000042c80000, 0x42c8000042c80000));
    }
    v9 = v_ftosi_rtz32x4(v_fadd32x4(v_select32x4(v_fcmp_olt32x4(v8, 0), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v8));
    return ((uint64_t)(uint32_t)v9 & 0xffffffffffffff00) | (uint8_t)((uint32_t)v9 != (uint32_t)(v9 >> 32));
}

void sub_14375cbd0(void *a1, uint64_t a2, uint64_t a3, uint64_t a4)
{
    uint128_t xmm1;
    uint64_t v1;
    void *v2;
    float v3;
    uint8_t local_48[32];

    v1 = sub_145af8ea0();
    v2 = *(ptr_u *)&g_148fdc7e8;
    *(v256_u *)local_48 = v256(0, 0, 0, 0);
    if (v2 == NULL) {
        return;
    }
    VCALL(v2, 5)(v2, local_48, 32, 1);
    if (*(uint8_t *)local_48 != 0) {
        if ((uint32_t)v1 == 1) {
            v3 = as_f32((uint32_t)xmm1);
        } else {
            v3 = f32_fma(1.8f, as_f32((uint32_t)xmm1), 32.0f);
        }
        sub_144fcb2d0(a1, 64, ((void *)("%.2f %s")), (double)v3, local_48);
    }
    return;
}

void *sub_14375cc70(void)
{
    uint64_t rcx;
    uint32_t v1;

    v1 = (uint32_t)sub_142225680(rcx);
    return *(ptr_u *)(g_146501580 + ((uint64_t)(v1 < 3 ? v1 : 0) << 3));
}

void *sub_14375cca0(void *a1, ...)
{
    uint64_t r8;
    uint64_t r9;
    uint64_t local_10;
    uint8_t shadow_2[16];

    *(uint64_u *)shadow_2 = r8;
    *(uint64_u *)&shadow_2[8] = r9;
    local_10 = (uint64_t)shadow_2;
    sub_144e4cc60(a1, 4, ((void *)("%s%.2u")), shadow_2);
    return a1;
}

void sub_14375cce0(void *a1, uint128_t a2)
{
    uint64_t r9;
    uint64_t v1;

    v1 = sub_145b824e0();
    sub_14375cd10((uint32_t)v1, a1, a2, r9); return;
}

void sub_14375cd10(uint32_t a1, void *a2, uint128_t a3, uint64_t a4)
{
    float v1, v3, v4;
    bool v2, v6, v9;
    uint32_t v5, v7, v8;
    void *v10, *v13;
    uint64_t v11, v14;
    uint8_t v12;
    uint8_t local_c8[32];
    uint8_t local_a8[32];
    uint8_t local_88[32];
    uint8_t local_68[32];

    if (a2 == NULL) {
        return;
    }
    v1 = as_f32((uint32_t)a3) * 0.453592f;
    v2 = a1 == 1;
    if (__builtin_expect(!!(v2), 0)) {
        a3 = insert128(a3, as_u32(v1), 0, 32);
    }
    v3 = f32_round_floor(as_f32((uint32_t)a3));
    v4 = as_f32((uint32_t)a3) - v3;
    v5 = f32_to_i64_trunc(v4 * *(float_u *)(g_146173470 + ((uint64_t)v2 << 2)));
    *(v256_u *)local_a8 = v256(0, 0, 0, 0);
    *(v256_u *)local_88 = v256(0, 0, 0, 0);
    *(v256_u *)local_c8 = v256(0, 0, 0, 0);
    v6 = !(v4 >= 0.01f);
    v7 = v6 ? 0 : v5;
    v8 = f32_to_i64_trunc(v3);
    v9 = v8 == 0;
    if (!v9) {
        v10 = *(ptr_u *)&g_148fdc808;
        if (v10 != NULL) {
            VCALL(v10, 5)(v10, local_c8, 32, 1);
            if (*(uint8_t *)local_c8 != 0) {
                if (__builtin_expect(!!(((a1 != 1) | v6) == 0), 1)) {
                    sub_145373ee0(local_68, ((void *)("%.2f")), (double)v1);
                    v11 = (int32_t)strlen(local_68) + (uint64_t)local_68 - 1;
                    for (;;) {
                        v12 = *(uint8_t *)v11;
                        if (v12 != 48) break;
                        *(uint8_t *)v11 = 0;
                        v11 = v11 - 1;
                    }
                    if (v12 == 46) {
                        *(uint8_t *)v11 = 0;
                    }
                    sub_145373ee0(local_a8, ((void *)("%s%s")), local_68, local_c8);
                } else {
                    sub_145373ee0(local_a8, ((void *)("%u%s")), v8, local_c8);
                }
            }
        }
        if (v2 || v6) goto L_b20;
    }
    v13 = *(ptr_u *)&g_148fdc818;
    if (v13 != NULL) {
        VCALL(v13, 5)(v13, local_c8, 32, 1);
    }
    if (*(uint8_t *)local_c8 != 0) {
        sub_145373ee0(local_88, ((void *)("%u%s")), v7, local_c8);
    }
L_b20:
    if (v2 || v9 || v6) {
        if (v9) {
            v14 = (uint64_t)local_88;
        } else {
            v14 = (uint64_t)local_a8;
        }
        sub_141c12e50(a2, ((void *)(v14)), 64);
    } else {
        sub_144fcb2d0(a2, 64, ((void *)("%s %s")), local_a8, local_88);
    }
    return;
}

void sub_14375cf50(void *a1, uint128_t a2)
{
    uint64_t v1;
    uint32_t local_30;
    uint32_t local_2c;

    sub_14195fac0(&local_30);
    sub_1403df4b0(&local_2c, local_30);
    v1 = sub_145b824e0();
    sub_14375cfb0(local_2c, (uint32_t)v1, a1, a2);
    return;
}

void sub_14375cfb0(uint64_t a1, uint32_t a2, void *a3, float a4)
{
    uint64_t v1;
    float v2, v3;

    if (a3 != NULL) {
        if (a2 != 1) {
            v1 = sub_14375c790();
            v2 = f32_round_floor(a4);
            v3 = a4 - v2;
            sub_144fcb2d0(a3, 64, ((void *)("%u%s%02u")), f32_to_i64_trunc(v2), v1, !(v3 >= 0.01f) ? 0 : (uint32_t)f32_to_i64_trunc(v3 * 16.0f));
        } else {
            sub_144fcb2d0(a3, 64, ((void *)("%.2f")), (double)(a4 * 0.453592f));
        }
    }
    return;
}

void sub_14375d050(void *a1, uint32_t a2)
{
    uint32_t local_20;
    uint32_t local_1c;

    sub_14195fac0(&local_20);
    sub_1403df4b0(&local_1c, local_20);
    sub_14375d090(local_1c, a1, a2);
    return;
}

void sub_14375d090(uint32_t a1, void *a2, uint32_t a3)
{
    struct tm *v1;
    uint32_t v2, v3;
    uint64_t v4, v7, v9, v10, v11, v13;
    void *v5, *v6, *v12, *v15;
    int64_t v8, v14;
    uint32_t local_68;
    uint64_t local_60;
    uint8_t local_58[32];
    uint64_t local_38;
    uint8_t local_30;

    local_38 = a3;
    v1 = (struct tm *)_gmtime64(&local_38);
    v2 = v1->tm_mon;
    v3 = v1->tm_mday;
    local_30 = 0;
    sub_14375d230(&local_30, v2 + 1, 1, 0);
    ((__regs_t (*)(FD_ANYARGS))sub_144fc2180)(0, &local_30,   &v4);
    v5 = (void *)sub_1410fbf80((uint32_t)v4, 1);
    if ((uint8_t)sub_1422256f0(a1)   == 0) {
        if (__builtin_expect(!!((uint8_t)sub_142225720(a1)   == 0), 1)) {
            if ((uint8_t)sub_142225750(a1)   == 0) {
                local_68 = v3;
                v6 = (void *)"%s %02d";
                sub_144fcb2d0(a2, 64, v6, v5);
                return;
            }
            if (v5 == NULL) {
                v7 = (uint64_t)local_58;
                v5 = NULL;
                v8 = 0;
            } else {
                v8 = (uint32_t)strlen(v5);
                v7 = (uint64_t)local_58;
            }
            sub_1401bd1f0(((struct s_140008d40_0 *)(v7)), v5, v8);
            sub_1428d7aa0(((struct s_1428d7aa0_0 *)(local_58)));
            v9 = *(uint64_u *)local_58;
            v10 = (uint64_t)&g_14678d1bb;
            v11 = (uint64_t)local_58;
            v12 = (void *)"%02d. %s.";
        } else {
            if (v5 == NULL) {
                v13 = (uint64_t)local_58;
                v5 = NULL;
                v14 = 0;
            } else {
                v14 = (uint32_t)strlen(v5);
                v13 = (uint64_t)local_58;
            }
            sub_1401bd1f0(((struct s_140008d40_0 *)(v13)), v5, v14);
            sub_1428d7aa0(((struct s_1428d7aa0_0 *)(local_58)));
            v9 = *(uint64_u *)local_58;
            v10 = (uint64_t)&g_14678d1bb;
            v11 = (uint64_t)local_58;
            v12 = (void *)"%02d %s.";
        }
        sub_144fcb2d0(a2, 64, v12, v3, *(int8_t *)(v11 + 15) < 0 ? v11 : (v9 != 0 ? v9 : v10));
        sub_1403c9020(((struct s_140008d40_0 *)(v11)));
        return;
    }
    v15 = *(ptr_u *)&g_148fdc828;
    *(v256_u *)local_58 = v256(0, 0, 0, 0);
    if (v15 != NULL) {
        VCALL(v15, 5)(v15, local_58, 32, 1);
    }
    local_68 = v3;
    local_60 = (uint64_t)local_58;
    v6 = (void *)"%s %02d%s";
    sub_144fcb2d0(a2, 64, v6, v5);
    return;
}

void sub_14375d230(void *a1, uint32_t a2, uint8_t a3, uint8_t a4)
{
    *(uint8_t *)a1 = 0;
    sub_1400b8000(a1, ((void *)("MONTH_%u%s")), a2 < 12 ? a2 : 12, a4 == 0 ? (a3 != 0 ? (uint64_t)&g_146786da8 : (uint64_t)&g_14678d1bb) : (uint64_t)&g_1467876aa);
    return;
}

uint64_t sub_14375d280(struct s_1437580d0_0 *a1, uint32_t a2, uint8_t a3)
{
    void *v1;
    uint64_t v2;
    uint8_t local_38[32];

    v1 = (void *)sub_1437580d0(a1, a2, a3, 0);
    if (v1 == NULL) {
        v2 = 0;
    } else {
        sub_140c3f620(((struct s_140c3f620_0 *)(local_38)));
        if (((uint8_t (*)(FD_ANYARGS))VCALL(v1, 1))(v1, 0, local_38)   == 0) {
            v2 = 0;
        } else {
            v2 = *(uint64_u *)&local_38[24];
        }
    }
    return v2;
}

void sub_14375d2d0(uint64_t a1, uint32_t a2, uint32_t a3)
{
    uint8_t local_1c[4];

    sub_14195fac0(local_1c);
    sub_14375d300(a1, a2, a3); return;
}

void sub_14375d300(uint64_t a1, uint32_t a2, int32_t a3)
{
    uint32_t v1, v3;
    struct s_1411e2830_0 *v2;
    uint64_t v4, v5;
    uint32_t local_cc;
    uint8_t local_c8[16];
    uint8_t local_b8[8];
    uint8_t local_b0[144];

    sub_14375d3b0(&local_cc, a2, a3 > 1);
    v1 = local_cc;
    if (v1 == 0) {
        return;
    }
    *(uint64_u *)local_b8 = 0x100000009;
    sub_1414c0120(((struct s_1414c0120_0 *)(local_b0)), (uint32_t)a3);
    ((struct class_1467165d0 *)((struct class_1467165d0 *)local_c8))->ctor_2(v1, ((uint64_t)(local_b8)));
    sub_14375d440(((void *)(*(uint64_u *)&local_c8[8])), a1, __noarg, __noarg);
    *(ptr_u *)local_c8 = (void *)&g_1467165d0;
    v2 = ((struct class_1465018d0 *)(*(ptr_u *)&local_c8[8]));
    if (v2 != NULL) {
        sub_1411e2830(v2);
    }
    v3 = *(uint32_u *)&local_b8[4];
    if (v3 != 0) {
        v4 = (uint64_t)local_b0;
        v5 = (uint64_t)v3 << 4;
        do {
            sub_1411e2b50(((struct s_140c3f7d0_33 *)(v4)));
            v4 = v4 + 16;
            v5 = v5 - 16;
        } while (v5 != 0);
    }
    return;
}

void sub_14375d3b0(void *a1, uint32_t a2, uint8_t a3)
{
    uint32_t v1, v3, v4;
    bool v2;

    if (a2 > 6) {
        v1 = 0;
    } else {
        switch ((uint64_t)a2) {
        case 0:
            v2 = a3 == 0;
            v3 = 0xf53b6b43;
            v4 = 0x26319797;
            break;
        case 1:
            v2 = a3 == 0;
            v3 = 0x8f01efa3;
            v4 = 0x2cde38b9;
            break;
        case 2:
            v2 = a3 == 0;
            v3 = 0x255dda63;
            v4 = 0x48cf8dcd;
            break;
        case 3:
            v2 = a3 == 0;
            v3 = 0x6e239e70;
            v4 = 0x69628ee;
            break;
        case 4:
            v2 = a3 == 0;
            v3 = 0x5c82088d;
            v4 = 0x143a81ea;
            break;
        case 5:
            v2 = a3 == 0;
            v3 = 0xbb50512f;
            v4 = 0x8edde06a;
            break;
        case 6:
            v2 = a3 == 0;
            v3 = 0x28c0c1cc;
            v4 = 0xf226ac8d;
            break;
        default:
            __unreachable();
        }
        v1 = v2 ? v3 : v4;
    }
    *(uint32_u *)a1 = v1;
    return;
}

void sub_14375d440(void *a1, uint64_t a2, uint64_t a3, uint64_t a4)
{
    if (a1 == NULL) {
        return;
    }
    VCALL(a1, 5)(a1, a2, 64, 1); return;
}

void sub_14375d460(uint64_t a1, uint32_t a2, uint32_t a3)
{
    uint8_t local_1c[4];

    sub_14195fac0(local_1c);
    sub_14375d490(a1, a2, a3); return;
}

void sub_14375d490(uint64_t a1, int32_t a2, uint32_t a3)
{
    uint32_t v1, v3;
    struct s_1411e2830_0 *v2;
    uint64_t v4, v5;
    uint32_t local_cc;
    uint8_t local_c8[16];
    uint8_t local_b8[8];
    uint8_t local_b0[144];

    if (a2 > 9) {
        return;
    }
    sub_14375d540(&local_cc, (uint32_t)a2);
    v1 = local_cc;
    if (v1 == 0) {
        return;
    }
    *(uint64_u *)local_b8 = 0x100000009;
    sub_1414c0120(((struct s_1414c0120_0 *)(local_b0)), a3);
    ((struct class_1467165d0 *)((struct class_1467165d0 *)local_c8))->ctor_2(v1, ((uint64_t)(local_b8)));
    sub_14375d440(((void *)(*(uint64_u *)&local_c8[8])), a1, __noarg, __noarg);
    *(ptr_u *)local_c8 = (void *)&g_1467165d0;
    v2 = ((struct class_1465018d0 *)(*(ptr_u *)&local_c8[8]));
    if (v2 != NULL) {
        sub_1411e2830(v2);
    }
    v3 = *(uint32_u *)&local_b8[4];
    if (v3 != 0) {
        v4 = (uint64_t)local_b0;
        v5 = (uint64_t)v3 << 4;
        do {
            sub_1411e2b50(((struct s_140c3f7d0_33 *)(v4)));
            v4 = v4 + 16;
            v5 = v5 - 16;
        } while (v5 != 0);
    }
    return;
}

void sub_14375d540(void *a1, uint32_t a2)
{
    uint32_t v1;

    if (a2 > 9) {
        v1 = 0;
    } else {
        v1 = *(uint32_u *)(g_146501d8c + ((uint64_t)a2 << 2));
    }
    *(uint32_u *)a1 = v1;
    return;
}

void sub_14375d560(uint32_t a1)
{
    uint32_t v1;

    v1 = *(uint32_u *)&g_14ab444f8;
    *(uint32_u *)&g_148fdc7f4 = a1;
    *(uint32_u *)&g_14ab444f8 = (v1 & 0xffffffbf) | ((uint32_t)(a1 == 2) << 6);
    sub_145b827e0(); return;
}

void sub_14375d590(uint32_t a1)
{
    uint32_t v1;

    *(uint32_u *)&g_148fdc7f8 = a1;
    v1 = (*(uint32_u *)&g_14ab444f8 & 0xffffff7f) | ((uint32_t)(a1 == 2) << 7);
    *(uint32_u *)&g_14ab444f8 = v1;
    ((void (*)(FD_ANYARGS))sub_145b824f0)((uint8_t)v1); return;
}

void sub_14375d5c0(uint32_t a1)
{
    uint32_t v1;
    uint64_t v2;

    *(uint32_u *)&g_148fdc7fc = a1;
    v1 = *(uint32_u *)&g_14ab444f8;
    *(uint32_u *)&g_14ab444f8 = (v1 & 0xfffffeff) | ((uint32_t)(a1 == 2) << 8);
    v2 = ((int8_t (*)(FD_ANYARGS))sub_145b824c0)((uint8_t)v1);
    sub_145b825d0((uint32_t)v2); return;
}

int32_t sub_14375d600(uint32_t a1)
{
    uint32_t v1;

    *(uint32_u *)&g_146ba7ff0 = a1;
    v1 = (uint32_t)(a1 == 2) << 9;
    *(uint32_u *)&g_14ab444f8 = (*(uint32_u *)&g_14ab444f8 & 0xfffffdff) | v1;
    return v1;
}

int8_t sub_14375d630(void *a1, struct s_14375d630_1 *a2)
{
    struct s_14375d630_32 *v1;
    uint64_t v2;
    uint32_t v3;
    uint8_t v4;

    if ((uint8_t)sub_14375d6b0() == 0) {
        return 0;
    }
    v1 = (struct s_14375d630_32 *)a2->f0x8_64;
    if (v1->f0x1c_8 != 14) {
        return 0;
    }
    v2 = sub_144083f10(((struct s_140185da0_0 *)(v1)));
    if (v2 == (uint64_t)&g_146c729a0) {
        v3 = 2;
    } else if (v2 == (uint64_t)&g_146c57598) {
        v3 = 1;
    } else {
        v4 = v2 != (uint64_t)&g_146df58d0;
        if (((v2 != (uint64_t)&g_146c575b8) & v4) != 0) {
            return 0;
        }
        v2 = (v2 & 0xffffffffffffff00) | v4;
        v3 = 2;
    }
    *(uint32_u *)a1 = v3;
    return 1;
}

int8_t sub_14375d6b0(void)
{
    uint64_t v1;
    uint32_t local_14;

    v1 = sub_1413afc00();
    sub_14195fac0(&local_14);
    return (local_14 == 0x8cc421eb) & (uint8_t)v1;
}

int8_t sub_14375d6e0(void *a1, struct s_14375d6e0_1 *a2, void *a3)
{
    struct s_14375d6e0_32 *v1;
    uint64_t v2;
    uint32_t v3;
    uint8_t v4;

    if ((uint8_t)sub_14375d6b0() == 0) {
        return 0;
    }
    v1 = (struct s_14375d6e0_32 *)a2->f0x8_64;
    if (v1->f0x1c_8 != 14) {
        return 0;
    }
    v2 = sub_144083f10(((struct s_140185da0_0 *)(v1)));
    if (v2 == (uint64_t)&g_146c729a0) {
        v3 = 2;
    } else if (v2 == (uint64_t)&g_146c57598) {
        v3 = 1;
    } else {
        v4 = v2 != (uint64_t)&g_146df58d0;
        if (((v2 != (uint64_t)&g_146c575b8) & v4) != 0) {
            return 0;
        }
        v3 = 2;
        v2 = (v2 & 0xffffffffffffff00) | v4;
    }
    *(uint8_t *)a3 = *(uint32_u *)a1 == v3;
    return 1;
}

void sub_14375d760(void *a1, void *a2)
{
    int32_t v1, v2;
    uint64_t v3;
    uint32_t local_3c;
    uint64_t local_38;

    *(uint8_t *)a2 = 0;
    if (a1 == NULL) {
        return;
    }
    while (*(uint8_t *)a1 != 0) {
        a1 = (void *)sub_145ea8950(a1, &local_3c);
        v1 = local_3c;
        if ((uint8_t)sub_14221fc20(v1) == 0) {
            v2 = (uint32_t)sub_14100beb0(a2);
            if (v2 == 42) continue;
            v3 = ((uint64_t)(sub_145ea7d90(((struct s_14004d9c0_0 *)(((char *)(a2)) + v2)), v1, 41 - (uint64_t)v2)));
            if (__builtin_expect(!!(v3 != 0), 0)) {
                *(uint8_t *)v3 = 0;
            }
        } else {
            local_38 = (uint64_t)&g_146778140;
            sub_145352540(a2, &local_38, 42);
        }
    }
    return;
}

uint64_t sub_14375d800(void)
{
    uint64_t v1, v4, v7, v10, v13;
    struct s_1411e2830_0 *v2;
    struct s_1411e2830_0 *v3;
    struct s_1411e2830_0 *v5;
    struct s_1411e2830_0 *v6;
    struct s_1411e2830_0 *v8;
    struct s_1411e2830_0 *v9;
    struct s_1411e2830_0 *v11;
    struct s_1411e2830_0 *v12;
    struct s_1411e2830_0 *v14;
    struct s_1411e2830_0 *v15;
    uint8_t local_18[16];

    ((struct class_1467165d0 *)((struct class_1467165d0 *)local_18))->ctor();
    v1 = *(uint64_u *)&local_18[8];
    v2 = ((struct class_1465018d0 *)(*(ptr_u *)&g_148fdc808));
    *(uint64_u *)&local_18[8] = 0;
    *(uint64_u *)&g_148fdc808 = v1;
    if (v2 != NULL) {
        sub_1411e2830(v2);
        v3 = ((struct class_1465018d0 *)(*(ptr_u *)&local_18[8]));
        *(ptr_u *)local_18 = (void *)&g_1467165d0;
        if (v3 != NULL) {
            sub_1411e2830(v3);
        }
    }
    ((struct class_1467165d0 *)((struct class_1467165d0 *)local_18))->ctor();
    v4 = *(uint64_u *)&local_18[8];
    v5 = ((struct class_1465018d0 *)(*(ptr_u *)&g_148fdc818));
    *(uint64_u *)&local_18[8] = 0;
    *(uint64_u *)&g_148fdc818 = v4;
    if (v5 != NULL) {
        sub_1411e2830(v5);
        v6 = ((struct class_1465018d0 *)(*(ptr_u *)&local_18[8]));
        *(ptr_u *)local_18 = (void *)&g_1467165d0;
        if (v6 != NULL) {
            sub_1411e2830(v6);
        }
    }
    ((struct class_1467165d0 *)((struct class_1467165d0 *)local_18))->ctor();
    v7 = *(uint64_u *)&local_18[8];
    v8 = ((struct class_1465018d0 *)(*(ptr_u *)&g_148fdc828));
    *(uint64_u *)&local_18[8] = 0;
    *(uint64_u *)&g_148fdc828 = v7;
    if (v8 != NULL) {
        sub_1411e2830(v8);
        v9 = ((struct class_1465018d0 *)(*(ptr_u *)&local_18[8]));
        *(ptr_u *)local_18 = (void *)&g_1467165d0;
        if (v9 != NULL) {
            sub_1411e2830(v9);
        }
    }
    ((struct class_1467165d0 *)((struct class_1467165d0 *)local_18))->ctor();
    v10 = *(uint64_u *)&local_18[8];
    v11 = ((struct class_1465018d0 *)(*(ptr_u *)&g_148fdc838));
    *(uint64_u *)&local_18[8] = 0;
    *(uint64_u *)&g_148fdc838 = v10;
    if (v11 != NULL) {
        sub_1411e2830(v11);
        v12 = ((struct class_1465018d0 *)(*(ptr_u *)&local_18[8]));
        *(ptr_u *)local_18 = (void *)&g_1467165d0;
        if (v12 != NULL) {
            sub_1411e2830(v12);
        }
    }
    ((struct class_1467165d0 *)((struct class_1467165d0 *)local_18))->ctor();
    v13 = *(uint64_u *)&local_18[8];
    v14 = ((struct class_1465018d0 *)(*(ptr_u *)&g_148fdc848));
    *(uint64_u *)&local_18[8] = 0;
    *(uint64_u *)&g_148fdc848 = v13;
    if (v14 != NULL) {
        sub_1411e2830(v14);
        v15 = ((struct class_1465018d0 *)(*(ptr_u *)&local_18[8]));
        *(ptr_u *)local_18 = (void *)&g_1467165d0;
        if (v15 == NULL) {
            v13 = (uint64_t)&g_1467165d0;
        } else {
            v13 = sub_1411e2830(v15);
        }
    }
    return v13;
}

void sub_14375d990(uint64_t a1, void *a2, uint64_t a3)
{
    struct tm *v1;
    uint32_t v2, v3, v4, v8, v9, v11;
    uint64_t v5, v6, v7, v12, v13;
    struct s_1411e2830_0 *v10;
    uint8_t local_138[40];
    uint8_t local_110[16];
    uint64_t local_100;
    uint64_t local_f8;
    uint8_t local_f0;
    uint8_t local_e0;
    uint8_t local_d0[8];
    uint8_t local_c8[144];

    local_f8 = a3;
    v1 = (struct tm *)_gmtime64(&local_f8);
    v2 = v1->tm_year + 1900;
    v3 = v1->tm_mday;
    v4 = v1->tm_mon;
    local_e0 = 0;
    v5 = ((uint64_t (*)(FD_ANYARGS))sub_14375db30)((uint32_t)a1);
    sub_14375d230(&local_e0, v4 + 1, 0, (uint8_t)v5);
    local_f0 = 0;
    sub_14375db40(&local_f0, v3);
    *(uint32_u *)local_d0 = 9;
    ((__regs_t (*)(FD_ANYARGS))sub_144fc2180)(0, &local_f0,   &v6);
    sub_1414c0170(((struct s_140c3f7d0_33 *)(local_110)), (uint32_t)v6);
    *(uint32_u *)&local_d0[4] = 1;
    sub_1415046f0(((struct s_140c3f7d0_33 *)(local_c8)), ((struct s_1414c0120_0 *)(local_110)));
    sub_1411e2b50(((struct s_140c3f7d0_33 *)(local_110)));
    ((__regs_t (*)(FD_ANYARGS))sub_144fc2180)(0, &local_e0,   &v7);
    sub_1414c0170(((struct s_140c3f7d0_33 *)(local_110)), (uint32_t)v7);
    v8 = *(uint32_u *)&local_d0[4];
    *(uint32_u *)&local_d0[4] = v8 + 1;
    sub_1415046f0(((struct s_140c3f7d0_33 *)(local_138 + ((uint64_t)v8 << 4) + 112)), ((struct s_1414c0120_0 *)(local_110)));
    sub_1411e2b50(((struct s_140c3f7d0_33 *)(local_110)));
    sub_1414c0120(((struct s_1414c0120_0 *)(local_110)), v2);
    v9 = *(uint32_u *)&local_d0[4];
    *(uint32_u *)&local_d0[4] = v9 + 1;
    sub_1415046f0(((struct s_140c3f7d0_33 *)(local_138 + ((uint64_t)v9 << 4) + 112)), ((struct s_1414c0120_0 *)(local_110)));
    sub_1411e2b50(((struct s_140c3f7d0_33 *)(local_110)));
    ((struct class_1467165d0 *)((struct class_1467165d0 *)local_110))->ctor_2(0x10277605, ((uint64_t)(local_d0)));
    local_100 = sub_14100b8b0(((void *)(*(uint64_u *)&local_110[8])), ((void *)(__noarg)));
    sub_144dac8f0(a2, &local_100, 128);
    *(ptr_u *)local_110 = (void *)&g_1467165d0;
    v10 = ((struct class_1465018d0 *)(*(ptr_u *)&local_110[8]));
    if (v10 != NULL) {
        sub_1411e2830(v10);
    }
    v11 = *(uint32_u *)&local_d0[4];
    if (v11 != 0) {
        v12 = (uint64_t)local_c8;
        v13 = (uint64_t)v11 << 4;
        do {
            sub_1411e2b50(((struct s_140c3f7d0_33 *)(v12)));
            v12 = v12 + 16;
            v13 = v13 - 16;
        } while (v13 != 0);
    }
    return;
}

uint64_t sub_14375db30(void)
{
    uint64_t rcx;

    return sub_142225780(rcx);
}

void sub_14375db40(void *a1, uint32_t a2)
{
    *(uint8_t *)a1 = 0;
    sub_1400b8000(a1, ((void *)("DAY_OF_MONTH_%u")), a2 != 0 ? (a2 < 31 ? a2 : 31) : 1);
    return;
}

uint64_t sub_14375db70(void)
{
    uint64_t rcx;

    return sub_1422257b0(rcx);
}

uint64_t sub_14375db80(void)
{
    uint64_t rcx;

    return sub_1422257e0(rcx);
}

uint64_t sub_14375db90(uint32_t a1)
{
    return *(uint64_u *)(g_146501540 + ((uint64_t)(a1 < 4 ? a1 : 0) << 3));
}

uint64_t sub_14375dbb0(void)
{
    uint64_t v1;

    v1 = sub_14375db80();
    return sub_14375db90((uint32_t)v1);
}

struct s_14375dbd0_0 *sub_14375dbd0(struct s_14375dbd0_0 *a1, uint64_t a2, int32_t a3)
{
    uint16_t v1;
    void *v2, *v5;
    int32_t v3;
    uint32_t v4;
    uint64_t local_40;

    local_40 = a2;
    if (a2 == 0) {
        if (a1->f0xa_16 != 0) {
            a1->f0x8_16 = 1;
            *(uint8_t *)a1->f0x0_64 = 0;
        }
    } else {
        if (a3 < 1) {
            return a1;
        }
        v1 = a1->f0x8_16;
        v2 = (void *)a1->f0x0_64;
        v3 = v1 == 0 ? (uint32_t)v1 : (uint32_t)((uint64_t)v1 - 1);
        v4 = v3 + a3;
        if (v4 <= a1->f0xa_16) {
            v5 = v2;
        } else {
            v5 = (void *)sub_144d9c140(1, v4);
            memcpy(v5, v2, v1);
            if (v2 != NULL) {
                sub_144d9c130(((uint64_t)(v2)));
            }
            a1->f0xa_16 = v4;
            a1->f0x0_64 = (uint64_t)v5;
        }
        a1->f0x8_16 = v4;
        if ((uint16_t)v4 == 0) {
            *(uint8_t *)v5 = 0;
            v5 = (void *)a1->f0x0_64;
        }
        sub_144dac8f0(((char *)(v5)) + v3, &local_40, (uint32_t)a3);
    }
    return a1;
}

void sub_14375dca0(void *a1)
{
    uint8_t local_18[8];

    sub_1418af1f0(local_18, ((void *)(&g_14678d1bb)), 1);
    sub_1428bd160(a1, local_18, 64);
    return;
}

void sub_14375dce0(void *a1, uint32_t a2)
{
    uint64_t local_8;

    local_8 = 0;
    sub_1417593e0(a1, 0, a2, 0, ((uint64_t)(&local_8)), 0);
    return;
}

struct class_1467165d0 *class_1467165d0::ctor_5(uint64_t a2, uint64_t a3, uint64_t a4)
{
    this->vt = ((struct class_1467165d0_vtbl *)((void *)&g_1467165d0));
    this->f0x8_64 = 0;
    sub_143756d50(this, a2, a3, 0, 0, 0, a4);
    return this;
}

void sub_14375dd50(void *a1, void *a2, uint64_t a3)
{
    if (a1 == NULL) {
        return;
    }
    VCALL(a1, 4)(a1, a2, 1); return;
}

void sub_14375dd70(void)
{
    struct s_14591efb0_0 *v1;

    sub_140004b40(((struct s_140004b40_0 *)(&g_148fdca58)));
    v1 = ((struct class_146628a10 *)(*(ptr_u *)&g_148fdca50));
    if (__builtin_expect(!!(v1 != NULL), 0)) {
        sub_14591efb0(v1);
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v1, 56);
    }
    *(uint64_u *)&g_148fdca50 = 0;
    sub_144d9dab0(((struct s_140004b40_0 *)(&g_148fdca58))); return;
}

void sub_14375ddc0(void)
{
    struct s_14591efb0_0 *v1;
    struct s_14591efb0_0 *v2;
    struct s_14591efb0_0 *v3;

    sub_140004b40(((struct s_140004b40_0 *)(&g_148fdca58)));
    v1 = ((struct class_146628a10 *)(*(ptr_u *)&g_148fdca38));
    if (__builtin_expect(!!(v1 != NULL), 0)) {
        sub_14591efb0(v1);
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v1, 56);
    }
    v2 = ((struct class_146628a10 *)(*(ptr_u *)&g_148fdca40));
    *(uint64_u *)&g_148fdca38 = 0;
    if (__builtin_expect(!!(v2 != NULL), 0)) {
        sub_14591efb0(v2);
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v2, 56);
    }
    v3 = ((struct class_146628a10 *)(*(ptr_u *)&g_148fdca48));
    *(uint64_u *)&g_148fdca40 = 0;
    if (__builtin_expect(!!(v3 != NULL), 0)) {
        sub_14591efb0(v3);
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v3, 56);
    }
    *(uint64_u *)&g_148fdca48 = 0;
    sub_144d9dab0(((struct s_140004b40_0 *)(&g_148fdca58))); return;
}

void sub_14375de70(void)
{
    sub_140004b40(((struct s_140004b40_0 *)(&g_148fdca58)));
    sub_14375aec0();
    sub_14375de90(); return;
}

void sub_14375de90(void)
{
    sub_140004b40(((struct s_140004b40_0 *)(&g_14ab444b8)));
    sub_14375b020(); return;
}

void sub_14375deb0(void)
{
    uint32_t local_10;
    uint32_t local_c;

    sub_14195fac0(&local_10);
    sub_1403df4b0(&local_c, local_10);
    sub_14375def0(local_c);
    sub_144d9dab0(((struct s_140004b40_0 *)(&g_148fdca58)));
    return;
}

void sub_14375def0(uint32_t a1)
{
    *(uint32_u *)&g_14ab444e0 = a1;
    sub_14375b090();
    sub_144d9dab0(((struct s_140004b40_0 *)(&g_14ab444b8))); return;
}

void *sub_14375df10(void *a1, void *a2)
{
    uint64_t v1;

    if (__builtin_expect(!!(a2 == NULL), 0)) {
        v1 = 0;
    } else {
        v1 = (uint32_t)strlen(a2) != 0 ? (uint64_t)a2 : 0;
    }
    *(uint64_u *)a1 = v1;
    return a1;
}

void class_1467165d0::sub_14375df50(uint128_t a2)
{
    sub_143759160(((struct s_1414c0120_0 *)(this)), insert128(a2, as_u32((float)as_f64((uint64_t)a2)), 0, 32)); return;
}

struct s_14375df60_0 *sub_14375df60(struct s_14375df60_0 *a1, void *a2)
{
    a1->f0x0_64 = 0;
    a1->f0x8_8 = 4;
    sub_14375df90(a1, a2);
    return a1;
}

void sub_14375df90(struct s_141816e20_0 *a1, void *a2)
{
    struct s_1411e2830_0 *v1;
    uint8_t local_28[16];

    ((struct class_1467165d0 *)((struct class_1467165d0 *)local_28))->ctor();
    sub_143756d50(((struct class_1467165d0 *)(local_28)), 0xffffffff00000000, 0, a2, 0, 0, 0);
    sub_141816e20(a1, ((struct s_140c3fa10_1 *)(local_28)));
    *(ptr_u *)local_28 = (void *)&g_1467165d0;
    v1 = ((struct class_1465018d0 *)(*(ptr_u *)&local_28[8]));
    if (v1 != NULL) {
        sub_1411e2830(v1);
    }
    return;
}

struct s_14375e010_0 *sub_14375e010(struct s_14375e010_0 *a1, void *a2, uint32_t a3)
{
    uint64_t v1;

    a1->f0x0_64 = sub_144fb5bf0(0, 0xffffffff);
    a1->f0x8_32 = 0;
    ((__regs_t (*)(FD_ANYARGS))sub_144fc2180)(0, a2,   &v1);
    a1->f0x8_32 = v1;
    sub_140c1b970(a1, ((void *)((uint8_t)a3 != 0 ? (uint64_t)a2 : 0)));
    return a1;
}

int32_t sub_14375e070(void *a1)
{
    uint32_t v1;
    uint8_t v2, v6;
    uint64_t v3, v5;
    void *v4;

    if (a1 == NULL) {
        v1 = 0;
    } else {
        v2 = *(uint8_t *)a1;
        v3 = ((uint64_t)a1 & 0xffffffffffffff00) | v2;
        if (v2 == 0) {
            v1 = 0;
        } else {
            v4 = ((char *)(a1)) + 1;
            v1 = 0;
            do {
                v5 = sub_14221f7c0(v3);
                v6 = *(uint8_t *)v4;
                v1 = v1 + (uint8_t)v5;
                v3 = (__clobbered_rcx & 0xffffffffffffff00) | v6;
                v4 = ((char *)(v4)) + 1;
            } while (v6 != 0);
        }
    }
    return v1;
}

void sub_14375e0b0(uint32_t a1)
{
    uint64_t v1, v2, v4, v5;
    uint8_t v3;
    uint8_t local_68[62];
    uint8_t local_2a[34];

    sub_140004b40(((struct s_140004b40_0 *)(&g_14ab444b8)));
    if (*(uint64_u *)&g_148fdcd78 == 0) {
        sub_145d8cc40();
    }
    *(uint32_u *)&g_14ab444e0 = a1;
    v1 = sub_1453e9e90(*(uint32_u *)&g_14ab444d8, *(uint32_u *)&g_14ab444dc);
    if ((uint8_t)v1 == 0) {
        ((int8_t (*)(FD_ANYARGS))sub_1409b30d0)(&g_14ab444d8, 0xfffffffea5b67fd4, 0,   &v1);
    }
    *(uint64_u *)&local_68[45] = 0x717b796779763162;
    *(uint64_u *)&local_68[53] = 0x10827c7c757f7f7d;
    *(uint64_u *)&local_68[32] = 0x686c685e6b576164;
    *(uint64_u *)&local_68[40] = 0x7631627460622c36;
    *(uint8_t *)&local_68[61] = 1;
    v2 = 0;
    v3 = 12;
    do {
        v4 = (uint64_t)local_68 + v2;
        *(uint8_t *)(v4 + 62) = *(uint8_t *)(v4 + 32) + v3;
        v2 = v2 + 1;
        v3 = v3 - 1;
    } while (v2 != 29);
    sub_145a429a0(local_2a);
    if (*(uint8_t *)&local_68[61] == 1) {
        v5 = 0xffffffffffffffe3;
        do {
            *(uint8_t *)(local_68 + v5 + 91) = 0;
            v5 = v5 + 1;
        } while (v5 != 0);
    }
    sub_144d9dab0(((struct s_140004b40_0 *)(&g_14ab444b8)));
    return;
}

uint64_t sub_14375e180(void)
{
    struct s_140d95680_0 *v1;
    uint32_t v2, v5;
    uint64_t v3, v7;
    struct s_14591efb0_0 *v4;
    struct s_14599a210_0 *v6;

    sub_140004b40(((struct s_140004b40_0 *)(&g_14ab444b8)));
    v1 = ((struct s_140d95680_0 *)(*(ptr_u *)&g_14ab444b0));
    v2 = *(uint32_u *)&g_14ab444ac;
    if (v2 != 0) {
        v3 = ((uint64_t)v2 << 4) + ((uint64_t)v2 << 5);
        do {
            sub_140d95680(v1);
            v1 = ((struct s_140d95680_0 *)(((char *)((void *)v1)) + 48));
            v3 = v3 - 48;
        } while (v3 != 0);
        v1 = ((struct s_140d95680_0 *)(*(ptr_u *)&g_14ab444b0));
    }
    *(uint32_u *)&g_14ab444ac = 0;
    if (v1 != NULL) {
        sub_144d9c130(((uint64_t)(v1)));
    }
    *(uint64_u *)&g_14ab444b0 = 0;
    *(uint32_u *)&g_14ab444a8 = 0;
    sub_14375b020();
    v4 = ((struct class_146628a10 *)(*(ptr_u *)&g_148fdcd78));
    if (__builtin_expect(!!(v4 != NULL), 0)) {
        sub_14591efb0(v4);
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v4, 56);
    }
    v5 = *(uint32_u *)&g_14ab4446c;
    *(uint64_u *)&g_148fdcd78 = 0;
    if (v5 != 0) {
        v6 = ((struct s_1409cd730_32 *)(*(ptr_u *)&g_14ab44470));
        v7 = ((uint64_t)v5 << 3) + ((uint64_t)v5 << 6);
        do {
            sub_14599a210(v6);
            v6 = ((struct s_1409cd730_32 *)(((char *)((void *)v6)) + 72));
            v7 = v7 - 72;
        } while (v7 != 0);
    }
    *(uint32_u *)&g_14ab4446c = 0;
    sub_142217500();
    return ((uint64_t)(sub_144d9dab0(((struct s_140004b40_0 *)(&g_14ab444b8)))));
}

int32_t sub_14375e280(void *a1)
{
    uint32_t v1, v3;
    uint64_t v2, v6;
    void *v4, *v5;

    sub_140004b40(((struct s_140004b40_0 *)(&g_14ab444b8)));
    v1 = *(uint32_u *)&g_14ab4445c;
    if (v1 != *(uint32_u *)&g_14ab44458) {
        v2 = v1;
    } else {
        v3 = v1 >> 1;
        ((void (*)(FD_ANYARGS))sub_142055090)((v1 > 1 ? v3 : 1) + v1, (uint8_t)v3);
        v2 = *(uint32_u *)&g_14ab4445c;
    }
    v4 = *(ptr_u *)&g_14ab44460;
    *(uint32_u *)&g_14ab4445c = v2 + 1;
    v5 = ((char *)(v4)) + (uint64_t)(uint32_t)v2 * 24;
    if (v4 != NULL) {
        sub_14375e310(((struct s_140008d40_0 *)(v5)), a1);
    }
    v6 = sub_14375b220(((struct s_14375b220_0 *)(v5)));
    sub_144d9dab0(((struct s_140004b40_0 *)(&g_14ab444b8)));
    return v6;
}

struct s_14375e310_0 *sub_14375e310(struct s_14375e310_0 *a1, void *a2)
{
    void *v1, *v3, *v4;
    uint64_t v2;
    uint32_t local_12c;
    uint8_t local_128[256];

    if (a2 == NULL) {
        sub_1401bd1f0(a1, 0, 0);
        a1->f0x14_8 = 0;
        a1->f0x10_32 = 0;
        sub_140643cd0();
        a2 = NULL;
        v1 = ((char *)((void *)a1)) + 16;
    } else {
        v2 = strlen(a2);
        sub_1401bd1f0(a1, a2, (uint32_t)v2);
        a1->f0x10_32 = 0;
        a1->f0x14_8 = 0;
        sub_140643cd0();
        v1 = ((char *)((void *)a1)) + 16;
    }
    v3 = (void *)sub_1454524e0(a2);
    if (v3 != NULL) {
        v4 = (void *)strchr(v3, 95);
        if (v4 != NULL) {
            *(v256_u *)&local_128[224] = v256(0, 0, 0, 0);
            *(v256_u *)&local_128[192] = v256(0, 0, 0, 0);
            *(v256_u *)&local_128[160] = v256(0, 0, 0, 0);
            *(v256_u *)&local_128[128] = v256(0, 0, 0, 0);
            *(v256_u *)&local_128[96] = v256(0, 0, 0, 0);
            *(v256_u *)&local_128[64] = v256(0, 0, 0, 0);
            *(v256_u *)&local_128[32] = v256(0, 0, 0, 0);
            *(v256_u *)local_128 = v256(0, 0, 0, 0);
            strncpy_s(local_128, 256, v3, (uint32_t)(uint64_t)v4 - (uint32_t)(uint64_t)v3);
            sub_141b14050(&local_12c, ((uint64_t)(local_128)));
            *(uint32_u *)v1 = local_12c;
        }
    }
    return a1;
}

uint64_t sub_14375e420(void *a1)
{
    void *v1, *v5, *v7;
    uint64_t v2, v3, v4, v6, v9;
    struct s_14375e420_32 *v8, *v10;
    uint32_t v11;

    sub_140004b40(((struct s_140004b40_0 *)(&g_14ab444b8)));
    v2 = (uint64_t)*(uint32_u *)&g_14ab4445c - 1;
    v1 = *(ptr_u *)&g_14ab44460;
    for (;;) {
        if ((int32_t)v2 < 0) break;
        v3 = (uint32_t)v2 & 0x7fffffff;
        v4 = v3 * 24;
        v5 = ((char *)(v1)) + v4;
        if ((uint8_t)sub_140595170(((struct s_140595170_0 *)(v5)), a1) != 0) {
            sub_14375be70(((struct s_14375b220_0 *)(v5)));
            v6 = *(uint32_u *)&g_14ab4445c;
            v7 = *(ptr_u *)&g_14ab44460;
            v8 = ((struct s_140008d40_0 *)(((char *)(v7)) + v4));
            if (__builtin_expect(!!((uint64_t)v8 + 24 != (uint64_t)v7 + v6 * 24), 1)) {
                v9 = (v6 << 3) + (v6 << 4) - ((v3 << 3) + (v3 << 4)) - 24;
                do {
                    v10 = ((struct s_140008d40_0 *)(((char *)((void *)v8)) + 24));
                    sub_1403c9020(v8);
                    *(uint128_u *)v8 = *(uint128_u *)v10;
                    *(uint128_u *)v10 = 0;
                    v8->f0x10_32 = v8->f0x28_32;
                    v8->f0x14_8 = v8->f0x2c_8;
                    v8 = v10;
                    v9 = v9 - 24;
                } while (v9 != 0);
                v6 = *(uint32_u *)&g_14ab4445c;
                v7 = *(ptr_u *)&g_14ab44460;
            }
            v11 = (uint32_t)v6 - 1;
            *(uint32_u *)&g_14ab4445c = v11;
            sub_1403c9020(((struct s_140008d40_0 *)(((char *)(v7)) + (uint64_t)v11 * 24)));
            break;
        }
        v2 = v2 - 1;
    }
    return ((uint64_t)(sub_144d9dab0(((struct s_140004b40_0 *)(&g_14ab444b8)))));
}

int32_t sub_14375e550(uint32_t a1)
{
    uint64_t v1;
    uint64_t local_20;

    sub_140004b40(((struct s_140004b40_0 *)(&g_14ab444b8)));
    sub_143758d90(&local_20, a1);
    v1 = sub_14511f050(local_20);
    sub_144d9dab0(((struct s_140004b40_0 *)(&g_14ab444b8)));
    return v1;
}

int32_t sub_14375e5a0(uint32_t a1)
{
    uint64_t v1;
    uint64_t local_20;

    sub_140004b40(((struct s_140004b40_0 *)(&g_14ab444b8)));
    sub_143758d90(&local_20, a1);
    v1 = sub_145d8ccc0(local_20);
    sub_144d9dab0(((struct s_140004b40_0 *)(&g_14ab444b8)));
    return v1;
}

int8_t sub_14375e5f0(uint32_t a1, uint32_t a2)
{
    bool v1;
    uint8_t local_28[8];

    sub_140004b40(((struct s_140004b40_0 *)(&g_14ab444b8)));
    sub_143758d90(local_28, a1);
    v1 = sub_14375d280(((struct s_140196350_32 *)(local_28)), a2, 1) != 0;
    sub_144d9dab0(((struct s_140004b40_0 *)(&g_14ab444b8)));
    return v1;
}

uint64_t sub_14375e650(uint32_t a1, uint32_t a2)
{
    uint8_t local_18[8];

    sub_1412b7c80(local_18, a1);
    return sub_140b85cf0(((struct s_140196350_32 *)(local_18)), a2, 1);
}

void *sub_14375e680(uint64_t a1, uint32_t a2)
{
    uint64_t local_8;

    local_8 = a1;
    return (void *)sub_140b85cf0(((struct s_140196350_32 *)(&local_8)), a2, 1);
}

void sub_14375e6a0(void)
{
    uint32_t v1;
    uint64_t v2;
    void *v3, *v4;
    uint8_t local_21;

    sub_140004b40(((struct s_140004b40_0 *)(&g_14ab444b8)));
    if (*(uint32_u *)&g_14ab444ac == 0) {
        sub_144d9dab0(((struct s_140004b40_0 *)(&g_14ab444b8)));
        return;
    }
    v1 = 0;
    do {
        v2 = (uint64_t)v1 * 48;
        v3 = (void *)(*(uint64_u *)&g_14ab444b0 + v2);
        v4 = ((char *)(v3)) + 32;
        if (__builtin_expect(!!((uint8_t)sub_140c3f770(*(uint64_u *)v4) != 0), 0)) {
            local_21 = 1;
            sub_141fba640(((struct s_140d95680_0 *)(v3)), &local_21);
        } else if ((uint8_t)sub_1413a4ce0(((struct s_140d95680_0 *)(v3))) == 0) {
            if (__builtin_expect(!!((uint8_t)sub_142055140(*(uint64_u *)v4) != 0), 0)) {
                v1 = v1 + 1;
                continue;
            }
            if ((uint8_t)sub_1413a4ce0(((struct s_140d95680_0 *)(v3))) == 0) {
                sub_1413a52c0(((struct s_140d95680_0 *)(v3)), 7);
            }
        }
        sub_145d8cdb0(((struct s_140d95680_0 *)(v2 + *(uint64_u *)&g_14ab444b0)));
    } while (v1 < *(uint32_u *)&g_14ab444ac);
    sub_144d9dab0(((struct s_140004b40_0 *)(&g_14ab444b8)));
    return;
}

void sub_14375e760(uint32_t a1)
{
    int32_t v1;
    uint64_t v2, v3;
    int64_t v4;
    void *v5;

    sub_140004b40(((struct s_140004b40_0 *)(&g_14ab444b8)));
    v1 = *(uint32_u *)&g_14ab444ac - 1;
    if (v1 < 0) {
        sub_144d9dab0(((struct s_140004b40_0 *)(&g_14ab444b8))); return;
    }
    v2 = *(uint64_u *)&g_14ab444b0;
    v3 = ((uint64_t)(uint32_t)v1 << 4) + ((uint64_t)(uint32_t)v1 << 5);
    v4 = (uint64_t)(uint32_t)v1 + 1;
    for (;;) {
        v5 = (void *)(v2 + v3);
        if (*(uint32_u *)(((char *)(v5)) + 40) != a1) goto continue_b3;
        if ((uint8_t)sub_1413a4ce0(((struct s_140d95680_0 *)(v5))) == 0) {
            if ((uint8_t)sub_1413a4ce0(((struct s_140d95680_0 *)(v5))) == 0) {
                sub_1413a52c0(((struct s_140d95680_0 *)(v5)), 7);
            }
        }
        sub_145d8cdb0(((struct s_140d95680_0 *)(*(uint64_u *)&g_14ab444b0 + v3)));
        v2 = *(uint64_u *)&g_14ab444b0;
    continue_b3:
        if (v4 > 1) {
            v3 = v3 - 48;
            v4 = v4 - 1;
        } else {
            break;
        }
    }
    sub_144d9dab0(((struct s_140004b40_0 *)(&g_14ab444b8))); return;
}

uint64_t sub_14375e800(void)
{
    return sub_14375e180();
}
