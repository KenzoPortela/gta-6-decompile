#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_143755e20.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_140003340.h"
#include "americas/src/sub_story/game/scene/scene_140003fc0.h"
#include "americas/src/sub_story/game/network/network_140004550.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/network/network_140005030.h"
#include "americas/src/sub_story/game/streaming/streaming_140005570.h"
#include "americas/src/sub_story/game/streaming/streaming_1400065c0.h"
#include "americas/src/sub_story/game/streaming/streaming_140007210.h"
#include "americas/src/sub_story/game/network/network_140007980.h"
#include "americas/src/sub_story/game/audio/audio_140008d40.h"
#include "americas/src/sub_story/game/audio/audio_1400095e0.h"
#include "americas/src/sub_story/game/audio/audio_14000cce0.h"
#include "americas/src/sub_story/game/control/control_140019da0.h"
#include "americas/src/sub_story/game/control/control_14001a900.h"
#include "americas/src/sub_story/game/physics/physics_140037f30.h"
#include "americas/src/sub_story/game/network/network_14003ba20.h"
#include "americas/src/sub_story/game/renderer/renderer_14003e7a0.h"
#include "americas/src/sub_story/game/peds/peds_14004c030.h"
#include "americas/src/sub_story/game/physics/physics_140057650.h"
#include "americas/src/sub_story/game/peds/peds_140063cc0.h"
#include "americas/src/sub_story/game/audio/audio_140095400.h"
#include "americas/src/sub_story/game/physics/physics_140106fd0.h"
#include "americas/src/sub_story/game/system/system_1401083f0.h"
#include "americas/src/sub_story/game/camera/camera_1401175d0.h"
#include "americas/src/sub_story/game/renderer/renderer_140180fe0.h"
#include "americas/src/sub_story/game/script/script_140196350.h"
#include "americas/src/sub_story/game/renderer/renderer_14020a340.h"
#include "americas/src/sub_story/game/streaming/streaming_14025ec80.h"
#include "americas/src/sub_story/game/vfx/vfx_1402a5ac0.h"
#include "americas/src/sub_story/game/streaming/streaming_14038b000.h"
#include "americas/src/sub_story/game/renderer/renderer_1403c9020.h"
#include "americas/src/sub_story/game/text/text_1403df190.h"
#include "americas/src/sub_story/game/renderer/renderer_1404ffe10.h"
#include "americas/src/sub_story/game/task/ai_14056e730.h"
#include "americas/src/sub_story/game/script/script_140650680.h"
#include "americas/src/sub_story/game/network/network_14074f120.h"
#include "americas/src/sub_story/game/network/network_14079e350.h"
#include "americas/src/sub_story/game/system/system_14081b9a0.h"
#include "americas/src/sub_story/game/script/script_14087d240.h"
#include "americas/src/sub_story/game/renderer/renderer_140976e40.h"
#include "americas/src/sub_story/game/audio/audio_1409b30a0.h"
#include "americas/src/sub_story/game/audio/audio_1409b30d0.h"
#include "americas/src/sub_story/game/renderer/renderer_1409cd730.h"
#include "americas/src/sub_story/game/frontend/frontend_140b83ec0.h"
#include "americas/src/sub_story/game/control/control_140c192b0.h"
#include "americas/src/sub_story/game/script/script_140c271f0.h"
#include "americas/src/sub_story/game/renderer/renderer_140c3f380.h"
#include "americas/src/sub_story/game/renderer/renderer_140cb9ac0.h"
#include "americas/src/sub_story/game/stats/stats_140d95330.h"
#include "americas/src/sub_story/game/script/script_14100aec0.h"
#include "americas/src/sub_story/game/audio/audio_14107c430.h"
#include "americas/src/sub_story/game/renderer/renderer_1410c2720.h"
#include "americas/src/sub_story/game/streaming/streaming_1410f21a0.h"
#include "americas/src/sub_story/game/task/ai_1411e2780.h"
#include "americas/src/sub_story/game/task/ai_1411e2830.h"
#include "americas/src/sub_story/game/task/ai_1411e2870.h"
#include "americas/src/sub_story/game/task/ai_1411e2a50.h"
#include "americas/src/sub_story/game/task/ai_1411e2b50.h"
#include "americas/src/sub_story/game/task/ai_1411e2b60.h"
#include "americas/src/sub_story/game/renderer/renderer_1412b7c80.h"
#include "americas/src/sub_story/game/renderer/renderer_141323480.h"
#include "americas/src/sub_story/game/renderer/renderer_141323500.h"
#include "americas/src/sub_story/game/renderer/renderer_1414bfee0.h"
#include "americas/src/sub_story/game/text/text_1414c0120.h"
#include "americas/src/sub_story/game/vfx/vfx_141502e00.h"
#include "americas/src/sub_story/game/renderer/renderer_141759120.h"
#include "americas/src/sub_story/game/renderer/renderer_141816a70.h"
#include "americas/src/sub_story/game/text/text_14195f950.h"
#include "americas/src/sub_story/game/script/script_1419cd340.h"
#include "americas/src/sub_story/game/renderer/renderer_141a682b0.h"
#include "americas/src/sub_story/game/renderer/renderer_141bdd7e0.h"
#include "americas/src/sub_story/game/renderer/renderer_141bdd8b0.h"
#include "americas/src/sub_story/game/text/text_141c14eb0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141c14f90.h"
#include "americas/src/sub_story/game/streaming/streaming_141ca01b0.h"
#include "americas/src/sub_story/game/renderer/renderer_142054ed0.h"
#include "americas/src/sub_story/game/text/text_142055090.h"
#include "americas/src/sub_story/game/network/network_14221f670.h"
#include "americas/src/sub_story/game/streaming/streaming_1422210c0.h"
#include "americas/src/sub_story/game/animation/animation_142225810.h"
#include "americas/src/sub_story/game/peds/peds_1422749d0.h"
#include "americas/src/sub_story/game/audio/audio_1422d3120.h"
#include "americas/src/sub_story/game/audio/audio_142a95d30.h"
#include "americas/src/sub_story/game/renderer/renderer_1437557d0.h"
#include "americas/src/sub_story/game/renderer/renderer_143755a40.h"
#include "americas/src/sub_story/game/network/network_143dddad0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"
#include "americas/src/sub_story/game/animation/animation_144d9edb0.h"
#include "americas/src/sub_story/game/renderer/renderer_144da2360.h"
#include "americas/src/sub_story/game/script/script_144f61f00.h"
#include "americas/src/sub_story/game/script/script_144f61f30.h"
#include "americas/src/sub_story/game/stats/stats_144fc2180.h"
#include "americas/src/sub_story/game/physics/physics_144fcb2d0.h"
#include "americas/src/sub_story/game/script/script_145171ec0.h"
#include "americas/src/sub_story/game/script/script_145171ef0.h"
#include "americas/src/sub_story/game/camera/camera_1453e9ea0.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"
#include "americas/src/sub_story/game/task/ai_145647140.h"
#include "americas/src/sub_story/game/renderer/renderer_1458a37d0.h"
#include "americas/src/sub_story/game/peds/peds_1458c4b60.h"
#include "americas/src/sub_story/game/renderer/renderer_145946c30.h"
#include "americas/src/sub_story/game/text/text_14599a0c0.h"
#include "americas/src/sub_story/game/network/network_145b82480.h"
#include "americas/src/sub_story/game/network/network_145b82be0.h"
#include "americas/src/sub_story/game/audio/audio_145d8cbb0.h"
#include "americas/src/sub_story/game/renderer/renderer_145eef1c0.h"

uint64_t sub_143755e20(void)
{
    uint64_t v1, v4, v5, v8, v9, v28, v29, v32, v35, v36;
    struct s_140d95680_0 *v2;
    uint32_t v3, v7, v27, v31, v34;
    void *v6, *v10, *v11, *v12, *v13, *v14, *v15, *v16, *v17, *v18, *v19, *v20, *v21, *v22, *v23, *v24,
        *v25, *v26;
    struct s_14599a210_0 *v30;
    struct s_1403c9020_0 *v33;

    sub_1410c2ea0(((struct s_1410c2ea0_0 *)(&g_14ab444e8)));
    v1 = *(uint64_u *)&g_14ab444f0;
    if (v1 != 0) {
        sub_144d9c130(v1);
    }
    *(uint32_u *)&g_14ab444e8 = 0;
    *(uint64_u *)&g_14ab444f0 = 0;
    sub_1409b31b0(((struct s_140196350_32 *)(&g_14ab444d8)));
    v2 = ((struct s_140d95680_0 *)(*(ptr_u *)&g_14ab444b0));
    v3 = *(uint32_u *)&g_14ab444ac;
    if (v3 != 0) {
        v4 = ((uint64_t)v3 << 4) + ((uint64_t)v3 << 5);
        do {
            sub_140d95680(v2);
            v2 = ((struct s_140d95680_0 *)(((char *)((void *)v2)) + 48));
            v4 = v4 - 48;
        } while (v4 != 0);
        v2 = ((struct s_140d95680_0 *)(*(ptr_u *)&g_14ab444b0));
    }
    *(uint32_u *)&g_14ab444ac = 0;
    if (v2 != NULL) {
        sub_144d9c130(((uint64_t)(v2)));
    }
    *(uint32_u *)&g_14ab444a8 = 0;
    *(uint64_u *)&g_14ab444b0 = 0;
    *(uint32_u *)&g_14ab4449c = 0;
    v5 = *(uint64_u *)&g_14ab444a0;
    if (v5 != 0) {
        sub_144d9c130(v5);
    }
    *(uint32_u *)&g_14ab44498 = 0;
    *(uint64_u *)&g_14ab444a0 = 0;
    v6 = *(ptr_u *)&g_14ab44490;
    v7 = *(uint32_u *)&g_14ab44488;
    if (v7 != 0) {
        v8 = (uint64_t)v7 * 208;
        v9 = 0;
        do {
            v10 = ((char *)(v6)) + v9;
            if (!sub_overflow_s8(0, *(uint8_t *)v10)) {
                *(uint8_t *)v10 = 128;
            }
            v11 = ((char *)(v10)) + 1;
            if (!sub_overflow_s8(0, *(uint8_t *)v11)) {
                *(uint8_t *)v11 = 128;
            }
            v12 = ((char *)(v10)) + 2;
            if (!sub_overflow_s8(0, *(uint8_t *)v12)) {
                *(uint8_t *)v12 = 128;
            }
            v13 = ((char *)(v10)) + 3;
            if (!sub_overflow_s8(0, *(uint8_t *)v13)) {
                *(uint8_t *)v13 = 128;
            }
            v14 = ((char *)(v10)) + 4;
            if (!sub_overflow_s8(0, *(uint8_t *)v14)) {
                *(uint8_t *)v14 = 128;
            }
            v15 = ((char *)(v10)) + 5;
            if (!sub_overflow_s8(0, *(uint8_t *)v15)) {
                *(uint8_t *)v15 = 128;
            }
            v16 = ((char *)(v10)) + 6;
            if (!sub_overflow_s8(0, *(uint8_t *)v16)) {
                *(uint8_t *)v16 = 128;
            }
            v17 = ((char *)(v10)) + 7;
            if (!sub_overflow_s8(0, *(uint8_t *)v17)) {
                *(uint8_t *)v17 = 128;
            }
            v18 = ((char *)(v10)) + 8;
            if (!sub_overflow_s8(0, *(uint8_t *)v18)) {
                *(uint8_t *)v18 = 128;
            }
            v19 = ((char *)(v10)) + 9;
            if (!sub_overflow_s8(0, *(uint8_t *)v19)) {
                *(uint8_t *)v19 = 128;
            }
            v20 = ((char *)(v10)) + 10;
            if (!sub_overflow_s8(0, *(uint8_t *)v20)) {
                *(uint8_t *)v20 = 128;
            }
            v21 = ((char *)(v10)) + 11;
            if (!sub_overflow_s8(0, *(uint8_t *)v21)) {
                *(uint8_t *)v21 = 128;
            }
            v22 = ((char *)(v10)) + 12;
            if (!sub_overflow_s8(0, *(uint8_t *)v22)) {
                *(uint8_t *)v22 = 128;
            }
            v23 = ((char *)(v10)) + 13;
            if (!sub_overflow_s8(0, *(uint8_t *)v23)) {
                *(uint8_t *)v23 = 128;
            }
            v24 = ((char *)(v10)) + 14;
            if (!sub_overflow_s8(0, *(uint8_t *)v24)) {
                *(uint8_t *)v24 = 128;
            }
            v25 = ((char *)(v10)) + 15;
            if (!sub_overflow_s8(0, *(uint8_t *)v25)) {
                *(uint8_t *)v25 = 128;
            }
            v9 = v9 + 208;
        } while (v8 != v9);
        v6 = *(ptr_u *)&g_14ab44490;
    }
    *(uint32_u *)&g_14ab4448c = 0;
    if (v6 != NULL) {
        sub_144d9c130(((uint64_t)(v6)));
    }
    *(uint32_u *)&g_14ab44488 = 0;
    *(uint64_u *)&g_14ab44490 = 0;
    v26 = *(ptr_u *)&g_14ab44480;
    v27 = *(uint32_u *)&g_14ab4447c;
    if (v27 != 0) {
        v28 = (uint64_t)v27 << 3;
        v29 = 0;
        do {
            sub_141c14f90(((struct s_141c14f90_0 *)(*(uint64_u *)(((char *)(v26)) + v29))));
            v29 = v29 + 8;
        } while (v28 != v29);
        v26 = *(ptr_u *)&g_14ab44480;
    }
    *(uint32_u *)&g_14ab4447c = 0;
    if (v26 != NULL) {
        sub_144d9c130(((uint64_t)(v26)));
    }
    *(uint32_u *)&g_14ab44478 = 0;
    *(uint64_u *)&g_14ab44480 = 0;
    v30 = ((struct s_1409cd730_32 *)(*(ptr_u *)&g_14ab44470));
    v31 = *(uint32_u *)&g_14ab4446c;
    if (v31 != 0) {
        v32 = ((uint64_t)v31 << 3) + ((uint64_t)v31 << 6);
        do {
            sub_14599a210(v30);
            v30 = ((struct s_1409cd730_32 *)(((char *)((void *)v30)) + 72));
            v32 = v32 - 72;
        } while (v32 != 0);
        v30 = ((struct s_1409cd730_32 *)(*(ptr_u *)&g_14ab44470));
    }
    *(uint32_u *)&g_14ab4446c = 0;
    if (v30 != NULL) {
        sub_144d9c130(((uint64_t)(v30)));
    }
    *(uint32_u *)&g_14ab44468 = 0;
    *(uint64_u *)&g_14ab44470 = 0;
    v33 = ((struct s_140008d40_0 *)(*(ptr_u *)&g_14ab44460));
    v34 = *(uint32_u *)&g_14ab4445c;
    if (v34 != 0) {
        v35 = ((uint64_t)v34 << 3) + ((uint64_t)v34 << 4);
        do {
            sub_1403c9020(v33);
            v33 = ((struct s_140008d40_0 *)(((char *)((void *)v33)) + 24));
            v35 = v35 - 24;
        } while (v35 != 0);
        v33 = ((struct s_140008d40_0 *)(*(ptr_u *)&g_14ab44460));
    }
    *(uint32_u *)&g_14ab4445c = 0;
    if (v33 != NULL) {
        sub_144d9c130(((uint64_t)(v33)));
    }
    *(uint32_u *)&g_14ab44458 = 0;
    *(uint64_u *)&g_14ab44460 = 0;
    *(ptr_u *)&g_14ab44380 = (void *)&g_1461cf6b0;
    v36 = *(uint64_u *)&g_14ab44448;
    if (v36 != 0) {
        sub_144d9c130(v36);
    }
    *(uint128_u *)&g_14ab44448 = 0;
    return ((struct class_14655b860 *)((struct class_14655b860 *)&g_14ab44380))->dtor();
}

struct class_14659e650 *sub_143756180(void)
{
    return ((struct class_14659e650 *)(*(ptr_u *)&g_146ba8c90));
}

struct class_14659e650 *sub_143756190(void)
{
    return ((struct class_14659e650 *)(*(ptr_u *)&g_146ba8bc8));
}

struct s_1437561a0_16 *sub_1437561a0(void)
{
    struct s_1437561a0_16 *v1;

    v1 = (struct s_1437561a0_16 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(8, 4);
    if (v1 == NULL) {
        return v1;
    }
    v1->f0x0_32 = 0;
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    if (*(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5192) == 0) {
        v1->f0x4_32 = 0;
    }
    return v1;
}

void sub_143756210(uint64_t a1, struct s_143756210_1 *a2)
{
    if (a2 == NULL) {
        return;
    }
    a2->f0x0_32 = 0;
    if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 0)) {
        sub_1455db994();
    }
    if (*(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5192) == 0) {
        a2->f0x4_32 = 0;
    }
    return;
}

int8_t sub_143756270(uint32_t a1)
{
    uint32_t v1, v3, v6, v8, v9, v10, v13, v14, v15, v16;
    struct s_143756270_32 *v2;
    void *v4, *v7, *v11;
    uint128_t v5, v12;

    v1 = *(uint32_u *)&g_14ab4446c;
    if (v1 == 0) {
        return 0;
    }
    v2 = ((struct s_140106fd0_42 *)(*(ptr_u *)&g_14ab44470));
    v3 = a1 >> 7;
    v4 = ((char *)((void *)v2)) + (uint64_t)v1 * 72;
    v5 = (uint8_t)a1 & 0x7f;
    do {
        v6 = v2->f0x30_32;
        if (v6 == 0) goto L_14375630e;
        v7 = (void *)v2->f0x38_64;
        v8 = v6 - 1;
        v9 = v3;
        for (;;) {
            v10 = v9 & v8;
            v11 = ((char *)(v7)) + (uint64_t)v10 * 80;
            v12 = *(uint128_t *)v11;
            v13 = movemask8x16(v_eq8x16(v12, v_shuffle8x16(v5, v5, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
            if (v13 != 0) {
                v14 = (uint16_t)v13;
                do {
                    v15 = ctz32(v14);
                    if (*(uint32_u *)(((char *)(v11)) + ((uint64_t)v15 << 2) + 16) != a1) goto continue_1437562e9;
                    if ((v15 | (v10 << 4)) == -1) goto L_14375630e;
                    return 1;
                continue_1437562e9:
                    v16 = (v14 - 1) & v14;
                    v14 = v16;
                } while (v14 != 0);
            }
            if (movemask8x16(v_select8x16(v12, v_neg8x16(v12), v12) & v_ne8x16(v12, 0)) != 0) break;
            v9 = v10 + 1;
        }
    L_14375630e:
        v2 = ((struct s_140106fd0_42 *)(((char *)((void *)v2)) + 72));
    } while (v2 != v4);
    return 0;
}

struct class_14659e650 *sub_143756330(void)
{
    return ((struct class_14659e650 *)(*(ptr_u *)&g_146ba8aa0));
}

void sub_143756340(uint64_t a1, struct s_143756350_0 *a2)
{
    sub_143756350(a2); return;
}

void sub_143756350(struct s_143756350_0 *a1)
{
    uint32_t v1, v3, v4, v5, v11;
    void *v2, *v10;
    uint64_t v6, v7, v8, v9, v13;
    bool v12;

    v1 = a1->f0x0_32;
    v3 = v1 << 4;
    v2 = (void *)a1->f0x8_64;
    if (v3 == 0) {
        v4 = 0;
    } else {
        v4 = 0;
        for (;;) {
            if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v2)) + (uint64_t)(v4 >> 4) * 272 + (v4 & 0xf)))) break;
            v5 = v4 + 1;
            if (v3 == v5) {
                v4 = v3;
                break;
            }
            v4 = v5;
        }
    }
    v6 = (uint64_t)(v1 & 0xfffffff) * 272;
    v7 = (uint64_t)(v4 >> 4) * 272 + (uint8_t)(v4 << 4);
    if (v7 != v6) {
        v8 = v6 + 16;
        v9 = v7 + 16;
        do {
            v10 = *(ptr_u *)(((char *)(v2)) + v9 + 8);
            if (v10 != NULL) {
                VCALL(v10, 0)(v10, 1);
            }
            if (v4 == v3) {
                v11 = v3;
                goto continue_b18;
            }
            v11 = v4 + 1;
            for (;;) {
                v12 = v11 == v3;
                if (v11 >= v3) {
                    if (v12) break;
                } else if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v2)) + (uint64_t)(v11 >> 4) * 272 + (v11 & 0xf)))) goto continue_b18;
                v11 = v11 + 1;
            }
            v11 = v3;
        continue_b18:
            v9 = (uint64_t)(v11 >> 4) * 272 + (uint8_t)(v11 << 4) + 16;
            v4 = v11;
        } while (v9 != v8);
    }
    sub_140cb9ac0(a1);
    sub_140cb9ac0(a1);
    v13 = a1->f0x8_64;
    if (v13 != 0) {
        sub_144d9c130(v13);
    }
    a1->f0x8_64 = 0;
    return;
}

struct class_14659e650 *class_146501a60__vf6(void)
{
    return ((struct class_14659e650 *)(*(ptr_u *)&g_146ba89a0));
}

struct class_146501a60 *sub_143756480(void)
{
    struct class_146501a60 *v1;

    v1 = (struct class_146501a60 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(32, 8);
    if (v1 != NULL) {
        ((struct class_146501a60 *)(v1))->ctor();
    }
    return v1;
}

void sub_1437564b0(uint64_t a1, struct class_146501a60 *a2)
{
    if (a2 == NULL) {
        return;
    }
    ((struct class_146501a60 *)(a2))->ctor(); return;
}

void sub_1437564c0(uint64_t a1, struct s_1437564c0_1 *a2)
{
    void *v1;
    uint32_t v2;
    uint64_t v3, v4;

    v1 = (void *)a2->f0x10_64;
    v2 = a2->f0xc_32;
    if (v2 != 0) {
        v3 = (uint64_t)v2 << 5;
        v4 = 0;
        do {
            sub_1401086f0(((void *)(*(uint64_u *)(((char *)(v1)) + v4))));
            v4 = v4 + 32;
        } while (v3 != v4);
        v1 = (void *)a2->f0x10_64;
    }
    a2->f0xc_32 = 0;
    if (v1 != NULL) {
        sub_144d9c130(((uint64_t)(v1)));
    }
    a2->f0x8_32 = 0;
    a2->f0x10_64 = 0;
    return;
}

struct class_146501a60 *class_146501a60::ctor()
{
    this->vt = ((struct class_146501a60_vtbl *)((void *)&g_146501a60));
    *(uint128_u *)(((char *)((void *)this)) + 8) = 0;
    this->f0x18_32 = 0;
    return this;
}

struct class_146501a60 *class_146501a60::vf0(uint32_t a2)
{
    void *v1;
    uint32_t v2;
    uint64_t v3, v4;

    v1 = (void *)this->f0x10_64;
    v2 = this->f0xc_32;
    if (v2 != 0) {
        v3 = (uint64_t)v2 << 5;
        v4 = 0;
        do {
            sub_1401086f0(((void *)(*(uint64_u *)(((char *)(v1)) + v4))));
            v4 = v4 + 32;
        } while (v3 != v4);
        v1 = (void *)this->f0x10_64;
    }
    this->f0xc_32 = 0;
    if (v1 != NULL) {
        sub_144d9c130(((uint64_t)(v1)));
    }
    this->f0x8_32 = 0;
    this->f0x10_64 = 0;
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 32);
    }
    return this;
}

int8_t class_146501a60::vf1(uint8_t a2, struct s_140c3f620_0 *a3)
{
    struct s_1437565c0_32 *v1;
    uint8_t v2;

    v1 = (struct s_1437565c0_32 *)sub_143756620(this->f0xc_32, ((void *)(this->f0x10_64)), a2);
    if (__builtin_expect(!!(v1 == NULL), 0)) {
        v2 = 0;
    } else {
        a3->f0x18_64 = v1->f0x0_64;
        a3->f0x10_16 = v1->f0x1b_16;
        *(uint128_u *)a3 = *(uint128_u *)(((char *)((void *)v1)) + 11);
        v2 = v1->f0x0_64 != 0;
    }
    return v2;
}

int8_t class_146501a60::vf5()
{
    return this->f0x1b_8;
}

void *sub_143756620(uint32_t a1, void *a2, uint8_t a3)
{
    void *v1, *v9;
    uint8_t v2, v4, v5, v10, v11, v12;
    uint64_t v3, v6, v7, v8;
    bool v13;

    if (a1 == 0) {
        v1 = NULL;
    } else {
        v2 = a3 >> 4;
        v3 = (uint64_t)a1 << 5;
        v4 = a3 & 3;
        v5 = (a3 >> 2) & 3;
        v6 = 0;
        v7 = 0;
        v8 = 0;
        v1 = NULL;
        do {
            v9 = ((char *)(a2)) + v6;
            v10 = *(uint8_t *)(((char *)(v9)) + 8);
            v11 = *(uint8_t *)(((char *)(v9)) + 9);
            v12 = *(uint8_t *)(((char *)(v9)) + 10);
            if (((v12 ^ v2) | ((v11 ^ v5) | (v10 ^ v4))) == 0) {
                return v9;
            }
            v13 = v10 != v4;
            v7 = v7 == 0 ? (v13 ? v7 : (v11 != v5 ? 0 : (uint64_t)v9)) : v7;
            v8 = v8 == 0 ? (v13 ? 0 : (uint64_t)v9) : v8;
            v1 = (v10 | v11 | v12) == 0 ? v9 : v1;
            v6 = v6 + 32;
        } while (v3 != v6);
        if (v1 == NULL) {
            if (v7 != 0) {
                v1 = (void *)v7;
            } else {
                v1 = (void *)(v8 != 0 ? v8 : (uint64_t)a2);
            }
        }
    }
    return v1;
}

struct class_14659e650 *sub_143756700(void)
{
    return ((struct class_14659e650 *)(*(ptr_u *)&g_146ba87f8));
}

struct class_146501a20 *sub_143756710(void)
{
    struct class_146501a20 *v1;

    v1 = (struct class_146501a20 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(16, 8);
    if (__builtin_expect(!!(v1 != NULL), 0)) {
        ((struct class_146501a20 *)(v1))->ctor();
    }
    return v1;
}

struct s_143756740_0 *class_146501a20__vf0_off1(struct s_143756740_0 *a1, uint32_t a2)
{
    sub_1458a37e0(a1->f0x8_64);
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(a1, 16);
    }
    return a1;
}

int8_t class_146501a20__vf1_off1(struct s_143756770_0 *a1, uint64_t a2, struct s_143756770_2 *a3)
{
    a3->f0x18_64 = a1->f0x8_64;
    *(uint128_u *)a3 = 0;
    a3->f0x10_16 = 0;
    return a1->f0x8_64 != 0;
}

struct class_14659e650 *sub_1437567a0(void)
{
    return ((struct class_14659e650 *)(*(ptr_u *)&g_146ba8780));
}

struct s_143756800_0 *sub_1437567b0(void)
{
    struct s_143756800_0 *v1;

    v1 = (struct s_143756800_0 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(32, 8);
    if (v1 != NULL) {
        sub_143756800(v1);
    }
    return v1;
}

void sub_1437567e0(uint64_t a1, struct s_143756800_0 *a2)
{
    if (a2 == NULL) {
        return;
    }
    sub_143756800(a2); return;
}

void sub_1437567f0(uint64_t a1, void *a2)
{
    sub_1401086f0(((void *)(*(uint64_u *)a2))); return;
}

struct s_143756800_0 *sub_143756800(struct s_143756800_0 *a1)
{
    a1->f0x7_32 = 0;
    a1->f0x0_64 = 0;
    sub_140c3f6a0(((char *)((void *)a1)) + 11);
    sub_140c3f6a0(((char *)((void *)a1)) + 13);
    sub_140c3f6a0(((char *)((void *)a1)) + 15);
    sub_140c3f6a0(((char *)((void *)a1)) + 17);
    sub_140c3f6a0(((char *)((void *)a1)) + 19);
    sub_140c3f6a0(((char *)((void *)a1)) + 21);
    sub_140c3f6a0(((char *)((void *)a1)) + 23);
    sub_140c3f6a0(((char *)((void *)a1)) + 25);
    sub_140c3f6a0(((char *)((void *)a1)) + 27);
    return a1;
}

struct class_14659e650 *sub_143756870(void)
{
    return ((struct class_14659e650 *)(*(ptr_u *)&g_146ba85e8));
}

struct class_14659e650 *sub_143756880(void)
{
    return ((struct class_14659e650 *)(*(ptr_u *)&g_146ba8548));
}

void sub_143756890(uint64_t a1, struct s_143756890_1 *a2)
{
    uint16_t v1;
    uint64_t v2, v3, v4;

    v1 = a2->f0xa_16;
    if (v1 == 0) {
        return;
    }
    v2 = a2->f0x0_64;
    v3 = (uint32_t)v1 << 4;
    v4 = 0;
    do {
        sub_142a95d30(((struct s_140007b80_0 *)(v2 + v4)));
        v4 = v4 + 16;
    } while (v3 != v4);
    if (v2 != 0) {
        sub_144d9c130(v2); return;
    }
    return;
}

struct class_14659e650 *sub_1437568e0(void)
{
    return ((struct class_14659e650 *)(*(ptr_u *)&g_146ba8480));
}

struct class_14659e650 *sub_1437568f0(void)
{
    return ((struct class_14659e650 *)(*(ptr_u *)&g_146ba8268));
}

struct class_14659e650 *sub_143756900(void)
{
    return ((struct class_14659e650 *)(*(ptr_u *)&g_146ba81f0));
}

struct class_14659e650 *sub_143756910(void)
{
    return ((struct class_14659e650 *)(*(ptr_u *)&g_146ba8160));
}

void sub_143756920(uint64_t a1, void *a2)
{
    sub_140c1b950(a2); return;
}

void sub_143756930(struct s_143756930_0 *a1, struct s_143756930_1 *a2)
{
    uint32_t v1, v8, v9, v10, v11, v16, v17;
    void *v2, *v4, *v6, *v7, *v12, *v14;
    uint64_t v3, v5, v13;
    uint128_t v15;

    v1 = a2->f0x0_32;
    if (v1 != 0) {
        v2 = (void *)a2->f0x8_64;
        v3 = (uint64_t)v1 * 272 + (uint64_t)v2;
        do {
            v4 = ((char *)(v2)) + 16;
            v5 = 0;
            do {
                v6 = ((char *)(v2)) + v5;
                if (sub_overflow_s8(0, *(uint8_t *)v6)) goto continue_b8;
                v7 = ((char *)(v4)) + (v5 << 4);
                v12 = (void *)a1->f0x8_64;
                v8 = a1->f0x0_32 - 1;
                v9 = (uint32_t)*(uint8_t *)v7 * 0x85ebca6b;
                v10 = ((v9 >> 13) ^ v9) * 0xc2b2ae35;
                v11 = (v10 >> 16) ^ v10;
                v13 = (v11 >> 7) & v8;
                for (;;) {
                    v14 = ((char *)(v12)) + v13 * 272;
                    v15 = *(uint128_t *)v14;
                    v16 = movemask8x16(v_select8x16(v15, v_neg8x16(v15), v15) & v_ne8x16(v15, 0));
                    if (v16 != 0) break;
                    v13 = ((uint32_t)v13 + 1) & v8;
                }
                v17 = ctz32(v16);
                *(uint8_t *)(((char *)(v14)) + v17) = (uint8_t)v11 & 0x7f;
                *(uint128_u *)(((char *)(v14)) + (v17 << 4) + 16) = *(uint128_u *)v7;
                *(uint8_t *)v6 = 128;
            continue_b8:
                v5 = v5 + 1;
            } while (v5 != 16);
            v2 = ((char *)(v2)) + 272;
        } while ((uint64_t)v2 != v3);
    }
    a1->f0x4_32 = a2->f0x4_32;
    a2->f0x4_32 = 0;
    return;
}

struct s_143756bc0_0 *sub_143756a20(void)
{
    struct s_143756bc0_0 *v1;

    v1 = (struct s_143756bc0_0 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(56, 8);
    if (v1 != NULL) {
        sub_143756bc0(v1);
    }
    return v1;
}

void sub_143756a50(uint64_t a1, struct s_143756bc0_0 *a2)
{
    if (a2 == NULL) {
        return;
    }
    sub_143756bc0(a2); return;
}

void sub_143756a60(uint64_t a1, struct s_143756a60_1 *a2)
{
    uint64_t v1, v2, v5, v6;
    void *v3, *v7, *v8, *v9, *v10, *v11, *v12, *v13, *v14, *v15, *v16, *v17, *v18, *v19, *v20, *v21, *v22;
    uint32_t v4;

    if (a2->f0x32_16 != 0) {
        v1 = a2->f0x28_64;
        if (v1 != 0) {
            sub_144d9c130(v1);
        }
    }
    sub_14087d240(((struct s_1400598b0_0 *)(((char *)((void *)a2)) + 24)));
    v2 = a2->f0x20_64;
    if (v2 != 0) {
        sub_144d9c130(v2);
    }
    a2->f0x20_64 = 0;
    v3 = (void *)a2->f0x8_64;
    v4 = a2->f0x0_32;
    if (v4 != 0) {
        v5 = (uint64_t)v4 * 272;
        v6 = 0;
        do {
            v7 = ((char *)(v3)) + v6;
            if (!sub_overflow_s8(0, *(uint8_t *)v7)) {
                *(uint8_t *)v7 = 128;
            }
            v8 = ((char *)(v7)) + 1;
            if (!sub_overflow_s8(0, *(uint8_t *)v8)) {
                *(uint8_t *)v8 = 128;
            }
            v9 = ((char *)(v7)) + 2;
            if (!sub_overflow_s8(0, *(uint8_t *)v9)) {
                *(uint8_t *)v9 = 128;
            }
            v10 = ((char *)(v7)) + 3;
            if (!sub_overflow_s8(0, *(uint8_t *)v10)) {
                *(uint8_t *)v10 = 128;
            }
            v11 = ((char *)(v7)) + 4;
            if (!sub_overflow_s8(0, *(uint8_t *)v11)) {
                *(uint8_t *)v11 = 128;
            }
            v12 = ((char *)(v7)) + 5;
            if (!sub_overflow_s8(0, *(uint8_t *)v12)) {
                *(uint8_t *)v12 = 128;
            }
            v13 = ((char *)(v7)) + 6;
            if (!sub_overflow_s8(0, *(uint8_t *)v13)) {
                *(uint8_t *)v13 = 128;
            }
            v14 = ((char *)(v7)) + 7;
            if (!sub_overflow_s8(0, *(uint8_t *)v14)) {
                *(uint8_t *)v14 = 128;
            }
            v15 = ((char *)(v7)) + 8;
            if (!sub_overflow_s8(0, *(uint8_t *)v15)) {
                *(uint8_t *)v15 = 128;
            }
            v16 = ((char *)(v7)) + 9;
            if (!sub_overflow_s8(0, *(uint8_t *)v16)) {
                *(uint8_t *)v16 = 128;
            }
            v17 = ((char *)(v7)) + 10;
            if (!sub_overflow_s8(0, *(uint8_t *)v17)) {
                *(uint8_t *)v17 = 128;
            }
            v18 = ((char *)(v7)) + 11;
            if (!sub_overflow_s8(0, *(uint8_t *)v18)) {
                *(uint8_t *)v18 = 128;
            }
            v19 = ((char *)(v7)) + 12;
            if (!sub_overflow_s8(0, *(uint8_t *)v19)) {
                *(uint8_t *)v19 = 128;
            }
            v20 = ((char *)(v7)) + 13;
            if (!sub_overflow_s8(0, *(uint8_t *)v20)) {
                *(uint8_t *)v20 = 128;
            }
            v21 = ((char *)(v7)) + 14;
            if (!sub_overflow_s8(0, *(uint8_t *)v21)) {
                *(uint8_t *)v21 = 128;
            }
            v22 = ((char *)(v7)) + 15;
            if (!sub_overflow_s8(0, *(uint8_t *)v22)) {
                *(uint8_t *)v22 = 128;
            }
            v6 = v6 + 272;
        } while (v5 != v6);
        v3 = (void *)a2->f0x8_64;
    }
    a2->f0x4_32 = 0;
    if (v3 != NULL) {
        sub_144d9c130(((uint64_t)(v3)));
    }
    a2->f0x0_32 = 0;
    a2->f0x8_64 = 0;
    return;
}

struct s_143756bc0_0 *sub_143756bc0(struct s_143756bc0_0 *a1)
{
    *(uint128_u *)a1 = 0;
    *(uint128_u *)(((char *)((void *)a1)) + 24) = 0;
    *(uint128_u *)(((char *)((void *)a1)) + 36) = 0;
    a1->f0x10_32 = 0xb5ee7624;
    return a1;
}

struct class_14659e650 *sub_143756be0(void)
{
    return ((struct class_14659e650 *)(*(ptr_u *)&g_146ba7d80));
}

void sub_143756bf0(struct class_146501850 *a1)
{
    if (a1 != NULL) {
        ((struct class_146501850 *)(a1))->ctor_2(); return;
    }
    return;
}

void sub_143756c00(void)
{
    sub_143ddf020(((struct s_14082fee0_0 *)(&g_148fdc998))); return;
}

void sub_143756c10(struct class_146501820 *a1)
{
    if (a1 != NULL) {
        ((struct class_146501820 *)(a1))->ctor(); return;
    }
    return;
}

void sub_143756c20(void)
{
    sub_143ddf020(((struct s_14082fee0_0 *)(&g_148fdc8f8))); return;
}

int8_t class_146501820::vf2(struct s_143756c90_1 *a2)
{
    return ((struct class_1467165d0 *)((struct class_1467165d0 *)((uint64_t)this + 8)))->vf2(a2);
}

void class_146501820::vf4(struct class_146501820 *a2)
{
    if (a2 == NULL) {
        return;
    }
    ((struct class_146501820 *)(a2))->ctor_2(this); return;
}

struct class_146501820 *class_146501820::ctor_2(struct class_146501820 *a2)
{
    this->vt = ((struct class_146501820_vtbl *)((void *)&g_146501820));
    this->f0x8_64 = (uint64_t)&g_1467165d0;
    this->f0x10_64 = a2->f0x10_64;
    a2->f0x10_64 = 0;
    return this;
}

int8_t class_1467165d0::vf2(struct s_143756c90_1 *a2)
{
    uint64_t rbp;
    uint64_t r15;
    uint64_t r14;
    uint64_t rsi;
    uint64_t rdi;
    uint64_t rbx;
    uint64_t rax;
    struct s_143756c90_32 *v1;
    uint32_t v2, v3, v4, v5;
    uint64_t v6, v7, v8;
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
    local_20 = rsi;
    local_28 = rdi;
    local_30 = rbx;
    local_38 = rax;
    v1 = (struct s_143756c90_32 *)a2->f0x10_64;
    v3 = v1->f0x10_32;
    v2 = a2->f0x0_32;
    v4 = v2 + 4;
    v5 = *(uint32_u *)(((char *)((void *)v1)) + v3 * v2 + 40);
    a2->f0x0_32 = v4;
    v6 = ((uint64_t)(v5 + 1) + 15) & 0xfffffffffffffff0;
    __chkstk();
    v7 = (uint64_t)&local_38 - v6;
    if (v5 == 0) {
        v8 = 0;
    } else {
        memcpy(((void *)(v7)), ((char *)((void *)v1)) + 40 + v3 * v4, v5);
        a2->f0x0_32 = v5 + v4;
        v8 = v5;
    }
    *(uint8_t *)(v7 + v8) = 0;
    *(uint8_t *)(v7 - 32) = 0;
    *(uint64_u *)(v7 - 16) = 0;
    *(uint32_u *)(v7 - 24) = 0;
    return sub_143756d50(this, 0xffffffff00000000, 0, ((void *)(v7)), __unset(stack_28), __unset(stack_30), __unset(stack_38));
}

int8_t sub_143756d50(struct s_143756d50_0 *a1, uint64_t a2, uint64_t a3, void *a4, uint8_t a5, uint32_t a6, uint64_t a7)
{
    struct s_1411e2830_0 *v1;
    uint64_t v2;
    uint64_t local_18;

    sub_143756db0(&local_18, a2, a3, a4, a5, a6, a7);
    v1 = (struct s_1411e2830_0 *)a1->f0x8_64;
    v2 = local_18;
    a1->f0x8_64 = v2;
    if (v1 != NULL) {
        sub_1411e2830(v1);
        v2 = a1->f0x8_64;
    }
    return v2 != 0;
}

void sub_143756db0(void *a1, uint64_t a2, uint32_t a3, void *a4, uint8_t a5, uint32_t a6, uint64_t a7)
{
    int8_t v1, v4;
    uint32_t v2, v6, v9, v12, v13, v15, v17, v18, v19, v20, v21, v22, v23, v24, v25, v31;
    struct s_143756db0_33 *v3;
    bool v5, v30;
    uint64_t v7, v10, v26, v27, v28, v29, v32;
    struct s_143756db0_32 *v8;
    void *v11, *v14, *v33;
    struct class_146501920 *v16;
    uint64_t local_58;
    uint32_t local_4c;
    uint64_t local_48;

    v1 = a5;
    v2 = a6;
    v3 = (struct s_143756db0_33 *)a7;
    if (((a4 != NULL) | (a3 != 0)) == 0) {
        *(uint64_u *)a1 = 0;
        return;
    }
    if (v2 != 0) {
        v4 = 1;
    } else if (v3 == NULL) {
        v4 = 0;
    } else {
        v4 = v3->f0x4_32 != 0;
    }
    local_48 = (uint64_t)v3;
    v5 = a4 == NULL;
    if (v5) {
        v6 = a3;
    } else {
        ((__regs_t (*)(FD_ANYARGS))sub_144fc2180)(0, a4,   &v7);
        v6 = v7;
    }
    sub_140004b40(((struct s_140004b40_0 *)(&g_148fdca58)));
    v8 = ((struct class_146628a10 *)(*(ptr_u *)&g_148fdca48));
    local_4c = v2;
    if (v4 == 0) {
        v9 = v8->f0xc_32;
        local_58 = a2;
        if (v9 == 0) {
            v10 = 0;
        } else {
            v11 = (void *)v8->f0x28_64;
            v12 = v8->f0x30_32;
            v10 = 0;
            for (;;) {
                if ((~*(uint32_u *)(((char *)(v11)) + ((uint64_t)((uint32_t)v10 & 0xffffff) << 2)) & v12) == 0) break;
                v13 = (uint32_t)v10 + 1;
                if (v9 == v13) goto L_b38;
                v10 = v13;
            }
        }
        if ((uint32_t)v10 != v9) {
            if (v5) {
                v14 = (void *)v8->f0x0_64;
                v15 = v8->f0x8_32;
                do {
                    v16 = ((struct class_146501920 *)(((char *)(v14)) + v15 * (uint32_t)v10));
                    if (v6 == *(uint32_u *)(((char *)((void *)v16)) + 40) && *(uint8_t *)(((char *)((void *)v16)) + 44) == v1) goto L_b46;
                    v17 = v10 + 1;
                    v18 = v9 > v17 ? v9 : v17;
                    v19 = v18 - 1;
                    for (;;) {
                        if (v19 == (uint32_t)v10) {
                            v10 = v18;
                            break;
                        }
                        v20 = (uint32_t)v10 + 1;
                        if ((~*(uint32_u *)(v8->f0x28_64 + ((uint64_t)(v20 & 0xffffff) << 2)) & v8->f0x30_32) == 0) {
                            v10 = v20;
                            break;
                        }
                        v10 = v20;
                    }
                } while ((uint32_t)v10 != v9);
            } else {
                v21 = v9;
                for (;;) {
                    v16 = (struct class_146501920 *)(v8->f0x0_64 + v8->f0x8_32 * (uint32_t)v10);
                    if (__builtin_expect(!!(v6 == *(uint32_u *)(((char *)((void *)v16)) + 40) && *(uint8_t *)(((char *)((void *)v16)) + 44) == v1), 1)) {
                        if ((uint32_t)strcmp(sub_1415047c0(v16, 1), a4) == 0) goto L_b46;
                        v21 = v8->f0xc_32;
                    }
                    v22 = v10 + 1;
                    v23 = v21 > v22 ? v21 : v22;
                    v24 = v23 - 1;
                    for (;;) {
                        if (v24 == (uint32_t)v10) {
                            v10 = v23;
                            break;
                        }
                        v25 = (uint32_t)v10 + 1;
                        if ((~*(uint32_u *)(v8->f0x28_64 + ((uint64_t)(v25 & 0xffffff) << 2)) & v8->f0x30_32) == 0) {
                            v10 = v25;
                            break;
                        }
                        v10 = v25;
                    }
                    if ((uint32_t)v10 == v9) {
                        v8 = ((struct class_146628a10 *)(*(ptr_u *)&g_148fdca48));
                        break;
                    }
                }
            }
        }
    L_b38:;
    }
    v26 = v8->f0x20_64;
    for (;;) {
        if ((uint32_t)v26 == 0xfffffe) break;
        v27 = (uint64_t)(uint32_t)v26 << 2;
        v28 = (*(uint32_u *)(v8->f0x28_64 + v27) & 0xffffff) | (v26 & 0xffffffff00000000);
        v29 = atomic_cas64((uint64_t)&v8->f0x20_64, v26, v28);
        v30 = v26 == v29;
        if (v26 == v29) {
            v31 = atomic_add32((uint64_t)&v8->f0x10_32, 1);
            v32 = v8->f0x28_64 + v27;
            *(uint32_u *)v32 = *(uint32_u *)v32 | v8->f0x30_32;
            v33 = (void *)v8->f0x0_64;
            if (v33 == NULL) break;
            v16 = ((struct class_146501920 *)(((char *)(v33)) + v8->f0x8_32 * (uint32_t)v26));
            if (v8->f0x18_64 != 0) {
                sub_14004c030(v8, v16);
            }
            ((struct class_146501920 *)(v16))->ctor(a2, v6, a4, v2, ((uint64_t)(v3)), v1);
            goto L_b46;
        }
        v26 = v30 ? v26 : v29;
    }
    __trap("bp");
L_b46:
    *(ptr_u *)a1 = v16;
    sub_140c3fa70(((struct class_1465018d0 *)(v16)));
    sub_144d9dab0(((struct s_140004b40_0 *)(&g_148fdca58))); return;
}

struct class_146501920 *class_146501920::ctor(uint64_t a2, uint32_t a3, void *a4, uint32_t a5, uint64_t a6, uint8_t a7)
{
    struct class_146501920 *self = this;
    uint8_t v1, v5, v6;
    uint32_t v2, v13;
    struct s_143757060_33 *v3;
    uint64_t v4, v8, v9, v10, v11, v14;
    struct s_143757060_32 *v7;
    bool v12;
    void *v15;
    struct s_1411e2a50_0 *v16, *v17;

    v1 = a7;
    v2 = a5;
    v3 = (struct s_143757060_33 *)a6;
    ((struct class_146501880 *)((struct class_146501880 *)self))->ctor();
    self->vt = ((struct class_146501920_vtbl *)((void *)&g_146501920));
    *(uint128_u *)&self->f0x10_64 = 0;
    self->f0x20_64 = 0xffffffff00000000;
    v4 = sub_1409b30d0(((struct s_140196350_32 *)(((char *)((void *)self)) + 32)), a2, 0);
    self->f0x28_32 = a3;
    self->f0x2c_16 = 0;
    self->f0x2e_8 = 0;
    v5 = (self->f0x2f_8 & 0xf8) | (a4 != NULL);
    v6 = v5;
    self->f0x2f_8 = v5;
    self->f0x10_64 = 0;
    if (__builtin_expect(!!(v2 == 0), 1)) {
        if (v3 == NULL) goto L_b14;
        if (v3->f0x4_32 == 0) goto L_b14;
    }
    v7 = ((struct class_146628a10 *)(*(ptr_u *)&g_148fdca40));
    v8 = v7->f0x20_64;
    for (;;) {
        if ((uint32_t)v8 == 0xfffffe) break;
        v9 = (uint64_t)(uint32_t)v8 << 2;
        v10 = (*(uint32_u *)(v7->f0x28_64 + v9) & 0xffffff) | (v8 & 0xffffffff00000000);
        v11 = atomic_cas64((uint64_t)&v7->f0x20_64, v8, v10);
        v12 = v8 == v11;
        if (v8 == v11) {
            v13 = atomic_add32((uint64_t)&v7->f0x10_32, 1);
            v14 = v7->f0x28_64 + v9;
            *(uint32_u *)v14 = *(uint32_u *)v14 | v7->f0x30_32;
            v15 = (void *)v7->f0x0_64;
            if (v15 == NULL) break;
            v16 = ((struct s_1411e2a50_0 *)(((char *)(v15)) + v7->f0x8_32 * (uint32_t)v8));
            if (v7->f0x18_64 != 0) {
                sub_14004c030(v7, v16);
            }
            sub_143757200(v16, v2, v3);
            v17 = (struct s_1411e2a50_0 *)self->f0x18_64;
            if (v17 != v16) {
                self->f0x18_64 = (uint64_t)v16;
                sub_1411e2a50(v17);
                v16 = NULL;
            }
            sub_1411e2a50(v16);
            v6 = self->f0x2f_8;
            goto L_b14;
        }
        v8 = v12 ? v8 : v11;
    }
    __trap("bp");
L_b14:
    if ((v6 & 1) == 0) {
        self->f0x2c_8 = v1;
        if ((uint8_t)sub_1453e9ea0((uint32_t)a2, a2 >> 32) != 0) {
            return self;
        }
        a4 = NULL;
    }
    sub_140c3f3e0(((struct s_140c3f380_0 *)(self)), a4);
    return self;
}

struct class_146501880 *class_146501880::ctor()
{
    this->vt = ((struct class_146501880_vtbl *)((void *)&g_146501880));
    this->f0x8_16 = 0;
    return this;
}

struct s_143757200_0 *sub_143757200(struct s_143757200_0 *a1, uint32_t a2, struct s_143757200_2 *a3)
{
    uint32_t v1;
    struct s_142054ed0_1 *v2, *v5;
    struct s_142054ed0_0 *v3, *v6;
    uint64_t v4;

    a1->f0x0_64 = 9;
    a1->f0x98_32 = a2;
    if (a3 == NULL) {
        return a1;
    }
    v1 = a3->f0x4_32;
    if ((((void *)a3 == a1) | (v1 == 0)) != 0) {
        return a1;
    }
    if (v1 > 9) {
        a1->f0x0_32 = v1;
    }
    v2 = ((struct s_140c3f7d0_33 *)(((char *)((void *)a3)) + 8));
    v3 = ((struct s_140c3f7d0_33 *)(((char *)((void *)a1)) + 8));
    v4 = (uint64_t)v1 << 4;
    do {
        v5 = ((struct s_140c3f7d0_33 *)(((char *)((void *)v2)) + 16));
        v6 = ((struct s_140c3f7d0_33 *)(((char *)((void *)v3)) + 16));
        sub_142054ed0(v3, v2);
        v2 = v5;
        v3 = v6;
        v4 = v4 - 16;
    } while (v4 != 0);
    a1->f0x4_32 = v1;
    return a1;
}

int8_t sub_143757280(void *a1, void *a2, void *a3, void *a4, uint64_t a5, uint64_t a6)
{
    uint64_t rbx;
    void *v1, *v2, *v5, *v11;
    uint8_t v3, v7, v10, v12, v13, v14;
    uint64_t v4, v8, v9;
    int8_t v6;

    v1 = (void *)a5;
    v2 = (void *)a6;
    *(uint64_u *)a2 = 0;
    *(uint8_t *)a3 = 0;
    *(uint8_t *)a4 = 0;
    *(uint8_t *)v1 = 126;
    *(uint8_t *)v2 = 255;
    v3 = *(uint8_t *)a1;
    v4 = (rbx & 0xffffffffffffff00) | v3;
    if (v3 == 0) {
        return 0;
    }
    v5 = ((char *)(a1)) + 2;
    do {
        if ((uint8_t)v4 != 126) goto continue_b10;
        v6 = *(uint8_t *)(((char *)(v5)) - 1);
        if (v6 == 0) goto continue_b10;
        v7 = ((uint32_t)((int32_t)v6 - 48) < 10) & (v6 > -2);
        v8 = (v4 & 0xffffffffffffff00) | v7;
        if (v7 != 1 || *(uint8_t *)v5 == 0) {
            v4 = v8;
            goto continue_b10;
        }
        v9 = (uint64_t)v5 - 2;
        *(uint8_t *)v2 = v6 - 49;
        v10 = *(uint8_t *)v5;
        if (v10 == 126) {
            *(uint64_u *)a2 = v9;
            *(uint8_t *)a3 = 3;
        } else {
            v11 = ((char *)(v5)) + 1;
            v12 = *(uint8_t *)v11;
            if (v12 == 126) {
                *(uint64_u *)a2 = v9;
                *(uint8_t *)a3 = 4;
                v9 = (v9 & 0xffffffffffffff00) | *(uint8_t *)v5;
            } else {
                v13 = v10 != 101;
                v4 = (v4 & 0xffffffffffffff00) | v13;
                if (((v12 == 0) | v13) != 0 || *(uint8_t *)(((char *)(v5)) + 2) != 126) goto continue_b10;
                *(uint64_u *)a2 = v9;
                *(uint8_t *)a3 = 5;
                *(uint8_t *)a4 = 1;
                v9 = (v9 & 0xffffffffffffff00) | *(uint8_t *)v11;
            }
            *(uint8_t *)v1 = v9;
        }
        return 1;
    continue_b10:
        v14 = *(uint8_t *)(((char *)(v5)) - 1);
        v4 = (v4 & 0xffffffffffffff00) | v14;
        v5 = ((char *)(v5)) + 1;
    } while (v14 != 0);
    return 0;
}

uint64_t sub_143757350(uint64_t a1, uint8_t a2)
{
    return a2 < 2 ? a1 : 0;
}

void sub_143757360(void *a1, uint64_t a2, uint128_t a3, uint64_t a4)
{
    uint64_t v1;
    uint128_t v2;
    void *v3;
    uint8_t local_58[32];

    if (a1 != NULL) {
        v1 = sub_145b82be0();
        v2 = sub_143757970((uint32_t)v1, a3);
        v3 = *(ptr_u *)&g_148fdc7c8;
        *(v256_u *)local_58 = v256(0, 0, 0, 0);
        if (v3 != NULL) {
            VCALL(v3, 5)(v3, local_58, 32, 1);
            if (*(uint8_t *)local_58 != 0) {
                sub_144fcb2d0(a1, a2, ((void *)("%.*f %s")), (uint32_t)a4, (double)as_f32((uint32_t)v2), local_58);
            }
        }
    }
    return;
}

uint128_t sub_143757410(uint128_t a1, uint8_t a2)
{
    if (__builtin_expect(!!(a2 != 2), 0)) {
        a1 = 0;
    }
    return a1;
}

void sub_143757420(void *a1, float a2, uint64_t a3, uint64_t a4)
{
    void *v1, *v4, *v5, *v8;
    uint32_t v2, v3;
    uint64_t v6;
    int64_t v7;
    uint64_t local_98;
    uint32_t local_90;
    uint64_t local_88;
    uint8_t local_78[32];
    uint8_t local_58[32];

    if (a1 == NULL) {
        return;
    }
    if ((uint32_t)sub_145b82be0() != 1) {
        v1 = *(ptr_u *)&g_148fdc778;
        *(v256_u *)local_78 = v256(0, 0, 0, 0);
        if (v1 == NULL) {
            return;
        }
        VCALL(v1, 5)(v1, local_78, 32, 1);
        if (*(uint8_t *)local_78 == 0) {
            return;
        }
        v2 = f32_to_i64_trunc(f32_round_floor(a2 * 39.37f));
        v3 = v2 / 12;
        if (v2 != 0) {
            v4 = *(ptr_u *)&g_148fdc758;
            *(v256_u *)local_58 = v256(0, 0, 0, 0);
            if (v4 != NULL) {
                VCALL(v4, 5)(v4, local_58, 32, 1);
                if (*(uint8_t *)local_58 != 0) {
                    local_88 = (uint64_t)local_58;
                    local_98 = (uint64_t)local_78;
                    local_90 = v2 % 12;
                    v5 = (void *)"%u %s %u %s";
                    v6 = 32;
                    v7 = v3;
                    sub_144fcb2d0(a1, v6, v5, v7);
                    return;
                }
            }
        }
        local_98 = (uint64_t)local_78;
        v5 = (void *)"%u %s";
        v6 = 32;
        v7 = v3;
        sub_144fcb2d0(a1, v6, v5, v7);
        return;
    }
    v8 = *(ptr_u *)&g_148fdc758;
    *(v256_u *)local_78 = v256(0, 0, 0, 0);
    if (v8 == NULL) {
        return;
    }
    VCALL(v8, 5)(v8, local_78, 32, 1);
    if (*(uint8_t *)local_78 == 0) {
        return;
    }
    local_98 = (uint64_t)local_78;
    v6 = 32;
    v5 = (void *)"%u %s";
    v7 = f32_to_i64_trunc(f32_round_floor(a2 * 100.0f));
    sub_144fcb2d0(a1, v6, v5, v7);
    return;
}

void sub_1437575b0(void *a1)
{
    uint64_t r9;
    uint64_t v1;

    v1 = sub_145b824e0();
    sub_1437578d0((uint32_t)v1, a1, __noarg, r9); return;
}

void *sub_1437575e0(uint8_t a1, uint8_t a2)
{
    uint32_t v1, v2, v3, v4, v5, v8, v9, v12, v14, v15, v16, v21, v24, v25, v26, v27, v29, v30, v33, v35,
        v36, v38, v40, v42, v43, v44, v47, v49, v50, v51, v52, v53;
    void *v6, *v10, *v13, *v23, *v31, *v34, *v37, *v41, *v45, *v48;
    uint128_t v7, v11, v28, v32, v46;
    uint64_t v17, v19, v20, v39;
    bool v18, v22;

    v1 = *(uint32_u *)&g_148fdca78;
    if (v1 == 0) {
        return NULL;
    }
    v2 = v1 - 1;
    v3 = (uint32_t)a1 * 0x85ebca6b;
    v4 = ((v3 >> 13) ^ v3) * 0xc2b2ae35;
    v5 = (v4 >> 16) ^ v4;
    v6 = *(ptr_u *)&g_148fdca80;
    v7 = (uint8_t)v5 & 0x7f;
    v8 = v5 >> 7;
    for (;;) {
        v9 = v8 & v2;
        v10 = ((char *)(v6)) + (uint64_t)v9 * 400;
        v11 = *(uint128_t *)v10;
        v12 = movemask8x16(v_eq8x16(v11, v_shuffle8x16(v7, v7, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
        if (v12 != 0) {
            v13 = ((char *)(v10)) + 16;
            v14 = (uint16_t)v12;
            do {
                v15 = ctz32(v14);
                if (*(uint8_t *)(((char *)(v13)) + (uint64_t)v15 * 24) != a1) goto continue_143757802;
                v16 = (v9 << 4) | v15;
                v17 = (uint64_t)v6 + (uint64_t)(v16 >> 4) * 400 + (uint64_t)(v15 & 0xf) * 24;
                v18 = v16 == -1;
                v19 = (v18 ? 0 : v17 + 16) + 8;
                v20 = v18 ? 0 : v19;
                if (v18) {
                    return NULL;
                }
                v21 = *(uint32_u *)v19;
                v22 = v21 == 0;
                if (!v22) {
                    v23 = *(ptr_u *)(v17 + 32);
                    v24 = (uint32_t)a2 * 0x85ebca6b;
                    v25 = ((v24 >> 13) ^ v24) * 0xc2b2ae35;
                    v26 = (v25 >> 16) ^ v25;
                    v27 = v21 - 1;
                    v28 = (uint8_t)v26 & 0x7f;
                    v29 = v26 >> 7;
                    for (;;) {
                        v30 = v29 & v27;
                        v31 = ((char *)(v23)) + (uint64_t)v30 * 272;
                        v32 = *(uint128_t *)v31;
                        v33 = movemask8x16(v_eq8x16(v32, v_shuffle8x16(v28, v28, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                        if (v33 != 0) {
                            v34 = ((char *)(v31)) + 16;
                            v35 = (uint16_t)v33;
                            do {
                                v36 = ctz32(v35);
                                if (*(uint8_t *)(((char *)(v34)) + (v36 << 4)) != a2) goto continue_143757823;
                                v37 = (void *)(v20 + 8);
                                v38 = (v30 << 4) | v36;
                                if (v38 == -1) goto L_b12;
                                v39 = ((v36 & 0xf) << 4) + ((uint64_t)(v38 >> 4) * 272 + *(uint64_u *)v37) + 24;
                                return *(ptr_u *)v39;
                            continue_143757823:
                                v40 = (v35 - 1) & v35;
                                v35 = v40;
                            } while (v35 != 0);
                        }
                        if (movemask8x16(v_select8x16(v32, v_neg8x16(v32), v32) & v_ne8x16(v32, 0)) != 0) break;
                        v29 = v30 + 1;
                    }
                }
                v37 = (void *)(v20 + 8);
            L_b12:
                if (__builtin_expect(!!(v22), 1)) {
                    return NULL;
                }
                v41 = *(ptr_u *)v37;
                v42 = v21 - 1;
                v43 = 0x1912734;
                for (;;) {
                    v44 = v43 & v42;
                    v45 = ((char *)(v41)) + (uint64_t)v44 * 272;
                    v46 = *(uint128_t *)v45;
                    v47 = movemask8x16(v_eq8x16(v46, u128(0x1818181818181818, 0x1818181818181818)));
                    if (__builtin_expect(!!(v47 != 0), 0)) {
                        v48 = ((char *)(v45)) + 16;
                        v49 = (uint16_t)v47;
                        do {
                            v50 = ctz32(v49);
                            if (*(uint8_t *)(((char *)(v48)) + (v50 << 4)) != 48) goto continue_143757845;
                            v51 = (v44 << 4) | v50;
                            if (v51 == -1) {
                                return NULL;
                            }
                            v39 = ((v50 & 0xf) << 4) + ((uint64_t)v41 + (uint64_t)(v51 >> 4) * 272) + 24;
                            return *(ptr_u *)v39;
                        continue_143757845:
                            v52 = (v49 - 1) & v49;
                            v49 = v52;
                        } while (v49 != 0);
                    }
                    if (movemask8x16(v_select8x16(v46, v_neg8x16(v46), v46) & v_ne8x16(v46, 0)) != 0) {
                        return NULL;
                    }
                    v43 = v44 + 1;
                }
            continue_143757802:
                v53 = (v14 - 1) & v14;
                v14 = v53;
            } while (v14 != 0);
        }
        if (movemask8x16(v_select8x16(v11, v_neg8x16(v11), v11) & v_ne8x16(v11, 0)) != 0) break;
        v8 = v9 + 1;
    }
    return NULL;
}

void sub_143757880(struct s_143757880_0 *a1)
{
    a1->f0x0_32 = 0;
    a1->f0x4_16 = 0xff00;
    return;
}

int32_t sub_143757890(uint8_t a1)
{
    return a1 < 4 ? (uint32_t)0xff071f05 >> ((a1 << 3) & 0x1f) : 255;
}

uint64_t sub_1437578b0(uint8_t a1)
{
    if (__builtin_expect(!!(a1 > 3), 0)) {
        return 0;
    }
    return *(uint64_u *)(g_146501db8 + ((uint64_t)a1 << 3));
}

void sub_1437578d0(uint32_t a1, void *a2, uint64_t a3, uint64_t a4)
{
    uint128_t xmm2;
    void *v1;
    float v2;
    uint8_t local_48[32];

    if (a2 == NULL) {
        return;
    }
    v1 = *(ptr_u *)&g_148fdc808;
    *(v256_u *)local_48 = v256(0, 0, 0, 0);
    if (v1 == NULL) {
        return;
    }
    VCALL(v1, 5)(v1, local_48, 32, 1);
    if (*(uint8_t *)local_48 != 0) {
        if (a1 != 1) {
            v2 = as_f32((uint32_t)xmm2);
        } else {
            v2 = as_f32((uint32_t)xmm2) * 0.453592f;
        }
        sub_144fcb2d0(a2, 32, ((void *)("%u %s")), f32_to_i64_trunc(f32_round_floor(v2)), local_48);
    }
    return;
}

uint128_t sub_143757970(uint32_t a1, uint128_t a2)
{
    if (a1 != 1) {
        a2 = insert128(a2, as_u32(as_f32((uint32_t)a2) * 0.6213712f), 0, 32);
    }
    return a2;
}

int32_t sub_143757990(struct s_143757990_0 *a1, uint64_t a2)
{
    uint64_t rsi;
    uint8_t v1;
    struct s_143757990_32 *v2;
    void *v3, *v4;
    uint64_t v5;
    bool v6;
    struct s_1411e2830_0 *v7;
    uint8_t local_29;
    uint8_t local_28[16];

    if (__builtin_expect(!!((uint8_t)(a2 - 11) <= 1), 1)) {
        return 0;
    }
    if ((uint8_t)a2 == 10) {
        return (rsi & 0xffffffffffffff00) | *(uint8_t *)&g_148fdca88;
    }
    v1 = (uint8_t)a2 - 1;
    if (v1 > 8) {
        return 0;
    }
    v2 = (struct s_143757990_32 *)a1->f0x18_64;
    if (v2 == NULL) {
        return 0;
    }
    if (v2->f0x4_32 <= v1) {
        return 0;
    }
    v3 = ((char *)((void *)v2)) + ((uint32_t)v1 << 4);
    if (*(uint8_t *)(((char *)(v3)) + 16) != 3) {
        return 0;
    }
    v4 = ((char *)(v3)) + 8;
    ((struct class_1467165d0 *)((struct class_1467165d0 *)local_28))->ctor();
    sub_140c3fa10(((struct s_140c3f7d0_33 *)(v4)), ((struct s_140c3fa10_1 *)(local_28)));
    v5 = *(uint64_u *)&local_28[8];
    v6 = ((uint8_t (*)(FD_ANYARGS))VCALL(v5, 0))(v5, 0x559d2541)   == 0;
    if (!v6) {
        sub_143757f50(((void *)(v5)), &local_29);
        v5 = (v5 & 0xffffffffffffff00) | (local_29 & 3);
    }
    *(ptr_u *)local_28 = (void *)&g_1467165d0;
    v7 = ((struct class_1465018d0 *)(*(ptr_u *)&local_28[8]));
    if (v7 != NULL) {
        sub_1411e2830(v7);
    }
    if (!v6) {
        return v5;
    }
    return 0;
}

int32_t sub_143757a50(struct s_143757a50_0 *a1, uint8_t a2)
{
    uint8_t v1, v5, v7;
    struct s_143757a50_32 *v2;
    void *v3, *v4;
    uint64_t v6;
    struct s_1411e2830_0 *v8;
    uint8_t local_29;
    uint8_t local_28[16];

    v1 = a2 - 1;
    if (v1 > 8) {
        return 0;
    }
    v2 = (struct s_143757a50_32 *)a1->f0x18_64;
    if (v2 == NULL) {
        return 0;
    }
    if (v2->f0x4_32 <= v1) {
        return 0;
    }
    v3 = ((char *)((void *)v2)) + ((uint32_t)v1 << 4);
    v4 = ((char *)(v3)) + 8;
    v5 = *(uint8_t *)(((char *)(v3)) + 16);
    if (v5 <= 1) {
        return sub_143757ed0(sub_143757350(*(uint64_u *)v4, v5));
    }
    if (v5 != 3) {
        return 0;
    }
    ((struct class_1467165d0 *)((struct class_1467165d0 *)local_28))->ctor();
    sub_140c3fa10(((struct s_140c3f7d0_33 *)(v4)), ((struct s_140c3fa10_1 *)(local_28)));
    v6 = *(uint64_u *)&local_28[8];
    v7 = ((uint8_t (*)(FD_ANYARGS))VCALL(v6, 0))(v6, 0x559d2541);
    if (v7 != 0) {
        sub_143757f50(((void *)(v6)), &local_29);
        v6 = (v6 & 0xffffffffffffff00) | ((local_29 >> 2) & 3);
    }
    *(ptr_u *)local_28 = (void *)&g_1467165d0;
    v8 = ((struct class_1465018d0 *)(*(ptr_u *)&local_28[8]));
    if (v8 != NULL) {
        sub_1411e2830(v8);
    }
    if (v7 != 0) {
        return v6;
    }
    return 0;
}

void sub_143757b20(struct s_143757b20_0 *a1, void *a2, uint8_t a3)
{
    struct s_143757b20_32 *v1;
    uint64_t v2, v3, v4, v5, v8, v13, v22, v23, v24, v25, v28, v31, v34, v35;
    bool v6, v26;
    uint32_t v7, v14, v16, v18, v27, v33;
    void *v9, *v15, *v29;
    struct s_143757b20_33 *v10;
    struct s_143757b20_34 *v11;
    struct s_143757b20_35 *v12;
    struct s_1411e2830_0 *v17;
    struct s_1411e2830_0 *v19;
    struct s_1411e2830_0 *v20;
    struct s_143757b20_37 *v21;
    struct s_1411e2a50_0 *v30, *v32;
    uint8_t local_110[16];
    uint8_t local_100[32];
    uint64_t local_e0;
    uint8_t local_d8[8];
    uint8_t local_d0[144];

    sub_140004b40(((struct s_140004b40_0 *)(&g_148fdca58)));
    v1 = ((struct class_146628a10 *)(*(ptr_u *)&g_148fdca48));
    v2 = v1->f0x20_64;
    for (;;) {
        if ((uint32_t)v2 == 0xfffffe) break;
        v3 = (uint64_t)(uint32_t)v2 << 2;
        v4 = (*(uint32_u *)(v1->f0x28_64 + v3) & 0xffffff) | (v2 & 0xffffffff00000000);
        v5 = atomic_cas64((uint64_t)&v1->f0x20_64, v2, v4);
        v6 = v2 == v5;
        if (__builtin_expect(!!(v2 == v5), 1)) {
            v7 = atomic_add32((uint64_t)&v1->f0x10_32, 1);
            v8 = v1->f0x28_64 + v3;
            *(uint32_u *)v8 = *(uint32_u *)v8 | v1->f0x30_32;
            v9 = (void *)v1->f0x0_64;
            if (v9 == NULL) break;
            v10 = ((struct class_146501920 *)(((char *)(v9)) + v1->f0x8_32 * (uint32_t)v2));
            if (v1->f0x18_64 != 0) {
                sub_14004c030(v1, v10);
            }
            ((struct class_146501920 *)((struct class_146501920 *)v10))->ctor_2();
            *(ptr_u *)a2 = v10;
            sub_140c3fa70(((struct class_1465018d0 *)(v10)));
            sub_1409b30a0(((struct s_140196350_32 *)(((char *)((void *)v10)) + 32)), ((char *)((void *)a1)) + 32);
            *(uint32_u *)(((char *)((void *)v10)) + 40) = a1->f0x28_32;
            *(uint8_t *)(((char *)((void *)v10)) + 44) = a1->f0x2c_8;
            *(uint8_t *)(((char *)((void *)v10)) + 45) = a1->f0x2d_8;
            *(uint8_t *)(((char *)((void *)v10)) + 46) = a3;
            v11 = (struct s_143757b20_34 *)a1->f0x18_64;
            if (v11 == NULL) {
                sub_144d9dab0(((struct s_140004b40_0 *)(&g_148fdca58)));
                return;
            }
            *(uint64_u *)local_d8 = 9;
            if (v11->f0x4_32 != 0) {
                *(ptr_u *)&local_100[16] = a1;
                *(ptr_u *)&local_100[24] = a2;
                v12 = ((struct s_140c3f7d0_33 *)(((char *)((void *)v11)) + 8));
                v13 = 0;
                do {
                    if (v12->f0x8_8 != 3) {
                        v14 = *(uint32_u *)&local_d8[4];
                        *(uint32_u *)&local_d8[4] = v14 + 1;
                        sub_142054ed0(((struct s_140c3f7d0_33 *)(local_d0 + ((uint64_t)v14 << 4))), v12);
                    } else {
                        ((struct class_1467165d0 *)((struct class_1467165d0 *)local_110))->ctor();
                        sub_140c3fa10(v12, ((struct s_140c3fa10_1 *)(local_110)));
                        v15 = *(ptr_u *)&local_110[8];
                        if (__builtin_expect(!!(((uint8_t (*)(FD_ANYARGS))VCALL(v15, 0))(v15, 0x559d2541)   == 0), 0)) {
                            v16 = *(uint32_u *)&local_d8[4];
                            *(uint32_u *)&local_d8[4] = v16 + 1;
                            sub_143757ec0(((struct s_140004550_1 *)(local_d0 + ((uint64_t)v16 << 4))));
                        } else {
                            ((struct class_1467165d0 *)((struct class_1467165d0 *)local_100))->ctor();
                            sub_143757b20(((struct s_140c3f7d0_34 *)(v15)), &local_e0, 0);
                            v17 = ((struct class_1465018d0 *)(*(ptr_u *)&local_100[8]));
                            *(uint64_u *)&local_100[8] = local_e0;
                            if (v17 != NULL) {
                                sub_1411e2830(v17);
                            }
                            v18 = *(uint32_u *)&local_d8[4];
                            *(uint32_u *)&local_d8[4] = v18 + 1;
                            sub_141816da0(((struct s_140c3f7d0_33 *)(local_d0 + ((uint64_t)v18 << 4))), ((struct s_140c3fa10_1 *)(local_100)));
                            *(ptr_u *)local_100 = (void *)&g_1467165d0;
                            v19 = ((struct class_1465018d0 *)(*(ptr_u *)&local_100[8]));
                            if (v19 != NULL) {
                                sub_1411e2830(v19);
                            }
                        }
                        *(ptr_u *)local_110 = (void *)&g_1467165d0;
                        v20 = ((struct class_1465018d0 *)(*(ptr_u *)&local_110[8]));
                        if (v20 != NULL) {
                            sub_1411e2830(v20);
                        }
                    }
                    v13 = v13 + 1;
                    v12 = ((struct s_140c3f7d0_33 *)(((char *)((void *)v12)) + 16));
                } while (v13 < v11->f0x4_32);
                v11 = ((struct s_140c3f3e0_32 *)(*(ptr_u *)(*(uint64_u *)&local_100[16] + 24)));
                a2 = *(ptr_u *)&local_100[24];
            }
            sub_140019da0(v11->f0x98_32, local_110);
            v21 = ((struct class_146628a10 *)(*(ptr_u *)&g_148fdca40));
            v22 = v21->f0x20_64;
            for (;;) {
                if ((uint32_t)v22 == 0xfffffe) break;
                v23 = (uint64_t)(uint32_t)v22 << 2;
                v24 = (*(uint32_u *)(v21->f0x28_64 + v23) & 0xffffff) | (v22 & 0xffffffff00000000);
                v25 = atomic_cas64((uint64_t)&v21->f0x20_64, v22, v24);
                v26 = v22 == v25;
                if (__builtin_expect(!!(v22 != v25), 0)) {
                    v22 = v26 ? v22 : v25;
                } else {
                    v27 = atomic_add32((uint64_t)&v21->f0x10_32, 1);
                    v28 = v21->f0x28_64 + v23;
                    *(uint32_u *)v28 = *(uint32_u *)v28 | v21->f0x30_32;
                    v29 = (void *)v21->f0x0_64;
                    if (v29 == NULL) break;
                    v30 = ((struct s_1411e2a50_0 *)(((char *)(v29)) + v21->f0x8_32 * (uint32_t)v22));
                    if (v21->f0x18_64 != 0) {
                        sub_14004c030(v21, v30);
                    }
                    sub_143757200(v30, *(uint32_u *)local_110, ((struct s_140001550_33 *)(local_d8)));
                    v31 = *(uint64_u *)a2 + 24;
                    v32 = ((struct s_1411e2a50_0 *)(*(ptr_u *)v31));
                    if (v32 != v30) {
                        *(ptr_u *)v31 = v30;
                        sub_1411e2a50(v32);
                        v30 = NULL;
                    }
                    sub_1411e2a50(v30);
                    v33 = *(uint32_u *)&local_d8[4];
                    if (v33 == 0) {
                        sub_144d9dab0(((struct s_140004b40_0 *)(&g_148fdca58)));
                        return;
                    }
                    v34 = (uint64_t)local_d0;
                    v35 = (uint64_t)v33 << 4;
                    for (;;) {
                        sub_1411e2b50(((struct s_140c3f7d0_33 *)(v34)));
                        if (v35 == 16) {
                            sub_144d9dab0(((struct s_140004b40_0 *)(&g_148fdca58)));
                            return;
                        }
                        v34 = v34 + 16;
                        v35 = v35 - 16;
                    }
                }
            }
            __trap("bp");
        }
        v2 = v6 ? v2 : v5;
    }
    __trap("bp");
}

struct s_143757e40_0 *sub_143757e40(struct s_143757e40_0 *a1, struct s_143757e40_1 *a2)
{
    if ((void *)a1 != a2) {
        sub_1411e2b60(a1);
        a1->f0x8_8 = a2->f0x8_8;
        a1->f0x0_64 = a2->f0x0_64;
        a2->f0x8_8 = 4;
        a2->f0x0_32 = 0;
    }
    return a1;
}

struct class_146501920 *class_146501920::ctor_2()
{
    ((struct class_146501880 *)((struct class_146501880 *)this))->ctor();
    this->vt = ((struct class_146501920_vtbl *)((void *)&g_146501920));
    this->f0x20_32 = 0;
    this->f0x24_64 = 0xffffffff;
    this->f0x2b_32 = 0;
    this->f0x2f_8 = this->f0x2f_8 & 0xf8;
    *(uint128_u *)(((char *)((void *)this)) + 16) = 0;
    return this;
}

struct s_143757ec0_0 *sub_143757ec0(struct s_143757ec0_0 *a1)
{
    a1->f0x0_64 = 0;
    a1->f0x8_8 = 4;
    return a1;
}

int32_t sub_143757ed0(uint64_t a1)
{
    int32_t v1;
    uint64_t v2;
    uint32_t local_18;
    uint32_t local_14;

    sub_14195fac0(&local_18);
    sub_1403df4b0(&local_14, local_18);
    v1 = (uint32_t)sub_142225810(local_14)   - 1;
    if (__builtin_expect(!!(v1 > 3), 0)) {
        v2 = 0;
    } else {
        switch ((uint64_t)v1) {
        case 0:
            v2 = sub_143757fc0(a1);
            break;
        case 1:
            v2 = sub_143757fb0(a1);
            break;
        case 2:
            v2 = sub_143757fd0(a1);
            break;
        case 3:
            v2 = sub_143758040(a1);
            break;
        default:
            __unreachable();
        }
    }
    return v2;
}

void sub_143757f50(void *a1, void *a2)
{
    uint8_t v1, v2, v3, v5, v6;
    uint32_t v4;

    sub_140c3f380(((struct s_140c3f380_0 *)(a1)));
    v1 = *(uint8_t *)(((char *)(a1)) + 44);
    *(uint8_t *)a2 = v1;
    if ((v1 & 3) != 0) {
        v2 = v1;
    } else {
        v3 = *(uint8_t *)(((char *)(a1)) + 46) & 3;
        v4 = v3 == 0 ? (uint32_t)(*(uint8_t *)(((char *)(a1)) + 45) & 3) : (uint32_t)v3;
        v5 = (uint8_t)v4 | v1;
        *(uint8_t *)a2 = v5;
        v2 = v5;
    }
    if ((v2 & 0xc) == 0) {
        v6 = *(uint8_t *)(((char *)(a1)) + 46);
        *(uint8_t *)a2 = ((uint8_t)((v6 & 0xc) != 0 ? (uint32_t)v6 : (uint32_t)*(uint8_t *)(((char *)(a1)) + 45)) & 0xc) | v2;
    }
    return;
}

int8_t sub_143757fb0(uint64_t a1)
{
    return ((a1 > 1) << 1) + 1;
}

int8_t sub_143757fc0(uint64_t a1)
{
    return ((a1 != 1) << 1) + 1;
}

int8_t sub_143757fd0(uint64_t a1)
{
    uint64_t rax;
    uint64_t v1, v2, v3;

    if (a1 == 0) {
        return (rax & 0xffffffffffffff00) | 3;
    }
    if (a1 == 1) {
        return 1;
    }
    v1 = a1 / 10;
    v2 = a1 - ((v1 << 1) + (v1 << 3)) - 2;
    if (v2 <= 2) {
        v3 = (mulhi_u64(a1 >> 2, 0x28f5c28f5c28f5c3) >> 2) * 0xffffffffffffff9c;
        v2 = (v3 & 0xffffffffffffff00) | 2;
        if (__builtin_expect(!!(a1 + v3 - 12 > 2), 1)) {
            return v2;
        }
    }
    return (v2 & 0xffffffffffffff00) | 3;
}

int8_t sub_143758040(uint64_t a1)
{
    int64_t v1, v2, v3, v4;
    uint8_t v5;

    if (a1 == 0) {
        return 3;
    }
    if (a1 == 1) {
        return 1;
    }
    v1 = a1 / 10;
    v2 = (v1 << 1) + (v1 << 3);
    v3 = a1 - v2;
    v4 = a1 - (mulhi_u64(a1 >> 2, 0x28f5c28f5c28f5c3) >> 2) * 100;
    if (((v3 == 1) & (v4 != 11)) != 0) {
        v5 = 1;
    } else {
        v5 = (v4 - 12 < 3) | (v3 - 5 < 0xfffffffffffffffd) | 2;
    }
    return v5;
}

void *sub_1437580d0(struct s_1437580d0_0 *a1, uint32_t a2, uint8_t a3, struct s_1409b30d0_0 *a4)
{
    bool v1;
    uint32_t v2, v3, v5, v10, v17, v18;
    uint64_t v4, v6, v9, v13, v19;
    struct s_1437580d0_35 *v7;
    void *v8, *v11, *v12, *v14, *v16, *v20;
    struct s_1437580d0_34 *v15;
    uint8_t local_8c[12];
    uint32_t local_7c;
    uint128_t local_78;
    uint128_t local_68;

    v1 = a4 == NULL;
    if (!v1) {
        sub_1409b31b0(a4);
    }
    v2 = a1->f0x0_32;
    v3 = a1->f0x4_32;
    if ((uint8_t)sub_1453e9ea0(v2, v3) != 0) {
        v4 = v2;
        v5 = v3;
    } else {
        v4 = *(uint64_u *)&g_14ab444d8;
        a1->f0x0_64 = v4;
        v5 = v4 >> 32;
    }
    if ((uint8_t)sub_1453e9ea0((uint32_t)v4, v5) == 0) {
        return NULL;
    }
    if (a3 == 0) {
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
        }
        local_7c = *(uint32_u *)&g_14ab444f8;
        sub_1437582f0(local_8c, a2, &local_7c);
    } else {
        *(uint32_u *)local_8c = a2;
    }
    v6 = a1->f0x0_64;
    local_78 = *(uint64_u *)&g_14ab444d8;
    local_68 = v6;
    if ((uint8_t)sub_1409b3190(&local_68, &local_78) == 0) {
        v7 = ((struct s_1400095e0_32 *)(*(ptr_u *)(*(uint64_u *)&g_14ab44480 + ((uint64_t)(uint32_t)(v6 >> 32) << 3))));
        if (v7 == NULL) {
            return NULL;
        }
        v8 = (void *)sub_143758400(v7->f0x4_32, ((void *)(v7->f0x8_64)), *(uint32_u *)local_8c);
        if (v1 || v8 == NULL) {
            return v8;
        }
    } else {
        v9 = *(uint32_u *)&g_14ab4449c;
        v10 = *(uint32_u *)local_8c;
        v11 = *(ptr_u *)&g_14ab444a0;
        v12 = *(ptr_u *)&g_14ab44480;
        *(uint64_u *)&local_8c[4] = v9;
        v13 = v9 - 1;
        do {
            if ((int32_t)v13 < 0) {
                return NULL;
            }
            v14 = ((char *)(v11)) + ((uint64_t)((uint32_t)v13 & 0x7fffffff) << 3);
            v6 = *(uint64_u *)v14;
            v15 = ((struct s_1400095e0_32 *)(*(ptr_u *)(((char *)(v12)) + (v6 >> 32 << 3))));
            v8 = (void *)sub_143758400(v15->f0x4_32, ((void *)(v15->f0x8_64)), v10);
            v13 = v13 - 1;
        } while (v8 == NULL);
        v16 = ((char *)(v14)) + 8;
        memmove(v14, v16, ((uint64_t)(((char *)(v11)) + (*(uint64_u *)&local_8c[4] << 3) - (uint64_t)v16)));
        v17 = *(uint32_u *)&g_14ab4449c - 1;
        *(uint32_u *)&g_14ab4449c = v17;
        if (__builtin_expect(!!(v17 == *(uint32_u *)&g_14ab44498), 0)) {
            v18 = v17 >> 1;
            ((void (*)(FD_ANYARGS))sub_145d8cbb0)((v17 > 1 ? v18 : 1) + v17, (uint8_t)v18);
            v19 = *(uint32_u *)&g_14ab4449c;
        } else {
            v19 = v17;
        }
        v20 = *(ptr_u *)&g_14ab444a0;
        *(uint32_u *)&g_14ab4449c = v19 + 1;
        *(uint64_u *)(((char *)(v20)) + ((uint64_t)(uint32_t)v19 << 3)) = v6;
        a1->f0x0_64 = v6;
        if (a4 == NULL) {
            return v8;
        }
    }
    sub_1409b30d0(a4, v6, 0);
    return v8;
}

void sub_1437582f0(void *a1, uint32_t a2, void *a3)
{
    uint32_t v1, v3, v5, v6, v9, v11, v12, v13, v15, v16;
    void *v2, *v7, *v10;
    uint128_t v4, v8;
    uint64_t v14;
    uint32_t local_20;
    uint32_t local_1c;

    v1 = *(uint32_u *)&g_14ab444e8;
    *(uint32_u *)a1 = a2;
    if (v1 == 0) {
        return;
    }
    v2 = *(ptr_u *)&g_14ab444f0;
    v3 = v1 - 1;
    v4 = (uint8_t)a2 & 0x7f;
    v5 = a2 >> 7;
    for (;;) {
        v6 = v5 & v3;
        v7 = ((char *)(v2)) + (uint64_t)v6 * 400;
        v8 = *(uint128_t *)v7;
        v9 = movemask8x16(v_eq8x16(v8, v_shuffle8x16(v4, v4, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
        if (v9 != 0) {
            v10 = ((char *)(v7)) + 16;
            v11 = (uint16_t)v9;
            do {
                v12 = ctz32(v11);
                if (*(uint32_u *)(((char *)(v10)) + (uint64_t)v12 * 24) != a2) goto continue_14375835d;
                v13 = (v6 << 4) | v12;
                v14 = v13 != -1 ? (uint64_t)v2 + (uint64_t)(v13 >> 4) * 400 + (uint64_t)(v12 & 0xf) * 24 + 16 : 0;
                if (v13 == -1) {
                    return;
                }
                if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                    sub_1455db994();
                }
                local_20 = *(uint32_u *)a3;
                sub_143758480(((void *)(*(uint64_u *)(v14 + 8))), *(uint16_u *)(v14 + 16), &local_1c, &local_20);
                v15 = local_1c;
                if (v15 == 0) {
                    return;
                }
                *(uint32_u *)a1 = v15;
                return;
            continue_14375835d:
                v16 = (v11 - 1) & v11;
                v11 = v16;
            } while (v11 != 0);
        }
        if (movemask8x16(v_select8x16(v8, v_neg8x16(v8), v8) & v_ne8x16(v8, 0)) != 0) break;
        v5 = v6 + 1;
    }
    return;
}

uint64_t sub_143758400(uint32_t a1, void *a2, uint32_t a3)
{
    uint32_t v1, v2;
    uint64_t v3, v4;
    uint32_t local_3c;

    v2 = *(uint32_u *)&g_14ab4438c;
    v1 = *(uint32_u *)&g_14ab44388;
    v3 = (uint64_t)a1 - 1;
    for (;;) {
        if ((int32_t)v3 < 0) {
            v4 = 0;
            break;
        }
        sub_144da2470(v1, v2, &local_3c, *(uint32_u *)(((char *)(a2)) + ((uint64_t)((uint32_t)v3 & 0x7fffffff) << 3) + 4));
        v4 = sub_1404ffe10(local_3c, a3);
        if (v4 != 0) break;
        v3 = v3 - 1;
    }
    return v4;
}

void sub_143758480(void *a1, uint16_t a2, void *a3, void *a4)
{
    void *v1;
    uint8_t v2;
    uint32_t v3;

    if (a2 == 0) {
        *(uint32_u *)a3 = 0;
        return;
    }
    v1 = ((char *)(a1)) + ((uint64_t)a2 << 3);
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        v2 = 0;
        for (;;) {
            if (__builtin_expect(!!(v2 == 0), 0)) {
                sub_1455db994();
                v2 = *(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8);
            }
            sub_143758570(*(uint32_u *)a1, *(uint32_u *)(((char *)(a1)) + 4), a3, *(uint32_u *)a4);
            if (*(uint32_u *)a3 != 0) {
                return;
            }
            a1 = ((char *)(a1)) + 8;
            if (a1 == v1) {
                *(uint32_u *)a3 = 0;
                return;
            }
        }
    }
    v3 = *(uint32_u *)a4;
    if (*(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5192) == 0) {
        for (;;) {
            sub_143758570(*(uint32_u *)a1, *(uint32_u *)(((char *)(a1)) + 4), a3, v3);
            if (*(uint32_u *)a3 != 0) break;
            a1 = ((char *)(a1)) + 8;
            if (a1 == v1) {
                *(uint32_u *)a3 = 0;
                return;
            }
        }
        return;
    }
    do {
        sub_143758570(*(uint32_u *)a1, *(uint32_u *)(((char *)(a1)) + 4), a3, v3);
        if (*(uint32_u *)a3 != 0) {
            return;
        }
        a1 = ((char *)(a1)) + 8;
    } while (a1 != v1);
    *(uint32_u *)a3 = 0;
    return;
}

void sub_143758570(uint32_t a1, uint32_t a2, void *a3, uint32_t a4)
{
    *(uint32_u *)a3 = (~a4 & a2) == 0 ? a1 : 0;
    return;
}

uint64_t sub_143758580(void *a1, uint32_t a2)
{
    uint32_t v1, v3, v4, v6, v7, v8, v9;
    void *v2, *v5;

    v1 = *(uint32_u *)&g_14ab44418;
    v2 = (void *)(uint64_t)(a2 / v1);
    v3 = *(uint32_u *)(*(uint64_u *)&g_14ab44410 + ((uint64_t)(a2 % v1) << 2));
    if (__builtin_expect(!!(v3 == -1), 0)) {
        *(uint32_u *)a1 = 0xfffffff;
        return   (uint64_t)v2;
    }
    v2 = *(ptr_u *)&g_14ab44400;
    v4 = v3;
    for (;;) {
        v5 = ((char *)(v2)) + (uint64_t)v4 * 12;
        if (*(uint32_u *)v5 == a2) break;
        v6 = *(uint32_u *)(((char *)(v5)) + 8);
        if (v6 == -1) {
            *(uint32_u *)a1 = 0xfffffff;
            return   (uint64_t)v2;
        }
        v4 = v6;
    }
    v7 = *(uint32_u *)(((char *)(v5)) + 4);
    if (__builtin_expect(!!(v7 == -1), 0)) {
        v2 = (void *)(uint64_t)v7;
    } else {
        v8 = v7 & 0x3fffff;
        if (__builtin_expect(!!(v8 != 0x3fffff), 0)) {
            v9 = *(uint32_u *)&g_14ab44388;
            return ((uint64_t)(((uint64_t (*)(FD_ANYARGS))sub_144d9edb0)(v9, a1, ((*(uint32_u *)&g_14ab4438c & 0x3f) << 22) | v8)));
        }
        v2 = (void *)(uint64_t)v8;
    }
    *(uint32_u *)a1 = 0xfffffff;
    return   (uint64_t)v2;
}

int8_t class_146501920__vf0(uint64_t a1, uint32_t a2)
{
    return (a2 == 0xd03e9c7e) | (a2 == 0x559d2541);
}

void *class_146501920__vf1(uint64_t a1, void *a2)
{
    *(uint32_u *)a2 = 0x559d2541;
    return a2;
}

void *sub_143758630(uint64_t a1, void *a2)
{
    *(uint32_u *)a2 = 0xd03e9c7e;
    return a2;
}

uint64_t class_146501920::vf4(struct s_140008d40_0 *a2, uint8_t a3)
{
    sub_140004b40(((struct s_140004b40_0 *)(&g_148fdca58)));
    sub_143758710(this, a2, a3);
    return ((uint64_t)(sub_144d9dab0(((struct s_140004b40_0 *)(&g_148fdca58)))));
}

int32_t class_146501920::vf7(struct class_146501920 *a2)
{
    uint32_t v1;
    void *v2;

    if (__builtin_expect(!!(((uint8_t (*)(FD_ANYARGS))VCALL(a2, 0))(a2, 0x559d2541)   == 0), 0)) {
        v1 = 0;
    } else {
        sub_140004b40(((struct s_140004b40_0 *)(&g_148fdca58)));
        if (__builtin_expect(!!((this->f0x2f_8 & 4) == 0 || (a2->f0x2f_8 & 4) == 0 || this->f0x10_64 != a2->f0x10_64), 1)) {
            v2 = (void *)sub_1415047c0(this, 1);
            v1 = ((uint64_t)a2 & 0xffffffffffffff00) | (uint8_t)((uint32_t)strcmp(v2, sub_1415047c0(a2, 1)) == 0);
        } else {
            v1 = ((uint64_t)a2 & 0xffffffffffffff00) | 1;
        }
        sub_144d9dab0(((struct s_140004b40_0 *)(&g_148fdca58)));
    }
    return v1;
}

void sub_143758710(struct class_146501920 *a1, struct s_14079e350_0 *a2, uint8_t a3)
{
    uint64_t v1;

    v1 = ((uint64_t)(sub_1415047c0(a1, a3)));
    sub_14079e350(a2, ((void *)(v1 != 0 ? v1 : (uint64_t)&g_14678d1bb))); return;
}

int8_t class_146501880__vf0(uint64_t a1, uint32_t a2)
{
    return a2 == 0xd03e9c7e;
}

uint64_t sub_143758750(struct s_143758750_0 *a1)
{
    struct s_143759820_1 *v1;
    uint64_t v2, v3, v4;
    uint64_t local_18;

    if (__builtin_expect(!!((int32_t)a1->f0x10_32 < 0), 0)) {
        *(uint64_u *)a1->f0x0_64 = 0xea1b663679b66ed1;
    }
    sub_140004b40(((struct s_140004b40_0 *)(&g_14aad44e0)));
    v1 = ((struct s_14001a900_38 *)(*(ptr_u *)a1->f0x0_64));
    v2 = *(uint64_u *)&g_14abce178;
    local_18 = (uint64_t)v1;
    if (((v2 + 0x1fffff >= (uint64_t)v1) & (v2 <= (uint64_t)v1)) == 1) {
        v3 = *(uint64_u *)&g_14abce1e8;
        v4 = (uint64_t)&local_18 - v3;
        if (((v4 > 0xffffff) | ((uint64_t)&local_18 < v3)) == 0) {
            *(uint8_t *)(*(uint64_u *)&g_14abce1f8 + (v4 >> 9)) = 1;
            v1 = (struct s_143759820_1 *)local_18;
        }
    }
    sub_143759820(&local_18, v1);
    *(uint64_u *)a1->f0x8_64 = local_18;
    return ((uint64_t)(sub_144d9dab0(((struct s_140004b40_0 *)(&g_14aad44e0)))));
}

uint64_t sub_143758810(struct s_143758810_0 *a1)
{
    uint64_t local_20;

    if (__builtin_expect(!!((int32_t)a1->f0x10_32 < 0), 0)) {
        *(uint64_u *)a1->f0x0_64 = 0xf6a70862450d627c;
    }
    sub_140004b40(((struct s_140004b40_0 *)(&g_14aad44e0)));
    sub_141bdd7e0(&local_20);
    *(uint64_u *)a1->f0x8_64 = local_20;
    return ((uint64_t)(sub_144d9dab0(((struct s_140004b40_0 *)(&g_14aad44e0)))));
}

uint64_t sub_143758870(struct s_143758870_0 *a1)
{
    uint64_t local_20;

    if (__builtin_expect(!!((int32_t)a1->f0x10_32 < 0), 0)) {
        *(uint64_u *)a1->f0x0_64 = 0xd6d72999d007ebf0;
    }
    sub_140004b40(((struct s_140004b40_0 *)(&g_14aad44e0)));
    sub_143759660(&local_20, *(uint32_u *)a1->f0x0_64);
    *(uint64_u *)a1->f0x8_64 = local_20;
    return ((uint64_t)(sub_144d9dab0(((struct s_140004b40_0 *)(&g_14aad44e0)))));
}

uint64_t sub_1437588d0(struct s_1437588d0_0 *a1)
{
    struct s_1437588d0_32 *v1;
    uint64_t local_20;

    if (__builtin_expect(!!((int32_t)a1->f0x10_32 < 0), 0)) {
        *(uint64_u *)a1->f0x0_64 = 0x6a8a4b809bec56d9;
    }
    sub_140004b40(((struct s_140004b40_0 *)(&g_14aad44e0)));
    v1 = (struct s_1437588d0_32 *)a1->f0x0_64;
    sub_143759410(&local_20, v1->f0x0_32, v1->f0x8_32, v1->f0x10_64);
    *(uint64_u *)a1->f0x8_64 = local_20;
    return ((uint64_t)(sub_144d9dab0(((struct s_140004b40_0 *)(&g_14aad44e0)))));
}

uint64_t sub_143758940(struct s_143758940_0 *a1)
{
    struct s_143758940_32 *v1;
    uint64_t local_20;

    if (__builtin_expect(!!((int32_t)a1->f0x10_32 < 0), 0)) {
        *(uint64_u *)a1->f0x0_64 = 0xc353f42f8df7ca46;
    }
    sub_140004b40(((struct s_140004b40_0 *)(&g_14aad44e0)));
    v1 = (struct s_143758940_32 *)a1->f0x0_64;
    sub_143758b00(&local_20, v1->f0x0_32, v1->f0x8_32, v1->f0x10_64, v1->f0x18_64);
    *(uint64_u *)a1->f0x8_64 = local_20;
    return ((uint64_t)(sub_144d9dab0(((struct s_140004b40_0 *)(&g_14aad44e0)))));
}

uint64_t sub_1437589b0(struct s_1437589b0_0 *a1)
{
    struct s_1437589b0_32 *v1;
    uint64_t local_20;

    if (__builtin_expect(!!((int32_t)a1->f0x10_32 < 0), 0)) {
        *(uint64_u *)a1->f0x0_64 = 0x2383ce86e9d52467;
    }
    sub_140004b40(((struct s_140004b40_0 *)(&g_14aad44e0)));
    v1 = (struct s_1437589b0_32 *)a1->f0x0_64;
    sub_143758ae0(&local_20, v1->f0x0_32, v1->f0x8_32, v1->f0x10_64);
    *(uint64_u *)a1->f0x8_64 = local_20;
    return ((uint64_t)(sub_144d9dab0(((struct s_140004b40_0 *)(&g_14aad44e0)))));
}

uint64_t sub_143758a20(struct s_143758a20_0 *a1)
{
    struct s_141323480_0 *v1;
    uint64_t v2, v3, v4, v5;
    uint64_t local_10;

    if (__builtin_expect(!!((int32_t)a1->f0x10_32 < 0), 0)) {
        *(uint64_u *)a1->f0x0_64 = 0x18eaffaa2c501e5;
    }
    sub_140004b40(((struct s_140004b40_0 *)(&g_14aad44e0)));
    v1 = ((struct s_14001a900_38 *)(*(ptr_u *)a1->f0x0_64));
    v2 = *(uint64_u *)&g_14abce178;
    local_10 = (uint64_t)v1;
    if (((v2 + 0x1fffff >= (uint64_t)v1) & (v2 <= (uint64_t)v1)) == 1) {
        v3 = *(uint64_u *)&g_14abce1e8;
        v4 = (uint64_t)&local_10 - v3;
        if (((v4 > 0xffffff) | ((uint64_t)&local_10 < v3)) == 0) {
            *(uint8_t *)(*(uint64_u *)&g_14abce1f8 + (v4 >> 9)) = 1;
            v1 = (struct s_141323480_0 *)local_10;
        }
    }
    v5 = sub_141323480(v1);
    *(uint64_u *)a1->f0x8_64 = (uint8_t)v5;
    return ((uint64_t)(sub_144d9dab0(((struct s_140004b40_0 *)(&g_14aad44e0)))));
}

void sub_143758ae0(void *a1, uint32_t a2, uint32_t a3, uint64_t a4)
{
    sub_143758b00(a1, a2, a3, 0, a4);
    return;
}

void sub_143758b00(void *a1, uint32_t a2, uint32_t a3, uint64_t a4, uint64_t a5)
{
    struct s_143758b00_32 *v1;
    uint32_t v2;
    uint64_t v3, v4;
    uint64_t local_c0;
    uint8_t local_b8[8];
    uint8_t local_b0[144];

    v1 = (struct s_143758b00_32 *)a5;
    local_c0 = a4;
    if (v1 != NULL) {
        if (v1->f0x8_32 != 0) {
            *(uint64_u *)local_b8 = 9;
            sub_143758bb0(v1, ((struct s_140001550_33 *)(local_b8)));
            sub_1417593e0(a1, a2, a3, 0, ((uint64_t)(&local_c0)), ((uint64_t)(local_b8)));
            v2 = *(uint32_u *)&local_b8[4];
            if (v2 == 0) {
                return;
            }
            v3 = (uint64_t)local_b0;
            v4 = (uint64_t)v2 << 4;
            do {
                sub_1411e2b50(((struct s_140c3f7d0_33 *)(v3)));
                v3 = v3 + 16;
                v4 = v4 - 16;
            } while (v4 != 0);
            return;
        }
    }
    sub_1417593e0(a1, a2, a3, 0, ((uint64_t)(&local_c0)), 0);
    return;
}

void sub_143758bb0(struct s_143758bb0_0 *a1, struct s_143758bb0_1 *a2)
{
    uint32_t v1, v2, v4, v12, v13;
    void *v3;
    struct s_1414bfee0_0 *v5;
    uint64_t v6, v7, v8, v9, v10, v11;
    uint64_t local_48;
    uint64_t local_40;

    v1 = a1->f0x8_32;
    if (__builtin_expect(!!(v1 > 9), 0)) {
        v2 = 9;
    } else {
        if (v1 == 0) {
            return;
        }
        v2 = v1;
    }
    v3 = ((char *)((void *)a2)) + 8;
    v4 = 0;
    for (;;) {
        v5 = ((struct s_1414bfee0_0 *)(*(ptr_u *)(((char *)((void *)a1)) + a1->f0x10_32 * v4 + 40)));
        v6 = *(uint64_u *)&g_14abce178;
        local_40 = (uint64_t)v5;
        if (((v6 + 0x1fffff >= (uint64_t)v5) & (v6 <= (uint64_t)v5)) == 1) {
            v7 = *(uint64_u *)&g_14abce1e8;
            v8 = (uint64_t)&local_40 - v7;
            if (((v8 > 0xffffff) | ((uint64_t)&local_40 < v7)) == 0) {
                *(uint8_t *)(*(uint64_u *)&g_14abce1f8 + (v8 >> 9)) = 1;
                v5 = (struct s_1414bfee0_0 *)local_40;
            }
        }
        if (v5 != NULL) {
            v9 = *(uint64_u *)&g_14abce178;
            local_48 = (uint64_t)v5;
            if (((v9 + 0x1fffff >= (uint64_t)v5) & (v9 <= (uint64_t)v5)) == 1) {
                v10 = *(uint64_u *)&g_14abce1e8;
                v11 = (uint64_t)&local_48 - v10;
                if (((v11 > 0xffffff) | ((uint64_t)&local_48 < v10)) == 0) {
                    *(uint8_t *)(*(uint64_u *)&g_14abce1f8 + (v11 >> 9)) = 1;
                    v5 = (struct s_1414bfee0_0 *)local_48;
                }
            }
            if ((uint8_t)sub_1414bfee0(v5, a2) != 0) goto continue_b12;
        }
        v12 = a2->f0x4_32;
        a2->f0x4_32 = v12 + 1;
        sub_143757ec0(((struct s_140004550_1 *)(((char *)(v3)) + ((uint64_t)v12 << 4))));
    continue_b12:
        v13 = v4 + 1;
        if (v2 == v13) {
            return;
        }
        v4 = v13;
    }
}

struct class_146501820 *class_146501820::ctor_3(uint32_t a2, uint32_t a3, void *a4, uint64_t a5, uint64_t a6)
{
    uint64_t v1, v4;
    struct s_143758cf0_32 *v2;
    void *v3;
    uint64_t local_48;

    v1 = a6;
    v2 = (struct s_143758cf0_32 *)a5;
    v3 = ((char *)((void *)this)) + 8;
    v4 = a3;
    this->vt = ((struct class_146501820_vtbl *)((void *)&g_146501820));
    ((struct class_1467165d0 *)((struct class_1467165d0 *)v3))->ctor();
    sub_1412b7c80(&local_48, a2);
    sub_143756d50(((struct class_1467165d0 *)(v3)), local_48, v4, a4, ((v2->f0x5_8 << 2) & 0xc) | (v2->f0x4_8 & 3), v2->f0x0_32, v1);
    return this;
}

uint64_t sub_143758d90(void *a1, uint32_t a2)
{
    int32_t v1, v4, v6, v7, v10, v12, v13, v14, v15;
    uint64_t v2;
    void *v3, *v8, *v11;
    uint128_t v5, v9;

    v1 = *(uint32_u *)&g_14ab44488;
    if (v1 == 0) {
        v2 = 0xffffffff00000000;
        *(uint64_u *)a1 = v2;
        return v2;
    }
    v3 = *(ptr_u *)&g_14ab44490;
    v4 = v1 - 1;
    v5 = (uint8_t)a2 & 0x7f;
    v6 = a2 >> 7;
    for (;;) {
        v7 = v6 & v4;
        v8 = ((char *)(v3)) + (uint64_t)v7 * 208;
        v9 = *(uint128_t *)v8;
        v10 = movemask8x16(v_eq8x16(v9, v_shuffle8x16(v5, v5, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
        if (v10 != 0) {
            v11 = ((char *)(v8)) + 16;
            v12 = (uint16_t)v10;
            do {
                v13 = ctz32(v12);
                if (*(uint32_u *)(((char *)(v11)) + (uint64_t)v13 * 12) != a2) goto continue_143758df9;
                v14 = (v7 << 4) | v13;
                if (v14 == -1) {
                    v2 = 0xffffffff00000000;
                    *(uint64_u *)a1 = v2;
                    return v2;
                }
                v2 = *(uint64_u *)(((char *)(v3)) + (uint64_t)(v14 >> 4) * 208 + (uint64_t)(v13 & 0xf) * 12 + 20);
                *(uint64_u *)a1 = v2;
                return v2;
            continue_143758df9:
                v15 = (v12 - 1) & v12;
                v12 = v15;
            } while (v12 != 0);
        }
        if (movemask8x16(v_select8x16(v9, v_neg8x16(v9), v9) & v_ne8x16(v9, 0)) != 0) break;
        v6 = v7 + 1;
    }
    v2 = 0xffffffff00000000;
    *(uint64_u *)a1 = v2;
    return v2;
}

int32_t sub_143758e50(void *a1)
{
    return sub_143759090(a1);
}

int32_t sub_143758e60(struct s_143758e60_0 *a1)
{
    uint64_t v1, v3, v4, v5;
    struct s_143758e60_32 *v2;
    uint64_t local_10;

    v1 = *(uint64_u *)&g_14abce178;
    v2 = ((struct s_14001a900_38 *)(*(ptr_u *)a1->f0x0_64));
    local_10 = (uint64_t)v2;
    if (__builtin_expect(!!(((v1 + 0x1fffff >= (uint64_t)v2) & (v1 <= (uint64_t)v2)) == 1), 1)) {
        v3 = *(uint64_u *)&g_14abce1e8;
        v4 = (uint64_t)&local_10 - v3;
        if (((v4 > 0xffffff) | ((uint64_t)&local_10 < v3)) == 0) {
            *(uint8_t *)(*(uint64_u *)&g_14abce1f8 + (v4 >> 9)) = 1;
            v2 = (struct s_143758e60_32 *)local_10;
        }
    }
    v5 = sub_143758e50(((void *)(v2->f0x18_64)));
    *(uint64_u *)a1->f0x8_64 = (uint32_t)v5;
    return v5;
}

int32_t sub_143758ee0(struct s_143758ee0_0 *a1, struct s_143758ee0_1 *a2)
{
    uint64_t r8;
    uint64_t v1, v3, v4;
    uint8_t v2, v5;
    uint64_t local_10;

    local_10 = (uint64_t)a2;
    v1 = *(uint64_u *)&g_14abce178;
    v2 = v1 <= (uint64_t)a2;
    if (__builtin_expect(!!(((v1 + 0x1fffff >= (uint64_t)a2) & v2) != 1), 0)) {
        v3 = (v1 & 0xffffffffffffff00) | v2;
    } else {
        v4 = *(uint64_u *)&g_14abce1e8;
        v3 = (uint64_t)&local_10 - v4;
        v5 = (v3 > 0xffffff) | ((uint64_t)&local_10 < v4);
        r8 = (r8 & 0xffffffffffffff00) | v5;
        if (v5 == 0) {
            v3 = v3 >> 9;
            *(uint8_t *)(*(uint64_u *)&g_14abce1f8 + v3) = 1;
            a2 = (struct s_143758ee0_1 *)local_10;
        }
    }
    if (a2 != NULL) {
        v3 = sub_143759060(((void *)(a1->f0x10_64)), ((void *)(a2->f0x18_64)), r8);
        a1 = (struct s_143758ee0_0 *)__clobbered_rcx;
    }
    return ((uint64_t)a1 & 0xffffffffffffff00) | ((a2 != NULL) & (uint8_t)v3);
}

int8_t sub_143758f70(struct s_143758f70_0 *a1)
{
    struct s_143758f70_32 *v1;
    uint64_t v2, v3, v4, v5, v7, v8, v9;
    struct s_143758ee0_1 *v6;
    uint64_t local_18;
    uint64_t local_10;

    v1 = (struct s_143758f70_32 *)a1->f0x0_64;
    v2 = *(uint64_u *)&g_14abce178;
    v3 = v1->f0x0_64;
    local_18 = v3;
    if (((v2 + 0x1fffff >= v3) & (v2 <= v3)) == 1) {
        v4 = *(uint64_u *)&g_14abce1e8;
        v5 = (uint64_t)&local_18 - v4;
        if (__builtin_expect(!!(((v5 > 0xffffff) | ((uint64_t)&local_18 < v4)) == 0), 1)) {
            *(uint8_t *)(*(uint64_u *)&g_14abce1f8 + (v5 >> 9)) = 1;
            v1 = (struct s_143758f70_32 *)a1->f0x0_64;
            v2 = *(uint64_u *)&g_14abce178;
            v3 = local_18;
        }
    }
    v6 = (struct s_143758ee0_1 *)v1->f0x8_64;
    local_10 = (uint64_t)v6;
    if (((v2 + 0x1fffff >= (uint64_t)v6) & (v2 <= (uint64_t)v6)) == 1) {
        v7 = *(uint64_u *)&g_14abce1e8;
        v8 = (uint64_t)&local_10 - v7;
        if (((v8 > 0xffffff) | ((uint64_t)&local_10 < v7)) == 0) {
            *(uint8_t *)(*(uint64_u *)&g_14abce1f8 + (v8 >> 9)) = 1;
            v6 = (struct s_143758ee0_1 *)local_10;
        }
    }
    v9 = sub_143758ee0(((struct s_1400065c0_32 *)(v3 + 8)), v6);
    *(uint64_u *)a1->f0x8_64 = (uint8_t)v9;
    return v9;
}

uint64_t sub_143759060(void *a1, void *a2, uint64_t a3)
{
    uint64_t rax;
    uint8_t v1;

    if (a1 == a2) {
        return (rax & 0xffffffffffffff00) | 1;
    }
    v1 = (a2 == NULL) | (a1 == NULL);
    if (__builtin_expect(!!(v1 == 0), 0)) {
        return VCALL(a1, 7)(a1, a2, v1);
    }
    return 0;
}

int32_t sub_143759090(void *a1)
{
    if (a1 != NULL) {
        if (((uint8_t (*)(FD_ANYARGS))VCALL(a1, 0))(a1, 0x559d2541)   != 0) {
            return sub_1437590d0(a1);
        }
    }
    return 0xffffffff;
}

int32_t sub_1437590d0(void *a1)
{
    struct s_1437590d0_32 *v1;
    uint32_t v2, v3;

    sub_140004b40(((struct s_140004b40_0 *)(&g_148fdca58)));
    v1 = ((struct s_1400019e0_34 *)(*(ptr_u *)&g_148fdca48));
    v2 = ((uint64_t)a1 - v1->f0x0_64) / v1->f0x8_32;
    v3 = ror32((*(uint32_u *)(v1->f0x28_64 + ((uint64_t)v2 << 2)) & 0x7f000000) | v2, 24);
    sub_144d9dab0(((struct s_140004b40_0 *)(&g_148fdca58)));
    return v3;
}

struct s_143759130_0 *sub_143759130(struct s_143759130_0 *a1, uint64_t a2)
{
    a1->f0x0_64 = 0;
    a1->f0x8_8 = 4;
    sub_1437593f0(a1, a2);
    return a1;
}

struct s_143759160_0 *sub_143759160(struct s_143759160_0 *a1, uint128_t a2)
{
    a1->f0x0_64 = 0;
    a1->f0x8_8 = 4;
    sub_1437593c0(a1, a2);
    return a1;
}

struct class_1467165d0 *class_1467165d0::ctor_3(uint32_t a2, uint32_t a3, uint32_t a4)
{
    uint64_t local_30;

    this->vt = ((struct class_1467165d0_vtbl *)((void *)&g_1467165d0));
    this->f0x8_64 = 0;
    sub_1412b7c80(&local_30, a2);
    sub_143756d50(this, local_30, a3, 0, (uint8_t)a4, 0, 0);
    return this;
}

struct s_143759200_0 *sub_143759200(struct s_143759200_0 *a1, void *a2)
{
    a1->f0x0_64 = 0;
    a1->f0x8_8 = 4;
    sub_143759230(a1, a2);
    return a1;
}

void sub_143759230(struct s_141816e20_0 *a1, void *a2)
{
    uint64_t rbp;
    uint64_t rsi;
    uint64_t rdi;
    uint64_t rbx;
    uint32_t v1;
    uint64_t v2, v3, v4;
    struct s_1411e2830_0 *v5;
    uint8_t local_38[8];
    uint8_t local_30[16];
    uint64_t local_20;
    uint64_t local_18;
    uint64_t local_10;
    uint64_t local_8;

    local_8 = rbp;
    local_10 = rsi;
    local_18 = rdi;
    local_20 = rbx;
    v1 = wcslen(a2) * 3 + 3;
    v2 = (uint64_t)((int64_t)(int32_t)v1 + 15) & 0xfffffffffffffff0;
    __chkstk();
    v3 = (uint64_t)local_38 - v2;
    v4 = v3 - 32;
    sub_14221f710(((void *)(v3)), a2, v1);
    ((struct class_1467165d0 *)((struct class_1467165d0 *)local_30))->ctor();
    *(uint64_u *)(v3 - 16) = 0;
    *(uint32_u *)(v3 - 24) = 0;
    *(uint8_t *)v4 = 0;
    sub_143756d50(((struct class_1467165d0 *)(local_30)), 0xffffffff00000000, 0, ((void *)(v3)), __unset(stack_28), __unset(stack_30), __unset(stack_38));
    sub_141816e20(a1, ((struct s_140c3fa10_1 *)(local_30)));
    *(ptr_u *)local_30 = (void *)&g_1467165d0;
    v5 = ((struct class_1465018d0 *)(*(ptr_u *)&local_30[8]));
    if (v5 != NULL) {
        sub_1411e2830(v5);
    }
    return;
}

void sub_143759300(struct s_141816e20_0 *a1, uint32_t a2)
{
    sub_143759310(a1, a2); return;
}

void sub_143759310(struct s_141816e20_0 *a1, uint32_t a2)
{
    struct s_1411e2830_0 *v1;
    uint8_t local_20[16];

    if (a2 != 0) {
        ((struct class_1467165d0 *)((struct class_1467165d0 *)local_20))->ctor_4(0, a2);
        sub_141816e20(a1, ((struct s_140c3fa10_1 *)(local_20)));
        *(ptr_u *)local_20 = (void *)&g_1467165d0;
        v1 = ((struct class_1465018d0 *)(*(ptr_u *)&local_20[8]));
        if (v1 != NULL) {
            sub_1411e2830(v1);
        }
    }
    return;
}

struct class_1467165d0 *class_1467165d0::ctor_4(uint32_t a2, uint32_t a3)
{
    uint64_t local_28;

    this->vt = ((struct class_1467165d0_vtbl *)((void *)&g_1467165d0));
    this->f0x8_64 = 0;
    sub_1412b7c80(&local_28, a2);
    sub_143756d50(this, local_28, a3, 0, 0, 0, 0);
    return this;
}

void sub_1437593c0(struct s_1437593c0_0 *a1, float a2)
{
    sub_1411e2b60(((struct s_140c3f7d0_33 *)(a1)));
    a1->f0x8_8 = 2;
    a1->f0x0_32 = as_u32(a2);
    return;
}

void sub_1437593f0(struct s_1437593f0_0 *a1, uint64_t a2)
{
    sub_1411e2b60(a1);
    a1->f0x8_8 = 1;
    a1->f0x0_64 = a2;
    return;
}

void sub_143759410(void *a1, uint32_t a2, uint32_t a3, uint64_t a4)
{
    sub_143759420(a1, a2, a3, a4); return;
}

void sub_143759420(void *a1, uint32_t a2, uint32_t a3, uint64_t a4)
{
    uint64_t v1, v4, v5, v6;
    bool v2;
    uint32_t v3;
    uint64_t local_38;

    if (*(uint64_u *)&g_148fdc9a0 == 0) {
        sub_1437594f0();
    }
    sub_1402a5ca0(&local_38, ((struct s_1400bd5f0_0 *)(&g_148fdc998)));
    v1 = local_38;
    v2 = v1 == 0;
    if (v2) {
        v3 = 0xffffffff;
    } else {
        v3 = (uint32_t)sub_145171ec0(v1);
    }
    ((struct class_146501850 *)((struct class_146501850 *)(v1 + 8)))->ctor_4(a2, a3, a4);
    v4 = *(uint64_u *)&g_14abce178;
    *(uint64_u *)a1 = v1;
    if (((v4 + 0x1fffff >= v1) & (v4 <= v1)) == 1) {
        v5 = *(uint64_u *)&g_14abce1e8;
        v6 = (uint64_t)a1 - v5;
        if (((v6 > 0xffffff) | ((uint64_t)a1 < v5)) == 0) {
            *(uint8_t *)(*(uint64_u *)&g_14abce1f8 + (v6 >> 9)) = 1;
        }
    }
    if (!v2) {
        sub_145171ef0(v3);
    }
    return;
}

void sub_1437594f0(void)
{
    struct s_1437594f0_32 *v1;
    uint32_t v2, v3, v9, v12;
    uint64_t v4, v5, v7, v11;
    void *v6, *v8, *v10;
    uint32_t local_1c;
    uint64_t local_18;

    if (*(uint64_u *)&g_148fdc9a0 != 0) {
        return;
    }
    sub_144f61f00(&local_1c);
    v1 = (struct s_1437594f0_32 *)sub_144f61f30(local_1c);
    v2 = v1->f0x248_32;
    if (v2 != 0) {
        v3 = v2 - 1;
        v4 = v1->f0x250_64;
        v5 = v3 & 0x985a6fcc;
        v6 = (void *)(v4 + (v5 << 4));
        v7 = *(uint64_u *)v6;
        if (v7 != 0) {
            if (v7 != 0x76a5bc8f985a6fcc) {
                v8 = (void *)(v4 + 16);
                do {
                    v5 = (uint32_t)(((v5 << 4) + (uint64_t)v8 - v4) >> 4) & v3;
                    v6 = (void *)(v4 + (v5 << 4));
                    v7 = *(uint64_u *)v6;
                } while (v7 != 0x76a5bc8f985a6fcc && v7 != 0);
            }
        }
        if (v7 != 0) {
            v9 = ((uint64_t)v6 - v4) >> 4;
            for (;;) {
                if (v2 == v9) break;
                v10 = (void *)(v4 + ((uint64_t)v9 << 4));
                if (*(uint64_u *)v10 == 0) goto continue_1437595ae;
                if (v9 == v2) break;
                v11 = *(uint64_u *)(((char *)(v10)) + 8);
                goto L_b15;
            continue_1437595ae:
                v9 = v9 + 1;
            }
        }
    }
    v11 = ((uint64_t)(sub_140c275f0(((struct s_140c275f0_0 *)(v1->f0x270_64)), 0x76a5bc8f985a6fcc)));
L_b15:
    v12 = *(uint32_u *)&g_148fdce3c;
    local_18 = v11;
    sub_141a682b0(((struct s_143e0a1a0_0 *)(&g_148fdc998)), 0xab08639282cf5b35, 0x2b39b5e8, &local_18, 1, 24, 8, 193, v12);
    *(uint32_u *)&g_148fdce3c = *(uint32_u *)&g_148fdc9b4;
    return;
}

struct class_146501850 *class_146501850::ctor_4(uint32_t a2, uint32_t a3, uint64_t a4)
{
    this->vt = ((struct class_146501850_vtbl *)((void *)&g_146501850));
    this->f0x8_64 = a4;
    this->f0x10_32 = a2;
    this->f0x14_32 = a3;
    return this;
}

void sub_143759660(void *a1, uint32_t a2)
{
    uint64_t v1, v4, v5, v6;
    bool v2;
    uint32_t v3;
    uint64_t local_28;

    if (__builtin_expect(!!(*(uint64_u *)&g_148fdc900 == 0), 0)) {
        sub_1458c4b60();
    }
    sub_1402a5ca0(&local_28, ((struct s_1400bd5f0_0 *)(&g_148fdc8f8)));
    v1 = local_28;
    v2 = v1 == 0;
    if (v2) {
        v3 = 0xffffffff;
    } else {
        v3 = (uint32_t)sub_145171ec0(v1);
    }
    ((struct class_146501820 *)((struct class_146501820 *)(v1 + 8)))->ctor_4(a2);
    v4 = *(uint64_u *)&g_14abce178;
    *(uint64_u *)a1 = v1;
    if (((v4 + 0x1fffff >= v1) & (v4 <= v1)) == 1) {
        v5 = *(uint64_u *)&g_14abce1e8;
        v6 = (uint64_t)a1 - v5;
        if (((v6 > 0xffffff) | ((uint64_t)a1 < v5)) == 0) {
            *(uint8_t *)(*(uint64_u *)&g_14abce1f8 + (v6 >> 9)) = 1;
        }
    }
    if (!v2) {
        sub_145171ef0(v3);
    }
    return;
}

struct class_146501820 *class_146501820::ctor_4(uint32_t a2)
{
    void *v1;

    v1 = ((char *)((void *)this)) + 8;
    this->vt = ((struct class_146501820_vtbl *)((void *)&g_146501820));
    ((struct class_1467165d0 *)((struct class_1467165d0 *)v1))->ctor();
    sub_143759760(((struct class_1467165d0 *)(v1)), a2);
    return this;
}

void sub_143759760(struct s_143759760_0 *a1, uint32_t a2)
{
    struct s_1411e2830_0 *v1;
    uint64_t local_18;

    if (a2 != -1) {
        sub_1437597a0(&local_18, a2);
        v1 = (struct s_1411e2830_0 *)a1->f0x8_64;
        a1->f0x8_64 = local_18;
        if (v1 != NULL) {
            sub_1411e2830(v1);
        }
    }
    return;
}

void sub_1437597a0(void *a1, uint32_t a2)
{
    struct s_1437597a0_32 *v1;
    uint32_t v2, v3;
    void *v4, *v5;

    sub_140004b40(((struct s_140004b40_0 *)(&g_148fdca58)));
    v1 = ((struct s_140001440_34 *)(*(ptr_u *)&g_148fdca48));
    v2 = a2 >> 8;
    v3 = *(uint32_u *)(v1->f0x28_64 + ((uint64_t)v2 << 2));
    if ((~v3 & v1->f0x30_32) == 0 && ((v3 ^ (a2 << 24)) & 0x7f000000) == 0) {
        v4 = (void *)v1->f0x0_64;
        if (v4 != NULL) {
            v5 = ((char *)(v4)) + v2 * v1->f0x8_32;
            *(ptr_u *)a1 = v5;
            sub_140c3fa70(((struct class_1465018d0 *)(v5)));
            sub_144d9dab0(((struct s_140004b40_0 *)(&g_148fdca58))); return;
        }
    }
    *(uint64_u *)a1 = 0;
    sub_144d9dab0(((struct s_140004b40_0 *)(&g_148fdca58))); return;
}

void sub_143759820(void *a1, struct s_143759820_1 *a2)
{
    uint64_t v1, v2, v3, v4, v5, v6, v7, v8, v9, v10, v11;
    uint64_t local_38;
    uint64_t local_30;
    uint8_t local_28[12];

    if (__builtin_expect(!!(*(uint64_u *)&g_148fdc900 == 0), 0)) {
        sub_1458c4b60();
    }
    sub_145eef1c0(((struct s_140004ce0_1 *)(local_28)));
    v1 = *(uint64_u *)local_28;
    v2 = *(uint64_u *)&g_14abce178;
    *(uint64_u *)a1 = v1;
    if (((v2 + 0x1fffff >= v1) & (v2 <= v1)) == 1) {
        v3 = *(uint64_u *)&g_14abce1e8;
        v4 = (uint64_t)a1 - v3;
        if (((v4 > 0xffffff) | ((uint64_t)a1 < v3)) == 0) {
            *(uint8_t *)(*(uint64_u *)&g_14abce1f8 + (v4 >> 9)) = 1;
        }
    }
    if (v1 != 0) {
        sub_145171ef0(*(uint32_u *)&local_28[8]);
    }
    v5 = *(uint64_u *)&g_14abce178;
    local_30 = (uint64_t)a2;
    if (((v5 + 0x1fffff >= (uint64_t)a2) & (v5 <= (uint64_t)a2)) == 1) {
        v6 = *(uint64_u *)&g_14abce1e8;
        v7 = (uint64_t)&local_30 - v6;
        if (((v7 > 0xffffff) | ((uint64_t)&local_30 < v6)) == 0) {
            *(uint8_t *)(*(uint64_u *)&g_14abce1f8 + (v7 >> 9)) = 1;
            a2 = (struct s_143759820_1 *)local_30;
        }
    }
    if (a2 == NULL) {
        return;
    }
    if ((uint8_t)sub_141323500(((void *)(a2->f0x18_64))) != 0) {
        return;
    }
    v8 = *(uint64_u *)a1;
    v9 = *(uint64_u *)&g_14abce178;
    local_38 = v8;
    if (((v9 + 0x1fffff >= v8) & (v9 <= v8)) == 1) {
        v10 = *(uint64_u *)&g_14abce1e8;
        v11 = (uint64_t)&local_38 - v10;
        if (((v11 > 0xffffff) | ((uint64_t)&local_38 < v10)) == 0) {
            *(uint8_t *)(*(uint64_u *)&g_14abce1f8 + (v11 >> 9)) = 1;
            v8 = local_38;
        }
    }
    if (v8 != 0) {
        sub_1437599a0(((struct s_140c3fa10_1 *)(v8 + 16)), ((struct s_140001140_32 *)(((char *)((void *)a2)) + 16)));
    }
    return;
}

void sub_1437599a0(struct s_1437599a0_0 *a1, struct s_143759aa0_1 *a2)
{
    struct class_1465018d0 *v1;
    uint64_t local_18;

    sub_1437599e0(&local_18, a2);
    v1 = (struct class_1465018d0 *)a1->f0x8_64;
    a1->f0x8_64 = local_18;
    if (v1 == NULL) {
        return;
    }
    sub_1411e2830(v1); return;
}

void sub_1437599e0(void *a1, struct s_143759aa0_1 *a2)
{
    struct s_1437599e0_32 *v1;
    uint64_t v2, v3, v4, v5, v6;
    bool v7;
    uint32_t v8;
    void *v9, *v10, *v11, *v12;

    sub_140004b40(((struct s_140004b40_0 *)(&g_148fdca58)));
    v1 = ((struct class_146628a10 *)(*(ptr_u *)&g_148fdca50));
    v2 = v1->f0x20_64;
    for (;;) {
        if ((uint32_t)v2 == 0xfffffe) break;
        v3 = (uint32_t)v2;
        v4 = v3 << 2;
        v5 = (*(uint32_u *)(v1->f0x28_64 + v4) & 0xffffff) | (v2 & 0xffffffff00000000);
        v6 = atomic_cas64((uint64_t)&v1->f0x20_64, v2, v5);
        v7 = v2 == v6;
        if (__builtin_expect(!!(v2 == v6), 0)) {
            v8 = atomic_add32((uint64_t)&v1->f0x10_32, 1);
            v9 = (void *)v1->f0x28_64;
            v10 = ((char *)(v9)) + v4;
            *(uint32_u *)v10 = *(uint32_u *)v10 | v1->f0x30_32;
            v11 = (void *)v1->f0x0_64;
            if (v11 == NULL) break;
            v12 = ((char *)(v11)) + v1->f0x8_32 * (uint32_t)v2;
            if (v1->f0x18_64 != 0) {
                sub_14004c030(v1, v12);
                v9 = (void *)__clobbered_r8;
                v3 = __clobbered_r9;
            }
            ((struct class_1465018d0 *)((struct class_1465018d0 *)v12))->ctor(a2, v9, v3);
            *(ptr_u *)a1 = v12;
            sub_140c3fa70(((struct class_1465018d0 *)(v12)));
            sub_144d9dab0(((struct s_140004b40_0 *)(&g_148fdca58))); return;
        }
        v2 = v7 ? v2 : v6;
    }
    __trap("bp");
}

struct class_1465018d0 *class_1465018d0::ctor(struct s_140001140_32 *a2, void *a3, uint64_t a4)
{
    void *v1;

    ((struct class_146501880 *)((struct class_146501880 *)this))->ctor();
    this->vt = ((struct class_1465018d0_vtbl *)((void *)&g_1465018d0));
    v1 = (void *)a2->f0x8_64;
    if (v1 != NULL) {
        VCALL(v1, 5)(v1, ((char *)((void *)this)) + 16, 4096, 1);
    }
    return this;
}
