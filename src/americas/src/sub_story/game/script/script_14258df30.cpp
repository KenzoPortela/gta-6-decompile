#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/script/script_14258df30.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/scene/scene_140003fc0.h"
#include "americas/src/sub_story/game/network/network_140004ce0.h"
#include "americas/src/sub_story/game/streaming/streaming_140006180.h"
#include "americas/src/sub_story/game/audio/audio_140006c10.h"
#include "americas/src/sub_story/game/system/system_140007b80.h"
#include "americas/src/sub_story/game/audio/audio_1400095e0.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/camera/camera_140014c20.h"
#include "americas/src/sub_story/game/renderer/renderer_14002cd70.h"
#include "americas/src/sub_story/game/audio/audio_14003c490.h"
#include "americas/src/sub_story/game/audio/audio_140040870.h"
#include "americas/src/sub_story/game/audio/audio_140049600.h"
#include "americas/src/sub_story/game/peds/peds_14004c030.h"
#include "americas/src/sub_story/game/physics/physics_140054df0.h"
#include "americas/src/sub_story/game/physics/physics_1400560b0.h"
#include "americas/src/sub_story/game/physics/physics_140057970.h"
#include "americas/src/sub_story/game/audio/audio_140058f30.h"
#include "americas/src/sub_story/game/audio/audio_14005a070.h"
#include "americas/src/sub_story/game/peds/peds_140063cc0.h"
#include "americas/src/sub_story/game/renderer/bumpTexture.h"
#include "americas/src/sub_story/game/renderer/renderer_1400bd5b0.h"
#include "americas/src/sub_story/game/camera/camera_1400c02e0.h"
#include "americas/src/sub_story/game/system/system_1400e8a70.h"
#include "americas/src/sub_story/game/physics/physics_1400f2a60.h"
#include "americas/src/sub_story/game/audio/audio_1400f3720.h"
#include "americas/src/sub_story/game/network/network_140118560.h"
#include "americas/src/sub_story/game/system/system_14011f640.h"
#include "americas/src/sub_story/game/scene/scene_1401292b0.h"
#include "americas/src/sub_story/game/audio/audio_1401784d0.h"
#include "americas/src/sub_story/game/task/ai_140188d30.h"
#include "americas/src/sub_story/game/network/network_1401940c0.h"
#include "americas/src/sub_story/game/system/system_14019a000.h"
#include "americas/src/sub_story/game/renderer/renderer_14019c160.h"
#include "americas/src/sub_story/game/audio/audio_1401a32b0.h"
#include "americas/src/sub_story/game/peds/peds_1401b2b00.h"
#include "americas/src/sub_story/game/peds/peds_1401bc110.h"
#include "americas/src/sub_story/game/task/ai_140253860.h"
#include "americas/src/sub_story/game/network/network_1402669c0.h"
#include "americas/src/sub_story/game/task/ai_1402b7e80.h"
#include "americas/src/sub_story/game/task/ai_1402b7ec0.h"
#include "americas/src/sub_story/game/task/ai_1402f0b40.h"
#include "americas/src/sub_story/game/system/system_140324ec0.h"
#include "americas/src/sub_story/game/renderer/renderer_14037c520.h"
#include "americas/src/sub_story/game/text/text_1403df190.h"
#include "americas/src/sub_story/game/renderer/renderer_1404386e0.h"
#include "americas/src/sub_story/game/task/ai_14045ca60.h"
#include "americas/src/sub_story/game/streaming/streaming_140465670.h"
#include "americas/src/sub_story/game/stats/stats_14054bd00.h"
#include "americas/src/sub_story/game/network/network_14054e3b0.h"
#include "americas/src/sub_story/game/renderer/renderer_140610570.h"
#include "americas/src/sub_story/game/control/control_140757f80.h"
#include "americas/src/sub_story/game/script/script_140844220.h"
#include "americas/src/sub_story/game/audio/audio_140869e30.h"
#include "americas/src/sub_story/game/script/script_14087d240.h"
#include "americas/src/sub_story/game/physics/physics_1408f6a90.h"
#include "americas/src/sub_story/game/streaming/streaming_140968410.h"
#include "americas/src/sub_story/game/system/system_1409d9030.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_140a986c0.h"
#include "americas/src/sub_story/game/task/ai_140ac3f30.h"
#include "americas/src/sub_story/game/physics/physics_140c52380.h"
#include "americas/src/sub_story/game/renderer/renderer_140cb9ac0.h"
#include "americas/src/sub_story/game/control/control_140d04d10.h"
#include "americas/src/sub_story/game/task/ai_140f13c20.h"
#include "americas/src/sub_story/game/system/system_140fa8740.h"
#include "americas/src/sub_story/game/audio/audio_1410d6220.h"
#include "americas/src/sub_story/game/peds/peds_1412d3fe0.h"
#include "americas/src/sub_story/game/peds/peds_1412d41b0.h"
#include "americas/src/sub_story/game/scene/scene_14154f2b0.h"
#include "americas/src/sub_story/game/scene/scene_14154f2d0.h"
#include "americas/src/sub_story/game/streaming/streaming_141615ed0.h"
#include "americas/src/sub_story/game/network/network_141913ee0.h"
#include "americas/src/sub_story/game/animation/animation_1419c2430.h"
#include "americas/src/sub_story/game/camera/camera_141b6f320.h"
#include "americas/src/sub_story/game/system/system_141c82b20.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141d6edc0.h"
#include "americas/src/sub_story/game/animation/animation_141ddf7e0.h"
#include "americas/src/sub_story/game/streaming/streaming_141eb80e0.h"
#include "americas/src/sub_story/game/audio/audio_141f8b380.h"
#include "americas/src/sub_story/game/network/network_141f8b4f0.h"
#include "americas/src/sub_story/game/script/script_1421b68d0.h"
#include "americas/src/sub_story/game/system/system_142219570.h"
#include "americas/src/sub_story/game/renderer/renderer_1422a2a00.h"
#include "americas/src/sub_story/game/animation/animation_1423d91c0.h"
#include "americas/src/sub_story/game/audio/audio_1425694a0.h"
#include "americas/src/sub_story/game/stats/stats_14256b890.h"
#include "americas/src/sub_story/game/streaming/streaming_1428cba10.h"
#include "americas/src/sub_story/game/streaming/streaming_1428cd220.h"
#include "americas/src/sub_story/game/audio/RawStreamer.h"
#include "americas/src/sub_story/game/network/network_143e42f60.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/script/script_144d9eda0.h"
#include "americas/src/sub_story/game/animation/animation_144d9edb0.h"
#include "americas/src/sub_story/game/animation/animation_144d9ede0.h"
#include "americas/src/sub_story/game/animation/animation_144da2320.h"
#include "americas/src/sub_story/game/peds/peds_144da2350.h"
#include "americas/src/sub_story/game/renderer/renderer_144da2360.h"
#include "americas/src/sub_story/game/network/network_144da86d0.h"
#include "americas/src/sub_story/game/system/system_144e3af50.h"
#include "americas/src/sub_story/game/system/system_144e3ee00.h"
#include "americas/src/sub_story/game/animation/animation_144e4f4a0.h"
#include "americas/src/sub_story/game/renderer/renderer_144e51210.h"
#include "americas/src/sub_story/game/audio/audio_144e68560.h"
#include "americas/src/sub_story/game/audio/audio_144e685d0.h"
#include "americas/src/sub_story/game/peds/peds_144e700f0.h"
#include "americas/src/sub_story/game/peds/peds_144e70150.h"
#include "americas/src/sub_story/game/peds/peds_144e70190.h"
#include "americas/src/sub_story/game/peds/peds_144e701f0.h"
#include "americas/src/sub_story/game/audio/audio_144eaa740.h"
#include "americas/src/sub_story/game/audio/audio_144eaa760.h"
#include "americas/src/sub_story/game/scene/scene_144efc720.h"
#include "americas/src/sub_story/game/audio/audio_144f1fc60.h"
#include "americas/src/sub_story/game/animation/animation_144f665e0.h"
#include "americas/src/sub_story/game/audio/audio_144f884f0.h"
#include "americas/src/sub_story/game/streaming/streaming_144f8ea40.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"
#include "americas/src/sub_story/game/frontend/frontend_144fab310.h"
#include "americas/src/sub_story/game/renderer/renderer_144fefc30.h"
#include "americas/src/sub_story/game/network/network_1450141e0.h"
#include "americas/src/sub_story/game/renderer/renderer_145014330.h"
#include "americas/src/sub_story/game/system/system_14501e9e0.h"
#include "americas/src/sub_story/game/renderer/renderer_14503ae80.h"
#include "americas/src/sub_story/game/animation/animation_14503f4f0.h"
#include "americas/src/sub_story/game/renderer/renderer_1450498a0.h"
#include "americas/src/sub_story/game/physics/physics_14507af40.h"
#include "americas/src/sub_story/game/physics/physics_14507b460.h"
#include "americas/src/sub_story/game/audio/audio_1450c00c0.h"
#include "americas/src/sub_story/game/renderer/renderer_1450e6310.h"
#include "americas/src/sub_story/game/audio/audio_1450f2b70.h"
#include "americas/src/sub_story/game/physics/physics_145181e60.h"
#include "americas/src/sub_story/game/physics/physics_14518c3e0.h"
#include "americas/src/sub_story/game/system/system_1451e1780.h"
#include "americas/src/sub_story/game/task/ai_14524b160.h"
#include "americas/src/sub_story/game/renderer/renderer_1452713f0.h"
#include "americas/src/sub_story/game/audio/audio_14528f2e0.h"
#include "americas/src/sub_story/game/renderer/renderer_145350ed0.h"
#include "americas/src/sub_story/game/physics/physics_145441bc0.h"
#include "americas/src/sub_story/game/audio/audio_1454bd9c0.h"
#include "americas/src/sub_story/game/animation/animation_145552ed0.h"
#include "americas/src/sub_story/game/renderer/renderer_145561790.h"
#include "americas/src/sub_story/game/network/network_1455617e0.h"
#include "americas/src/sub_story/game/renderer/renderer_1455ae050.h"
#include "americas/src/sub_story/game/renderer/renderer_1455ae0a0.h"
#include "americas/src/sub_story/game/renderer/renderer_1455aebf0.h"
#include "americas/src/sub_story/game/renderer/renderer_1455aec40.h"
#include "americas/src/sub_story/game/system/system_1455aec90.h"
#include "americas/src/sub_story/game/audio/audio_1455aecb0.h"
#include "americas/src/sub_story/game/audio/audio_1455aecd0.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"
#include "americas/src/sub_story/game/task/ai_145647140.h"
#include "americas/src/sub_story/game/peds/peds_1458c0fc0.h"
#include "americas/src/sub_story/game/system/system_145b32780.h"
#include "americas/src/sub_story/game/task/ai_145eb5b30.h"
#include "americas/src/sub_story/game/task/ai_145eb5b70.h"
uint64_t sub_1425945c3(FD_ANYARGS);

uint64_t sub_14258df30(void *a1, void *a2)
{
    uint32_t v1;

    v1 = *(uint32_u *)a1 + 4;
    *(uint32_u *)a1 = v1;
    return ((uint64_t)(sub_1403df4b0(a2, v1)));
}

uint64_t sub_14258df50(uint32_t a1, void *a2)
{
    return ((uint64_t)(((uint64_t (*)(FD_ANYARGS))sub_144d9ede0)(a2, a1)));
}

int8_t sub_14258df60(uint32_t a1)
{
    return *(uint32_u *)&g_14abcc5c0 <= a1;
}

void sub_14258df70(void)
{
    uint64_t v1, v11, v19, v20;
    uint32_t v2, v3, v4, v6, v8, v10, v12, v13, v15, v17, v21;
    void *v5, *v7, *v9, *v14, *v16, *v18;

    if (__builtin_expect(!!(*(uint32_u *)&g_14abcc594 == 0), 0)) {
        v1 = sub_145eb5b30();
        *(uint32_u *)&g_14abcc5c0 = v1;
        sub_145552ed0((uint32_t)v1);
        v2 = *(uint32_u *)&g_14abcc5c0;
        *(uint64_u *)&g_14764a918 = *(uint64_u *)&g_14abcc598;
        if (__builtin_expect(!!(*(uint32_u *)&g_14abcc5ac < v2), 0)) {
            v3 = *(uint32_u *)&g_14abcc5a8;
            v4 = (v2 + 31) >> 5;
            if (__builtin_expect(!!(v4 > v3), 0)) {
                v5 = (void *)sub_144f97130(v4 << 2);
                if (__builtin_expect(!!(v3 == 0), 0)) {
                    v6 = 0;
                } else {
                    v7 = *(ptr_u *)&g_14abcc5a0;
                    memcpy(v5, v7, (uint64_t)v3 << 2);
                    if (v7 == NULL) {
                        v6 = v3;
                    } else {
                        sub_144d9c130(((uint64_t)(v7)));
                        v6 = *(uint32_u *)&g_14abcc5a8;
                    }
                }
                v8 = (v4 - v6) << 2;
                v9 = ((char *)(v5)) + ((uint64_t)v6 << 2);
                if (__builtin_expect(!!(v8 != 4), 0)) {
                    memset(v9, 0, v8);
                } else {
                    *(uint32_u *)v9 = 0;
                }
                *(uint32_u *)&g_14abcc5a8 = v4;
                *(ptr_u *)&g_14abcc5a0 = v5;
                v10 = *(uint32_u *)&g_14abcc5c0;
            } else {
                v10 = v2;
            }
            *(uint32_u *)&g_14abcc5ac = v2;
            v11 = v10;
        } else {
            v11 = v2;
        }
        if (*(uint32_u *)&g_14abcc5bc < (uint32_t)v11) {
            v12 = *(uint32_u *)&g_14abcc5b8;
            v13 = (uint32_t)(v11 + 31) >> 5;
            if (__builtin_expect(!!(v13 > v12), 0)) {
                v14 = (void *)sub_144f97130(v13 << 2);
                if (v12 == 0) {
                    v15 = 0;
                } else {
                    v16 = *(ptr_u *)&g_14abcc5b0;
                    memcpy(v14, v16, (uint64_t)v12 << 2);
                    if (v16 == NULL) {
                        v15 = v12;
                    } else {
                        sub_144d9c130(((uint64_t)(v16)));
                        v15 = *(uint32_u *)&g_14abcc5b8;
                    }
                }
                v17 = (v13 - v15) << 2;
                v18 = ((char *)(v14)) + ((uint64_t)v15 << 2);
                if (__builtin_expect(!!(v17 != 4), 0)) {
                    memset(v18, 0, v17);
                } else {
                    *(uint32_u *)v18 = 0;
                }
                *(uint32_u *)&g_14abcc5b8 = v13;
                *(ptr_u *)&g_14abcc5b0 = v14;
            }
            *(uint32_u *)&g_14abcc5bc = v11;
        }
    }
    if (*(uint32_u *)&g_14abcc5c0 == 0) {
        sub_141ddf7e0(); return;
    }
    v19 = 0;
    v20 = 0;
    do {
        sub_144f1fc60(((void *)(*(uint64_u *)&g_14abcc598 + v19)));
        v21 = *(uint32_u *)&g_14abcc5c0;
        v20 = v20 + 1;
        v19 = v19 + 4;
    } while (v20 < v21);
    if (__builtin_expect(!!(v21 >= 0xfffffff), 1)) {
        __trap("bp");
    }
    sub_141ddf7e0(); return;
}

int32_t sub_14258e150(struct s_14258e150_0 *a1, struct s_14258e150_1 *a2)
{
    return ((uint32_t)(a2->f0x8_32 < a1->f0x8_32) - 1) | 1;
}

void sub_14258e160(void)
{
    uint64_t v1;

    sub_1458c0fd0();
    sub_14258e1b0();
    *(uint32_u *)&g_14abcc594 = 0;
    v1 = *(uint64_u *)&g_14abcc598;
    if (v1 != 0) {
        sub_144d9c130(v1);
    }
    *(uint64_u *)&g_14abcc598 = 0;
    *(uint32_u *)&g_14abcc590 = 0;
    return;
}

void sub_14258e1b0(void)
{
    uint64_t v1, v2;

    memset(&g_14764aa10, 0, 2048);
    v1 = *(uint64_u *)&g_14abcd210;
    if (v1 != 0) {
        sub_144d9c130(v1);
    }
    *(uint64_u *)&g_14abcd210 = 0;
    *(uint32_u *)&g_14abcd218 = 0;
    v2 = *(uint64_u *)&g_14abcd200;
    if (v2 != 0) {
        sub_144d9c130(v2);
    }
    *(uint64_u *)&g_14abcd200 = 0;
    *(uint32_u *)&g_14abcd208 = 0;
    return;
}

void sub_14258e220(void *a1, uint32_t a2)
{
    void *v1;
    uint64_t v2, v3, v7, v8, v10, v16;
    struct s_14258e220_32 *v4;
    bool v5;
    uint32_t v6, v11, v12, v13, v14, v15;
    uint8_t v9;
    uint32_t local_5c;
    uint8_t local_58[8];
    uint8_t local_50[16];

    v1 = (void *)sub_144efc9f0(((void *)(*(uint64_u *)&g_1498d4b30)), a2);
    v2 = a2;
    v3 = VCALL(v1, 88)(v1, v2);
    v4 = (struct s_14258e220_32 *)sub_1455aec90((uint32_t)v3);
    if (v4 == NULL) {
        *(uint32_u *)a1 = 0xfffffff;
        return;
    }
    v5 = ((uint8_t (*)(FD_ANYARGS))VCALL(v1, 97))(v1, v2)   == 0;
    if (!v5) {
        v6 = v4->f0x2c_32;
        VCALL(v1, 99)(v1, local_58, v2);
        if (v6 != 0) {
            if (__builtin_expect(!!(v6 != ((uint8_t)(*(uint32_u *)local_58 << 4) | (*(uint32_u *)&local_58[4] & 0xf))), 0)) {
                *(uint32_u *)a1 = 0xfffffff;
                return;
            }
        }
    }
    v7 = VCALL(v1, 86)(v1, v2);
    v8 = VCALL(v1, 87)(v1, v2);
    v9 = ((uint8_t (*)(FD_ANYARGS))VCALL(v4, 25))(v4);
    v10 = (uint32_t)v7;
    *(uint64_u *)&local_50[8] = v9 != 0 ? v8 : v10;
    *(uint32_u *)local_50 = (uint32_t)v9 + 3;
    VCALL(v4, 2)(v4, &local_5c, local_50);
    v11 = local_5c;
    if ((~v11 & 0x3fffff) != 0) {
        sub_144d9edb0(v4->f0x8_32, a1, v11);
        if ((uint8_t)sub_144e51f40(*(uint32_u *)a1) == 0) {
            return;
        }
        __trap("bp");
    }
    VCALL(v4, 28)(v4, local_58, v10, v8);
    v12 = *(uint32_u *)local_58;
    local_5c = v12;
    sub_144d9edb0(v4->f0x8_32, a1, v12);
    v13 = *(uint32_u *)a1;
    *(uint32_u *)local_58 = v13;
    sub_145561790(local_58, a2);
    if (v5) {
        if ((uint64_t)v4 == *(uint64_u *)&g_148fdce30) {
            v14 = 0;
            v15 = 0;
        } else {
            ((void * (*)(FD_ANYARGS))sub_144da2350)(VCALL(v1, 93)(v1, v2),   &v16);
            v14 = 0;
            v15 = v16;
        }
    } else {
        VCALL(v1, 99)(v1, local_58, v2);
        v15 = *(uint32_u *)local_58 & 0x7ffffff0;
        v14 = *(uint32_u *)&local_58[4] & 0xfffffff0;
        sub_1455aec40(v13, 1);
    }
    VCALL(v4, 1)(v4, local_5c, v14 + v15);
    sub_14518c3e0(v13, v2, v1);
    return;
}

void sub_14258e410(void *a1, uint64_t a2, struct s_14258e410_2 *a3)
{
    uint32_t v1;
    uint32_t local_14;

    VCALL(a3, 28)(a3, a1, 0, a2);
    sub_144d9edb0(a3->f0x8_32, &local_14, *(uint32_u *)a1);
    v1 = local_14;
    sub_144e685d0(v1);
    sub_144e68560(v1);
    sub_1455aebf0(v1, 1); return;
}

void sub_14258e470(void *a1, void *a2)
{
    void *v1;
    uint64_t v2, v3;

    v1 = (void *)sub_140968480(a2, 1);
    if (v1 == NULL) {
        __trap("bp");
    }
    if (((uint8_t (*)(FD_ANYARGS))VCALL(v1, 58))(v1)   == 0) {
        v1 = *(ptr_u *)&g_147bc7fc0;
    }
    v2 = VCALL(v1, 85)(v1, a2);
    v3 = VCALL(v1, 122)(v1);
    if (__builtin_expect(!!((uint16_t)v2 == 0xffff), 0)) {
        *(uint32_u *)a1 = 0xfffffff;
        return;
    }
    sub_14258e220(a1, ((uint32_t)v3 << 16) | (uint16_t)v2); return;
}

void sub_14258e500(uint32_t a1)
{
    sub_14524b160(a1, 0, 0);
    sub_140a98710(a1, 0); return;
}

void sub_14258e520(void *a1, uint32_t a2, uint64_t a3)
{
    uint32_t v1, v2, v4, v11, v15, v17, v21, v23, v25;
    bool v3;
    void *v5, *v6, *v8, *v10, *v18, *v20, *v22, *v26, *v28, *v30, *v31, *v34, *v37;
    int64_t v7, v14, v16, v19, v24, v29, v32, v33, v35, v36, v38;
    struct s_14258e520_32 *v9, *v12, *v13;
    struct s_14501e9e0_0 *v27;
    uint64_t local_98;
    uint64_t local_90;
    uint64_t local_88;
    uint64_t local_80;
    uint8_t local_74[20];
    uint8_t local_60[26];

    v1 = a2 & 0xfffffff;
    v2 = ((uint64_t)v1 * 0x104949cd) >> 37;
    v3 = v1 != 0xfffffff;
    v4 = v3 ? v2 : 0x824a4e;
    v5 = ((char *)(a1)) + (uint64_t)(v3 ? v1 - v2 * 503 : 189) * 160;
    if (a3 == 0) {
        v6 = ((char *)(v5)) + 152;
        v7 = (uint64_t)(v4 >> 5) << 2;
        if (!((*(uint32_u *)(*(uint64_u *)v6 + v7) >> (v4 & 0x1f)) & 1)) {
            return;
        }
        sub_1400e8f70(((struct s_1400e8c30_0 *)(local_74)), 8);
        v8 = ((char *)(v5)) + 176;
        v9 = ((struct s_14258e520_32 *)(*(ptr_u *)v8));
        v10 = ((char *)(v5)) + 172;
        v11 = *(uint32_u *)v10;
        if (v11 == 0) {
            v12 = v9;
        } else {
            v13 = ((struct s_14258e520_32 *)(((char *)((void *)v9)) + (uint64_t)v11 * 40));
            v12 = v9;
            v14 = ((uint64_t)v11 << 3) + ((uint64_t)v11 << 5);
            while ((v15 = v12->f0x18_32 & 0xfffffff, (uint8_t)(v15 == 0xfffffff ? (uint32_t)(v1 == 0xfffffff) : (uint32_t)((v1 == v15) & v3)) == 0)) {
                if (v14 == 40) {
                    v12 = v13;
                    break;
                }
                v12 = ((struct s_14258e520_32 *)(((char *)((void *)v12)) + 40));
                v14 = v14 - 40;
            }
        }
        v16 = v11 - 1;
        v17 = (uint32_t)1 << ((uint8_t)v4 & 0x1f);
        v18 = ((char *)((void *)v9)) + v16 * 40;
        if (v18 != v12) {
            v12->f0x0_64 = *(uint64_u *)v18;
            sub_1408f6a90(((struct s_140324ed0_0 *)(((char *)((void *)v12)) + 8)), ((struct s_140324ed0_0 *)(((char *)(v18)) + 8)));
            v12->f0x20_16 = *(uint16_u *)(((char *)(v18)) + 32);
            v12->f0x18_64 = *(uint64_u *)(((char *)(v18)) + 24);
            v16 = *(uint32_u *)v10 - 1;
            v9 = ((struct s_14258e520_32 *)(*(ptr_u *)v8));
        }
        *(uint32_u *)v10 = v16;
        sub_14501e9e0(((struct s_140324ed0_0 *)(((char *)((void *)v9)) + v16 * 40 + 8)));
        v19 = *(uint64_u *)v6 + v7;
        *(uint32_u *)v19 = *(uint32_u *)v19 & ~v17;
    } else {
        sub_1400e8f70(((struct s_1400e8c30_0 *)(local_74)), 8);
        *(uint64_u *)local_60 = 0;
        *(uint16_u *)&local_60[8] = 1;
        *(uint32_u *)&local_60[20] = 0xfffffff;
        *(uint16_u *)&local_60[24] = 0;
        *(uint64_u *)&local_74[12] = a3;
        *(uint32_u *)&local_60[16] = a2;
        v20 = ((char *)(v5)) + 172;
        v21 = *(uint32_u *)v20;
        v22 = ((char *)(v5)) + 168;
        if (__builtin_expect(!!(v21 == *(uint32_u *)v22), 0)) {
            v23 = v21 + 2;
            v24 = sub_144d9c140(8, ((uint64_t)v23 << 3) + ((uint64_t)v23 << 5));
            v25 = *(uint32_u *)v20;
            if (v25 != 0) {
                v26 = *(ptr_u *)(((char *)(v5)) + 176);
                local_88 = v24 + 24;
                local_90 = ((uint64_t)v25 << 3) + ((uint64_t)v25 << 5);
                local_98 = v24 + 8;
                v27 = ((struct s_140324ed0_0 *)(((char *)(v26)) + 8));
                local_80 = (uint64_t)v26 + 24;
                v28 = (void *)local_80;
                v29 = 0;
                do {
                    if (v24 + v29 != 0) {
                        v30 = ((char *)(v28)) + v29;
                        v31 = (void *)(local_98 + v29);
                        v32 = local_88 + v29;
                        *(uint64_u *)(v32 - 24) = *(uint64_u *)(((char *)(v30)) - 24);
                        sub_140c52940(((struct s_140324ed0_0 *)(v31)), ((struct s_140324ed0_0 *)(((char *)((void *)v27)) + v29)));
                        *(uint64_u *)v32 = *(uint64_u *)v30;
                        *(uint16_u *)(v32 + 8) = *(uint16_u *)(((char *)(v30)) + 8);
                    }
                    v33 = local_90;
                    v29 = v29 + 40;
                } while (v33 != v29);
                do {
                    sub_14501e9e0(v27);
                    v27 = ((struct s_140324ed0_0 *)(((char *)((void *)v27)) + 40));
                    v33 = v33 - 40;
                } while (v33 != 0);
            }
            v34 = ((char *)(v5)) + 176;
            v35 = *(uint64_u *)v34;
            if (v35 != 0) {
                sub_144d9c130(v35);
            }
            *(uint64_u *)v34 = v24;
            *(uint32_u *)v22 = v23;
            v36 = *(uint32_u *)v20;
        } else {
            v36 = v21;
            v24 = *(uint64_u *)(((char *)(v5)) + 176);
        }
        *(uint32_u *)v20 = v36 + 1;
        if (v24 != 0) {
            v37 = (void *)(v24 + (uint64_t)(uint32_t)v36 * 40);
            *(uint64_u *)v37 = *(uint64_u *)&local_74[12];
            sub_14258e860(((struct s_140119bf0_0 *)(((char *)(v37)) + 8)), ((struct s_140119bf0_0 *)(local_60)));
            *(uint64_u *)(((char *)(v37)) + 24) = *(uint64_u *)&local_60[16];
            *(uint16_u *)(((char *)(v37)) + 32) = *(uint16_u *)&local_60[24];
        }
        v38 = *(uint64_u *)(((char *)(v5)) + 152) + ((uint64_t)(v4 >> 5) << 2);
        *(uint32_u *)v38 = *(uint32_u *)v38 | ((uint32_t)1 << ((uint8_t)v4 & 0x1f));
        sub_14501e9e0(((struct s_140324ed0_0 *)(local_60)));
    }
    sub_1400e8c30(((struct s_1400e8c30_0 *)(local_74)));
    return;
}

struct s_14258e860_0 *sub_14258e860(struct s_14258e860_0 *a1, struct s_14258e860_1 *a2)
{
    uint64_t v1;
    uint8_t v2;

    v1 = a2->f0x0_64;
    a1->f0x0_64 = v1;
    v2 = a2->f0x8_8;
    a1->f0x8_8 = v2;
    a1->f0x9_8 = a2->f0x9_8;
    if (__builtin_expect(!!(v1 != 0), 0)) {
        sub_14258e8b0(((char *)(sub_144d9eda0())) + 0x16960, v1, v2);
    }
    return a1;
}

void sub_14258e8b0(void *a1, uint64_t a2, uint8_t a3)
{
    void *v1, *v4, *v9, *v12;
    int32_t v2, v3, v5, v7, v8, v11, v13, v14, v15, v18;
    uint128_t v6, v10;
    bool v16;
    uint64_t v17;
    uint8_t local_24[12];

    sub_1400e8f70(((struct s_1400e8c30_0 *)(local_24)), 0);
    v1 = ((char *)(a1)) + ((uint32_t)(a3 ^ 1) << 4);
    v2 = *(uint32_u *)v1;
    if (v2 == 0) {
        v3 = 0xffffffff;
        v4 = *(ptr_u *)(((char *)(v1)) + 8);
    } else {
        v4 = *(ptr_u *)(((char *)(v1)) + 8);
        v5 = v2 - 1;
        v6 = (uint8_t)a2 & 0x7f;
        v7 = (uint32_t)a2 >> 7;
        for (;;) {
            v8 = v7 & v5;
            v9 = ((char *)(v4)) + (uint64_t)v8 * 528;
            v10 = *(uint128_t *)v9;
            v11 = movemask8x16(v_eq8x16(v10, v_shuffle8x16(v6, v6, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
            if (v11 != 0) {
                v12 = ((char *)(v9)) + 16;
                v13 = (uint16_t)v11;
                do {
                    v14 = ctz32(v13);
                    if (*(uint64_u *)(((char *)(v12)) + (v14 << 5)) == a2) {
                        v3 = v14 | (v8 << 4);
                        goto break_b10;
                    }
                    v15 = (v13 - 1) & v13;
                    v13 = v15;
                } while (v13 != 0);
            }
            if (movemask8x16(v_select8x16(v10, v_neg8x16(v10), v10) & v_ne8x16(v10, 0)) != 0) {
                v3 = 0xffffffff;
                break;
            }
            v7 = v8 + 1;
        }
    }
break_b10:
    v16 = v3 == -1;
    v17 = v16 ? 0 : (v16 ? 0 : ((v3 & 0xf) << 5) + ((uint64_t)(v3 >> 4) * 528 + (uint64_t)v4) + 16) + 8;
    v18 = atomic_add32(v17, 1);
    sub_1400e8c30(((struct s_1400e8c30_0 *)(local_24)));
    return;
}

void sub_14258e9b0(struct s_14258e9b0_0 *a1)
{
    uint128_t xmm7;
    int16_t v1;
    void *v2, *v3, *v5, *v6, *v7, *v8, *v9, *v14, *v15, *v18, *v20, *v22, *v23, *v24, *v25, *v27, *v29,
        *v31, *v32, *v35, *v37, *v39, *v50, *v72, *v94, *v95, *v97, *v99, *v103, *v106, *v139, *v142,
        *v144, *v147, *v150, *v151;
    uint64_t v4, v11, v12, v13, v16, v19, v21, v26, v28, v30, v33, v34, v44, v49, v53, v56, v58, v64,
        v66, v71, v75, v76, v79, v81, v82, v85, v89, v98, v102, v107, v109, v110, v115, v118, v121, v123,
        v124, v125, v126, v127, v128, v129, v130, v131, v132, v133, v134, v135, v136, v137, v138, v140,
        v143, v146, v152, v153, v154, v155, v156;
    uint32_t v10, v17, v36, v40, v41, v42, v43, v45, v47, v48, v51, v54, v57, v59, v60, v61, v62, v63,
        v87, v88, v90, v91, v92, v96, v100, v101, v104, v105, v111, v113, v116, v119, v122, v141, v145,
        v148, v149;
    uint128_t v38, v69, v77;
    struct s_14258e9b0_32 *v46, *v86;
    uint8_t v52;
    bool v55;
    v256_t v65, v67, v68, v70, v73, v74, v78, v80, v83, v84;
    struct s_14258e9b0_33 *v93;
    struct s_14258e9b0_34 *v108;
    struct s_14258e9b0_35 *v112;
    struct s_14258e9b0_36 *v114;
    struct s_14258e9b0_37 *v117;
    struct s_14258e9b0_38 *v120;
    uint8_t local_f8[8];
    uint8_t local_f0[8];
    uint64_t local_e8;
    uint64_t local_e0;
    uint8_t local_d8[12];
    uint8_t local_c8[48];

    v1 = *(uint16_u *)&g_14764a9d8;
    if (v1 != 4) {
        v2 = *(ptr_u *)&g_14764a9d0;
        if (*(uint8_t *)&g_14764a9e0 == 0) {
            v3 = (void *)sub_144d9c140(8, 448);
            memcpy(v3, v2, (uint64_t)v1 * 112);
            if (v2 != NULL) {
                sub_144d9c130(((uint64_t)(v2)));
            }
            v4 = *(uint16_u *)&g_14764a9d8;
            *(uint8_t *)&g_14764a9e0 = 1;
            *(ptr_u *)&g_14764a9d0 = v3;
            v2 = v3;
        } else {
            v4 = v1;
        }
        v5 = ((char *)(v2)) + (uint64_t)(uint16_t)v4 * 112;
        *(ptr_u *)v5 = (void *)sub_14258f730;
        *(uint32_u *)(((char *)(v5)) + 8) = 0;
        *(uint16_u *)(((char *)(v5)) + 12) = 4096;
        v6 = ((char *)(v2)) + (uint64_t)((uint32_t)(v4 + 1) & 0xffff) * 112;
        *(ptr_u *)v6 = (void *)sub_14258f730;
        *(uint32_u *)(((char *)(v6)) + 8) = 0;
        *(uint16_u *)(((char *)(v6)) + 12) = 4096;
        v7 = ((char *)(v2)) + (uint64_t)((uint32_t)(v4 + 2) & 0xffff) * 112;
        *(ptr_u *)v7 = (void *)sub_14258f730;
        *(uint32_u *)(((char *)(v7)) + 8) = 0;
        *(uint16_u *)(((char *)(v7)) + 12) = 4096;
        v8 = ((char *)(v2)) + (uint64_t)((uint32_t)(v4 + 3) & 0xffff) * 112;
        *(ptr_u *)v8 = (void *)sub_14258f730;
        *(uint32_u *)(((char *)(v8)) + 8) = 0;
        *(uint16_u *)(((char *)(v8)) + 12) = 4096;
        *(uint16_u *)&g_14764a9d8 = v4 + 4;
    }
    if (a1->f0x4_32 == 0) {
        return;
    }
    v9 = *(ptr_u *)&g_14abcc5d0;
    v10 = *(uint32_u *)&g_14abcc5cc;
    if (*(uint32_u *)&g_14abcc5c8 == 16) {
        v11 = v10;
    } else {
        if (v10 != 0) {
            v12 = (uint64_t)v10 << 4;
            v13 = 0;
            do {
                v14 = ((char *)(v9)) + v13;
                *(uint32_u *)(((char *)(v14)) + 4) = 0;
                v15 = ((char *)(v14)) + 8;
                v16 = *(uint64_u *)v15;
                if (v16 != 0) {
                    sub_144d9c130(v16);
                }
                *(uint32_u *)v14 = 0;
                *(uint64_u *)v15 = 0;
                v13 = v13 + 16;
            } while (v12 != v13);
            v9 = *(ptr_u *)&g_14abcc5d0;
        }
        *(uint32_u *)&g_14abcc5cc = 0;
        if (v9 != NULL) {
            sub_144d9c130(((uint64_t)(v9)));
        }
        *(uint64_u *)&g_14abcc5d0 = 0;
        *(uint32_u *)&g_14abcc5c8 = 0;
        v9 = (void *)sub_144d9c140(8, 256);
        v17 = *(uint32_u *)&g_14abcc5cc;
        v18 = *(ptr_u *)&g_14abcc5d0;
        if (v17 != 0) {
            *(ptr_u *)local_f8 = a1;
            v19 = (uint64_t)v17 << 4;
            v20 = ((char *)(v9)) + 8;
            v21 = 0;
            v22 = v9;
            do {
                if ((uint64_t)v9 + v21 == 0) goto continue_b26;
                v23 = ((char *)(v20)) + v21;
                v24 = ((char *)(v23)) - 8;
                *(uint128_u *)v24 = 0;
                v25 = ((char *)(v18)) + v21;
                v26 = *(uint64_u *)v25;
                if (__builtin_expect(!!((((uint32_t)v26 != 0) | ((uint32_t)(v26 >> 32) == 0)) != 1), 1)) {
                    *(uint64_u *)v23 = 0;
                    *(uint32_u *)v24 = 0;
                    v27 = (void *)sub_144d9c140(4, (uint64_t)(uint32_t)(v26 >> 32) << 2);
                    *(ptr_u *)v23 = v27;
                    if (__builtin_expect(!!(v27 == NULL), 1)) {
                        __trap("bp");
                    }
                    *(uint32_u *)v24 = (uint32_t)(v26 >> 32);
                    memcpy(v27, ((void *)(*(uint64_u *)(((char *)(v25)) + 8))), (uint64_t)*(uint32_u *)(((char *)(v25)) + 4) << 2);
                    v28 = *(uint64_u *)v23;
                    v23 = ((char *)(v22)) + 8;
                    *(uint64_u *)v24 = *(uint64_u *)v25;
                    *(uint64_u *)v25 = 0;
                    if (v28 != 0) {
                        sub_144d9c130(v28);
                    }
                } else {
                    *(uint64_u *)v24 = v26;
                    *(uint64_u *)v25 = 0;
                }
                *(uint64_u *)v23 = 0;
                v29 = ((char *)(v25)) + 8;
                *(uint64_u *)v23 = *(uint64_u *)v29;
                *(uint64_u *)v29 = 0;
                *(uint32_u *)v25 = 0;
            continue_b26:
                v21 = v21 + 16;
                v22 = ((char *)(v22)) + 16;
            } while (v19 != v21);
            a1 = ((struct s_1400095e0_32 *)(*(ptr_u *)local_f8));
            v30 = 0;
            do {
                v31 = ((char *)(v18)) + v30;
                *(uint32_u *)(((char *)(v31)) + 4) = 0;
                v32 = ((char *)(v31)) + 8;
                v33 = *(uint64_u *)v32;
                if (v33 != 0) {
                    sub_144d9c130(v33);
                }
                *(uint32_u *)v31 = 0;
                *(uint64_u *)v32 = 0;
                v30 = v30 + 16;
            } while (v19 != v30);
            v18 = *(ptr_u *)&g_14abcc5d0;
        }
        if (v18 != NULL) {
            sub_144d9c130(((uint64_t)(v18)));
        }
        *(ptr_u *)&g_14abcc5d0 = v9;
        *(uint32_u *)&g_14abcc5c8 = 16;
        v11 = *(uint32_u *)&g_14abcc5cc;
    }
    *(uint32_u *)&g_14abcc5cc = v11 + 1;
    v34 = ((uint64_t)(uint32_t)v11 << 4) + (uint64_t)v9;
    if (v9 != NULL) {
        *(uint128_u *)v34 = 0;
    }
    sub_140438820(local_d8);
    sub_140438820(local_c8);
    v35 = (void *)(v34 + 4);
    *(uint32_u *)v35 = 0;
    v36 = a1->f0x4_32;
    if (v36 != 0) {
        v37 = (void *)a1->f0x8_64;
        v38 = v_eq32x4(xmm7, xmm7);
        v39 = ((char *)(v37)) + ((uint64_t)v36 << 2);
        local_e8 = (uint64_t)v39;
        *(v256_u *)&local_c8[16] = v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000);
        do {
            v40 = *(uint32_u *)v37;
            v41 = v40 & 0x3fffff;
            if (v41 == 0x3fffff) goto continue_b86;
            *(uint32_u *)local_f0 = v40;
            sub_14258fb20(v40, ((uint64_t)(local_d8)));
            v42 = ((v41 >> 16) ^ v41) * 0x85ebca6b;
            v43 = ((v42 >> 13) ^ v42) * 0xc2b2ae35;
            *(uint32_u *)local_f8 = (v43 >> 16) ^ v43;
            v44 = __clobbered_r9;
            for (;;) {
                v45 = *(uint32_u *)&g_14abcc5d8;
                v46 = ((struct s_140057970_32 *)(*(ptr_u *)&g_14abcc5e0));
                if (__builtin_expect(!!(v45 == 0), 0)) {
                    v47 = 0;
                } else {
                    v48 = v45 - 1;
                    v49 = *(uint32_u *)local_f8 & v48;
                    v50 = ((char *)((void *)v46)) + (v49 << 4);
                    v51 = *(uint32_u *)v50 & 0x3fffff;
                    v52 = v51 == 0x3fffff;
                    if (v41 != v51 || v51 == 0x3fffff) {
                        while ((v52 & 1) == 0) {
                            v49 = (uint32_t)(((uint64_t)v50 - (uint64_t)v46 + 16) >> 4) & v48;
                            v53 = v49 << 4;
                            v50 = ((char *)((void *)v46)) + v53;
                            v54 = *(uint32_u *)v50 & 0x3fffff;
                            v55 = v54 == 0x3fffff;
                            v52 = v55;
                            if (v41 == v54 && !v55) goto L_b82;
                        }
                        if (__builtin_expect(!!(*(uint32_u *)&g_14abcc5dc == v45 * 75 / 100), 0)) {
                            v47 = v45;
                            goto L_b52;
                        }
                        *(uint32_u *)v50 = *(uint32_u *)local_f0;
                        *(uint32_u *)&g_14abcc5dc = *(uint32_u *)&g_14abcc5dc + 1;
                        v56 = *(uint64_u *)&g_14abcc5e0;
                        v57 = *(uint32_u *)&g_14abcc5d8;
                        v58 = (uint64_t)v50 - v56;
                        v59 = v58 >> 4;
                        if (v57 != (uint32_t)(v58 >> 4)) {
                            for (;;) {
                                if ((~*(uint32_u *)(v56 + ((uint64_t)v59 << 4)) & 0x3fffff) != 0) break;
                                v60 = v59 + 1;
                                if (v57 == v60) {
                                    v59 = v57;
                                    break;
                                }
                                v59 = v60;
                            }
                        }
                        *(uint64_u *)(v56 + ((uint64_t)v59 << 4) + 8) = v34;
                        break;
                    }
                L_b82:
                    v61 = v49;
                    for (;;) {
                        if (v45 == v61) goto break_b85;
                        if ((~*(uint32_u *)(((char *)((void *)v46)) + ((uint64_t)(uint32_t)v49 << 4)) & 0x3fffff) != 0) goto break_b85;
                        v45 = v48;
                        v61 = v49;
                        v49 = (uint32_t)(v49 + 1);
                    }
                }
            L_b52:
                v62 = v45 << 1;
                v63 = v62 < 33 ? 32 : v62;
                v64 = sub_144d9c140(8, (uint64_t)v63 << 4);
                v65 = *(v256_u *)&local_c8[16];
                *(uint64_u *)&g_14abcc5e0 = v64;
                *(uint32_u *)&g_14abcc5d8 = v63;
                v66 = ((uint64_t)v63 + 7) & 0xfffffffffffffff8;
                v67 = zext256_64((uint64_t)v63 - 1);
                v68 = v_shuffle64x4(v67, v67, 0, 0, 0, 0);
                v69 = trunc128_256(v68) ^ u128(0x8000000000000000, 0x8000000000000000);
                v70 = xor256(v65, v68);
                v71 = 0;
                v72 = (void *)(v64 + 112);
                do {
                    v73 = v_shuffle64x4(zext256_64(v71), zext256_64(v71), 0, 0, 0, 0);
                    v74 = or256(v73, v256(0x3, 0x2, 0x1, 0x0));
                    v75 = v_truncsats32to16x4(v_sgt64x2(trunc128_256(v74) ^ u128(0x8000000000000000, 0x8000000000000000), v69));
                    v76 = v_truncsats32to16x4((((uint128_t)v75 << 64) | v75) ^ v38);
                    if (((uint8_t)v76 & 1) != 0) {
                        *(uint32_u *)(((char *)(v72)) - 112) = 0x3fffff;
                    }
                    if (((uint8_t)(v76 >> 16) & 1) != 0) {
                        *(uint32_u *)(((char *)(v72)) - 96) = 0x3fffff;
                    }
                    v77 = v_truncsats32to16x8(zext256_128(v69));
                    v78 = concat256_128(v77, v_truncsats32to16x8(v_sgt64x4(xor256(v65, v74), v70)));
                    v79 = v_truncsats32to16x4(extract128_256(v_shuffle64x4(v78, v78, 0, 2, 1, 3), 128) ^ v38);
                    if (((uint8_t)v79 & 1) != 0) {
                        *(uint32_u *)(((char *)(v72)) - 80) = 0x3fffff;
                    }
                    if (((uint8_t)(v79 >> 16) & 1) != 0) {
                        *(uint32_u *)(((char *)(v72)) - 64) = 0x3fffff;
                    }
                    v80 = or256(v73, v256(0x7, 0x6, 0x5, 0x4));
                    v81 = v_truncsats32to16x4(v_sgt64x2(trunc128_256(v80) ^ u128(0x8000000000000000, 0x8000000000000000), v69));
                    v82 = v_truncsats32to16x4((((uint128_t)v81 << 64) | v81) ^ v38);
                    if (((uint8_t)(v82 >> 32) & 1) != 0) {
                        *(uint32_u *)(((char *)(v72)) - 48) = 0x3fffff;
                    }
                    if (((uint8_t)(v82 >> 48) & 1) != 0) {
                        *(uint32_u *)(((char *)(v72)) - 32) = 0x3fffff;
                    }
                    v83 = v_sgt64x4(xor256(v65, v80), v70);
                    v84 = concat256_128(v_truncsats32to16x8(v83), v77);
                    if (((uint8_t)(v_truncsats32to16x4(extract128_256(v_shuffle64x4(v84, v84, 0, 2, 1, 3), 128) ^ v38) >> 32) & 1) != 0) {
                        *(uint32_u *)(((char *)(v72)) - 16) = 0x3fffff;
                    }
                    if (((uint8_t)(v_truncsats32to16x4(extract128_256(v_shuffle16x16(v83, v83, 0, 1, 2, 3, 4, 5, 4, 6, 8, 9, 10, 11, 12, 13, 12, 14), 128) ^ v38) >> 48) & 1) != 0) {
                        *(uint32_u *)v72 = 0x3fffff;
                    }
                    v71 = v71 + 8;
                    v72 = ((char *)(v72)) + 128;
                } while (v66 != v71);
                if (v47 == 0) {
                    v44 = __clobbered_r9;
                } else {
                    v85 = ((uint64_t)v47 << 4) + (uint64_t)v46;
                    v86 = v46;
                    do {
                        v87 = v86->f0x0_32;
                        v88 = v87 & 0x3fffff;
                        if (v88 == 0x3fffff) {
                            v44 = v88;
                            goto continue_b79;
                        }
                        v89 = *(uint64_u *)&g_14abcc5e0;
                        v90 = ((v88 >> 16) ^ v88) * 0x85ebca6b;
                        v91 = ((v90 >> 13) ^ v90) * 0xc2b2ae35;
                        v92 = *(uint32_u *)&g_14abcc5d8 - 1;
                        v44 = ((v91 >> 16) ^ v91) & v92;
                        v93 = (struct s_14258e9b0_33 *)(v89 + (v44 << 4));
                        if ((~v93->f0x0_32 & 0x3fffff) != 0) {
                            v94 = (void *)(v89 + 16);
                            do {
                                v44 = (uint32_t)(((v44 << 4) + (uint64_t)v94 - v89) >> 4) & v92;
                                v93 = (struct s_14258e9b0_33 *)(v89 + (v44 << 4));
                            } while ((~v93->f0x0_32 & 0x3fffff) != 0);
                        }
                        v93->f0x0_32 = v87;
                        v93->f0x8_64 = v86->f0x8_64;
                        v86->f0x0_32 = 0x3fffff;
                    continue_b79:
                        v86 = ((struct s_140057970_32 *)(((char *)((void *)v86)) + 16));
                    } while ((uint64_t)v86 != v85);
                }
                if (v46 != NULL) {
                    sub_144d9c130(((uint64_t)(v46)));
                    v44 = __clobbered_r9;
                }
            }
        break_b85:
            sub_1410d6400();
            v39 = (void *)local_e8;
        continue_b86:
            v37 = ((char *)(v37)) + 4;
        } while (v37 != v39);
    }
    v95 = *(ptr_u *)local_d8;
    v96 = *(uint32_u *)&local_d8[8];
    if (v96 == 0) {
        v97 = v95;
    } else {
        v97 = v95;
        v98 = (uint64_t)v96 << 2;
        for (;;) {
            if ((~*(uint32_u *)v97 & 0xfffffff) != 0) break;
            if (v98 == 4) goto L_b114;
            v97 = ((char *)(v97)) + 4;
            v98 = v98 - 4;
        }
    }
    v99 = ((char *)(v95)) + ((uint64_t)v96 << 2);
    if (v97 != v99) {
        do {
            v100 = *(uint32_u *)v97;
            v101 = *(uint32_u *)v35;
            if (v101 != *(uint32_u *)v34) {
                v102 = v101;
                v103 = *(ptr_u *)(v34 + 8);
            } else {
                v104 = (v101 < 2 ? 1 : v101 >> 1) + v101;
                v103 = (void *)sub_144d9c140(4, (uint64_t)v104 << 2);
                v105 = *(uint32_u *)v35;
                if (__builtin_expect(!!(v105 != 0), 0)) {
                    memcpy(v103, ((void *)(*(uint64_u *)(v34 + 8))), (uint64_t)v105 << 2);
                }
                v106 = (void *)(v34 + 8);
                v107 = *(uint64_u *)v106;
                if (__builtin_expect(!!(v107 != 0), 0)) {
                    sub_144d9c130(v107);
                }
                *(ptr_u *)v106 = v103;
                *(uint32_u *)v34 = v104;
                v102 = *(uint32_u *)v35;
            }
            *(uint32_u *)v35 = v102 + 1;
            *(uint32_u *)(((char *)(v103)) + ((uint64_t)(uint32_t)v102 << 2)) = v100;
            v97 = ((char *)(v97)) + 4;
            for (;;) {
                if (v97 == v99) {
                    v97 = v99;
                    break;
                }
                if ((~*(uint32_u *)v97 & 0xfffffff) != 0) break;
                v97 = ((char *)(v97)) + 4;
            }
        } while ((uint64_t)v97 != ((uint64_t)*(uint32_u *)&local_d8[8] << 2) + *(uint64_u *)local_d8);
    }
L_b114:
    v108 = (struct s_14258e9b0_34 *)sub_144d9c140(8, 64);
    if (v108 != NULL) {
        v108->f0x0_64 = 0;
        v108->f0x8_32 = 0;
        v108->f0x10_64 = 0;
        v108->f0x18_32 = 0;
        v108->f0x20_64 = 0;
        v108->f0x28_32 = 0;
        v108->f0x30_64 = 0;
        v108->f0x38_32 = 0;
    }
    local_e8 = (uint64_t)&v108->f0x10_64;
    *(ptr_u *)&local_c8[16] = ((char *)((void *)v108)) + 32;
    *(ptr_u *)local_f8 = ((char *)((void *)v108)) + 48;
    v109 = (uint64_t)local_d8;
    v110 = (uint64_t)local_c8;
    for (;;) {
        v111 = atomic_add32((uint64_t)&g_14764a9e8, 1);
        v112 = ((struct s_14258e9b0_35 *)(*(ptr_u *)&g_14764a9d0));
        v112->f0x20_64 = (uint64_t)&g_14abcc590;
        v112->f0x28_64 = v109;
        v112->f0x30_64 = (uint64_t)v108;
        v112->f0x38_32 = 0;
        sub_1450f6bb0(((struct class_1465e5e40 *)(v112)));
        v113 = atomic_add32((uint64_t)&g_14764a9e8, 1);
        v114 = ((struct s_14258e9b0_36 *)(*(ptr_u *)&g_14764a9d0));
        v115 = local_e8;
        v114->f0x90_64 = (uint64_t)&g_14abcc590;
        v114->f0x98_64 = v109;
        v114->f0xa0_64 = v115;
        v114->f0xa8_32 = 1;
        sub_1450f6bb0(((struct class_1465e5e40 *)(((char *)((void *)v114)) + 112)));
        v116 = atomic_add32((uint64_t)&g_14764a9e8, 1);
        v117 = ((struct s_14258e9b0_37 *)(*(ptr_u *)&g_14764a9d0));
        v118 = *(uint64_u *)&local_c8[16];
        v117->f0x100_64 = (uint64_t)&g_14abcc590;
        v117->f0x108_64 = v109;
        v117->f0x110_64 = v118;
        v117->f0x118_32 = 2;
        sub_1450f6bb0(((struct class_1465e5e40 *)(((char *)((void *)v117)) + 224)));
        v119 = atomic_add32((uint64_t)&g_14764a9e8, 1);
        v120 = ((struct s_14258e9b0_38 *)(*(ptr_u *)&g_14764a9d0));
        v121 = *(uint64_u *)local_f8;
        v120->f0x170_64 = (uint64_t)&g_14abcc590;
        v120->f0x178_64 = v109;
        v120->f0x180_64 = v121;
        v120->f0x188_32 = 3;
        sub_1450f6bb0(((struct class_1465e5e40 *)(((char *)((void *)v120)) + 336)));
        if (*(uint32_u *)&g_14764a9e8 != 0) {
            v122 = atomic_add32((uint64_t)&g_14764a9e8, 0x80000000);
            if (v122 != 0) {
                sub_1401784d0(((void *)(*(uint64_u *)&g_14764a9f0)));
            }
            *(uint32_u *)&g_14764a9e8 = 0;
        }
        sub_1410d6400();
        if (v108->f0x8_16 != 0) {
            v123 = 0;
            v124 = 0;
            do {
                v125 = v108->f0x0_64;
                local_e0 = 0;
                sub_14258ff10(((struct s_14054e3b0_0 *)(v110)), ((void *)(v125 + v123)), &local_e0);
                v124 = v124 + 1;
                v123 = v123 + 4;
            } while (v124 < v108->f0x8_16);
        }
        if (v108->f0x18_16 != 0) {
            v126 = 0;
            v127 = 0;
            do {
                v128 = v108->f0x10_64;
                local_e0 = 0;
                sub_14258ff10(((struct s_14054e3b0_0 *)(v110)), ((void *)(v128 + v126)), &local_e0);
                v127 = v127 + 1;
                v126 = v126 + 4;
            } while (v127 < v108->f0x18_16);
        }
        if (v108->f0x28_16 != 0) {
            v129 = 0;
            v130 = 0;
            do {
                v131 = v108->f0x20_64;
                local_e0 = 0;
                sub_14258ff10(((struct s_14054e3b0_0 *)(v110)), ((void *)(v131 + v129)), &local_e0);
                v130 = v130 + 1;
                v129 = v129 + 4;
            } while (v130 < v108->f0x28_16);
        }
        if (v108->f0x38_16 != 0) {
            v132 = 0;
            v133 = 0;
            do {
                v134 = v108->f0x30_64;
                local_e0 = 0;
                sub_14258ff10(((struct s_14054e3b0_0 *)(v110)), ((void *)(v134 + v132)), &local_e0);
                v133 = v133 + 1;
                v132 = v132 + 4;
            } while (v133 < v108->f0x38_16);
        }
        if (*(uint32_u *)(v110 + 12) == 0) {
            if (v108->f0xa_16 != 0) {
                v135 = v108->f0x0_64;
                if (v135 != 0) {
                    sub_144d9c130(v135);
                }
            }
            if (v108->f0x1a_16 != 0) {
                v136 = *(uint64_u *)local_e8;
                if (v136 != 0) {
                    sub_144d9c130(v136);
                }
            }
            if (v108->f0x2a_16 != 0) {
                v137 = *(uint64_u *)*(uint64_u *)&local_c8[16];
                if (v137 != 0) {
                    sub_144d9c130(v137);
                }
            }
            if (v108->f0x3a_16 != 0) {
                v138 = *(uint64_u *)*(uint64_u *)local_f8;
                if (v138 != 0) {
                    sub_144d9c130(v138);
                }
            }
            sub_144d9c130(((uint64_t)(v108)));
            sub_14019a120(((struct s_14019a120_0 *)(local_c8)));
            sub_14019a120(((struct s_14019a120_0 *)(local_d8)));
            break;
        }
        v139 = *(ptr_u *)v110;
        v140 = v110 + 8;
        v141 = *(uint32_u *)v140;
        if (v141 == 0) {
            v142 = v139;
        } else {
            v142 = v139;
            v143 = (uint64_t)v141 << 2;
            for (;;) {
                if ((~*(uint32_u *)v142 & 0xfffffff) != 0) break;
                if (v143 == 4) goto L_b154;
                v142 = ((char *)(v142)) + 4;
                v143 = v143 - 4;
            }
        }
        v144 = ((char *)(v139)) + ((uint64_t)v141 << 2);
        if (v142 != v144) {
            do {
                v145 = *(uint32_u *)v35;
                if (v145 != *(uint32_u *)v34) {
                    v146 = v145;
                    v147 = *(ptr_u *)(v34 + 8);
                } else {
                    v148 = (v145 < 2 ? 1 : v145 >> 1) + v145;
                    v147 = (void *)sub_144d9c140(4, (uint64_t)v148 << 2);
                    v149 = *(uint32_u *)v35;
                    if (v149 != 0) {
                        v150 = *(ptr_u *)(v34 + 8);
                        *(ptr_u *)local_f0 = v147;
                        memcpy(v147, v150, (uint64_t)v149 << 2);
                        v147 = *(ptr_u *)local_f0;
                    }
                    v151 = (void *)(v34 + 8);
                    v152 = *(uint64_u *)v151;
                    if (v152 != 0) {
                        *(ptr_u *)local_f0 = v147;
                        sub_144d9c130(v152);
                        v147 = *(ptr_u *)local_f0;
                    }
                    *(ptr_u *)v151 = v147;
                    *(uint32_u *)v34 = v148;
                    v146 = *(uint32_u *)v35;
                }
                *(uint32_u *)v35 = v146 + 1;
                *(uint32_u *)(((char *)(v147)) + ((uint64_t)(uint32_t)v146 << 2)) = *(uint32_u *)v142;
                v142 = ((char *)(v142)) + 4;
                for (;;) {
                    if (v142 == v144) {
                        v142 = v144;
                        break;
                    }
                    if ((~*(uint32_u *)v142 & 0xfffffff) != 0) break;
                    v142 = ((char *)(v142)) + 4;
                }
            } while ((uint64_t)v142 != ((uint64_t)*(uint32_u *)v140 << 2) + *(uint64_u *)v110);
        }
    L_b154:
        if (*(uint32_u *)(v109 + 8) == 0) {
            v153 = v110;
            v110 = v109;
            v109 = v153;
            continue;
        }
        v154 = *(uint64_u *)v109;
        *(uint128_u *)v109 = 0;
        if (v154 == 0) {
            v155 = v110;
            v110 = v109;
            v109 = v155;
        } else {
            sub_144d9c130(v154);
            v156 = v110;
            v110 = v109;
            v109 = v156;
        }
    }
    return;
}

int8_t sub_14258f730(struct s_14258f730_0 *a1)
{
    uint128_t xmm6;
    struct s_14258f730_32 *v1;
    uint32_t v2, v5, v6, v7, v10, v13, v16, v18, v20, v40, v41;
    struct s_14258f730_33 *v3;
    struct s_14258f730_34 *v4;
    struct s_14258f730_35 *v8;
    int32_t v9;
    uint64_t v11, v12, v14, v23, v24;
    void *v15, *v17, *v19, *v22, *v25, *v26, *v27, *v30;
    int16_t v21;
    v256_t v28, v29, v31, v32, v34, v35, v36, v37, v39;
    uint128_t v33, v38;
    uint8_t local_2e8[44];
    uint32_t local_2bc;
    uint32_t local_2b8;
    uint8_t local_2b4[76];
    uint8_t local_260[8];

    v1 = (struct s_14258f730_32 *)a1->f0x30_64;
    v2 = a1->f0x38_32;
    v3 = (struct s_14258f730_33 *)a1->f0x20_64;
    v4 = (struct s_14258f730_34 *)a1->f0x28_64;
    v1->f0x8_16 = 0;
    sub_1403df4b0(&local_2bc, v2);
    v5 = local_2bc;
    if ((uint8_t)sub_14258df60(v5) == 0) {
        *(ptr_u *)&local_2b4[12] = v3;
        *(ptr_u *)&local_2b4[4] = v1;
        *(v256_u *)&local_2b4[44] = v256(0xfffffff0fffffff, 0xfffffff0fffffff, 0xfffffff0fffffff, 0xfffffff0fffffff);
        v6 = v5;
        for (;;) {
            sub_14258df50(v6, &local_2b8);
            v7 = local_2b8;
            if ((uint8_t)sub_1400497f0(v3->f0x4_32, v7) == 0) goto continue_b22;
            v8 = (struct s_14258f730_35 *)sub_144da2430(((void *)(v3->f0xc70_64)), v3->f0xc78_16, v7);
            *(uint64_u *)local_260 = 128;
            sub_144da2470(v8->f0x8_32, v8->f0xc_32, local_2b4, v7);
            VCALL(v8, 20)(v8, *(uint32_u *)local_2b4, local_260);
            v9 = *(uint32_u *)&local_260[4];
            if (__builtin_expect(!!(v9 >= 1), 1)) {
                v10 = v4->f0x8_32;
                if (v10 != 0) {
                    v11 = v10;
                    v12 = 0;
                    for (;;) {
                        if ((uint32_t)v11 != 0) {
                            v13 = *(uint32_u *)(local_2e8 + (v12 << 2) + 144) & 0xfffffff;
                            if (v13 != 0xfffffff) {
                                v14 = v4->f0x0_64;
                                v15 = (void *)(v14 + ((uint64_t)((uint32_t)(v11 - 1) & v13) << 2));
                                v16 = *(uint32_u *)v15 & 0xfffffff;
                                if (v16 != 0xfffffff) {
                                    v17 = (void *)(v14 + ((uint64_t)(uint32_t)v11 << 2));
                                    v18 = v16;
                                    while (v13 != v18) {
                                        v19 = ((char *)(v15)) + 4;
                                        v15 = (void *)(v19 == v17 ? v14 : (uint64_t)v19);
                                        v20 = *(uint32_u *)v15 & 0xfffffff;
                                        if (v20 == 0xfffffff) goto L_b19;
                                        v18 = v20;
                                    }
                                    if (v15 != v17) {
                                        v21 = v1->f0x8_16;
                                        v22 = (void *)v1->f0x0_64;
                                        if (v21 != v1->f0xa_16) {
                                            v23 = v21;
                                        } else {
                                            v24 = (uint64_t)v21 << 2;
                                            v25 = (void *)sub_144d9c140(4, v24 + 64);
                                            *(uint64_u *)&local_2b4[36] = v21;
                                            memcpy(v25, v22, v24);
                                            v26 = ((char *)(v25)) + v24;
                                            v27 = ((char *)(v26)) + 28;
                                            v28 = concat256_128(__clobbered_ymm6h, xmm6);
                                            v29 = v_eq32x8(v28, v28);
                                            *(ptr_u *)&local_2b4[20] = ((char *)(v26)) + 16;
                                            *(ptr_u *)&local_2b4[28] = v27;
                                            v30 = ((char *)(v26)) + 60;
                                            v31 = concat256_128(v_truncsats32to16x8(v_eq64x4(concat256_128(v_shuffle64x2((uint128_t)((uint64_t)v26 + 24), (uint128_t)(uint64_t)v27, 0, 2), v_shuffle64x2((uint128_t)*(uint64_u *)&local_2b4[20], (uint128_t)((uint64_t)v26 + 20), 0, 2)), v256(0, 0, 0, 0))), v_truncsats32to16x8(v_eq64x4(concat256_128(v_shuffle64x2((uint128_t)((uint64_t)v26 + 8), (uint128_t)((uint64_t)v26 + 12), 0, 2), v_shuffle64x2((uint128_t)(uint64_t)v26, (uint128_t)((uint64_t)v26 + 4), 0, 2)), v256(0, 0, 0, 0))));
                                            v32 = xor256(v_shuffle64x4(v31, v31, 0, 2, 1, 3), v29);
                                            v33 = ((uint128_t)v_truncsats32to16x4(extract128_256(v32, 128)) << 64) | v_truncsats32to16x4(trunc128_256(v32));
                                            v34 = v_shl32x8(v_zext16to32x8(v_shuffle32x4(v33, v33, 0, 2, 1, 3)), 31);
                                            v35 = *(v256_u *)&local_2b4[44];
                                            v36 = concat256_128(v_truncsats32to16x8(v_eq64x4(concat256_128(v_shuffle64x2((uint128_t)((uint64_t)v26 + 56), (uint128_t)(uint64_t)v30, 0, 2), v_shuffle64x2((uint128_t)((uint64_t)v26 + 48), (uint128_t)((uint64_t)v26 + 52), 0, 2)), v256(0, 0, 0, 0))), v_truncsats32to16x8(v_eq64x4(concat256_128(v_shuffle64x2((uint128_t)((uint64_t)v26 + 40), (uint128_t)((uint64_t)v26 + 44), 0, 2), v_shuffle64x2((uint128_t)((uint64_t)v26 + 32), (uint128_t)((uint64_t)v26 + 36), 0, 2)), v256(0, 0, 0, 0))));
                                            v37 = xor256(v_shuffle64x4(v36, v36, 0, 2, 1, 3), v29);
                                            v38 = ((uint128_t)v_truncsats32to16x4(extract128_256(v37, 128)) << 64) | v_truncsats32to16x4(trunc128_256(v37));
                                            __unknown("unlifted vpmaskmovd mem=rw",   *(uint64_u *)&local_2b4[28],   trunc128_256(v34),   trunc128_256(v35),   extract128_256(v34, 128),   extract128_256(v35, 128));
                                            v39 = v_shl32x8(v_zext16to32x8(v_shuffle32x4(v38, v38, 0, 2, 1, 3)), 31);
                                            __unknown("unlifted vpmaskmovd mem=rw",   v30,   trunc128_256(v39),   trunc128_256(v35),   extract128_256(v39, 128),   extract128_256(v35, 128));
                                            if (v22 != NULL) {
                                                sub_144d9c130(((uint64_t)(v22)));
                                            }
                                            v1 = ((struct s_140123730_33 *)(*(ptr_u *)&local_2b4[4]));
                                            v1->f0xa_16 = (uint32_t)*(uint64_u *)&local_2b4[36] + 16;
                                            v1->f0x0_64 = (uint64_t)v25;
                                            v23 = v1->f0x8_16;
                                            v22 = v25;
                                            xmm6 = trunc128_256(v29);
                                            v3 = ((struct s_14258f730_33 *)(*(ptr_u *)&local_2b4[12]));
                                        }
                                        v1->f0x8_16 = v23 + 1;
                                        *(uint32_u *)(((char *)(v22)) + ((uint64_t)(uint16_t)v23 << 2)) = v7;
                                    }
                                }
                            }
                        }
                    L_b19:
                        v12 = v12 + 1;
                        if (v12 == (uint64_t)v9) break;
                        v11 = v4->f0x8_32;
                    }
                }
            }
        continue_b22:
            sub_14258df30(&local_2bc, local_260);
            v40 = *(uint32_u *)local_260;
            local_2bc = v40;
            if ((uint8_t)sub_14258df60(v40) == 0) {
                v6 = v40;
            } else {
                break;
            }
        }
    }
    v41 = atomic_add32((uint64_t)&g_14764a9e8, 0xffffffff);
    if (v41 == 0x80000001) {
        SetEvent(((void *)(*(uint64_u *)&g_14764a9f0)));
    }
    return 1;
}

void sub_14258fb20(uint32_t a1, uint64_t a2)
{
    uint64_t rbx;
    uint32_t v1, v8, v9, v18, v20, v21, v25, v27, v29, v35, v37, v38;
    struct s_14258fb20_32 *v2;
    void *v3, *v4, *v14;
    uint16_t v5, v6, v19;
    uint64_t v7, v10, v11, v13, v15, v16, v17, v26, v31, v32, v36;
    struct s_14258fb20_33 *v12;
    int32_t v22, v28, v30;
    struct s_14258fb20_34 *v23;
    struct s_14258fb20_35 *v24;
    struct s_14258fb20_36 *v33;
    struct s_14258fb20_37 *v34;
    uint8_t local_b0[8];
    uint32_t local_a4;
    uint32_t local_a0;
    uint32_t local_9c;
    uint8_t local_98[24];
    uint64_t local_80;
    uint8_t local_78[24];
    uint8_t local_60[12];
    uint8_t local_50[16];

    *(uint64_u *)&local_98[16] = a2;
    v1 = a1 & 0x3fffff;
    if (v1 == 0x3fffff) {
        return;
    }
    v2 = ((struct s_140fa8740_33 *)(*(ptr_u *)&g_148fdce30));
    v3 = (void *)v2->f0x70_64;
    v4 = *(ptr_u *)(((char *)(v3)) + v1 * v2->f0x88_64 + 16);
    if (__builtin_expect(!!(v4 == NULL), 0)) {
        v5 = *(uint16_u *)&g_14abcd218;
        if (v5 == 0) {
            return;
        }
        v6 = v5;
    } else {
        v7 = VCALL(v4, 116)(v4, v3);
        *(uint32_u *)local_b0 = 0xffffffff;
        if ((uint8_t)v7 != 0) {
            *(uint32_u *)local_b0 = ((uint32_t (*)(FD_ANYARGS))VCALL(v4, 82))(v4);
        }
        if (((uint8_t (*)(FD_ANYARGS))VCALL(v4, 116))(v4)   != 0) {
            if (((int32_t (*)(FD_ANYARGS))VCALL(v4, 59))(v4)   >= 8) {
                if (*(int32_u *)local_b0 < 1) {
                    return;
                }
                v8 = 0;
                v9 = (rbx & 0xffffffffffff0000) | 1;
                for (;;) {
                    v10 = (((uint32_t (*)(FD_ANYARGS))VCALL(v4, 122))(v4)   << 16) | v8;
                    v11 = VCALL(v4, 88)(v4, v10);
                    v12 = (struct s_14258fb20_33 *)sub_1455aec90((uint32_t)v11);
                    if (v12 == NULL) goto continue_b14;
                    v13 = VCALL(v12, 25)(v12);
                    v14 = *(ptr_u *)v4;
                    if ((uint8_t)v13 == 0) {
                        v15 = VTCALL(v14, 86)(v4, v10);
                        *(uint32_u *)local_60 = 3;
                        *(uint32_u *)&local_60[8] = v15;
                        v16 = (uint64_t)local_60;
                    } else {
                        v17 = VTCALL(v14, 87)(v4, v10);
                        *(uint32_u *)local_50 = 4;
                        *(uint64_u *)&local_50[8] = v17;
                        v16 = (uint64_t)local_50;
                    }
                    VCALL(v12, 2)(v12, local_78, v16);
                    v18 = *(uint32_u *)local_78;
                    if ((~v18 & 0x3fffff) != 0) {
                        sub_144d9edb0(v12->f0x8_32, &local_80, v18);
                        sub_14258ff10(((struct s_14054e3b0_0 *)(*(uint64_u *)&local_98[16])), &local_80, local_98);
                    }
                continue_b14:
                    if (*(uint32_u *)local_b0 > (uint16_t)v9) {
                        v8 = (uint16_t)v9;
                        v9 = v9 + 1;
                    } else {
                        break;
                    }
                }
                return;
            }
        }
        v19 = *(uint16_u *)&g_14abcd218;
        if (v19 == 0) {
            return;
        }
        if (*(uint32_u *)local_b0 != -1) {
            *(uint64_u *)&local_78[16] = v19;
            *(uint32_u *)&local_78[12] = (uint64_t)v19 - 1;
            v20 = 0;
            v21 = 0;
            v22 = v19;
            do {
                v23 = ((struct s_140014c20_0 *)(*(ptr_u *)(*(uint64_u *)&g_14abcd210 + ((uint64_t)v20 << 3))));
                if (v23 == NULL || (uint64_t)v23 == *(uint64_u *)&g_148fdce30) goto continue_b28;
                local_80 = (uint64_t)v23;
                sub_145350ed0(&local_80, ((struct s_145350ed0_1 *)(local_98)));
                v24 = ((struct s_140006c10_32 *)(*(ptr_u *)local_98));
                v25 = *(uint32_u *)&local_98[8];
                if (((v25 != -1) | (v24 != NULL)) == 1) {
                    v26 = v25;
                    do {
                        sub_144eaa740(v24->f0xc_32, v26, &local_9c);
                        sub_144d9edb0(v23->f0x8_32, &local_a0, local_9c);
                        sub_144e70190(&local_a4, local_a0);
                        v27 = local_a4 & 0x3fffff;
                        if (((v27 != 0x3fffff) & (v1 == v27)) == 0) goto continue_b24;
                        v28 = v21 + 1;
                        sub_14258ff10(((struct s_14054e3b0_0 *)(*(uint64_u *)&local_98[16])), &local_a0, local_78);
                        if (v28 >= *(int32_u *)local_b0) {
                            v20 = *(uint32_u *)&local_78[12];
                            v21 = v28;
                            goto L_b27;
                        }
                        v21 = v28;
                    continue_b24:
                        sub_144eaa760(((struct s_144eaa760_0 *)(local_98)));
                        v24 = ((struct s_140006c10_32 *)(*(ptr_u *)local_98));
                        v29 = *(uint32_u *)&local_98[8];
                        v26 = v29;
                    } while (((v29 != -1) | (v24 != NULL)) != 0);
                }
            L_b27:
                v22 = *(uint64_u *)&local_78[16];
            continue_b28:
                v30 = v20 + 1;
                v20 = v30;
            } while ((int32_t)v20 < v22);
            return;
        }
        v6 = v19;
    }
    v31 = v6;
    *(uint64_u *)local_b0 = v31;
    v32 = 0;
    do {
        v33 = ((struct s_140014c20_0 *)(*(ptr_u *)(*(uint64_u *)&g_14abcd210 + (v32 << 3))));
        if (v33 == NULL || (uint64_t)v33 == *(uint64_u *)&g_148fdce30) goto continue_b39;
        local_80 = (uint64_t)v33;
        sub_145350ed0(&local_80, ((struct s_145350ed0_1 *)(local_98)));
        v34 = ((struct s_140006c10_32 *)(*(ptr_u *)local_98));
        v35 = *(uint32_u *)&local_98[8];
        if (((v35 != -1) | (v34 != NULL)) == 1) {
            v36 = v35;
            do {
                sub_144eaa740(v34->f0xc_32, v36, &local_9c);
                sub_144d9edb0(v33->f0x8_32, &local_a0, local_9c);
                sub_144e70190(&local_a4, local_a0);
                v37 = local_a4 & 0x3fffff;
                if (__builtin_expect(!!(((v37 != 0x3fffff) & (v1 == v37)) != 0), 0)) {
                    sub_14258ff10(((struct s_14054e3b0_0 *)(*(uint64_u *)&local_98[16])), &local_a0, local_78);
                }
                sub_144eaa760(((struct s_144eaa760_0 *)(local_98)));
                v34 = ((struct s_140006c10_32 *)(*(ptr_u *)local_98));
                v38 = *(uint32_u *)&local_98[8];
                v36 = v38;
            } while (((v38 != -1) | (v34 != NULL)) != 0);
        }
        v31 = *(uint64_u *)local_b0;
    continue_b39:
        v32 = v32 + 1;
    } while (v32 != v31);
    return;
}

void sub_14258ff10(struct s_14258ff10_0 *a1, void *a2, void *a3)
{
    uint128_t xmm10;
    uint64_t r9;
    uint32_t v1, v6, v11, v14, v17, v18, v19, v20, v22, v40, v41, v42, v46, v48, v50;
    int64_t v2, v3, v4, v21, v26, v27, v28, v30, v31, v43;
    void *v5, *v10, *v15, *v16, *v23, *v39, *v44, *v45;
    bool v7, v47;
    uint8_t v8, v9, v12, v13, v49;
    v256_t v24, v25, v29, v32, v33, v34, v35, v36, v38;
    uint128_t v37;
    uint64_t local_110;
    uint64_t local_108;
    uint64_t local_100;

    v1 = a1->f0x8_32;
    if (v1 != 0) {
        v2 = v1;
    } else {
        v3 = a1->f0x0_64;
        v4 = sub_144d9c140(4, 128);
        a1->f0x0_64 = v4;
        if (v4 != 0) {
            *(v256_u *)v4 = v256(0xfffffff0fffffff, 0xfffffff0fffffff, 0xfffffff0fffffff, 0xfffffff0fffffff);
            *(v256_u *)(v4 + 32) = v256(0xfffffff0fffffff, 0xfffffff0fffffff, 0xfffffff0fffffff, 0xfffffff0fffffff);
            *(v256_u *)(v4 + 64) = v256(0xfffffff0fffffff, 0xfffffff0fffffff, 0xfffffff0fffffff, 0xfffffff0fffffff);
            *(v256_u *)(v4 + 96) = v256(0xfffffff0fffffff, 0xfffffff0fffffff, 0xfffffff0fffffff, 0xfffffff0fffffff);
        }
        a1->f0x8_64 = 32;
        if (v3 == 0) {
            v2 = 32;
            r9 = __clobbered_r9;
        } else {
            sub_144d9c130(v3);
            v2 = a1->f0x8_32;
            r9 = __clobbered_r9;
        }
    }
    v5 = (void *)a1->f0x0_64;
    v6 = *(uint32_u *)a2 & 0xfffffff;
    v7 = v6 == 0xfffffff;
    v8 = v6 != 0xfffffff;
    v9 = v8;
    v10 = ((char *)(v5)) + ((uint64_t)((uint32_t)(v2 - 1) & (v7 ? 0xffffffff : v6)) << 2);
    v11 = *(uint32_u *)v10 & 0xfffffff;
    v12 = v11 == 0xfffffff;
    if (__builtin_expect(!!((uint8_t)(v11 != 0xfffffff ? (uint32_t)((v6 == v11) & v8) : (uint32_t)v7) != 0), 1)) {
        *(ptr_u *)a3 = v10;
        return;
    }
    v13 = v7;
    v14 = v6;
    do {
        v15 = ((char *)(v5)) + ((uint64_t)(uint32_t)v2 << 2);
        for (;;) {
            if ((v12 & 1) != 0) break;
            v16 = ((char *)(v10)) + 4;
            v10 = v16 == v15 ? v5 : v16;
            v17 = *(uint32_u *)v10 & 0xfffffff;
            if (__builtin_expect(!!(((uint8_t)(v17 != 0xfffffff ? (uint32_t)((v14 == v17) & v9) : (uint32_t)v13) & 1) != 0), 0)) {
                *(ptr_u *)a3 = v10;
                return;
            }
            v12 = v17 == 0xfffffff;
        }
        v18 = a1->f0xc_32;
        v19 = (uint32_t)v2 * 75;
        v20 = v18 + 1;
        if (__builtin_expect(!!(v20 * 100 <= v19), 1)) {
            a1->f0xc_32 = v20;
            *(uint32_u *)v10 = *(uint32_u *)a2;
            *(ptr_u *)a3 = v10;
            return;
        }
        if ((uint32_t)v2 == 0) {
            v21 = v19;
            goto continue_b30;
        }
        v22 = (uint32_t)((v2 << 1) - 1) < 31 ? 32 : (uint32_t)v2 << 1;
        if (v22 == 0) {
            *(uint128_u *)a1 = 0;
            v21 = v19;
        } else {
            local_110 = v18;
            local_108 = (uint64_t)a2;
            local_100 = (uint64_t)a3;
            v23 = (void *)sub_144d9c140(4, (uint64_t)v22 << 2);
            v24 = concat256_128(__clobbered_ymm10h, xmm10);
            v25 = v_eq32x8(v24, v24);
            a1->f0x0_64 = (uint64_t)v23;
            v26 = (uint64_t)v22 + 0x3fffffffffffffff;
            v27 = v26 & 0x3fffffffffffffff;
            v28 = v27 - ((uint32_t)v26 & 7) + 8;
            v29 = or256(v_shuffle64x4(zext256_64(v27), zext256_64(v27), 0, 0, 0, 0), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000));
            v30 = 0;
            do {
                v21 = (uint64_t)v23 + 8;
                v31 = v30 + 8;
                v32 = v_shuffle64x4(zext256_64(v30), zext256_64(v30), 0, 0, 0, 0);
                v33 = concat256_128(v_truncsats32to16x8(v_eq64x4(concat256_128(v_shuffle64x2((uint128_t)((uint64_t)v23 + 24), (uint128_t)((uint64_t)v23 + 28), 0, 2), v_shuffle64x2((uint128_t)((uint64_t)v23 + 16), (uint128_t)((uint64_t)v23 + 20), 0, 2)), v256(0, 0, 0, 0))), v_truncsats32to16x8(v_eq64x4(concat256_128(v_shuffle64x2((uint128_t)v21, (uint128_t)((uint64_t)v23 + 12), 0, 2), v_shuffle64x2((uint128_t)(uint64_t)v23, (uint128_t)((uint64_t)v23 + 4), 0, 2)), v256(0, 0, 0, 0))));
                v34 = xor256(v25, v_shuffle64x4(v33, v33, 0, 2, 1, 3));
                v35 = concat256_128(v_truncsats32to16x8(v_sgt64x4(xor256(or256(v32, v256(0x7, 0x6, 0x5, 0x4)), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v29)), v_truncsats32to16x8(v_sgt64x4(xor256(or256(v32, v256(0x3, 0x2, 0x1, 0x0)), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v29)));
                v36 = xor256(v25, v_shuffle64x4(v35, v35, 0, 2, 1, 3));
                v37 = (((uint128_t)v_truncsats32to16x4(extract128_256(v36, 128)) << 64) | v_truncsats32to16x4(trunc128_256(v36))) & (((uint128_t)v_truncsats32to16x4(extract128_256(v34, 128)) << 64) | v_truncsats32to16x4(trunc128_256(v34)));
                v38 = v_shl32x8(v_zext16to32x8(v_shuffle32x4(v37, v37, 0, 2, 1, 3)), 31);
                __unknown("unlifted vpmaskmovd mem=rw",   v23,   trunc128_256(v38),   u128(0xfffffff0fffffff, 0xfffffff0fffffff),   extract128_256(v38, 128),   u128(0xfffffff0fffffff, 0xfffffff0fffffff));
                v23 = ((char *)(v23)) + 32;
                v30 = v31;
            } while (v28 != v30);
            a1->f0xc_32 = 0;
            a1->f0x8_32 = v22;
            if (v18 == 0) {
                xmm10 = trunc128_256(v25);
            } else {
                v39 = v5;
                do {
                    v40 = *(uint32_u *)v39;
                    v41 = v40 & 0xfffffff;
                    if (v41 == 0xfffffff) goto continue_b25;
                    v42 = a1->f0x8_32;
                    v43 = a1->f0x0_64;
                    v44 = (void *)(v43 + ((uint64_t)((v42 - 1) & v41) << 2));
                    if ((~*(uint32_u *)v44 & 0xfffffff) == 0) {
                        v21 = v42;
                    } else {
                        v21 = v43 + ((uint64_t)v42 << 2);
                        do {
                            v45 = ((char *)(v44)) + 4;
                            v44 = (void *)((uint64_t)v45 == v21 ? v43 : (uint64_t)v45);
                        } while ((~*(uint32_u *)v44 & 0xfffffff) != 0);
                    }
                    *(uint32_u *)v44 = v40;
                    a1->f0xc_32 = a1->f0xc_32 + 1;
                continue_b25:
                    v39 = ((char *)(v39)) + 4;
                } while (v39 != v15);
                xmm10 = trunc128_256(v25);
            }
        }
        if (v5 != NULL) {
            sub_144d9c130(((uint64_t)(v5)));
            v21 = __clobbered_r9;
        }
    continue_b30:
        v5 = (void *)a1->f0x0_64;
        v46 = *(uint32_u *)a2 & 0xfffffff;
        v47 = v46 == 0xfffffff;
        v48 = a1->f0x8_32;
        v49 = v46 != 0xfffffff;
        v10 = ((char *)(v5)) + ((uint64_t)((v48 - 1) & (v47 ? 0xffffffff : v46)) << 2);
        v50 = *(uint32_u *)v10 & 0xfffffff;
        v2 = v48;
        v12 = v50 == 0xfffffff;
        v13 = v47;
        v14 = v46;
        v9 = v49;
    } while ((uint8_t)(v50 != 0xfffffff ? (uint32_t)((v14 == v50) & v9) : (uint32_t)v47) != 1);
    *(ptr_u *)a3 = v10;
    return;
}

void sub_142590390(struct s_142590420_1 *a1, uint32_t a2)
{
    uint32_t v1, v2, v3, v4;
    uint32_t local_30;
    uint32_t local_2c;

    sub_1408490b0(&local_30);
    v1 = local_30;
    if ((uint8_t)sub_14258df60(v1) != 0) {
        return;
    }
    v2 = v1;
    for (;;) {
        sub_14258df50(v2, &local_2c);
        v3 = local_2c;
        if ((uint8_t)sub_1400497f0(*(uint32_u *)&g_14abcc594, v3) != 0) {
            sub_142590420(v3, a1, a2);
        }
        sub_140d069b0(&local_30);
        v4 = local_30;
        if ((uint8_t)sub_14258df60(v4) == 0) {
            v2 = v4;
        } else {
            break;
        }
    }
    return;
}

void sub_142590420(uint32_t a1, struct s_142590420_1 *a2, uint32_t a3)
{
    uint32_t v1, v4, v7, v8, v11, v12;
    struct s_142590420_32 *v2;
    int32_t v3;
    bool v5;
    uint64_t v6, v9, v13;
    void *v10;
    uint8_t local_268[36];
    uint32_t local_244;
    uint8_t local_240[8];

    v1 = a1 & 0xfffffff;
    if (v1 == 0xfffffff) {
        return;
    }
    v2 = (struct s_142590420_32 *)sub_144da2430(((void *)(*(uint64_u *)&g_14abcd200)), *(uint16_u *)&g_14abcd208, a1);
    *(uint64_u *)local_240 = 128;
    sub_144da2470(v2->f0x8_32, v2->f0xc_32, &local_244, a1);
    VCALL(v2, 20)(v2, local_244, local_240);
    v3 = *(uint32_u *)&local_240[4];
    if (v3 < 1) {
        return;
    }
    v4 = a3 & 0xfffffff;
    v5 = v4 != 0xfffffff;
    v6 = 0;
    for (;;) {
        v7 = *(uint32_u *)(local_268 + (v6 << 2) + 48) & 0xfffffff;
        if ((uint8_t)(v7 == 0xfffffff ? (uint32_t)(v4 == 0xfffffff) : (uint32_t)((v4 == v7) & v5)) == 1) break;
        v6 = v6 + 1;
        if ((uint64_t)v3 == v6) {
            return;
        }
    }
    if (((v4 == v1) & v5) != 0) {
        return;
    }
    v8 = a2->f0x4_32;
    if (v8 != a2->f0x0_32) {
        v9 = v8;
        v10 = (void *)a2->f0x8_64;
    } else {
        v11 = (v8 > 1 ? v8 >> 1 : 1) + v8;
        v10 = (void *)sub_144d9c140(4, (uint64_t)v11 << 2);
        v12 = a2->f0x4_32;
        if (__builtin_expect(!!(v12 != 0), 0)) {
            memcpy(v10, ((void *)(a2->f0x8_64)), (uint64_t)v12 << 2);
        }
        v13 = a2->f0x8_64;
        if (__builtin_expect(!!(v13 != 0), 0)) {
            sub_144d9c130(v13);
        }
        a2->f0x8_64 = (uint64_t)v10;
        a2->f0x0_32 = v11;
        v9 = a2->f0x4_32;
    }
    a2->f0x4_32 = v9 + 1;
    *(uint32_u *)(((char *)(v10)) + ((uint64_t)(uint32_t)v9 << 2)) = a1;
    return;
}

void sub_1425905a0(uint32_t a1, uint32_t a2)
{
    int32_t v1, v3, v7, v9, v10, v11, v12, v15, v16, v17, v23, v24, v25, v26, v28;
    void *v2, *v4, *v6;
    uint64_t v5, v13, v21;
    struct s_1425905a0_33 *v8;
    struct s_1425905a0_32 *v14;
    struct s_1425905a0_34 *v18;
    int32_t v19;
    int64_t v20;
    struct s_1425905a0_35 *v22;
    struct s_1425905a0_36 *v27;
    uint32_t local_54;
    uint8_t local_50[12];

    v1 = a1 & 0x3fffff;
    if (v1 == 0x3fffff) {
        return;
    }
    if (a2 == 0) {
        sub_140438820(local_50);
        sub_14258fb20(a1, ((uint64_t)(local_50)));
        v2 = *(ptr_u *)local_50;
        v3 = *(uint32_u *)&local_50[8];
        if (v3 == 0) {
            v4 = v2;
        } else {
            v4 = v2;
            v5 = (uint64_t)v3 << 2;
            for (;;) {
                if ((~*(uint32_u *)v4 & 0xfffffff) != 0) break;
                if (v5 == 4) {
                    sub_14019a120(((struct s_14019a120_0 *)(local_50)));
                    return;
                }
                v4 = ((char *)(v4)) + 4;
                v5 = v5 - 4;
            }
        }
        v6 = ((char *)(v2)) + ((uint64_t)v3 << 2);
        if (v4 == v6) {
            sub_14019a120(((struct s_14019a120_0 *)(local_50)));
            return;
        }
        for (;;) {
            v7 = *(uint32_u *)v4;
            v8 = (struct s_1425905a0_33 *)sub_144da2430(((void *)(*(uint64_u *)&g_14abcd200)), *(uint16_u *)&g_14abcd208, v7);
            if (v8 != NULL) {
                sub_144da2470(v8->f0x8_32, v8->f0xc_32, &local_54, v7);
                VCALL(v8, 15)(v8, local_54, 0);
            }
            v4 = ((char *)(v4)) + 4;
            for (;;) {
                if (v4 == v6) {
                    v4 = v6;
                    break;
                }
                if ((~*(uint32_u *)v4 & 0xfffffff) != 0) break;
                v4 = ((char *)(v4)) + 4;
            }
            if ((uint64_t)v4 == ((uint64_t)*(uint32_u *)&local_50[8] << 2) + *(uint64_u *)local_50) {
                sub_14019a120(((struct s_14019a120_0 *)(local_50)));
                return;
            }
        }
    }
    v9 = *(uint32_u *)&g_14abcc5d8;
    if (v9 == 0) {
        return;
    }
    v10 = v9 - 1;
    v11 = ((v1 >> 16) ^ v1) * 0x85ebca6b;
    v12 = ((v11 >> 13) ^ v11) * 0xc2b2ae35;
    v13 = *(uint64_u *)&g_14abcc5e0;
    v14 = (struct s_1425905a0_32 *)(v13 + ((uint64_t)(((v12 >> 16) ^ v12) & v10) << 4));
    v15 = *(uint32_u *)v14 & 0x3fffff;
    if (v15 == 0x3fffff) {
        return;
    }
    v16 = v15;
    while (v1 != v16) {
        v14 = (struct s_1425905a0_32 *)(v13 + ((uint64_t)((uint32_t)(((uint64_t)v14 - v13 + 16) >> 4) & v10) << 4));
        v17 = *(uint32_u *)v14 & 0x3fffff;
        if (v17 == 0x3fffff) {
            return;
        }
        v16 = v17;
    }
    v18 = (struct s_1425905a0_34 *)v14->f0x8_64;
    v19 = v18->f0x4_32 - 1;
    if (v19 < 0) {
        return;
    }
    v20 = (uint32_t)v19;
    for (;;) {
        v21 = v20 << 2;
        v22 = (struct s_1425905a0_35 *)sub_144da2430(((void *)(*(uint64_u *)&g_14abcd200)), *(uint16_u *)&g_14abcd208, *(uint32_u *)(v18->f0x8_64 + v21));
        sub_144da2470(v22->f0x8_32, v22->f0xc_32, &local_54, *(uint32_u *)(v18->f0x8_64 + v21));
        sub_1410d6400();
        v23 = local_54;
        VCALL(v22, 15)(v22, v23, a2);
        v24 = *(uint32_u *)(v18->f0x8_64 + v21);
        v25 = v24 & 0xfffffff;
        if (v25 == 0xfffffff) goto continue_b36;
        sub_144e701f0(local_50, v24);
        if (*(uint16_u *)local_50 == 0xffff) goto continue_b36;
        v26 = *(uint32_u *)&g_14abcd228;
        if (v26 != 0) {
            v27 = ((struct s_1425905a0_36 *)(*(ptr_u *)(*(uint64_u *)&g_14abcd220 + ((uint64_t)(v25 % v26) << 3))));
            for (; v27 != NULL; v27 = ((struct s_1425905a0_36 *)(v27->f0x8_64))) {
                v28 = v27->f0x0_32 & 0xfffffff;
                if (((v28 == v25) & (v28 != 0xfffffff)) != 0) goto continue_b36;
            }
        }
        if ((uint8_t)sub_142590850(v24) != 0) {
            sub_144d9edb0(v22->f0x8_32, local_50, v23);
            sub_144f665e0(*(uint32_u *)local_50);
        }
    continue_b36:
        if (v20 > 0) {
            v20 = v20 - 1;
        } else {
            break;
        }
    }
    return;
}

int8_t sub_142590850(uint32_t a1)
{
    uint32_t v1, v4;
    uint64_t v2, v5;
    struct s_142590850_32 *v3;
    uint32_t local_24;
    uint8_t local_20[4];
    uint8_t local_1c[4];

    v1 = a1 & 0xfffffff;
    v2 = ((uint64_t)(v1 != 0xfffffff ? v1 : 0xffffffff) << 2) + *(uint64_u *)&g_14abcc598;
    sub_144da2320(v2, local_20);
    if ((uint8_t)sub_14503f530(local_20, 241) == 0) {
        sub_144da2320(v2, local_1c);
        if ((uint16_t)sub_14503f5a0(local_1c) == 0) {
            v3 = (struct s_142590850_32 *)sub_144da2430(((void *)(*(uint64_u *)&g_14abcd200)), *(uint16_u *)&g_14abcd208, a1);
            v4 = v3->f0x8_32;
            sub_144da2470(v4, v3->f0xc_32, &local_24, a1);
            v5 = sub_14503f4f0(v4, local_24);
            return (uint32_t)v5 == 0;
        }
    }
    return 0;
}

int32_t sub_142590900(uint32_t a1)
{
    uint64_t rsi;
    uint64_t v1;
    uint32_t v2;
    struct s_142590900_32 *v3;
    uint8_t local_1c[12];

    v1 = sub_144e51f40(a1);
    v2 = (rsi & 0xffffffffffff0000) | 0xffff;
    if ((uint8_t)v1 != 0) {
        sub_1400e8f70(((struct s_1400e8c30_0 *)(local_1c)), 0);
        v3 = (struct s_142590900_32 *)sub_144e4f4a0(((struct s_1400e9520_0 *)(sub_144d9eda0())), a1);
        if (v3 != NULL) {
            v2 = v3->f0x17_8;
        }
        sub_1400e8c30(((struct s_1400e8c30_0 *)(local_1c)));
    }
    return v2;
}

uint32_t sub_142590950(struct s_142590950_0 *a1)
{
    uint64_t v1, v4, v5, v7, v8, v10, v11;
    void *v2;
    int32_t v3, v6;
    struct s_142590950_33 *v9;

    v1 = sub_1455ae0a0(0);
    for (;;) {
        v2 = (void *)a1->f0x8_64;
        v3 = atomic_add32((uint64_t)v2, 1);
        if (v3 > 502) break;
        v4 = (uint64_t)v3 * 160 + a1->f0x10_64;
        v5 = ((uint64_t)*(uint32_u *)(((char *)(sub_144d9eda0())) + 20) << 4) + v4;
        v6 = *(uint32_u *)(v5 + 4);
        if (v6 == 0) continue;
        v7 = *(uint64_u *)(v5 + 8);
        v8 = (uint64_t)v6 * 9 + (uint64_t)v6 * 18 + v6;
        do {
            v9 = (struct s_142590950_33 *)a1->f0x0_64;
            v10 = v9->f0x0_64;
            v11 = v9->f0x8_64;
            if (v10 == 0) {
                ((fn_t)v11)(v7);
            } else {
                ((fn_t)v11)(v10, v7);
            }
            v7 = v7 + 28;
            v8 = v8 - 28;
        } while (v8 != 0);
    }
    if ((uint8_t)v1 == 0) {
        return v3;
    }
    return sub_1455ae050(0);
}

void sub_142590a00(uint64_t a1)
{
    struct s_142590a00_32 *v1;
    bool v2, v7, v11;
    uint32_t v3, v5;
    int64_t v4, v6, v8, v9, v10;
    uint64_t local_38;
    uint64_t local_30;

    v1 = (struct s_142590a00_32 *)sub_144d9c140(8, 320);
    v2 = v1 == NULL;
    if (!v2) {
        *(uint128_u *)&v1->f0x18_64 = 0;
        v1->f0x10_32 = 0;
        v1->f0x38_32 = 0;
        *(uint128_u *)&v1->f0x40_64 = 0;
        v1->f0x60_32 = 0;
        *(uint128_u *)&v1->f0x68_64 = 0;
        v1->f0x88_32 = 0;
        *(uint128_u *)&v1->f0x90_64 = 0;
        v1->f0xb0_32 = 0;
        *(uint128_u *)&v1->f0xb8_64 = 0;
        v1->f0xd8_32 = 0;
        *(uint128_u *)&v1->f0xe0_64 = 0;
        v1->f0x100_32 = 0;
        *(uint128_u *)&v1->f0x108_64 = 0;
        v1->f0x128_32 = 0;
        *(uint128_u *)&v1->f0x130_64 = 0;
    }
    local_38 = 127;
    v1->f0x0_64 = (uint64_t)sub_142590cc0;
    v1->f0xc_16 = 4096;
    v1->f0x8_32 = 0;
    v1->f0xc_8 = 4;
    v1->f0x18_64 = a1;
    v1->f0x20_64 = (uint64_t)&local_38;
    v1->f0x10_32 = 0;
    v1->f0x28_64 = (uint64_t)sub_142590cc0;
    v1->f0x34_16 = 4096;
    v1->f0x30_32 = 0;
    v1->f0x34_8 = 4;
    v1->f0x40_64 = a1;
    v1->f0x48_64 = (uint64_t)&local_38;
    v1->f0x38_32 = 1;
    v1->f0x50_64 = (uint64_t)sub_142590cc0;
    v1->f0x5c_16 = 4096;
    v1->f0x58_32 = 0;
    v1->f0x5c_8 = 4;
    v1->f0x68_64 = a1;
    v1->f0x70_64 = (uint64_t)&local_38;
    v1->f0x60_32 = 2;
    v1->f0x78_64 = (uint64_t)sub_142590cc0;
    v1->f0x84_16 = 4096;
    v1->f0x80_32 = 0;
    v1->f0x84_8 = 4;
    v1->f0x90_64 = a1;
    v1->f0x98_64 = (uint64_t)&local_38;
    v1->f0x88_32 = 3;
    v1->f0xa0_64 = (uint64_t)sub_142590cc0;
    v1->f0xac_16 = 4096;
    v1->f0xa8_32 = 0;
    v1->f0xac_8 = 4;
    v1->f0xb8_64 = a1;
    v1->f0xc0_64 = (uint64_t)&local_38;
    v1->f0xb0_32 = 4;
    v1->f0xc8_64 = (uint64_t)sub_142590cc0;
    v1->f0xd4_16 = 4096;
    v1->f0xd0_32 = 0;
    v1->f0xd4_8 = 4;
    v1->f0xe0_64 = a1;
    v1->f0xe8_64 = (uint64_t)&local_38;
    v1->f0xd8_32 = 5;
    v1->f0xf0_64 = (uint64_t)sub_142590cc0;
    v1->f0xf8_32 = 0;
    v1->f0xfc_16 = 4100;
    v1->f0x108_64 = a1;
    v1->f0x110_64 = (uint64_t)&local_38;
    v1->f0x100_32 = 6;
    v1->f0x118_64 = (uint64_t)sub_142590cc0;
    v1->f0x124_16 = 4096;
    v1->f0x120_32 = 0;
    v1->f0x124_8 = 4;
    v1->f0x130_64 = a1;
    v1->f0x138_64 = (uint64_t)&local_38;
    v1->f0x128_32 = 7;
    sub_1452718b0(((struct s_1400560b0_39 *)(v1)), 8, 40);
    v3 = ((uint32_t)local_38 >> 7) & 0xffffff;
    if (v3 != 0) {
        v4 = local_38;
        v5 = v3;
        for (;;) {
            if (__builtin_expect(!!(v4 < 34359738368), 0)) {
                pause();
                v4 = local_38;
            } else {
                v6 = atomic_cas64((uint64_t)&local_38, (uint64_t)v4, (uint64_t)(v4 + -34359738368));
                v7 = v4 == v6;
                v8 = v7 ? v4 : v6;
                if (v4 == v8) goto L_b14;
                v4 = v8;
            }
            if (v5 == 1) break;
            v5 = v5 - 1;
        }
    }
    v9 = local_38;
    local_30 = v9;
    for (;;) {
        if (__builtin_expect(!!(v9 > 34359738367), 0)) {
            v10 = atomic_cas64((uint64_t)&local_38, (uint64_t)v9, (uint64_t)(v9 + -34359738368));
            v11 = v9 == v10;
            v9 = v11 ? v9 : v10;
            if (local_30 == (uint64_t)v9) break;
            local_30 = v9;
        } else {
            if ((uint8_t)sub_140006180(&local_38, 8, &local_30) != 0) break;
            v9 = local_30;
        }
    }
L_b14:
    if (!v2) {
        sub_144d9c130(((uint64_t)(v1)));
    }
    return;
}

int8_t sub_142590cc0(struct s_142590cc0_0 *a1)
{
    struct s_142590cc0_32 *v1;
    uint64_t v2, v3, v4;
    void *v5;
    int64_t v6, v7;
    bool v8;
    uint64_t local_20;

    v1 = (struct s_142590cc0_32 *)a1->f0x18_64;
    v2 = a1->f0x10_32;
    v3 = v1->f0x0_64;
    v4 = v1->f0x8_64;
    if (v3 == 0) {
        ((fn_t)v4)(v2);
    } else {
        ((fn_t)v4)(v3, v2);
    }
    v5 = (void *)a1->f0x20_64;
    v6 = *(uint64_u *)v5;
    local_20 = v6;
    for (;;) {
        if (v6 < 0) {
            if ((uint8_t)sub_1400062d0(v5, 1, &local_20) != 0) break;
            v6 = local_20;
        } else {
            v7 = atomic_cas64((uint64_t)v5, (uint64_t)v6, (uint64_t)(v6 + 4294967296));
            v8 = v6 == v7;
            v6 = v8 ? v6 : v7;
            if (local_20 == (uint64_t)v6) break;
            local_20 = v6;
        }
    }
    return 1;
}

void sub_142590d40(uint32_t a1, uint32_t a2)
{
    uint16_t v1;
    void *v2, *v4;
    struct s_142590d40_32 *v3;
    uint32_t v5, v8;
    uint64_t v6, v7;
    uint32_t local_50;
    uint8_t local_4c[4];
    uint8_t local_48[16];

    v1 = *(uint16_u *)&g_14abcd208;
    v2 = *(ptr_u *)&g_14abcd200;
    *(uint128_t *)local_48 = 0;
    v3 = (struct s_142590d40_32 *)sub_144da2430(v2, v1, a1);
    sub_144da2470(v3->f0x8_32, v3->f0xc_32, &local_50, a1);
    if (a2 == 0) {
        VCALL(v3, 15)(v3, local_50, 0);
    } else {
        sub_142590390(((struct s_140003fc0_0 *)(local_48)), a1);
        v4 = *(ptr_u *)&local_48[8];
        v5 = *(uint32_u *)&local_48[4];
        if (v5 != 0) {
            v6 = (uint64_t)v5 << 2;
            v7 = 0;
            do {
                sub_142590d40(*(uint32_u *)(((char *)(v4)) + v7), 1);
                v7 = v7 + 4;
            } while (v6 != v7);
        }
        v8 = local_50;
        VCALL(v3, 15)(v3, v8, 1);
        if ((~a1 & 0xfffffff) != 0) {
            sub_144e701f0(local_4c, a1);
            if (*(uint16_u *)local_4c != 0xffff) {
                if ((uint8_t)sub_142590850(a1) != 0) {
                    sub_144d9edb0(v3->f0x8_32, local_4c, v8);
                    sub_144f665e0(*(uint32_u *)local_4c);
                }
            }
        }
        if (v4 != NULL) {
            sub_144d9c130(((uint64_t)(v4))); return;
        }
    }
    return;
}

int32_t sub_142590e60(struct s_142590e60_0 *a1)
{
    struct s_142590e60_32 *rbx;
    uint64_t v1, v5, v16, v20, v27, v29, v33, v35, v41, v42, v52, v56, v58, v67, v69;
    uint32_t v2, v3, v6, v7, v9, v10, v14, v15, v18, v21, v25, v28, v30, v32, v36, v37, v39, v44, v46,
        v51, v53, v55, v59, v60, v62;
    void *v4, *v8, *v11, *v12, *v17, *v19, *v22, *v26, *v40, *v47, *v48, *v63, *v64;
    uint8_t v13, v34, v45, v57, v65, v70;
    struct s_1425919c0_0 *v23;
    struct s_142591de0_0 *v24;
    uint16_t v31, v54;
    bool v38, v61;
    struct s_142590e60_33 *v43;
    struct s_142590e60_34 *v49, *v66;
    struct s_144f8ea40_0 *v50;
    struct s_1450141e0_0 *v68;
    uint8_t local_49;
    uint8_t local_48[5];

    a1->f0x4c_32 = 0;
    if (a1->f0xc_32 == 0) {
        v1 = 0;
    } else {
        v2 = 0;
        do {
            if ((*(uint32_u *)(a1->f0x38_64 + ((uint64_t)(v2 >> 5) << 2)) >> (v2 & 0x1f)) & 1) {
                v3 = a1->f0x4c_32;
                v4 = (void *)a1->f0x50_64;
                v5 = (uint16_t)v2 * a1->f0x8_32 + a1->f0x0_64;
                v6 = *(uint8_t *)(a1->f0x28_64 + ((v2 >> 3) & 0x1fff));
                a1->f0x4c_32 = v3 + 1;
                *(uint64_u *)(((char *)(v4)) + ((uint64_t)v3 << 3)) = (v6 >> (v2 & 7)) & 1 ? v5 : 0;
            }
            v7 = v2 + 1;
            v2 = v7;
        } while (v2 < a1->f0xc_32);
        v1 = a1->f0x4c_32;
    }
    v8 = (void *)a1->f0x50_64;
    sub_1425913b0(v8, ((char *)(v8)) + (v1 << 3), v1);
    a1->f0x5c_32 = 0;
    a1->f0x6c_32 = 0;
    a1->f0x7c_32 = 0;
    v9 = a1->f0x4c_32;
    if (v9 == 0) {
        v10 = 0;
    } else {
        v11 = (void *)a1->f0x50_64;
        v12 = ((char *)(v11)) + ((uint64_t)v9 << 3);
        v10 = 0;
        do {
            rbx = ((struct s_142590e60_32 *)(*(ptr_u *)v11));
            v13 = rbx->f0xa0_8;
            v14 = (uint64_t)v13 - 2;
            if (v14 > 10) goto continue_b25;
            switch ((uint64_t)v14) {
            case 0:
                v15 = rbx->f0x0_32;
                v16 = rbx->f0x78_64;
                v17 = (void *)sub_144da2430(((void *)(*(uint64_u *)&g_14abcd200)), *(uint16_u *)&g_14abcd208, v15);
                VCALL(v17, 10)(v17, v16);
                sub_1454bd9c0(((struct s_1400e9520_0 *)(sub_144d9eda0())), v15, 0);
                rbx->f0xa0_8 = 3;
                break;
            case 1:
                break;
            case 2:
                goto L_b21;
            case 3: case 4:
                v19 = (void *)a1->f0x70_64;
                v18 = a1->f0x6c_32;
                a1->f0x6c_32 = v18 + 1;
                v20 = v18;
                *(ptr_u *)(((char *)(v19)) + (v20 << 3)) = rbx;
                v10 = v10 + rbx->f0x8_8 + rbx->f0x9_8;
                goto continue_b25;
            case 5:
                v21 = a1->f0x7c_32;
                v22 = (void *)a1->f0x80_64;
                a1->f0x7c_32 = v21 + 1;
                *(ptr_u *)(((char *)(v22)) + ((uint64_t)v21 << 3)) = rbx;
                goto continue_b25;
            case 6: case 7: case 8:
                goto continue_b25;
            case 9: case 10:
                v23 = ((struct s_141914310_0 *)(*(ptr_u *)&g_147bc5d90));
                if (__builtin_expect(!!(v23 == NULL), 1)) {
                    __trap("bp");
                }
                v24 = (struct s_142591de0_0 *)sub_1425919c0(v23, rbx);
                if (v13 == 11) {
                    sub_142591de0(v24, 1);
                    sub_142591de0(v24, 2);
                    sub_142591de0(v24, 3);
                    sub_142591de0(v24, 4);
                    sub_142591de0(v24, 5);
                    sub_142591de0(v24, 6);
                    sub_142591de0(v24, 7);
                    sub_142591de0(v24, 8);
                    sub_142591de0(v24, 9);
                    sub_142591de0(v24, 10);
                    sub_142591de0(v24, 11);
                    sub_142591de0(v24, 12);
                }
                rbx->f0xa0_8 = 0;
                goto continue_b25;
            default:
                __unreachable();
            }
            if ((rbx->f0x9_8 | rbx->f0x8_8) != 0) {
                v26 = (void *)a1->f0x60_64;
                v25 = a1->f0x5c_32;
                a1->f0x5c_32 = v25 + 1;
                v27 = v25;
                *(ptr_u *)(((char *)(v26)) + (v27 << 3)) = rbx;
                v10 = v10 + rbx->f0x8_8 + rbx->f0x9_8;
                goto continue_b25;
            }
            rbx->f0xa0_8 = 4;
        L_b21:
            v28 = ((uint64_t)rbx - a1->f0x0_64) / a1->f0x8_32;
            v29 = a1->f0x38_64 + ((uint64_t)(v28 >> 5) << 2);
            v30 = atomic_and32(v29, rol32(0xfffffffe, (uint8_t)v28 & 0x1f));
            v31 = ((uint64_t)rbx - a1->f0x0_64) / a1->f0x8_32;
            v32 = v31;
            v33 = a1->f0x28_64 + (v32 >> 3);
            v34 = atomic_and8(v33, (uint8_t)~(uint8_t)((uint32_t)1 << ((uint8_t)v31 & 7)));
            v35 = a1->f0x20_32;
            v36 = atomic_add32((uint64_t)&a1->f0x10_32, 0xffffffff);
            for (;;) {
                *(uint16_u *)(a1->f0x0_64 + a1->f0x8_32 * v32) = v35;
                v37 = atomic_cas32((uint64_t)&a1->f0x20_32, (uint32_t)v35, (uint32_t)(((uint32_t)v35 & 0xffff0000) + (uint64_t)v31 + 0x10000));
                v38 = (uint32_t)v35 == v37;
                if ((uint32_t)v35 != v37) {
                    v35 = v38 ? v35 : (uint64_t)v37;
                } else {
                    break;
                }
            }
            if (a1->f0x18_64 != 0) {
                sub_140189080(((struct class_146628a10 *)(a1)), rbx);
            }
        continue_b25:
            v11 = ((char *)(v11)) + 8;
        } while (v11 != v12);
    }
    sub_1450c00c0();
    if (a1->f0x88_64 != 0) {
        v39 = a1->f0x7c_32;
        if (v39 != 0) {
            v40 = (void *)a1->f0x80_64;
            rbx = ((struct s_142590e60_32 *)(*(ptr_u *)&g_147bc5d90));
            v41 = (uint64_t)v39 << 3;
            v42 = 0;
            do {
                v43 = ((struct s_1400f3720_67 *)(*(ptr_u *)(((char *)(v40)) + v42)));
                if (rbx == NULL) {
                    __trap("bp");
                }
                sub_140757f80(rbx, ((struct s_1400f7bd0_0 *)(((char *)((void *)v43)) + 8)));
                v42 = v42 + 8;
                v43->f0xa0_8 = 0;
            } while (v41 != v42);
        }
        a1->f0x88_64 = 0;
    }
    if (__builtin_expect(!!(v10 == 0), 1)) {
        v44 = ((uint64_t)rbx & 0xffffffffffffff00) | 1;
    } else {
        sub_140054df0(((struct s_140054df0_0 *)(local_48)), v10 + 1, 0, 0, 0);
        v45 = *(uint8_t *)&local_48[4];
        v44 = ((uint64_t)local_48 & 0xffffffffffffff00) | v45;
        if (v45 != 1) {
            sub_1450498a0(((struct s_140063cc0_0 *)(local_48)));
            return v44;
        }
        v46 = a1->f0x5c_32;
        if (v46 != 0) {
            v47 = (void *)a1->f0x60_64;
            v48 = ((char *)(v47)) + ((uint64_t)v46 << 3);
            do {
                v49 = ((struct s_142590e60_34 *)(*(ptr_u *)v47));
                v50 = ((struct s_144f8ea40_0 *)(*(ptr_u *)&g_147bc5d90));
                if (v50 == NULL) {
                    __trap("bp");
                }
                sub_144f8ea40(v50, ((struct s_1400f7bd0_0 *)(((char *)((void *)v49)) + 8)));
                v51 = ((uint64_t)v49 - a1->f0x0_64) / a1->f0x8_32;
                v52 = a1->f0x38_64 + ((uint64_t)(v51 >> 5) << 2);
                v53 = atomic_and32(v52, rol32(0xfffffffe, (uint8_t)v51 & 0x1f));
                if (v49 == NULL) goto continue_b46;
                v54 = ((uint64_t)v49 - a1->f0x0_64) / a1->f0x8_32;
                v55 = v54;
                v56 = a1->f0x28_64 + (v55 >> 3);
                v57 = atomic_and8(v56, (uint8_t)~(uint8_t)((uint32_t)1 << ((uint8_t)v54 & 7)));
                v58 = a1->f0x20_32;
                v59 = atomic_add32((uint64_t)&a1->f0x10_32, 0xffffffff);
                for (;;) {
                    *(uint16_u *)(a1->f0x0_64 + a1->f0x8_32 * v55) = v58;
                    v60 = atomic_cas32((uint64_t)&a1->f0x20_32, (uint32_t)v58, (uint32_t)(((uint32_t)v58 & 0xffff0000) + (uint64_t)v54 + 0x10000));
                    v61 = (uint32_t)v58 == v60;
                    if ((uint32_t)v58 != v60) {
                        v58 = v61 ? v58 : (uint64_t)v60;
                    } else {
                        break;
                    }
                }
                if (a1->f0x18_64 != 0) {
                    sub_140189080(((struct class_146628a10 *)(a1)), v49);
                }
            continue_b46:
                v47 = ((char *)(v47)) + 8;
            } while (v47 != v48);
        }
        v62 = a1->f0x6c_32;
        if (v62 == 0) {
            sub_1450498a0(((struct s_140063cc0_0 *)(local_48)));
            return v44;
        }
        v63 = (void *)a1->f0x70_64;
        v64 = ((char *)(v63)) + ((uint64_t)v62 << 3);
        v65 = 0;
        for (;;) {
            v66 = ((struct s_142590e60_34 *)(*(ptr_u *)v63));
            v67 = v66->f0x8b_8;
            v66->f0x28_64 = v66->f0x28_64 + v67;
            local_49 = 0;
            v68 = ((struct s_144f8ea40_0 *)(*(ptr_u *)&g_147bc5d90));
            if (v68 == NULL) {
                __trap("bp");
            }
            v69 = sub_1450141e0(v68, ((struct s_1400f7bd0_0 *)(((char *)((void *)v66)) + 8)), &local_49);
            v66->f0x28_64 = v66->f0x28_64 - v67;
            if ((uint8_t)v69 != 0) {
                v70 = v66->f0xa0_8;
                if (v70 == 6) {
                    if (local_49 == 0) {
                        v66->f0xa0_8 = 0;
                        goto L_142591349;
                    }
                } else if (v70 != 5) {
                    v66->f0xa0_8 = 0;
                    goto L_142591349;
                }
                v63 = ((char *)(v63)) + 8;
                v66->f0xa0_8 = 7;
                if (v63 == v64) break;
                v65 = 1;
                continue;
            }
        L_142591349:
            v63 = ((char *)(v63)) + 8;
            if (v63 == v64) {
                if ((v65 & 1) != 0) break;
                sub_1450498a0(((struct s_140063cc0_0 *)(local_48)));
                return v44;
            }
        }
        a1->f0x88_64 = sub_1401940c0();
        sub_1450498a0(((struct s_140063cc0_0 *)(local_48)));
    }
    return v44;
}

void sub_1425913b0(void *a1, void *a2, uint64_t a3)
{
    uint64_t v1, v4, v6, v11, v16, v22, v23, v31, v33, v36, v38, v41, v42, v43, v44, v47, v49, v52, v55,
        v58, v62, v64, v69, v71, v78, v79, v80, v83, v84, v86, v87, v89, v90, v91, v95;
    void *v2, *v10, *v21, *v26, *v27, *v34, *v39, *v45, *v53, *v56, *v60, *v65, *v73, *v74, *v75, *v76,
        *v81, *v85, *v88, *v92, *v93, *v97, *v98;
    int64_t v3, v5, v8, v9, v12, v15, v17, v18, v19, v20, v24, v28;
    struct s_1425913b0_43 *v7;
    struct s_1425913b0_46 *v13;
    struct s_1425913b0_32 *v14, *v29, *v30, *v32, *v35, *v37, *v40, *v46, *v48, *v61, *v63, *v77, *v82,
        *v94, *v96;
    struct s_1425913b0_49 *v25;
    struct s_1425913b0_33 *v50;
    struct s_1425913b0_34 *v51, *v54;
    struct s_1425913b0_35 *v57;
    struct s_1425913b0_36 *v59;
    struct s_1425913b0_37 *v66;
    struct s_1425913b0_38 *v67;
    struct s_1425913b0_39 *v68;
    struct s_1425913b0_40 *v70;
    struct s_1425913b0_41 *v72;

    v1 = (uint64_t)a2 - (uint64_t)a1;
    if ((int64_t)v1 >= 257) {
        v2 = a2;
        do {
            v3 = v1 >> 4;
            if ((int64_t)a3 < 1) {
                v4 = (v1 >> 3) - 1;
                v5 = v4 >> 1;
                for (;;) {
                    v6 = v3 - 1;
                    v7 = ((struct s_1400bd5f0_0 *)(*(ptr_u *)(((char *)(a1)) + (v3 << 3) - 8)));
                    if (v3 > v5) {
                        v8 = v6;
                    } else {
                        v9 = v6;
                        do {
                            v10 = ((char *)(a1)) + (v9 << 4);
                            if (*(uint64_u *)(*(uint64_u *)(((char *)(v10)) + 16) + 152) < *(uint64_u *)(*(uint64_u *)(((char *)(v10)) + 8) + 152)) {
                                v8 = (v9 << 1) + 1;
                            } else {
                                v8 = (v9 << 1) + 2;
                            }
                            *(uint64_u *)(((char *)(a1)) + (v9 << 3)) = *(uint64_u *)(((char *)(a1)) + (v8 << 3));
                            v9 = v8;
                        } while (v9 < v5);
                    }
                    if (((uint8_t)v1 & 8) == 0 && v8 == v5) {
                        *(uint64_u *)(((char *)(a1)) + (v5 << 3)) = *(uint64_u *)(((char *)(a1)) + (v1 & 0xfffffffffffffff8) - 8);
                        v8 = v4;
                    }
                    if (v8 >= v3) {
                        v11 = v7->f0x98_64;
                        for (;;) {
                            v12 = (v8 - 1) >> 1;
                            v13 = ((struct s_1400bd5f0_0 *)(*(ptr_u *)(((char *)(a1)) + (v12 << 3))));
                            if (v13->f0x98_64 >= v11) break;
                            *(ptr_u *)(((char *)(a1)) + (v8 << 3)) = v13;
                            if (v12 < v3) {
                                v8 = v12;
                                break;
                            }
                            v8 = v12;
                        }
                    }
                    *(ptr_u *)(((char *)(a1)) + (v8 << 3)) = v7;
                    if (v3 > 1) {
                        v3 = v6;
                    } else {
                        break;
                    }
                }
                if ((int64_t)((uint64_t)a2 - (uint64_t)a1) < 9) {
                    return;
                }
                for (;;) {
                    a2 = ((char *)(a2)) - 8;
                    v14 = ((struct s_1400bd5f0_0 *)(*(ptr_u *)a2));
                    *(uint64_u *)a2 = *(uint64_u *)a1;
                    v15 = (uint64_t)a2 - (uint64_t)a1;
                    v16 = v15 >> 3;
                    v17 = v16 - 1;
                    v18 = v17 >> 1;
                    if (v18 < 1) {
                        v19 = 0;
                    } else {
                        v20 = 0;
                        do {
                            v21 = ((char *)(a1)) + (v20 << 4);
                            if (*(uint64_u *)(*(uint64_u *)(((char *)(v21)) + 16) + 152) < *(uint64_u *)(*(uint64_u *)(((char *)(v21)) + 8) + 152)) {
                                v19 = (v20 << 1) + 1;
                            } else {
                                v19 = (v20 << 1) + 2;
                            }
                            *(uint64_u *)(((char *)(a1)) + (v20 << 3)) = *(uint64_u *)(((char *)(a1)) + (v19 << 3));
                            v20 = v19;
                        } while (v20 < v18);
                    }
                    if (((uint8_t)v15 & 8) == 0 && v19 == v18) {
                        *(uint64_u *)(((char *)(a1)) + (v18 << 3)) = *(uint64_u *)(((char *)(a1)) + (v16 << 3) - 8);
                        v19 = v17;
                    }
                    if (v19 < 1) goto continue_b110;
                    v22 = v14->f0x98_64;
                    for (;;) {
                        v23 = v19 - 1;
                        v24 = v23 >> 1;
                        v25 = ((struct s_1400bd5f0_0 *)(*(ptr_u *)(((char *)(a1)) + (v24 << 3))));
                        if (v25->f0x98_64 >= v22) break;
                        *(ptr_u *)(((char *)(a1)) + (v19 << 3)) = v25;
                        if (v23 <= 1) {
                            v19 = 0;
                            break;
                        }
                        v19 = v24;
                    }
                continue_b110:
                    *(ptr_u *)(((char *)(a1)) + (v19 << 3)) = v14;
                    if (v15 <= 8) {
                        return;
                    }
                }
            }
            v26 = ((char *)(a2)) - 8;
            v27 = ((char *)(a1)) + (v3 << 3);
            v28 = (int64_t)((uint64_t)v26 - (uint64_t)a1) >> 3;
            if (v28 < 41) {
                v29 = ((struct s_1400bd5f0_0 *)(*(ptr_u *)v27));
                v30 = ((struct s_1400bd5f0_0 *)(*(ptr_u *)a1));
                v31 = v29->f0x98_64;
                if (v31 < v30->f0x98_64) {
                    *(ptr_u *)v27 = v30;
                    *(ptr_u *)a1 = v29;
                    v29 = ((struct s_1400bd5f0_0 *)(*(ptr_u *)v27));
                    v31 = v29->f0x98_64;
                }
                v32 = ((struct s_1400bd5f0_0 *)(*(ptr_u *)v26));
                v33 = v32->f0x98_64;
                if (v33 >= v31) {
                    v34 = v27;
                } else {
                    *(ptr_u *)v26 = v29;
                    *(ptr_u *)v27 = v32;
                    v35 = ((struct s_1400bd5f0_0 *)(*(ptr_u *)a1));
                    if (v33 >= v35->f0x98_64) {
                        v34 = v27;
                    } else {
                        *(ptr_u *)v27 = v35;
                        *(ptr_u *)a1 = v32;
                        v34 = v27;
                    }
                }
            } else {
                v36 = v28 + 1;
                v37 = ((struct s_1400bd5f0_0 *)(*(ptr_u *)a1));
                v38 = v36 & 0xfffffffffffffff8;
                v39 = ((char *)(a1)) + v38;
                v40 = ((struct s_1400bd5f0_0 *)(*(ptr_u *)v39));
                v41 = v36 >> 3;
                v42 = v40->f0x98_64;
                if (v42 < v37->f0x98_64) {
                    *(ptr_u *)a1 = v40;
                    *(ptr_u *)v39 = v37;
                    v40 = ((struct s_1400bd5f0_0 *)(*(ptr_u *)v39));
                    v42 = v40->f0x98_64;
                }
                v43 = v41 << 1;
                v44 = v41 << 4;
                v45 = ((char *)(a1)) + v44;
                v46 = ((struct s_1400bd5f0_0 *)(*(ptr_u *)v45));
                v47 = v46->f0x98_64;
                if (v47 < v42) {
                    *(ptr_u *)v45 = v40;
                    *(ptr_u *)v39 = v46;
                    v48 = ((struct s_1400bd5f0_0 *)(*(ptr_u *)a1));
                    if (v47 < v48->f0x98_64) {
                        *(ptr_u *)v39 = v48;
                        *(ptr_u *)a1 = v46;
                    }
                }
                v49 = -v41;
                v50 = ((struct s_1400bd5f0_0 *)(*(ptr_u *)(((char *)(v27)) - v38)));
                v51 = ((struct s_1400bd5f0_0 *)(*(ptr_u *)v27));
                v52 = v51->f0x98_64;
                if (v52 < v50->f0x98_64) {
                    *(ptr_u *)v27 = v50;
                    *(ptr_u *)(((char *)(v27)) + (v49 << 3)) = v51;
                    v51 = ((struct s_1400bd5f0_0 *)(*(ptr_u *)v27));
                    v52 = v51->f0x98_64;
                }
                v53 = ((char *)(v27)) + v38;
                v54 = ((struct s_1400bd5f0_0 *)(*(ptr_u *)v53));
                v55 = v54->f0x98_64;
                if (v55 < v52) {
                    *(ptr_u *)v53 = v51;
                    *(ptr_u *)v27 = v54;
                    v56 = ((char *)(v27)) + (v49 << 3);
                    v57 = ((struct s_1400bd5f0_0 *)(*(ptr_u *)v56));
                    if (v55 < v57->f0x98_64) {
                        *(ptr_u *)v27 = v57;
                        *(ptr_u *)v56 = v54;
                    }
                }
                v58 = -v43;
                v59 = ((struct s_1400bd5f0_0 *)(*(ptr_u *)(((char *)(v26)) - v44)));
                v60 = ((char *)(v26)) + (v49 << 3);
                v61 = ((struct s_1400bd5f0_0 *)(*(ptr_u *)v60));
                v62 = v61->f0x98_64;
                if (v62 < v59->f0x98_64) {
                    *(ptr_u *)v60 = v59;
                    *(ptr_u *)(((char *)(v26)) + (v58 << 3)) = v61;
                    v61 = ((struct s_1400bd5f0_0 *)(*(ptr_u *)v60));
                    v62 = v61->f0x98_64;
                }
                v63 = ((struct s_1400bd5f0_0 *)(*(ptr_u *)v26));
                v64 = v63->f0x98_64;
                if (v64 < v62) {
                    *(ptr_u *)v26 = v61;
                    *(ptr_u *)v60 = v63;
                    v65 = ((char *)(v26)) + (v58 << 3);
                    v66 = ((struct s_1400bd5f0_0 *)(*(ptr_u *)v65));
                    if (v64 < v66->f0x98_64) {
                        *(ptr_u *)v65 = v63;
                        *(ptr_u *)v60 = v66;
                    }
                }
                v67 = ((struct s_1400bd5f0_0 *)(*(ptr_u *)v27));
                v68 = ((struct s_1400bd5f0_0 *)(*(ptr_u *)v39));
                v69 = v67->f0x98_64;
                if (v69 < v68->f0x98_64) {
                    *(ptr_u *)v27 = v68;
                    *(ptr_u *)v39 = v67;
                    v67 = ((struct s_1400bd5f0_0 *)(*(ptr_u *)v27));
                    v69 = v67->f0x98_64;
                }
                v70 = ((struct s_1400bd5f0_0 *)(*(ptr_u *)v60));
                v71 = v70->f0x98_64;
                if (v71 >= v69) {
                    v34 = v27;
                } else {
                    *(ptr_u *)v60 = v67;
                    *(ptr_u *)v27 = v70;
                    v72 = ((struct s_1400bd5f0_0 *)(*(ptr_u *)v39));
                    if (v71 >= v72->f0x98_64) {
                        v34 = v27;
                    } else {
                        *(ptr_u *)v27 = v72;
                        *(ptr_u *)v39 = v70;
                        v34 = v27;
                    }
                }
            }
            while ((uint64_t)v34 > (uint64_t)a1) {
                v73 = ((char *)(v34)) - 8;
                if (*(uint64_u *)(*(uint64_u *)v34 + 152) != *(uint64_u *)(*(uint64_u *)v73 + 152)) break;
                v34 = v73;
            }
            v74 = ((char *)(v27)) + 8;
            while ((uint64_t)v74 < (uint64_t)a2) {
                if (*(uint64_u *)(*(uint64_u *)v34 + 152) != *(uint64_u *)(*(uint64_u *)v74 + 152)) break;
                v74 = ((char *)(v74)) + 8;
            }
            v75 = v74;
            v76 = v34;
            for (;;) {
                if ((uint64_t)v74 < (uint64_t)a2) {
                    v77 = ((struct s_1400bd5f0_0 *)(*(ptr_u *)v74));
                    v78 = *(uint64_u *)(*(uint64_u *)v34 + 152);
                    v79 = v77->f0x98_64;
                    if (v78 >= v79) {
                        if (v78 > v79) goto L_b42;
                        if (v74 != v75) {
                            v80 = *(uint64_u *)v75;
                            *(ptr_u *)v75 = v77;
                            *(uint64_u *)v74 = v80;
                        }
                        v75 = ((char *)(v75)) + 8;
                    }
                    v74 = ((char *)(v74)) + 8;
                    continue;
                }
            L_b42:
                if ((uint64_t)v76 <= (uint64_t)a1) {
                    v81 = v76;
                } else {
                    do {
                        v81 = ((char *)(v76)) - 8;
                        v82 = ((struct s_1400bd5f0_0 *)(*(ptr_u *)v81));
                        v83 = *(uint64_u *)(*(uint64_u *)v34 + 152);
                        v84 = v82->f0x98_64;
                        if (v84 >= v83) {
                            if (v84 > v83) {
                                v81 = v76;
                                goto L_b52;
                            }
                            v85 = ((char *)(v34)) - 8;
                            if (v76 == v34) {
                                v34 = v85;
                            } else {
                                v86 = *(uint64_u *)v85;
                                *(ptr_u *)v85 = v82;
                                *(uint64_u *)v81 = v86;
                                v34 = v85;
                            }
                        }
                        v76 = v81;
                    } while ((uint64_t)v76 > (uint64_t)a1);
                }
            L_b52:
                if (v74 == a2 && v81 == a1) break;
                if (v81 == a1) {
                    v87 = *(uint64_u *)v34;
                    if (v75 != v74) {
                        *(uint64_u *)v34 = *(uint64_u *)v75;
                        *(uint64_u *)v75 = v87;
                        v87 = *(uint64_u *)v34;
                    }
                    *(uint64_u *)v34 = *(uint64_u *)v74;
                    *(uint64_u *)v74 = v87;
                    v74 = ((char *)(v74)) + 8;
                    v34 = ((char *)(v34)) + 8;
                    v75 = ((char *)(v75)) + 8;
                    v76 = v81;
                } else {
                    v76 = ((char *)(v81)) - 8;
                    if (v74 == a2) {
                        v88 = ((char *)(v34)) - 8;
                        v89 = *(uint64_u *)v88;
                        if (v81 != v34) {
                            v90 = *(uint64_u *)v76;
                            *(uint64_u *)v76 = v89;
                            *(uint64_u *)v88 = v90;
                            v89 = v90;
                        }
                        v75 = ((char *)(v75)) - 8;
                        *(uint64_u *)v88 = *(uint64_u *)v75;
                        *(uint64_u *)v75 = v89;
                        v34 = v88;
                    } else {
                        v91 = *(uint64_u *)v74;
                        *(uint64_u *)v74 = *(uint64_u *)v76;
                        *(uint64_u *)v76 = v91;
                        v74 = ((char *)(v74)) + 8;
                    }
                }
            }
            a3 = (a3 >> 2) + (a3 >> 1);
            if (!((int64_t)((uint64_t)v34 - (uint64_t)a1) >= (int64_t)((uint64_t)v2 - (uint64_t)v75))) {
                sub_1425913b0(a1, v34, a3);
                v2 = a2;
                a1 = v75;
            } else {
                sub_1425913b0(v75, a2, a3);
                v2 = v34;
                a2 = v34;
                v75 = a1;
            }
            v1 = (uint64_t)v2 - (uint64_t)a1;
        } while ((int64_t)v1 > 256);
        a1 = v75;
    }
    if (a1 == a2) {
        return;
    }
    v92 = ((char *)(a1)) + 8;
    if (v92 == a2) {
        return;
    }
    v93 = a1;
    do {
        v94 = ((struct s_1400bd5f0_0 *)(*(ptr_u *)(((char *)(v93)) + 8)));
        v95 = v94->f0x98_64;
        if (__builtin_expect(!!(v95 >= *(uint64_u *)(*(uint64_u *)a1 + 152)), 0)) {
            v96 = ((struct s_1400bd5f0_0 *)(*(ptr_u *)(((char *)(v92)) - 8)));
            v97 = v92;
            while (v95 < v96->f0x98_64) {
                *(ptr_u *)v97 = v96;
                v96 = ((struct s_1400bd5f0_0 *)(*(ptr_u *)(((char *)(v97)) - 16)));
                v97 = ((char *)(v97)) - 8;
            }
        } else {
            sub_14503ae80(a1, v92, ((char *)(v93)) + 16);
            v97 = a1;
        }
        v98 = ((char *)(v92)) + 8;
        *(ptr_u *)v97 = v94;
        v93 = v92;
        v92 = v98;
    } while (v92 != a2);
    return;
}

void *sub_1425919c0(struct s_1425919c0_0 *a1, void *a2)
{
    uint32_t v1, v2, v4, v5, v7, v9, v10, v11, v14, v15, v18, v19, v20, v21, v22, v23, v26, v27, v28,
        v29, v30, v31, v32, v33, v34, v35, v38, v40, v41, v42, v47, v49, v52, v53, v56, v58, v59, v60,
        v61, v63, v64, v65, v66;
    bool v3, v48;
    uint8_t v6, v46, v50, v62;
    void *v8, *v12, *v17, *v43, *v54, *v57;
    uint128_t v13, v51, v55;
    uint64_t v16, v24, v25, v36, v37, v44, v45, v67;
    struct s_1425919c0_32 *v39;
    uint8_t local_2a8[64];
    uint32_t local_264;
    uint8_t local_260[8];
    uint8_t local_258[512];

    v1 = *(uint32_u *)a2;
    v2 = v1 & 0xfffffff;
    v3 = v2 != 0xfffffff;
    v4 = v3 ? v2 : 0xffffffff;
    *(uint8_t *)&local_2a8[36] = v3;
    v5 = v4 >> 7;
    v6 = (uint8_t)v4 & 0x7f;
    for (;;) {
        v7 = a1->f0x148_32;
        if (v7 != 0) {
            v8 = (void *)a1->f0x150_64;
            v9 = v7 - 1;
            v10 = v5;
            for (;;) {
                v11 = v10 & v9;
                v12 = ((char *)(v8)) + (uint64_t)v11 * 336;
                v13 = *(uint128_t *)v12;
                v14 = movemask8x16(v_eq8x16(v13, v_shuffle8x16((uint128_t)v6, (uint128_t)v6, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                if (__builtin_expect(!!(v14 != 0), 0)) {
                    *(ptr_u *)&local_2a8[40] = ((char *)(v12)) + 16;
                    v15 = (uint16_t)v14;
                    for (;;) {
                        *(uint32_u *)&local_2a8[52] = v15;
                        *(uint32_u *)&local_2a8[48] = v2 == 0xfffffff;
                        v16 = ctz32(v15);
                        v17 = *(ptr_u *)&local_2a8[40];
                        *(uint64_u *)&local_2a8[56] = v16;
                        v18 = *(uint32_u *)(((char *)(v17)) + v16 * 20) & 0xfffffff;
                        if (__builtin_expect(!!((uint8_t)(v18 != 0xfffffff ? (uint32_t)((v2 == v18) & *(uint8_t *)&local_2a8[36]) : *(uint32_u *)&local_2a8[48]) == 1), 1)) {
                            v19 = v7 << 4;
                            v20 = (uint32_t)*(uint64_u *)&local_2a8[56] | (v11 << 4);
                            if (v20 == v19) {
                                v21 = v19;
                            } else {
                                v22 = v20;
                                do {
                                    if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v8)) + (uint64_t)(v22 >> 4) * 336 + (v22 & 0xf)))) {
                                        v21 = v22;
                                        goto L_b44;
                                    }
                                    v23 = v22 + 1;
                                    v22 = v23;
                                } while (v19 != v22);
                                v21 = v19;
                            }
                        L_b44:
                            v24 = v21 >> 4;
                            v25 = v21 & 0xf;
                            goto break_b19;
                        }
                        v26 = *(uint32_u *)&local_2a8[52];
                        v27 = (v26 - 1) & v26;
                        if (v27 == 0) break;
                        v15 = v27;
                    }
                }
                v28 = movemask8x16(v_select8x16(v13, v_neg8x16(v13), v13) & v_ne8x16(v13, 0));
                if (v28 != 0) break;
                v10 = v11 + 1;
            }
            v29 = a1->f0x14c_32;
            if (__builtin_expect(!!(v29 == v7 * 1392 / 100), 0)) {
                v30 = v29;
                goto continue_b11;
            }
            v31 = ctz32(v28);
            *(uint8_t *)(((char *)(v12)) + v31) = v6;
            a1->f0x14c_32 = a1->f0x14c_32 + 1;
            v32 = (v11 << 4) | v31;
            v8 = (void *)a1->f0x150_64;
            v33 = a1->f0x148_32 << 4;
            if (__builtin_expect(!!(v32 == v33), 0)) {
                v34 = v32;
            } else {
                v34 = v32;
                for (;;) {
                    if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v8)) + (uint64_t)(v34 >> 4) * 336 + (v34 & 0xf)))) break;
                    v35 = v34 + 1;
                    if (v33 == v35) {
                        v34 = v33;
                        break;
                    }
                    v34 = v35;
                }
            }
            v25 = v34 & 0xf;
            v24 = v34 >> 4;
            v36 = v24 * 336 + (uint64_t)v8 + v25 * 20;
            *(uint32_u *)(v36 + 16) = v1;
            sub_1455617e0(((struct s_1455617e0_0 *)(v36 + 20)), a2);
            break;
        }
        v30 = 0;
    continue_b11:
        sub_141f8b380(((struct s_1400262f0_0 *)(((char *)((void *)a1)) + 328)), v30 << 1);
    }
break_b19:
    v37 = v24 * 336 + (uint64_t)v8 + v25 * 20;
    v38 = *(uint32_u *)(v37 + 28);
    *(uint64_u *)&local_2a8[40] = v37 + 20;
    v39 = (struct s_1425919c0_32 *)sub_1455aecb0(v38);
    *(uint64_u *)local_260 = 128;
    sub_144da2470(v39->f0x8_32, v39->f0xc_32, &local_264, v1);
    VCALL(v39, 20)(v39, local_264, local_260);
    v40 = *(uint32_u *)&local_260[4];
    if (v40 == 0) {
        return *(ptr_u *)&local_2a8[40];
    }
    v41 = a1->f0x148_32;
    v42 = v41 - 1;
    if (__builtin_expect(!!(v41 == 0), 0)) {
        return *(ptr_u *)&local_2a8[40];
    }
    v43 = (void *)a1->f0x150_64;
    v44 = (uint64_t)local_2a8 + ((uint64_t)v40 << 2) + 80;
    *(uint32_u *)&local_2a8[36] = 0;
    v45 = (uint64_t)local_258;
    v46 = 0;
    do {
        v47 = *(uint32_u *)v45 & 0xfffffff;
        v48 = v47 == 0xfffffff;
        v49 = v48 ? 0xffffffff : v47;
        v50 = v47 != 0xfffffff;
        v51 = (uint8_t)v49 & 0x7f;
        v52 = v49 >> 7;
        for (;;) {
            v53 = v52 & v42;
            v54 = ((char *)(v43)) + (uint64_t)v53 * 336;
            v55 = *(uint128_t *)v54;
            v56 = movemask8x16(v_eq8x16(v55, v_shuffle8x16(v51, v51, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
            if (v56 != 0) {
                v57 = ((char *)(v54)) + 16;
                v58 = (uint16_t)v56;
                do {
                    v59 = ctz32(v58);
                    v60 = *(uint32_u *)(((char *)(v57)) + (uint64_t)v59 * 20) & 0xfffffff;
                    if ((uint8_t)(v60 != 0xfffffff ? (uint32_t)((v47 == v60) & v50) : (uint32_t)v48) == 0) goto continue_142591cc6;
                    v61 = (v53 << 4) | v59;
                    if (v61 == -1) goto break_b34;
                    v62 = *(uint8_t *)(((char *)(v43)) + (uint64_t)(v61 >> 4) * 336 + (uint64_t)(v59 & 0xf) * 20 + 31);
                    if ((v46 & 1) == 0) {
                        v63 = v62 & 0x1f;
                    } else {
                        v64 = *(uint8_t *)&local_2a8[36];
                        v65 = (uint32_t)v62 & 0x1f;
                        v63 = v64 > v65 ? v64 : v65;
                    }
                    *(uint32_u *)&local_2a8[36] = v63;
                    v46 = 1;
                    goto break_b34;
                continue_142591cc6:
                    v66 = (v58 - 1) & v58;
                    v58 = v66;
                } while (v58 != 0);
            }
            if (movemask8x16(v_select8x16(v55, v_neg8x16(v55), v55) & v_ne8x16(v55, 0)) != 0) break;
            v52 = v53 + 1;
        }
    break_b34:
        v45 = v45 + 4;
    } while (v45 != v44);
    if (__builtin_expect(!!((v46 & 1) != 0), 1)) {
        v67 = *(uint64_u *)&local_2a8[40] + 8;
        *(uint32_u *)v67 = (*(uint32_u *)v67 & 0xe0ffffff) | ((((uint32_t)*(uint8_t *)&local_2a8[36] << 24) + 0x1000000) & 0x1f000000);
    }
    return *(ptr_u *)&local_2a8[40];
}

int32_t sub_142591de0(struct s_142591de0_0 *a1, uint32_t a2)
{
    uint32_t v1;

    v1 = (a1->f0x8_32 & 0xffffffe0) | (a2 & 0x1f);
    a1->f0x8_32 = v1;
    return v1;
}

uint64_t class_1461fdf30::vf0(uint64_t a2)
{
    struct class_1461fdf30 *self = this;
    uint64_t v1, v2, v3, v5, v7, v9, v13, v14, v15, v16, v19, v24, v25, v53, v54, v77, v83, v84, v85,
        v86, v87, v88, v89, v90, v91, v92, v93, v96, v99, v101, v102, v105, v119, v120, v128, v129, v132,
        v133;
    void *v4, *v10, *v11, *v12, *v21, *v23, *v31, *v32, *v35, *v49, *v59, *v60, *v66, *v69, *v80, *v94,
        *v95, *v97, *v98, *v104, *v106, *v115, *v121, *v125, *v135, *v139;
    uint8_t v6, v20, v28, v57, v75;
    uint32_t v8, v18, v26, v27, v29, v30, v33, v34, v37, v38, v39, v40, v41, v42, v43, v44, v45, v46,
        v47, v48, v50, v51, v52, v55, v56, v58, v61, v62, v63, v64, v65, v68, v70, v71, v72, v73, v74,
        v76, v78, v79, v81, v82, v100, v103, v108, v110, v111, v112, v113, v114, v116, v117, v118, v122,
        v123, v124, v126, v127, v130, v131, v134, v137, v138, v141, v142, v143, v144, v145;
    bool v17;
    struct s_142591df0_33 *v22;
    uint128_t v36, v67, v107, v109, v136, v140;
    uint32_t local_9c;
    uint64_t local_98;
    uint64_t local_90;
    uint64_t local_88;
    uint64_t local_80;
    uint32_t local_74;
    uint64_t local_70;

    v1 = 8;
    v2 = (uint64_t)&g_1461fe070;
    do {
        v3 = v1 >> 1;
        v4 = (void *)(v2 + (v3 << 2));
        v5 = *(uint32_u *)v4;
        v1 = v5 >= a2 ? v3 : ~v3 + v1;
        v2 = v5 < a2 ? (uint64_t)v4 + 4 : v2;
    } while ((int64_t)v1 > 0);
    v6 = self->f0x30_8;
    v7 = *(uint32_u *)v2;
    v8 = *(uint32_u *)(v2 + 32);
    v9 = ((uint32_t)v6 << 8) + (uint64_t)self + ((v2 + 0xfffffffeb9e01f90) << 3);
    v10 = (void *)(v9 + 128);
    v11 = (void *)(v9 + 112);
    v12 = (void *)(v9 + 132);
    if (__builtin_expect(!!(*(uint32_u *)v12 == 0), 0)) {
        if (self->f0x44_32 == self->f0x48_32) {
            __trap("bp");
        }
        v13 = sub_145014330(4096, v6);
        if (__builtin_expect(!!(v13 == 0), 1)) {
            return 0;
        }
        self->f0x270_64 = self->f0x270_64 + 4096;
        v14 = self->f0x58_64;
        for (;;) {
            if ((uint32_t)v14 == -2) break;
            v15 = *(uint32_u *)(self->f0x38_64 + self->f0x40_32 * (uint32_t)v14) | (v14 & 0xffffffff00000000);
            v16 = atomic_cas64((uint64_t)&self->f0x58_64, v14, v15);
            v17 = v14 == v16;
            if (__builtin_expect(!!(v14 == v16), 0)) {
                v18 = atomic_add32((uint64_t)&self->f0x48_32, 1);
                v19 = self->f0x60_64 + ((uint32_t)v14 >> 3);
                v20 = atomic_or8(v19, (uint8_t)((uint32_t)1 << ((uint8_t)v14 & 7)));
                v21 = (void *)self->f0x38_64;
                if (v21 == NULL) break;
                v22 = ((struct s_140268300_33 *)(((char *)(v21)) + self->f0x40_32 * (uint32_t)v14));
                if (self->f0x50_64 != 0) {
                    ((uint64_t (*)(FD_ANYARGS))sub_14004c030)(((char *)((void *)self)) + 56, v22, 1);
                }
                *(uint128_u *)v22 = 0;
                if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                    sub_1455db994();
                }
                v23 = (void *)*(uint64_t __seg_gs *)0x58;
                local_9c = v8;
                if (*(uint64_u *)(*(uint64_u *)v23 + 5192) == 0) {
                    v22->f0x8_32 = 0;
                }
                v22->f0xc_8 = 0;
                local_98 = v13;
                v22->f0x0_64 = v13;
                v24 = (((uint64_t)v22 >> 33) ^ (uint64_t)v22) * 0xff51afd7ed558ccd;
                v25 = ((v24 >> 33) ^ v24) * 0xc4ceb9fe1a85ec53;
                v26 = (v25 >> 33) ^ v25;
                v27 = v26 >> 7;
                v28 = (uint8_t)v26 & 0x7f;
                for (;;) {
                    v29 = *(uint32_u *)v10;
                    if (v29 == 0) {
                        v30 = 0;
                    } else {
                        v31 = (void *)(v9 + 136);
                        v32 = *(ptr_u *)v31;
                        v33 = v29 - 1;
                        v34 = v27 & v33;
                        for (;;) {
                            v35 = ((char *)(v32)) + (uint64_t)v34 * 144;
                            v36 = *(uint128_t *)v35;
                            v37 = movemask8x16(v_eq8x16(v36, v_shuffle8x16((uint128_t)v28, (uint128_t)v28, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                            if (__builtin_expect(!!(v37 != 0), 1)) {
                                v38 = (uint16_t)v37;
                                do {
                                    v39 = ctz32(v38);
                                    if (*(uint64_u *)(((char *)(v35)) + ((uint64_t)v39 << 3) + 16) != (uint64_t)v22) goto continue_1425921a7;
                                    v40 = v29 << 4;
                                    v41 = v39 | (v34 << 4);
                                    if (v41 == v40) goto break_b66;
                                    v42 = v41;
                                    for (;;) {
                                        if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v32)) + (uint64_t)(v42 >> 4) * 144 + (v42 & 0xf)))) goto break_b66;
                                        v43 = v42 + 1;
                                        if (v40 == v43) goto break_b66;
                                        v42 = v43;
                                    }
                                continue_1425921a7:
                                    v44 = (v38 - 1) & v38;
                                    v38 = v44;
                                } while (v38 != 0);
                            }
                            v45 = movemask8x16(v_select8x16(v36, v_neg8x16(v36), v36) & v_ne8x16(v36, 0));
                            if (v45 != 0) break;
                            v34 = (v34 + 1) & v33;
                        }
                        v46 = *(uint32_u *)v12;
                        if (v46 != v29 * 1392 / 100) {
                            v47 = ctz32(v45);
                            *(uint8_t *)(((char *)(v35)) + v47) = v28;
                            *(uint32_u *)v12 = *(uint32_u *)v12 + 1;
                            v48 = (v34 << 4) | v47;
                            v49 = *(ptr_u *)v31;
                            v50 = *(uint32_u *)v10 << 4;
                            if (v48 == v50) {
                                v51 = v48;
                            } else {
                                v51 = v48;
                                for (;;) {
                                    if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v49)) + (uint64_t)(v51 >> 4) * 144 + (v51 & 0xf)))) break;
                                    v52 = v51 + 1;
                                    if (v50 == v52) {
                                        v51 = v50;
                                        break;
                                    }
                                    v51 = v52;
                                }
                            }
                            *(ptr_u *)(((char *)(v49)) + (uint64_t)(v51 >> 4) * 144 + ((uint64_t)(v51 & 0xf) << 3) + 16) = v22;
                            break;
                        }
                        v30 = v46;
                    }
                    sub_1412d41b0(((struct s_1400262f0_0 *)(v10)), v30 << 1);
                }
            break_b66:
                v53 = ((v13 >> 33) ^ v13) * 0xff51afd7ed558ccd;
                v54 = ((v53 >> 33) ^ v53) * 0xc4ceb9fe1a85ec53;
                v55 = (v54 >> 33) ^ v54;
                v56 = v55 >> 7;
                v57 = (uint8_t)v55 & 0x7f;
                local_74 = ((uint64_t)v55 & 0xffffffffffffff00) | v57;
                for (;;) {
                    v58 = *(uint32_u *)v11;
                    v59 = (void *)(v9 + 120);
                    v60 = *(ptr_u *)v59;
                    if (v58 == 0) {
                        v61 = 0;
                        v62 = 0;
                    } else {
                        v63 = v58 - 1;
                        v64 = v56;
                        for (;;) {
                            v65 = v64 & v63;
                            v66 = ((char *)(v60)) + (uint64_t)v65 * 272;
                            v67 = *(uint128_t *)v66;
                            v68 = movemask8x16(v_eq8x16(v67, v_shuffle8x16((uint128_t)v57, (uint128_t)v57, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                            if (v68 != 0) {
                                v69 = ((char *)(v66)) + 16;
                                local_80 = (uint64_t)v60;
                                local_88 = (uint64_t)v69;
                                v70 = (uint16_t)v68;
                                for (;;) {
                                    v71 = ctz32(v70);
                                    local_90 = v71;
                                    if (*(uint64_u *)(((char *)(v69)) + (v71 << 4)) == v13) {
                                        v72 = v65 << 4;
                                        v73 = v58 << 4;
                                        v74 = v71 | v72;
                                        v75 = 1;
                                        if (v74 != v73) {
                                            v76 = v73 - 1;
                                            v77 = v74;
                                            for (;;) {
                                                if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v60)) + (uint64_t)((uint32_t)v77 >> 4) * 272 + ((uint32_t)v77 & 0xf)))) break;
                                                if (v76 != (uint32_t)v77) {
                                                    v77 = (uint32_t)(v77 + 1);
                                                } else {
                                                    break;
                                                }
                                            }
                                        }
                                        goto L_b12;
                                    }
                                    v78 = (v70 - 1) & v70;
                                    if (v78 == 0) break;
                                    v70 = v78;
                                }
                            }
                            v79 = movemask8x16(v_select8x16(v67, v_neg8x16(v67), v67) & v_ne8x16(v67, 0));
                            if (v79 != 0) break;
                            v64 = v65 + 1;
                        }
                        v80 = (void *)(v9 + 116);
                        v81 = *(uint32_u *)v80;
                        if (v81 != v58 * 1392 / 100) break;
                        v61 = v81;
                        v62 = v58;
                    }
                    v82 = v61 << 1;
                    local_80 = (uint64_t)v60;
                    v83 = v62;
                    local_88 = v83;
                    v84 = mulhi_u64((uint64_t)(v82 < 17 ? 16 : v82) * 100 + 86, 0x2f149902f149903) - 1;
                    v85 = (v84 >> 1) | v84;
                    v86 = (v85 >> 2) | v85;
                    v87 = (v86 >> 4) | v86;
                    v88 = (v87 >> 8) | v87;
                    v89 = ((v88 >> 16) | v88) + 1;
                    v90 = (v89 >> 4) * 272;
                    local_90 = v90;
                    v91 = sub_144d9c140(16, v90);
                    *(uint64_u *)v59 = v91;
                    *(uint32_u *)v11 = (uint32_t)(v89 >> 4);
                    v92 = 0;
                    do {
                        *(uint64_u *)(v91 + v92) = 0x8080808080808080;
                        *(uint64_u *)(((char *)((void *)(v91 + v92))) + 8) = 0x8080808080808080;
                        v92 = v92 + 272;
                    } while (v90 != v92);
                    if (v62 != 0) {
                        v93 = v83 * 272 + (uint64_t)v60;
                        local_70 = v93;
                        v94 = v60;
                        do {
                            v95 = ((char *)(v94)) + 16;
                            local_88 = (uint64_t)v94;
                            local_90 = (uint64_t)v95;
                            v96 = 0;
                            do {
                                v97 = ((char *)(v94)) + v96;
                                if (sub_overflow_s8(0, *(uint8_t *)v97)) goto continue_b86;
                                v98 = ((char *)(v95)) + (v96 << 4);
                                v99 = *(uint64_u *)v98;
                                v100 = *(uint32_u *)v11 - 1;
                                v101 = ((v99 >> 33) ^ v99) * 0xff51afd7ed558ccd;
                                v102 = ((v101 >> 33) ^ v101) * 0xc4ceb9fe1a85ec53;
                                v103 = (v102 >> 33) ^ v102;
                                v104 = *(ptr_u *)v59;
                                v105 = (v103 >> 7) & v100;
                                v106 = ((char *)(v104)) + v105 * 272;
                                v107 = *(uint128_t *)v106;
                                v108 = movemask8x16(v_select8x16(v107, v_neg8x16(v107), v107) & v_ne8x16(v107, 0));
                                if (v108 == 0) {
                                    for (;;) {
                                        v105 = ((uint32_t)v105 + 1) & v100;
                                        v106 = ((char *)(v104)) + v105 * 272;
                                        v109 = *(uint128_t *)v106;
                                        v110 = movemask8x16(v_select8x16(v109, v_neg8x16(v109), v109) & v_ne8x16(v109, 0));
                                        if (v110 != 0) {
                                            v111 = v110;
                                            break;
                                        }
                                    }
                                } else {
                                    v111 = v108;
                                }
                                v112 = ctz32(v111);
                                *(uint8_t *)(((char *)(v106)) + v112) = (uint8_t)v103 & 0x7f;
                                *(uint128_u *)(((char *)(v106)) + (v112 << 4) + 16) = *(uint128_u *)v98;
                                *(uint8_t *)v97 = 128;
                            continue_b86:
                                v96 = v96 + 1;
                            } while (v96 != 16);
                            v94 = ((char *)(v94)) + 272;
                        } while ((uint64_t)v94 != v93);
                    }
                    if (v60 != NULL) {
                        sub_144d9c130(((uint64_t)(v60)));
                    }
                }
                v113 = ctz32(v79);
                v114 = (v65 << 4) | v113;
                *(uint8_t *)(((char *)(v66)) + v113) = v57;
                *(uint32_u *)v80 = *(uint32_u *)v80 + 1;
                v115 = *(ptr_u *)v59;
                v116 = *(uint32_u *)v11 << 4;
                if (v114 == v116) {
                    v117 = v114;
                } else {
                    v117 = v114;
                    for (;;) {
                        if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v115)) + (uint64_t)(v117 >> 4) * 272 + (v117 & 0xf)))) break;
                        v118 = v117 + 1;
                        if (v116 == v118) {
                            v117 = v116;
                            break;
                        }
                        v117 = v118;
                    }
                }
                v119 = (v117 & 0xf) << 4;
                v120 = v119 + ((uint64_t)v115 + (uint64_t)(v117 >> 4) * 272);
                *(uint64_u *)(v120 + 16) = v13;
                *(ptr_u *)(v120 + 24) = v22;
                v75 = 1;
                goto L_b12;
            }
            v14 = v17 ? v14 : v16;
        }
        __trap("bp");
    }
    v121 = *(ptr_u *)(v9 + 136);
    v122 = *(uint32_u *)v10 << 4;
    if (v122 == 0) {
        v123 = 0;
    } else {
        v123 = 0;
        for (;;) {
            if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v121)) + (uint64_t)(v123 >> 4) * 144 + (v123 & 0xf)))) break;
            v124 = v123 + 1;
            if (v122 == v124) {
                v123 = v122;
                break;
            }
            v123 = v124;
        }
    }
    v125 = ((char *)(v121)) + (uint64_t)(v123 >> 4) * 144;
    v22 = ((struct s_140268300_33 *)(*(ptr_u *)(((char *)(v125)) + ((uint64_t)(v123 & 0xf) << 3) + 16)));
    v75 = v22->f0xc_8 ^ 1;
L_b12:
    self->f0x31_8 = v75;
    v126 = v22->f0x8_32;
    if (v126 == -1) {
        v127 = 0xffffffff;
    } else {
        v127 = 31 - clz32(~v126 & (v126 + 1));
    }
    v128 = (uint64_t)v22 + ((uint64_t)(v127 >> 5) << 2) + 8;
    *(uint32_u *)v128 = *(uint32_u *)v128 | ((uint32_t)1 << ((uint8_t)v127 & 0x1f));
    v129 = (int32_t)v127 * v7 + v22->f0x0_64;
    if (popcnt32(v22->f0x8_32) == v8) {
        v130 = *(uint32_u *)v10;
        if (v130 != 0) {
            v131 = v130 - 1;
            v132 = (((uint64_t)v22 >> 33) ^ (uint64_t)v22) * 0xff51afd7ed558ccd;
            v133 = ((v132 >> 33) ^ v132) * 0xc4ceb9fe1a85ec53;
            v134 = (v133 >> 33) ^ v133;
            v135 = *(ptr_u *)(v9 + 136);
            v136 = (uint8_t)v134 & 0x7f;
            v137 = v134 >> 7;
            for (;;) {
                v138 = v137 & v131;
                v139 = ((char *)(v135)) + (uint64_t)v138 * 144;
                v140 = *(uint128_t *)v139;
                v141 = movemask8x16(v_eq8x16(v140, v_shuffle8x16(v136, v136, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                if (v141 != 0) {
                    v142 = (uint16_t)v141;
                    do {
                        v143 = ctz32(v142);
                        if (*(uint64_u *)(((char *)(v139)) + ((uint64_t)v143 << 3) + 16) != (uint64_t)v22) goto continue_142591fcd;
                        v144 = v143 | (v138 << 4);
                        if (v144 == -1) goto break_b26;
                        sub_1412d3fe0(((struct s_140003fc0_0 *)(v10)), v144);
                        goto break_b26;
                    continue_142591fcd:
                        v145 = (v142 - 1) & v142;
                        v142 = v145;
                    } while (v142 != 0);
                }
                if (movemask8x16(v_select8x16(v140, v_neg8x16(v140), v140) & v_ne8x16(v140, 0)) != 0) break;
                v137 = v138 + 1;
            }
        }
    }
break_b26:
    self->f0x28_64 = a2;
    self->f0x20_64 = v129;
    return v129;
}

struct class_1461fdf30 *class_1461fdf30::deleting_dtor(uint32_t a2)
{
    this->dtor();
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 120);
    }
    return this;
}

uint64_t class_1461fdf30::vf12()
{
    return this->f0x270_64;
}

void class_1461fdf30::dtor()
{
    void *v1, *v4, *v7, *v10, *v13, *v16, *v19, *v22, *v25, *v28, *v31, *v34, *v37, *v40, *v43, *v46;
    uint64_t v2, v3, v5, v6, v8, v9, v11, v12, v14, v15, v17, v18, v20, v21, v23, v24, v26, v27, v29,
        v30, v32, v33, v35, v36, v38, v39, v41, v42, v44, v45, v47, v48;

    v1 = ((char *)((void *)this)) + 592;
    this->vt = ((struct class_1461fdf30_vtbl *)((void *)&g_1461fdf30));
    sub_14087d240(((struct s_1400598b0_0 *)(((char *)((void *)this)) + 608)));
    v2 = this->f0x268_64;
    if (v2 != 0) {
        sub_144d9c130(v2);
    }
    this->f0x268_64 = 0;
    sub_140cb9ac0(((struct s_140005570_0 *)(v1)));
    v3 = this->f0x258_64;
    if (v3 != 0) {
        sub_144d9c130(v3);
    }
    this->f0x258_64 = 0;
    v4 = ((char *)((void *)this)) + 560;
    sub_14087d240(((struct s_1400598b0_0 *)(((char *)((void *)this)) + 576)));
    v5 = this->f0x248_64;
    if (v5 != 0) {
        sub_144d9c130(v5);
    }
    this->f0x248_64 = 0;
    sub_140cb9ac0(((struct s_140005570_0 *)(v4)));
    v6 = this->f0x238_64;
    if (v6 != 0) {
        sub_144d9c130(v6);
    }
    this->f0x238_64 = 0;
    v7 = ((char *)((void *)this)) + 528;
    sub_14087d240(((struct s_1400598b0_0 *)(((char *)((void *)this)) + 544)));
    v8 = this->f0x228_64;
    if (v8 != 0) {
        sub_144d9c130(v8);
    }
    this->f0x228_64 = 0;
    sub_140cb9ac0(((struct s_140005570_0 *)(v7)));
    v9 = this->f0x218_64;
    if (v9 != 0) {
        sub_144d9c130(v9);
    }
    this->f0x218_64 = 0;
    v10 = ((char *)((void *)this)) + 496;
    sub_14087d240(((struct s_1400598b0_0 *)(((char *)((void *)this)) + 512)));
    v11 = this->f0x208_64;
    if (v11 != 0) {
        sub_144d9c130(v11);
    }
    this->f0x208_64 = 0;
    sub_140cb9ac0(((struct s_140005570_0 *)(v10)));
    v12 = this->f0x1f8_64;
    if (v12 != 0) {
        sub_144d9c130(v12);
    }
    this->f0x1f8_64 = 0;
    v13 = ((char *)((void *)this)) + 464;
    sub_14087d240(((struct s_1400598b0_0 *)(((char *)((void *)this)) + 480)));
    v14 = this->f0x1e8_64;
    if (v14 != 0) {
        sub_144d9c130(v14);
    }
    this->f0x1e8_64 = 0;
    sub_140cb9ac0(((struct s_140005570_0 *)(v13)));
    v15 = this->f0x1d8_64;
    if (v15 != 0) {
        sub_144d9c130(v15);
    }
    this->f0x1d8_64 = 0;
    v16 = ((char *)((void *)this)) + 432;
    sub_14087d240(((struct s_1400598b0_0 *)(((char *)((void *)this)) + 448)));
    v17 = this->f0x1c8_64;
    if (v17 != 0) {
        sub_144d9c130(v17);
    }
    this->f0x1c8_64 = 0;
    sub_140cb9ac0(((struct s_140005570_0 *)(v16)));
    v18 = this->f0x1b8_64;
    if (v18 != 0) {
        sub_144d9c130(v18);
    }
    this->f0x1b8_64 = 0;
    v19 = ((char *)((void *)this)) + 400;
    sub_14087d240(((struct s_1400598b0_0 *)(((char *)((void *)this)) + 416)));
    v20 = this->f0x1a8_64;
    if (v20 != 0) {
        sub_144d9c130(v20);
    }
    this->f0x1a8_64 = 0;
    sub_140cb9ac0(((struct s_140005570_0 *)(v19)));
    v21 = this->f0x198_64;
    if (v21 != 0) {
        sub_144d9c130(v21);
    }
    this->f0x198_64 = 0;
    v22 = ((char *)((void *)this)) + 368;
    sub_14087d240(((struct s_1400598b0_0 *)(((char *)((void *)this)) + 384)));
    v23 = this->f0x188_64;
    if (v23 != 0) {
        sub_144d9c130(v23);
    }
    this->f0x188_64 = 0;
    sub_140cb9ac0(((struct s_140005570_0 *)(v22)));
    v24 = this->f0x178_64;
    if (v24 != 0) {
        sub_144d9c130(v24);
    }
    this->f0x178_64 = 0;
    v25 = ((char *)((void *)this)) + 336;
    sub_14087d240(((struct s_1400598b0_0 *)(((char *)((void *)this)) + 352)));
    v26 = this->f0x168_64;
    if (v26 != 0) {
        sub_144d9c130(v26);
    }
    this->f0x168_64 = 0;
    sub_140cb9ac0(((struct s_140005570_0 *)(v25)));
    v27 = this->f0x158_64;
    if (v27 != 0) {
        sub_144d9c130(v27);
    }
    this->f0x158_64 = 0;
    v28 = ((char *)((void *)this)) + 304;
    sub_14087d240(((struct s_1400598b0_0 *)(((char *)((void *)this)) + 320)));
    v29 = this->f0x148_64;
    if (v29 != 0) {
        sub_144d9c130(v29);
    }
    this->f0x148_64 = 0;
    sub_140cb9ac0(((struct s_140005570_0 *)(v28)));
    v30 = this->f0x138_64;
    if (v30 != 0) {
        sub_144d9c130(v30);
    }
    this->f0x138_64 = 0;
    v31 = ((char *)((void *)this)) + 272;
    sub_14087d240(((struct s_1400598b0_0 *)(((char *)((void *)this)) + 288)));
    v32 = this->f0x128_64;
    if (v32 != 0) {
        sub_144d9c130(v32);
    }
    this->f0x128_64 = 0;
    sub_140cb9ac0(((struct s_140005570_0 *)(v31)));
    v33 = this->f0x118_64;
    if (v33 != 0) {
        sub_144d9c130(v33);
    }
    this->f0x118_64 = 0;
    v34 = ((char *)((void *)this)) + 240;
    sub_14087d240(((struct s_1400598b0_0 *)(((char *)((void *)this)) + 256)));
    v35 = this->f0x108_64;
    if (v35 != 0) {
        sub_144d9c130(v35);
    }
    this->f0x108_64 = 0;
    sub_140cb9ac0(((struct s_140005570_0 *)(v34)));
    v36 = this->f0xf8_64;
    if (v36 != 0) {
        sub_144d9c130(v36);
    }
    this->f0xf8_64 = 0;
    v37 = ((char *)((void *)this)) + 208;
    sub_14087d240(((struct s_1400598b0_0 *)(((char *)((void *)this)) + 224)));
    v38 = this->f0xe8_64;
    if (v38 != 0) {
        sub_144d9c130(v38);
    }
    this->f0xe8_64 = 0;
    sub_140cb9ac0(((struct s_140005570_0 *)(v37)));
    v39 = this->f0xd8_64;
    if (v39 != 0) {
        sub_144d9c130(v39);
    }
    this->f0xd8_64 = 0;
    v40 = ((char *)((void *)this)) + 176;
    sub_14087d240(((struct s_1400598b0_0 *)(((char *)((void *)this)) + 192)));
    v41 = this->f0xc8_64;
    if (v41 != 0) {
        sub_144d9c130(v41);
    }
    this->f0xc8_64 = 0;
    sub_140cb9ac0(((struct s_140005570_0 *)(v40)));
    v42 = this->f0xb8_64;
    if (v42 != 0) {
        sub_144d9c130(v42);
    }
    this->f0xb8_64 = 0;
    v43 = ((char *)((void *)this)) + 144;
    sub_14087d240(((struct s_1400598b0_0 *)(((char *)((void *)this)) + 160)));
    v44 = this->f0xa8_64;
    if (v44 != 0) {
        sub_144d9c130(v44);
    }
    this->f0xa8_64 = 0;
    sub_140cb9ac0(((struct s_140005570_0 *)(v43)));
    v45 = this->f0x98_64;
    if (v45 != 0) {
        sub_144d9c130(v45);
    }
    this->f0x98_64 = 0;
    v46 = ((char *)((void *)this)) + 112;
    sub_14087d240(((struct s_1400598b0_0 *)(((char *)((void *)this)) + 128)));
    v47 = this->f0x88_64;
    if (v47 != 0) {
        sub_144d9c130(v47);
    }
    this->f0x88_64 = 0;
    sub_140cb9ac0(((struct s_140005570_0 *)(v46)));
    v48 = this->f0x78_64;
    if (v48 != 0) {
        sub_144d9c130(v48);
    }
    this->f0x78_64 = 0;
    sub_1421b9400(((struct class_146628a10 *)(((char *)((void *)this)) + 56)));
    ((struct class_146187c20 *)((struct class_146187c20 *)this))->dtor(); return;
}

void sub_142592c40(struct s_142592c50_0 *a1)
{
    sub_142592c50(a1); return;
}

void sub_142592c50(struct s_142592c50_0 *a1)
{
    uint8_t v1;
    struct s_142590e60_0 *v2;
    uint32_t v3, v8, v9, v10, v11, v15, v16, v17, v18, v19, v20, v22, v25, v26, v29, v31, v32, v33, v34,
        v35, v36, v37, v38, v39, v40, v41, v42, v43, v44, v45, v50, v51, v52, v55, v56, v62, v63, v67,
        v68, v70, v71, v79, v80, v83, v84, v85, v88, v90, v93, v95, v97;
    void *v4, *v13, *v14, *v27, *v30, *v48, *v53, *v59, *v60, *v65, *v66, *v69, *v76, *v77, *v89, *v106,
        *v109, *v110;
    uint64_t v5, v6, v12, v46, v47, v54, v57, v58, v64, v72, v73, v74, v75, v78, v81, v82, v92, v102;
    struct s_142592c50_32 *v7;
    bool v21, v23, v86, v91, v94, v99, v104, v108;
    uint128_t v24, v28, v49, v61;
    struct s_142592c50_33 *v87;
    uint64_t v96, v98, v100, v101, v103, v105, v107;
    uint8_t local_4298[48];
    uint8_t local_4268[8];
    uint8_t local_4260[104];
    uint8_t local_41f8[12];
    uint8_t local_41e8[416];
    uint8_t local_4048[8];
    uint8_t local_4040[16384];

    __chkstk();
    sub_144fab4b0(64);
    if (a1->f0x10_8 == 0) {
        *(ptr_u *)&local_4260[24] = a1;
        *(ptr_u *)&local_4260[40] = ((char *)((void *)a1)) + 24;
        *(ptr_u *)&local_4260[48] = ((char *)((void *)a1)) + 0xbe78;
        *(ptr_u *)&local_4260[72] = ((char *)((void *)a1)) + 176;
        *(ptr_u *)&local_4260[64] = ((char *)((void *)a1)) + 536;
        *(ptr_u *)&local_4260[32] = ((char *)((void *)a1)) + 552;
        *(ptr_u *)&local_4260[56] = ((char *)((void *)a1)) + 560;
        *(ptr_u *)&local_4260[16] = ((char *)((void *)a1)) + 0xbbf0;
        do {
            v1 = atomic_xchg8((uint64_t)&a1->f0xbbe8_8, 0);
            v2 = ((struct s_142590e60_0 *)(*(ptr_u *)&local_4260[72]));
            *(uint64_u *)&local_4260[80] = v1;
            if ((uint8_t)sub_142590e60(v2) != 0) {
                sub_142590e60(((struct s_142590e60_0 *)(*(uint64_u *)&local_4260[40])));
            }
            *(uint64_u *)local_4048 = 2048;
            sub_14507af40(a1);
            a1->f0xbe74_32 = 0;
            v3 = a1->f0x15c_32;
            if (v3 != 0) {
                v4 = (void *)a1->f0x160_64;
                v5 = (uint64_t)v3 << 3;
                v6 = 0;
                do {
                    v7 = ((struct s_140610570_1 *)(*(ptr_u *)(((char *)(v4)) + v6)));
                    *(uint8_t *)local_41e8 = 0;
                    sub_142593560(a1, v7, ((struct s_140001550_33 *)(local_4048)), local_41e8);
                    if (*(uint8_t *)local_41e8 == 1) {
                        v9 = v7->f0x0_32;
                        v8 = a1->f0xbe74_32;
                        a1->f0xbe74_32 = v8 + 1;
                        *(uint32_u *)(((char *)((void *)a1)) + ((uint64_t)v8 << 2) + 0xbe78) = v9;
                    }
                    v6 = v6 + 8;
                } while (v5 != v6);
            }
            v10 = *(uint32_u *)&local_4048[4];
            *(ptr_u *)local_41f8 = local_4040;
            *(uint32_u *)&local_41f8[8] = v10;
            sub_142593450(((struct s_140004ce0_1 *)(local_41f8)));
            v11 = a1->f0xbe74_32;
            v12 = a1->f0x148_32;
            if (__builtin_expect(!!(v11 != 0), 1)) {
                v13 = *(ptr_u *)&local_4260[48];
                *(ptr_u *)&local_4260[96] = ((char *)(v13)) + ((uint64_t)v11 << 2);
                do {
                    v14 = (void *)a1->f0x150_64;
                    if ((uint32_t)v12 == 0) {
                        v15 = (uint32_t)v12 << 4;
                        v16 = v15 >> 4;
                        v17 = v16;
                        v18 = v15 & 0xf;
                    } else {
                        v20 = *(uint32_u *)v13 & 0xfffffff;
                        v19 = v12 - 1;
                        v21 = v20 == 0xfffffff;
                        v22 = v21 ? 0xffffffff : v20;
                        v23 = v20 != 0xfffffff;
                        v24 = (uint8_t)v22 & 0x7f;
                        v25 = v22 >> 7;
                        for (;;) {
                            v26 = v25 & v19;
                            v27 = ((char *)(v14)) + (uint64_t)v26 * 336;
                            v28 = *(uint128_t *)v27;
                            v29 = movemask8x16(v_eq8x16(v28, v_shuffle8x16(v24, v24, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                            if (v29 != 0) {
                                v30 = ((char *)(v27)) + 16;
                                v31 = (uint16_t)v29;
                                do {
                                    v32 = ctz32(v31);
                                    v33 = *(uint32_u *)(((char *)(v30)) + (uint64_t)v32 * 20) & 0xfffffff;
                                    if ((uint8_t)(v33 != 0xfffffff ? (uint32_t)((v20 == v33) & v23) : (uint32_t)v21) == 0) goto continue_142592e8d;
                                    v34 = v32 | (v26 << 4);
                                    if (v34 == -1) {
                                        v35 = (uint32_t)v12 << 4;
                                        v16 = v35 >> 4;
                                        v17 = v16;
                                        v18 = v35 & 0xf;
                                        goto L_b30;
                                    }
                                    v36 = (uint32_t)v12 << 4;
                                    if (v34 == v36) {
                                        v37 = v34;
                                        v16 = v37 >> 4;
                                        v17 = v16;
                                        v18 = v37 & 0xf;
                                        goto L_b30;
                                    }
                                    v38 = v34;
                                    for (;;) {
                                        if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v14)) + (uint64_t)(v38 >> 4) * 336 + (v38 & 0xf)))) break;
                                        v39 = v38 + 1;
                                        if (v36 == v39) {
                                            v40 = v36;
                                            v16 = v40 >> 4;
                                            v17 = v16;
                                            v18 = v40 & 0xf;
                                            goto L_b30;
                                        }
                                        v38 = v39;
                                    }
                                    v41 = v38;
                                    for (v42 = v36; v41 != v42; v42 = v38 + 1, v41 = v36, v38 = v42) {
                                        if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v14)) + (uint64_t)(v38 >> 4) * 336 + (v38 & 0xf)))) {
                                            v16 = v38 >> 4;
                                            v17 = v16;
                                            v18 = v38 & 0xf;
                                            goto L_b30;
                                        }
                                    }
                                    v43 = v36;
                                    v16 = v43 >> 4;
                                    v17 = v16;
                                    v18 = v43 & 0xf;
                                    goto L_b30;
                                continue_142592e8d:
                                    v44 = (v31 - 1) & v31;
                                    v31 = v44;
                                } while (v31 != 0);
                            }
                            if (movemask8x16(v_select8x16(v28, v_neg8x16(v28), v28) & v_ne8x16(v28, 0)) != 0) break;
                            v25 = v26 + 1;
                        }
                        v45 = (uint32_t)v12 << 4;
                        v16 = v45 >> 4;
                        v17 = v16;
                        v18 = v45 & 0xf;
                    }
                    for (;;) {
                    L_b30:
                        v46 = v16;
                        v47 = v46 * 336;
                        v48 = ((char *)(v14)) + v47;
                        v49 = *(uint128_t *)v48;
                        v50 = movemask8x16(v_select8x16(v49, v_neg8x16(v49), v49) & v_ne8x16(v49, 0));
                        v51 = v50 == 0 ? 16 : ctz32(v50);
                        if (v16 != v17) {
                            if (v51 == 0) break;
                            v52 = v12 - 1;
                            *(uint64_u *)&local_4260[88] = v51;
                            v53 = ((char *)(v48)) + 16;
                            v54 = 0;
                            while ((v55 = *(uint32_u *)v53 & 0xfffffff, v56 = (v55 == 0xfffffff ? 0x1ffffff : v55 >> 7) & v52, v17 - v56 + (v17 < v56 ? (uint32_t)v12 : 0) > v16 - v56 + (v16 < v56 ? (uint32_t)v12 : 0))) {
                                v54 = v54 + 1;
                                if (*(uint64_u *)&local_4260[88] == v54) {
                                    v57 = v51;
                                    a1 = ((struct s_140610570_0 *)(*(ptr_u *)&local_4260[24]));
                                    goto L_b35;
                                }
                                v53 = ((char *)(v53)) + 20;
                            }
                            v58 = v18;
                            a1 = ((struct s_140610570_0 *)(*(ptr_u *)&local_4260[24]));
                            v59 = ((char *)(v14)) + (uint64_t)v17 * 336;
                            *(uint8_t *)(((char *)(v59)) + v58) = *(uint8_t *)(((char *)(v48)) + v54);
                            v60 = ((char *)(v59)) + v58 * 20;
                            *(uint32_u *)(((char *)(v60)) + 32) = *(uint32_u *)(((char *)(v53)) + 16);
                            *(uint128_u *)(((char *)(v60)) + 16) = *(uint128_u *)v53;
                            v14 = (void *)a1->f0x150_64;
                            v48 = ((char *)(v14)) + v47;
                            v61 = *(uint128_t *)v48;
                            v62 = movemask8x16(v_select8x16(v61, v_neg8x16(v61), v61) & v_ne8x16(v61, 0));
                            v57 = v62 == 0 ? 16 : ctz32(v62);
                        } else {
                            v57 = v51;
                            v54 = v18;
                        }
                        v63 = v57 - 1;
                        if (v63 == (uint32_t)v54) {
                            v17 = v46;
                            v18 = v54;
                        } else {
                            v64 = (uint32_t)v54;
                            *(uint8_t *)(((char *)(v48)) + v64) = *(uint8_t *)(((char *)(v48)) + v63);
                            v65 = ((char *)(v48)) + (uint64_t)v63 * 20;
                            v66 = ((char *)(v48)) + v64 * 20;
                            *(uint32_u *)(((char *)(v66)) + 32) = *(uint32_u *)(((char *)(v65)) + 32);
                            *(uint128_u *)(((char *)(v66)) + 16) = *(uint128_u *)(((char *)(v65)) + 16);
                            v14 = (void *)a1->f0x150_64;
                            v17 = v46;
                            v18 = v63;
                        }
                    L_b35:
                        if ((uint32_t)v57 != 16) break;
                        v67 = a1->f0x148_32;
                        v16 = (v16 + 1) & (v67 - 1);
                        v12 = v67;
                    }
                    v13 = ((char *)(v13)) + 4;
                    *(uint8_t *)(((char *)(v14)) + (uint64_t)v17 * 336 + v18) = 128;
                    a1->f0x14c_32 = a1->f0x14c_32 - 1;
                    v12 = a1->f0x148_32;
                } while ((uint64_t)v13 != *(uint64_u *)&local_4260[96]);
            }
            v68 = (uint32_t)v12 << 4;
            memset(local_41e8, 0, 416);
            v69 = (void *)a1->f0x150_64;
            if (v68 == 0) {
                v70 = 0;
            } else {
                v70 = 0;
                for (;;) {
                    if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v69)) + (uint64_t)(v70 >> 4) * 336 + (v70 & 0xf)))) break;
                    v71 = v70 + 1;
                    if (__builtin_expect(!!(v68 == v71), 1)) {
                        v70 = v68;
                        break;
                    }
                    v70 = v71;
                }
            }
            v72 = (uint64_t)((uint32_t)v12 & 0xfffffff) * 336;
            v73 = (uint64_t)(v70 >> 4) * 336 + (v70 & 0xf) * 20;
            if (v73 != v72) {
                v74 = v72 + 16;
                v75 = v73 + 16;
                do {
                    v76 = ((char *)(v69)) + v75;
                    v77 = ((char *)(v76)) + 4;
                    *(uint64_u *)local_4268 = 2;
                    v78 = ((uint64_t)(sub_14507b460(((struct s_14005d3e0_41 *)(v77)))));
                    v79 = *(uint32_u *)&local_4268[4];
                    v80 = v79 + 1;
                    *(uint32_u *)&local_4268[4] = v80;
                    *(uint64_u *)(local_4298 + ((uint64_t)v79 << 3) + 56) = v78 + 8;
                    if (*(uint16_u *)(((char *)(v76)) + 18) == 2048) {
                        v81 = v80;
                    } else {
                        v82 = ((uint64_t)(sub_14154f2d0(((struct s_14005d3e0_38 *)(v77)))));
                        v83 = *(uint32_u *)&local_4268[4];
                        v84 = v83 + 1;
                        *(uint32_u *)&local_4268[4] = v84;
                        *(uint64_u *)(local_4298 + ((uint64_t)v83 << 3) + 56) = v82 + 8;
                        v81 = v84;
                    }
                    sub_1455aecd0(local_41e8, *(uint32_u *)(((char *)(v76)) + 12), local_4260, v81);
                    if (v70 == v68) {
                        v85 = v68;
                        goto continue_b61;
                    }
                    v85 = v70 + 1;
                    for (;;) {
                        v86 = v85 == v68;
                        if (v85 >= v68) {
                            if (v86) break;
                        } else if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v69)) + (uint64_t)(v85 >> 4) * 336 + (v85 & 0xf)))) goto continue_b61;
                        v85 = v85 + 1;
                    }
                    v85 = v68;
                continue_b61:
                    v75 = (uint64_t)(v85 >> 4) * 336 + (v85 & 0xf) * 20 + 16;
                    v70 = v85;
                } while (v75 != v74);
            }
            *(uint32_u *)&local_41e8[408] = a1->f0x14c_32;
            *(uint32_u *)&local_41e8[412] = a1->f0x28_32;
            sub_1401b2b00();
            sub_140ac3f30();
            v87 = ((struct s_14002cd70_36 *)(*(ptr_u *)&local_4260[64]));
            v88 = a1->f0x218_32;
            v89 = *(ptr_u *)&local_4260[32];
            for (;;) {
            continue_b63:
                if ((v88 & 0x10000ff) == 0) {
                    v90 = atomic_cas32((uint64_t)v87, v88, v88 | 0x1000000);
                    v91 = v88 == v90;
                    if (v88 == v90) break;
                    v88 = v91 ? (uint64_t)v88 : (uint64_t)v90;
                } else {
                    v92 = v88;
                    v93 = atomic_cas32((uint64_t)v87, v88, v88 + 0x10000);
                    v94 = v88 == v93;
                    if (v88 != v93) {
                        v88 = v94 ? v92 : (uint64_t)v93;
                        continue;
                    }
                    v95 = ((uint32_t)*(uint64_u *)v89 >> 7) & 0xffffff;
                    v96 = *(uint64_u *)v89;
                    v97 = v95;
                    while (v97 != 0) {
                        if (v96 < 4294967296) {
                            pause();
                            v96 = *(uint64_u *)v89;
                        } else {
                            v98 = atomic_cas64((uint64_t)v89, (uint64_t)v96, (uint64_t)(v96 + -4294967296));
                            v99 = v96 == v98;
                            v100 = v99 ? v96 : v98;
                            if (v96 == v100) {
                                v88 = v92;
                                goto continue_b63;
                            }
                            v96 = v100;
                        }
                        v97 = v97 - 1;
                    }
                    v101 = *(uint64_u *)v89;
                    do {
                        *(uint64_u *)local_4268 = v101;
                        for (; v101 <= 4294967295; v101 = *(uint64_u *)local_4268) {
                            v102 = ((int8_t (*)(FD_ANYARGS))sub_140006180)(v89, 1, local_4268, 0);
                            v89 = *(ptr_u *)&local_4260[32];
                            if ((uint8_t)v102 != 0) {
                                v88 = v92;
                                goto continue_b63;
                            }
                        }
                        v103 = atomic_cas64((uint64_t)v89, (uint64_t)v101, (uint64_t)(v101 + -4294967296));
                        v104 = v101 == v103;
                        v101 = v104 ? v101 : v103;
                    } while (*(uint64_u *)local_4268 != (uint64_t)v101);
                    v88 = v92;
                }
            }
            memcpy(((void *)(*(uint64_u *)&local_4260[56])), local_41e8, 416);
            sub_140465670(v87);
            if (*(uint8_t *)&local_4260[80] != 0) {
                v105 = *(uint64_u *)*(uint64_u *)&local_4260[16];
                do {
                    *(uint64_u *)local_4268 = v105;
                    for (; v105 <= -1; v105 = *(uint64_u *)local_4268) {
                        if ((uint8_t)sub_1400062d0(((void *)(*(uint64_u *)&local_4260[16])), 1, local_4268) != 0) goto break_b85;
                    }
                    v106 = *(ptr_u *)&local_4260[16];
                    v107 = atomic_cas64((uint64_t)v106, (uint64_t)v105, (uint64_t)(v105 + 4294967296));
                    v108 = v105 == v107;
                    v105 = v108 ? v105 : v107;
                } while (*(uint64_u *)local_4268 != (uint64_t)v105);
            }
        break_b85:
            if (a1->f0x278_64 == 0 && a1->f0x2f0_64 == 0 && a1->f0x398_64 == 0) {
                sub_142219570(((void *)(a1->f0x0_64)));
            }
        } while (a1->f0x10_8 == 0);
    }
    v109 = ((char *)((void *)a1)) + 24;
    do {
    } while ((uint8_t)sub_142590e60(((struct s_142590e60_0 *)(v109))) == 0);
    v110 = ((char *)((void *)a1)) + 176;
    do {
    } while ((uint8_t)sub_142590e60(((struct s_142590e60_0 *)(v110))) == 0);
    sub_140054df0(((struct s_140054df0_0 *)(local_4048)), 0, 0, 1, 1);
    sub_144da86d0();
    sub_1450498a0(((struct s_140063cc0_0 *)(local_4048)));
    return;
}

void sub_142593450(struct s_142593450_0 *a1)
{
    uint32_t v1, v6, v12;
    void *v2, *v7, *v9, *v11;
    uint64_t v3, v4, v8, v10, v13;
    struct s_142593450_32 *v5;
    uint32_t local_44;

    if (a1->f0x8_32 == 0) {
        return;
    }
    sub_142a8ca10(&local_44);
    v1 = a1->f0x8_32;
    if (v1 == 0) {
        sub_142a8ca30(local_44);
        return;
    }
    v2 = (void *)a1->f0x0_64;
    v3 = (uint64_t)v1 << 3;
    v4 = 0;
    do {
        v5 = ((struct s_140610570_1 *)(*(ptr_u *)(((char *)(v2)) + v4)));
        v6 = v5->f0x0_32;
        v7 = (void *)sub_144efc9f0(((void *)(*(uint64_u *)&g_1498d4b30)), v5->f0x4_32);
        if ((uint8_t)sub_144efc8e0(v6) == 0) {
            v8 = 0;
        } else {
            sub_144efc970(v6);
            v8 = 16;
        }
        v9 = (void *)sub_1455aecb0(v5->f0x8_32);
        v10 = VCALL(v9, 24)(v9);
        if (v7 != NULL) {
            VCALL(v7, 49)(v7);
        }
        v11 = (void *)(((char *)(sub_14507b460(((struct s_14005d3e0_41 *)(v5))))) + 8);
        v12 = ((v5->f0x8_32 >> 16) & 0x20) | (uint32_t)v10;
        v13 = ((uint64_t)(sub_14507b460(((struct s_14005d3e0_41 *)(v5)))));
        if (sub_145181e60(v5->f0x4_32, ((struct s_1402b7ec0_1 *)(v11)), v8, v13, v12) == 0) break;
        sub_142591de0(v5, 4);
        v4 = v4 + 8;
    } while (v3 != v4);
    sub_142a8ca30(local_44);
    return;
}

void sub_142593560(struct s_142593560_0 *a1, struct s_142593560_1 *a2, struct s_142593560_2 *a3, void *a4)
{
    uint32_t v1, v4, v5, v6, v8, v10, v12, v13, v16, v18, v19, v20, v21, v22, v23, v25, v26, v32, v36,
        v40, v41, v42, v43, v45, v46, v50, v52, v55, v56, v70, v73, v75, v76, v79, v81, v98, v101, v102,
        v103, v109, v137, v141, v142, v146, v150, v170, v176, v187, v189, v191;
    struct s_142593560_32 *v2;
    struct s_142593560_33 *v3, *v193, *v194;
    uint64_t v7, v27, v29, v31, v34, v35, v37, v38, v39, v44, v49, v62, v63, v64, v66, v67, v68, v69,
        v74, v77, v78, v80, v97, v99, v104, v110, v114, v116, v117, v118, v120, v121, v124, v126, v128,
        v130, v133, v135, v136, v139, v140, v143, v145, v148, v149, v156, v157, v160, v163, v164, v165,
        v168, v169, v172, v173, v174, v175, v177, v178, v181, v182, v184, v188, v190, v192;
    void *v9, *v14, *v17, *v28, *v33, *v71, *v84, *v86, *v87, *v89, *v91, *v93, *v115, *v122, *v125, *v129,
        *v132, *v134, *v138, *v147, *v152, *v155, *v159, *v167, *v171, *v179, *v186;
    uint128_t v11, v15, v153;
    uint8_t v24, v48, v61, v65, v112, v113, v119, v123, v127, v131, v154, v161, v183, v185;
    struct s_142593560_35 *v30;
    uint16_t v47;
    struct s_142593560_36 *v51, *v53, *v54;
    v256_t v57, v58, v59, v82, v83, v85, v88, v90, v92, v94, v95, v96, v105, v106, v107, v108;
    struct s_142593560_37 *v60;
    struct s_142593560_39 *v72;
    struct s_142593560_40 *v100;
    struct s_142593560_41 *v111;
    struct s_142593560_42 *v144;
    struct s_142593560_43 *v151;
    int32_t v158, v162, v166, v180;
    bool v195;
    uint8_t local_338[48];
    uint8_t local_308[32];
    uint8_t local_2e8[24];
    uint8_t local_2d0[100];
    uint8_t local_268[112];
    uint8_t local_60[12];
    uint8_t local_50[12];

    v1 = a2->f0x0_32;
    v2 = (struct s_142593560_32 *)sub_1455aecb0(a2->f0x8_32);
    sub_144da2470(v2->f0x8_32, v2->f0xc_32, local_308, v1);
    v3 = (struct s_142593560_33 *)sub_14507b460(((struct s_14005d3e0_41 *)(a2)));
    v4 = a2->f0x8_32;
    v5 = v4 & 0x1f;
    if (__builtin_expect(!!(v5 > 15), 0)) {
        return;
    }
    switch ((uint64_t)v5) {
    case 0:
        *(uint32_u *)&local_338[44] = v1;
        sub_144e700f0(local_268, v1);
        v6 = *(uint32_u *)local_268;
        v7 = (uint64_t)v6 & 0xfffffff;
        if (__builtin_expect(!!(v7 != 0xfffffff), 0)) {
            v8 = a1->f0x148_32;
            if (__builtin_expect(!!(v8 != 0), 1)) {
                v9 = (void *)a1->f0x150_64;
                v10 = v8 - 1;
                v11 = (uint8_t)v6 & 0x7f;
                v12 = (uint32_t)v7 >> 7;
                for (;;) {
                    v13 = v12 & v10;
                    v14 = ((char *)(v9)) + (uint64_t)v13 * 336;
                    v15 = *(uint128_t *)v14;
                    v16 = movemask8x16(v_eq8x16(v15, v_shuffle8x16(v11, v11, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                    if (v16 != 0) {
                        *(ptr_u *)&local_308[8] = v2;
                        v17 = ((char *)(v14)) + 16;
                        v18 = (uint16_t)v16;
                        do {
                            v19 = ctz32(v18);
                            v20 = *(uint32_u *)(((char *)(v17)) + (uint64_t)v19 * 20) & 0xfffffff;
                            if (v20 == 0xfffffff || (uint32_t)v7 != v20) goto continue_142593683;
                            v2 = ((struct s_140003fc0_36 *)(*(ptr_u *)&local_308[8]));
                            v21 = (v13 << 4) | v19;
                            if (v21 == -1) goto break_b16;
                            if ((*(uint32_u *)(((char *)(v9)) + (uint64_t)(v21 >> 4) * 336 + (uint64_t)(v19 & 0xf) * 20 + 28) & 0x1f) > 12) goto L_b17;
                            return;
                        continue_142593683:
                            v22 = (v18 - 1) & v18;
                            v18 = v22;
                        } while (v18 != 0);
                        v2 = ((struct s_140003fc0_36 *)(*(ptr_u *)&local_308[8]));
                    }
                    if (movemask8x16(v_select8x16(v15, v_neg8x16(v15), v15) & v_ne8x16(v15, 0)) != 0) break;
                    v12 = v13 + 1;
                }
            }
        break_b16:
            if (!((*(uint32_u *)(*(uint64_u *)(((char *)(sub_144d9eda0())) + 0x16850) + ((uint64_t)((uint32_t)v7 >> 5) << 2)) >> (v6 & 0x1f)) & 1)) {
                return;
            }
        }
    L_b17:
        v23 = *(uint32_u *)&local_338[44];
        if ((uint8_t)sub_144e70150(v23) != 0) {
            v24 = 0;
            v25 = v23;
        } else if ((uint32_t)sub_1401292b0(v23) != 16) {
            v26 = a2->f0x4_32;
            *(uint32_u *)&local_308[4] = v26;
            v27 = sub_142a8a870(v26);
            v24 = v27;
            if ((uint8_t)v27 != 0) {
                a2->f0xa_8 = a2->f0xa_8 | 0x20;
            }
            if ((uint8_t)sub_144efc8e0(v23) != 0) {
                v25 = v23;
            } else {
                v28 = (void *)sub_144efc9f0(((void *)(*(uint64_u *)&g_1498d4b30)), *(uint32_u *)&local_308[4]);
                *(uint64_u *)&local_308[16] = VCALL(v28, 92)(v28, *(uint32_u *)&local_308[4]);
                v29 = VCALL(v28, 93)(v28, *(uint32_u *)&local_308[4]);
                if (*(uint64_u *)&local_308[16] > v29) {
                    a2->f0xa_8 = a2->f0xa_8 | 0x40;
                }
                v25 = *(uint32_u *)&local_338[44];
            }
        } else {
            v24 = 0;
            v25 = v23;
        }
        sub_144efc720(v3, a2->f0x4_32, (uint8_t)((a2->f0x8_32 >> 22) & 1) | v24);
        if ((a2->f0xa_8 & 0x20) != 0) {
            v30 = (struct s_142593560_35 *)sub_1409db960(a1, v25, 0);
            if (v30 == NULL) {
                return;
            }
            sub_141f8b4f0(((struct s_14005d3e0_38 *)(a2)), v30);
            sub_144efc720(v30, a2->f0x4_32, 0);
            v30->f0xa0_8 = 5;
            v31 = v30->f0x89_8 != 0 ? (uint64_t)a1 + 176 : (uint64_t)&a1->f0x18_64;
            v32 = ((uint64_t)v30 - *(uint64_u *)v31) / *(uint32_u *)(v31 + 8);
            v33 = (void *)(v31 + 144);
            v34 = atomic_add64((uint64_t)v33, 1);
            v30->f0x98_64 = v34;
            v35 = *(uint64_u *)(v31 + 56) + ((uint64_t)(v32 >> 5) << 2);
            v36 = atomic_or32(v35, (uint32_t)1 << ((uint8_t)v32 & 0x1f));
            v25 = *(uint32_u *)&local_338[44];
        }
        if ((uint8_t)sub_1450e6310(v25) != 0) {
            v37 = sub_143e42f60(v3->f0x8c_16);
            sub_14528f2e0(v25, (uint32_t)v37, v3->f0x90_32);
        }
        v38 = sub_142591de0(a2, 1);
        break;
    case 1:
        v25 = v1;
        break;
    case 2:
        v25 = v1;
        goto L_b29;
    case 3:
        v25 = v1;
        goto L_b31;
    case 4:
        v25 = v1;
        goto L_b33;
    case 5:
        v25 = v1;
        goto L_b36;
    case 6:
        v39 = v4;
        v25 = v1;
        goto L_b53;
    case 7:
        v40 = v4;
        v25 = v1;
        goto L_b69;
    case 8:
        v41 = v4;
        v25 = v1;
        goto L_b72;
    case 9:
        v42 = v4;
        v25 = v1;
        goto L_b75;
    case 10:
        v25 = v1;
        goto L_b79;
    case 11:
        v43 = v1;
        goto L_b84;
    case 12:
        v43 = v1;
        goto L_b88;
    case 13:
        v44 = *(uint32_u *)local_308;
        v45 = v1;
        goto L_b89;
    case 14:
        v46 = v4;
        goto L_b118;
    case 15:
        goto L_b138;
    default:
        __unreachable();
    }
    v47 = a2->f0x4_32;
    if (v47 == 0xffff) {
        v48 = 5;
    } else {
        v49 = sub_1402fad60(v47);
        v48 = (uint8_t)v49 + 5;
    }
    v3->f0xa0_8 = v48;
    sub_142591de0(a2, 2);
L_b29:
    if (v3->f0xa0_8 != 0) {
        return;
    }
    sub_142591de0(a2, 3);
L_b31:
    if (a2->f0x4_16 != 0xffff) {
        v50 = a3->f0x4_32;
        a3->f0x4_32 = v50 + 1;
        *(ptr_u *)(((char *)((void *)a3)) + ((uint64_t)v50 << 3) + 8) = a2;
        return;
    }
    sub_142591de0(a2, 4);
L_b33:
    if (a2->f0x4_16 == 0xffff) {
        sub_142591de0(a2, 5);
    } else {
        if (v3->f0x8a_8 == 0) {
            return;
        }
        sub_142591de0(a2, 5);
    }
L_b36:
    if (a2->f0x4_16 == 0xffff) {
        sub_142591de0(a2, 6);
        v39 = a2->f0x8_32;
    } else if ((uint8_t)sub_144f884f0(a2) == 0) {
        sub_142591de0(a2, 6);
        v39 = a2->f0x8_32;
    } else {
        v51 = (struct s_142593560_36 *)a1->f0xbbd8_64;
        v52 = a1->f0xbbe0_32;
        if (((v51 == NULL) & (v52 != 0)) != 0) {
            return;
        }
        *(uint32_u *)&local_338[44] = v25;
        v53 = ((struct s_140610570_32 *)(((char *)((void *)a1)) + 976));
        if (v52 == 0) {
            a1->f0xbbd8_64 = (uint64_t)v53;
            v54 = v53;
            v55 = 0xffffff01;
            for (;;) {
                v54->f0x0_64 = (uint64_t)&v54->f0xb8_64;
                if (v55 != -1) {
                    v54 = ((struct s_140610570_32 *)(((char *)((void *)v54)) + 184));
                    v55 = v55 + 1;
                } else {
                    break;
                }
            }
            v54->f0xb8_64 = 0;
            a1->f0xbbe0_32 = 1;
            v51 = (struct s_142593560_36 *)a1->f0xbbd8_64;
            v56 = 256;
        } else {
            v56 = a1->f0xbbd0_32;
        }
        a1->f0xbbd8_64 = v51->f0x0_64;
        a1->f0xbbd0_32 = v56 - 1;
        v51->f0x60_64 = 0;
        *(v256_u *)(((char *)((void *)v51)) + 64) = v256(0, 0, 0, 0);
        *(v256_u *)(((char *)((void *)v51)) + 32) = v256(0, 0, 0, 0);
        *(v256_u *)v51 = v256(0, 0, 0, 0);
        sub_140f13c20(((struct s_140668bc0_1 *)(((char *)((void *)v51)) + 104)));
        v51->f0xa8_16 = 0;
        v51->f0xb0_64 = 0;
        *(uint128_u *)(((char *)((void *)v51)) + 144) = 0;
        v51->f0x9e_64 = 0;
        sub_1425944f0(a2, ((struct s_14019c380_0 *)(v51)));
        v25 = *(uint32_u *)&local_338[44];
        a2->f0x8_32 = (a2->f0x8_32 & 0xfff007ff) | (((((uint32_t)(uint64_t)v51 - (uint32_t)(uint64_t)v53) >> 3) * 0xe9bd3800) & 0xff800);
        sub_142591de0(a2, 6);
        v39 = a2->f0x8_32;
    }
L_b53:
    if ((~(uint32_t)v39 & 0xff800) != 0) {
        v57 = *(v256_u *)&v3->f0x8_8;
        v58 = *(v256_u *)&v3->f0x28_64;
        v59 = *(v256_u *)(((char *)((void *)v3)) + 72);
        *(v256_u *)&local_268[80] = *(v256_u *)(((char *)((void *)v3)) + 88);
        *(v256_u *)&local_268[64] = v59;
        *(v256_u *)&local_268[32] = v58;
        *(v256_u *)local_268 = v57;
        *(uint64_u *)&local_268[32] = *(uint64_u *)&local_268[32] + v3->f0x8b_8;
        v60 = (struct s_142593560_37 *)sub_140610600(a1, v39);
        v61 = *(uint8_t *)local_268;
        if (v61 == 0) {
            v62 = 0;
        } else {
            v63 = ((uint64_t)v61 << 3) + ((uint64_t)v61 << 4);
            v62 = 0;
            v64 = 0;
            do {
                v62 = v62 + *(uint64_u *)(local_338 + v64 + 240);
                v64 = v64 + 24;
            } while (v63 != v64);
        }
        v65 = *(uint8_t *)&local_268[1];
        if (v65 == 0) {
            v66 = 0;
        } else {
            v67 = v65 + (uint64_t)v61;
            v66 = 0;
            v68 = (uint64_t)local_338 + (uint64_t)v61 * 24 + 240;
            v69 = v61;
            do {
                v66 = v66 + *(uint64_u *)v68;
                v69 = v69 + 1;
                v68 = v68 + 24;
            } while (v69 < v67);
        }
        sub_141615ed0(v60, local_268, ((struct s_1407f30f0_0 *)(((char *)((void *)v60)) + 168)), v66 + v62);
        if ((uint8_t)sub_141b6f430(v60->f0xa0_32) == 0) {
            return;
        }
        sub_140610570(a1, a2);
        v39 = a2->f0x8_32;
    }
    if (((uint32_t)v39 & 0x600000) != 0x400000) {
        sub_142591de0(a2, 7);
        v40 = a2->f0x8_32;
    } else {
        v70 = a2->f0x4_32;
        v71 = (void *)sub_144efc9f0(((void *)(*(uint64_u *)&g_1498d4b30)), v70);
        v3->f0x28_64 = VCALL(v71, 93)(v71, v70);
        v25 = v25;
        sub_142591de0(a2, 7);
        v40 = a2->f0x8_32;
    }
L_b69:
    if ((v40 >> 21) & 1) {
        if (*(uint8_t *)(((char *)(sub_14154f2d0(((struct s_14005d3e0_38 *)(a2))))) + 160) != 0) {
            return;
        }
        sub_142591de0(a2, 8);
        v41 = a2->f0x8_32;
    } else {
        sub_142591de0(a2, 8);
        v41 = a2->f0x8_32;
    }
L_b72:
    if ((v41 >> 21) & 1) {
        v72 = (struct s_142593560_39 *)sub_14154f2d0(((struct s_14005d3e0_38 *)(a2)));
        v72->f0xa0_8 = 13;
        v73 = ((uint64_t)v72 - a1->f0x18_64) / a1->f0x20_32;
        v74 = a1->f0x50_64 + ((uint64_t)(v73 >> 5) << 2);
        v75 = atomic_and32(v74, rol32(0xfffffffe, (uint8_t)v73 & 0x1f));
        if ((uint32_t)sub_142a8ca50(a2->f0x4_32, v3->f0x20_64, ((char *)((void *)v72)) + 8, v72) == 0) {
            v76 = ((uint64_t)v72 - a1->f0x18_64) / a1->f0x20_32;
            v77 = atomic_add64((uint64_t)&a1->f0xa8_64, 1);
            v72->f0x98_64 = v77;
            v78 = a1->f0x50_64 + ((uint64_t)(v76 >> 5) << 2);
            v79 = atomic_or32(v78, (uint32_t)1 << ((uint8_t)v76 & 0x1f));
            v72->f0xa0_8 = 0;
            return;
        }
        sub_142591de0(a2, 9);
        v42 = a2->f0x8_32;
    } else {
        sub_142591de0(a2, 9);
        v42 = a2->f0x8_32;
    }
L_b75:
    if ((v42 >> 21) & 1) {
        v80 = ((uint64_t)(sub_14154f2d0(((struct s_14005d3e0_38 *)(a2)))));
        v81 = (v80 - a1->f0x18_64) / a1->f0x20_32;
        if (!((*(uint32_u *)(a1->f0x50_64 + ((uint64_t)(v81 >> 5) << 2)) >> (v81 & 0x1f)) & 1)) {
            return;
        }
        v82 = *(v256_u *)&v3->f0x8_8;
        v83 = *(v256_u *)&v3->f0x28_64;
        v84 = ((char *)((void *)v3)) + 72;
        v85 = *(v256_u *)v84;
        v86 = ((char *)((void *)v3)) + 88;
        *(v256_u *)&local_268[80] = *(v256_u *)v86;
        *(v256_u *)&local_268[64] = v85;
        *(v256_u *)&local_268[32] = v83;
        *(v256_u *)local_268 = v82;
        v87 = (void *)(v80 + 8);
        v88 = *(v256_u *)v87;
        v89 = (void *)(v80 + 40);
        v90 = *(v256_u *)v89;
        v91 = (void *)(v80 + 72);
        v92 = *(v256_u *)v91;
        v93 = (void *)(v80 + 88);
        *(v256_u *)v86 = *(v256_u *)v93;
        *(v256_u *)v84 = v92;
        *(v256_u *)&v3->f0x28_64 = v90;
        *(v256_u *)&v3->f0x8_8 = v88;
        v94 = *(v256_u *)local_268;
        v95 = *(v256_u *)&local_268[32];
        v96 = *(v256_u *)&local_268[64];
        *(v256_u *)v93 = *(v256_u *)&local_268[80];
        *(v256_u *)v91 = v96;
        *(v256_u *)v89 = v95;
        *(v256_u *)v87 = v94;
        sub_14154f2b0(((struct s_14005d3e0_38 *)(a2)));
        sub_142591de0(a2, 10);
    } else {
        sub_142591de0(a2, 10);
    }
L_b79:
    *(uint32_u *)&local_338[44] = v25;
    v97 = *(uint32_u *)local_308;
    *(ptr_u *)&local_308[24] = a1;
    *(uint64_u *)local_268 = 128;
    VCALL(v2, 20)(v2, v97, local_268);
    v98 = *(uint32_u *)&local_268[4];
    if (v98 == 0) {
        sub_142591de0(a2, 11);
        v43 = *(uint32_u *)&local_338[44];
        a1 = ((struct s_140610570_0 *)(*(ptr_u *)&local_308[24]));
    } else {
        v99 = 0;
        do {
            v100 = (struct s_142593560_40 *)sub_144d9eda0();
            v101 = *(uint32_u *)(local_338 + (v99 << 2) + 216) & 0xfffffff;
            v102 = v101 == 0xfffffff ? 0xffffffff : v101;
            if (!((*(uint32_u *)(v100->f0x16850_64 + ((uint64_t)(v102 >> 5) << 2)) >> (v102 & 0x1f)) & 1)) {
                return;
            }
            v99 = v99 + 1;
        } while (v98 != v99);
        sub_142591de0(a2, 11);
        v43 = *(uint32_u *)&local_338[44];
        a1 = ((struct s_140610570_0 *)(*(ptr_u *)&local_308[24]));
    }
L_b84:
    v103 = v43;
    if ((uint8_t)sub_1450e6310(v43) == 0) {
        sub_142591de0(a2, 12);
    } else {
        *(uint32_u *)local_268 = 0x80000000;
        if (__builtin_expect(!!((uint8_t)sub_14054bd00(v43, local_268) == 0), 0)) {
            sub_144e3af50(local_268);
            sub_142591de0(a2, 12);
            v43 = v103;
        } else {
            v104 = sub_144e3ee00(*(uint32_u *)local_268);
            sub_144e3af50(local_268);
            if ((uint8_t)v104 == 0) {
                return;
            }
            sub_142591de0(a2, 12);
            v43 = v103;
        }
    }
L_b88:
    v105 = *(v256_u *)&v3->f0x8_8;
    v106 = *(v256_u *)&v3->f0x28_64;
    v107 = *(v256_u *)(((char *)((void *)v3)) + 72);
    v108 = *(v256_u *)(((char *)((void *)v3)) + 88);
    v109 = v43 & 0xfffffff;
    *(v256_u *)&local_268[80] = v108;
    *(v256_u *)&local_268[64] = v107;
    *(v256_u *)&local_268[32] = v106;
    *(v256_u *)local_268 = v105;
    sub_145441bc0(((struct s_140117740_0 *)(local_2d0)), local_268, v109 != 0xfffffff ? v109 : 0xffffffff);
    v44 = *(uint32_u *)local_308;
    VCALL(v2, 3)(v2, v44, local_2d0, trunc128_256(v108));
    sub_142591de0(a2, 13);
    v45 = v43;
L_b89:
    v110 = VCALL(v2, 4)(v2, (uint32_t)v44);
    if (v110 != 0) {
        v111 = (struct s_142593560_41 *)sub_1409db960(a1, v45, 0);
        if (v111 == NULL) {
            return;
        }
        v112 = v3->f0x8_8;
        v113 = v112;
        if (v112 != 2) {
            v114 = v3->f0x28_64 + 4095;
            if (v114 > 0xffff) goto L_b102;
            v3->f0x28_64 = v110;
            v115 = (void *)v110;
            v116 = 32;
            v117 = ((uint32_t)v114 & 0xf000) - v110;
        } else {
            v118 = v3->f0x28_64;
            v115 = (void *)(v110 - v118);
            if (v110 <= v118) {
                v111->f0x28_64 = v3->f0x40_64;
                *(uint128_u *)(((char *)((void *)v111)) + 24) = *(uint128_u *)(((char *)((void *)v3)) + 48);
                v111->f0x8_8 = v111->f0x8_8 + 1;
                v119 = v3->f0x9_8;
                if (v119 != 0) {
                    v115 = ((char *)((void *)v3)) + 72;
                    v120 = (uint64_t)((uint32_t)v119 << 3) * 3;
                    v121 = 0;
                    do {
                        v122 = ((char *)(v115)) + v121;
                        *(uint64_u *)(((char *)(v122)) - 8) = *(uint64_u *)(((char *)(v122)) + 16);
                        *(uint128_u *)(((char *)(v122)) - 24) = *(uint128_u *)v122;
                        v121 = v121 + 24;
                    } while (v120 != v121);
                }
                v123 = v3->f0x8_8 - 1;
                v3->f0x8_8 = v123;
                v113 = v123;
                goto L_b102;
            }
            v124 = v3->f0x40_64 + 4095;
            v3->f0x40_64 = (uint64_t)v115;
            v116 = 56;
            v117 = v118 - v110 + (v124 & 0xfffffffffffff000);
        }
        v125 = ((char *)(v115)) + *(uint64_u *)(((char *)((void *)v3)) + v116);
        v111->f0x20_64 = (uint64_t)v125;
        v111->f0x28_64 = v117;
        v111->f0x8_8 = v111->f0x8_8 + 1;
        v113 = v3->f0x8_8;
    L_b102:
        if (v113 == 1) {
            v126 = v3->f0x28_64;
            if (((v110 >= v126) | (v126 + 4095 > 0x10fff)) == 0) {
                v127 = v111->f0x8_8;
                *(ptr_u *)&local_308[8] = v2;
                *(uint32_u *)&local_338[44] = v45;
                v128 = v3->f0x20_64;
                v129 = ((char *)((void *)v111)) + (uint64_t)v127 * 24;
                *(uint64_u *)(((char *)(v129)) + 32) = v128;
                *(uint64_u *)(((char *)(v129)) + 40) = v126;
                v111->f0xa_16 = (uint16_t)sub_144da2350(((void *)(v110 >> 12)));
                v111->f0x8_8 = v127 + 1;
                if (v110 < 0x10000) {
                    v2 = ((struct s_140003fc0_36 *)(*(ptr_u *)&local_308[8]));
                    v3->f0x28_64 = v110;
                    v45 = *(uint32_u *)&local_338[44];
                } else {
                    v130 = v110 & 0xffff;
                    if (v130 == 0) {
                        v2 = ((struct s_140003fc0_36 *)(*(ptr_u *)&local_308[8]));
                        v3->f0x28_64 = v110;
                    } else {
                        v131 = v3->f0x9_8;
                        v2 = ((struct s_140003fc0_36 *)(*(ptr_u *)&local_308[8]));
                        if (v131 != 0) {
                            v132 = ((char *)((void *)v3)) + (uint64_t)v131 * 24 + 48;
                            v133 = (uint64_t)v131 + 2;
                            do {
                                v133 = v133 - 1;
                                *(uint64_u *)(((char *)(v132)) + 16) = *(uint64_u *)(((char *)(v132)) - 8);
                                v134 = ((char *)(v132)) - 24;
                                *(uint128_u *)v132 = *(uint128_u *)v134;
                                v132 = v134;
                            } while (v133 > 2);
                            v128 = v3->f0x20_64;
                        }
                        v135 = v110 & 0xffffffffffff0000;
                        v3->f0x28_64 = v135;
                        v3->f0x38_64 = v135 + v128;
                        v3->f0x40_64 = v130;
                        v3->f0x8_8 = v3->f0x8_8 + 1;
                    }
                    v45 = *(uint32_u *)&local_338[44];
                }
            }
        }
        v111->f0xa0_8 = 3;
        v136 = v111->f0x89_8 != 0 ? (uint64_t)a1 + 176 : (uint64_t)&a1->f0x18_64;
        v137 = ((uint64_t)v111 - *(uint64_u *)v136) / *(uint32_u *)(v136 + 8);
        v138 = (void *)(v136 + 144);
        v139 = atomic_add64((uint64_t)v138, 1);
        v111->f0x98_64 = v139;
        v140 = *(uint64_u *)(v136 + 56) + ((uint64_t)(v137 >> 5) << 2);
        v141 = atomic_or32(v140, (uint32_t)1 << ((uint8_t)v137 & 0x1f));
        v44 = *(uint32_u *)local_308;
    }
    v142 = v3->f0x8_8;
    *(ptr_u *)local_50 = ((char *)((void *)v3)) + 24;
    *(uint32_u *)&local_50[8] = v142;
    v143 = VCALL(v2, 26)(v2, (uint32_t)v44, local_50);
    if (v143 == 0) {
        sub_142591de0(a2, 14);
        v46 = a2->f0x8_32;
    } else {
        v144 = (struct s_142593560_42 *)sub_1409db960(a1, v45, 0);
        if (v144 == NULL) {
            return;
        }
        a2->f0xa_8 = a2->f0xa_8 | 0x80;
        sub_141f8b4f0(((struct s_14005d3e0_38 *)(a2)), v144);
        v144->f0x28_64 = (v143 + 4095) & 0xfffffffffffff000;
        v144->f0x8_8 = 1;
        v144->f0xa0_8 = 5;
        v145 = v144->f0x89_8 != 0 ? (uint64_t)a1 + 176 : (uint64_t)&a1->f0x18_64;
        v146 = ((uint64_t)v144 - *(uint64_u *)v145) / *(uint32_u *)(v145 + 8);
        v147 = (void *)(v145 + 144);
        v148 = atomic_add64((uint64_t)v147, 1);
        v144->f0x98_64 = v148;
        v149 = *(uint64_u *)(v145 + 56) + ((uint64_t)(v146 >> 5) << 2);
        v150 = atomic_or32(v149, (uint32_t)1 << ((uint8_t)v146 & 0x1f));
        sub_142591de0(a2, 14);
        v46 = a2->f0x8_32;
    }
L_b118:
    if ((v46 >> 23) & 1) {
        v151 = (struct s_142593560_43 *)sub_14154f2d0(((struct s_14005d3e0_38 *)(a2)));
        if (v151->f0xa0_8 != 0) {
            return;
        }
        *(uint64_u *)&local_2e8[16] = v151->f0x28_64;
        v152 = ((char *)((void *)v151)) + 24;
        v153 = *(uint128_u *)v152;
        *(uint32_u *)&local_268[96] = 0;
        *(uint128_t *)local_2e8 = v153;
        v154 = v3->f0x8_8;
        if (v154 != 0) {
            v155 = ((char *)((void *)v3)) + 24;
            v156 = ((uint64_t)v154 << 3) + ((uint64_t)v154 << 4);
            v157 = 0;
            do {
                v158 = *(uint32_u *)&local_268[96];
                *(uint32_u *)&local_268[96] = v158 + 1;
                v159 = ((char *)(v155)) + v157;
                v160 = (uint64_t)local_338 + (int64_t)v158 * 24;
                *(uint64_u *)(v160 + 224) = *(uint64_u *)(((char *)(v159)) + 16);
                v157 = v157 + 24;
                *(uint128_u *)(v160 + 208) = *(uint128_u *)v159;
            } while (v156 != v157);
        }
        *(uint32_u *)&local_2d0[96] = 0;
        v161 = v3->f0x9_8;
        if (v161 == 0) {
            v162 = 0;
        } else {
            v163 = (uint64_t)((uint32_t)v161 << 3) * 3;
            v164 = (uint64_t)v3 + (uint64_t)v154 * 24 + 24;
            v165 = 0;
            do {
                v166 = *(uint32_u *)&local_2d0[96];
                *(uint32_u *)&local_2d0[96] = v166 + 1;
                v167 = (void *)(v164 + v165);
                v168 = (uint64_t)local_338 + (int64_t)v166 * 24;
                *(uint64_u *)(v168 + 120) = *(uint64_u *)(((char *)(v167)) + 16);
                v165 = v165 + 24;
                *(uint128_u *)(v168 + 104) = *(uint128_u *)v167;
            } while (v163 != v165);
            v162 = *(uint32_u *)&local_2d0[96];
        }
        v169 = *(uint32_u *)local_308;
        v170 = *(uint32_u *)&local_268[96];
        *(ptr_u *)local_60 = local_268;
        *(uint32_u *)&local_60[8] = v170;
        VCALL(v2, 27)(v2, v169, local_60, local_2e8);
        v151->f0x8_64 = 0;
        v3->f0x8_64 = 0;
        v3->f0x8_8 = 1;
        v171 = ((char *)((void *)v3)) + 24;
        *(uint128_u *)v171 = *(uint128_t *)local_2e8;
        v3->f0x28_64 = *(uint64_u *)&local_2e8[16];
        if (v162 == 0) {
            v172 = __clobbered_rdx;
        } else {
            v172 = v3->f0x9_8;
            v173 = v162;
            v174 = (v173 << 3) + (v173 << 4);
            v175 = 0;
            v176 = 1;
            do {
                v177 = (uint64_t)local_338 + v175;
                v178 = v176;
                v179 = ((char *)(v171)) + v178 * 24;
                *(uint64_u *)(((char *)(v179)) + 16) = *(uint64_u *)(v177 + 120);
                v175 = v175 + 24;
                *(uint128_u *)v179 = *(uint128_u *)(v177 + 104);
                v176 = v176 + 1;
            } while (v174 != v175);
            v3->f0x9_8 = (uint8_t)(v172 + v178 + 1) - 1;
        }
        v180 = *(uint32_u *)&local_268[96];
        if (v180 != 0) {
            v181 = ((int64_t)v180 << 3) + ((int64_t)v180 << 4);
            v182 = 0;
            v183 = v151->f0x8_8;
            do {
                v184 = (uint64_t)local_338 + v182;
                v185 = v183 + 1;
                v186 = ((char *)(v152)) + (uint64_t)v183 * 24;
                *(uint64_u *)(((char *)(v186)) + 16) = *(uint64_u *)(v184 + 224);
                v182 = v182 + 24;
                *(uint128_u *)v186 = *(uint128_u *)(v184 + 208);
                v183 = v185;
            } while (v181 != v182);
            v151->f0x8_8 = v185;
        }
        sub_14154f2b0(((struct s_14005d3e0_38 *)(a2)));
        sub_142591de0(a2, 15);
    } else {
        sub_142591de0(a2, 15);
    }
L_b138:
    v187 = ((uint64_t)v3 - a1->f0x18_64) / a1->f0x20_32;
    v188 = a1->f0x50_64 + ((uint64_t)(v187 >> 5) << 2);
    v189 = atomic_and32(v188, rol32(0xfffffffe, (uint8_t)v187 & 0x1f));
    v190 = ((uint64_t)(((void * (*)(FD_ANYARGS))sub_144d9eda0)(__noarg, __noarg)));
    v191 = v3->f0x0_32 & 0xfffffff;
    v3->f0xa0_8 = 8;
    v192 = v190 + (uint64_t)(v191 != 0xfffffff ? v191 - (uint32_t)(((uint64_t)v191 * 0x104949cd) >> 37) * 503 : 189) * 160 + 184;
    v193 = ((struct s_142593560_33 *)(*(ptr_u *)v192));
    for (;;) {
        v3->f0x80_64 = (uint64_t)v193;
        v194 = (struct s_142593560_33 *)atomic_cas64(v192, (uint64_t)v193, (uint64_t)v3);
        v195 = v193 == v194;
        if (v193 != v194) {
            v193 = v195 ? v193 : v194;
        } else {
            break;
        }
    }
    *(uint8_t *)a4 = 1;
    return;
}

void sub_1425944f0(struct s_1425944f0_0 *a1, struct s_1428cfe60_0 *a2)
{
    uint64_t v1, v3, v4, v5, v8, v9, v11, v12, v13;
    uint8_t v2, v7;
    uint32_t v6;
    void *v10;

    v1 = ((uint64_t)(sub_14507b460(((struct s_14005d3e0_41 *)(a1)))));
    v2 = *(uint8_t *)(v1 + 8);
    if (v2 == 0) {
        v3 = 0;
    } else {
        v4 = ((uint64_t)v2 << 3) + ((uint64_t)v2 << 4);
        v3 = 0;
        v5 = 0;
        do {
            v3 = v3 + *(uint64_u *)(v1 + v5 + 40);
            v5 = v5 + 24;
        } while (v4 != v5);
    }
    v6 = a1->f0x0_32;
    v7 = *(uint8_t *)(v1 + 9);
    if (v7 == 0) {
        v8 = 0;
    } else {
        v9 = v7 + (uint64_t)v2;
        v8 = 0;
        v10 = (void *)(v1 + (uint64_t)v2 * 24 + 40);
        v11 = v2;
        do {
            v8 = v8 + *(uint64_u *)v10;
            v11 = v11 + 1;
            v10 = ((char *)(v10)) + 24;
        } while (v11 < v9);
    }
    v12 = *(uint8_t *)(((char *)(sub_14507b460(((struct s_14005d3e0_41 *)(a1))))) + 139);
    if ((uint8_t)sub_144efc8e0(v6) == 0) {
        v13 = 0;
    } else {
        sub_144efc970(v6);
        v13 = 16;
    }
    sub_1428cfe60(a2, a1->f0x4_32, v8 + v3 + v12, v13); return;
}

int32_t sub_1425945b0(struct s_1425945b0_0 *a1)
{
    void *v1, *v4;
    uint64_t v2, v5, v7;
    uint32_t v3, v6, v8;

    a1->f0xa0_8 = 0;
    v1 = *(ptr_u *)&g_147bc5d90;
    if (v1 == NULL) {
        __trap("bp");
    }
    v2 = a1->f0x89_8 == 0 ? (uint64_t)v1 + 24 : (uint64_t)v1 + 176;
    v3 = ((uint64_t)a1 - *(uint64_u *)v2) / *(uint32_u *)(v2 + 8);
    v4 = (void *)(v2 + 144);
    v5 = atomic_add64((uint64_t)v4, 1);
    a1->f0x98_64 = v5;
    v6 = v3 >> 5;
    v7 = *(uint64_u *)(v2 + 56) + ((uint64_t)v6 << 2);
    v8 = atomic_or32(v7, (uint32_t)1 << ((uint8_t)v3 & 0x1f));
    return v6;
}

uint64_t sub_142594614(void)
{
    uint64_t rcx;
    uint64_t rdx;

    return sub_1425945c3(((void *)(rcx)), rdx, *(uint64_u *)&g_147bc5d90);
}

int8_t sub_142594620(struct s_142594620_0 *a1)
{
    return atomic_xchg8((uint64_t)&a1->f0x8a_8, 1);
}

void sub_142594630(struct s_142594630_0 *a1, uint32_t a2)
{
    void *v1, *v3;
    uint32_t v2;

    if (a2 < 12) {
        v1 = ((char *)((void *)a1)) + 16;
    } else {
        v1 = (void *)sub_144d9c140(2, (uint64_t)a2 << 1);
    }
    v2 = a1->f0x4_32;
    if (v2 != 0) {
        memcpy(v1, ((void *)(a1->f0x8_64)), (uint64_t)v2 << 1);
    }
    v3 = (void *)a1->f0x8_64;
    if (((v3 == NULL) | ((uint64_t)a1 + 16 == (uint64_t)v3)) == 0) {
        sub_144d9c130(((uint64_t)(v3)));
    }
    a1->f0x8_64 = (uint64_t)v1;
    a1->f0x0_32 = a2;
    return;
}

void sub_1425946a0(void *a1, int64_t a2, uint64_t a3, void *a4)
{
    int64_t v1, v2, v3, v4, v12;
    void *v5, *v14;
    struct s_1425946a0_32 *v6;
    struct s_1425946a0_33 *v7;
    uint32_t v8, v9, v16, v17;
    bool v10;
    float v11, v18;
    struct s_1425946a0_36 *v13;
    struct s_1425946a0_37 *v15;

    v1 = a3 - 1;
    v2 = v1 >> 1;
    if (v2 <= a2) {
        v3 = a2;
    } else {
        v4 = a2;
        do {
            v5 = ((char *)(a1)) + (v4 << 4);
            v6 = ((struct s_1400560b0_39 *)(*(ptr_u *)(((char *)(v5)) + 8)));
            v7 = ((struct s_1400560b0_39 *)(*(ptr_u *)(((char *)(v5)) + 16)));
            v8 = (uint32_t)v7->f0xb_8 & 0x1f;
            v9 = (uint32_t)v6->f0xb_8 & 0x1f;
            if (v8 != v9) {
                v10 = v8 <= v9;
            } else {
                v11 = *(float_u *)(((char *)(sub_14507b460(((struct s_14005d3e0_41 *)(v7))))) + 144);
                v10 = !(*(float_u *)(((char *)(sub_14507b460(((struct s_14005d3e0_41 *)(v6))))) + 144) > v11);
            }
            if (v10) {
                v3 = (v4 << 1) + 2;
            } else {
                v3 = (v4 << 1) + 1;
            }
            *(uint64_u *)(((char *)(a1)) + (v4 << 3)) = *(uint64_u *)(((char *)(a1)) + (v3 << 3));
            v4 = v3;
        } while (v4 < v2);
    }
    if (((uint8_t)a3 & 1) == 0 && v3 == v2) {
        *(uint64_u *)(((char *)(a1)) + (v2 << 3)) = *(uint64_u *)(((char *)(a1)) + (a3 << 3) - 8);
        v3 = v1;
    }
    if (__builtin_expect(!!(v3 <= a2), 0)) {
        v12 = v3;
        *(uint64_u *)(((char *)(a1)) + (v12 << 3)) = *(uint64_u *)a4;
        return;
    }
    do {
        v13 = ((struct s_1400560b0_39 *)(*(ptr_u *)a4));
        v12 = (v3 - 1) >> 1;
        v14 = ((char *)(a1)) + (v12 << 3);
        v15 = ((struct s_1400560b0_39 *)(*(ptr_u *)v14));
        v16 = (uint32_t)v13->f0xb_8 & 0x1f;
        v17 = (uint32_t)v15->f0xb_8 & 0x1f;
        if (v17 != v16) {
            if (v17 <= v16) {
                v12 = v3;
                *(uint64_u *)(((char *)(a1)) + (v12 << 3)) = *(uint64_u *)a4;
                return;
            }
        } else {
            v18 = *(float_u *)(((char *)(sub_14507b460(((struct s_14005d3e0_41 *)(v15))))) + 144);
            if (!(*(float_u *)(((char *)(sub_14507b460(((struct s_14005d3e0_41 *)(v13))))) + 144) > v18)) {
                v12 = v3;
                *(uint64_u *)(((char *)(a1)) + (v12 << 3)) = *(uint64_u *)a4;
                return;
            }
            v15 = ((struct s_1400560b0_39 *)(*(ptr_u *)v14));
        }
        *(ptr_u *)(((char *)(a1)) + (v3 << 3)) = v15;
        v3 = v12;
    } while (v3 > a2);
    *(uint64_u *)(((char *)(a1)) + (v12 << 3)) = *(uint64_u *)a4;
    return;
}

void sub_1425947e0(void *a1, void *a2, void *a3)
{
    struct s_1425947e0_32 *v1, *v2, *v7, *v11;
    uint32_t v3, v4, v8, v9, v12, v13;
    float v5, v10, v14;
    struct s_1425947e0_34 *v6;

    v1 = ((struct s_1400560b0_39 *)(*(ptr_u *)a2));
    v2 = ((struct s_1400560b0_39 *)(*(ptr_u *)a1));
    v3 = (uint32_t)v1->f0xb_8 & 0x1f;
    v4 = (uint32_t)v2->f0xb_8 & 0x1f;
    if (v3 != v4) {
        if (v3 <= v4) goto L_b5;
    } else {
        v5 = *(float_u *)(((char *)(sub_14507b460(((struct s_14005d3e0_41 *)(v1))))) + 144);
        v6 = (struct s_1425947e0_34 *)sub_14507b460(((struct s_14005d3e0_41 *)(v2)));
        v1 = ((struct s_1400560b0_39 *)(*(ptr_u *)a2));
        if (!(v6->f0x90_f32 > v5)) goto L_b5;
        v2 = ((struct s_1400560b0_39 *)(*(ptr_u *)a1));
    }
    *(ptr_u *)a2 = v2;
    *(ptr_u *)a1 = v1;
    v1 = ((struct s_1400560b0_39 *)(*(ptr_u *)a2));
L_b5:
    v7 = ((struct s_1400560b0_39 *)(*(ptr_u *)a3));
    v8 = (uint32_t)v1->f0xb_8 & 0x1f;
    v9 = (uint32_t)v7->f0xb_8 & 0x1f;
    if (v9 != v8) {
        if (v9 <= v8) {
            return;
        }
    } else {
        v10 = *(float_u *)(((char *)(sub_14507b460(((struct s_14005d3e0_41 *)(v7))))) + 144);
        if (!(*(float_u *)(((char *)(sub_14507b460(((struct s_14005d3e0_41 *)(v1))))) + 144) > v10)) {
            return;
        }
        v1 = ((struct s_1400560b0_39 *)(*(ptr_u *)a2));
        v7 = ((struct s_1400560b0_39 *)(*(ptr_u *)a3));
    }
    *(ptr_u *)a3 = v1;
    *(ptr_u *)a2 = v7;
    v11 = ((struct s_1400560b0_39 *)(*(ptr_u *)a1));
    v12 = (uint32_t)v7->f0xb_8 & 0x1f;
    v13 = (uint32_t)v11->f0xb_8 & 0x1f;
    if (v12 != v13) {
        if (v12 <= v13) {
            return;
        }
    } else {
        v14 = *(float_u *)(((char *)(sub_14507b460(((struct s_14005d3e0_41 *)(v7))))) + 144);
        if (!(*(float_u *)(((char *)(sub_14507b460(((struct s_14005d3e0_41 *)(v11))))) + 144) > v14)) {
            return;
        }
        v11 = ((struct s_1400560b0_39 *)(*(ptr_u *)a1));
        v7 = ((struct s_1400560b0_39 *)(*(ptr_u *)a2));
    }
    *(ptr_u *)a2 = v11;
    *(ptr_u *)a1 = v7;
    return;
}

void sub_1425948f0(void)
{
    struct s_1425948f0_32 *v1;
    struct s_1425948f0_34 *v2;
    uint32_t v3, v4, v6, v8, v9, v12, v16, v17, v19, v20, v22, v24, v25, v28, v32, v33, v48;
    void *v5, *v13, *v21, *v29, *v47, *v51, *v52, *v53, *v54, *v55, *v56, *v57, *v58, *v59, *v60, *v61,
        *v62, *v63, *v64, *v65, *v66, *v71;
    uint64_t v7, v10, v15, v23, v26, v31, v35, v36, v37, v38, v39, v40, v41, v42, v43, v44, v45, v46,
        v49, v50, v67, v68, v69, v70, v72, v73, v74, v75, v76, v77;
    int16_t v11, v27;
    uint8_t v14, v30;
    bool v18, v34;

    v1 = ((struct s_1425948f0_32 *)(*(ptr_u *)&g_147bc5d90));
    if (__builtin_expect(!!(v1->f0x8_64 != -1), 0)) {
        v1->f0x10_8 = 1;
        SetEvent(((void *)(v1->f0x0_64)));
        sub_145b32780(((void *)(*(uint64_u *)(*(uint64_u *)&g_147bc5d90 + 8))));
        v2 = ((struct s_140045f20_0 *)(*(ptr_u *)&g_147bc5d90));
        v2->f0x8_64 = 0xffffffffffffffff;
        CloseHandle(((void *)(v2->f0x0_64)));
        v1 = ((struct s_1425948f0_32 *)(*(ptr_u *)&g_147bc5d90));
        v3 = v1->f0xbc_32;
        if (v3 != 0) {
            v4 = v3;
            for (;;) {
                v6 = v4 - 1;
                v5 = (void *)v1->f0xd8_64;
                v7 = v1->f0xb0_64;
                if (((v7 == 0) | !(((uint32_t)*(uint8_t *)(((char *)(v5)) + ((v6 >> 3) & 0x1fff)) >> (v6 & 7)) & 1)) != 0) goto continue_b92;
                v8 = v1->f0xb8_32;
                v9 = (uint16_t)v6 * v8;
                v10 = v7 + v9;
                v11 = v9 / v8;
                v12 = v11;
                v13 = ((char *)(v5)) + (v12 >> 3);
                v14 = atomic_and8((uint64_t)v13, (uint8_t)~(uint8_t)((uint32_t)1 << ((uint8_t)v11 & 7)));
                v15 = v1->f0xd0_32;
                v16 = atomic_add32((uint64_t)&v1->f0xc0_32, 0xffffffff);
                for (;;) {
                    *(uint16_u *)(v1->f0xb0_64 + v1->f0xb8_32 * v12) = v15;
                    v17 = atomic_cas32((uint64_t)&v1->f0xd0_32, (uint32_t)v15, (uint32_t)(((uint32_t)v15 & 0xffff0000) + (uint64_t)v11 + 0x10000));
                    v18 = (uint32_t)v15 == v17;
                    if ((uint32_t)v15 != v17) {
                        v15 = v18 ? v15 : (uint64_t)v17;
                    } else {
                        break;
                    }
                }
                if (v1->f0xc8_64 != 0) {
                    sub_140189080(((struct class_146628a10 *)(((char *)((void *)v1)) + 176)), ((void *)(v10)));
                }
            continue_b92:
                if (v4 != 1) {
                    v4 = v6;
                } else {
                    break;
                }
            }
            v1 = ((struct s_1425948f0_32 *)(*(ptr_u *)&g_147bc5d90));
        }
        v19 = v1->f0x24_32;
        if (v19 != 0) {
            v20 = v19;
            for (;;) {
                v22 = v20 - 1;
                v21 = (void *)v1->f0x40_64;
                v23 = v1->f0x18_64;
                if (((v23 == 0) | !(((uint32_t)*(uint8_t *)(((char *)(v21)) + ((v22 >> 3) & 0x1fff)) >> (v22 & 7)) & 1)) != 0) goto continue_b101;
                v24 = v1->f0x20_32;
                v25 = (uint16_t)v22 * v24;
                v26 = v23 + v25;
                v27 = v25 / v24;
                v28 = v27;
                v29 = ((char *)(v21)) + (v28 >> 3);
                v30 = atomic_and8((uint64_t)v29, (uint8_t)~(uint8_t)((uint32_t)1 << ((uint8_t)v27 & 7)));
                v31 = v1->f0x38_32;
                v32 = atomic_add32((uint64_t)&v1->f0x28_32, 0xffffffff);
                for (;;) {
                    *(uint16_u *)(v1->f0x18_64 + v1->f0x20_32 * v28) = v31;
                    v33 = atomic_cas32((uint64_t)&v1->f0x38_32, (uint32_t)v31, (uint32_t)(((uint32_t)v31 & 0xffff0000) + (uint64_t)v27 + 0x10000));
                    v34 = (uint32_t)v31 == v33;
                    if ((uint32_t)v31 != v33) {
                        v31 = v34 ? v31 : (uint64_t)v33;
                    } else {
                        break;
                    }
                }
                if (v1->f0x30_64 != 0) {
                    sub_140189080(((struct class_146628a10 *)(((char *)((void *)v1)) + 24)), ((void *)(v26)));
                }
            continue_b101:
                if (v20 != 1) {
                    v20 = v22;
                } else {
                    break;
                }
            }
            v1 = ((struct s_1425948f0_32 *)(*(ptr_u *)&g_147bc5d90));
            if (v1 == NULL) {
                *(uint64_u *)&g_147bc5d90 = 0;
                return;
            }
        }
    }
    v1->f0xbe70_64 = 2048;
    ((struct class_1461fdf30 *)((struct class_1461fdf30 *)((uint64_t)v1 + 0xbbf8)))->dtor();
    v1->f0x20c_32 = 0;
    v35 = v1->f0x210_64;
    if (v35 != 0) {
        sub_144d9c130(v35);
    }
    v1->f0x208_32 = 0;
    v1->f0x210_64 = 0;
    v1->f0x1fc_32 = 0;
    v36 = v1->f0x200_64;
    if (v36 != 0) {
        sub_144d9c130(v36);
    }
    v1->f0x1f8_32 = 0;
    v1->f0x200_64 = 0;
    v1->f0x1ec_32 = 0;
    v37 = v1->f0x1f0_64;
    if (v37 != 0) {
        sub_144d9c130(v37);
    }
    v1->f0x1e8_32 = 0;
    v1->f0x1f0_64 = 0;
    v1->f0x1dc_32 = 0;
    v38 = v1->f0x1e0_64;
    if (v38 != 0) {
        sub_144d9c130(v38);
    }
    v1->f0x1d8_32 = 0;
    v1->f0x1e0_64 = 0;
    v1->f0x1cc_32 = 0;
    v39 = v1->f0x1d0_64;
    if (v39 != 0) {
        sub_144d9c130(v39);
    }
    v1->f0x1c8_32 = 0;
    v1->f0x1d0_64 = 0;
    v1->f0x1bc_32 = 0;
    v40 = v1->f0x1c0_64;
    if (v40 != 0) {
        sub_144d9c130(v40);
    }
    v1->f0x1b8_32 = 0;
    v1->f0x1c0_64 = 0;
    v1->f0x1ac_32 = 0;
    v41 = v1->f0x1b0_64;
    if (v41 != 0) {
        sub_144d9c130(v41);
    }
    v1->f0x1a8_32 = 0;
    v1->f0x1b0_64 = 0;
    v1->f0x19c_32 = 0;
    v42 = v1->f0x1a0_64;
    if (v42 != 0) {
        sub_144d9c130(v42);
    }
    v1->f0x198_32 = 0;
    v1->f0x1a0_64 = 0;
    v1->f0x18c_32 = 0;
    v43 = v1->f0x190_64;
    if (v43 != 0) {
        sub_144d9c130(v43);
    }
    v1->f0x188_32 = 0;
    v1->f0x190_64 = 0;
    v1->f0x17c_32 = 0;
    v44 = v1->f0x180_64;
    if (v44 != 0) {
        sub_144d9c130(v44);
    }
    v1->f0x178_32 = 0;
    v1->f0x180_64 = 0;
    v1->f0x16c_32 = 0;
    v45 = v1->f0x170_64;
    if (v45 != 0) {
        sub_144d9c130(v45);
    }
    v1->f0x168_32 = 0;
    v1->f0x170_64 = 0;
    v1->f0x15c_32 = 0;
    v46 = v1->f0x160_64;
    if (v46 != 0) {
        sub_144d9c130(v46);
    }
    v1->f0x158_32 = 0;
    v1->f0x160_64 = 0;
    v47 = (void *)v1->f0x150_64;
    v48 = v1->f0x148_32;
    if (v48 != 0) {
        v49 = (uint64_t)v48 * 336;
        v50 = 0;
        do {
            v51 = ((char *)(v47)) + v50;
            if (!sub_overflow_s8(0, *(uint8_t *)v51)) {
                *(uint8_t *)v51 = 128;
            }
            v52 = ((char *)(v51)) + 1;
            if (!sub_overflow_s8(0, *(uint8_t *)v52)) {
                *(uint8_t *)v52 = 128;
            }
            v53 = ((char *)(v51)) + 2;
            if (!sub_overflow_s8(0, *(uint8_t *)v53)) {
                *(uint8_t *)v53 = 128;
            }
            v54 = ((char *)(v51)) + 3;
            if (!sub_overflow_s8(0, *(uint8_t *)v54)) {
                *(uint8_t *)v54 = 128;
            }
            v55 = ((char *)(v51)) + 4;
            if (!sub_overflow_s8(0, *(uint8_t *)v55)) {
                *(uint8_t *)v55 = 128;
            }
            v56 = ((char *)(v51)) + 5;
            if (!sub_overflow_s8(0, *(uint8_t *)v56)) {
                *(uint8_t *)v56 = 128;
            }
            v57 = ((char *)(v51)) + 6;
            if (!sub_overflow_s8(0, *(uint8_t *)v57)) {
                *(uint8_t *)v57 = 128;
            }
            v58 = ((char *)(v51)) + 7;
            if (!sub_overflow_s8(0, *(uint8_t *)v58)) {
                *(uint8_t *)v58 = 128;
            }
            v59 = ((char *)(v51)) + 8;
            if (!sub_overflow_s8(0, *(uint8_t *)v59)) {
                *(uint8_t *)v59 = 128;
            }
            v60 = ((char *)(v51)) + 9;
            if (!sub_overflow_s8(0, *(uint8_t *)v60)) {
                *(uint8_t *)v60 = 128;
            }
            v61 = ((char *)(v51)) + 10;
            if (!sub_overflow_s8(0, *(uint8_t *)v61)) {
                *(uint8_t *)v61 = 128;
            }
            v62 = ((char *)(v51)) + 11;
            if (!sub_overflow_s8(0, *(uint8_t *)v62)) {
                *(uint8_t *)v62 = 128;
            }
            v63 = ((char *)(v51)) + 12;
            if (!sub_overflow_s8(0, *(uint8_t *)v63)) {
                *(uint8_t *)v63 = 128;
            }
            v64 = ((char *)(v51)) + 13;
            if (!sub_overflow_s8(0, *(uint8_t *)v64)) {
                *(uint8_t *)v64 = 128;
            }
            v65 = ((char *)(v51)) + 14;
            if (!sub_overflow_s8(0, *(uint8_t *)v65)) {
                *(uint8_t *)v65 = 128;
            }
            v66 = ((char *)(v51)) + 15;
            if (!sub_overflow_s8(0, *(uint8_t *)v66)) {
                *(uint8_t *)v66 = 128;
            }
            v50 = v50 + 336;
        } while (v49 != v50);
        v47 = (void *)v1->f0x150_64;
    }
    v1->f0x14c_32 = 0;
    if (v47 != NULL) {
        sub_144d9c130(((uint64_t)(v47)));
    }
    v1->f0x148_32 = 0;
    v1->f0x150_64 = 0;
    v1->f0x12c_32 = 0;
    v67 = v1->f0x130_64;
    if (v67 != 0) {
        sub_144d9c130(v67);
    }
    v1->f0x128_32 = 0;
    v1->f0x130_64 = 0;
    v1->f0x11c_32 = 0;
    v68 = v1->f0x120_64;
    if (v68 != 0) {
        sub_144d9c130(v68);
    }
    v1->f0x118_32 = 0;
    v1->f0x120_64 = 0;
    v1->f0x10c_32 = 0;
    v69 = v1->f0x110_64;
    if (v69 != 0) {
        sub_144d9c130(v69);
    }
    v1->f0x108_32 = 0;
    v1->f0x110_64 = 0;
    v1->f0xfc_32 = 0;
    v70 = v1->f0x100_64;
    if (v70 != 0) {
        sub_144d9c130(v70);
    }
    v1->f0xf8_32 = 0;
    v1->f0x100_64 = 0;
    v71 = ((char *)((void *)v1)) + 176;
    v72 = v1->f0xe8_64;
    if (v72 != 0) {
        sub_144d9c130(v72);
    }
    *(uint128_u *)&v1->f0xe8_64 = 0;
    sub_1421b9400(((struct class_146628a10 *)(v71)));
    v1->f0x94_32 = 0;
    v73 = v1->f0x98_64;
    if (v73 != 0) {
        sub_144d9c130(v73);
    }
    v1->f0x90_32 = 0;
    v1->f0x98_64 = 0;
    v1->f0x84_32 = 0;
    v74 = v1->f0x88_64;
    if (v74 != 0) {
        sub_144d9c130(v74);
    }
    v1->f0x80_32 = 0;
    v1->f0x88_64 = 0;
    v1->f0x74_32 = 0;
    v75 = v1->f0x78_64;
    if (v75 != 0) {
        sub_144d9c130(v75);
    }
    v1->f0x70_32 = 0;
    v1->f0x78_64 = 0;
    v1->f0x64_32 = 0;
    v76 = v1->f0x68_64;
    if (v76 != 0) {
        sub_144d9c130(v76);
    }
    v1->f0x60_32 = 0;
    v1->f0x68_64 = 0;
    v77 = v1->f0x50_64;
    if (v77 != 0) {
        sub_144d9c130(v77);
    }
    *(uint128_u *)&v1->f0x50_64 = 0;
    sub_1421b9400(((struct class_146628a10 *)(((char *)((void *)v1)) + 24)));
    ((void (*)(FD_ANYARGS))sub_144d9c130)(v1, 120);
    *(uint64_u *)&g_147bc5d90 = 0;
    return;
}

uint64_t sub_142594fe0(uint64_t a1, uint64_t a2)
{
    return sub_144d9c140(a2, a1);
}

struct s_142594ff0_0 *sub_142594ff0(struct s_142594ff0_0 *a1)
{
    uint64_t v1, v3;
    void *v2, *v4;

    a1->f0x0_32 = 0;
    a1->f0x4_8 = 0;
    *(uint128_u *)(((char *)((void *)a1)) + 8) = 0;
    a1->f0x18_32 = 0;
    v1 = 184;
    do {
        v2 = ((char *)((void *)a1)) + v1;
        *(uint64_u *)(((char *)(v2)) - 112) = 0;
        *(uint32_u *)(((char *)(v2)) - 104) = 0;
        *(v256_u *)(((char *)(v2)) - 152) = v256(0, 0, 0, 0);
        *(uint8_t *)(((char *)(v2)) - 120) = 1;
        *(v256_u *)(((char *)(v2)) - 96) = v256(0, 0, 0, 0);
        *(v256_u *)(((char *)(v2)) - 64) = v256(0, 0, 0, 0);
        *(v256_u *)(((char *)(v2)) - 32) = v256(0, 0, 0, 0);
        *(uint64_u *)v2 = 0;
        v1 = v1 + 160;
    } while (v1 != 0x13b18);
    a1->f0x13a80_32 = 0;
    a1->f0x13aa8_64 = 0;
    *(v256_u *)(((char *)((void *)a1)) + 0x13a88) = v256(0, 0, 0, 0);
    v3 = 0x13ab0;
    do {
        v4 = ((char *)((void *)a1)) + v3;
        *(uint128_u *)v4 = 0;
        *(uint64_u *)(((char *)(v4)) + 16) = 0;
        *(v256_u *)(((char *)(v4)) + 24) = v256(0, 0, 0, 0);
        *(v256_u *)(((char *)(v4)) + 56) = v256(0, 0, 0, 0);
        *(v256_u *)(((char *)(v4)) + 88) = v256(0, 0, 0, 0);
        *(v256_u *)(((char *)(v4)) + 120) = v256(0, 0, 0, 0);
        *(v256_u *)(((char *)(v4)) + 152) = v256(0, 0, 0, 0);
        *(uint64_u *)(((char *)(v4)) + 184) = 0;
        v3 = v3 + 192;
    } while (v3 != 0x15f70);
    a1->f0x166d0_32 = 0;
    memset(((char *)((void *)a1)) + 0x15f70, 0, 1884);
    a1->f0x166d8_64 = 127;
    a1->f0x166e0_64 = 127;
    a1->f0x166e8_32 = 0;
    *(uint128_u *)(((char *)((void *)a1)) + 0x166f0) = 0;
    a1->f0x16700_32 = 0xffffffff;
    *(uint128_u *)(((char *)((void *)a1)) + 0x16708) = 0;
    a1->f0x16718_64 = 0;
    a1->f0x16720_64 = 0;
    a1->f0x16728_64 = 0;
    a1->f0x16730_64 = 0;
    a1->f0x16738_64 = 0;
    a1->f0x16740_64 = 0;
    a1->f0x16748_64 = 0;
    a1->f0x16750_64 = 0;
    a1->f0x16758_64 = 0;
    a1->f0x16760_64 = 0;
    a1->f0x16768_64 = 0;
    a1->f0x16770_64 = 0;
    a1->f0x16778_64 = 0;
    a1->f0x16780_64 = 0;
    a1->f0x16788_64 = 0;
    a1->f0x16790_64 = 0;
    a1->f0x16798_64 = 0;
    a1->f0x167a0_64 = 0;
    a1->f0x167a8_64 = 0;
    a1->f0x167b0_64 = 0;
    a1->f0x167b8_64 = 0;
    a1->f0x167c0_64 = 0;
    a1->f0x167c8_64 = 0;
    a1->f0x167d0_64 = 0;
    a1->f0x167d8_64 = 0;
    a1->f0x167e0_64 = 0;
    a1->f0x167e8_64 = 0;
    a1->f0x167f0_64 = 0;
    a1->f0x167f8_64 = 0;
    a1->f0x16800_64 = 0;
    a1->f0x16808_64 = 0;
    a1->f0x16810_64 = 0;
    a1->f0x16818_64 = 0;
    a1->f0x16820_64 = 0;
    a1->f0x16828_64 = 0;
    a1->f0x16830_64 = 0;
    *(uint128_u *)(((char *)((void *)a1)) + 0x16838) = 0;
    a1->f0x16848_64 = 0;
    *(uint128_u *)(((char *)((void *)a1)) + 0x16850) = 0;
    a1->f0x16868_64 = 127;
    a1->f0x16860_64 = 0xffffffff00000000;
    a1->f0x16870_32 = 0;
    a1->f0x1687c_32 = 1000;
    *(uint128_u *)(((char *)((void *)a1)) + 0x168e4) = 0;
    *(uint128_u *)(((char *)((void *)a1)) + 0x168d8) = 0;
    a1->f0x168ec_32 = 4;
    a1->f0x16914_8 = 0;
    a1->f0x16918_32 = 0;
    *(uint128_u *)(((char *)((void *)a1)) + 0x16928) = 0;
    a1->f0x16920_32 = 0;
    a1->f0x16926_16 = 0;
    a1->f0x16924_16 = 0xffff;
    a1->f0x16938_32 = 0xffffffff;
    a1->f0x16940_64 = 0;
    a1->f0x16948_16 = 0;
    *(v256_u *)(((char *)((void *)a1)) + 0x16950) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)a1)) + 0x16960) = v256(0, 0, 0, 0);
    a1->f0x16980_32 = 0xfffffff;
    a1->f0x16984_8 = 0;
    a1->f0x16988_16 = 256;
    a1->f0x16990_64 = 0;
    *(v256_u *)(((char *)((void *)a1)) + 0x168b8) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)a1)) + 0x168a0) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)a1)) + 0x16880) = v256(0, 0, 0, 0);
    return a1;
}

void sub_142595310(struct s_142595310_0 *a1)
{
    void *v1;
    uint32_t v2, v3, v4;

    v1 = (void *)a1->f0x8_64;
    v2 = a1->f0x4_32;
    if (v2 != 0) {
        v3 = v2;
        do {
            if ((~*(uint32_u *)v1 & 0xfffffff) != 0) {
                *(uint32_u *)v1 = 0xfffffff;
                v4 = a1->f0x4_32 - 1;
                a1->f0x4_32 = v4;
                v3 = v4;
            }
            v1 = ((char *)(v1)) + 16;
        } while (v3 != 0);
        v1 = (void *)a1->f0x8_64;
    }
    if (v1 != NULL) {
        sub_144d9c130(((uint64_t)(v1)));
    }
    a1->f0x0_32 = 0;
    a1->f0x8_64 = 0;
    return;
}

struct s_142595370_0 *sub_142595370(struct s_142595370_0 *a1, struct s_142595370_1 *a2)
{
    uint32_t v1, v2, v9, v10, v30, v33, v34, v36, v37;
    uint64_t v3, v4, v5, v6, v7, v8, v11, v13, v17, v21, v22, v24, v26, v27, v32, v35, v40;
    uint128_t v12, v15;
    v256_t v14, v16, v19, v20, v23, v25, v28, v29;
    void *v18, *v39;
    struct s_142595370_32 *v31;
    struct s_142595370_33 *v38;

    *(uint128_u *)a1 = 0;
    v1 = a2->f0x4_32;
    v2 = a2->f0x0_32;
    if (((v2 == 0) & (v1 != 0)) != 1) {
        a1->f0x0_32 = v2;
        a1->f0x4_32 = v1;
        a2->f0x4_32 = 0;
        a1->f0x8_64 = 0;
        a1->f0x8_64 = a2->f0x8_64;
        a2->f0x8_64 = 0;
    } else {
        v3 = mulhi_u64((uint64_t)v1 * 100 + 74, 0x369d0369d0369d1) - 1;
        v4 = (v3 >> 1) | v3;
        v5 = (v4 >> 2) | v4;
        v6 = (v5 >> 4) | v5;
        v7 = (v6 >> 8) | v6;
        v8 = (v7 >> 16) | v7;
        v9 = (v8 >> 32) | v8;
        v10 = v9 + 1;
        if (v9 != -1) {
            v11 = sub_144d9c140(4, (uint64_t)v10 << 4);
            a1->f0x8_64 = v11;
            if (v11 == 0) {
                __trap("bp");
            }
            v12 = v_eq32x4(__clobbered_xmm4, __clobbered_xmm4);
            a1->f0x0_32 = v10;
            v13 = v9 - (uint64_t)(v9 & 7) + 8;
            v14 = v_shuffle64x4(zext256_32(v9), zext256_32(v9), 0, 0, 0, 0);
            v15 = trunc128_256(v14) | u128(0x8000000000000000, 0x8000000000000000);
            v16 = or256(v14, v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000));
            v17 = 0;
            v18 = (void *)(v11 + 112);
            do {
                v19 = v_shuffle64x4(zext256_64(v17), zext256_64(v17), 0, 0, 0, 0);
                v20 = or256(v19, v256(0x3, 0x2, 0x1, 0x0));
                v21 = v_truncsats32to16x4(v_sgt64x2(trunc128_256(v20) ^ u128(0x8000000000000000, 0x8000000000000000), v15));
                v22 = v_truncsats32to16x4((((uint128_t)v21 << 64) | v21) ^ v12);
                if (((uint8_t)v22 & 1) != 0) {
                    *(uint32_u *)(((char *)(v18)) - 112) = 0xfffffff;
                }
                if (((uint8_t)(v22 >> 16) & 1) != 0) {
                    *(uint32_u *)(((char *)(v18)) - 96) = 0xfffffff;
                }
                v23 = concat256_128(u128(0x700000006, 0x500000004), v_truncsats32to16x8(v_sgt64x4(xor256(v20, v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v16)));
                v24 = v_truncsats32to16x4(extract128_256(v_shuffle64x4(v23, v23, 0, 2, 1, 3), 128) ^ v12);
                if (((uint8_t)v24 & 1) != 0) {
                    *(uint32_u *)(((char *)(v18)) - 80) = 0xfffffff;
                }
                if (((uint8_t)(v24 >> 16) & 1) != 0) {
                    *(uint32_u *)(((char *)(v18)) - 64) = 0xfffffff;
                }
                v25 = or256(v19, v256(0x7, 0x6, 0x5, 0x4));
                v26 = v_truncsats32to16x4(v_sgt64x2(trunc128_256(v25) ^ u128(0x8000000000000000, 0x8000000000000000), v15));
                v27 = v_truncsats32to16x4((((uint128_t)v26 << 64) | v26) ^ v12);
                if (((uint8_t)(v27 >> 32) & 1) != 0) {
                    *(uint32_u *)(((char *)(v18)) - 48) = 0xfffffff;
                }
                if (((uint8_t)(v27 >> 48) & 1) != 0) {
                    *(uint32_u *)(((char *)(v18)) - 32) = 0xfffffff;
                }
                v28 = v_sgt64x4(xor256(v25, v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v16);
                v29 = concat256_128(v_truncsats32to16x8(v28), u128(0x700000006, 0x500000004));
                if (((uint8_t)(v_truncsats32to16x4(extract128_256(v_shuffle64x4(v29, v29, 0, 2, 1, 3), 128) ^ v12) >> 32) & 1) != 0) {
                    *(uint32_u *)(((char *)(v18)) - 16) = 0xfffffff;
                }
                if (((uint8_t)(v_truncsats32to16x4(extract128_256(v_shuffle16x16(v28, v28, 0, 1, 2, 3, 4, 5, 4, 6, 8, 9, 10, 11, 12, 13, 12, 14), 128) ^ v12) >> 48) & 1) != 0) {
                    *(uint32_u *)v18 = 0xfffffff;
                }
                v17 = v17 + 8;
                v18 = ((char *)(v18)) + 128;
            } while (v13 != v17);
            v30 = a2->f0x0_32;
            if (v30 != 0) {
                v31 = (struct s_142595370_32 *)a2->f0x8_64;
                v32 = ((uint64_t)v30 << 4) + (uint64_t)v31;
                do {
                    v33 = v31->f0x0_32;
                    v34 = v33 & 0xfffffff;
                    if (v34 == 0xfffffff) goto continue_1425956a8;
                    v35 = a1->f0x8_64;
                    v36 = a1->f0x0_32 - 1;
                    v37 = v34 & v36;
                    v38 = (struct s_142595370_33 *)(v35 + (v37 << 4));
                    if ((~v38->f0x0_32 & 0xfffffff) != 0) {
                        v39 = (void *)(v35 + 16);
                        v40 = v37;
                        do {
                            v40 = (uint32_t)(((v40 << 4) + (uint64_t)v39 - v35) >> 4) & v36;
                            v38 = (struct s_142595370_33 *)(v35 + (v40 << 4));
                        } while ((~v38->f0x0_32 & 0xfffffff) != 0);
                    }
                    v38->f0x0_32 = v33;
                    v38->f0x4_64 = v31->f0x4_64;
                    v38->f0xc_32 = v31->f0xc_32;
                    v31->f0x0_32 = 0xfffffff;
                continue_1425956a8:
                    v31 = ((struct s_14045dc30_0 *)(((char *)((void *)v31)) + 16));
                } while ((uint64_t)v31 != v32);
            }
        }
        a1->f0x4_32 = a2->f0x4_32;
        a2 = ((struct s_142595370_1 *)(((char *)((void *)a2)) + 4));
    }
    a2->f0x0_32 = 0;
    return a1;
}

void sub_142595720(struct s_142595720_0 *a1, struct s_142595720_1 *a2)
{
    uint64_t v1, v2, v3;
    void *v4;

    v1 = a2->f0x0_64;
    v2 = (uint32_t)(v1 >> 32);
    if ((((uint32_t)v1 != 0) | ((uint32_t)(v1 >> 32) == 0)) != 0) {
        v3 = v1;
    } else {
        if (__builtin_expect(!!(a1->f0x0_32 >= (uint32_t)(v1 >> 32)), 0)) {
            v4 = (void *)a1->f0x8_64;
        } else {
            a1->f0x8_64 = 0;
            a1->f0x0_32 = (uint32_t)(v1 >> 32);
            v4 = NULL;
        }
        memcpy(v4, ((void *)(a2->f0x8_64)), (v2 << 2) + (v2 << 3));
        v3 = a2->f0x0_64;
    }
    a1->f0x0_64 = v3;
    a2->f0x4_32 = 0;
    a1->f0x8_64 = a2->f0x8_64;
    a2->f0x0_32 = 0;
    return;
}

void sub_142595790(struct s_142595790_0 *a1, struct s_142595790_1 *a2)
{
    uint64_t v1, v2;
    void *v3;

    v1 = a2->f0x0_64;
    if ((((uint32_t)v1 != 0) | ((uint32_t)(v1 >> 32) == 0)) != 0) {
        v2 = v1;
    } else {
        if (__builtin_expect(!!(a1->f0x0_32 >= (uint32_t)(v1 >> 32)), 0)) {
            v3 = (void *)a1->f0x8_64;
        } else {
            a1->f0x8_64 = 0;
            a1->f0x0_32 = (uint32_t)(v1 >> 32);
            v3 = NULL;
        }
        memcpy(v3, ((void *)(a2->f0x8_64)), (uint64_t)(uint32_t)(v1 >> 32) << 2);
        v2 = a2->f0x0_64;
    }
    a1->f0x0_64 = v2;
    a2->f0x4_32 = 0;
    a1->f0x8_64 = a2->f0x8_64;
    a2->f0x0_32 = 0;
    return;
}

void sub_142595800(struct s_142595800_0 *a1, struct s_142595800_1 *a2)
{
    uint64_t v1, v2, v3;
    void *v4, *v5, *v6, *v7, *v8, *v9, *v10;

    v1 = a2->f0x0_64;
    v2 = (uint32_t)(v1 >> 32);
    if ((((uint32_t)v1 > 1) | ((uint32_t)(v1 >> 32) == 0)) != 0) {
        v3 = v1;
    } else {
        if (a1->f0x0_32 >= (uint32_t)(v1 >> 32)) {
            v4 = (void *)a1->f0x8_64;
        } else {
            v5 = (void *)a1->f0x8_64;
            v6 = ((char *)((void *)a1)) + 16;
            if (((v5 == NULL) | (v6 == v5)) == 0) {
                sub_144d9c130(((uint64_t)(v5)));
            }
            a1->f0x8_64 = (uint64_t)v6;
            a1->f0x0_32 = 1;
            if ((uint32_t)(v1 >> 32) < 2) {
                a1->f0x0_32 = (uint32_t)(v1 >> 32);
                v2 = a2->f0x4_32;
                v4 = v6;
            } else {
                v4 = (void *)sub_144d9c140(8, v2 << 3);
                a1->f0x8_64 = (uint64_t)v4;
                if (__builtin_expect(!!(v4 == NULL), 0)) {
                    a1->f0x8_64 = (uint64_t)v6;
                    v4 = v6;
                }
                a1->f0x0_32 = (uint32_t)(v1 >> 32);
                v2 = a2->f0x4_32;
            }
        }
        memcpy(v4, ((void *)(a2->f0x8_64)), (uint64_t)(uint32_t)v2 << 3);
        v3 = a2->f0x0_64;
    }
    a1->f0x0_64 = v3;
    a2->f0x0_64 = 0;
    v7 = ((char *)((void *)a1)) + 16;
    v8 = (void *)a1->f0x8_64;
    if (((v8 == NULL) | (v7 == v8)) == 0) {
        sub_144d9c130(((uint64_t)(v8)));
    }
    a1->f0x8_64 = (uint64_t)v7;
    v9 = ((char *)((void *)a2)) + 16;
    v10 = (void *)a2->f0x8_64;
    if (v9 != v10) {
        a1->f0x8_64 = (uint64_t)v10;
        a2->f0x8_64 = (uint64_t)v9;
    }
    a2->f0x0_32 = 1;
    return;
}

void sub_142595900(void)
{
    struct s_142595900_32 *v1;
    void *v2, *v4, *v6, *v10, *v11, *v12, *v13, *v14, *v15, *v16, *v17, *v18, *v19, *v20, *v21, *v22,
        *v23, *v24, *v25, *v26, *v30, *v32, *v34, *v36, *v38, *v40, *v42, *v44, *v46, *v48, *v50, *v52,
        *v54, *v56, *v58, *v60;
    uint32_t v3, v7, v27;
    uint64_t v5, v8, v9, v28, v29, v31, v33, v35, v37, v39, v41, v43, v45, v47, v49, v51, v53, v55, v57,
        v59, v61;
    struct class_14619b600 *v62;

    v1 = ((struct s_1400f2f00_0 *)(*(ptr_u *)&g_14764b3f0));
    if (v1 != NULL) {
        v2 = (void *)v1->f0x28_64;
        v3 = v1->f0x24_32;
        if (v3 != 0) {
            v4 = ((char *)(v2)) + 8;
            v5 = (uint64_t)v3 << 4;
            do {
                sub_144fefc30(v4);
                v4 = ((char *)(v4)) + 16;
                v5 = v5 - 16;
            } while (v5 != 0);
            v2 = (void *)v1->f0x28_64;
        }
        v1->f0x24_32 = 0;
        if (v2 != NULL) {
            sub_144d9c130(((uint64_t)(v2)));
        }
        v1->f0x20_32 = 0;
        v1->f0x28_64 = 0;
        v6 = (void *)v1->f0x18_64;
        v7 = v1->f0x10_32;
        if (v7 != 0) {
            v8 = (uint64_t)v7 * 272;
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
                v9 = v9 + 272;
            } while (v8 != v9);
            v6 = (void *)v1->f0x18_64;
        }
        v1->f0x14_32 = 0;
        if (v6 != NULL) {
            sub_144d9c130(((uint64_t)(v6)));
        }
        v1->f0x10_32 = 0;
        v1->f0x18_64 = 0;
        v26 = (void *)v1->f0x8_64;
        v27 = v1->f0x0_32;
        if (v27 != 0) {
            v28 = (uint64_t)v27 * 1808;
            v29 = 0;
            do {
                v30 = ((char *)(v26)) + v29;
                if (!sub_overflow_s8(0, *(uint8_t *)v30)) {
                    *(uint8_t *)v30 = 128;
                    v31 = *(uint64_u *)(((char *)(v30)) + 120);
                    if (v31 != 0) {
                        ((fn_t)v31)(((uint64_t)v30 + 39) & 0xfffffffffffffff0);
                    }
                }
                v32 = ((char *)(v30)) + 1;
                if (!sub_overflow_s8(0, *(uint8_t *)v32)) {
                    *(uint8_t *)v32 = 128;
                    v33 = *(uint64_u *)(((char *)(v30)) + 232);
                    if (v33 != 0) {
                        ((fn_t)v33)(((uint64_t)v30 + 151) & 0xfffffffffffffff0);
                    }
                }
                v34 = ((char *)(v30)) + 2;
                if (!sub_overflow_s8(0, *(uint8_t *)v34)) {
                    *(uint8_t *)v34 = 128;
                    v35 = *(uint64_u *)(((char *)(v30)) + 344);
                    if (v35 != 0) {
                        ((fn_t)v35)(((uint64_t)v30 + 263) & 0xfffffffffffffff0);
                    }
                }
                v36 = ((char *)(v30)) + 3;
                if (!sub_overflow_s8(0, *(uint8_t *)v36)) {
                    *(uint8_t *)v36 = 128;
                    v37 = *(uint64_u *)(((char *)(v30)) + 456);
                    if (v37 != 0) {
                        ((fn_t)v37)(((uint64_t)v30 + 375) & 0xfffffffffffffff0);
                    }
                }
                v38 = ((char *)(v30)) + 4;
                if (!sub_overflow_s8(0, *(uint8_t *)v38)) {
                    *(uint8_t *)v38 = 128;
                    v39 = *(uint64_u *)(((char *)(v30)) + 568);
                    if (v39 != 0) {
                        ((fn_t)v39)(((uint64_t)v30 + 487) & 0xfffffffffffffff0);
                    }
                }
                v40 = ((char *)(v30)) + 5;
                if (!sub_overflow_s8(0, *(uint8_t *)v40)) {
                    *(uint8_t *)v40 = 128;
                    v41 = *(uint64_u *)(((char *)(v30)) + 680);
                    if (v41 != 0) {
                        ((fn_t)v41)(((uint64_t)v30 + 599) & 0xfffffffffffffff0);
                    }
                }
                v42 = ((char *)(v30)) + 6;
                if (!sub_overflow_s8(0, *(uint8_t *)v42)) {
                    *(uint8_t *)v42 = 128;
                    v43 = *(uint64_u *)(((char *)(v30)) + 792);
                    if (v43 != 0) {
                        ((fn_t)v43)(((uint64_t)v30 + 711) & 0xfffffffffffffff0);
                    }
                }
                v44 = ((char *)(v30)) + 7;
                if (!sub_overflow_s8(0, *(uint8_t *)v44)) {
                    *(uint8_t *)v44 = 128;
                    v45 = *(uint64_u *)(((char *)(v30)) + 904);
                    if (v45 != 0) {
                        ((fn_t)v45)(((uint64_t)v30 + 823) & 0xfffffffffffffff0);
                    }
                }
                v46 = ((char *)(v30)) + 8;
                if (!sub_overflow_s8(0, *(uint8_t *)v46)) {
                    *(uint8_t *)v46 = 128;
                    v47 = *(uint64_u *)(((char *)(v30)) + 1016);
                    if (v47 != 0) {
                        ((fn_t)v47)(((uint64_t)v30 + 935) & 0xfffffffffffffff0);
                    }
                }
                v48 = ((char *)(v30)) + 9;
                if (!sub_overflow_s8(0, *(uint8_t *)v48)) {
                    *(uint8_t *)v48 = 128;
                    v49 = *(uint64_u *)(((char *)(v30)) + 1128);
                    if (v49 != 0) {
                        ((fn_t)v49)(((uint64_t)v30 + 1047) & 0xfffffffffffffff0);
                    }
                }
                v50 = ((char *)(v30)) + 10;
                if (!sub_overflow_s8(0, *(uint8_t *)v50)) {
                    *(uint8_t *)v50 = 128;
                    v51 = *(uint64_u *)(((char *)(v30)) + 1240);
                    if (v51 != 0) {
                        ((fn_t)v51)(((uint64_t)v30 + 1159) & 0xfffffffffffffff0);
                    }
                }
                v52 = ((char *)(v30)) + 11;
                if (!sub_overflow_s8(0, *(uint8_t *)v52)) {
                    *(uint8_t *)v52 = 128;
                    v53 = *(uint64_u *)(((char *)(v30)) + 1352);
                    if (v53 != 0) {
                        ((fn_t)v53)(((uint64_t)v30 + 1271) & 0xfffffffffffffff0);
                    }
                }
                v54 = ((char *)(v30)) + 12;
                if (!sub_overflow_s8(0, *(uint8_t *)v54)) {
                    *(uint8_t *)v54 = 128;
                    v55 = *(uint64_u *)(((char *)(v30)) + 1464);
                    if (v55 != 0) {
                        ((fn_t)v55)(((uint64_t)v30 + 1383) & 0xfffffffffffffff0);
                    }
                }
                v56 = ((char *)(v30)) + 13;
                if (!sub_overflow_s8(0, *(uint8_t *)v56)) {
                    *(uint8_t *)v56 = 128;
                    v57 = *(uint64_u *)(((char *)(v30)) + 1576);
                    if (v57 != 0) {
                        ((fn_t)v57)(((uint64_t)v30 + 1495) & 0xfffffffffffffff0);
                    }
                }
                v58 = ((char *)(v30)) + 14;
                if (!sub_overflow_s8(0, *(uint8_t *)v58)) {
                    *(uint8_t *)v58 = 128;
                    v59 = *(uint64_u *)(((char *)(v30)) + 1688);
                    if (v59 != 0) {
                        ((fn_t)v59)(((uint64_t)v30 + 1607) & 0xfffffffffffffff0);
                    }
                }
                v60 = ((char *)(v30)) + 15;
                if (sub_overflow_s8(0, *(uint8_t *)v60)) goto continue_b95;
                *(uint8_t *)v60 = 128;
                v61 = *(uint64_u *)(((char *)(v30)) + 1800);
                if (v61 != 0) {
                    ((fn_t)v61)(((uint64_t)v30 + 1719) & 0xfffffffffffffff0);
                }
            continue_b95:
                v29 = v29 + 1808;
            } while (v28 != v29);
            v26 = (void *)v1->f0x8_64;
        }
        v1->f0x4_32 = 0;
        if (v26 != NULL) {
            sub_144d9c130(((uint64_t)(v26)));
        }
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v1, 80);
    }
    *(uint64_u *)&g_14764b3f0 = 0;
    sub_1428cba10();
    sub_1425948f0();
    sub_142595da0();
    sub_1423d91c0();
    sub_14258e160();
    v62 = ((struct class_14619b600 *)(*(ptr_u *)&g_147bdfaa0));
    if (v62 != NULL) {
        v62->vt->vf0(v62, 1);
    }
    *(uint64_u *)&g_147bdfaa0 = 0;
    return;
}

void sub_142595da0(void)
{
    struct s_142595da0_32 *v1;
    uint64_t v2, v3, v5, v6, v7, v8, v11, v12, v19, v26, v34, v36, v38, v40, v42, v44, v45, v47, v49;
    void *v4, *v13, *v20, *v21, *v22, *v27, *v28, *v29, *v30, *v31, *v35, *v37, *v39, *v41, *v43, *v46,
        *v48;
    uint32_t v9, v14, v15, v16, v18, v23, v24, v25, v32;
    struct s_1409daae0_0 *v10;
    struct s_142595da0_33 *v17;
    struct s_14501e9e0_0 *v33;
    uint8_t local_58[16];

    v1 = ((struct s_142595da0_32 *)(*(ptr_u *)&g_14764b240));
    if (v1 == NULL) {
        return;
    }
    sub_142596260(((struct s_140003fc0_0 *)(((char *)((void *)v1)) + 0x16970)));
    v2 = v1->f0x16978_64;
    if (v2 != 0) {
        sub_144d9c130(v2);
    }
    v1->f0x16970_32 = 0;
    v1->f0x16978_64 = 0;
    sub_142596260(((struct s_140003fc0_0 *)(((char *)((void *)v1)) + 0x16960)));
    v3 = v1->f0x16968_64;
    if (v3 != 0) {
        sub_144d9c130(v3);
    }
    v4 = ((char *)((void *)v1)) + 0x16920;
    v1->f0x16960_32 = 0;
    v1->f0x16968_64 = 0;
    do {
    } while ((uint8_t)sub_145eb5b70(((struct s_140f8d730_0 *)(v4)), local_58) != 0);
    v1->f0x16928_64 = 0;
    v5 = v1->f0x16958_64;
    if (v5 != 0) {
        sub_144d9c130(v5);
    }
    v1->f0x16958_64 = 0;
    v6 = v1->f0x16950_64;
    if (v6 == 0) {
        v1->f0x16958_64 = 0;
    } else {
        sub_144d9c130(v6);
        v7 = v1->f0x16958_64;
        v1->f0x16950_64 = 0;
        if (v7 == 0) {
            v1->f0x16958_64 = 0;
        } else {
            sub_144d9c130(v7);
            v8 = v1->f0x16950_64;
            v1->f0x16958_64 = 0;
            if (v8 != 0) {
                sub_144d9c130(v8);
            }
        }
    }
    v1->f0x16950_64 = 0;
    v1->f0x16928_64 = 0;
    v9 = v1->f0x168f0_32;
    if (v9 != 0) {
        v10 = ((struct s_140063cc0_0 *)(((char *)((void *)v1)) + 0x168f4));
        v11 = (uint64_t)v9 << 3;
        do {
            sub_1409daae0(v10);
            v10 = ((struct s_140063cc0_0 *)(((char *)((void *)v10)) + 8));
            v11 = v11 - 8;
        } while (v11 != 0);
    }
    v1->f0x168ec_64 = 4;
    v12 = v1->f0x16850_64;
    if (v12 != 0) {
        sub_144d9c130(v12);
    }
    *(uint128_u *)&v1->f0x16850_64 = 0;
    v13 = (void *)v1->f0x16840_64;
    v14 = v1->f0x1683c_32;
    if (v14 != 0) {
        v15 = v14;
        do {
            if ((~*(uint32_u *)v13 & 0xfffffff) != 0) {
                *(uint32_u *)v13 = 0xfffffff;
                v16 = v1->f0x1683c_32 - 1;
                v1->f0x1683c_32 = v16;
                v15 = v16;
            }
            v13 = ((char *)(v13)) + 16;
        } while (v15 != 0);
        v13 = (void *)v1->f0x16840_64;
    }
    if (v13 != NULL) {
        sub_144d9c130(((uint64_t)(v13)));
    }
    v1->f0x16838_32 = 0;
    v1->f0x16840_64 = 0;
    v17 = (struct s_142595da0_33 *)v1->f0x16710_64;
    v18 = v1->f0x1670c_32;
    if (v18 != 0) {
        v19 = (uint64_t)v18 * 0x2ca8 + (uint64_t)v17;
        do {
            v17->f0x4c_32 = 0;
            v20 = (void *)v17->f0x50_64;
            if (((v20 == NULL) | ((uint64_t)v17 + 88 == (uint64_t)v20)) == 0) {
                sub_144d9c130(((uint64_t)(v20)));
            }
            v17->f0x48_32 = 1;
            v17->f0x50_64 = 0;
            v17->f0x34_32 = 0;
            v21 = (void *)v17->f0x38_64;
            if (((v21 == NULL) | ((uint64_t)v17 + 64 == (uint64_t)v21)) == 0) {
                sub_144d9c130(((uint64_t)(v21)));
            }
            v17->f0x30_32 = 1;
            v17->f0x38_64 = 0;
            *(v256_u *)(((char *)((void *)v17)) + 16) = v256(0, 0, 0, 0);
            v22 = (void *)v17->f0x8_64;
            v23 = v17->f0x4_32;
            if (v23 != 0) {
                v24 = v23;
                do {
                    if ((~*(uint32_u *)v22 & 0xfffffff) != 0) {
                        *(uint32_u *)v22 = 0xfffffff;
                        v25 = v17->f0x4_32 - 1;
                        v17->f0x4_32 = v25;
                        v24 = v25;
                    }
                    v22 = ((char *)(v22)) + 16;
                } while (v24 != 0);
                v22 = (void *)v17->f0x8_64;
            }
            if (v22 != NULL) {
                sub_144d9c130(((uint64_t)(v22)));
            }
            v17->f0x0_32 = 0;
            v17->f0x8_64 = 0;
            v17 = ((struct s_142595da0_33 *)(((char *)((void *)v17)) + 0x2ca8));
        } while ((uint64_t)v17 != v19);
        v17 = (struct s_142595da0_33 *)v1->f0x16710_64;
    }
    v1->f0x1670c_32 = 0;
    if (v17 != NULL) {
        sub_144d9c130(((uint64_t)(v17)));
    }
    v1->f0x16708_32 = 0;
    v1->f0x16710_64 = 0;
    v26 = 0x13a80;
    do {
        v27 = ((char *)((void *)v1)) + v26;
        v28 = ((char *)(v27)) - 160;
        v29 = ((char *)(v27)) - 16;
        v30 = *(ptr_u *)v29;
        v31 = ((char *)(v27)) - 20;
        v32 = *(uint32_u *)v31;
        if (v32 != 0) {
            v33 = ((struct s_140324ed0_0 *)(((char *)(v30)) + 8));
            v34 = ((uint64_t)v32 << 3) + ((uint64_t)v32 << 5);
            do {
                sub_14501e9e0(v33);
                v33 = ((struct s_140324ed0_0 *)(((char *)((void *)v33)) + 40));
                v34 = v34 - 40;
            } while (v34 != 0);
            v30 = *(ptr_u *)v29;
        }
        *(uint32_u *)v31 = 0;
        if (v30 != NULL) {
            sub_144d9c130(((uint64_t)(v30)));
        }
        *(uint32_u *)(((char *)(v27)) - 24) = 0;
        *(uint64_u *)v29 = 0;
        v35 = ((char *)(v27)) - 40;
        v36 = *(uint64_u *)v35;
        if (v36 != 0) {
            sub_144d9c130(v36);
        }
        *(uint32_u *)(((char *)(v27)) - 52) = 0;
        *(uint128_u *)v35 = 0;
        v37 = ((char *)(v27)) - 48;
        v38 = *(uint64_u *)v37;
        if (v38 != 0) {
            sub_144d9c130(v38);
        }
        *(uint32_u *)(((char *)(v27)) - 56) = 0;
        *(uint64_u *)v37 = 0;
        v39 = ((char *)(v27)) - 72;
        v40 = *(uint64_u *)v39;
        if (v40 != 0) {
            sub_144d9c130(v40);
        }
        *(uint128_u *)v39 = 0;
        v41 = ((char *)(v27)) - 88;
        v42 = *(uint64_u *)v41;
        if (v42 != 0) {
            sub_144d9c130(v42);
        }
        *(uint128_u *)v41 = 0;
        v43 = ((char *)(v27)) - 104;
        v44 = *(uint64_u *)v43;
        if (v44 != 0) {
            sub_144d9c130(v44);
        }
        *(uint128_u *)v43 = 0;
        if (*(uint16_u *)(((char *)(v27)) - 110) != 0) {
            v45 = *(uint64_u *)(((char *)(v27)) - 120);
            if (v45 != 0) {
                sub_144d9c130(v45);
            }
        }
        *(uint32_u *)(((char *)(v27)) - 140) = 0;
        v46 = ((char *)(v27)) - 136;
        v47 = *(uint64_u *)v46;
        if (v47 != 0) {
            sub_144d9c130(v47);
        }
        *(uint32_u *)(((char *)(v27)) - 144) = 0;
        *(uint64_u *)v46 = 0;
        *(uint32_u *)(((char *)(v27)) - 156) = 0;
        v48 = ((char *)(v27)) - 152;
        v49 = *(uint64_u *)v48;
        if (v49 != 0) {
            sub_144d9c130(v49);
        }
        *(uint32_u *)v28 = 0;
        *(uint64_u *)v48 = 0;
        v26 = v26 - 160;
    } while (v26 != 32);
    ((void (*)(FD_ANYARGS))sub_144d9c130)(v1, 200);
    *(uint64_u *)&g_14764b240 = 0;
    return;
}

void sub_142596260(struct s_142596260_0 *a1)
{
    uint32_t v1;
    void *v2, *v5, *v6, *v7, *v8, *v9, *v10, *v11, *v12, *v13, *v14, *v15, *v16, *v17, *v18, *v19, *v20;
    uint64_t v3, v4;

    v1 = a1->f0x0_32;
    if (v1 == 0) {
        a1->f0x4_32 = 0;
        return;
    }
    v2 = (void *)a1->f0x8_64;
    v3 = (uint64_t)v1 * 528;
    v4 = 0;
    do {
        v5 = ((char *)(v2)) + v4;
        if (!sub_overflow_s8(0, *(uint8_t *)v5)) {
            *(uint8_t *)v5 = 128;
            sub_144fefc30(((char *)(v5)) + 32);
            sub_144fefc30(((char *)(v5)) + 28);
        }
        v6 = ((char *)(v5)) + 1;
        if (!sub_overflow_s8(0, *(uint8_t *)v6)) {
            *(uint8_t *)v6 = 128;
            sub_144fefc30(((char *)(v5)) + 64);
            sub_144fefc30(((char *)(v5)) + 60);
        }
        v7 = ((char *)(v5)) + 2;
        if (!sub_overflow_s8(0, *(uint8_t *)v7)) {
            *(uint8_t *)v7 = 128;
            sub_144fefc30(((char *)(v5)) + 96);
            sub_144fefc30(((char *)(v5)) + 92);
        }
        v8 = ((char *)(v5)) + 3;
        if (!sub_overflow_s8(0, *(uint8_t *)v8)) {
            *(uint8_t *)v8 = 128;
            sub_144fefc30(((char *)(v5)) + 128);
            sub_144fefc30(((char *)(v5)) + 124);
        }
        v9 = ((char *)(v5)) + 4;
        if (!sub_overflow_s8(0, *(uint8_t *)v9)) {
            *(uint8_t *)v9 = 128;
            sub_144fefc30(((char *)(v5)) + 160);
            sub_144fefc30(((char *)(v5)) + 156);
        }
        v10 = ((char *)(v5)) + 5;
        if (!sub_overflow_s8(0, *(uint8_t *)v10)) {
            *(uint8_t *)v10 = 128;
            sub_144fefc30(((char *)(v5)) + 192);
            sub_144fefc30(((char *)(v5)) + 188);
        }
        v11 = ((char *)(v5)) + 6;
        if (!sub_overflow_s8(0, *(uint8_t *)v11)) {
            *(uint8_t *)v11 = 128;
            sub_144fefc30(((char *)(v5)) + 224);
            sub_144fefc30(((char *)(v5)) + 220);
        }
        v12 = ((char *)(v5)) + 7;
        if (!sub_overflow_s8(0, *(uint8_t *)v12)) {
            *(uint8_t *)v12 = 128;
            sub_144fefc30(((char *)(v5)) + 256);
            sub_144fefc30(((char *)(v5)) + 252);
        }
        v13 = ((char *)(v5)) + 8;
        if (!sub_overflow_s8(0, *(uint8_t *)v13)) {
            *(uint8_t *)v13 = 128;
            sub_144fefc30(((char *)(v5)) + 288);
            sub_144fefc30(((char *)(v5)) + 284);
        }
        v14 = ((char *)(v5)) + 9;
        if (!sub_overflow_s8(0, *(uint8_t *)v14)) {
            *(uint8_t *)v14 = 128;
            sub_144fefc30(((char *)(v5)) + 320);
            sub_144fefc30(((char *)(v5)) + 316);
        }
        v15 = ((char *)(v5)) + 10;
        if (!sub_overflow_s8(0, *(uint8_t *)v15)) {
            *(uint8_t *)v15 = 128;
            sub_144fefc30(((char *)(v5)) + 352);
            sub_144fefc30(((char *)(v5)) + 348);
        }
        v16 = ((char *)(v5)) + 11;
        if (!sub_overflow_s8(0, *(uint8_t *)v16)) {
            *(uint8_t *)v16 = 128;
            sub_144fefc30(((char *)(v5)) + 384);
            sub_144fefc30(((char *)(v5)) + 380);
        }
        v17 = ((char *)(v5)) + 12;
        if (!sub_overflow_s8(0, *(uint8_t *)v17)) {
            *(uint8_t *)v17 = 128;
            sub_144fefc30(((char *)(v5)) + 416);
            sub_144fefc30(((char *)(v5)) + 412);
        }
        v18 = ((char *)(v5)) + 13;
        if (!sub_overflow_s8(0, *(uint8_t *)v18)) {
            *(uint8_t *)v18 = 128;
            sub_144fefc30(((char *)(v5)) + 448);
            sub_144fefc30(((char *)(v5)) + 444);
        }
        v19 = ((char *)(v5)) + 14;
        if (!sub_overflow_s8(0, *(uint8_t *)v19)) {
            *(uint8_t *)v19 = 128;
            sub_144fefc30(((char *)(v5)) + 480);
            sub_144fefc30(((char *)(v5)) + 476);
        }
        v20 = ((char *)(v5)) + 15;
        if (!sub_overflow_s8(0, *(uint8_t *)v20)) {
            *(uint8_t *)v20 = 128;
            sub_144fefc30(((char *)(v5)) + 512);
            sub_144fefc30(((char *)(v5)) + 508);
        }
        v4 = v4 + 528;
    } while (v3 != v4);
    a1->f0x4_32 = 0;
    return;
}
