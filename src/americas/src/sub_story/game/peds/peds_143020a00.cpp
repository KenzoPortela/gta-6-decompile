#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_143020a00.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140003730.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/network/network_140005030.h"
#include "americas/src/sub_story/game/streaming/streaming_140005970.h"
#include "americas/src/sub_story/game/peds/peds_140005a50.h"
#include "americas/src/sub_story/game/streaming/streaming_140007340.h"
#include "americas/src/sub_story/game/audio/audio_1400095e0.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/control/control_140019da0.h"
#include "americas/src/sub_story/game/camera/camera_14001cc30.h"
#include "americas/src/sub_story/game/renderer/renderer_140031a00.h"
#include "americas/src/sub_story/game/scene/scene_14003a110.h"
#include "americas/src/sub_story/game/stats/stats_14003aff0.h"
#include "americas/src/sub_story/game/audio/audio_14003b570.h"
#include "americas/src/sub_story/game/audio/audio_14003c8e0.h"
#include "americas/src/sub_story/game/audio/audio_140049600.h"
#include "americas/src/sub_story/game/physics/physics_140065fb0.h"
#include "americas/src/sub_story/game/physics/physics_140067d10.h"
#include "americas/src/sub_story/game/system/system_14006b940.h"
#include "americas/src/sub_story/game/audio/audio_14007a980.h"
#include "americas/src/sub_story/game/task/ai_140080df0.h"
#include "americas/src/sub_story/game/audio/audio_140086070.h"
#include "americas/src/sub_story/game/audio/audio_140088980.h"
#include "americas/src/sub_story/game/scene/scene_1400ea470.h"
#include "americas/src/sub_story/game/vfx/vfx_1400ea540.h"
#include "americas/src/sub_story/game/audio/audio_140114490.h"
#include "americas/src/sub_story/game/audio/audio_14011c6a0.h"
#include "americas/src/sub_story/game/system/system_14011f640.h"
#include "americas/src/sub_story/game/audio/audio_140127220.h"
#include "americas/src/sub_story/game/scene/scene_140128cb0.h"
#include "americas/src/sub_story/game/task/ai_1401331f0.h"
#include "americas/src/sub_story/game/task/ai_1401d5fa0.h"
#include "americas/src/sub_story/game/system/system_1401ebae0.h"
#include "americas/src/sub_story/game/vfx/vfx_1402a6520.h"
#include "americas/src/sub_story/game/camera/camera_1402e5390.h"
#include "americas/src/sub_story/game/task/ai_1402eb370.h"
#include "americas/src/sub_story/game/camera/camera_1402ee070.h"
#include "americas/src/sub_story/game/task/ai_1402f0b40.h"
#include "americas/src/sub_story/game/stats/stats_14034fac0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140358c00.h"
#include "americas/src/sub_story/game/camera/camera_14037d730.h"
#include "americas/src/sub_story/game/task/ai_1403ade50.h"
#include "americas/src/sub_story/game/scene/scene_1404a8fb0.h"
#include "americas/src/sub_story/game/audio/audio_1405b6780.h"
#include "americas/src/sub_story/game/task/ai_1405e2810.h"
#include "americas/src/sub_story/game/audio/audio_14062c2a0.h"
#include "americas/src/sub_story/game/audio/audio_140661620.h"
#include "americas/src/sub_story/game/physics/physics_140674cd0.h"
#include "americas/src/sub_story/game/scene/scene_1406e55d0.h"
#include "americas/src/sub_story/game/script/script_140882080.h"
#include "americas/src/sub_story/game/script/script_140886360.h"
#include "americas/src/sub_story/game/script/script_140886720.h"
#include "americas/src/sub_story/game/renderer/renderer_1408e7310.h"
#include "americas/src/sub_story/game/system/system_140b0a2d0.h"
#include "americas/src/sub_story/game/system/system_140b0a390.h"
#include "americas/src/sub_story/game/task/ai_140bc7ad0.h"
#include "americas/src/sub_story/game/system/system_140c9e1d0.h"
#include "americas/src/sub_story/game/network/network_140d01e10.h"
#include "americas/src/sub_story/game/network/network_140d54f90.h"
#include "americas/src/sub_story/game/animation/animation_140e6a070.h"
#include "americas/src/sub_story/game/peds/peds_1410381a0.h"
#include "americas/src/sub_story/game/frontend/frontend_141058e20.h"
#include "americas/src/sub_story/game/streaming/streaming_1410a7a00.h"
#include "americas/src/sub_story/game/audio/audio_1410a9b90.h"
#include "americas/src/sub_story/game/animation/animation_1411113e0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_14113ef70.h"
#include "americas/src/sub_story/game/vehicles/vehicles_14113f620.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141143140.h"
#include "americas/src/sub_story/game/audio/audio_141169ae0.h"
#include "americas/src/sub_story/game/audio/audio_14116a9b0.h"
#include "americas/src/sub_story/game/streaming/streaming_1412665e0.h"
#include "americas/src/sub_story/game/vfx/vfx_1412668b0.h"
#include "americas/src/sub_story/game/vfx/vfx_141266900.h"
#include "americas/src/sub_story/game/vfx/vfx_141266970.h"
#include "americas/src/sub_story/game/vfx/vfx_1412669b0.h"
#include "americas/src/sub_story/game/vfx/vfx_141266aa0.h"
#include "americas/src/sub_story/game/streaming/streaming_141289e10.h"
#include "americas/src/sub_story/game/system/system_14131ae90.h"
#include "americas/src/sub_story/game/audio/audio_141349080.h"
#include "americas/src/sub_story/game/task/ai_14139edb0.h"
#include "americas/src/sub_story/game/frontend/frontend_1414daf60.h"
#include "americas/src/sub_story/game/peds/peds_14161e1f0.h"
#include "americas/src/sub_story/game/peds/peds_141620010.h"
#include "americas/src/sub_story/game/peds/peds_141620020.h"
#include "americas/src/sub_story/game/renderer/renderer_14164bd00.h"
#include "americas/src/sub_story/game/renderer/renderer_14164f6c0.h"
#include "americas/src/sub_story/game/task/ai_14164f730.h"
#include "americas/src/sub_story/game/system/system_14164f7a0.h"
#include "americas/src/sub_story/game/frontend/frontend_14167f190.h"
#include "americas/src/sub_story/game/network/network_1416e6460.h"
#include "americas/src/sub_story/game/system/system_1416f4d30.h"
#include "americas/src/sub_story/game/network/network_14184e430.h"
#include "americas/src/sub_story/game/text/text_1418a9ea0.h"
#include "americas/src/sub_story/game/task/ai_1418b08b0.h"
#include "americas/src/sub_story/game/audio/audio_1418eb8d0.h"
#include "americas/src/sub_story/game/scene/scene_1418f8420.h"
#include "americas/src/sub_story/game/system/system_14193f3d0.h"
#include "americas/src/sub_story/game/script/script_1419695c0.h"
#include "americas/src/sub_story/game/script/script_1419696a0.h"
#include "americas/src/sub_story/game/text/text_141993680.h"
#include "americas/src/sub_story/game/text/text_1419936d0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1419ceba0.h"
#include "americas/src/sub_story/game/network/network_1419e5a00.h"
#include "americas/src/sub_story/game/task/ai_141abc0e0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141acfbc0.h"
#include "americas/src/sub_story/game/streaming/streaming_141bd0890.h"
#include "americas/src/sub_story/game/peds/peds_141c89ea0.h"
#include "americas/src/sub_story/game/audio/audio_141dd7160.h"
#include "americas/src/sub_story/game/audio/audio_141dd72b0.h"
#include "americas/src/sub_story/game/scene/scene_141dd7480.h"
#include "americas/src/sub_story/game/task/ai_141f6caa0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141fee9e0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141feea40.h"
#include "americas/src/sub_story/game/vfx/vfx_141feee90.h"
#include "americas/src/sub_story/game/script/script_141fef550.h"
#include "americas/src/sub_story/game/streaming/streaming_1423577f0.h"
#include "americas/src/sub_story/game/task/ai_142378d60.h"
#include "americas/src/sub_story/game/audio/audio_14237fc30.h"
#include "americas/src/sub_story/game/script/script_142af82a0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_142dbecc0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_142ddaa40.h"
#include "americas/src/sub_story/game/vehicles/vehicles_142f47160.h"
#include "americas/src/sub_story/game/audio/audio_14300ee10.h"
#include "americas/src/sub_story/game/peds/peds_143014350.h"
#include "americas/src/sub_story/game/peds/peds_1430147a0.h"
#include "americas/src/sub_story/game/peds/peds_143014b50.h"
#include "americas/src/sub_story/game/peds/peds_143015c30.h"
#include "americas/src/sub_story/game/peds/peds_143018d20.h"
#include "americas/src/sub_story/game/task/ai_143464680.h"
#include "americas/src/sub_story/game/scene/scene_143b970d0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/peds/peds_144da10f0.h"
#include "americas/src/sub_story/game/task/ai_144dc06d0.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/streaming/streaming_144dd1920.h"
#include "americas/src/sub_story/game/camera/camera_144dd7160.h"
#include "americas/src/sub_story/game/scene/scene_144e23700.h"
#include "americas/src/sub_story/game/system/system_144e3f120.h"
#include "americas/src/sub_story/game/peds/peds_144e3fa30.h"
#include "americas/src/sub_story/game/audio/audio_144e58ce0.h"
#include "americas/src/sub_story/game/audio/audio_144ef36c0.h"
#include "americas/src/sub_story/game/task/ai_144ef6160.h"
#include "americas/src/sub_story/game/audio/audio_144ef62d0.h"
#include "americas/src/sub_story/game/audio/audio_144ef6380.h"
#include "americas/src/sub_story/game/task/ai_144efb370.h"
#include "americas/src/sub_story/game/audio/audio_144f20050.h"
#include "americas/src/sub_story/game/peds/peds_144f68b80.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f98300.h"
#include "americas/src/sub_story/game/renderer/renderer_144fd51c0.h"
#include "americas/src/sub_story/game/renderer/renderer_144fd5630.h"
#include "americas/src/sub_story/game/streaming/streaming_144ffa120.h"
#include "americas/src/sub_story/game/renderer/renderer_145203960.h"
#include "americas/src/sub_story/game/task/ai_145226d60.h"
#include "americas/src/sub_story/game/task/ai_1452340d0.h"
#include "americas/src/sub_story/game/camera/camera_14529f910.h"
#include "americas/src/sub_story/game/camera/camera_1452a2760.h"
#include "americas/src/sub_story/game/scene/scene_1452b35c0.h"
#include "americas/src/sub_story/game/camera/camera_1453ffbd0.h"
#include "americas/src/sub_story/game/peds/peds_1454387b0.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"
#include "americas/src/sub_story/game/audio/audio_14573efe0.h"
#include "americas/src/sub_story/game/animation/animation_145750f80.h"
#include "americas/src/sub_story/game/renderer/renderer_145794540.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1457e0b30.h"
#include "americas/src/sub_story/game/text/text_14582ac50.h"
#include "americas/src/sub_story/game/animation/animation_145a85580.h"
#include "americas/src/sub_story/game/network/network_145b2b9d0.h"
#include "americas/src/sub_story/game/streaming/streaming_145bb2d70.h"
#include "americas/src/sub_story/game/scene/scene_145bdc390.h"
#include "americas/src/sub_story/game/task/ai_145ca39a0.h"
#include "americas/src/sub_story/game/task/ai_145d27700.h"
#include "americas/src/sub_story/game/renderer/renderer_145ed1990.h"

int8_t sub_143020a00(struct s_143020a00_0 *a1, struct s_143020a00_1 *a2, uint8_t a3, uint8_t a4)
{
    uint8_t v1;
    uint64_t v2, v3, v7, v12, v18, v21;
    void *v4, *v16;
    uint32_t v5, v6, v9, v10, v11, v14, v15, v17;
    struct s_143020a00_32 *v8;
    struct s_143020a00_33 *v13;
    struct s_143020a00_35 *v19;
    int32_t v20;
    uint16_t v22;

    v1 = a1->f0x1_8;
    if (v1 == 0) {
        return 0;
    }
    v2 = (uint64_t)((uint32_t)v1 << 7) * 3;
    v3 = 0;
    for (;;) {
        v4 = ((char *)((void *)a1)) + v3;
        v5 = *(uint64_u *)(((char *)(v4)) + 240);
        if (!((v5 >> 18) & 1)) goto continue_b23;
        v6 = *(uint32_u *)(((char *)(v4)) + 272);
        if (v6 == 0x1ffff) {
            v7 = 0;
        } else {
            v8 = ((struct s_140002320_36 *)(*(ptr_u *)&g_14abb6918));
            v9 = v6 & 0x1ffff;
            v10 = *(uint32_u *)(v8->f0x28_64 + ((uint64_t)v9 << 2));
            if ((~v10 & v8->f0x30_32) != 0) {
                v7 = 0;
            } else if ((v10 & 0x7fe0000) != (v6 & 0xfffe0000)) {
                v7 = 0;
            } else {
                v7 = v9 * v8->f0x8_32 + v8->f0x0_64;
            }
        }
        v11 = a2->f0x100_32;
        if (v11 == 0x1ffff) {
            v12 = 0;
        } else {
            v13 = ((struct s_140002320_36 *)(*(ptr_u *)&g_14abb6918));
            v14 = v11 & 0x1ffff;
            v15 = *(uint32_u *)(v13->f0x28_64 + ((uint64_t)v14 << 2));
            if ((~v15 & v13->f0x30_32) != 0) {
                v12 = 0;
            } else if ((v15 & 0x7fe0000) != (v11 & 0xfffe0000)) {
                v12 = 0;
            } else {
                v12 = v14 * v13->f0x8_32 + v13->f0x0_64;
            }
        }
        if (v7 != v12) goto continue_b23;
        if ((uint8_t)sub_14164f6c0(*(uint32_u *)(((char *)(v4)) + 296), a2->f0x118_32) == 0 || ((((uint8_t)v5 & 0x40) == 0) & a4) != 0 || (a3 != 0 && *(uint8_t *)(((char *)(v4)) + 126) == 0 && (*(uint8_t *)(((char *)(v4)) + 192) & 1) == 0)) goto continue_b23;
        v16 = ((char *)(v4)) + 352;
        v17 = *(uint32_u *)(*(uint64_u *)v16 + 172);
        v18 = VCALL(a2, 3)(a2);
        v19 = ((struct s_143020a00_35 *)(*(ptr_u *)v16));
        if (v17 != (uint32_t)v18) {
            v20 = v19->f0xac_32;
            v21 = VCALL(a2, 3)(a2);
            if (v20 > (int32_t)v21) break;
        } else {
            v22 = v19->f0xa6_16;
            if (v22 >= a2->f0x158_16) {
                v21 = v22;
                break;
            }
        }
    continue_b23:
        v3 = v3 + 384;
        if (v2 == v3) {
            return 0;
        }
    }
    return 1;
}

int8_t sub_143020ba0(struct s_143020ba0_0 *a1)
{
    uint8_t v1;
    uint64_t v2, v3, v4;
    void *v5;

    v1 = a1->f0x1_8;
    if (__builtin_expect(!!(v1 != 0), 0)) {
        v2 = (uint32_t)v1 << 7;
        v3 = v2 * 3;
        v4 = 0;
        for (;;) {
            v5 = ((char *)((void *)a1)) + v4;
            if (__builtin_expect(!!((*(uint8_t *)(((char *)(v5)) + 242) & 4) != 0), 0)) {
                if (*(int32_u *)(*(uint64_u *)(((char *)(v5)) + 352) + 172) > 0) {
                    return 1;
                }
            }
            v4 = v4 + 384;
            if (v3 == v4) {
                return 0;
            }
            v2 = 0;
        }
    }
    return 0;
}

int8_t sub_143020bf0(struct s_143020bf0_0 *a1, uint64_t a2)
{
    uint8_t v1;
    uint64_t v2, v3, v5;
    void *v4;

    v1 = a1->f0x1_8;
    if (v1 == 0) {
        return 0;
    }
    v2 = (uint64_t)((uint32_t)v1 << 7) * 3;
    v3 = 0;
    do {
        v4 = ((char *)((void *)a1)) + v3;
        if ((*(uint8_t *)(((char *)(v4)) + 242) & 4) == 0) goto continue_b4;
        v5 = sub_1419696a0(*(uint32_u *)(((char *)(v4)) + 296), a2);
        if ((uint8_t)v5 != 0) {
            return 1;
        }
    continue_b4:
        v3 = v3 + 384;
    } while (v2 != v3);
    return 0;
}

int8_t sub_143020c50(struct s_143020c50_0 *a1, struct s_141140000_1 *a2)
{
    uint8_t v1;
    void *v2;
    uint64_t v3, v4, v5;

    v1 = a1->f0x1_8;
    if (v1 == 0) {
        return 0;
    }
    v2 = ((char *)((void *)a1)) + 32;
    v3 = (uint64_t)((uint32_t)v1 << 7) * 3;
    v4 = 0;
    do {
        if ((*(uint8_t *)(((char *)((void *)a1)) + v4 + 242) & 4) == 0) goto continue_143020c93;
        v5 = sub_14113fee0(((struct s_140128cb0_0 *)(((char *)(v2)) + v4)), a2);
        if ((uint8_t)v5 != 0) {
            return 1;
        }
    continue_143020c93:
        v4 = v4 + 384;
    } while (v3 != v4);
    return 0;
}

int32_t sub_143020cc0(struct s_143020cc0_0 *a1, struct s_143020cc0_1 *a2)
{
    uint64_t r10;
    uint8_t v1;
    uint64_t v2, v3, v4, v6, v7;
    uint32_t v5;

    v1 = a1->f0x1_8;
    if (__builtin_expect(!!(v1 != 0), 0)) {
        v2 = (uint64_t)((uint32_t)v1 << 7) * 3;
        v3 = (r10 & 0xffffffffffffff00) | a2->f0x1_8;
        v4 = 0;
        for (;;) {
            v5 = v3 + 1;
            v6 = v5;
            a2->f0x1_8 = v5;
            v7 = v4 + 384;
            *(uint64_u *)(((char *)((void *)a2)) + ((uint64_t)(uint8_t)v3 << 3) + 8) = *(uint64_u *)(((char *)((void *)a1)) + v4 + 368);
            if (__builtin_expect(!!(v2 == v7), 1)) {
                return v6;
            }
            v3 = v6;
            v4 = v7;
        }
    }
    return (uint64_t)a2->f0x1_8;
}

void sub_143020d10(struct s_143020d10_0 *a1)
{
    uint8_t v1;
    struct s_141620010_0 *v2;
    uint64_t v3;

    v1 = a1->f0x1_8;
    if (v1 != 0) {
        v2 = ((struct s_140128cb0_0 *)(((char *)((void *)a1)) + 32));
        v3 = (uint64_t)((uint32_t)v1 << 7) * 3;
        do {
            sub_141620010(v2);
            v2 = ((struct s_140128cb0_0 *)(((char *)((void *)v2)) + 384));
            v3 = v3 - 384;
        } while (v3 != 0);
    }
    return;
}

int32_t sub_143020d50(struct s_143020d50_0 *a1, void *a2, uint32_t a3)
{
    uint8_t v1;
    uint64_t v2, v3, v4, v6;
    void *v5, *v7;
    uint32_t v8;

    v1 = a1->f0x1_8;
    if (v1 == 0) {
        v2 = v1;
        *(uint32_u *)a2 = 0;
        return v2;
    }
    v2 = (uint32_t)v1 << 7;
    v3 = v2 * 3;
    if (a3 == 0) {
        v4 = 0;
        for (;;) {
            v5 = ((char *)((void *)a1)) + v4;
            if ((*(uint8_t *)(((char *)(v5)) + 242) & 4) != 0) {
                sub_141c89ea0(a2, *(uint32_u *)(((char *)(v5)) + 200), *(uint32_u *)(((char *)(v5)) + 272));
                v2 = sub_142af82a0(*(uint32_u *)a2);
                if ((uint8_t)v2 != 0) {
                    return v2;
                }
            }
            v4 = v4 + 384;
            if (v3 == v4) {
                *(uint32_u *)a2 = 0;
                return v2;
            }
        }
    }
    v6 = 0;
    do {
        v7 = ((char *)((void *)a1)) + v6;
        if ((*(uint8_t *)(((char *)(v7)) + 242) & 4) == 0) goto continue_b6;
        v8 = *(int8_t *)(((char *)(v7)) + 364);
        if (v8 != a3) {
            v2 = v8;
        } else {
            sub_141c89ea0(a2, *(uint32_u *)(((char *)(v7)) + 200), *(uint32_u *)(((char *)(v7)) + 272));
            v2 = sub_142af82a0(*(uint32_u *)a2);
            if ((uint8_t)v2 != 0) {
                return v2;
            }
        }
    continue_b6:
        v6 = v6 + 384;
    } while (v3 != v6);
    *(uint32_u *)a2 = 0;
    return v2;
}

void sub_143020e20(struct s_143020e60_0 *a1, struct s_143020e20_1 *a2)
{
    sub_143018d20(a2->f0x118_32, *(uint32_u *)(a2->f0x150_64 + 12));
    sub_143020e60(a1, a2->f0x160_64); return;
}

void sub_143020e60(struct s_143020e60_0 *a1, uint64_t a2)
{
    uint8_t v1, v9;
    void *v2, *v6, *v8, *v11;
    uint64_t v3, v4, v7, v10;
    uint32_t v5;

    v1 = a1->f0x1_8;
    if (__builtin_expect(!!(v1 == 0), 1)) {
        return;
    }
    v2 = ((char *)((void *)a1)) + 16;
    v3 = (uint64_t)((uint32_t)v1 << 7) * 3;
    v4 = 0;
    while (*(uint64_u *)(((char *)((void *)a1)) + v4 + 368) != a2) {
        v4 = v4 + 384;
        if (v3 == v4) {
            return;
        }
    }
    v5 = (uint32_t)v1 - 1;
    v6 = ((char *)(v2)) + v4;
    v7 = (uint8_t)v5;
    v8 = ((char *)(v2)) + ((uint32_t)(v7 * 3) << 7);
    if (v8 != v6) {
        sub_145a855b0(((struct class_1463b7340 *)(v6)), ((struct class_1463b7340 *)(v8)));
        v9 = a1->f0x1_8 - 1;
        v7 = v9;
        v10 = (__clobbered_r8 & 0xffffffffffffff00) | v9;
    } else {
        v10 = v5;
    }
    a1->f0x1_8 = v10;
    v11 = ((char *)(v2)) + ((uint32_t)(v7 * 3) << 7);
    VCALL(v11, 0)(v11, 0, v10, v7); return;
}

void sub_143020f00(struct s_141acfbc0_0 *a1, uint64_t a2)
{
    struct s_143020e20_1 *v1;

    v1 = (struct s_143020e20_1 *)sub_14582c9c0(a1, a2);
    if (v1 == NULL) {
        return;
    }
    sub_143020e20(a1, v1); return;
}

void sub_143020f30(struct s_141acfbc0_0 *a1, void *a2, void *a3, void *a4)
{
    struct s_143020f30_32 *v1;
    uint8_t v2, v8;
    uint64_t v3, v4, v5, v6;
    struct s_143020f30_33 *v7;
    bool v9, v11;
    uint32_t v10, v12, v13, v14;
    uint8_t local_128[32];
    uint8_t local_108[2];

    v1 = (struct s_143020f30_32 *)sub_14582c9c0(a1, *(uint64_u *)a2);
    if (v1 == NULL) {
        return;
    }
    *(uint32_u *)a3 = 0;
    *(uint32_u *)a4 = 0;
    *(uint16_u *)local_108 = 24;
    sub_143020cc0(a1, ((struct s_140031a00_38 *)(local_108)));
    v2 = *(uint8_t *)&local_108[1];
    if (v2 == 0) {
        return;
    }
    v3 = (uint32_t)v2 << 3;
    v4 = 0;
    do {
        v5 = (uint64_t)local_128 + v4 + 40;
        v6 = *(uint64_u *)v5;
        if (v6 == *(uint64_u *)a2) goto continue_b4;
        v7 = (struct s_143020f30_33 *)sub_14582c9c0(a1, v6);
        if (v7 == NULL) goto continue_b4;
        if ((uint8_t)sub_143014b50(((struct s_143014b50_0 *)(v7)), v1) == 0) goto continue_b4;
        v8 = v7->f0xe0_64;
        v9 = (v8 & 4) == 0;
        if (!v9) {
            *(uint32_u *)a3 = *(uint32_u *)a3 + v7->f0x158_16;
        }
        v10 = *(uint32_u *)a4;
        v11 = (v8 & 2) == 0;
        if (v11) {
            v12 = v10;
        } else {
            v13 = v10 + v7->f0x158_16;
            *(uint32_u *)a4 = v13;
            v12 = v13;
        }
        v14 = *(uint32_u *)a3;
        if ((v14 > v12 ? v14 : v12) <= v1->f0x158_16) {
            sub_143020f00(a1, *(uint64_u *)v5);
        } else {
            if (!v9) {
                *(uint32_u *)a3 = v14 - v7->f0x158_16;
            }
            if (!v11) {
                *(uint32_u *)a4 = *(uint32_u *)a4 - v7->f0x158_16;
            }
        }
    continue_b4:
        v4 = v4 + 8;
    } while (v3 != v4);
    return;
}

int8_t sub_143021060(struct s_143021060_0 *a1)
{
    uint8_t v1, v6;
    uint64_t v2, v3, v4;
    void *v5;

    v1 = a1->f0x1_8;
    if (__builtin_expect(!!(v1 == 0), 1)) {
        v2 = 0;
    } else {
        v2 = (uint32_t)v1 << 7;
        v3 = v2 * 3 - 384;
        v4 = 0;
        for (;;) {
            v5 = ((char *)((void *)a1)) + v4;
            v6 = *(uint8_t *)(((char *)(v5)) + 192) | *(uint8_t *)(((char *)(v5)) + 126);
            v2 = (v2 & 0xffffffffffffff00) | v6;
            if ((v6 & 1) != 0) {
                return (uint8_t)v2 & 1;
            }
            if (v3 != v4) {
                v4 = v4 + 384;
            } else {
                break;
            }
        }
    }
    return (uint8_t)v2 & 1;
}

void sub_1430210b0(struct s_1430210b0_0 *a1, uint32_t a2)
{
    uint32_t v1, v2, v3, v4, v5, v6;

    v1 = a1->f0x8_32;
    if (((v1 != 0) & (v1 == a2)) != 0) {
        return;
    }
    v2 = a1->f0x10_32;
    if (((v2 != 0) & (v2 == a2)) != 0) {
        return;
    }
    v3 = a1->f0x18_32;
    if (((v3 != 0) & (v3 == a2)) != 0) {
        return;
    }
    v4 = a1->f0x20_32;
    if (((v4 != 0) & (v4 == a2)) != 0) {
        return;
    }
    v5 = a1->f0x24_32;
    if (((v5 != 0) & (v5 == a2)) != 0) {
        return;
    }
    v6 = a1->f0x28_32;
    return;
}

void sub_143021140(struct s_143021140_0 *a1, struct s_143021140_1 *a2)
{
    sub_141620020(((struct s_140185da0_0 *)(a1)));
    a1->f0x20_32 = a2->f0x24_32;
    a1->f0x24_32 = a2->f0x28_32;
    a1->f0x28_32 = a2->f0x2c_32;
    a1->f0x0_32 = a2->f0x4_32;
    a1->f0x4_32 = a2->f0x8_32;
    a1->f0x8_32 = a2->f0xc_32;
    a1->f0xc_32 = a2->f0x10_32;
    a1->f0x10_32 = a2->f0x14_32;
    a1->f0x14_32 = a2->f0x18_32;
    a1->f0x18_32 = a2->f0x1c_32;
    a1->f0x1c_32 = a2->f0x20_32;
    sub_140128cb0(a1);
    a1->f0x2c_32 = a2->f0x30_32;
    a1->f0x30_8 = 1;
    return;
}

void sub_1430211b0(struct s_140d54f90_0 *a1, uint32_t a2)
{
    struct s_143021220_0 *v1;
    uint64_t v2;
    uint8_t local_20[12];

    if ((uint16_t)a2 == 0xffff) {
        return;
    }
    v1 = (struct s_143021220_0 *)sub_141143140(a2);
    if (v1 != NULL) {
        *(uint64_u *)local_20 = 0;
        *(uint32_u *)&local_20[8] = 0;
        sub_143021220(v1, ((struct s_140123730_33 *)(local_20)));
        sub_140d54f90(a1, ((struct s_140040120_33 *)(local_20)));
        if (*(uint16_u *)&local_20[10] != 0) {
            v2 = *(uint64_u *)local_20;
            if (v2 != 0) {
                sub_144d9c130(v2);
            }
        }
    }
    return;
}

void sub_143021220(struct s_143021220_0 *a1, struct s_143021220_1 *a2)
{
    uint32_t v1, v2, v7, v10, v11;
    void *v3, *v6, *v12, *v13;
    uint64_t v4, v5, v9;
    struct s_143021220_32 *v8;

    v1 = a1->f0x4_32;
    if (v1 <= a2->f0xa_16) {
        v2 = v1;
    } else {
        sub_145ed1990(a2, v1, a2->f0x8_16);
        v2 = a1->f0x4_32;
    }
    if (v2 == 0) {
        return;
    }
    v3 = (void *)a1->f0x8_64;
    v4 = (uint64_t)v2 << 3;
    v5 = 0;
    do {
        v6 = ((char *)(v3)) + v5;
        v7 = *(uint32_u *)v6;
        v8 = (struct s_143021220_32 *)sub_140065fb0(0, v7);
        if (v8 != NULL) {
            v9 = a2->f0x8_16;
            v10 = v8->f0x18_32;
            v11 = *(uint32_u *)(((char *)(v6)) + 4);
            v12 = (void *)a2->f0x0_64;
            a2->f0x8_16 = v9 + 1;
            v13 = ((char *)(v12)) + v9 * 12;
            *(uint32_u *)v13 = v7;
            *(uint32_u *)(((char *)(v13)) + 4) = v10;
            *(uint32_u *)(((char *)(v13)) + 8) = v11;
        }
        v5 = v5 + 8;
    } while (v4 != v5);
    return;
}

uint128_t sub_1430212b0(struct s_1430212b0_0 *a1, uint32_t a2)
{
    if (a1->f0x5e_8 == 1) {
        return ((uint128_t)(((uint128_t (*)(FD_ANYARGS))sub_1430210b0)(((struct s_143014350_0 *)(a1)), a2)));
    }
    return 0;
}

void sub_1430212c0(struct s_1430212c0_0 *a1, uint32_t a2)
{
    sub_1430211b0(a1, a2);
    if (a1->f0x30_8 == 1) {
        a1->f0x58_32 = (uint32_t)sub_144fd53c0();
        a1->f0x5e_8 = 1;
    }
    return;
}

void sub_1430212f0(struct s_1430212f0_0 *a1, struct s_1430212f0_1 *a2)
{
    sub_141620020(((struct s_140185da0_0 *)(a1)));
    sub_143021140(a1, ((struct s_143021140_1 *)(a2)));
    a1->f0x5c_8 = a2->f0x0_8;
    a1->f0x58_32 = (uint32_t)sub_144fd53c0();
    a1->f0x5e_8 = 1;
    return;
}

int32_t sub_143021330(struct s_14113fee0_0 *a1, struct s_143021330_1 *a2)
{
    if (a2->f0x5e_8 == 1) {
        return sub_14113fee0(a1, ((struct s_141140000_0 *)(a2)));
    }
    return 0;
}

int8_t sub_143021340(struct s_143021340_0 *a1)
{
    uint8_t v1;
    uint32_t v2;
    uint64_t v3, v4;

    if (__builtin_expect(!!((a1->f0x28_8 & 1) != 0 || a1->f0x20_32 == 16), 0)) {
        v1 = 0;
    } else {
        v2 = a1->f0x24_32;
        v3 = sub_144fd53c0();
        if ((uint8_t)sub_144f98300(v2, (uint32_t)v3) == 0) {
            v4 = sub_144dc06d0(v2, (uint32_t)v3);
            v1 = (uint32_t)v4 < 0x4e21;
        } else {
            v1 = 0;
        }
    }
    return v1;
}

int8_t sub_143021390(struct s_143021390_0 *a1, uint32_t a2, uint32_t a3, uint8_t a4)
{
    uint8_t v1;

    a1->f0x20_32 = a2;
    a1->f0x24_32 = a3;
    v1 = (a1->f0x28_8 & 0xfe) | a4;
    a1->f0x28_8 = v1;
    return v1;
}

void sub_1430213b0(struct s_1430213b0_0 *a1, uint8_t a2)
{
    uint32_t v1;
    uint64_t v2, v3, v4;

    v1 = 42 - (uint32_t)a2;
    a1->f0x20_32 = a1->f0xc_32 != 0 ? v1 : (a1->f0x8_32 - 7 < 2 ? v1 : (uint32_t)(((uint64_t)(a2 ^ 1) << 2) + 10));
    v2 = *(uint64_u *)&g_146df5b88;
    v3 = (uint64_t)(uint32_t)v2 * 0x5cdcfaa7 + (v2 >> 32);
    *(uint64_u *)&g_146df5b88 = v3;
    v4 = f32_to_i32_trunc((float)(int32_t)((uint32_t)v3 & 0x7fff) * 0.15258789f);
    a1->f0x24_32 = ((int32_t (*)(FD_ANYARGS))sub_144fd53c0)((uint8_t)v3, (uint8_t)v1)   + v4 + 5000;
    a1->f0x28_8 = a1->f0x28_8 & 0xfe;
    return;
}

void sub_143021440(struct s_143021440_0 *a1, uint64_t a2)
{
    uint8_t v1;
    uint32_t v2;

    a1->f0x38_64 = a2;
    v1 = a1->f0x40_8;
    v2 = ((uint32_t)a2 & 0xff00) == 0 ? (uint32_t)(uint8_t)((((uint8_t)a2 != 0) << 1) | (v1 & 0xfd)) : (uint32_t)(v1 | 2);
    a1->f0x40_8 = a2 < 0x10000 ? v2 : (uint32_t)((uint8_t)v2 | 2);
    return;
}

void sub_143021490(struct s_143021490_0 *a1, struct s_143021490_1 *a2)
{
    uint64_t v1;
    uint32_t v2;
    uint64_t local_18;

    sub_14037d8d0(a1);
    a1->f0x40_8 = a1->f0x40_8 | 1;
    a1->f0x2c_32 = (uint32_t)sub_144fd53c0();
    v1 = a2->f0x0_64;
    a1->f0x0_64 = v1;
    a1->f0x8_32 = a2->f0x8_32;
    a1->f0xc_32 = a2->f0xc_32;
    a1->f0x10_32 = a2->f0x10_32;
    a1->f0x14_32 = a2->f0x14_32;
    a1->f0x18_32 = a2->f0x18_32;
    local_18 = v1;
    v2 = sub_144dd1920(&local_18, 8, 0) * 9;
    a1->f0x30_32 = ((v2 >> 11) ^ v2) * 0x8001;
    return;
}

struct class_1463b8138 *class_1463b8138::deleting_dtor(uint32_t a2)
{
    this->dtor();
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 168);
    }
    return this;
}

void class_1463b8138::dtor()
{
    uint32_t v1, v3, v4, v5, v8, v12, v33;
    void *v2, *v11, *v14, *v17, *v18, *v19, *v20, *v21, *v22, *v23, *v24, *v25, *v26, *v27, *v28, *v29,
        *v30, *v31, *v32, *v36, *v37, *v38, *v39, *v40, *v41, *v42, *v43, *v44, *v45, *v46, *v47, *v48,
        *v49, *v50, *v51;
    uint64_t v6, v7, v9, v10, v15, v16, v34, v35, v52, v54, v55, v56, v59, v60, v61;
    bool v13;
    uint16_t v53, v57, v58;

    this->vt = ((struct class_1463b8138_vtbl *)((void *)&g_1463b8138));
    v1 = this->f0x180_32;
    v2 = (void *)this->f0x188_64;
    v3 = v1 << 4;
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
    if (v7 == v6) {
        v8 = v1;
    } else {
        v9 = v6 + 16;
        v10 = v7 + 16;
        do {
            v11 = *(ptr_u *)(((char *)(v2)) + v10 + 8);
            if (v11 != NULL) {
                VCALL(v11, 0)(v11, 1);
            }
            if (v4 == v3) {
                v12 = v3;
                goto continue_b18;
            }
            v12 = v4 + 1;
            for (;;) {
                v13 = v12 == v3;
                if (v12 >= v3) {
                    if (v13) break;
                } else if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v2)) + (uint64_t)(v12 >> 4) * 272 + (v12 & 0xf)))) goto continue_b18;
                v12 = v12 + 1;
            }
            v12 = v3;
        continue_b18:
            v10 = (uint64_t)(v12 >> 4) * 272 + (uint8_t)(v12 << 4) + 16;
            v4 = v12;
        } while (v10 != v9);
        v2 = (void *)this->f0x188_64;
        v8 = this->f0x180_32;
    }
    if (v8 == 0) {
        this->f0x184_32 = 0;
        v14 = ((char *)((void *)this)) + 388;
    } else {
        v15 = (uint64_t)v8 * 272;
        v16 = 0;
        do {
            v17 = ((char *)(v2)) + v16;
            if (!sub_overflow_s8(0, *(uint8_t *)v17)) {
                *(uint8_t *)v17 = 128;
            }
            v18 = ((char *)(v17)) + 1;
            if (!sub_overflow_s8(0, *(uint8_t *)v18)) {
                *(uint8_t *)v18 = 128;
            }
            v19 = ((char *)(v17)) + 2;
            if (!sub_overflow_s8(0, *(uint8_t *)v19)) {
                *(uint8_t *)v19 = 128;
            }
            v20 = ((char *)(v17)) + 3;
            if (!sub_overflow_s8(0, *(uint8_t *)v20)) {
                *(uint8_t *)v20 = 128;
            }
            v21 = ((char *)(v17)) + 4;
            if (!sub_overflow_s8(0, *(uint8_t *)v21)) {
                *(uint8_t *)v21 = 128;
            }
            v22 = ((char *)(v17)) + 5;
            if (!sub_overflow_s8(0, *(uint8_t *)v22)) {
                *(uint8_t *)v22 = 128;
            }
            v23 = ((char *)(v17)) + 6;
            if (!sub_overflow_s8(0, *(uint8_t *)v23)) {
                *(uint8_t *)v23 = 128;
            }
            v24 = ((char *)(v17)) + 7;
            if (!sub_overflow_s8(0, *(uint8_t *)v24)) {
                *(uint8_t *)v24 = 128;
            }
            v25 = ((char *)(v17)) + 8;
            if (!sub_overflow_s8(0, *(uint8_t *)v25)) {
                *(uint8_t *)v25 = 128;
            }
            v26 = ((char *)(v17)) + 9;
            if (!sub_overflow_s8(0, *(uint8_t *)v26)) {
                *(uint8_t *)v26 = 128;
            }
            v27 = ((char *)(v17)) + 10;
            if (!sub_overflow_s8(0, *(uint8_t *)v27)) {
                *(uint8_t *)v27 = 128;
            }
            v28 = ((char *)(v17)) + 11;
            if (!sub_overflow_s8(0, *(uint8_t *)v28)) {
                *(uint8_t *)v28 = 128;
            }
            v29 = ((char *)(v17)) + 12;
            if (!sub_overflow_s8(0, *(uint8_t *)v29)) {
                *(uint8_t *)v29 = 128;
            }
            v30 = ((char *)(v17)) + 13;
            if (!sub_overflow_s8(0, *(uint8_t *)v30)) {
                *(uint8_t *)v30 = 128;
            }
            v31 = ((char *)(v17)) + 14;
            if (!sub_overflow_s8(0, *(uint8_t *)v31)) {
                *(uint8_t *)v31 = 128;
            }
            v32 = ((char *)(v17)) + 15;
            if (!sub_overflow_s8(0, *(uint8_t *)v32)) {
                *(uint8_t *)v32 = 128;
            }
            v16 = v16 + 272;
        } while (v15 != v16);
        v2 = (void *)this->f0x188_64;
        v33 = this->f0x180_32;
        this->f0x184_32 = 0;
        if (v33 == 0) {
            v14 = ((char *)((void *)this)) + 388;
        } else {
            v34 = (uint64_t)v33 * 272;
            v35 = 0;
            do {
                v36 = ((char *)(v2)) + v35;
                if (!sub_overflow_s8(0, *(uint8_t *)v36)) {
                    *(uint8_t *)v36 = 128;
                }
                v37 = ((char *)(v36)) + 1;
                if (!sub_overflow_s8(0, *(uint8_t *)v37)) {
                    *(uint8_t *)v37 = 128;
                }
                v38 = ((char *)(v36)) + 2;
                if (!sub_overflow_s8(0, *(uint8_t *)v38)) {
                    *(uint8_t *)v38 = 128;
                }
                v39 = ((char *)(v36)) + 3;
                if (!sub_overflow_s8(0, *(uint8_t *)v39)) {
                    *(uint8_t *)v39 = 128;
                }
                v40 = ((char *)(v36)) + 4;
                if (!sub_overflow_s8(0, *(uint8_t *)v40)) {
                    *(uint8_t *)v40 = 128;
                }
                v41 = ((char *)(v36)) + 5;
                if (!sub_overflow_s8(0, *(uint8_t *)v41)) {
                    *(uint8_t *)v41 = 128;
                }
                v42 = ((char *)(v36)) + 6;
                if (!sub_overflow_s8(0, *(uint8_t *)v42)) {
                    *(uint8_t *)v42 = 128;
                }
                v43 = ((char *)(v36)) + 7;
                if (!sub_overflow_s8(0, *(uint8_t *)v43)) {
                    *(uint8_t *)v43 = 128;
                }
                v44 = ((char *)(v36)) + 8;
                if (!sub_overflow_s8(0, *(uint8_t *)v44)) {
                    *(uint8_t *)v44 = 128;
                }
                v45 = ((char *)(v36)) + 9;
                if (!sub_overflow_s8(0, *(uint8_t *)v45)) {
                    *(uint8_t *)v45 = 128;
                }
                v46 = ((char *)(v36)) + 10;
                if (!sub_overflow_s8(0, *(uint8_t *)v46)) {
                    *(uint8_t *)v46 = 128;
                }
                v47 = ((char *)(v36)) + 11;
                if (!sub_overflow_s8(0, *(uint8_t *)v47)) {
                    *(uint8_t *)v47 = 128;
                }
                v48 = ((char *)(v36)) + 12;
                if (!sub_overflow_s8(0, *(uint8_t *)v48)) {
                    *(uint8_t *)v48 = 128;
                }
                v49 = ((char *)(v36)) + 13;
                if (!sub_overflow_s8(0, *(uint8_t *)v49)) {
                    *(uint8_t *)v49 = 128;
                }
                v50 = ((char *)(v36)) + 14;
                if (!sub_overflow_s8(0, *(uint8_t *)v50)) {
                    *(uint8_t *)v50 = 128;
                }
                v51 = ((char *)(v36)) + 15;
                if (!sub_overflow_s8(0, *(uint8_t *)v51)) {
                    *(uint8_t *)v51 = 128;
                }
                v35 = v35 + 272;
            } while (v34 != v35);
            v14 = ((char *)((void *)this)) + 388;
            v2 = (void *)this->f0x188_64;
        }
    }
    *(uint32_u *)v14 = 0;
    if (v2 != NULL) {
        sub_144d9c130(((uint64_t)(v2)));
    }
    this->f0x180_32 = 0;
    this->f0x188_64 = 0;
    if (this->f0x17a_16 != 0) {
        v52 = this->f0x170_64;
        if (v52 != 0) {
            sub_144d9c130(v52);
        }
    }
    sub_14300ef20(((struct s_14300ef20_0 *)(((char *)((void *)this)) + 72)));
    v53 = this->f0x42_16;
    if (v53 != 0) {
        v54 = this->f0x38_64;
        v55 = (uint32_t)v53 << 4;
        v56 = 0;
        do {
            sub_14237fc30(((struct s_140095400_0 *)(v54 + v56)));
            v56 = v56 + 16;
        } while (v55 != v56);
        if (v54 != 0) {
            sub_144d9c130(v54);
        }
    }
    v57 = this->f0x32_16;
    if (v57 == 0) {
        v58 = this->f0x1a_16;
        if (v58 == 0) {
            return;
        }
        sub_14300f150(((void *)(this->f0x10_64)), v58); return;
    }
    v59 = this->f0x28_64;
    v60 = (uint64_t)((uint32_t)v57 << 4) * 0xfffffffffffffffd;
    v61 = 24;
    for (;;) {
        sub_14300f0f0(((struct s_14056f5c0_33 *)(v59 + v61)));
        if (v60 + v61 != -24) {
            v61 = v61 + 48;
        } else {
            break;
        }
    }
    if (v59 != 0) {
        sub_144d9c130(v59);
    }
    v58 = this->f0x1a_16;
    if (v58 == 0) {
        return;
    }
    sub_14300f150(((void *)(this->f0x10_64)), v58); return;
}

void sub_143021930(struct s_143021930_0 *a1, struct s_143021930_1 *a2)
{
    uint32_t v1, v4, v5, v6, v10, v11, v13, v17, v20, v21;
    uint64_t v2, v7, v9, v14, v16, v18;
    struct s_143021930_32 *v3;
    struct s_143021930_33 *v8;
    int32_t v12;
    int64_t v15;
    struct s_143021930_34 *v19;

    v1 = a2->f0x100_32;
    if (v1 == 0x1ffff) {
        v2 = 0;
    } else {
        v3 = ((struct s_140002320_36 *)(*(ptr_u *)&g_14abb6918));
        v4 = v1 & 0x1ffff;
        v5 = *(uint32_u *)(v3->f0x28_64 + ((uint64_t)v4 << 2));
        if ((~v5 & v3->f0x30_32) != 0) {
            v2 = 0;
        } else if ((v5 & 0x7fe0000) != (v1 & 0xfffe0000)) {
            v2 = 0;
        } else {
            v2 = v4 * v3->f0x8_32 + v3->f0x0_64;
        }
    }
    v6 = a2->f0x118_32;
    v7 = (uint64_t)v6 & 0x1ffff;
    if (v7 != 0x1ffff) {
        v8 = ((struct s_140002320_36 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v6 >> 17) & 0x1f) << 3))));
        if (v8 == NULL) {
            v9 = 0;
        } else {
            v10 = v8->f0x30_32;
            v11 = *(uint32_u *)(v8->f0x28_64 + (v7 << 2));
            v9 = (((v6 >> 22) ^ ((v11 >> 17) & 0x3ff)) | ((v11 & v10) ^ v10)) == 0 ? v8->f0x8_32 * (uint32_t)v7 + v8->f0x0_64 : 0;
        }
    } else {
        v9 = 0;
    }
    v12 = a1->f0x4_32 - 1;
    if (v12 < 0) {
        return;
    }
    v13 = a2->f0xc0_32;
    v14 = (uint64_t)(uint32_t)v12 * 384 + 280;
    v15 = (uint32_t)v12;
    for (;;) {
        v16 = a1->f0x8_64 + v14;
        if (*(uint32_u *)(v16 - 88) != v13) goto continue_b20;
        v17 = *(uint32_u *)(v16 - 24);
        if (v17 == 0x1ffff) {
            v18 = 0;
        } else {
            v19 = ((struct s_140002320_36 *)(*(ptr_u *)&g_14abb6918));
            v20 = v17 & 0x1ffff;
            v21 = *(uint32_u *)(v19->f0x28_64 + ((uint64_t)v20 << 2));
            if ((~v21 & v19->f0x30_32) != 0) {
                v18 = 0;
            } else if ((v21 & 0x7fe0000) != (v17 & 0xfffe0000)) {
                v18 = 0;
            } else {
                v18 = v20 * v19->f0x8_32 + v19->f0x0_64;
            }
        }
        if (v18 != v2) goto continue_b20;
        if ((uint8_t)sub_14164f730(*(uint32_u *)v16, v9) != 0) {
            sub_14193f6d0(a1, (uint32_t)v15);
        }
    continue_b20:
        if (v15 > 0) {
            v14 = v14 - 384;
            v15 = v15 - 1;
        } else {
            break;
        }
    }
    return;
}

int32_t sub_143021ac0(uint32_t a1, struct s_1418eb8d0_1 *a2, struct s_1418eb8d0_0 *a3)
{
    uint64_t v1, v2;

    if (a1 == 0) {
        v1 = 0;
    } else {
        v2 = (uint64_t)a1 * 384 - 384;
        do {
            v1 = sub_1418eb8d0(a3, a2);
            if ((uint8_t)v1 != 0) {
                return v1;
            }
            a2 = ((struct class_1463b7340 *)(((char *)((void *)a2)) + 384));
            v2 = v2 - 384;
        } while (v2 != -384);
    }
    return v1;
}

int8_t sub_143021b20(uint32_t a1, void *a2, uint32_t a3)
{
    uint8_t v1;
    uint64_t v2, v3;
    bool v4;

    if (a1 == 0) {
        v1 = 0;
    } else {
        v2 = (uint64_t)a1 * 384 - 384;
        do {
            v3 = VCALL(a2, 3)(a2);
            v4 = (uint32_t)v3 == a3;
            v1 = v4;
            if (__builtin_expect(!!(v4), 1)) {
                return v1;
            }
            a2 = ((char *)(a2)) + 384;
            v2 = v2 - 384;
        } while (v2 != -384);
    }
    return v1;
}

int8_t sub_143021b80(uint32_t a1, void *a2, uint32_t a3, uint64_t a4)
{
    uint64_t rax;
    uint64_t v1, v2, v3, v6, v7, v10;
    bool v4;
    struct s_143021b80_32 *v5;
    void *v8;
    uint32_t v9, v11, v12;

    if (a3 == 0) {
        rax = 0;
        return rax;
    }
    if (a1 == 0) {
        rax = 0;
        return rax;
    }
    v1 = a1;
    if (a4 == 0) {
        v2 = v1 * 384 - 384;
        v3 = 0;
        for (;;) {
            v4 = *(uint32_u *)(((char *)(a2)) + v3 + 192) == a3;
            rax = (rax & 0xffffffffffffff00) | (uint8_t)v4;
            if (v4) {
                return rax;
            }
            if (v2 != v3) {
                v3 = v3 + 384;
            } else {
                break;
            }
        }
        return rax;
    }
    v5 = ((struct s_140002320_36 *)(*(ptr_u *)&g_14abb6918));
    v6 = (v1 << 7) + (v1 << 8);
    v7 = 0;
    do {
        v8 = ((char *)(a2)) + v7;
        v9 = *(uint32_u *)(((char *)(v8)) + 256);
        if (v9 == 0x1ffff) {
            v10 = 0;
        } else {
            v11 = v9 & 0x1ffff;
            v12 = *(uint32_u *)(v5->f0x28_64 + ((uint64_t)v11 << 2));
            if ((~v12 & v5->f0x30_32) != 0) {
                v10 = 0;
            } else if ((v12 & 0x7fe0000) != (v9 & 0xfffe0000)) {
                v10 = 0;
            } else {
                v10 = v11 * v5->f0x8_32 + v5->f0x0_64;
            }
        }
        if (v10 == a4 && *(uint32_u *)(((char *)(v8)) + 192) == a3) {
            rax = ((uint64_t)v5 & 0xffffffffffffff00) | 1;
            return rax;
        }
        v7 = v7 + 384;
    } while (v6 != v7);
    rax = 0;
    return rax;
}

int8_t sub_143021c50(uint32_t a1, void *a2)
{
    uint64_t v1, v2;
    bool v3;

    if (a1 == 0) {
        return 0;
    }
    v1 = (uint64_t)a1 * 384 - 384;
    v2 = 0;
    for (;;) {
        v3 = (*(uint8_t *)(((char *)(a2)) + v2 + 224) & 1) == 0;
        if (v3) break;
        if (v1 != v2) {
            v2 = v2 + 384;
        } else {
            break;
        }
    }
    return v3;
}

int8_t sub_143021c90(uint32_t a1, void *a2, uint64_t a3, uint32_t a4, uint64_t a5)
{
    void *v1, *v5;
    uint64_t v2, v3, v4, v9;
    uint32_t v6;
    uint8_t v7, v8, v10;

    v1 = (void *)a5;
    if (a1 == 0) {
        return 0;
    }
    v2 = a1;
    v3 = (v2 << 7) + (v2 << 8);
    v4 = 0;
    do {
        v5 = ((char *)(a2)) + v4;
        v6 = *(uint32_u *)(((char *)(v5)) + 192);
        v7 = a4 == 0;
        v8 = v6 == a4;
        if (v6 == 0) goto continue_b5;
        if ((v7 | v8) == 0) goto continue_b5;
        v9 = sub_1419696a0(*(uint32_u *)(((char *)(v5)) + 280), a3);
        if ((uint8_t)v9 == 0) goto continue_b5;
        v10 = 1;
        if (v1 == NULL) {
            return v10;
        }
        *(uint32_u *)v1 = v6;
        return v10;
    continue_b5:
        v4 = v4 + 384;
    } while (v3 != v4);
    return 0;
}

void *sub_143021d20(uint32_t a1, struct s_143021d20_1 *a2, void *a3, uint64_t a4)
{
    struct s_143021d20_1 *v1;
    uint64_t v2, v3, v8;
    uint32_t v4, v6, v7;
    struct s_143021d20_32 *v5;
    bool v9, v10;
    uint128_t v11, v12, v13, v14, v15, v16, v17;
    uint128_t local_a8;
    uint128_t local_98;
    uint128_t local_88;

    if (a1 == 0) {
        v1 = NULL;
    } else {
        v2 = a1;
        v1 = NULL;
        v3 = (v2 << 7) + (v2 << 8);
        do {
            if (__builtin_expect(!!((int8_t)a2->f0xe1_8 >= 0), 1)) {
                v4 = a2->f0x100_32;
                if (v4 != 0x1ffff) {
                    v5 = ((struct s_140002320_36 *)(*(ptr_u *)&g_14abb6918));
                    v6 = v4 & 0x1ffff;
                    v7 = *(uint32_u *)(v5->f0x28_64 + ((uint64_t)v6 << 2));
                    if ((~v7 & v5->f0x30_32) == 0 && (v7 & 0x7fe0000) == (v4 & 0xfffe0000)) {
                        v8 = v5->f0x0_64;
                        v9 = a4 == 0;
                        v10 = v6 * v5->f0x8_32 + v8 == a4;
                        if (__builtin_expect(!!(v8 != 0 && (v9 | v10) != 0), 1)) {
                            if (v1 == NULL) {
                                v1 = a2;
                                goto continue_b14;
                            }
                            if ((uint8_t)sub_145794540(a2, v1) != 0) {
                                v1 = a2;
                                goto continue_b14;
                            }
                            local_98 = *(uint128_t *)(((char *)(a3)) + 112);
                            sub_144dc3790(&local_98, &local_88);
                            VCALL(v1, 4)(v1, &local_a8, a3, a4);
                            v11 = local_88;
                            v12 = v_fsub32x4(local_a8, v11);
                            VCALL(a2, 4)(a2, &local_a8);
                            v13 = v_shuffle32x4(v_fmul32x4(v12, v12), 0, 0, 1, 2, 7);
                            v14 = v_fadd32x4(v_shuffle32x4(v13, v13, 0, 2, 4, 6), v_shuffle32x4(v13, v13, 1, 3, 5, 7));
                            v15 = v_fsub32x4(local_a8, v11);
                            v16 = v_shuffle32x4(v_fmul32x4(v15, v15), 0, 0, 1, 2, 7);
                            v17 = v_fadd32x4(v_shuffle32x4(v16, v16, 0, 2, 4, 6), v_shuffle32x4(v16, v16, 1, 3, 5, 7));
                            if (as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v14, v14, 0, 2, 4, 6), v_shuffle32x4(v14, v14, 1, 3, 5, 7))) > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v17, v17, 0, 2, 4, 6), v_shuffle32x4(v17, v17, 1, 3, 5, 7)))) {
                                v1 = a2;
                            }
                            goto continue_b14;
                        }
                    }
                }
            }
        continue_b14:
            a2 = ((struct s_140083b20_1 *)(((char *)((void *)a2)) + 384));
            v3 = v3 - 384;
        } while (v3 != 0);
    }
    return (void *)v1;
}

void *sub_143021ef0(uint32_t a1, struct s_143021ef0_1 *a2, void *a3)
{
    uint64_t v1, v2;
    uint32_t v3;
    uint32_t local_24;

    if (a1 == 0) {
        a2 = NULL;
        return (void *)a2;
    }
    v1 = a1;
    v2 = (v1 << 7) + (v1 << 8);
    do {
        v3 = *(uint32_u *)a3;
        if (v3 != 0 && a2->f0xc0_32 != v3) goto continue_b7;
        if ((a2->f0xe0_8 & 0x20) != 0) {
            return (void *)a2;
        }
        sub_1412668b0(a2->f0x150_64, &local_24);
        if ((~a2->f0x178_32 & local_24) == 0 || (a2->f0xe1_8 & 0x20) != 0) {
            return (void *)a2;
        }
    continue_b7:
        a2 = ((struct class_1463b7340 *)(((char *)((void *)a2)) + 384));
        v2 = v2 - 384;
    } while (v2 != 0);
    a2 = NULL;
    return (void *)a2;
}

int32_t sub_143021f70(uint32_t a1, void *a2, struct s_1418eb8d0_0 *a3)
{
    uint32_t v1, v2, v3, v10;
    uint64_t v4, v5, v6, v7, v9;
    void *v8;
    bool v11;

    v1 = a1 << 4;
    if (v1 == 0) {
        v2 = 0;
    } else {
        v2 = 0;
        for (;;) {
            if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(a2)) + (uint64_t)(v2 >> 4) * 7184 + (v2 & 0xf)))) break;
            v3 = v2 + 1;
            if (v1 == v3) {
                v2 = v1;
                break;
            }
            v2 = v3;
        }
    }
    v4 = (uint64_t)(a1 & 0xfffffff) * 7184;
    v5 = (uint64_t)(v2 >> 4) * 7184 + (v2 & 0xf) * 448;
    if (v5 != v4) {
        v6 = v4 + 16;
        v7 = v5 + 16;
        for (;;) {
            v8 = ((char *)(a2)) + v7;
            v9 = sub_143021ac0(*(uint32_u *)(((char *)(v8)) + 36), ((struct class_1463b7340 *)(*(uint64_u *)(((char *)(v8)) + 40))), a3);
            if ((uint8_t)v9 != 0) {
                return v9;
            }
            if (v2 == v1) {
                v10 = v1;
                goto continue_b18;
            }
            v10 = v2 + 1;
            for (;;) {
                v11 = v10 == v1;
                if (v10 >= v1) {
                    if (v11) break;
                } else if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(a2)) + (uint64_t)(v10 >> 4) * 7184 + (v10 & 0xf)))) goto continue_b18;
                v10 = v10 + 1;
            }
            v10 = v1;
        continue_b18:
            v7 = (uint64_t)(v10 >> 4) * 7184 + (v10 & 0xf) * 448 + 16;
            if (v7 == v6) {
                return v9;
            }
            v2 = v10;
        }
    }
    return 0;
}

int8_t sub_143022070(uint32_t a1, void *a2, void *a3)
{
    uint32_t v1, v2, v3, v12;
    uint64_t v4, v5, v6, v7, v9, v15;
    void *v8;
    bool v10, v13;
    uint8_t v11;
    struct s_143022070_32 *v14;

    if (__builtin_expect(!!(a3 == NULL), 0)) {
        v1 = a1 << 4;
        if (v1 == 0) {
            v2 = 0;
        } else {
            v2 = 0;
            for (;;) {
                if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(a2)) + (uint64_t)(v2 >> 4) * 7184 + (v2 & 0xf)))) break;
                v3 = v2 + 1;
                if (v1 == v3) {
                    v2 = v1;
                    break;
                }
                v2 = v3;
            }
        }
        v4 = (uint64_t)(a1 & 0xfffffff) * 7184;
        v5 = (uint64_t)(v2 >> 4) * 7184 + (v2 & 0xf) * 448;
        if (v5 == v4) {
            return 0;
        }
        v6 = v4 + 16;
        v7 = v5 + 16;
        do {
            v8 = ((char *)(a2)) + v7;
            v9 = sub_140b0a3e0(*(uint32_u *)(((char *)(v8)) + 36), ((struct class_1463b7340 *)(*(uint64_u *)(((char *)(v8)) + 40))), 6, 0);
            v10 = v9 != 0;
            v11 = v10;
            if (v10) {
                return v11;
            }
            if (v2 == v1) {
                v12 = v1;
                goto continue_b23;
            }
            v12 = v2 + 1;
            for (;;) {
                v13 = v12 == v1;
                if (v12 >= v1) {
                    if (v13) break;
                } else if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(a2)) + (uint64_t)(v12 >> 4) * 7184 + (v12 & 0xf)))) goto continue_b23;
                v12 = v12 + 1;
            }
            v12 = v1;
        continue_b23:
            v7 = (uint64_t)(v12 >> 4) * 7184 + (v12 & 0xf) * 448 + 16;
            v2 = v12;
        } while (v7 != v6);
        return v11;
    }
    v14 = (struct s_143022070_32 *)sub_140081d50(a1, a2, a3);
    if (v14 != NULL) {
        v15 = sub_140b0a3e0(v14->f0x4_32, ((struct class_1463b7340 *)(v14->f0x8_64)), 6, 0);
        if (__builtin_expect(!!(v15 != 0), 1)) {
            return 1;
        }
    }
    return 0;
}

int8_t sub_1430221b0(uint32_t a1, void *a2, uint64_t a3)
{
    uint32_t v1, v2, v3, v10;
    uint64_t v4, v5, v6, v7, v9, v13;
    void *v8;
    bool v11;
    struct s_1430221b0_32 *v12;

    if (__builtin_expect(!!(a3 == 0), 0)) {
        v1 = a1 << 4;
        if (__builtin_expect(!!(v1 == 0), 1)) {
            v2 = 0;
        } else {
            v2 = 0;
            for (;;) {
                if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(a2)) + (uint64_t)(v2 >> 4) * 7184 + (v2 & 0xf)))) break;
                v3 = v2 + 1;
                if (v1 == v3) {
                    v2 = v1;
                    break;
                }
                v2 = v3;
            }
        }
        v4 = (uint64_t)(a1 & 0xfffffff) * 7184;
        v5 = (uint64_t)(v2 >> 4) * 7184 + (v2 & 0xf) * 448;
        if (__builtin_expect(!!(v5 == v4), 0)) {
            return 0;
        }
        v6 = v4 + 16;
        v7 = v5 + 16;
        do {
            v8 = ((char *)(a2)) + v7;
            v9 = sub_143021c50(*(uint32_u *)(((char *)(v8)) + 36), ((void *)(*(uint64_u *)(((char *)(v8)) + 40))));
            if ((uint8_t)v9 != 0) {
                return v9;
            }
            if (v2 == v1) {
                v10 = v1;
                goto continue_b23;
            }
            v10 = v2 + 1;
            for (;;) {
                v11 = v10 == v1;
                if (v10 >= v1) {
                    if (v11) break;
                } else if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(a2)) + (uint64_t)(v10 >> 4) * 7184 + (v10 & 0xf)))) goto continue_b23;
                v10 = v10 + 1;
            }
            v10 = v1;
        continue_b23:
            v7 = (uint64_t)(v10 >> 4) * 7184 + (v10 & 0xf) * 448 + 16;
            v2 = v10;
        } while (v7 != v6);
        return v9;
    }
    v12 = (struct s_1430221b0_32 *)sub_140081d50(a1, a2, ((void *)(a3)));
    if (v12 != NULL) {
        v13 = sub_143021c50(v12->f0x4_32, ((void *)(v12->f0x8_64)));
        v9 = (v13 & 0xffffffffffffff00) | 1;
        if ((uint8_t)v13 != 0) {
            return v9;
        }
    }
    return 0;
}

int8_t sub_1430222d0(uint32_t a1, void *a2, void *a3, uint64_t a4)
{
    uint32_t v1, v2, v3, v6, v11;
    uint64_t v4, v5, v7, v8, v10, v14;
    void *v9;
    bool v12;
    struct s_1430222d0_32 *v13;

    if (__builtin_expect(!!(a4 == 0), 0)) {
        v1 = a1 << 4;
        if (v1 == 0) {
            v2 = 0;
        } else {
            v2 = 0;
            for (;;) {
                if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(a2)) + (uint64_t)(v2 >> 4) * 7184 + (v2 & 0xf)))) break;
                v3 = v2 + 1;
                if (v1 == v3) {
                    v2 = v1;
                    break;
                }
                v2 = v3;
            }
        }
        v4 = (uint64_t)(a1 & 0xfffffff) * 7184;
        v5 = (uint64_t)(v2 >> 4) * 7184 + (v2 & 0xf) * 448;
        if (v5 == v4) {
            return 0;
        }
        v6 = *(uint32_u *)a3;
        v7 = v4 + 16;
        v8 = v5 + 16;
        do {
            v9 = ((char *)(a2)) + v8;
            v10 = sub_143021b80(*(uint32_u *)(((char *)(v9)) + 36), ((void *)(*(uint64_u *)(((char *)(v9)) + 40))), v6, 0);
            if ((uint8_t)v10 != 0) {
                return v10;
            }
            if (v2 == v1) {
                v11 = v1;
                goto continue_b23;
            }
            v11 = v2 + 1;
            for (;;) {
                v12 = v11 == v1;
                if (v11 >= v1) {
                    if (v12) break;
                } else if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(a2)) + (uint64_t)(v11 >> 4) * 7184 + (v11 & 0xf)))) goto continue_b23;
                v11 = v11 + 1;
            }
            v11 = v1;
        continue_b23:
            v8 = (uint64_t)(v11 >> 4) * 7184 + (v11 & 0xf) * 448 + 16;
            v2 = v11;
        } while (v8 != v7);
        return v10;
    }
    v13 = (struct s_1430222d0_32 *)sub_140081d50(a1, a2, ((void *)(a4)));
    if (v13 != NULL) {
        v14 = sub_143021b80(v13->f0x4_32, ((void *)(v13->f0x8_64)), *(uint32_u *)a3, 0);
        v10 = (v14 & 0xffffffffffffff00) | 1;
        if (__builtin_expect(!!((uint8_t)v14 != 0), 1)) {
            return v10;
        }
    }
    return 0;
}

int32_t sub_143022410(uint32_t a1, void *a2, struct s_145b2ba20_1 *a3, uint64_t a4)
{
    uint32_t v1, v2, v3, v10;
    uint64_t v4, v5, v6, v7, v9, v13;
    void *v8;
    bool v11;
    struct s_143022410_32 *v12;

    if (__builtin_expect(!!(a4 == 0), 0)) {
        v1 = a1 << 4;
        if (v1 == 0) {
            v2 = 0;
        } else {
            v2 = 0;
            for (;;) {
                if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(a2)) + (uint64_t)(v2 >> 4) * 7184 + (v2 & 0xf)))) break;
                v3 = v2 + 1;
                if (v1 == v3) {
                    v2 = v1;
                    break;
                }
                v2 = v3;
            }
        }
        v4 = (uint64_t)(a1 & 0xfffffff) * 7184;
        v5 = (uint64_t)(v2 >> 4) * 7184 + (v2 & 0xf) * 448;
        if (v5 == v4) {
            return 0;
        }
        v6 = v4 + 16;
        v7 = v5 + 16;
        do {
            v8 = ((char *)(a2)) + v7;
            v9 = sub_145b2b9d0(*(uint32_u *)(((char *)(v8)) + 36), ((struct class_1463b7340 *)(*(uint64_u *)(((char *)(v8)) + 40))), a3);
            if ((uint8_t)v9 != 0) {
                return v9;
            }
            if (v2 == v1) {
                v10 = v1;
                goto continue_b23;
            }
            v10 = v2 + 1;
            for (;;) {
                v11 = v10 == v1;
                if (v10 >= v1) {
                    if (v11) break;
                } else if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(a2)) + (uint64_t)(v10 >> 4) * 7184 + (v10 & 0xf)))) goto continue_b23;
                v10 = v10 + 1;
            }
            v10 = v1;
        continue_b23:
            v7 = (uint64_t)(v10 >> 4) * 7184 + (v10 & 0xf) * 448 + 16;
            v2 = v10;
        } while (v7 != v6);
        return v9;
    }
    v12 = (struct s_143022410_32 *)sub_140081d50(a1, a2, ((void *)(a4)));
    if (v12 != NULL) {
        v13 = sub_145b2b9d0(v12->f0x4_32, ((struct class_1463b7340 *)(v12->f0x8_64)), a3);
        v9 = (v13 & 0xffffffffffffff00) | 1;
        if ((uint8_t)v13 != 0) {
            return v9;
        }
    }
    return 0;
}

int32_t sub_143022550(uint32_t a1, void *a2, uint64_t a3, void *a4, uint64_t a5)
{
    uint64_t v1, v5, v6, v7, v8, v10;
    uint32_t v2, v3, v4, v11;
    void *v9;
    bool v12;

    v1 = a5;
    v2 = a1 << 4;
    if (v2 == 0) {
        v3 = 0;
    } else {
        v3 = 0;
        for (;;) {
            if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(a2)) + (uint64_t)(v3 >> 4) * 7184 + (v3 & 0xf)))) break;
            v4 = v3 + 1;
            if (v2 == v4) {
                v3 = v2;
                break;
            }
            v3 = v4;
        }
    }
    v5 = (uint64_t)(a1 & 0xfffffff) * 7184;
    v6 = (uint64_t)(v3 >> 4) * 7184 + (v3 & 0xf) * 448;
    if (v6 != v5) {
        v7 = v5 + 16;
        v8 = v6 + 16;
        for (;;) {
            v9 = ((char *)(a2)) + v8;
            v10 = sub_143021c90(*(uint32_u *)(((char *)(v9)) + 36), ((void *)(*(uint64_u *)(((char *)(v9)) + 40))), a3, *(uint32_u *)a4, v1);
            if (__builtin_expect(!!((uint8_t)v10 != 0), 1)) {
                return v10;
            }
            if (v3 == v2) {
                v11 = v2;
                goto continue_b18;
            }
            v11 = v3 + 1;
            for (;;) {
                v12 = v11 == v2;
                if (v11 >= v2) {
                    if (v12) break;
                } else if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(a2)) + (uint64_t)(v11 >> 4) * 7184 + (v11 & 0xf)))) goto continue_b18;
                v11 = v11 + 1;
            }
            v11 = v2;
        continue_b18:
            v8 = (uint64_t)(v11 >> 4) * 7184 + (v11 & 0xf) * 448 + 16;
            if (v8 == v7) {
                return v10;
            }
            v3 = v11;
        }
    }
    return 0;
}

struct s_143022680_0 *sub_143022680(struct s_143022680_0 *a1, struct s_143022680_1 *a2)
{
    uint32_t v1, v4;
    struct class_1463b7310 *v2, *v6;
    uint64_t v3, v7, v8;
    struct s_143022680_33 *v5;

    if ((void *)a2 == a1) {
        return a1;
    }
    v1 = a1->f0x4_32;
    if (v1 != 0) {
        v2 = (struct class_1463b7310 *)a1->f0x8_64;
        v3 = ((uint64_t)v1 << 7) + ((uint64_t)v1 << 8);
        do {
            v2->vt->vf0(v2, 0);
            v2 = ((struct class_1463b7310 *)(((char *)((void *)v2)) + 384));
            v3 = v3 - 384;
        } while (v3 != 0);
    }
    a1->f0x4_32 = 0;
    v4 = a2->f0x4_32;
    if (v4 == 0) {
        return a1;
    }
    v5 = (struct s_143022680_33 *)a2->f0x8_64;
    if (__builtin_expect(!!(a1->f0x0_32 >= v4), 0)) {
        v6 = (struct class_1463b7310 *)a1->f0x8_64;
    } else {
        a1->f0x8_64 = 0;
        a1->f0x0_32 = v4;
        v6 = NULL;
    }
    v7 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5192;
    v8 = ((uint64_t)v4 << 7) + ((uint64_t)v4 << 8);
    do {
        if (v6 == NULL) goto continue_b14;
        ((struct class_1463b72e0 *)((struct class_1463b72e0 *)v6))->ctor_2(v5);
        v6->vt = ((struct class_1463b7310_vtbl *)((void *)&g_1463b7310));
        v6->f0x170_64 = v5->f0x170_64;
        *(uint128_t *)(((char *)((void *)v6)) + 352) = *(uint128_t *)(((char *)((void *)v5)) + 352);
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
        }
        if (*(uint64_u *)v7 == 0) {
            v6->f0x178_32 = 0;
        }
        v6->f0x178_32 = v5->f0x178_32;
        v6->f0x17c_8 = v5->f0x17c_8;
    continue_b14:
        v6 = ((struct class_1463b7310 *)(((char *)((void *)v6)) + 384));
        v5 = ((struct s_140083b20_1 *)(((char *)((void *)v5)) + 384));
        v8 = v8 - 384;
    } while (v8 != 0);
    a1->f0x4_32 = v4;
    return a1;
}

void sub_1430227e0(struct s_1430227e0_0 *a1)
{
    uint32_t v1, v3, v4, v7, v11, v12, v13, v17, v18;
    struct s_1430227e0_32 *v2;
    void *v5, *v6;
    uint64_t v8, v9, v14, v15;
    struct s_1430227e0_33 *v10;
    struct s_1430227e0_34 *v16;

    v1 = a1->f0x0_32;
    if (v1 == 0x1ffff) {
        return;
    }
    v2 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abb6918));
    v3 = v1 & 0x1ffff;
    v4 = *(uint32_u *)(v2->f0x28_64 + ((uint64_t)v3 << 2));
    if ((~v4 & v2->f0x30_32) != 0) {
        return;
    }
    if ((v4 & 0x7fe0000) != (v1 & 0xfffe0000)) {
        return;
    }
    v5 = (void *)v2->f0x0_64;
    if (v5 == NULL) {
        return;
    }
    v6 = (void *)sub_140d01e10(*(uint32_u *)(((char *)(v5)) + v3 * v2->f0x8_32 + 156));
    if (v6 == NULL) {
        return;
    }
    v7 = a1->f0x4_32;
    v8 = (uint64_t)v7 & 0x1ffff;
    if (v8 == 0x1ffff) {
        v9 = 0;
    } else {
        v10 = ((struct s_140002320_36 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v7 >> 17) & 0x1f) << 3))));
        if (v10 == NULL) {
            v9 = 0;
        } else {
            v11 = v10->f0x30_32;
            v12 = *(uint32_u *)(v10->f0x28_64 + (v8 << 2));
            v9 = (((v7 >> 22) ^ ((v12 >> 17) & 0x3ff)) | ((v12 & v11) ^ v11)) == 0 ? v10->f0x8_32 * (uint32_t)v8 + v10->f0x0_64 : 0;
        }
    }
    v13 = a1->f0xc_32;
    v14 = (uint64_t)v13 & 0x1ffff;
    if (v14 == 0x1ffff) {
        v15 = 0;
    } else {
        v16 = ((struct s_140002320_36 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v13 >> 17) & 0x1f) << 3))));
        if (v16 == NULL) {
            v15 = 0;
        } else {
            v17 = v16->f0x30_32;
            v18 = *(uint32_u *)(v16->f0x28_64 + (v14 << 2));
            v15 = (((v13 >> 22) ^ ((v18 >> 17) & 0x3ff)) | ((v18 & v17) ^ v17)) == 0 ? v16->f0x8_32 * (uint32_t)v14 + v16->f0x0_64 : 0;
        }
    }
    sub_142dc3540(v6, a1->f0x10_32, ((void *)(v9)));
    sub_142dc3590(v6, a1->f0x10_32, a1->f0x14_8, ((void *)(v9)), a1->f0x8_32, v15, 4);
    return;
}

void sub_143022980(struct s_143022980_0 *a1, struct s_143022980_1 *a2)
{
    if (a1 != NULL) {
        a1->f0x0_32 = a2->f0x0_32;
        *(uint128_u *)(((char *)((void *)a1)) + 4) = *(uint128_u *)(((char *)((void *)a2)) + 4);
        a1->f0x14_8 = a2->f0x14_8;
    }
    return;
}

void class_1463b8190::vf4(struct s_140083b20_1 *a2)
{
    uint32_t v1, v3, v4;
    struct s_1430229a0_32 *v2;
    void *v5, *v9;
    uint64_t v6;
    struct s_1430229a0_33 *v7;
    struct s_1430229a0_34 *v8;
    struct s_1430229a0_35 *v10;
    struct s_140363a10_0 *v11;

    v1 = a2->f0x100_32;
    if (v1 == 0x1ffff) {
        return;
    }
    v2 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abb6918));
    v3 = v1 & 0x1ffff;
    v4 = *(uint32_u *)(v2->f0x28_64 + ((uint64_t)v3 << 2));
    if ((~v4 & v2->f0x30_32) != 0) {
        return;
    }
    if ((v4 & 0x7fe0000) != (v1 & 0xfffe0000)) {
        return;
    }
    v5 = (void *)v2->f0x0_64;
    if (v5 == NULL) {
        return;
    }
    v6 = v3 * v2->f0x8_32;
    v7 = (struct s_1430229a0_33 *)sub_141266900(this->f0x20_32);
    if (v7 == NULL) {
        return;
    }
    if (__builtin_expect(!!((uint8_t)sub_140083270(v7->f0x18c_32) == 0), 0)) {
        v8 = (struct s_1430229a0_34 *)sub_1408e7d50(v7->f0x184_32);
        if (v8 == NULL || (int32_t)v8->f0x204_32 < 1) {
            return;
        }
    }
    v9 = ((char *)(v5)) + v6;
    v10 = (struct s_1430229a0_35 *)sub_1406e5ea0(((void *)(v7->f0xf0_64)), v7->f0xf8_16, v9, 0);
    if (v10 != NULL && (v10->f0x19_8 & 0x10) != 0) {
        v11 = (struct s_140363a10_0 *)sub_1402eb370(((struct s_1400016d0_33 *)(v9)), 0);
        if (v11 != NULL) {
            this->f0xf50_8 = 1;
            if ((uint8_t)sub_140363a10(v11) == 0) {
                sub_143022ad0(this, v9, a2, 0, 0, 0);
            }
        }
    }
    return;
}

uint64_t class_1463b8190::vf5()
{
    return sub_14116a040(((struct s_140882080_0 *)(((char *)((void *)this)) + 48)));
}

void sub_143022ad0(void *a1, void *a2, struct s_14164d6f0_1 *a3, uint32_t a4, uint8_t a5, uint32_t a6)
{
    uint64_t rdi;
    uint32_t v1, v2, v3, v6, v7, v9;
    struct s_143022ad0_32 *v4;
    void *v5;
    bool v8;
    uint8_t local_1b8[376];

    v1 = a6;
    v2 = (rdi & 0xffffffffffffff00) | a5;
    ((struct class_1463b7340 *)((struct class_1463b7340 *)local_1b8))->ctor_3(a3);
    v3 = *(uint32_u *)&local_1b8[256];
    if (__builtin_expect(!!(v3 == 0x1ffff), 0)) {
        v4 = ((struct s_140002320_36 *)(*(ptr_u *)&g_14abb6918));
        v5 = (void *)v4->f0x28_64;
        *(uint8_t *)&local_1b8[225] = *(uint8_t *)&local_1b8[225] | 0x40;
    } else {
        v4 = ((struct s_140002320_36 *)(*(ptr_u *)&g_14abb6918));
        v6 = v3 & 0x1ffff;
        v5 = (void *)v4->f0x28_64;
        v7 = *(uint32_u *)(((char *)(v5)) + ((uint64_t)v6 << 2));
        if ((~v7 & v4->f0x30_32) != 0) {
            *(uint8_t *)&local_1b8[225] = *(uint8_t *)&local_1b8[225] | 0x40;
        } else {
            v8 = (v7 & 0x7fe0000) != (v3 & 0xfffe0000);
            if (!v8 && v4->f0x8_32 * v6 + v4->f0x0_64 == (uint64_t)a2) goto L_143022bca;
            *(uint8_t *)&local_1b8[225] = *(uint8_t *)&local_1b8[225] | 0x40;
            if (!v8) {
                if (v6 * v4->f0x8_32 + v4->f0x0_64 == (uint64_t)a2) goto L_143022bca;
            }
        }
    }
    v9 = (uint32_t)(((uint64_t)a2 - v4->f0x0_64) / v4->f0x8_32) & 0x1ffff;
    *(uint32_u *)&local_1b8[256] = (*(uint32_u *)(((char *)(v5)) + ((uint64_t)v9 << 2)) & 0xfffe0000) | v9;
L_143022bca:
    *(uint32_u *)&local_1b8[372] = *(uint32_u *)&local_1b8[372] + v1;
    sub_143022c00(((struct s_1412665e0_0 *)(a1)), ((struct class_1463b7340 *)(local_1b8)), a4, v2);
    sub_141dd7480(a3);
    return;
}

void sub_143022c00(struct s_143022c00_0 *a1, struct class_1463b7340 *a2, uint8_t a3, uint8_t a4)
{
    uint32_t v1, v3, v4;
    struct s_143022c00_32 *v2;
    void *v5, *v6;

    v1 = a2->f0x100_32;
    if (v1 == 0x1ffff) {
        return;
    }
    v2 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abb6918));
    v3 = v1 & 0x1ffff;
    v4 = *(uint32_u *)(v2->f0x28_64 + ((uint64_t)v3 << 2));
    if ((~v4 & v2->f0x30_32) != 0) {
        return;
    }
    if ((v4 & 0x7fe0000) != (v1 & 0xfffe0000)) {
        return;
    }
    v5 = (void *)v2->f0x0_64;
    if (v5 == NULL) {
        return;
    }
    v6 = ((char *)(v5)) + v3 * v2->f0x8_32;
    sub_140886720(a2);
    if (a3 != 0) {
        sub_143022d00(a1->f0x20_32, (__clobbered_rdx & 0xffffffffffffff00) | a1->f0xf50_8, ((struct s_1400016d0_33 *)(v6)), ((struct class_1463b72e0 *)(a2)));
    }
    sub_143023070(a1->f0x20_32, a1->f0xf50_8, ((struct class_1463b72e0 *)(a2)), a4);
    if ((*(uint8_t *)sub_1401ec990(((void *)(a2->f0x150_64))) & 8) != 0) {
        if ((a2->f0xe1_8 & 2) == 0) {
            if ((uint8_t)sub_1454387b0(*(uint32_u *)(((char *)(v6)) + 156)) == 0) {
                a2->f0xe1_8 = a2->f0xe1_8 | 2;
            }
        }
    }
    sub_141dd72b0(a2, 0); return;
}

int32_t sub_143022d00(uint32_t a1, uint32_t a2, struct s_143022d00_2 *a3, struct class_1463b72e0 *a4)
{
    struct s_143022d00_32 *v1;
    uint64_t v2, v14, v17, v18, v22, v28, v31, v38;
    uint16_t v3, v11, v25;
    void *v4, *v5, *v6, *v7, *v8, *v20, *v32, *v35, *v36, *v39;
    uint32_t v9, v13, v19, v23, v27, v40;
    struct s_143022d00_33 *v10;
    struct s_143022d00_34 *v12, *v15;
    int64_t v16, v30;
    v256_t v21, v33, v34, v37;
    struct s_143022d00_35 *v24;
    struct s_143022d00_36 *v26, *v29;
    uint64_t local_68;
    uint64_t local_60;
    uint64_t local_58;
    uint64_t local_50;
    uint64_t local_48;

    v1 = (struct s_143022d00_32 *)sub_141266900(a1);
    if (v1 != NULL) {
        if (((uint8_t)a2 & 1) == 0) {
            v2 = 0;
            sub_141dd7160(a3, a3, a4, 0);
            return (v2 & 0xffffffffffffff00) | ((uint8_t)v2 & 1);
        }
        if ((uint8_t)sub_1412669b0(v1) == 0) {
            v2 = 0;
            sub_141dd7160(a3, a3, a4, 0);
            return (v2 & 0xffffffffffffff00) | ((uint8_t)v2 & 1);
        }
        v3 = v1->f0x68_16;
        local_58 = (uint64_t)v1;
        if (__builtin_expect(!!(v3 == 0), 0)) {
            v2 = 0;
        } else {
            v4 = (void *)v1->f0x60_64;
            v5 = ((char *)((void *)a4)) + 16;
            v6 = ((char *)((void *)a4)) + 112;
            local_48 = (uint64_t)a4;
            local_60 = (uint64_t)v5;
            v7 = ((char *)((void *)a4)) + 320;
            local_68 = (uint64_t)v6;
            local_50 = (uint64_t)v7;
            v8 = ((char *)(v4)) + ((uint64_t)v3 << 3);
            v9 = 0;
            v2 = 0;
            do {
                v10 = ((struct s_143022d00_33 *)(*(ptr_u *)v4));
                v11 = v10->f0xd0_16;
                if (v11 != 0) {
                    v13 = a3->f0x9c_32;
                    v12 = (struct s_143022d00_34 *)v10->f0xc8_64;
                    v14 = v11;
                    v15 = v12;
                    v16 = v11;
                    do {
                        v14 = v14 >> 1;
                        v17 = v14 * 224;
                        if (*(uint32_u *)(((char *)((void *)v15)) + v17) < v13) {
                            v14 = ~v14 + v16;
                            v15 = ((struct s_143022d00_34 *)(((char *)((void *)v15)) + 224 + v17));
                        }
                        v16 = v14;
                    } while (v16 > 0);
                    v18 = (uint64_t)v11 * 224;
                    if ((uint64_t)v15 != (uint64_t)v12 + v18 && v15->f0x0_32 == v13) {
                        v19 = v15->f0xd0_32;
                        if (v19 >= v9) {
                            if ((uint8_t)sub_14164e310(v15->f0x7c_32, (v18 & 0xffffffffffffff00) | v15->f0x82_8, a4->f0x68_32, a4->f0x6e_8) != 0) {
                                sub_141feea40(((struct s_140128cb0_0 *)(v5)), ((struct s_14113f060_1 *)(((char *)((void *)v15)) + 36)));
                                v2 = (v2 & 0xffffffffffffff00) | 1;
                            }
                            v20 = ((char *)((void *)v15)) + 136;
                            if ((uint8_t)sub_14113ef70(((struct s_140086070_2 *)(v20)), ((struct s_140086070_2 *)(v6))) != 0) {
                                a4->f0xb0_64 = v15->f0xc8_64;
                                v21 = *(v256_u *)v20;
                                *(v256_u *)(((char *)((void *)a4)) + 144) = *(v256_u *)(((char *)((void *)v15)) + 168);
                                *(v256_u *)v6 = v21;
                                v2 = (v2 & 0xffffffffffffff00) | 1;
                            }
                            v22 = a4->f0xe0_64;
                            if (__builtin_expect(!!(((uint8_t)v22 & 0x40) == 0 && v15->f0xd4_8 == 1), 1)) {
                                a4->f0xe0_64 = v22 | 0x40;
                                v2 = (v2 & 0xffffffffffffff00) | 1;
                            }
                            *(uint128_t *)v7 = *(uint128_t *)(((char *)((void *)v15)) + 16);
                            a4->f0xd8_32 = v15->f0x20_32;
                            a4->f0x15d_8 = 2;
                            v23 = v19;
                            goto continue_b14;
                        }
                    }
                }
                v23 = v9;
            continue_b14:
                v4 = ((char *)(v4)) + 8;
                v9 = v23;
            } while (v4 != v8);
        }
        v24 = (struct s_143022d00_35 *)v1->f0x160_64;
        if (v24 == NULL) {
            sub_141dd7160(a3, a3, a4, 0);
            return (v2 & 0xffffffffffffff00) | ((uint8_t)v2 & 1);
        }
        v25 = v24->f0x10_16;
        if (v25 == 0) {
            sub_141dd7160(a3, a3, a4, 0);
            return (v2 & 0xffffffffffffff00) | ((uint8_t)v2 & 1);
        }
        v27 = a3->f0x9c_32;
        v26 = (struct s_143022d00_36 *)v24->f0x8_64;
        v28 = v25;
        v29 = v26;
        v30 = v25;
        do {
            v28 = v28 >> 1;
            v31 = v28 * 224;
            if (*(uint32_u *)(((char *)((void *)v29)) + v31) < v27) {
                v28 = ~v28 + v30;
                v29 = ((struct s_142ddaa40_32 *)(((char *)((void *)v29)) + 224 + v31));
            }
            v30 = v28;
        } while (v30 > 0);
        v32 = ((char *)((void *)v26)) + (uint64_t)v25 * 224;
        if (v29 == v32 || v29->f0x0_32 != v27) {
            sub_141dd7160(a3, a3, a4, 0);
            return (v2 & 0xffffffffffffff00) | ((uint8_t)v2 & 1);
        }
        if ((uint8_t)sub_14164e310(v29->f0x7c_32, ((uint64_t)v32 & 0xffffffffffffff00) | v29->f0x82_8, a4->f0x68_32, a4->f0x6e_8) != 0) {
            v33 = *(v256_u *)(((char *)((void *)v29)) + 36);
            v34 = *(v256_u *)(((char *)((void *)v29)) + 68);
            *(v256_u *)(((char *)((void *)a4)) + 80) = *(v256_u *)(((char *)((void *)v29)) + 100);
            *(v256_u *)(((char *)((void *)a4)) + 48) = v34;
            *(v256_u *)(((char *)((void *)a4)) + 16) = v33;
            v2 = (v2 & 0xffffffffffffff00) | 1;
        }
        v35 = ((char *)((void *)v29)) + 136;
        v36 = ((char *)((void *)a4)) + 112;
        if ((uint8_t)sub_14113ef70(((struct s_140086070_2 *)(v35)), ((struct s_140086070_2 *)(v36))) != 0) {
            a4->f0xb0_64 = v29->f0xc8_64;
            v37 = *(v256_u *)v35;
            *(v256_u *)(((char *)((void *)a4)) + 144) = *(v256_u *)(((char *)((void *)v29)) + 168);
            *(v256_u *)v36 = v37;
            v2 = (v2 & 0xffffffffffffff00) | 1;
        }
        v38 = a4->f0xe0_64;
        v39 = ((char *)((void *)v29)) + 16;
        if (((uint8_t)v38 & 0x40) == 0 && v29->f0xd4_8 == 1) {
            a4->f0xe0_64 = v38 | 0x40;
            v2 = (v2 & 0xffffffffffffff00) | 1;
        }
        *(uint128_t *)(((char *)((void *)a4)) + 320) = *(uint128_t *)v39;
        a4->f0xd8_32 = v29->f0x20_32;
        a4->f0x15d_8 = 5;
        sub_141dd7160(a3, a3, a4, 0);
        return (v2 & 0xffffffffffffff00) | ((uint8_t)v2 & 1);
    }
    if (((uint8_t)a2 & 1) == 0) {
        v40 = 1;
    } else {
        a4->f0xe0_8 = a4->f0xe0_8 | 0x40;
        v40 = 0;
    }
    sub_144fd5630(((struct s_140128cb0_0 *)(((char *)((void *)a4)) + 16)), a3, v40, 1, 1);
    sub_145bb3250(((struct s_140086070_2 *)(((char *)((void *)a4)) + 112)), a3, v40, __noarg);
    v2 = a2;
    sub_141dd7160(a3, a3, a4, 0);
    return (v2 & 0xffffffffffffff00) | ((uint8_t)v2 & 1);
}

void sub_143023070(uint32_t a1, uint8_t a2, struct class_1463b72e0 *a3, uint8_t a4)
{
    uint32_t v1;
    struct s_143023070_32 *v2;
    bool v3;

    v1 = a3->f0x15c_32;
    if ((v1 & 0xff00) == 1024) {
        return;
    }
    v2 = (struct s_143023070_32 *)sub_141266900(a1);
    v3 = v2 == NULL;
    if (((a4 ^ 1) | v3) != 0) {
        if (v3) goto L_b6;
    } else if (v2->f0x160_64 == 0) {
        a3->f0x15c_32 = (v1 & 0xffff00ff) | 0x400;
        return;
    }
    if ((uint8_t)sub_1412669b0(v2) == 0) {
        a3->f0x15c_32 = (v1 & 0xffff00ff) | 0x400;
        return;
    }
L_b6:
    if ((a2 & 1) != 0 && (a3->f0xe0_8 & 0x40) == 0 && a3->f0x6e_8 == 0 && (a3->f0xb0_8 & 1) == 0) {
        a3->f0x15c_32 = (v1 & 0xffff00ff) | 0x400;
    }
    return;
}

int32_t sub_143023100(struct class_1463b8190 *a1, struct s_143023100_1 *a2)
{
    struct s_143023100_33 *v1;
    uint32_t v2, v4, v9, v11, v12, v14, v18, v19, v25, v28, v29;
    uint16_t v3;
    uint64_t v5, v7, v8, v16, v23, v24, v26;
    void *v6, *v13, *v15, *v20, *v21, *v30;
    struct s_143023100_35 *v10;
    struct s_143023100_37 *v17;
    struct s_143023100_36 *v22;
    struct s_143023100_39 *v27;
    uint8_t local_55;
    uint8_t local_54[20];

    if (__builtin_expect(!!((uint8_t)sub_143023400(a1->f0x20_32) == 0), 1)) {
        return 0;
    }
    if (a2->f0xc0_32 == 0) {
        return 0;
    }
    if (__builtin_expect(!!((uint8_t)sub_140005970((__clobbered_rcx & 0xffffffffffffff00) | *(uint8_t *)(a2->f0x150_64 + 164)) != 0), 0)) {
        return 0;
    }
    if ((uint8_t)sub_1418a9ea0(a2) == 0) {
        return 0;
    }
    if ((uint8_t)sub_145b2b9d0(a1->f0x34_32, ((struct class_1463b7340 *)(a1->f0x38_64)), a2) != 0) {
        return 0;
    }
    v1 = (struct s_143023100_33 *)sub_141266900(a1->f0x20_32);
    v2 = ((uint64_t)a1 & 0xffffffffffffff00) | 1;
    if (v1 == NULL) {
        return v2;
    }
    v3 = v1->f0xf8_16;
    if (v3 == 0) {
        return 0;
    }
    v4 = a2->f0xb8_32;
    *(ptr_u *)&local_54[4] = ((char *)((void *)a2)) + 192;
    v5 = sub_141feee90(v4);
    v6 = (void *)v1->f0xf0_64;
    *(ptr_u *)&local_54[12] = v1;
    v7 = (uint32_t)v3 << 3;
    local_55 = v5;
    v8 = 0;
    do {
        v9 = *(uint32_u *)(*(uint64_u *)(((char *)(v6)) + v8) + 16);
        if (v9 == 0x1ffff) goto continue_b23;
        v10 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abb6918));
        v11 = v9 & 0x1ffff;
        v12 = *(uint32_u *)(v10->f0x28_64 + ((uint64_t)v11 << 2));
        if ((~v12 & v10->f0x30_32) != 0) goto continue_b23;
        if ((v12 & 0x7fe0000) != (v9 & 0xfffe0000)) goto continue_b23;
        v13 = (void *)v10->f0x0_64;
        if (v13 == NULL) goto continue_b23;
        v14 = a2->f0x118_32;
        v15 = ((char *)(v13)) + v11 * v10->f0x8_32;
        v16 = (uint64_t)v14 & 0x1ffff;
        if (v16 != 0x1ffff) {
            v17 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v14 >> 17) & 0x1f) << 3))));
            if (v17 != NULL) {
                v18 = *(uint32_u *)(v17->f0x28_64 + (v16 << 2));
                if (((v18 >> 17) & 0x3ff) == v14 >> 22) {
                    v19 = v17->f0x30_32;
                    if ((v18 & v19) == v19) {
                        v20 = (void *)v17->f0x0_64;
                        if (v20 != NULL) {
                            v21 = ((char *)(v20)) + (uint32_t)v16 * v17->f0x8_32;
                            sub_140019da0(*(uint32_u *)(*(uint64_u *)&local_54[12] + 676), local_54);
                            if (__builtin_expect(!!((uint8_t)sub_142378d60(((struct s_1400016d0_33 *)(v21)), *(uint32_u *)(((char *)(v15)) + 156), *(uint32_u *)local_54) != 0), 1)) {
                                return 0;
                            }
                        }
                    }
                }
            }
        }
        v22 = (struct s_143023100_36 *)sub_144f68b80(*(uint32_u *)(((char *)(v15)) + 156));
        if (__builtin_expect(!!(v22 == NULL), 1)) {
            return 0;
        }
        v23 = sub_144fd53c0();
        v24 = sub_144dc06d0(a2->f0xc4_32, (uint32_t)v23);
        if ((uint32_t)v24 > (uint32_t)sub_144dc06d0(v22->f0xcc7c_32, *(uint32_u *)&g_14abbef40) && (int32_t)v22->f0xcc84_32 < 1) {
            return 0;
        }
        if ((uint8_t)sub_143015c30(a2) != 0) {
            return 0;
        }
        if (local_55 != 0) {
            if ((uint8_t)sub_140e6b0e0(((struct s_1400016d0_33 *)(v15)), 0) == 0) {
                return 0;
            }
        }
        if ((a2->f0xe3_8 & 0x10) != 0) goto continue_b23;
        v25 = a2->f0x118_32;
        v26 = (uint64_t)v25 & 0x1ffff;
        if (v26 == 0x1ffff) goto continue_b23;
        v27 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v25 >> 17) & 0x1f) << 3))));
        if (v27 == NULL) goto continue_b23;
        v28 = *(uint32_u *)(v27->f0x28_64 + (v26 << 2));
        if (((v28 >> 17) & 0x3ff) != v25 >> 22 || (v29 = v27->f0x30_32, (v28 & v29) != v29)) goto continue_b23;
        v30 = (void *)v27->f0x0_64;
        if (v30 == NULL) goto continue_b23;
        if ((uint8_t)sub_1410381a0(((struct s_1400016d0_33 *)(((char *)(v30)) + (uint32_t)v26 * v27->f0x8_32)), ((struct s_1400016d0_33 *)(v15)), ((void *)(*(uint64_u *)&local_54[4]))) == 0) {
            return 0;
        }
    continue_b23:
        v8 = v8 + 8;
    } while (v7 != v8);
    return v2;
}

int32_t sub_143023400(uint64_t a1)
{
    struct s_143023400_32 *v1;
    bool v2;
    uint32_t v3;

    v1 = (struct s_143023400_32 *)sub_141266900((uint32_t)a1);
    v2 = v1 == NULL;
    if (!v2) {
        v3 = v1->f0x214_32;
        v1 = (struct s_143023400_32 *)sub_1414db0f0(v3, v1->f0x48e_8);
        a1 = v3;
    }
    return (a1 & 0xffffffffffffff00) | ((v2 | (uint8_t)(uint64_t)v1) & 1);
}

void sub_143023440(struct s_143023440_0 *a1, struct class_1463b8190 *a2)
{
    uint32_t v1, v4, v8, v9, v10, v14, v15, v16, v19, v20;
    struct s_143023440_32 *v2;
    uint64_t v3, v5, v7, v11;
    struct s_143023440_34 *v6;
    struct s_143023440_35 *v12;
    struct s_145750f80_3 *v13;
    struct s_145750f80_2 *v17;
    struct s_143023440_33 *v18;
    uint32_t local_1bc;
    uint8_t local_1b8[368];

    if (a2 == NULL) {
        return;
    }
    v1 = a2->f0x34_32;
    if (v1 == 0) {
        return;
    }
    v2 = (struct s_143023440_32 *)a2->f0x38_64;
    v3 = ((uint64_t)v1 << 7) + ((uint64_t)v1 << 8);
    do {
        if ((v2->f0xe1_8 & 0x20) != 0) goto continue_b4;
        ((struct class_1463b7370 *)((struct class_1463b7370 *)local_1b8))->ctor();
        v4 = v2->f0x130_32;
        v5 = (uint64_t)v4 & 0x1ffff;
        if (__builtin_expect(!!(v5 != 0x1ffff), 0)) {
            v6 = ((struct s_140002320_36 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v4 >> 17) & 0x1f) << 3))));
            if (v6 == NULL) {
                v7 = 0;
            } else {
                v8 = v6->f0x30_32;
                v9 = *(uint32_u *)(v6->f0x28_64 + (v5 << 2));
                if ((((v4 >> 22) ^ ((v9 >> 17) & 0x3ff)) | ((v9 & v8) ^ v8)) != 0) {
                    v7 = 0;
                } else {
                    v7 = (uint32_t)v5 * v6->f0x8_32 + v6->f0x0_64;
                }
            }
        } else {
            v7 = 0;
        }
        v10 = v2->f0x118_32;
        v11 = (uint64_t)v10 & 0x1ffff;
        if (__builtin_expect(!!(v11 != 0x1ffff), 0)) {
            v12 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v10 >> 17) & 0x1f) << 3))));
            if (__builtin_expect(!!(v12 == NULL), 0)) {
                v13 = NULL;
            } else {
                v14 = v12->f0x30_32;
                v15 = *(uint32_u *)(v12->f0x28_64 + (v11 << 2));
                if ((((v10 >> 22) ^ ((v15 >> 17) & 0x3ff)) | ((v15 & v14) ^ v14)) != 0) {
                    v13 = NULL;
                } else {
                    v13 = (struct s_145750f80_3 *)((uint32_t)v11 * v12->f0x8_32 + v12->f0x0_64);
                }
            }
        } else {
            v13 = NULL;
        }
        v16 = v2->f0x100_32;
        if (v16 == 0x1ffff) {
            v17 = NULL;
        } else {
            v18 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abb6918));
            v19 = v16 & 0x1ffff;
            v20 = *(uint32_u *)(v18->f0x28_64 + ((uint64_t)v19 << 2));
            if ((~v20 & v18->f0x30_32) != 0) {
                v17 = NULL;
            } else if ((v20 & 0x7fe0000) != (v16 & 0xfffe0000)) {
                v17 = NULL;
            } else {
                v17 = (struct s_145750f80_2 *)(v19 * v18->f0x8_32 + v18->f0x0_64);
            }
        }
        sub_145750f80(((struct class_1463b7340 *)(local_1b8)), v2->f0xc0_32, v17, v13, v7, 0);
        *(uint16_u *)&local_1b8[344] = v2->f0x158_16;
        *(uint128_t *)&local_1b8[320] = *(uint128_t *)(((char *)((void *)v2)) + 320);
        VCALL(v2, 2)(v2, &local_1bc);
        *(uint32_u *)&local_1b8[216] = local_1bc;
        *(uint64_u *)&local_1b8[356] = v2->f0x170_64;
        *(uint32_u *)&local_1b8[212] = a1->f0x20_32;
        *(uint64_u *)&local_1b8[224] = v2->f0xe0_64;
        sub_1412668b0(*(uint64_u *)&local_1b8[336], &local_1bc);
        *(uint32_u *)&local_1b8[364] = *(uint32_u *)&local_1b8[364] | local_1bc;
        VCALL(a1, 3)(a1, local_1b8);
    continue_b4:
        v2 = ((struct class_1463b7340 *)(((char *)((void *)v2)) + 384));
        v3 = v3 - 384;
    } while (v3 != 0);
    return;
}

void sub_143023690(struct s_1412665e0_0 *a1, uint32_t a2, struct s_145750f80_2 *a3, void *a4)
{
    uint128_t local_1b8;
    uint8_t local_1a8[336];

    ((struct class_1463b7370 *)((struct class_1463b7370 *)local_1a8))->ctor();
    local_1b8 = 0;
    sub_145750f80(((struct class_1463b7340 *)(local_1a8)), a2, a3, 0, __unset(stack_28), __unset(stack_30));
    if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(0, *(uint128_u *)a4)) & 7) != 0) {
        *(uint128_t *)&local_1a8[320] = *(uint128_t *)a4;
    }
    sub_1412665e0(a1, ((struct s_1412665e0_1 *)(local_1a8)));
    return;
}

void sub_143023720(uint32_t a1, void *a2)
{
    uint64_t v1, v4, v5;
    void *v2, *v3, *v6, *v7;

    if (a1 != 0) {
        v1 = a1;
        v2 = ((char *)(a2)) + 112;
        v3 = ((char *)(a2)) + 16;
        v4 = (v1 << 7) + (v1 << 8);
        v5 = 0;
        do {
            v6 = ((char *)(a2)) + v5;
            v7 = ((char *)(v6)) + 224;
            *(uint8_t *)v7 = *(uint8_t *)v7 & 0xbf;
            sub_141620010(((struct s_140128cb0_0 *)(((char *)(v3)) + v5)));
            sub_14037d8d0(((struct s_140086070_2 *)(((char *)(v2)) + v5)));
            *(uint8_t *)(((char *)(v6)) + 349) = 4;
            v5 = v5 + 384;
        } while (v4 != v5);
    }
    return;
}

void sub_143023790(struct s_143023790_0 *a1, struct s_145750f80_2 *a2, struct s_1401331f0_1 *a3, struct class_1463b7370 *a4)
{
    uint64_t v1;
    uint32_t local_24;

    sub_145750f80(((struct class_1463b7340 *)(a4)), 0xae4ded47, a2, a3, ((uint64_t)(a3)), 0);
    a4->f0x16c_8 = a4->f0x16c_8 | 7;
    if (a3 != NULL) {
        sub_1401331f0(&local_24, a3);
        a4->f0xb8_32 = local_24;
    }
    v1 = sub_141266970(a1->f0x20_32);
    a4->f0x15c_32 = ((uint32_t)v1 << 8) + (uint64_t)((uint32_t)a4->f0x15e_16 << 16) + 7;
    return;
}

void sub_143023820(struct s_143023820_0 *a1)
{
    struct s_143023820_32 *v1;
    uint16_t v2;
    void *v3, *v5, *v11, *v12;
    uint64_t v4, v17;
    struct s_143023820_33 *v6;
    uint32_t v7, v9, v10, v15;
    struct s_143023820_34 *v8;
    uint8_t v13, v14;
    struct s_143023820_35 *v16;
    uint8_t local_339;
    uint8_t local_338[349];
    uint8_t local_1b8[376];

    v1 = (struct s_143023820_32 *)sub_141266900(a1->f0x20_32);
    if (v1 == NULL) {
        return;
    }
    a1->f0xf50_8 = 1;
    v2 = v1->f0xf8_16;
    if (v2 == 0) {
        return;
    }
    v3 = (void *)v1->f0xf0_64;
    v4 = v1->f0x160_64;
    v5 = ((char *)(v3)) + ((uint64_t)v2 << 3);
    do {
        v6 = ((struct s_1406e5f20_0 *)(*(ptr_u *)v3));
        if ((uint8_t)sub_1406e5f20(v6, 0, 0) == 0 || (v6->f0x20_8 & 3) != 0 || (v6->f0x19_8 & 0x10) != 0) goto continue_b10;
        v7 = v6->f0x10_32;
        if (v7 == 0x1ffff) goto continue_b10;
        v8 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abb6918));
        v9 = v7 & 0x1ffff;
        v10 = *(uint32_u *)(v8->f0x28_64 + ((uint64_t)v9 << 2));
        if ((~v10 & v8->f0x30_32) != 0) goto continue_b10;
        if ((v10 & 0x7fe0000) != (v7 & 0xfffe0000)) goto continue_b10;
        v11 = (void *)v8->f0x0_64;
        if (v11 == NULL) goto continue_b10;
        v12 = ((char *)(v11)) + v9 * v8->f0x8_32;
        v13 = v4 != 0;
        local_339 = v13;
        ((struct class_1463b7370 *)((struct class_1463b7370 *)local_1b8))->ctor();
        sub_145d27700(a1, ((struct s_1400016d0_33 *)(v12)), ((struct class_1463b7340 *)(local_1b8)));
        ((struct class_1463b7340 *)((struct class_1463b7340 *)local_338))->ctor_3(((struct s_140083b20_1 *)(local_1b8)));
        v14 = local_339;
        *(uint8_t *)&local_338[348] = 9;
        sub_143022c00(a1, ((struct class_1463b7340 *)(local_338)), v14, 1);
        sub_1419ceba0(v1, ((struct s_1400016d0_33 *)(v12)), 12, 0);
        v15 = a1->f0x34_32;
        if (v15 != 0) {
            v16 = (struct s_143023820_35 *)a1->f0x38_64;
            v17 = ((uint64_t)v15 << 7) + ((uint64_t)v15 << 8);
            do {
                if (((uint32_t)v16->f0xe1_16 & 0x420) == 0) {
                    sub_143022ad0(a1, v12, v16, (__clobbered_r9 & 0xffffffffffffff00) | v13, 1, 0);
                }
                v16 = ((struct s_140083b20_1 *)(((char *)((void *)v16)) + 384));
                v17 = v17 - 384;
            } while (v17 != 0);
        }
    continue_b10:
        v3 = ((char *)(v3)) + 8;
    } while (v3 != v5);
    return;
}

void class_1463b7370::ctor_2(struct class_1463b7370 *a2)
{
    ((struct class_1463b72e0 *)((struct class_1463b72e0 *)this))->ctor_2(((struct s_140083b20_1 *)(a2)));
    this->vt = ((struct class_1463b7370_vtbl *)((void *)&g_1463b7370));
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    if (*(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5192) == 0) {
        this->f0x16c_32 = 0;
    }
    sub_1430147a0(this, a2); return;
}

void sub_143023a50(void *a1)
{
    uint32_t v1, v3, v4;
    struct s_143023a50_32 *v2;
    void *v5;
    struct s_142dc4d00_0 *v6;

    v1 = *(uint32_u *)a1;
    if (v1 == 0x1ffff) {
        return;
    }
    v2 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abb6918));
    v3 = v1 & 0x1ffff;
    v4 = *(uint32_u *)(v2->f0x28_64 + ((uint64_t)v3 << 2));
    if ((~v4 & v2->f0x30_32) != 0) {
        return;
    }
    if ((v4 & 0x7fe0000) == (v1 & 0xfffe0000)) {
        v5 = (void *)v2->f0x0_64;
        if (v5 != NULL) {
            v6 = (struct s_142dc4d00_0 *)sub_140d01e10(*(uint32_u *)(((char *)(v5)) + v3 * v2->f0x8_32 + 156));
            if (v6 != NULL) {
                sub_142dc4d00(v6, ((struct class_1463b7340 *)(((char *)(a1)) + 16))); return;
            }
        }
    }
    return;
}

void sub_143023ae0(struct s_143023ae0_0 *a1, void *a2)
{
    void *v1;

    if (a1 == NULL) {
        return;
    }
    v1 = ((char *)(a2)) + 16;
    a1->f0x0_32 = *(uint32_u *)a2;
    ((struct class_1463b72e0 *)((struct class_1463b72e0 *)&a1->f0x10_64))->ctor_2(((struct s_140083b20_1 *)(v1)));
    a1->f0x10_64 = (uint64_t)&g_1463b7370;
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    if (*(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5192) == 0) {
        a1->f0x17c_32 = 0;
    }
    sub_1430147a0(((struct class_1463b7370 *)(((char *)((void *)a1)) + 16)), ((struct class_1463b7370 *)(v1))); return;
}

uint64_t class_1463b81e0::vf2()
{
    struct s_143023b70_32 *v1;
    struct s_143023b70_33 *v2;
    uint16_t v3;
    int32_t v4;
    uint64_t v5, v8;
    struct s_143023b70_35 *v6;
    int32_t v7;
    uint32_t local_1c;

    v1 = (struct s_143023b70_32 *)this->f0x20_64;
    v2 = (struct s_143023b70_33 *)sub_144ef6380(v1->f0x9c_32);
    if (v2 != NULL) {
        v3 = v2->f0x18_32;
        if (__builtin_expect(!!(((uint8_t)v3 & 0x20) != 0), 0)) {
            this->f0x8_32 = 1;
            return (uint64_t)v2;
        }
        if (((uint8_t)v3 & 0x10) != 0) {
            v2 = (struct s_143023b70_33 *)sub_140c9e1d0(this, 0);
            if (__builtin_expect(!!(v2 == NULL), 0)) {
                this->f0x8_32 = 2;
                return (uint64_t)v2;
            }
            sub_1412668b0(*(uint64_u *)(((char *)((void *)v2)) + 336), &local_1c);
            v4 = ~*(uint32_u *)(((char *)((void *)v2)) + 376) & local_1c;
            if (v4 == 0) {
                v2 = (struct s_143023b70_33 *)(uint64_t)v4;
                this->f0x8_32 = 1;
                return (uint64_t)v2;
            }
            v2 = (struct s_143023b70_33 *)(uint64_t)v4;
            this->f0x8_32 = 2;
            return (uint64_t)v2;
        }
        if ((v3 >> 8) & 1) {
            v5 = sub_144ef6160(v1);
            if (__builtin_expect(!!((uint8_t)v5 != 0), 0)) {
                v2 = (struct s_143023b70_33 *)v5;
                this->f0x8_32 = 2;
                return (uint64_t)v2;
            }
            v6 = (struct s_143023b70_35 *)sub_144da10f0(*(uint32_u *)(this->f0x20_64 + 156));
            if (__builtin_expect(!!(v6 != NULL && (v6->f0x191_8 & 0x40) != 0), 0)) {
                v7 = v6->f0x188_32;
                if (v7 >= 1) {
                    v8 = 0;
                    do {
                        if ((uint32_t)*(uint16_u *)(((char *)((void *)v6)) + (v8 << 2) + 290) << 16 == 0x18e0000) {
                            v2 = (struct s_143023b70_33 *)v6;
                            this->f0x8_32 = 0;
                            return (uint64_t)v2;
                        }
                        v8 = v8 + 1;
                    } while ((uint64_t)v7 != v8);
                }
            }
            if ((v2->f0x18_8 & 2) != 0) {
                v2 = (struct s_143023b70_33 *)v6;
                this->f0x8_32 = 0;
                return (uint64_t)v2;
            }
            v2 = (struct s_143023b70_33 *)v6;
            this->f0x8_32 = 2;
            return (uint64_t)v2;
        }
        if (((uint8_t)v3 & 1) != 0) {
            this->f0x8_32 = 2;
            return (uint64_t)v2;
        }
        v2 = (struct s_143023b70_33 *)sub_140b0a2d0(v2->f0x8_64, ((struct class_1463b81e0 *)(v2->f0x40_64)), 0);
        if ((uint8_t)(uint64_t)v2 != 0) {
            this->f0x8_32 = 2;
            return (uint64_t)v2;
        }
    }
    v2 = (struct s_143023b70_33 *)sub_1430221b0(this->f0x7d0_32, ((void *)(this->f0x7d8_64)), *(uint64_u *)&g_14ab56e38);
    if ((uint8_t)(uint64_t)v2 == 0) {
        this->f0x8_32 = 0;
        return (uint64_t)v2;
    }
    this->f0x8_32 = 1;
    return (uint64_t)v2;
}

void sub_143023cb0(struct s_143023cb0_0 *a1)
{
    uint32_t v1, v4, v5, v7, v9, v10;
    uint64_t v2, v6, v12;
    struct s_143023cb0_32 *v3;
    struct s_143023cb0_33 *v8;
    void *v11;
    struct s_1452b35c0_0 *v13;
    struct s_14034fac0_0 *v14;

    v1 = a1->f0x4_32;
    v2 = (uint64_t)v1 & 0x1ffff;
    if (v2 == 0x1ffff) {
        return;
    }
    v3 = ((struct s_140002320_36 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v1 >> 17) & 0x1f) << 3))));
    if (v3 == NULL) {
        return;
    }
    v4 = *(uint32_u *)(v3->f0x28_64 + (v2 << 2));
    if (((v4 >> 17) & 0x3ff) != v1 >> 22) {
        return;
    }
    v5 = v3->f0x30_32;
    if ((v4 & v5) != v5) {
        return;
    }
    v6 = v3->f0x0_64;
    if (v6 == 0) {
        return;
    }
    v7 = a1->f0x0_32;
    if (v7 == 0x1ffff) {
        return;
    }
    v8 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abb6918));
    v9 = v7 & 0x1ffff;
    v10 = *(uint32_u *)(v8->f0x28_64 + ((uint64_t)v9 << 2));
    if ((~v10 & v8->f0x30_32) != 0) {
        return;
    }
    if ((v10 & 0x7fe0000) != (v7 & 0xfffe0000)) {
        return;
    }
    v11 = (void *)v8->f0x0_64;
    if (v11 != NULL) {
        v12 = (uint32_t)v2 * v3->f0x8_32;
        v13 = (struct s_1452b35c0_0 *)sub_144f20050(*(uint32_u *)(((char *)(v11)) + v9 * v8->f0x8_32 + 156));
        if (v13 != NULL) {
            v14 = (struct s_14034fac0_0 *)sub_1452b35c0(v13, ((void *)(v6 + v12)));
            if (v14 != NULL) {
                sub_14034fac0(v14); return;
            }
        }
    }
    return;
}

void sub_143023dc0(struct s_143023dc0_0 *a1)
{
    uint32_t v1, v3, v4, v8, v11, v12, v16, v19, v20, v24, v27, v28;
    struct s_143023dc0_32 *v2;
    void *v5, *v13, *v21, *v29;
    struct s_143023dc0_33 *v6;
    struct s_143023dc0_34 *v7;
    uint64_t v9, v14, v17, v22, v25, v30;
    struct s_143023dc0_35 *v10;
    struct s_1452a29d0_0 *v15;
    struct s_143023dc0_36 *v18;
    struct s_1452a29d0_0 *v23;
    struct s_143023dc0_37 *v26;
    struct s_1452a29d0_0 *v31;

    v1 = a1->f0x0_32;
    if (v1 == 0x1ffff) {
        return;
    }
    v2 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abb6918));
    v3 = v1 & 0x1ffff;
    v4 = *(uint32_u *)(v2->f0x28_64 + ((uint64_t)v3 << 2));
    if ((~v4 & v2->f0x30_32) != 0) {
        return;
    }
    if ((v4 & 0x7fe0000) != (v1 & 0xfffe0000)) {
        return;
    }
    v5 = (void *)v2->f0x0_64;
    if (v5 == NULL) {
        return;
    }
    v6 = (struct s_143023dc0_33 *)sub_141169b70(*(uint32_u *)(((char *)(v5)) + v3 * v2->f0x8_32 + 156));
    if (v6 == NULL) {
        return;
    }
    v7 = (struct s_143023dc0_34 *)v6->f0x40_64;
    if (v7 == NULL) {
        return;
    }
    v8 = a1->f0x4_32;
    v9 = (uint64_t)v8 & 0x1ffff;
    if (v9 != 0x1ffff) {
        v10 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v8 >> 17) & 0x1f) << 3))));
        if (v10 != NULL) {
            v11 = *(uint32_u *)(v10->f0x28_64 + (v9 << 2));
            if (((v11 >> 17) & 0x3ff) == v8 >> 22) {
                v12 = v10->f0x30_32;
                if ((v11 & v12) == v12) {
                    v13 = (void *)v10->f0x0_64;
                    if (v13 != NULL) {
                        v14 = ((uint64_t)(sub_141bd1290(v7->f0x10_32, ((void *)(v7->f0x18_64)), ((struct s_14003d350_38 *)(((char *)(v13)) + (uint32_t)v9 * v10->f0x8_32)))));
                        if (v14 != 0) {
                            v15 = ((struct s_14011c6a0_32 *)(*(ptr_u *)v14));
                            if (v15 != NULL) {
                                sub_1452a29d0(v15, a1->f0x10_8);
                            }
                        }
                    }
                }
            }
        }
    }
    v16 = a1->f0x8_32;
    v17 = (uint64_t)v16 & 0x1ffff;
    if (v17 != 0x1ffff) {
        v18 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v16 >> 17) & 0x1f) << 3))));
        if (v18 != NULL) {
            v19 = *(uint32_u *)(v18->f0x28_64 + (v17 << 2));
            if (((v19 >> 17) & 0x3ff) == v16 >> 22) {
                v20 = v18->f0x30_32;
                if ((v19 & v20) == v20) {
                    v21 = (void *)v18->f0x0_64;
                    if (v21 != NULL) {
                        v22 = ((uint64_t)(sub_141bd1290(v7->f0x10_32, ((void *)(v7->f0x18_64)), ((struct s_14003d350_38 *)(((char *)(v21)) + (uint32_t)v17 * v18->f0x8_32)))));
                        if (v22 != 0) {
                            v23 = ((struct s_14011c6a0_32 *)(*(ptr_u *)v22));
                            if (v23 != NULL) {
                                sub_1452a29d0(v23, a1->f0x10_8);
                            }
                        }
                    }
                }
            }
        }
    }
    v24 = a1->f0xc_32;
    v25 = (uint64_t)v24 & 0x1ffff;
    if (v25 == 0x1ffff) {
        return;
    }
    v26 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v24 >> 17) & 0x1f) << 3))));
    if (v26 == NULL) {
        return;
    }
    v27 = *(uint32_u *)(v26->f0x28_64 + (v25 << 2));
    if (((v27 >> 17) & 0x3ff) != v24 >> 22 || (v28 = v26->f0x30_32, (v27 & v28) != v28)) {
        return;
    }
    v29 = (void *)v26->f0x0_64;
    if (v29 != NULL) {
        v30 = ((uint64_t)(sub_141bd1290(v7->f0x10_32, ((void *)(v7->f0x18_64)), ((struct s_14003d350_38 *)(((char *)(v29)) + (uint32_t)v25 * v26->f0x8_32)))));
        if (v30 != 0) {
            v31 = ((struct s_14011c6a0_32 *)(*(ptr_u *)v30));
            if (v31 != NULL) {
                sub_1452a29d0(v31, a1->f0x10_8); return;
            }
        }
    }
    return;
}

int8_t sub_143024000(struct s_143024000_0 *a1)
{
    uint32_t v1, v3, v4;
    struct s_143024000_32 *v2;
    void *v5;
    struct s_1410a9d40_0 *v6, *v7;
    uint8_t v8;
    struct s_143020a00_0 *v9;
    uint32_t local_24;

    if (a1->f0x6e_8 == 0 && (a1->f0xb0_8 & 1) == 0) {
        return 0;
    }
    v1 = a1->f0x100_32;
    if (v1 == 0x1ffff) {
        return 0;
    }
    v2 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abb6918));
    v3 = v1 & 0x1ffff;
    v4 = *(uint32_u *)(v2->f0x28_64 + ((uint64_t)v3 << 2));
    if ((~v4 & v2->f0x30_32) != 0) {
        return 0;
    }
    if ((v4 & 0x7fe0000) != (v1 & 0xfffe0000)) {
        return 0;
    }
    v5 = (void *)v2->f0x0_64;
    if (v5 != NULL) {
        v6 = (struct s_1410a9d40_0 *)sub_144f68b80(*(uint32_u *)(((char *)(v5)) + v3 * v2->f0x8_32 + 156));
        if (__builtin_expect(!!(v6 == NULL), 0)) {
            v7 = v6;
            v8 = __clobbered_rcx;
        } else {
            sub_141c89ea0(&local_24, a1->f0xb8_32, v1);
            v9 = (struct s_143020a00_0 *)sub_1410a9d40(v6, local_24);
            v7 = (struct s_1410a9d40_0 *)sub_143020a00(v9, a1, 1, (uint8_t)((a1->f0xe0_32 & 0x40) >> 6));
            v8 = (uint8_t)(uint64_t)v7;
        }
        return (v6 != NULL) & v8;
    }
    return 0;
}

int8_t sub_1430240e0(struct s_1430240e0_0 *a1, struct s_1430240e0_1 *a2)
{
    uint32_t v1, v4, v5, v6, v9, v10;
    struct s_1430240e0_33 *v2;
    struct s_1430240e0_32 *v3;
    uint64_t v7, v19;
    struct s_1430240e0_38 *v8;
    void *v11;
    uint8_t v12, v20;
    struct s_1430240e0_35 *v13;
    struct s_1430240e0_36 *v14;
    struct s_1430240e0_34 *v15;
    struct s_1430240e0_37 *v16;
    struct s_1457e0ba0_1 *v17;
    uint128_t v18;
    uint32_t local_3c;

    v1 = a2->f0x100_32;
    if (v1 == 0x1ffff) {
        v2 = NULL;
    } else {
        v3 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abb6918));
        v4 = v1 & 0x1ffff;
        v5 = *(uint32_u *)(v3->f0x28_64 + ((uint64_t)v4 << 2));
        if ((~v5 & v3->f0x30_32) != 0) {
            v2 = NULL;
        } else if ((v5 & 0x7fe0000) != (v1 & 0xfffe0000)) {
            v2 = NULL;
        } else {
            v2 = (struct s_1430240e0_33 *)(v4 * v3->f0x8_32 + v3->f0x0_64);
        }
    }
    if ((uint8_t)sub_1419695c0(((struct s_1400016d0_33 *)(a1->f0x20_64)), a2) == 0) {
        if ((uint8_t)sub_141fee9e0(((void *)(a2->f0x150_64)), 3) == 0) {
            return 0;
        }
        if (v2 != NULL) {
            if ((uint8_t)((int8_t (*)(FD_ANYARGS))sub_144efb370)(v2->f0x9c_32, 3)   == 0) {
                return 0;
            }
        }
    }
    v6 = a2->f0x118_32;
    v7 = (uint64_t)v6 & 0x1ffff;
    if (__builtin_expect(!!(v7 != 0x1ffff), 1)) {
        v8 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v6 >> 17) & 0x1f) << 3))));
        if (v8 != NULL) {
            v9 = v8->f0x30_32;
            v10 = *(uint32_u *)(v8->f0x28_64 + (v7 << 2));
            v11 = (void *)((((v6 >> 22) ^ ((v10 >> 17) & 0x3ff)) | ((v10 & v9) ^ v9)) == 0 ? v8->f0x8_32 * (uint32_t)v7 + v8->f0x0_64 : 0);
            if (v2 != NULL && v11 != NULL) {
                sub_1401331f0(&local_3c, ((struct s_1400016d0_33 *)(a1->f0x20_64)));
                if ((uint8_t)sub_142378d60(((struct s_1400016d0_33 *)(v11)), v2->f0x9c_32, local_3c) == 0) goto L_b8;
                return 0;
            }
        }
    }
    if (v2 == NULL) {
        v12 = 0;
        goto L_b17;
    }
L_b8:
    v13 = (struct s_1430240e0_35 *)sub_144f68b80(v2->f0x9c_32);
    v12 = 1;
    if (v13 != NULL) {
        if ((v13->f0x13_8 & 2) != 0) {
            return 0;
        }
        if ((uint8_t)sub_141349120(v13->f0x5600_32, v13->f0x5608_64, 5) != 0) {
            return 0;
        }
    }
L_b17:
    v14 = (struct s_1430240e0_36 *)sub_140081d50(a1->f0x7d0_32, ((void *)(a1->f0x7d8_64)), v2);
    if (v14 != NULL) {
        if ((uint8_t)sub_145b2b9d0(v14->f0x4_32, ((struct class_1463b7340 *)(v14->f0x8_64)), a2) != 0) {
            return 0;
        }
    }
    v15 = (struct s_1430240e0_34 *)a1->f0x20_64;
    v16 = (struct s_1430240e0_37 *)sub_144ef6380(v15->f0x9c_32);
    if (v16 == NULL) {
        return 1;
    }
    if ((v16->f0x18_8 & 0x20) != 0) {
        v17 = (struct s_1457e0ba0_1 *)sub_1418b15e0(a1->f0x7d0_32, ((void *)(a1->f0x7d8_64)), 0);
        if (v17 != NULL) {
            if (v14 == NULL) {
                return 0;
            }
            if ((uint8_t)sub_1457e0ba0(((struct s_140083b20_1 *)(a2)), v17, v15) == 0) {
                return 0;
            }
        }
    }
    v18 = ((float (*)(FD_ANYARGS))sub_14184e430)(v16->f0x50_64, a2,   &v19);
    v20 = !(as_f32((uint32_t)v18) > 0.0f);
    if (((v12 ^ 1) | v20) != 0) {
        v16 = (struct s_1430240e0_37 *)((v19 & 0xffffffffffffff00) | v20);
    } else {
        v16 = (struct s_1430240e0_37 *)sub_141112250(v16->f0x8_64, ((struct class_1463b81e0 *)(v16->f0x40_64)), v2, 0x7530);
        if ((uint8_t)(uint64_t)v16 != 0) {
            return 0;
        }
    }
    return 1;
}

void sub_143024370(struct s_143024370_0 *a1)
{
    uint32_t v1, v3, v4, v7, v11, v12, v13, v17, v18;
    struct s_143024370_32 *v2;
    void *v5;
    uint64_t v6, v8, v9, v14, v15;
    struct s_143024370_33 *v10;
    struct s_143024370_34 *v16;

    v1 = a1->f0x0_32;
    if (v1 == 0x1ffff) {
        return;
    }
    v2 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abb6918));
    v3 = v1 & 0x1ffff;
    v4 = *(uint32_u *)(v2->f0x28_64 + ((uint64_t)v3 << 2));
    if ((~v4 & v2->f0x30_32) != 0) {
        return;
    }
    if ((v4 & 0x7fe0000) != (v1 & 0xfffe0000)) {
        return;
    }
    v5 = (void *)v2->f0x0_64;
    if (v5 == NULL) {
        return;
    }
    v6 = ((uint64_t)(sub_140d01e10(*(uint32_u *)(((char *)(v5)) + v3 * v2->f0x8_32 + 156))));
    if (v6 == 0) {
        return;
    }
    v7 = a1->f0x4_32;
    v8 = (uint64_t)v7 & 0x1ffff;
    if (v8 == 0x1ffff) {
        v9 = 0;
    } else {
        v10 = ((struct s_140002320_36 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v7 >> 17) & 0x1f) << 3))));
        if (v10 == NULL) {
            v9 = 0;
        } else {
            v11 = v10->f0x30_32;
            v12 = *(uint32_u *)(v10->f0x28_64 + (v8 << 2));
            v9 = (((v7 >> 22) ^ ((v12 >> 17) & 0x3ff)) | ((v12 & v11) ^ v11)) == 0 ? v10->f0x8_32 * (uint32_t)v8 + v10->f0x0_64 : 0;
        }
    }
    v13 = a1->f0xc_32;
    v14 = (uint64_t)v13 & 0x1ffff;
    if (v14 == 0x1ffff) {
        v15 = 0;
    } else {
        v16 = ((struct s_140002320_36 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v13 >> 17) & 0x1f) << 3))));
        if (v16 == NULL) {
            v15 = 0;
        } else {
            v17 = v16->f0x30_32;
            v18 = *(uint32_u *)(v16->f0x28_64 + (v14 << 2));
            v15 = (((v13 >> 22) ^ ((v18 >> 17) & 0x3ff)) | ((v18 & v17) ^ v17)) == 0 ? v16->f0x8_32 * (uint32_t)v14 + v16->f0x0_64 : 0;
        }
    }
    sub_142dc3590(((void *)(v6)), a1->f0x10_32, a1->f0x15_8, ((void *)(v9)), a1->f0x8_32, v15, (uint32_t)(((uint64_t)a1->f0x14_8 << 1) + 1));
    return;
}

void sub_143024500(struct s_143024500_0 *a1, struct s_143024500_1 *a2)
{
    if (a1 != NULL) {
        a1->f0x0_32 = a2->f0x0_32;
        *(uint128_u *)(((char *)((void *)a1)) + 4) = *(uint128_u *)(((char *)((void *)a2)) + 4);
        a1->f0x14_16 = a2->f0x14_16;
    }
    return;
}

void sub_143024520(struct s_143024520_0 *a1)
{
    struct s_144ef3fe0_0 *v1;
    struct s_144ef3fe0_0 *v2;
    uint32_t v3;
    uint128_t v4, v5;
    struct class_1462b03e0 *v6;
    uint128_t local_118;
    uint128_t local_108;
    uint8_t local_f0[196];

    local_108 = 0;
    v1 = (struct s_144ef3fe0_0 *)a1->f0x8_64;
    if (v1 != NULL) {
        sub_1402a6520(v1, ((struct s_14007c4d0_32 *)(&local_108)), 2);
    }
    local_118 = 0;
    v2 = (struct s_144ef3fe0_0 *)a1->f0x10_64;
    if (v2 != NULL) {
        sub_1402a6520(v2, ((struct s_14007c4d0_32 *)(&local_118)), 2);
    }
    v3 = a1->f0x0_32;
    ((struct class_146209880 *)((struct class_146209880 *)local_f0))->ctor();
    v4 = local_108;
    v5 = local_118;
    v6 = ((struct class_1462b03e0 *)(*(ptr_u *)&g_14ab7f658));
    *(ptr_u *)local_f0 = (void *)&g_1463b91e0;
    *(uint32_u *)&local_f0[160] = v3;
    *(uint128_u *)&local_f0[164] = v4;
    *(uint128_u *)&local_f0[180] = v5;
    *(uint32_u *)&local_f0[16] = 30;
    v6->vt->vf1(v6, local_f0, 0);
    ((struct class_146209880 *)((struct class_146209880 *)local_f0))->dtor();
    return;
}

void sub_1430245f0(struct s_1430245f0_0 *a1)
{
    uint32_t v1, v3, v5, v6, v8, v9, v10, v11, v12, v13, v14;
    struct s_1430245f0_32 *v2;
    void *v4, *v7;
    struct s_141289e10_0 *v15;

    v1 = a1->f0x0_32;
    if (v1 == 0x1ffff) {
        return;
    }
    v2 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abb6918));
    v3 = v1 & 0x1ffff;
    v4 = (void *)v2->f0x28_64;
    v5 = v2->f0x30_32;
    v6 = *(uint32_u *)(((char *)(v4)) + ((uint64_t)v3 << 2));
    if ((~v6 & v5) != 0) {
        return;
    }
    if ((v6 & 0x7fe0000) != (v1 & 0xfffe0000)) {
        return;
    }
    v7 = (void *)v2->f0x0_64;
    if (v7 == NULL) {
        return;
    }
    v8 = a1->f0x4_32;
    if (v8 == 0x1ffff) {
        return;
    }
    v9 = v8 & 0x1ffff;
    v10 = *(uint32_u *)(((char *)(v4)) + ((uint64_t)v9 << 2));
    if ((~v10 & v5) != 0 || (v10 & 0x7fe0000) != (v8 & 0xfffe0000)) {
        return;
    }
    v11 = a1->f0x8_32;
    if (v11 == 0x1ffff) {
        return;
    }
    v12 = v11 & 0x1ffff;
    v13 = *(uint32_u *)(((char *)(v4)) + ((uint64_t)v12 << 2));
    if ((~v13 & v5) == 0) {
        if ((v13 & 0x7fe0000) == (v11 & 0xfffe0000)) {
            v14 = v2->f0x8_32;
            v15 = (struct s_141289e10_0 *)sub_144f20050(*(uint32_u *)(((char *)(v7)) + v3 * v14 + 156));
            if (v15 != NULL) {
                sub_141289e10(v15, ((struct s_1400016d0_33 *)(((char *)(v7)) + v9 * v14)), ((struct s_1400016d0_33 *)(((char *)(v7)) + v12 * v14))); return;
            }
        }
    }
    return;
}

int32_t sub_143024700(struct s_143024700_0 *a1, struct s_143024700_1 *a2)
{
    uint32_t v1, v6, v7, v9, v10, v11, v17, v23, v27, v29, v30, v32, v34;
    struct s_143024700_32 *v2;
    uint64_t v3, v4, v5, v12, v13, v14, v15, v19, v20, v21, v22, v25;
    void *v8, *v16, *v18, *v26, *v31;
    bool v24;
    struct s_143024700_33 *v28;
    struct s_143024700_35 *v33;

    a2->f0xe1_8 = a2->f0xe1_8 | 0x80;
    v1 = a1->f0x34_32;
    if (v1 != 0) {
        v2 = (struct s_143024700_32 *)a1->f0x38_64;
        v3 = ((uint64_t)v1 << 7) + ((uint64_t)v1 << 8);
        do {
            v4 = v2->f0xe0_64;
            v5 = v4 & 0xffffffffffff7fff;
            v2->f0xe0_64 = v5;
            if ((int16_t)v4 <= -1) {
                sub_14164f7a0(a1->f0x20_64, v2);
                v5 = v2->f0xe0_64;
            }
            if ((int16_t)v5 < 0) goto continue_14302478a;
            v6 = a2->f0xc4_32;
            if (v6 != 0) {
                if ((uint8_t)sub_144e3f250(v2->f0xc4_32, v6) == 0) goto continue_14302478a;
            }
            v2->f0xe0_64 = v5 | 0x8000;
        continue_14302478a:
            v2 = ((struct class_1463b7340 *)(((char *)((void *)v2)) + 384));
            v3 = v3 - 384;
        } while (v3 != 0);
    }
    v7 = a1->f0x7d0_32;
    v9 = v7 << 4;
    v8 = (void *)a1->f0x7d8_64;
    if (v9 == 0) {
        v10 = 0;
    } else {
        v10 = 0;
        for (;;) {
            if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v8)) + (uint64_t)(v10 >> 4) * 7184 + (v10 & 0xf)))) break;
            v11 = v10 + 1;
            if (v9 == v11) {
                v10 = v9;
                break;
            }
            v10 = v11;
        }
    }
    v12 = (uint64_t)(v7 & 0xfffffff) * 7184;
    v13 = (uint64_t)(v10 >> 4) * 7184 + (v10 & 0xf) * 448;
    if (v13 != v12) {
        v14 = v12 + 16;
        v15 = v13 + 16;
        do {
            v16 = ((char *)(v8)) + v15;
            v17 = *(uint32_u *)(((char *)(v16)) + 36);
            if (v17 != 0) {
                v18 = *(ptr_u *)(((char *)(v16)) + 40);
                v19 = ((uint64_t)v17 << 7) + ((uint64_t)v17 << 8);
                v20 = 0;
                do {
                    v21 = (uint64_t)v18 + v20 + 224;
                    v22 = *(uint64_u *)v21;
                    if ((int16_t)v22 >= 0) {
                        *(uint64_u *)v21 = v22 | 0x8000;
                    }
                    v20 = v20 + 384;
                } while (v19 != v20);
            }
            if (v10 == v9) {
                v23 = v9;
                goto continue_b30;
            }
            v23 = v10 + 1;
            for (;;) {
                v24 = v23 == v9;
                if (v23 >= v9) {
                    if (v24) break;
                } else if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v8)) + (uint64_t)(v23 >> 4) * 7184 + (v23 & 0xf)))) goto continue_b30;
                v23 = v23 + 1;
            }
            v23 = v9;
        continue_b30:
            v15 = (uint64_t)(v23 >> 4) * 7184 + (v23 & 0xf) * 448 + 16;
            v10 = v23;
        } while (v15 != v14);
    }
    v25 = sub_14193f670(a1, a2);
    if ((uint8_t)v25 == 0) {
        return v25;
    }
    v26 = ((char *)((void *)a1)) + 48;
    if ((uint8_t)sub_14193f690(a1, a2)   != 0) {
        sub_143021930(((struct s_140882080_0 *)(v26)), a2);
        return (uint64_t)(uint32_t)v25;
    }
    if ((uint32_t)sub_1418b0ca0(a1, a2, 0) != 3) {
        sub_143021930(((struct s_140882080_0 *)(v26)), a2);
        return (uint64_t)(uint32_t)v25;
    }
    v27 = a2->f0x100_32;
    if (v27 == 0x1ffff) {
        sub_143021930(((struct s_140882080_0 *)(v26)), a2);
        return (uint64_t)(uint32_t)v25;
    }
    v28 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abb6918));
    v29 = v27 & 0x1ffff;
    v30 = *(uint32_u *)(v28->f0x28_64 + ((uint64_t)v29 << 2));
    if ((~v30 & v28->f0x30_32) != 0) {
        sub_143021930(((struct s_140882080_0 *)(v26)), a2);
        return (uint64_t)(uint32_t)v25;
    }
    if ((v30 & 0x7fe0000) != (v27 & 0xfffe0000)) {
        sub_143021930(((struct s_140882080_0 *)(v26)), a2);
        return (uint64_t)(uint32_t)v25;
    }
    v31 = (void *)v28->f0x0_64;
    if (v31 == NULL) {
        sub_143021930(((struct s_140882080_0 *)(v26)), a2);
        return (uint64_t)(uint32_t)v25;
    }
    v32 = *(uint32_u *)(((char *)(v31)) + v29 * v28->f0x8_32 + 156);
    if ((uint8_t)sub_144e238f0(v32) == 0) {
        if ((uint8_t)sub_145226d60(v32) == 0) {
            sub_143021930(((struct s_140882080_0 *)(v26)), a2);
            return (uint64_t)(uint32_t)v25;
        }
    }
    if ((uint8_t)sub_141993680(((struct s_1400016d0_33 *)(a1->f0x20_64)), a2) == 0) {
        sub_143021930(((struct s_140882080_0 *)(v26)), a2);
        return (uint64_t)(uint32_t)v25;
    }
    v33 = (struct s_143024700_35 *)sub_141169b70(*(uint32_u *)(a1->f0x20_64 + 156));
    if (v33 != NULL) {
        v34 = v33->f0x18_32;
        if (((uint8_t)v34 & 1) == 0) {
            v33->f0x18_32 = v34 | 1;
            if ((v33->f0x30_64 | v33->f0x20_64) != 0) {
                ((fn_t)v33->f0x38_64)(((char *)((void *)v33)) + 32, 0);
            }
        }
    }
    sub_143021930(((struct s_140882080_0 *)(v26)), a2);
    return (uint64_t)(uint32_t)v25;
}

int32_t sub_1430249f0(struct s_1430249f0_0 *a1, struct s_1430249f0_1 *a2)
{
    uint32_t v1, v8, v10, v11, v16;
    struct s_1430249f0_33 *v2;
    int32_t v3;
    uint64_t v4, v7, v15;
    struct s_1430249f0_34 *v5;
    struct s_144ef62d0_0 *v6;
    struct s_1430249f0_35 *v9;
    void *v12, *v13;
    struct s_14193f8b0_0 *v14;
    uint128_t local_28;

    VCALL(a2, 4)(a2, &local_28);
    if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(0, local_28)) & 7) == 0) {
        return ((uint64_t)&local_28 & 0xffffffffffffff00) | 1;
    }
    if ((a2->f0xe2_8 & 9) != 0) {
        return 0;
    }
    v1 = *(uint32_u *)(a1->f0x20_64 + 156);
    v2 = (struct s_1430249f0_33 *)sub_144da10f0(v1);
    if (v2 != NULL && (v2->f0x3c0_8 & 8) != 0) {
        v3 = v2->f0x3b8_32;
        if (v3 >= 1) {
            v4 = 0;
            do {
                if ((uint32_t)*(uint16_u *)(((char *)((void *)v2)) + (v4 << 2) + 850) << 16 == 0x1c30000) {
                    return 0;
                }
                v4 = v4 + 1;
            } while ((uint64_t)v3 != v4);
        }
    }
    v5 = (struct s_1430249f0_34 *)sub_144ef6380(v1);
    if (v5 != NULL && (v5->f0x18_8 & 2) != 0) {
        return 0;
    }
    v6 = (struct s_144ef62d0_0 *)sub_144e59150(v1);
    if (v6 == NULL) {
        v7 = v1;
    } else {
        if ((uint8_t)sub_144ef62d0(v6, 0) != 0) {
            return 0;
        }
        v7 = 0;
    }
    v8 = a2->f0x100_32;
    if (v8 != 0x1ffff) {
        v9 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abb6918));
        v10 = v8 & 0x1ffff;
        v11 = *(uint32_u *)(v9->f0x28_64 + ((uint64_t)v10 << 2));
        if ((~v11 & v9->f0x30_32) == 0) {
            if ((v11 & 0x7fe0000) == (v8 & 0xfffe0000)) {
                v12 = (void *)v9->f0x0_64;
                if (v12 != NULL) {
                    v13 = ((char *)(v12)) + v10 * v9->f0x8_32;
                    if ((uint8_t)sub_144e238f0(*(uint32_u *)(((char *)(v13)) + 156)) == 0) {
                        return 0;
                    }
                    v14 = (struct s_14193f8b0_0 *)sub_1419936d0(*(uint32_u *)(a1->f0x20_64 + 156));
                    v15 = a1->f0x20_64;
                    v16 = (v7 & 0xffffffffffffff00) | (uint8_t)(sub_14193f8b0(v14, ((void *)(v15)), v13) == 0);
                    return v16;
                }
            }
        }
    }
    v14 = (struct s_14193f8b0_0 *)sub_1419936d0(*(uint32_u *)(a1->f0x20_64 + 156));
    v15 = a1->f0x20_64;
    v13 = NULL;
    v16 = (v7 & 0xffffffffffffff00) | (uint8_t)(sub_14193f8b0(v14, ((void *)(v15)), v13) == 0);
    return v16;
}

int8_t sub_143024b60(struct s_143024b60_0 *a1, uint32_t a2)
{
    uint32_t v1;
    uint8_t v2;

    if (__builtin_expect(!!(a2 == 2), 0)) {
        if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 0)) {
            sub_1455db994();
        }
        v1 = a1->f0xe0_32 & 0xd2021;
        v2 = v1 == 32;
    } else {
        v2 = 0;
    }
    return v2;
}

void sub_143024bb0(struct s_143024bb0_0 *a1, struct s_141940c70_1 *a2)
{
    struct s_14164bd40_1 *v1;

    v1 = (struct s_14164bd40_1 *)sub_141940c70(((struct s_140882080_0 *)(((char *)((void *)a1)) + 48)), a2, ((struct s_1400016d0_33 *)(a1->f0x20_64)), 1);
    if (v1 == NULL) {
        return;
    }
    sub_14164bd40(a1, v1); return;
}

void *sub_143024bf0(struct s_143024bf0_0 *a1, uint64_t a2)
{
    struct s_143024bf0_32 *v1;
    void *v2;
    struct s_145794540_1 *v3;
    struct s_145794540_0 *v4;

    v1 = (struct s_143024bf0_32 *)sub_14573efe0(((struct s_140003fc0_0 *)(((char *)((void *)a1)) + 2000)), ((void *)(a2)));
    v2 = (void *)a1->f0x20_64;
    if (v1 == NULL) {
        return sub_143021d20(a1->f0x34_32, ((struct s_140083b20_1 *)(a1->f0x38_64)), v2, a2);
    }
    v3 = (struct s_145794540_1 *)sub_143021d20(v1->f0x4_32, ((struct s_140083b20_1 *)(v1->f0x8_64)), v2, a2);
    v4 = (struct s_145794540_0 *)sub_143021d20(a1->f0x34_32, ((struct s_140083b20_1 *)(a1->f0x38_64)), ((void *)(a1->f0x20_64)), a2);
    if (__builtin_expect(!!(v3 == NULL), 1)) {
        return (void *)v4;
    }
    if (v4 != NULL) {
        if ((uint8_t)sub_145794540(v4, v3) != 0) {
            return (void *)v4;
        }
    }
    return (void *)v3;
}

uint64_t sub_143024c80(struct s_143024bf0_0 *a1, void *a2)
{
    return ((uint64_t)(sub_143024bf0(a1, ((uint64_t)(a2)))));
}

uint64_t sub_143024c90(struct s_140b0a390_0 *a1, struct s_143024c90_1 *a2)
{
    struct s_143024c90_32 *v1;
    uint32_t v2, v4, v5, v6, v7, v8;
    uint64_t v3;

    v1 = (struct s_143024c90_32 *)sub_140c9e1d0(a1, 0);
    if (v1 == NULL) {
        return (uint64_t)v1;
    }
    v2 = v1->f0x178_32;
    if (__builtin_expect(!!(((uint8_t)v2 & 1) == 0 || a2->f0xc0_32 != v1->f0xc0_32), 0)) {
        return (uint64_t)v1;
    }
    v3 = sub_14164f6c0(a2->f0x118_32, v1->f0x118_32);
    if ((uint8_t)v3 == 0) {
        return v3;
    }
    if (((uint8_t)v2 & 8) != 0 || (a2->f0x178_8 & 8) == 0) {
        v4 = v2;
    } else {
        v5 = v2 | 8;
        v1->f0x178_32 = v5;
        v4 = v5;
    }
    if (!((v4 >> 8) & 1) && (a2->f0x179_8 & 1) != 0) {
        v6 = v4 | 0x100;
        v1->f0x178_32 = v6;
        v4 = v6;
    }
    if (((uint8_t)v4 & 0x10) == 0 && (a2->f0x178_8 & 0x10) != 0) {
        v7 = v4 | 0x10;
        v1->f0x178_32 = v7;
        v4 = v7;
    }
    if (((uint8_t)v4 & 0x20) == 0 && (a2->f0x178_8 & 0x20) != 0) {
        v8 = v4 | 0x20;
        v1->f0x178_32 = v8;
        v4 = v8;
    }
    if ((int8_t)v4 < 0 || (int8_t)a2->f0x178_8 > -1) {
        v1 = (struct s_143024c90_32 *)v3;
    } else {
        v1->f0x178_32 = v4 | 0x80;
        v1 = (struct s_143024c90_32 *)v3;
    }
    return (uint64_t)v1;
}

void sub_143024d70(struct s_143024d70_0 *a1, struct s_143024d70_1 *a2)
{
    uint32_t v1, v3, v4, v8, v10, v11, v13, v14, v15, v20, v21, v22, v25, v26, v27, v32, v33, v35, v36;
    struct s_143024d70_33 *v2;
    uint64_t v5, v6, v9, v23, v34;
    struct s_143024d70_34 *v7;
    struct s_143024d70_36 *v12;
    void *v16, *v17, *v28, *v29;
    uint8_t v18, v30;
    struct s_143024d70_37 *v19;
    struct s_143024d70_38 *v24;
    struct s_143024d70_39 *v31;
    uint8_t local_1d0[22];
    uint8_t local_1b8[381];

    v1 = a2->f0x100_32;
    if (v1 == 0x1ffff) {
        return;
    }
    v2 = ((struct s_140002320_36 *)(*(ptr_u *)&g_14abb6918));
    v3 = v1 & 0x1ffff;
    v4 = *(uint32_u *)(v2->f0x28_64 + ((uint64_t)v3 << 2));
    if ((~v4 & v2->f0x30_32) != 0) {
        return;
    }
    if ((v4 & 0x7fe0000) != (v1 & 0xfffe0000)) {
        return;
    }
    v5 = v2->f0x0_64;
    if (v5 == 0) {
        return;
    }
    v6 = v5 + v3 * v2->f0x8_32;
    sub_143024c90(a1, a2);
    if ((uint8_t)sub_143021b80(a1->f0x34_32, ((void *)(a1->f0x38_64)), a2->f0xc0_32, v6) != 0) {
        return;
    }
    if ((uint8_t)sub_1430240e0(a1, a2) == 0) {
        return;
    }
    v7 = ((struct s_1400019e0_34 *)(*(ptr_u *)&g_14abb6918));
    v8 = a2->f0x118_32;
    v9 = (uint64_t)v8 & 0x1ffff;
    v10 = (uint32_t)((v6 - v7->f0x0_64) / v7->f0x8_32) & 0x1ffff;
    v11 = *(uint32_u *)(v7->f0x28_64 + ((uint64_t)v10 << 2)) & 0xfffe0000;
    if (__builtin_expect(!!(v9 != 0x1ffff), 0)) {
        v12 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v8 >> 17) & 0x1f) << 3))));
        if (v12 == NULL) {
            v13 = 0x1ffff;
        } else {
            v14 = *(uint32_u *)(v12->f0x28_64 + (v9 << 2));
            if (((v14 >> 17) & 0x3ff) != v8 >> 22 || (v15 = v12->f0x30_32, (v14 & v15) != v15)) {
                v13 = 0x1ffff;
            } else {
                v16 = (void *)v12->f0x0_64;
                if (v16 == NULL) {
                    v13 = 0x1ffff;
                } else {
                    v17 = ((char *)(v16)) + (uint32_t)v9 * v12->f0x8_32;
                    v18 = *(uint8_t *)(((char *)(v17)) + 48);
                    v19 = ((struct s_1400019e0_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)v18 << 3))));
                    v20 = (uint32_t)(((uint64_t)v17 - v19->f0x0_64) / v19->f0x8_32) & 0x1ffff;
                    v13 = (((uint32_t)v18 & 0x1f) << 17) | v20 | ((*(uint32_u *)(v19->f0x28_64 + ((uint64_t)v20 << 2)) << 5) & 0xffc00000);
                }
            }
        }
    } else {
        v13 = 0x1ffff;
    }
    v22 = v11 | v10;
    v21 = a2->f0x130_32;
    v23 = (uint64_t)v21 & 0x1ffff;
    if (__builtin_expect(!!(v23 != 0x1ffff), 0)) {
        v24 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v21 >> 17) & 0x1f) << 3))));
        if (v24 == NULL) {
            v25 = 0x1ffff;
        } else {
            v26 = *(uint32_u *)(v24->f0x28_64 + (v23 << 2));
            if (((v26 >> 17) & 0x3ff) != v21 >> 22) {
                v25 = 0x1ffff;
            } else {
                v27 = v24->f0x30_32;
                if ((v26 & v27) != v27) {
                    v25 = 0x1ffff;
                } else {
                    v28 = (void *)v24->f0x0_64;
                    if (v28 == NULL) {
                        v25 = 0x1ffff;
                    } else {
                        v29 = ((char *)(v28)) + (uint32_t)v23 * v24->f0x8_32;
                        v30 = *(uint8_t *)(((char *)(v29)) + 48);
                        v31 = ((struct s_1400019e0_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)v30 << 3))));
                        v32 = (uint32_t)(((uint64_t)v29 - v31->f0x0_64) / v31->f0x8_32) & 0x1ffff;
                        v25 = (((uint32_t)v30 & 0x1f) << 17) | v32 | ((*(uint32_u *)(v31->f0x28_64 + ((uint64_t)v32 << 2)) << 5) & 0xffc00000);
                    }
                }
            }
        }
    } else {
        v25 = 0x1ffff;
    }
    v33 = a2->f0xc0_32;
    v34 = sub_144ef6160(((struct s_1400016d0_33 *)(a1->f0x20_64)));
    v35 = a2->f0xe0_32;
    v36 = a2->f0xcc_32;
    *(uint32_u *)local_1d0 = v22;
    *(uint32_u *)&local_1d0[4] = v13;
    *(uint32_u *)&local_1d0[8] = v36;
    *(uint32_u *)&local_1d0[12] = v25;
    *(uint32_u *)&local_1d0[16] = v33;
    *(uint8_t *)&local_1d0[20] = v34;
    *(uint8_t *)&local_1d0[21] = (uint8_t)(v35 >> 17) & 1;
    *(ptr_u *)local_1b8 = local_1d0;
    *(ptr_u *)&local_1b8[8] = (void *)sub_143024370;
    *(ptr_u *)&local_1b8[24] = (void *)sub_140004380;
    *(ptr_u *)&local_1b8[16] = (void *)sub_143024500;
    sub_1402e5b80(4, ((struct s_140007b80_0 *)(local_1b8)));
    sub_14113f620(0xb062b843, a2, ((struct s_1400016d0_33 *)(a1->f0x20_64)));
    ((struct class_1463b72e0 *)((struct class_1463b72e0 *)local_1b8))->ctor_2(((struct s_140083b20_1 *)(a2)));
    *(ptr_u *)local_1b8 = (void *)&g_1463b7310;
    *(uint128_t *)&local_1b8[352] = *(uint128_t *)(((char *)((void *)a2)) + 352);
    *(uint64_u *)&local_1b8[368] = a2->f0x170_64;
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    *(uint32_u *)&local_1b8[376] = a2->f0x178_32;
    *(uint8_t *)&local_1b8[380] = a2->f0x17c_8;
    *(uint8_t *)&local_1b8[226] = *(uint8_t *)&local_1b8[226] & 0xef;
    sub_143024bb0(a1, ((struct s_140083b20_1 *)(local_1b8)));
    return;
}

void sub_143025110(struct s_143025110_0 *a1, struct s_143025110_1 *a2)
{
    uint32_t v1, v3, v4, v8, v10, v11, v13, v14, v15, v20, v21, v22, v25, v26, v27, v32, v33, v35, v36;
    struct s_143025110_33 *v2;
    uint64_t v5, v6, v9, v23, v34;
    struct s_143025110_34 *v7;
    struct s_143025110_36 *v12;
    void *v16, *v17, *v28, *v29;
    uint8_t v18, v30;
    struct s_143025110_37 *v19;
    struct s_143025110_38 *v24;
    struct s_143025110_39 *v31;
    uint8_t local_1d0[22];
    uint8_t local_1b8[381];

    v1 = a2->f0x100_32;
    if (v1 == 0x1ffff) {
        return;
    }
    v2 = ((struct s_140002320_36 *)(*(ptr_u *)&g_14abb6918));
    v3 = v1 & 0x1ffff;
    v4 = *(uint32_u *)(v2->f0x28_64 + ((uint64_t)v3 << 2));
    if ((~v4 & v2->f0x30_32) != 0) {
        return;
    }
    if ((v4 & 0x7fe0000) != (v1 & 0xfffe0000)) {
        return;
    }
    v5 = v2->f0x0_64;
    if (v5 == 0) {
        return;
    }
    v6 = v5 + v3 * v2->f0x8_32;
    sub_143024c90(a1, a2);
    if ((uint8_t)sub_1430222d0(a1->f0x7d0_32, ((void *)(a1->f0x7d8_64)), ((char *)((void *)a2)) + 192, v6) != 0) {
        return;
    }
    if ((uint8_t)sub_1430240e0(a1, a2) == 0) {
        return;
    }
    v7 = ((struct s_1400019e0_34 *)(*(ptr_u *)&g_14abb6918));
    v8 = a2->f0x118_32;
    v9 = (uint64_t)v8 & 0x1ffff;
    v10 = (uint32_t)((v6 - v7->f0x0_64) / v7->f0x8_32) & 0x1ffff;
    v11 = *(uint32_u *)(v7->f0x28_64 + ((uint64_t)v10 << 2)) & 0xfffe0000;
    if (__builtin_expect(!!(v9 != 0x1ffff), 0)) {
        v12 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v8 >> 17) & 0x1f) << 3))));
        if (v12 == NULL) {
            v13 = 0x1ffff;
        } else {
            v14 = *(uint32_u *)(v12->f0x28_64 + (v9 << 2));
            if (((v14 >> 17) & 0x3ff) != v8 >> 22 || (v15 = v12->f0x30_32, (v14 & v15) != v15)) {
                v13 = 0x1ffff;
            } else {
                v16 = (void *)v12->f0x0_64;
                if (v16 == NULL) {
                    v13 = 0x1ffff;
                } else {
                    v17 = ((char *)(v16)) + (uint32_t)v9 * v12->f0x8_32;
                    v18 = *(uint8_t *)(((char *)(v17)) + 48);
                    v19 = ((struct s_1400019e0_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)v18 << 3))));
                    v20 = (uint32_t)(((uint64_t)v17 - v19->f0x0_64) / v19->f0x8_32) & 0x1ffff;
                    v13 = (((uint32_t)v18 & 0x1f) << 17) | v20 | ((*(uint32_u *)(v19->f0x28_64 + ((uint64_t)v20 << 2)) << 5) & 0xffc00000);
                }
            }
        }
    } else {
        v13 = 0x1ffff;
    }
    v22 = v11 | v10;
    v21 = a2->f0x130_32;
    v23 = (uint64_t)v21 & 0x1ffff;
    if (__builtin_expect(!!(v23 != 0x1ffff), 0)) {
        v24 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v21 >> 17) & 0x1f) << 3))));
        if (v24 == NULL) {
            v25 = 0x1ffff;
        } else {
            v26 = *(uint32_u *)(v24->f0x28_64 + (v23 << 2));
            if (((v26 >> 17) & 0x3ff) != v21 >> 22) {
                v25 = 0x1ffff;
            } else {
                v27 = v24->f0x30_32;
                if ((v26 & v27) != v27) {
                    v25 = 0x1ffff;
                } else {
                    v28 = (void *)v24->f0x0_64;
                    if (v28 == NULL) {
                        v25 = 0x1ffff;
                    } else {
                        v29 = ((char *)(v28)) + (uint32_t)v23 * v24->f0x8_32;
                        v30 = *(uint8_t *)(((char *)(v29)) + 48);
                        v31 = ((struct s_1400019e0_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)v30 << 3))));
                        v32 = (uint32_t)(((uint64_t)v29 - v31->f0x0_64) / v31->f0x8_32) & 0x1ffff;
                        v25 = (((uint32_t)v30 & 0x1f) << 17) | v32 | ((*(uint32_u *)(v31->f0x28_64 + ((uint64_t)v32 << 2)) << 5) & 0xffc00000);
                    }
                }
            }
        }
    } else {
        v25 = 0x1ffff;
    }
    v33 = a2->f0xc0_32;
    v34 = sub_144ef6160(((struct s_1400016d0_33 *)(a1->f0x20_64)));
    v35 = a2->f0xe0_32;
    v36 = a2->f0xcc_32;
    *(uint32_u *)local_1d0 = v22;
    *(uint32_u *)&local_1d0[4] = v13;
    *(uint32_u *)&local_1d0[8] = v36;
    *(uint32_u *)&local_1d0[12] = v25;
    *(uint32_u *)&local_1d0[16] = v33;
    *(uint8_t *)&local_1d0[20] = v34;
    *(uint8_t *)&local_1d0[21] = (uint8_t)(v35 >> 17) & 1;
    *(ptr_u *)local_1b8 = local_1d0;
    *(ptr_u *)&local_1b8[8] = (void *)sub_143024370;
    *(ptr_u *)&local_1b8[24] = (void *)sub_140004380;
    *(ptr_u *)&local_1b8[16] = (void *)sub_143024500;
    sub_1402e5b80(4, ((struct s_140007b80_0 *)(local_1b8)));
    sub_14113f620(0xb062b843, a2, ((struct s_1400016d0_33 *)(a1->f0x20_64)));
    ((struct class_1463b72e0 *)((struct class_1463b72e0 *)local_1b8))->ctor_2(((struct s_140083b20_1 *)(a2)));
    *(ptr_u *)local_1b8 = (void *)&g_1463b7310;
    *(uint128_t *)&local_1b8[352] = *(uint128_t *)(((char *)((void *)a2)) + 352);
    *(uint64_u *)&local_1b8[368] = a2->f0x170_64;
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    *(uint32_u *)&local_1b8[376] = a2->f0x178_32;
    *(uint8_t *)&local_1b8[380] = a2->f0x17c_8;
    *(uint8_t *)&local_1b8[226] = *(uint8_t *)&local_1b8[226] & 0xef;
    sub_14193f690(a1, ((struct class_1463b7340 *)(local_1b8)));
    return;
}

void sub_1430254c0(uint32_t a1, void *a2)
{
    uint32_t v1, v2, v3, v9, v14;
    uint64_t v4, v5, v6, v7, v11, v12, v13;
    void *v8, *v10;
    bool v15;

    v1 = a1 << 4;
    if (v1 == 0) {
        v2 = 0;
    } else {
        v2 = 0;
        for (;;) {
            if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(a2)) + (uint64_t)(v2 >> 4) * 7184 + (v2 & 0xf)))) break;
            v3 = v2 + 1;
            if (v1 == v3) {
                v2 = v1;
                break;
            }
            v2 = v3;
        }
    }
    v4 = (uint64_t)(a1 & 0xfffffff) * 7184;
    v5 = (uint64_t)(v2 >> 4) * 7184 + (v2 & 0xf) * 448;
    if (v5 == v4) {
        return;
    }
    v6 = v4 + 16;
    v7 = v5 + 16;
    do {
        v8 = ((char *)(a2)) + v7;
        v9 = *(uint32_u *)(((char *)(v8)) + 36);
        if (v9 != 0) {
            v10 = *(ptr_u *)(((char *)(v8)) + 40);
            v11 = ((uint64_t)v9 << 7) + ((uint64_t)v9 << 8);
            v12 = 0;
            do {
                v13 = (uint64_t)v10 + v12 + 224;
                *(uint32_u *)v13 = *(uint32_u *)v13 & 0xfff7fffe;
                v12 = v12 + 384;
            } while (v11 != v12);
        }
        if (v2 == v1) {
            v14 = v1;
            goto continue_b19;
        }
        v14 = v2 + 1;
        for (;;) {
            v15 = v14 == v1;
            if (v14 >= v1) {
                if (v15) break;
            } else if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(a2)) + (uint64_t)(v14 >> 4) * 7184 + (v14 & 0xf)))) goto continue_b19;
            v14 = v14 + 1;
        }
        v14 = v1;
    continue_b19:
        v7 = (uint64_t)(v14 >> 4) * 7184 + (v14 & 0xf) * 448 + 16;
        v2 = v14;
    } while (v7 != v6);
    return;
}

void sub_1430255e0(struct s_1430255e0_0 *a1, void *a2)
{
    uint32_t v1;
    struct s_1430255e0_32 *v2;
    uint64_t v3, v4;
    bool v5;

    v1 = a1->f0x34_32;
    if (v1 == 0) {
        return;
    }
    v2 = (struct s_1430255e0_32 *)a1->f0x38_64;
    v3 = (uint64_t)v1 * 384 + (uint64_t)v2;
    do {
        v5 = v2 == a2;
        v4 = v2->f0xe0_64;
        v2->f0xe0_64 = ((uint32_t)v5 << 16) | (v4 & 0xfffffffffffeffff);
        if ((uint8_t)v5 != (uint8_t)(((uint32_t)v4 >> 16) & 1)) {
            sub_14164f7a0(a1->f0x20_64, v2);
        }
        v2 = ((struct class_1463b7340 *)(((char *)((void *)v2)) + 384));
    } while ((uint64_t)v2 != v3);
    return;
}

int8_t sub_143025660(struct s_143025680_0 *a1)
{
    bool v1;

    v1 = ((uint32_t)0x7ffff >> ((uint32_t)sub_143025680(a1) & 0x1f)) & 1;
    return v1;
}

int32_t sub_143025680(struct s_143025680_0 *a1)
{
    uint64_t r15;
    struct s_143025680_32 *r12;
    int32_t v1, v4, v6, v14, v15, v17, v19, v20, v24, v25, v26, v28, v33, v36, v37, v39, v42, v43, v48;
    struct s_143025680_34 *v2;
    bool v3, v16;
    struct s_143025680_35 *v5;
    uint8_t v7, v8, v11, v12, v13, v50;
    struct s_1419e5a00_0 *v9;
    struct s_143025680_36 *v10;
    struct s_143025680_37 *v18;
    void *v21, *v22, *v29;
    struct s_143025680_32 *v23;
    uint64_t v27, v32, v44;
    struct s_143025680_38 *v30;
    struct s_144ef62d0_0 *v31;
    struct s_1402eb370_0 *v34;
    struct s_143025680_39 *v35;
    struct s_143025680_33 *v38, *v45;
    struct s_140088980_1 *v40;
    struct s_143025680_40 *v41;
    struct s_145234970_0 *v46;
    struct s_143025680_41 *v47;
    struct s_143025680_42 *v49;
    uint8_t local_7c[4];
    uint8_t local_78[12];
    uint8_t local_6c[4];
    uint128_t local_68;
    uint8_t local_58[24];

    if ((uint8_t)sub_140e6b190() == 0) {
        return 6;
    }
    v1 = *(uint32_u *)(a1->f0x20_64 + 156);
    v2 = (struct s_143025680_34 *)sub_144ef6380(v1);
    v3 = v2 == NULL;
    if (v3 || (int8_t)v2->f0x18_8 < 0) {
        v4 = v1;
    } else {
        if ((uint8_t)sub_140b0a2d0(v2->f0x8_64, ((struct class_1463b81e0 *)(v2->f0x40_64)), 0) == 0) {
            return 9;
        }
        v4 = *(uint32_u *)(a1->f0x20_64 + 156);
    }
    v5 = (struct s_143025680_35 *)sub_144da10f0(v4);
    if (v5 == NULL) {
        v6 = 0;
        v7 = 0;
        v8 = 0;
    } else {
        v6 = (r15 & 0xffffffffffffff00) | 1;
        v9 = (struct s_1419e5a00_0 *)sub_145203960(((void *)(v5->f0x650_64)), ((void *)(v5->f0x660_64)), 442, 1);
        if (v9 == NULL) {
            v6 = 0;
            v7 = 0;
            v8 = 0;
        } else {
            v8 = (uint8_t)sub_1419e5a00(v9);
            v7 = (uint8_t)sub_143b970d0(v9);
        }
    }
    v10 = (struct s_143025680_36 *)sub_140b0a390(a1, 0);
    *(uint32_u *)local_7c = v6;
    if (v10 == NULL) {
        *(uint32_u *)local_78 = 0;
        v10 = (struct s_143025680_36 *)sub_143021ef0(a1->f0x34_32, ((struct class_1463b7340 *)(a1->f0x38_64)), local_78);
        if (v10 == NULL) {
            v10 = (struct s_143025680_36 *)sub_1418b15e0(a1->f0x7d0_32, ((void *)(a1->f0x7d8_64)), 0);
            v11 = v10 != NULL;
            if ((~v8 & v11) != 0) {
                return 16;
            }
            if ((v11 & v8) == 0) goto L_b64;
            v12 = 0;
            goto L_b50;
        }
        v13 = (v10->f0xe1_8 >> 7) & (uint8_t)v6;
        v12 = v13;
        if (v13 != 1) goto L_b50;
    } else {
        if (v7 != 0) {
            sub_1412668b0(v10->f0x150_64, local_78);
            v14 = v10->f0x178_32;
            if (v14 == 0) {
                return 13;
            }
            v15 = *(uint32_u *)local_78;
            sub_1412668b0(v10->f0x150_64, local_78);
            if (*(uint32_u *)local_78 == 0) {
                return 13;
            }
            v16 = (v14 & v15) == v15;
            if ((v8 & v16) != 1) {
                return (uint32_t)v16 + 13;
            }
            r12 = (struct s_143025680_32 *)(uint64_t)v15;
        }
        v17 = v10->f0x100_32;
        if (v17 != 0x1ffff) {
            v18 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abb6918));
            v19 = v17 & 0x1ffff;
            v20 = *(uint32_u *)(v18->f0x28_64 + ((uint64_t)v19 << 2));
            if ((~v20 & v18->f0x30_32) == 0) {
                if ((v20 & 0x7fe0000) == (v17 & 0xfffe0000)) {
                    v21 = (void *)v18->f0x0_64;
                    if (v21 != NULL) {
                        v22 = ((char *)(v21)) + v19 * v18->f0x8_32;
                        v23 = (struct s_143025680_32 *)sub_144f68b80(*(uint32_u *)(((char *)(v22)) + 156));
                        if (v23 != NULL) {
                            v24 = v23->f0x10_32;
                            if ((v24 >> 23) & 1) {
                                return 5;
                            }
                            v25 = v10->f0xb8_32;
                            *(uint32_u *)&local_78[8] = v25;
                            if ((uint8_t)sub_141feee90(v25) != 0) {
                                if ((uint8_t)sub_1400ea540(((struct s_1400ea540_0 *)(v23)), 0) != 0) {
                                    return 6;
                                }
                            }
                            if (__builtin_expect(!!((v24 >> 25) & 1), 0)) {
                                return 7;
                            }
                            sub_141c89ea0(local_78, *(uint32_u *)&local_78[8], v17);
                            v26 = *(uint32_u *)local_78;
                            if ((uint8_t)sub_143020a00(((struct s_140031a00_38 *)(sub_1410a9d40(v23, v26))), v10, 1, 1) != 0) {
                                return 11;
                            }
                            v27 = sub_140e6b1c0(v26);
                            if ((uint8_t)sub_1400ea540(((struct s_1400ea540_0 *)(v23)), (uint32_t)v27) != 0) {
                                return 6;
                            }
                            r12 = v23;
                        }
                        if (!v3) {
                            if ((uint8_t)sub_141112250(v2->f0x8_64, ((struct class_1463b81e0 *)(v2->f0x40_64)), ((struct s_1400016d0_33 *)(v22)), 0) != 0) {
                                return 10;
                            }
                        }
                        if (__builtin_expect(!!((uint8_t)sub_1416e6460(v10) != 0), 0)) {
                            return 18;
                        }
                    }
                }
            }
        }
        v12 = 1;
        if (__builtin_expect(!!(v8 == 0), 0)) {
            v28 = a1->f0x7d0_32;
            v29 = (void *)a1->f0x7d8_64;
            if (__builtin_expect(!!((uint8_t)sub_140674cd0(v28, v29, 0) != 0), 0)) {
                if (a1->f0x34_32 == 0) {
                    return 15;
                }
            }
            v30 = (struct s_143025680_38 *)sub_1418b15e0(v28, v29, 0);
            if (v30 != NULL) {
                if (__builtin_expect(!!((uint8_t)sub_145794540(v30, ((struct s_140083b20_1 *)(v10))) != 0), 0)) {
                    return 16;
                }
                if ((uint8_t)sub_1406618e0(*(uint32_u *)(v30->f0x150_64 + 12), 15) == 0) {
                    if ((uint8_t)sub_14164f6c0(v30->f0x118_32, v10->f0x118_32) != 0) {
                        return 17;
                    }
                }
            }
        }
    }
    v31 = (struct s_144ef62d0_0 *)sub_144e59150(*(uint32_u *)(a1->f0x20_64 + 156));
    v32 = sub_144ef62d0(v31, 0);
    v33 = v10->f0x100_32;
    v8 = v32;
    if (v33 == 0x1ffff) {
        v34 = NULL;
    } else {
        v35 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abb6918));
        v36 = v33 & 0x1ffff;
        v37 = *(uint32_u *)(v35->f0x28_64 + ((uint64_t)v36 << 2));
        if ((~v37 & v35->f0x30_32) != 0 || (v37 & 0x7fe0000) != (v33 & 0xfffe0000)) {
            v34 = NULL;
        } else {
            v34 = (struct s_1402eb370_0 *)(v36 * v35->f0x8_32 + v35->f0x0_64);
        }
    }
    local_68 = *(uint128_t *)(a1->f0x20_64 + 112);
    sub_144dc3790(&local_68, local_58);
    if ((uint8_t)sub_141f6caa0(local_58, v34, 1) != 0) {
        if ((uint8_t)v32 != 0) {
            return 3;
        }
        if ((uint8_t)sub_143024000(v10) != 0) {
            return 4;
        }
    }
L_b50:
    v38 = (struct s_143025680_33 *)a1->f0x20_64;
    v39 = v10->f0x100_32;
    if (v39 == 0x1ffff) {
        v40 = NULL;
    } else {
        v41 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abb6918));
        v42 = v39 & 0x1ffff;
        v43 = *(uint32_u *)(v41->f0x28_64 + ((uint64_t)v42 << 2));
        if ((~v43 & v41->f0x30_32) != 0) {
            v40 = NULL;
        } else if ((v43 & 0x7fe0000) != (v39 & 0xfffe0000)) {
            v40 = NULL;
        } else {
            v40 = (struct s_140088980_1 *)(v42 * v41->f0x8_32 + v41->f0x0_64);
        }
    }
    if ((uint8_t)sub_140bc95a0(v40, v38) != 0) {
        if ((v10->f0xe0_8 & 0x20) == 0) {
            return 24;
        }
    }
    v44 = VCALL(v10, 3)(v10);
    if ((uint8_t)sub_1403ade50((uint32_t)v44) != 0) {
        return 8;
    }
    if (v12 != 0) {
        if (v10->f0x15c_8 == 2) {
            return 23;
        }
        v45 = (struct s_143025680_33 *)a1->f0x20_64;
        v46 = (struct s_145234970_0 *)sub_144dd7510(v45->f0x9c_32);
        if (v46 != NULL) {
            v47 = (struct s_143025680_41 *)sub_145234970(v46, 0, 0);
            if (v47 != NULL) {
                v48 = v47->f0x9c_32;
                v49 = (struct s_143025680_42 *)sub_144ef6380(v48);
                if (v49 == NULL) {
                    v50 = 0;
                } else {
                    v50 = (v49->f0x18_8 & 0x10) >> 4;
                }
                if ((void *)v47 != v45) {
                    if ((uint8_t)sub_144e238f0(v48) == 0) {
                        if (__builtin_expect(!!((v50 | (uint8_t)sub_144e3fa30(v48)) != 1), 0)) {
                            return 1;
                        }
                    }
                }
            }
        }
        if ((uint8_t)sub_145ca39a0(v45, 0, 0) != 0) {
            return 2;
        }
        if ((uint8_t)sub_14161e320(((struct s_1400016d0_33 *)(a1->f0x20_64))) != 0) {
            return 20;
        }
        if ((uint8_t)sub_143464680(*(uint32_u *)(a1->f0x20_64 + 156), local_78, local_6c) != 0) {
            return 25;
        }
        if (*(uint8_t *)local_7c != 0) {
            return 22;
        }
        return 0;
    }
L_b64:
    if (*(uint8_t *)local_7c == 0) {
        return 0;
    }
    if (__builtin_expect(!!((uint8_t)sub_140674cd0(a1->f0x7d0_32, ((void *)(a1->f0x7d8_64)), 0) != 0), 1)) {
        return 19;
    }
    if (v3) {
        return 0;
    }
    if ((v2->f0x19_8 & 1) != 0) {
        return 21;
    }
    return 0;
}
