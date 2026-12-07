#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/frontend/frontend_142b0dcd0.h"
#include "americas/src/sub_story/game/peds/peds_140003c30.h"
#include "americas/src/sub_story/game/scene/scene_140003fc0.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/network/network_140004ce0.h"
#include "americas/src/sub_story/game/network/network_140005030.h"
#include "americas/src/sub_story/game/streaming/streaming_140007340.h"
#include "americas/src/sub_story/game/audio/audio_1400095e0.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/audio/audio_14000c2b0.h"
#include "americas/src/sub_story/game/camera/camera_140014c20.h"
#include "americas/src/sub_story/game/audio/audio_140014c60.h"
#include "americas/src/sub_story/game/system/system_140018bd0.h"
#include "americas/src/sub_story/game/control/control_140019da0.h"
#include "americas/src/sub_story/game/audio/audio_14003c8e0.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/physics/physics_140051f40.h"
#include "americas/src/sub_story/game/physics/physics_140054850.h"
#include "americas/src/sub_story/game/scene/scene_140070be0.h"
#include "americas/src/sub_story/game/renderer/renderer_140096e60.h"
#include "americas/src/sub_story/game/peds/peds_1400c8190.h"
#include "americas/src/sub_story/game/system/system_1400e8a70.h"
#include "americas/src/sub_story/game/physics/physics_1400f0e10.h"
#include "americas/src/sub_story/game/physics/physics_1400f1680.h"
#include "americas/src/sub_story/game/audio/audio_1400f6200.h"
#include "americas/src/sub_story/game/frontend/frontend_1400fb5b0.h"
#include "americas/src/sub_story/game/physics/physics_140106fd0.h"
#include "americas/src/sub_story/game/system/system_14011f640.h"
#include "americas/src/sub_story/game/physics/physics_14017eb10.h"
#include "americas/src/sub_story/game/renderer/renderer_140196e10.h"
#include "americas/src/sub_story/game/system/system_14019a000.h"
#include "americas/src/sub_story/game/peds/peds_1401a0620.h"
#include "americas/src/sub_story/game/system/system_1401f13d0.h"
#include "americas/src/sub_story/game/frontend/frontend_1401f1480.h"
#include "americas/src/sub_story/game/peds/peds_1402264d0.h"
#include "americas/src/sub_story/game/peds/peds_14023cba0.h"
#include "americas/src/sub_story/game/network/network_140301860.h"
#include "americas/src/sub_story/game/camera/camera_14037ffb0.h"
#include "americas/src/sub_story/game/vfx/vfx_140410be0.h"
#include "americas/src/sub_story/game/frontend/frontend_14044b290.h"
#include "americas/src/sub_story/game/renderer/renderer_14049de50.h"
#include "americas/src/sub_story/game/scene/scene_140576380.h"
#include "americas/src/sub_story/game/frontend/frontend_1406d2aa0.h"
#include "americas/src/sub_story/game/frontend/frontend_140787e30.h"
#include "americas/src/sub_story/game/peds/peds_1407f8e40.h"
#include "americas/src/sub_story/game/physics/physics_1409df920.h"
#include "americas/src/sub_story/game/frontend/frontend_140a31520.h"
#include "americas/src/sub_story/game/system/system_140b033a0.h"
#include "americas/src/sub_story/game/control/control_140c192b0.h"
#include "americas/src/sub_story/game/renderer/renderer_140c4eb90.h"
#include "americas/src/sub_story/game/peds/peds_140c7bd70.h"
#include "americas/src/sub_story/game/audio/audio_140d344b0.h"
#include "americas/src/sub_story/game/frontend/frontend_140fed2d0.h"
#include "americas/src/sub_story/game/peds/peds_1411ccdd0.h"
#include "americas/src/sub_story/game/camera/camera_14178a960.h"
#include "americas/src/sub_story/game/peds/peds_141922710.h"
#include "americas/src/sub_story/game/streaming/streaming_141bfac00.h"
#include "americas/src/sub_story/game/audio/audio_1422dded0.h"
#include "americas/src/sub_story/game/frontend/StngPrev.h"
#include "americas/src/sub_story/game/script/script_142ab3d70.h"
#include "americas/src/sub_story/game/script/script_142abf290.h"
#include "americas/src/sub_story/game/frontend/frontend_142ad26a0.h"
#include "americas/src/sub_story/game/script/script_142ad3240.h"
#include "americas/src/sub_story/game/script/script_142ad3690.h"
#include "americas/src/sub_story/game/frontend/frontend_142ad3b00.h"
#include "americas/src/sub_story/game/script/script_142f65de0.h"
#include "americas/src/sub_story/game/frontend/frontend_142f6da50.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/frontend/frontend_144ec8b40.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"
#include "americas/src/sub_story/game/frontend/frontend_145892090.h"
#include "americas/src/sub_story/game/frontend/frontend_145a2a960.h"
#include "americas/src/sub_story/game/script/script_145ced320.h"
#include "americas/src/sub_story/game/frontend/frontend_145ced3e0.h"
uint64_t std__Xbad_function_call(FD_ANYARGS);

void *sub_142b0dcd0(uint64_t a1, void *a2)
{
    uint32_t v1, v3, v4, v5, v8, v9, v10, v11, v13, v14, v15;
    uint64_t v2, v12;
    void *v6;
    uint128_t v7;

    if ((uint32_t)a1 == 0) {
        v1 = 0;
        v2 = (uint64_t)(v1 >> 4) * 144 + ((uint64_t)(v1 & 0xf) << 3);
        return (void *)(v2 != (uint64_t)((uint32_t)a1 << 4) * 9 ? (uint64_t)a2 + v2 + 20 : 0);
    }
    v3 = a1 - 1;
    v4 = 0;
    for (;;) {
        v5 = v4 & v3;
        v6 = ((char *)(a2)) + (uint64_t)v5 * 144;
        v7 = *(uint128_t *)v6;
        v8 = movemask8x16(v_eq8x16(v7, 0));
        if (v8 != 0) {
            v9 = (uint16_t)v8;
            do {
                v10 = ctz32(v9);
                if (*(uint32_u *)(((char *)(v6)) + ((uint64_t)v10 << 3) + 16) != 0) goto continue_142b0dd14;
                v11 = (v5 << 4) | v10;
                v12 = v11 != -1 ? (uint64_t)(v11 >> 4) * 144 + (uint64_t)a2 + ((uint64_t)(v10 & 0xf) << 3) + 16 : 0;
                if (v11 == -1) goto break_142b0dd63;
                return (void *)(v12 + 4);
            continue_142b0dd14:
                v13 = (v9 - 1) & v9;
                v9 = v13;
            } while (v9 != 0);
        }
        if (movemask8x16(v_select8x16(v7, v_neg8x16(v7), v7) & v_ne8x16(v7, 0)) != 0) break;
        v4 = v5 + 1;
    }
break_142b0dd63:
    v14 = (uint32_t)a1 << 4;
    if (v14 == 0) {
        v1 = 0;
        v2 = (uint64_t)(v1 >> 4) * 144 + ((uint64_t)(v1 & 0xf) << 3);
        return (void *)(v2 != (uint64_t)((uint32_t)a1 << 4) * 9 ? (uint64_t)a2 + v2 + 20 : 0);
    }
    v1 = 0;
    do {
        if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(a2)) + (uint64_t)(v1 >> 4) * 144 + (v1 & 0xf)))) {
            v2 = (uint64_t)(v1 >> 4) * 144 + ((uint64_t)(v1 & 0xf) << 3);
            return (void *)(v2 != (uint64_t)((uint32_t)a1 << 4) * 9 ? (uint64_t)a2 + v2 + 20 : 0);
        }
        v15 = v1 + 1;
        v1 = v15;
    } while (v14 != v1);
    v1 = v14;
    v2 = (uint64_t)(v1 >> 4) * 144 + ((uint64_t)(v1 & 0xf) << 3);
    return (void *)(v2 != (uint64_t)((uint32_t)a1 << 4) * 9 ? (uint64_t)a2 + v2 + 20 : 0);
}

void *sub_142b0ddd0(uint32_t a1, void *a2, uint32_t a3)
{
    int32_t v1, v3, v5, v6, v9, v10, v11, v12;
    bool v2;
    uint128_t v4, v8;
    void *v7;

    if (a1 == 0) {
        v1 = 0xffffffff;
        v2 = v1 == -1;
        return (void *)(v2 ? 0 : (v2 ? 0 : (uint64_t)a2 + (uint64_t)(v1 >> 4) * 144 + ((uint64_t)(v1 & 0xf) << 3) + 16) + 4);
    }
    v3 = a1 - 1;
    v4 = (uint8_t)a3 & 0x7f;
    v5 = a3 >> 7;
    for (;;) {
        v6 = v5 & v3;
        v7 = ((char *)(a2)) + (uint64_t)v6 * 144;
        v8 = *(uint128_t *)v7;
        v9 = movemask8x16(v_eq8x16(v8, v_shuffle8x16(v4, v4, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
        if (v9 != 0) {
            v10 = (uint16_t)v9;
            do {
                v11 = ctz32(v10);
                if (*(uint32_u *)(((char *)(v7)) + ((uint64_t)v11 << 3) + 16) == a3) {
                    v1 = v11 | (v6 << 4);
                    v2 = v1 == -1;
                    return (void *)(v2 ? 0 : (v2 ? 0 : (uint64_t)a2 + (uint64_t)(v1 >> 4) * 144 + ((uint64_t)(v1 & 0xf) << 3) + 16) + 4);
                }
                v12 = (v10 - 1) & v10;
                v10 = v12;
            } while (v10 != 0);
        }
        if (movemask8x16(v_select8x16(v8, v_neg8x16(v8), v8) & v_ne8x16(v8, 0)) != 0) {
            v1 = 0xffffffff;
            break;
        }
        v5 = v6 + 1;
    }
    v2 = v1 == -1;
    return (void *)(v2 ? 0 : (v2 ? 0 : (uint64_t)a2 + (uint64_t)(v1 >> 4) * 144 + ((uint64_t)(v1 & 0xf) << 3) + 16) + 4);
}

void *sub_142b0de80(uint32_t a1, void *a2, uint32_t a3)
{
    void *v1, *v5, *v10, *v13;
    struct s_142b0de80_32 *v2;
    int32_t v3, v4, v6, v8, v9, v12, v14, v15, v16, v17;
    uint128_t v7, v11;
    bool v18;

    v1 = (void *)sub_142b0ddd0(a1, a2, a3);
    if (v1 != NULL) {
        v2 = ((struct s_140106fd0_42 *)(*(ptr_u *)&g_1498f80b8));
        v3 = v2->f0x30_32;
        v4 = v3 - 1;
        if (v3 == 0) {
            return v1;
        }
        v5 = (void *)v2->f0x38_64;
        for (;;) {
            v6 = *(uint32_u *)v1;
            v7 = (uint8_t)v6 & 0x7f;
            v8 = v6 >> 7;
            for (;;) {
                v9 = v8 & v4;
                v10 = ((char *)(v5)) + (uint64_t)v9 * 528;
                v11 = *(uint128_t *)v10;
                v12 = movemask8x16(v_eq8x16(v11, v_shuffle8x16(v7, v7, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                if (v12 != 0) {
                    v13 = ((char *)(v10)) + 16;
                    v14 = (uint16_t)v12;
                    do {
                        v15 = ctz32(v14);
                        if (*(uint32_u *)(((char *)(v13)) + (v15 << 5)) == v6) goto break_142b0df1f;
                        v16 = (v14 - 1) & v14;
                        v14 = v16;
                    } while (v14 != 0);
                }
                if (movemask8x16(v_select8x16(v11, v_neg8x16(v11), v11) & v_ne8x16(v11, 0)) != 0) {
                    return v1;
                }
                v8 = v9 + 1;
            }
        break_142b0df1f:
            v17 = (v9 << 4) | v15;
            v18 = v17 == -1;
            if (v17 != -1) {
                v1 = (void *)((v18 ? 0 : (v18 ? 0 : ((v15 & 0xf) << 5) + ((uint64_t)(v17 >> 4) * 528 + (uint64_t)v5) + 16) + 8) + 4);
            } else {
                break;
            }
        }
    }
    return v1;
}

int8_t sub_142b0df70(void)
{
    sub_145ced320();
    return 1;
}

void sub_142b0df80(uint64_t a1, void *a2, struct s_142b0f190_1 *a3)
{
    sub_142b0f110(a2, a3); return;
}

void sub_142b0df90(void)
{
    sub_142b0dfa0(); return;
}

void sub_142b0dfa0(void)
{
    struct s_142ad26b0_0 *v1;

    sub_142b0dfe0();
    v1 = ((struct s_142ad26b0_0 *)(*(ptr_u *)&g_1498f80a8));
    if (v1 != NULL) {
        sub_142ad26b0(v1);
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v1, 168);
    }
    *(uint64_u *)&g_1498f80a8 = 0;
    return;
}

void sub_142b0dfe0(void)
{
    uint64_t v1, v4, v5, v24, v25, v42, v45, v46;
    void *v2, *v6, *v7, *v8, *v9, *v10, *v11, *v12, *v13, *v14, *v15, *v16, *v17, *v18, *v19, *v20, *v21,
        *v22, *v26, *v27, *v28, *v29, *v30, *v31, *v32, *v33, *v34, *v35, *v36, *v37, *v38, *v39, *v40,
        *v41, *v44, *v47, *v48, *v49, *v50, *v51, *v52, *v53, *v54, *v55, *v56, *v57, *v58, *v59, *v60,
        *v61, *v62;
    uint32_t v3, v23, v43;
    uint8_t local_68[80];

    sub_142b0e430();
    *(uint32_u *)local_68 = 0;
    *(v256_u *)&local_68[8] = v256(0, 0, 0, 0);
    *(v256_u *)&local_68[40] = v256(0, 0, 0, 0);
    *(uint64_u *)&local_68[72] = 0;
    *(uint128_u *)&g_1498f80c0 = *(uint128_u *)local_68;
    sub_145a2a960(((struct s_140e39ba0_0 *)(&g_1498f80d0)), ((struct s_140058f30_0 *)(&local_68[16])));
    sub_142b0e490(((struct s_140003fc0_0 *)(&g_1498f80e0)), ((struct s_140003fc0_0 *)(&local_68[32])));
    sub_142b0e6c0(((struct s_140003fc0_0 *)(&g_1498f80f0)), ((struct s_140003fc0_0 *)(&local_68[48])));
    sub_142b0e8f0(((struct s_140003fc0_0 *)(&g_1498f8100)), ((struct s_140003fc0_0 *)(&local_68[64])));
    sub_142ad3b00(((struct s_140003fc0_0 *)(&local_68[64])));
    v1 = *(uint64_u *)&local_68[72];
    if (v1 != 0) {
        sub_144d9c130(v1);
    }
    *(uint32_u *)&local_68[64] = 0;
    *(uint64_u *)&local_68[72] = 0;
    v2 = *(ptr_u *)&local_68[56];
    v3 = *(uint32_u *)&local_68[48];
    if (v3 != 0) {
        v4 = (uint64_t)v3 * 528;
        v5 = 0;
        do {
            v6 = ((char *)(v2)) + v5;
            if (!sub_overflow_s8(0, *(uint8_t *)v6)) {
                *(uint8_t *)v6 = 128;
            }
            v7 = ((char *)(v6)) + 1;
            if (!sub_overflow_s8(0, *(uint8_t *)v7)) {
                *(uint8_t *)v7 = 128;
            }
            v8 = ((char *)(v6)) + 2;
            if (!sub_overflow_s8(0, *(uint8_t *)v8)) {
                *(uint8_t *)v8 = 128;
            }
            v9 = ((char *)(v6)) + 3;
            if (!sub_overflow_s8(0, *(uint8_t *)v9)) {
                *(uint8_t *)v9 = 128;
            }
            v10 = ((char *)(v6)) + 4;
            if (!sub_overflow_s8(0, *(uint8_t *)v10)) {
                *(uint8_t *)v10 = 128;
            }
            v11 = ((char *)(v6)) + 5;
            if (!sub_overflow_s8(0, *(uint8_t *)v11)) {
                *(uint8_t *)v11 = 128;
            }
            v12 = ((char *)(v6)) + 6;
            if (!sub_overflow_s8(0, *(uint8_t *)v12)) {
                *(uint8_t *)v12 = 128;
            }
            v13 = ((char *)(v6)) + 7;
            if (!sub_overflow_s8(0, *(uint8_t *)v13)) {
                *(uint8_t *)v13 = 128;
            }
            v14 = ((char *)(v6)) + 8;
            if (!sub_overflow_s8(0, *(uint8_t *)v14)) {
                *(uint8_t *)v14 = 128;
            }
            v15 = ((char *)(v6)) + 9;
            if (!sub_overflow_s8(0, *(uint8_t *)v15)) {
                *(uint8_t *)v15 = 128;
            }
            v16 = ((char *)(v6)) + 10;
            if (!sub_overflow_s8(0, *(uint8_t *)v16)) {
                *(uint8_t *)v16 = 128;
            }
            v17 = ((char *)(v6)) + 11;
            if (!sub_overflow_s8(0, *(uint8_t *)v17)) {
                *(uint8_t *)v17 = 128;
            }
            v18 = ((char *)(v6)) + 12;
            if (!sub_overflow_s8(0, *(uint8_t *)v18)) {
                *(uint8_t *)v18 = 128;
            }
            v19 = ((char *)(v6)) + 13;
            if (!sub_overflow_s8(0, *(uint8_t *)v19)) {
                *(uint8_t *)v19 = 128;
            }
            v20 = ((char *)(v6)) + 14;
            if (!sub_overflow_s8(0, *(uint8_t *)v20)) {
                *(uint8_t *)v20 = 128;
            }
            v21 = ((char *)(v6)) + 15;
            if (!sub_overflow_s8(0, *(uint8_t *)v21)) {
                *(uint8_t *)v21 = 128;
            }
            v5 = v5 + 528;
        } while (v4 != v5);
        v2 = *(ptr_u *)&local_68[56];
    }
    *(uint32_u *)&local_68[52] = 0;
    if (v2 != NULL) {
        sub_144d9c130(((uint64_t)(v2)));
    }
    *(uint32_u *)&local_68[48] = 0;
    *(uint64_u *)&local_68[56] = 0;
    v22 = *(ptr_u *)&local_68[40];
    v23 = *(uint32_u *)&local_68[32];
    if (v23 != 0) {
        v24 = (uint64_t)v23 * 528;
        v25 = 0;
        do {
            v26 = ((char *)(v22)) + v25;
            if (!sub_overflow_s8(0, *(uint8_t *)v26)) {
                *(uint8_t *)v26 = 128;
            }
            v27 = ((char *)(v26)) + 1;
            if (!sub_overflow_s8(0, *(uint8_t *)v27)) {
                *(uint8_t *)v27 = 128;
            }
            v28 = ((char *)(v26)) + 2;
            if (!sub_overflow_s8(0, *(uint8_t *)v28)) {
                *(uint8_t *)v28 = 128;
            }
            v29 = ((char *)(v26)) + 3;
            if (!sub_overflow_s8(0, *(uint8_t *)v29)) {
                *(uint8_t *)v29 = 128;
            }
            v30 = ((char *)(v26)) + 4;
            if (!sub_overflow_s8(0, *(uint8_t *)v30)) {
                *(uint8_t *)v30 = 128;
            }
            v31 = ((char *)(v26)) + 5;
            if (!sub_overflow_s8(0, *(uint8_t *)v31)) {
                *(uint8_t *)v31 = 128;
            }
            v32 = ((char *)(v26)) + 6;
            if (!sub_overflow_s8(0, *(uint8_t *)v32)) {
                *(uint8_t *)v32 = 128;
            }
            v33 = ((char *)(v26)) + 7;
            if (!sub_overflow_s8(0, *(uint8_t *)v33)) {
                *(uint8_t *)v33 = 128;
            }
            v34 = ((char *)(v26)) + 8;
            if (!sub_overflow_s8(0, *(uint8_t *)v34)) {
                *(uint8_t *)v34 = 128;
            }
            v35 = ((char *)(v26)) + 9;
            if (!sub_overflow_s8(0, *(uint8_t *)v35)) {
                *(uint8_t *)v35 = 128;
            }
            v36 = ((char *)(v26)) + 10;
            if (!sub_overflow_s8(0, *(uint8_t *)v36)) {
                *(uint8_t *)v36 = 128;
            }
            v37 = ((char *)(v26)) + 11;
            if (!sub_overflow_s8(0, *(uint8_t *)v37)) {
                *(uint8_t *)v37 = 128;
            }
            v38 = ((char *)(v26)) + 12;
            if (!sub_overflow_s8(0, *(uint8_t *)v38)) {
                *(uint8_t *)v38 = 128;
            }
            v39 = ((char *)(v26)) + 13;
            if (!sub_overflow_s8(0, *(uint8_t *)v39)) {
                *(uint8_t *)v39 = 128;
            }
            v40 = ((char *)(v26)) + 14;
            if (!sub_overflow_s8(0, *(uint8_t *)v40)) {
                *(uint8_t *)v40 = 128;
            }
            v41 = ((char *)(v26)) + 15;
            if (!sub_overflow_s8(0, *(uint8_t *)v41)) {
                *(uint8_t *)v41 = 128;
            }
            v25 = v25 + 528;
        } while (v24 != v25);
        v22 = *(ptr_u *)&local_68[40];
    }
    *(uint32_u *)&local_68[36] = 0;
    if (v22 != NULL) {
        sub_144d9c130(((uint64_t)(v22)));
    }
    *(uint32_u *)&local_68[32] = 0;
    *(uint64_u *)&local_68[40] = 0;
    *(uint32_u *)&local_68[20] = 0;
    v42 = *(uint64_u *)&local_68[24];
    if (v42 != 0) {
        sub_144d9c130(v42);
    }
    sub_142ad3690();
    *(uint64_u *)&g_1498f80b8 = 0;
    sub_142ad3240();
    sub_140c7bd70(((struct s_140054850_0 *)(&g_1498f8130)));
    v43 = *(uint32_u *)&g_1498f8030;
    if (v43 != 0) {
        v44 = *(ptr_u *)&g_1498f8038;
        v45 = ((uint64_t)v43 << 4) + ((uint64_t)v43 << 7);
        v46 = 0;
        do {
            v47 = ((char *)(v44)) + v46;
            if (!sub_overflow_s8(0, *(uint8_t *)v47)) {
                *(uint8_t *)v47 = 128;
            }
            v48 = ((char *)(v47)) + 1;
            if (!sub_overflow_s8(0, *(uint8_t *)v48)) {
                *(uint8_t *)v48 = 128;
            }
            v49 = ((char *)(v47)) + 2;
            if (!sub_overflow_s8(0, *(uint8_t *)v49)) {
                *(uint8_t *)v49 = 128;
            }
            v50 = ((char *)(v47)) + 3;
            if (!sub_overflow_s8(0, *(uint8_t *)v50)) {
                *(uint8_t *)v50 = 128;
            }
            v51 = ((char *)(v47)) + 4;
            if (!sub_overflow_s8(0, *(uint8_t *)v51)) {
                *(uint8_t *)v51 = 128;
            }
            v52 = ((char *)(v47)) + 5;
            if (!sub_overflow_s8(0, *(uint8_t *)v52)) {
                *(uint8_t *)v52 = 128;
            }
            v53 = ((char *)(v47)) + 6;
            if (!sub_overflow_s8(0, *(uint8_t *)v53)) {
                *(uint8_t *)v53 = 128;
            }
            v54 = ((char *)(v47)) + 7;
            if (!sub_overflow_s8(0, *(uint8_t *)v54)) {
                *(uint8_t *)v54 = 128;
            }
            v55 = ((char *)(v47)) + 8;
            if (!sub_overflow_s8(0, *(uint8_t *)v55)) {
                *(uint8_t *)v55 = 128;
            }
            v56 = ((char *)(v47)) + 9;
            if (!sub_overflow_s8(0, *(uint8_t *)v56)) {
                *(uint8_t *)v56 = 128;
            }
            v57 = ((char *)(v47)) + 10;
            if (!sub_overflow_s8(0, *(uint8_t *)v57)) {
                *(uint8_t *)v57 = 128;
            }
            v58 = ((char *)(v47)) + 11;
            if (!sub_overflow_s8(0, *(uint8_t *)v58)) {
                *(uint8_t *)v58 = 128;
            }
            v59 = ((char *)(v47)) + 12;
            if (!sub_overflow_s8(0, *(uint8_t *)v59)) {
                *(uint8_t *)v59 = 128;
            }
            v60 = ((char *)(v47)) + 13;
            if (!sub_overflow_s8(0, *(uint8_t *)v60)) {
                *(uint8_t *)v60 = 128;
            }
            v61 = ((char *)(v47)) + 14;
            if (!sub_overflow_s8(0, *(uint8_t *)v61)) {
                *(uint8_t *)v61 = 128;
            }
            v62 = ((char *)(v47)) + 15;
            if (!sub_overflow_s8(0, *(uint8_t *)v62)) {
                *(uint8_t *)v62 = 128;
            }
            v46 = v46 + 144;
        } while (v45 != v46);
    }
    *(uint32_u *)&g_1498f8034 = 0;
    sub_142b0ea40(0);
    return;
}

void sub_142b0e430(void)
{
    uint32_t v1;

    if (*(uint32_u *)&g_1498f8054 != 0) {
        v1 = *(uint32_u *)*(uint64_u *)&g_1498f8058;
        *(uint32_u *)&g_1498f8054 = 0;
        if (v1 != 0) {
            sub_140004b40(((struct s_140004b40_0 *)(&g_149e25350)));
            *(uint32_u *)&g_149e254a0 = v1;
            *(uint32_u *)&g_149e2549c = 0;
            sub_144d9dab0(((struct s_140004b40_0 *)(&g_149e25350))); return;
        }
    }
    return;
}

struct s_142b0e490_0 *sub_142b0e490(struct s_142b0e490_0 *a1, struct s_142b0e490_1 *a2)
{
    uint32_t v1, v2, v4, v11, v18, v26, v27, v31, v32;
    uint64_t v3, v5, v6, v7, v8, v9, v10, v12, v13, v14, v15, v17, v20, v22, v28;
    void *v16, *v19, *v21, *v23, *v24, *v25, *v29;
    uint128_t v30;

    if ((void *)a2 == a1) {
        return a1;
    }
    sub_140248650(a1);
    v1 = a2->f0x4_32;
    v2 = a2->f0x0_32;
    if ((((v2 & 0xfffffff) == 0) & (v1 != 0)) != 1) {
        a1->f0x0_32 = v2;
        a2->f0x0_32 = 0;
        a1->f0x4_32 = v1;
        a2->f0x4_32 = 0;
        v3 = a1->f0x8_64;
        if (v3 != 0) {
            sub_144d9c130(v3);
        }
        a1->f0x8_64 = 0;
        a1->f0x8_64 = a2->f0x8_64;
        a2->f0x8_64 = 0;
    } else {
        if (v1 < 14) {
            v4 = 1;
        } else {
            v5 = mulhi_u64((uint64_t)v1 * 100 + 86, 0x2f149902f149903) - 1;
            v6 = (v5 >> 1) | v5;
            v7 = (v6 >> 2) | v6;
            v8 = (v7 >> 4) | v7;
            v9 = (v8 >> 8) | v8;
            v10 = (v9 >> 16) | v9;
            v4 = (((v10 >> 32) | v10) + 1) >> 4;
        }
        v11 = a1->f0x0_32;
        if (__builtin_expect(!!(v11 >= v4), 0)) {
            v12 = v11;
        } else {
            v13 = a1->f0x8_64;
            if (v13 != 0) {
                sub_144d9c130(v13);
            }
            v12 = v4;
            a1->f0x8_64 = 0;
            a1->f0x0_32 = 0;
            v14 = sub_144d9c140(16, v12 * 528);
            a1->f0x8_64 = v14;
            if (v14 == 0) {
                __trap("bp");
            }
            a1->f0x0_32 = v4;
        }
        v15 = v12 * 528;
        v16 = (void *)a1->f0x8_64;
        v17 = 0;
        do {
            *(uint64_u *)(((char *)(v16)) + v17) = 0x8080808080808080;
            *(uint64_u *)(((char *)(v16)) + v17 + 8) = 0x8080808080808080;
            v17 = v17 + 528;
        } while (v15 != v17);
        v18 = a2->f0x0_32;
        if (v18 != 0) {
            v19 = (void *)a2->f0x8_64;
            v20 = (uint64_t)v18 * 528 + (uint64_t)v19;
            do {
                v21 = ((char *)(v19)) + 16;
                v22 = 0;
                do {
                    v23 = ((char *)(v19)) + v22;
                    if (sub_overflow_s8(0, *(uint8_t *)v23)) goto continue_b19;
                    v24 = (void *)a1->f0x8_64;
                    v25 = ((char *)(v21)) + (v22 << 5);
                    v26 = *(uint32_u *)v25;
                    v27 = a1->f0x0_32 - 1;
                    v28 = (v26 >> 7) & v27;
                    for (;;) {
                        v29 = ((char *)(v24)) + v28 * 528;
                        v30 = *(uint128_t *)v29;
                        v31 = movemask8x16(v_select8x16(v30, v_neg8x16(v30), v30) & v_ne8x16(v30, 0));
                        if (v31 != 0) break;
                        v28 = ((uint32_t)v28 + 1) & v27;
                    }
                    v32 = ctz32(v31);
                    *(uint8_t *)(((char *)(v29)) + v32) = (uint8_t)v26 & 0x7f;
                    *(v256_u *)(((char *)(v29)) + (v32 << 5) + 16) = *(v256_u *)v25;
                    *(uint8_t *)v23 = 128;
                continue_b19:
                    v22 = v22 + 1;
                } while (v22 != 16);
                v19 = ((char *)(v19)) + 528;
            } while ((uint64_t)v19 != v20);
        }
        a1->f0x4_32 = a2->f0x4_32;
        a2 = ((struct s_140003fc0_0 *)(((char *)((void *)a2)) + 4));
    }
    a2->f0x0_32 = 0;
    return a1;
}

struct s_142b0e6c0_0 *sub_142b0e6c0(struct s_142b0e6c0_0 *a1, struct s_142b0e6c0_1 *a2)
{
    uint32_t v1, v2, v4, v11, v18, v26, v27, v31, v32;
    uint64_t v3, v5, v6, v7, v8, v9, v10, v12, v13, v14, v15, v17, v20, v22, v28;
    void *v16, *v19, *v21, *v23, *v24, *v25, *v29;
    uint128_t v30;

    if ((void *)a2 == a1) {
        return a1;
    }
    sub_140248650(a1);
    v1 = a2->f0x4_32;
    v2 = a2->f0x0_32;
    if ((((v2 & 0xfffffff) == 0) & (v1 != 0)) != 1) {
        a1->f0x0_32 = v2;
        a2->f0x0_32 = 0;
        a1->f0x4_32 = v1;
        a2->f0x4_32 = 0;
        v3 = a1->f0x8_64;
        if (v3 != 0) {
            sub_144d9c130(v3);
        }
        a1->f0x8_64 = 0;
        a1->f0x8_64 = a2->f0x8_64;
        a2->f0x8_64 = 0;
    } else {
        if (v1 < 14) {
            v4 = 1;
        } else {
            v5 = mulhi_u64((uint64_t)v1 * 100 + 86, 0x2f149902f149903) - 1;
            v6 = (v5 >> 1) | v5;
            v7 = (v6 >> 2) | v6;
            v8 = (v7 >> 4) | v7;
            v9 = (v8 >> 8) | v8;
            v10 = (v9 >> 16) | v9;
            v4 = (((v10 >> 32) | v10) + 1) >> 4;
        }
        v11 = a1->f0x0_32;
        if (__builtin_expect(!!(v11 >= v4), 0)) {
            v12 = v11;
        } else {
            v13 = a1->f0x8_64;
            if (v13 != 0) {
                sub_144d9c130(v13);
            }
            v12 = v4;
            a1->f0x8_64 = 0;
            a1->f0x0_32 = 0;
            v14 = sub_144d9c140(16, v12 * 528);
            a1->f0x8_64 = v14;
            if (v14 == 0) {
                __trap("bp");
            }
            a1->f0x0_32 = v4;
        }
        v15 = v12 * 528;
        v16 = (void *)a1->f0x8_64;
        v17 = 0;
        do {
            *(uint64_u *)(((char *)(v16)) + v17) = 0x8080808080808080;
            *(uint64_u *)(((char *)(v16)) + v17 + 8) = 0x8080808080808080;
            v17 = v17 + 528;
        } while (v15 != v17);
        v18 = a2->f0x0_32;
        if (v18 != 0) {
            v19 = (void *)a2->f0x8_64;
            v20 = (uint64_t)v18 * 528 + (uint64_t)v19;
            do {
                v21 = ((char *)(v19)) + 16;
                v22 = 0;
                do {
                    v23 = ((char *)(v19)) + v22;
                    if (sub_overflow_s8(0, *(uint8_t *)v23)) goto continue_b19;
                    v24 = (void *)a1->f0x8_64;
                    v25 = ((char *)(v21)) + (v22 << 5);
                    v26 = *(uint32_u *)v25;
                    v27 = a1->f0x0_32 - 1;
                    v28 = (v26 >> 7) & v27;
                    for (;;) {
                        v29 = ((char *)(v24)) + v28 * 528;
                        v30 = *(uint128_t *)v29;
                        v31 = movemask8x16(v_select8x16(v30, v_neg8x16(v30), v30) & v_ne8x16(v30, 0));
                        if (v31 != 0) break;
                        v28 = ((uint32_t)v28 + 1) & v27;
                    }
                    v32 = ctz32(v31);
                    *(uint8_t *)(((char *)(v29)) + v32) = (uint8_t)v26 & 0x7f;
                    *(v256_u *)(((char *)(v29)) + (v32 << 5) + 16) = *(v256_u *)v25;
                    *(uint8_t *)v23 = 128;
                continue_b19:
                    v22 = v22 + 1;
                } while (v22 != 16);
                v19 = ((char *)(v19)) + 528;
            } while ((uint64_t)v19 != v20);
        }
        a1->f0x4_32 = a2->f0x4_32;
        a2 = ((struct s_140003fc0_0 *)(((char *)((void *)a2)) + 4));
    }
    a2->f0x0_32 = 0;
    return a1;
}

struct s_142b0e8f0_0 *sub_142b0e8f0(struct s_142b0e8f0_0 *a1, struct s_142b0e8f0_1 *a2)
{
    uint64_t v1, v5, v6, v7, v8, v9, v10, v11, v12, v13;
    uint32_t v2, v3, v4;

    if ((void *)a2 == a1) {
        return a1;
    }
    sub_142ad3b00(a1);
    v1 = a1->f0x8_64;
    if (v1 != 0) {
        sub_144d9c130(v1);
    }
    a1->f0x0_32 = 0;
    v2 = a2->f0x4_32;
    v3 = a2->f0x0_32;
    if ((((v3 & 0xfffffff) == 0) & (v2 != 0)) != 1) {
        a1->f0x0_32 = v3;
        a1->f0x4_32 = v2;
        a2->f0x4_32 = 0;
        a1->f0x8_64 = 0;
        a1->f0x8_64 = a2->f0x8_64;
        a2->f0x8_64 = 0;
        a2->f0x0_32 = 0;
    } else {
        if (v2 < 14) {
            v4 = 1;
        } else {
            v5 = mulhi_u64((uint64_t)v2 * 100 + 86, 0x2f149902f149903) - 1;
            v6 = (v5 >> 1) | v5;
            v7 = (v6 >> 2) | v6;
            v8 = (v7 >> 4) | v7;
            v9 = (v8 >> 8) | v8;
            v10 = (v9 >> 16) | v9;
            v4 = (((v10 >> 32) | v10) + 1) >> 4;
        }
        a1->f0x8_64 = 0;
        a1->f0x0_32 = 0;
        v11 = (uint64_t)v4 * 784;
        v12 = sub_144d9c140(16, v11);
        a1->f0x8_64 = v12;
        if (v12 == 0) {
            __trap("bp");
        }
        a1->f0x0_32 = v4;
        v13 = 0;
        do {
            *(uint64_u *)(v12 + v13) = 0x8080808080808080;
            *(uint64_u *)(((char *)((void *)(v12 + v13))) + 8) = 0x8080808080808080;
            v13 = v13 + 784;
        } while (v11 != v13);
        sub_142b0eca0(a1, a2);
    }
    return a1;
}

void sub_142b0ea40(uint8_t a1)
{
    uint32_t v1, v2, v4, v10, v12, v13, v14, v17, v20;
    uint64_t v3, v6, v15, v16, v18, v19, v22, v23, v24;
    void *v5, *v9, *v11, *v25, *v26, *v27, *v28, *v29, *v30, *v31, *v32, *v33, *v34, *v35, *v36, *v37,
        *v38, *v39, *v40;
    struct s_142b0ea40_32 *v7, *v8;
    bool v21;

    *(uint8_t *)&g_1498f8088 = a1;
    if (a1 != 0) {
        return;
    }
    v1 = *(uint32_u *)&g_1498f8098;
    v2 = *(uint32_u *)&g_1498f80a0;
    if (((v2 != 0) & (v1 != 0)) == 1) {
        v3 = 0;
        v4 = v2;
        do {
            v5 = *(ptr_u *)&g_1498f8090;
            v6 = v3 << 3;
            v7 = ((struct s_142b0ea40_32 *)(*(ptr_u *)(((char *)(v5)) + v6)));
            if (v7 == NULL) goto continue_b6;
            do {
                v8 = (struct s_142b0ea40_32 *)v7->f0x8_64;
                ((void (*)(FD_ANYARGS))sub_144d9c130)(v7, 16);
                v4 = v4 - 1;
                v7 = v8;
            } while (v7 != NULL);
            v5 = *(ptr_u *)&g_1498f8090;
        continue_b6:
            *(uint64_u *)(((char *)(v5)) + v6) = 0;
            v3 = v3 + 1;
        } while (v3 < v1 && v4 != 0);
    }
    *(uint32_u *)&g_1498f80a0 = 0;
    sub_144ec8b40();
    v9 = (void *)sub_140c1a840();
    v10 = *(uint32_u *)&g_1498f8140;
    v11 = *(ptr_u *)&g_1498f8148;
    v12 = v10 << 4;
    if (__builtin_expect(!!(v12 == 0), 1)) {
        v13 = 0;
    } else {
        v13 = 0;
        for (;;) {
            if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v11)) + (uint64_t)(v13 >> 4) * 144 + (v13 & 0xf)))) break;
            v14 = v13 + 1;
            if (v12 == v14) {
                v13 = v12;
                break;
            }
            v13 = v14;
        }
    }
    v15 = (uint64_t)v12 * 9;
    v16 = (uint64_t)(v13 >> 4) * 144 + ((uint64_t)(v13 & 0xf) << 3);
    if (v16 == v15) {
        v17 = v10;
    } else {
        v18 = v15 + 16;
        v19 = v16 + 16;
        do {
            sub_1401f13d0(v9, *(uint32_u *)(((char *)(v11)) + v19 + 4));
            if (v13 == v12) {
                v20 = v12;
                goto continue_b24;
            }
            v20 = v13 + 1;
            for (;;) {
                v21 = v20 == v12;
                if (v20 >= v12) {
                    if (v21) break;
                } else if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v11)) + (uint64_t)(v20 >> 4) * 144 + (v20 & 0xf)))) goto continue_b24;
                v20 = v20 + 1;
            }
            v20 = v12;
        continue_b24:
            v19 = (uint64_t)(v20 >> 4) * 144 + ((uint64_t)(v20 & 0xf) << 3) + 16;
            v13 = v20;
        } while (v19 != v18);
        v11 = *(ptr_u *)&g_1498f8148;
        v17 = *(uint32_u *)&g_1498f8140;
    }
    if (v17 == 0) {
        *(uint32_u *)&g_1498f8144 = 0;
        return;
    }
    v22 = v17;
    v23 = (v22 << 4) + (v22 << 7);
    v24 = 0;
    do {
        v25 = ((char *)(v11)) + v24;
        if (!sub_overflow_s8(0, *(uint8_t *)v25)) {
            *(uint8_t *)v25 = 128;
        }
        v26 = ((char *)(v25)) + 1;
        if (!sub_overflow_s8(0, *(uint8_t *)v26)) {
            *(uint8_t *)v26 = 128;
        }
        v27 = ((char *)(v25)) + 2;
        if (!sub_overflow_s8(0, *(uint8_t *)v27)) {
            *(uint8_t *)v27 = 128;
        }
        v28 = ((char *)(v25)) + 3;
        if (!sub_overflow_s8(0, *(uint8_t *)v28)) {
            *(uint8_t *)v28 = 128;
        }
        v29 = ((char *)(v25)) + 4;
        if (!sub_overflow_s8(0, *(uint8_t *)v29)) {
            *(uint8_t *)v29 = 128;
        }
        v30 = ((char *)(v25)) + 5;
        if (!sub_overflow_s8(0, *(uint8_t *)v30)) {
            *(uint8_t *)v30 = 128;
        }
        v31 = ((char *)(v25)) + 6;
        if (!sub_overflow_s8(0, *(uint8_t *)v31)) {
            *(uint8_t *)v31 = 128;
        }
        v32 = ((char *)(v25)) + 7;
        if (!sub_overflow_s8(0, *(uint8_t *)v32)) {
            *(uint8_t *)v32 = 128;
        }
        v33 = ((char *)(v25)) + 8;
        if (!sub_overflow_s8(0, *(uint8_t *)v33)) {
            *(uint8_t *)v33 = 128;
        }
        v34 = ((char *)(v25)) + 9;
        if (!sub_overflow_s8(0, *(uint8_t *)v34)) {
            *(uint8_t *)v34 = 128;
        }
        v35 = ((char *)(v25)) + 10;
        if (!sub_overflow_s8(0, *(uint8_t *)v35)) {
            *(uint8_t *)v35 = 128;
        }
        v36 = ((char *)(v25)) + 11;
        if (!sub_overflow_s8(0, *(uint8_t *)v36)) {
            *(uint8_t *)v36 = 128;
        }
        v37 = ((char *)(v25)) + 12;
        if (!sub_overflow_s8(0, *(uint8_t *)v37)) {
            *(uint8_t *)v37 = 128;
        }
        v38 = ((char *)(v25)) + 13;
        if (!sub_overflow_s8(0, *(uint8_t *)v38)) {
            *(uint8_t *)v38 = 128;
        }
        v39 = ((char *)(v25)) + 14;
        if (!sub_overflow_s8(0, *(uint8_t *)v39)) {
            *(uint8_t *)v39 = 128;
        }
        v40 = ((char *)(v25)) + 15;
        if (!sub_overflow_s8(0, *(uint8_t *)v40)) {
            *(uint8_t *)v40 = 128;
        }
        v24 = v24 + 144;
    } while (v23 != v24);
    *(uint32_u *)&g_1498f8144 = 0;
    return;
}

void sub_142b0eca0(struct s_142b0eca0_0 *a1, struct s_142b0eca0_1 *a2)
{
    uint32_t v1, v10, v11, v13, v17, v18, v21, v22, v25, v37, v43, v45, v49, v53;
    void *v2, *v4, *v6, *v7, *v8, *v9, *v19, *v20, *v23, *v24, *v35, *v38, *v41, *v44, *v47, *v51, *v52,
        *v56, *v57, *v58, *v59, *v60, *v61, *v62, *v63, *v64, *v65, *v66, *v67, *v68, *v69, *v70, *v71;
    uint64_t v3, v5, v14, v15, v26, v27, v28, v29, v30, v31, v32, v33, v34, v36, v39, v40, v42, v46, v50,
        v54, v55;
    uint8_t v12;
    uint128_t v16, v48;

    v1 = a2->f0x0_32;
    if (v1 != 0) {
        v2 = (void *)a2->f0x8_64;
        v3 = (uint64_t)v1 * 784 + (uint64_t)v2;
        do {
            v4 = ((char *)(v2)) + 16;
            v5 = 0;
            do {
                v6 = ((char *)(v2)) + v5;
                if (sub_overflow_s8(0, *(uint8_t *)v6)) goto continue_b4;
                v7 = ((char *)(v4)) + v5 * 48;
                v8 = ((char *)(v7)) + 16;
                v9 = ((char *)(v7)) + 20;
                v10 = *(uint32_u *)v7;
                v11 = a1->f0x0_32;
                v13 = (v11 - 1) & (v10 >> 7);
                v12 = (uint8_t)v10 & 0x7f;
                v14 = v11;
                do {
                    v15 = a1->f0x8_64 + (uint64_t)v13 * 784;
                    v16 = *(uint128_t *)v15;
                    v17 = movemask8x16(v_select8x16(v16, v_neg8x16(v16), v16) & v_ne8x16(v16, 0));
                    if (v17 == 0) goto continue_b65;
                    v18 = ctz32(v17);
                    *(uint8_t *)(v15 + v18) = v12;
                    v19 = (void *)(v15 + v18 * 48);
                    *(uint32_u *)(((char *)(v19)) + 16) = *(uint32_u *)v7;
                    *(uint8_t *)(((char *)(v19)) + 24) = *(uint8_t *)(((char *)(v7)) + 8);
                    v20 = ((char *)(v19)) + 32;
                    v21 = *(uint32_u *)v9;
                    *(uint128_u *)v20 = 0;
                    v22 = *(uint32_u *)v8;
                    if (__builtin_expect(!!((((v22 & 0xfffffff) == 0) & (v21 != 0)) != 1), 0)) {
                        *(uint32_u *)v20 = v22;
                        *(uint32_u *)(((char *)(v19)) + 36) = v21;
                        *(uint32_u *)v9 = 0;
                        v23 = ((char *)(v7)) + 24;
                        *(uint64_u *)(((char *)(v19)) + 40) = *(uint64_u *)v23;
                        *(uint64_u *)v23 = 0;
                        v24 = v8;
                    } else {
                        if (v21 < 14) {
                            v25 = 1;
                        } else {
                            v26 = mulhi_u64((uint64_t)v21 * 100 + 86, 0x2f149902f149903) - 1;
                            v27 = (v26 >> 1) | v26;
                            v28 = (v27 >> 2) | v27;
                            v29 = (v28 >> 4) | v28;
                            v30 = (v29 >> 8) | v29;
                            v31 = (v30 >> 16) | v30;
                            v25 = (((v31 >> 32) | v31) + 1) >> 4;
                        }
                        v32 = v25;
                        v33 = (v32 << 4) + (v32 << 7);
                        v34 = sub_144d9c140(16, v33);
                        v35 = ((char *)(v19)) + 40;
                        *(uint64_u *)v35 = v34;
                        if (v34 == 0) {
                            __trap("bp");
                        }
                        *(uint32_u *)v20 = v25;
                        v36 = 0;
                        do {
                            *(uint64_u *)(v34 + v36) = 0x8080808080808080;
                            *(uint64_u *)(((char *)((void *)(v34 + v36))) + 8) = 0x8080808080808080;
                            v36 = v36 + 144;
                        } while (v33 != v36);
                        v37 = *(uint32_u *)v8;
                        if (v37 != 0) {
                            v38 = *(ptr_u *)(((char *)(v7)) + 24);
                            v39 = (uint64_t)v37 * 144 + (uint64_t)v38;
                            do {
                                v40 = 0;
                                do {
                                    v41 = ((char *)(v38)) + v40;
                                    if (sub_overflow_s8(0, *(uint8_t *)v41)) goto continue_b22;
                                    v42 = (uint64_t)v38 + (v40 << 3) + 16;
                                    v43 = *(uint32_u *)v42;
                                    v45 = *(uint32_u *)v20 - 1;
                                    v44 = *(ptr_u *)v35;
                                    v46 = (v43 >> 7) & v45;
                                    for (;;) {
                                        v47 = ((char *)(v44)) + v46 * 144;
                                        v48 = *(uint128_t *)v47;
                                        v49 = movemask8x16(v_select8x16(v48, v_neg8x16(v48), v48) & v_ne8x16(v48, 0));
                                        if (v49 != 0) break;
                                        v46 = ((uint32_t)v46 + 1) & v45;
                                    }
                                    v50 = ctz32(v49);
                                    *(uint8_t *)(((char *)(v47)) + v50) = (uint8_t)v43 & 0x7f;
                                    *(uint64_u *)(((char *)(v47)) + (v50 << 3) + 16) = *(uint64_u *)v42;
                                    *(uint8_t *)v41 = 128;
                                continue_b22:
                                    v40 = v40 + 1;
                                } while (v40 != 16);
                                v38 = ((char *)(v38)) + 144;
                            } while ((uint64_t)v38 != v39);
                        }
                        *(uint32_u *)(((char *)(v19)) + 36) = *(uint32_u *)v9;
                        v24 = v9;
                    }
                    *(uint32_u *)v24 = 0;
                    *(uint128_u *)(((char *)(v19)) + 48) = *(uint128_u *)(((char *)(v7)) + 32);
                    *(uint8_t *)v6 = 128;
                    v51 = ((char *)(v7)) + 24;
                    v52 = *(ptr_u *)v51;
                    v53 = *(uint32_u *)v8;
                    if (v53 != 0) {
                        v54 = ((uint64_t)v53 << 4) + ((uint64_t)v53 << 7);
                        v55 = 0;
                        do {
                            v56 = ((char *)(v52)) + v55;
                            if (!sub_overflow_s8(0, *(uint8_t *)v56)) {
                                *(uint8_t *)v56 = 128;
                            }
                            v57 = ((char *)(v56)) + 1;
                            if (!sub_overflow_s8(0, *(uint8_t *)v57)) {
                                *(uint8_t *)v57 = 128;
                            }
                            v58 = ((char *)(v56)) + 2;
                            if (!sub_overflow_s8(0, *(uint8_t *)v58)) {
                                *(uint8_t *)v58 = 128;
                            }
                            v59 = ((char *)(v56)) + 3;
                            if (!sub_overflow_s8(0, *(uint8_t *)v59)) {
                                *(uint8_t *)v59 = 128;
                            }
                            v60 = ((char *)(v56)) + 4;
                            if (!sub_overflow_s8(0, *(uint8_t *)v60)) {
                                *(uint8_t *)v60 = 128;
                            }
                            v61 = ((char *)(v56)) + 5;
                            if (!sub_overflow_s8(0, *(uint8_t *)v61)) {
                                *(uint8_t *)v61 = 128;
                            }
                            v62 = ((char *)(v56)) + 6;
                            if (!sub_overflow_s8(0, *(uint8_t *)v62)) {
                                *(uint8_t *)v62 = 128;
                            }
                            v63 = ((char *)(v56)) + 7;
                            if (!sub_overflow_s8(0, *(uint8_t *)v63)) {
                                *(uint8_t *)v63 = 128;
                            }
                            v64 = ((char *)(v56)) + 8;
                            if (!sub_overflow_s8(0, *(uint8_t *)v64)) {
                                *(uint8_t *)v64 = 128;
                            }
                            v65 = ((char *)(v56)) + 9;
                            if (!sub_overflow_s8(0, *(uint8_t *)v65)) {
                                *(uint8_t *)v65 = 128;
                            }
                            v66 = ((char *)(v56)) + 10;
                            if (!sub_overflow_s8(0, *(uint8_t *)v66)) {
                                *(uint8_t *)v66 = 128;
                            }
                            v67 = ((char *)(v56)) + 11;
                            if (!sub_overflow_s8(0, *(uint8_t *)v67)) {
                                *(uint8_t *)v67 = 128;
                            }
                            v68 = ((char *)(v56)) + 12;
                            if (!sub_overflow_s8(0, *(uint8_t *)v68)) {
                                *(uint8_t *)v68 = 128;
                            }
                            v69 = ((char *)(v56)) + 13;
                            if (!sub_overflow_s8(0, *(uint8_t *)v69)) {
                                *(uint8_t *)v69 = 128;
                            }
                            v70 = ((char *)(v56)) + 14;
                            if (!sub_overflow_s8(0, *(uint8_t *)v70)) {
                                *(uint8_t *)v70 = 128;
                            }
                            v71 = ((char *)(v56)) + 15;
                            if (!sub_overflow_s8(0, *(uint8_t *)v71)) {
                                *(uint8_t *)v71 = 128;
                            }
                            v55 = v55 + 144;
                        } while (v54 != v55);
                        v52 = *(ptr_u *)v51;
                    }
                    *(uint32_u *)v9 = 0;
                    if (v52 != NULL) {
                        sub_144d9c130(((uint64_t)(v52)));
                    }
                    *(uint32_u *)v8 = 0;
                    *(uint64_u *)v51 = 0;
                    v14 = a1->f0x0_32;
                continue_b65:
                    v13 = (v13 + 1) & (uint32_t)(v14 - 1);
                } while ((uint16_t)v17 == 0);
            continue_b4:
                v5 = v5 + 1;
            } while (v5 != 16);
            v2 = ((char *)(v2)) + 784;
        } while ((uint64_t)v2 != v3);
    }
    a1->f0x4_32 = a2->f0x4_32;
    a2->f0x4_32 = 0;
    return;
}

void sub_142b0f110(void *a1, struct s_142b0f190_1 *a2)
{
    struct s_142b0f110_32 *v1;

    if (__builtin_expect(!!(*(uint64_u *)&g_1498f80a8 != 0), 0)) {
        return;
    }
    v1 = (struct s_142b0f110_32 *)sub_144f97130(168);
    v1->f0xa0_64 = 0;
    *(v256_u *)v1 = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)v1)) + 32) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)v1)) + 64) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)v1)) + 96) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)v1)) + 128) = v256(0, 0, 0, 0);
    sub_142b0f190(a1, a2, v1);
    *(ptr_u *)&g_1498f80a8 = v1;
    sub_142b0f2b0(); return;
}

void sub_142b0f190(void *a1, struct s_142b0f190_1 *a2, void *a3)
{
    uint64_t v1;
    int32_t v2;
    struct s_1409df920_2 *v3;
    uint8_t local_1d8[8];
    uint8_t local_1d0[9];
    uint8_t local_1b8[127];
    uint8_t local_138[256];

    *(v256_u *)&local_138[224] = v256(0, 0, 0, 0);
    *(v256_u *)&local_138[192] = v256(0, 0, 0, 0);
    *(v256_u *)&local_138[160] = v256(0, 0, 0, 0);
    *(v256_u *)&local_138[128] = v256(0, 0, 0, 0);
    *(v256_u *)&local_138[96] = v256(0, 0, 0, 0);
    *(v256_u *)&local_138[64] = v256(0, 0, 0, 0);
    *(v256_u *)&local_138[32] = v256(0, 0, 0, 0);
    *(v256_u *)local_138 = v256(0, 0, 0, 0);
    v1 = VCALL(a1, 100)(a1, a2->f0x8_32);
    v2 = ((uint32_t (*)(FD_ANYARGS))VCALL(a1, 93))(a1, a2->f0x8_32);
    v3 = (struct s_1409df920_2 *)sub_144f97130((int64_t)v2);
    VCALL(a1, 10)(a1, v1, v3, (uint32_t)v2);
    sub_145ced3e0(((struct s_140107cf0_0 *)(local_1d0)));
    *(uint8_t *)&local_1d0[8] = *(uint8_t *)&local_1d0[8] | 1;
    *(ptr_u *)local_1b8 = a3;
    *(uint64_u *)&local_1b8[8] = 0;
    *(uint32_u *)&local_1b8[120] = 0;
    *(uint32_u *)&local_1b8[123] = 0;
    sub_1409df920(((struct s_140107cf0_0 *)(local_1d0)), local_1d8, v3, (uint32_t)v2, ((uint64_t)(local_138)), ((uint64_t)(local_1b8)));
    if (v3 != NULL) {
        sub_144d9c130(((uint64_t)(v3)));
    }
    VCALL(a1, 17)(a1, v1);
    return;
}

uint64_t sub_142b0f2b0(void)
{
    uint64_t v1, v10, v30, v31, v44, v46, v47, v48, v49, v50, v51, v52, v53, v54, v55, v56, v57, v66,
        v67, v72, v80, v89, v90, v91, v92, v93, v94, v95, v96, v98, v101, v103, v109, v121, v122, v123,
        v124, v125, v126, v127, v128, v130, v133, v135, v141, v150, v151, v155, v156, v157, v158, v159,
        v160, v161, v162, v163, v165, v167, v174, v175, v195, v196, v216, v217, v234, v235, v236, v237,
        v242, v244, v247, v248, v267, v268, v285, v287, v289;
    struct s_142b0f2b0_32 *v2;
    uint32_t v3, v5, v6, v7, v8, v9, v12, v14, v15, v16, v17, v18, v20, v23, v25, v26, v27, v28, v29,
        v32, v33, v34, v35, v36, v37, v38, v39, v40, v41, v42, v43, v45, v59, v60, v65, v69, v76, v78,
        v84, v85, v88, v99, v107, v108, v112, v113, v117, v118, v120, v131, v139, v140, v144, v145, v148,
        v149, v154, v164, v173, v194, v215, v240, v246, v266, v286;
    void *v4, *v11, *v13, *v21, *v24, *v58, *v61, *v62, *v63, *v64, *v73, *v74, *v75, *v77, *v79, *v81,
        *v82, *v83, *v86, *v87, *v97, *v100, *v102, *v104, *v105, *v106, *v110, *v114, *v115, *v116, *v119,
        *v129, *v132, *v134, *v136, *v137, *v138, *v142, *v146, *v147, *v152, *v153, *v166, *v168, *v169,
        *v170, *v171, *v172, *v176, *v177, *v178, *v179, *v180, *v181, *v182, *v183, *v184, *v185, *v186,
        *v187, *v188, *v189, *v190, *v191, *v192, *v193, *v197, *v198, *v199, *v200, *v201, *v202, *v203,
        *v204, *v205, *v206, *v207, *v208, *v209, *v210, *v211, *v212, *v213, *v214, *v218, *v219, *v220,
        *v221, *v222, *v223, *v224, *v225, *v226, *v227, *v228, *v229, *v230, *v231, *v232, *v233, *v238,
        *v239, *v241, *v243, *v245, *v249, *v250, *v251, *v252, *v253, *v254, *v255, *v256, *v257, *v258,
        *v259, *v260, *v261, *v262, *v263, *v264, *v265, *v269, *v270, *v271, *v272, *v273, *v274, *v275,
        *v276, *v277, *v278, *v279, *v280, *v281, *v282, *v283, *v284;
    uint8_t v19, v71;
    uint128_t v22, v68, v111, v143;
    uint16_t v70;
    bool v288;
    uint64_t local_138;
    uint32_t local_12c;
    uint32_t local_128;
    uint32_t local_124;
    uint64_t local_120;
    uint64_t local_118;
    uint64_t local_110;
    uint64_t local_108;
    uint32_t local_fc;
    uint8_t local_f8[144];

    v1 = sub_142b10500(((void *)(&g_1463259a0)), ((struct s_1407f8fb0_32 *)(*(uint64_u *)&g_1498f80a8 + 48)), 0, ((uint64_t)(&g_1498f80c0)));
    if (__builtin_expect(!!((uint8_t)v1 == 0), 0)) {
        return v1;
    }
    *(ptr_u *)&g_1498f80b8 = (void *)&g_1498f80c0;
    v2 = ((struct s_14019a870_32 *)(*(ptr_u *)&g_1498f80a8));
    v3 = v2->f0x58_32;
    v4 = (void *)v2->f0x60_64;
    v5 = v3 << 4;
    if (v5 == 0) {
        v6 = 0;
    } else {
        v6 = 0;
        for (;;) {
            if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v4)) + (uint64_t)(v6 >> 4) * 784 + (v6 & 0xf)))) break;
            v7 = v6 + 1;
            if (v5 == v7) {
                v8 = v5;
                goto L_b11;
            }
            v6 = v7;
        }
    }
    if (v6 == v5) {
        v8 = v5;
    } else {
        do {
            if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v4)) + (uint64_t)(v6 >> 4) * 784 + (v6 & 0xf)))) {
                v8 = v6;
                goto L_b11;
            }
            v9 = v6 + 1;
            v6 = v9;
        } while (v5 != v6);
        v8 = v5;
    }
L_b11:
    local_128 = v8;
    v1 = (uint64_t)(v3 & 0xfffffff) * 784;
    v10 = (uint64_t)(v8 >> 4) * 784 + (v8 & 0xf) * 48;
    if (v10 == v1) {
        return v1;
    }
    local_12c = v5;
    local_118 = (uint64_t)v4;
    v11 = ((char *)(v4)) + (v10 + 16);
    v12 = v5;
    do {
        *(uint32_u *)local_f8 = 0;
        *(uint64_u *)&local_f8[72] = 0;
        *(ptr_u *)&local_f8[80] = v11;
        *(v256_u *)&local_f8[40] = v256(0, 0, 0, 0);
        *(v256_u *)&local_f8[8] = v256(0, 0, 0, 0);
        if (__builtin_expect(!!((uint8_t)sub_142b10500(v11, ((struct s_1407f8fb0_32 *)(((char *)(v11)) + 8)), ((struct s_1400095e0_32 *)(((char *)((void *)v2)) + 48)), ((uint64_t)(local_f8))) != 0), 1)) {
            for (;;) {
                v13 = *(ptr_u *)&g_1498f8118;
                v14 = *(uint32_u *)&g_1498f8110;
                local_138 = (uint64_t)v13;
                if (__builtin_expect(!!(v14 == 0), 0)) {
                    v15 = 0;
                    v16 = 0;
                } else {
                    v18 = *(uint32_u *)*(uint64_u *)&local_f8[80];
                    v17 = v14 - 1;
                    v19 = (uint8_t)v18 & 0x7f;
                    v20 = (v18 >> 7) & v17;
                    for (;;) {
                        v21 = ((char *)(v13)) + (uint64_t)v20 * 1424;
                        v22 = *(uint128_t *)v21;
                        v23 = movemask8x16(v_eq8x16(v22, v_shuffle8x16((uint128_t)v19, (uint128_t)v19, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                        if (v23 != 0) {
                            v24 = ((char *)(v21)) + 16;
                            v25 = (uint16_t)v23;
                            do {
                                v26 = ctz32(v25);
                                if (*(uint32_u *)(((char *)(v24)) + (uint64_t)v26 * 88) != v18) goto continue_142b0f4b0;
                                v12 = local_12c;
                                v4 = (void *)local_118;
                                v27 = v14 << 4;
                                v28 = v26 | (v20 << 4);
                                if (v28 == v27) {
                                    v29 = v27;
                                    v30 = v29 >> 4;
                                    v31 = v29 & 0xf;
                                    goto break_b225;
                                }
                                v32 = v28;
                                do {
                                    if (sub_overflow_s8(0, *(uint8_t *)((v32 & 0xf) + ((uint64_t)(v32 >> 4) * 1424 + local_138)))) goto continue_142b10047;
                                    v33 = v32;
                                    v30 = v33 >> 4;
                                    v31 = v33 & 0xf;
                                    goto break_b225;
                                continue_142b10047:
                                    v34 = v32 + 1;
                                    v32 = v34;
                                } while (v27 != v32);
                                v35 = v27;
                                v30 = v35 >> 4;
                                v31 = v35 & 0xf;
                                goto break_b225;
                            continue_142b0f4b0:
                                v36 = (v25 - 1) & v25;
                                v25 = v36;
                            } while (v25 != 0);
                        }
                        v37 = movemask8x16(v_select8x16(v22, v_neg8x16(v22), v22) & v_ne8x16(v22, 0));
                        if (v37 != 0) break;
                        v20 = (v20 + 1) & v17;
                        v13 = (void *)local_138;
                    }
                    v38 = *(uint32_u *)&g_1498f8114;
                    if (__builtin_expect(!!(v38 != v14 * 1392 / 100), 1)) {
                        v39 = ctz32(v37);
                        *(uint8_t *)(((char *)(v21)) + v39) = v19;
                        *(uint32_u *)&g_1498f8114 = *(uint32_u *)&g_1498f8114 + 1;
                        v40 = (v20 << 4) | v39;
                        v41 = *(uint32_u *)&g_1498f8110 << 4;
                        local_138 = *(uint64_u *)&g_1498f8118;
                        if (v40 != v41) {
                            v12 = local_12c;
                            v4 = (void *)local_118;
                            v42 = v40;
                            for (;;) {
                                if (!sub_overflow_s8(0, *(uint8_t *)((v42 & 0xf) + ((uint64_t)(v42 >> 4) * 1424 + local_138)))) break;
                                v43 = v42 + 1;
                                if (v41 == v43) {
                                    v42 = v41;
                                    break;
                                }
                                v42 = v43;
                            }
                        } else {
                            v42 = v40;
                            v12 = local_12c;
                            v4 = (void *)local_118;
                        }
                        v30 = v42 >> 4;
                        v31 = v42 & 0xf;
                        v44 = v31 * 88 + (v30 * 1424 + local_138);
                        *(uint32_u *)(v44 + 16) = *(uint32_u *)*(uint64_u *)&local_f8[80];
                        *(uint32_u *)(v44 + 24) = 0;
                        *(v256_u *)(v44 + 32) = v256(0, 0, 0, 0);
                        *(v256_u *)(v44 + 64) = v256(0, 0, 0, 0);
                        *(uint64_u *)(v44 + 96) = 0;
                        break;
                    }
                    v15 = v38;
                    v16 = v14;
                }
                v45 = v15 << 1;
                v46 = mulhi_u64((uint64_t)(v45 < 17 ? 16 : v45) * 100 + 86, 0x2f149902f149903) - 1;
                v47 = (v46 >> 1) | v46;
                v48 = (v47 >> 2) | v47;
                v49 = (v48 >> 4) | v48;
                v50 = (v49 >> 8) | v49;
                v51 = ((v50 >> 16) | v50) + 1;
                v52 = (v51 >> 4) * 1424;
                v53 = sub_144d9c140(16, v52);
                *(uint64_u *)&g_1498f8118 = v53;
                *(uint32_u *)&g_1498f8110 = (uint32_t)(v51 >> 4);
                v54 = 0;
                do {
                    *(uint64_u *)(v53 + v54) = 0x8080808080808080;
                    *(uint64_u *)(((char *)((void *)(v53 + v54))) + 8) = 0x8080808080808080;
                    v54 = v54 + 1424;
                } while (v52 != v54);
                if (v16 != 0) {
                    v55 = local_138;
                    *(uint64_u *)&local_f8[104] = (uint64_t)v16 * 1424 + v55;
                    do {
                        local_110 = v55;
                        *(uint64_u *)&local_f8[112] = v55 + 16;
                        v56 = 0;
                        do {
                            local_120 = v56;
                            if (sub_overflow_s8(0, *(uint8_t *)(v55 + v56))) goto continue_b32;
                            v57 = *(uint64_u *)&local_f8[112] + local_120 * 88;
                            v58 = (void *)(v57 + 40);
                            v59 = *(uint32_u *)v57;
                            *(uint64_u *)&local_f8[136] = v57 + 8;
                            v60 = *(uint32_u *)&g_1498f8110;
                            *(ptr_u *)&local_f8[128] = v58;
                            v61 = (void *)(v57 + 56);
                            *(ptr_u *)&local_f8[88] = v61;
                            local_fc = ((uint64_t)v59 & 0xffffffffffffff00) | ((uint8_t)v59 & 0x7f);
                            v62 = (void *)(v57 + 44);
                            *(ptr_u *)&local_f8[96] = v62;
                            v63 = (void *)(v57 + 60);
                            v64 = (void *)(v57 + 72);
                            local_108 = (uint64_t)v63;
                            *(ptr_u *)&local_f8[120] = v64;
                            v65 = (v60 - 1) & (v59 >> 7);
                            v66 = v60;
                            do {
                                v67 = *(uint64_u *)&g_1498f8118 + (uint64_t)v65 * 1424;
                                v68 = *(uint128_t *)v67;
                                v69 = movemask8x16(v_select8x16(v68, v_neg8x16(v68), v68) & v_ne8x16(v68, 0));
                                if (v69 == 0) {
                                    v70 = v69;
                                    goto continue_b210;
                                }
                                v71 = local_fc;
                                v72 = ctz32(v69);
                                local_124 = v69;
                                *(uint8_t *)(v67 + v72) = v71;
                                v73 = (void *)(v67 + v72 * 88);
                                *(uint32_u *)(((char *)(v73)) + 16) = *(uint32_u *)v57;
                                *(uint128_u *)(((char *)(v73)) + 24) = *(uint128_u *)*(uint64_u *)&local_f8[136];
                                v74 = ((char *)(v73)) + 40;
                                *(uint128_u *)v74 = 0;
                                v75 = (void *)(v57 + 28);
                                v76 = *(uint32_u *)v75;
                                v77 = (void *)(v57 + 24);
                                v78 = *(uint32_u *)v77;
                                if (__builtin_expect(!!(((v78 != 0) | (v76 == 0)) != 1), 0)) {
                                    sub_145892090(((struct s_140e39ba0_0 *)(v74)), v76);
                                    v79 = ((char *)(v73)) + 48;
                                    memcpy(((void *)(*(uint64_u *)v79)), ((void *)(*(uint64_u *)(v57 + 32))), (uint64_t)*(uint32_u *)v75 << 3);
                                    v80 = *(uint64_u *)v79;
                                    *(uint64_u *)v74 = *(uint64_u *)v77;
                                    *(uint64_u *)v77 = 0;
                                    if (v80 != 0) {
                                        sub_144d9c130(v80);
                                    }
                                } else {
                                    *(uint32_u *)v74 = v78;
                                    *(uint32_u *)(((char *)(v73)) + 44) = v76;
                                    *(uint32_u *)v75 = 0;
                                }
                                v81 = ((char *)(v73)) + 48;
                                *(uint64_u *)v81 = 0;
                                v82 = (void *)(v57 + 32);
                                *(uint64_u *)v81 = *(uint64_u *)v82;
                                *(uint64_u *)v82 = 0;
                                *(uint32_u *)v77 = 0;
                                v83 = ((char *)(v73)) + 56;
                                *(uint128_u *)v83 = 0;
                                v84 = *(uint32_u *)v62;
                                v85 = *(uint32_u *)v58;
                                if ((((v85 & 0xfffffff) == 0) & (v84 != 0)) != 1) {
                                    *(uint32_u *)v83 = v85;
                                    *(uint32_u *)(((char *)(v73)) + 60) = v84;
                                    *(uint32_u *)v62 = 0;
                                    v86 = (void *)(v57 + 48);
                                    *(uint64_u *)(((char *)(v73)) + 64) = *(uint64_u *)v86;
                                    v87 = *(ptr_u *)&local_f8[128];
                                    *(uint64_u *)v86 = 0;
                                } else {
                                    if (v84 < 14) {
                                        v88 = 1;
                                    } else {
                                        v89 = mulhi_u64((uint64_t)v84 * 100 + 86, 0x2f149902f149903) - 1;
                                        v90 = (v89 >> 1) | v89;
                                        v91 = (v90 >> 2) | v90;
                                        v92 = (v91 >> 4) | v91;
                                        v93 = (v92 >> 8) | v92;
                                        v94 = (v93 >> 16) | v93;
                                        v88 = (((v94 >> 32) | v94) + 1) >> 4;
                                    }
                                    v95 = (uint64_t)v88 * 528;
                                    v96 = sub_144d9c140(16, v95);
                                    v97 = ((char *)(v73)) + 64;
                                    *(uint64_u *)v97 = v96;
                                    if (v96 == 0) {
                                        __trap("bp");
                                    }
                                    *(uint32_u *)v83 = v88;
                                    v98 = 0;
                                    do {
                                        *(uint64_u *)(v96 + v98) = 0x8080808080808080;
                                        *(uint64_u *)(((char *)((void *)(v96 + v98))) + 8) = 0x8080808080808080;
                                        v98 = v98 + 528;
                                    } while (v95 != v98);
                                    v99 = *(uint32_u *)v58;
                                    if (v99 != 0) {
                                        v100 = *(ptr_u *)(v57 + 48);
                                        v101 = (uint64_t)v99 * 528 + (uint64_t)v100;
                                        do {
                                            v102 = ((char *)(v100)) + 16;
                                            v103 = 0;
                                            do {
                                                v104 = ((char *)(v100)) + v103;
                                                if (sub_overflow_s8(0, *(uint8_t *)v104)) goto continue_b52;
                                                v105 = *(ptr_u *)v97;
                                                v106 = ((char *)(v102)) + (v103 << 5);
                                                v107 = *(uint32_u *)v106;
                                                v108 = *(uint32_u *)v83 - 1;
                                                v109 = (v107 >> 7) & v108;
                                                for (;;) {
                                                    v110 = ((char *)(v105)) + v109 * 528;
                                                    v111 = *(uint128_t *)v110;
                                                    v112 = movemask8x16(v_select8x16(v111, v_neg8x16(v111), v111) & v_ne8x16(v111, 0));
                                                    if (v112 != 0) break;
                                                    v109 = ((uint32_t)v109 + 1) & v108;
                                                }
                                                v113 = ctz32(v112);
                                                *(uint8_t *)(((char *)(v110)) + v113) = (uint8_t)v107 & 0x7f;
                                                *(v256_u *)(((char *)(v110)) + (v113 << 5) + 16) = *(v256_u *)v106;
                                                *(uint8_t *)v104 = 128;
                                            continue_b52:
                                                v103 = v103 + 1;
                                            } while (v103 != 16);
                                            v100 = ((char *)(v100)) + 528;
                                        } while ((uint64_t)v100 != v101);
                                    }
                                    v87 = *(ptr_u *)&local_f8[96];
                                    *(uint32_u *)(((char *)(v73)) + 60) = *(uint32_u *)v87;
                                }
                                v114 = (void *)local_108;
                                v115 = *(ptr_u *)&local_f8[88];
                                *(uint32_u *)v87 = 0;
                                v116 = ((char *)(v73)) + 72;
                                *(uint128_u *)v116 = 0;
                                v117 = *(uint32_u *)v114;
                                v118 = *(uint32_u *)v115;
                                if ((((v118 & 0xfffffff) == 0) & (v117 != 0)) != 1) {
                                    *(uint32_u *)v116 = v118;
                                    *(uint32_u *)(((char *)(v73)) + 76) = v117;
                                    *(uint32_u *)v63 = 0;
                                    v119 = (void *)(v57 + 64);
                                    *(uint64_u *)(((char *)(v73)) + 80) = *(uint64_u *)v119;
                                    *(uint64_u *)v119 = 0;
                                } else {
                                    if (v117 < 14) {
                                        v120 = 1;
                                    } else {
                                        v121 = mulhi_u64((uint64_t)v117 * 100 + 86, 0x2f149902f149903) - 1;
                                        v122 = (v121 >> 1) | v121;
                                        v123 = (v122 >> 2) | v122;
                                        v124 = (v123 >> 4) | v123;
                                        v125 = (v124 >> 8) | v124;
                                        v126 = (v125 >> 16) | v125;
                                        v120 = (((v126 >> 32) | v126) + 1) >> 4;
                                    }
                                    v127 = (uint64_t)v120 * 528;
                                    v128 = sub_144d9c140(16, v127);
                                    v129 = ((char *)(v73)) + 80;
                                    *(uint64_u *)v129 = v128;
                                    if (v128 == 0) {
                                        __trap("bp");
                                    }
                                    *(uint32_u *)v116 = v120;
                                    v130 = 0;
                                    do {
                                        *(uint64_u *)(v128 + v130) = 0x8080808080808080;
                                        *(uint64_u *)(((char *)((void *)(v128 + v130))) + 8) = 0x8080808080808080;
                                        v130 = v130 + 528;
                                    } while (v127 != v130);
                                    v131 = *(uint32_u *)v61;
                                    if (v131 != 0) {
                                        v132 = *(ptr_u *)(v57 + 64);
                                        v133 = (uint64_t)v131 * 528 + (uint64_t)v132;
                                        do {
                                            v134 = ((char *)(v132)) + 16;
                                            v135 = 0;
                                            do {
                                                v136 = ((char *)(v132)) + v135;
                                                if (sub_overflow_s8(0, *(uint8_t *)v136)) goto continue_b70;
                                                v137 = *(ptr_u *)v129;
                                                v138 = ((char *)(v134)) + (v135 << 5);
                                                v139 = *(uint32_u *)v138;
                                                v140 = *(uint32_u *)v116 - 1;
                                                v141 = (v139 >> 7) & v140;
                                                for (;;) {
                                                    v142 = ((char *)(v137)) + v141 * 528;
                                                    v143 = *(uint128_t *)v142;
                                                    v144 = movemask8x16(v_select8x16(v143, v_neg8x16(v143), v143) & v_ne8x16(v143, 0));
                                                    if (v144 != 0) break;
                                                    v141 = ((uint32_t)v141 + 1) & v140;
                                                }
                                                v145 = ctz32(v144);
                                                *(uint8_t *)(((char *)(v142)) + v145) = (uint8_t)v139 & 0x7f;
                                                *(v256_u *)(((char *)(v142)) + (v145 << 5) + 16) = *(v256_u *)v138;
                                                *(uint8_t *)v136 = 128;
                                            continue_b70:
                                                v135 = v135 + 1;
                                            } while (v135 != 16);
                                            v132 = ((char *)(v132)) + 528;
                                        } while ((uint64_t)v132 != v133);
                                    }
                                    v115 = (void *)local_108;
                                    *(uint32_u *)(((char *)(v73)) + 76) = *(uint32_u *)v115;
                                }
                                *(uint32_u *)v115 = 0;
                                v146 = ((char *)(v73)) + 88;
                                *(uint128_u *)v146 = 0;
                                v147 = (void *)(v57 + 76);
                                v148 = *(uint32_u *)v147;
                                v149 = *(uint32_u *)v64;
                                if ((((v149 & 0xfffffff) == 0) & (v148 != 0)) != 1) {
                                    *(uint32_u *)v146 = v149;
                                    *(uint32_u *)(((char *)(v73)) + 92) = v148;
                                    v150 = local_110;
                                    v151 = local_120;
                                    v152 = (void *)(v57 + 80);
                                    *(uint64_u *)(((char *)(v73)) + 96) = *(uint64_u *)v152;
                                    *(uint64_u *)v152 = 0;
                                    *(uint32_u *)v64 = 0;
                                    *(uint8_t *)(v150 + v151) = 128;
                                    v153 = *(ptr_u *)(v57 + 80);
                                } else {
                                    if (v148 < 14) {
                                        v154 = 1;
                                    } else {
                                        v155 = mulhi_u64((uint64_t)v148 * 100 + 86, 0x2f149902f149903) - 1;
                                        v156 = (v155 >> 1) | v155;
                                        v157 = (v156 >> 2) | v156;
                                        v158 = (v157 >> 4) | v157;
                                        v159 = (v158 >> 8) | v158;
                                        v160 = (v159 >> 16) | v159;
                                        v154 = (((v160 >> 32) | v160) + 1) >> 4;
                                    }
                                    v161 = (uint64_t)v154 * 784;
                                    v162 = sub_144d9c140(16, v161);
                                    *(uint64_u *)(((char *)(v73)) + 96) = v162;
                                    if (v162 == 0) {
                                        __trap("bp");
                                    }
                                    *(uint32_u *)v146 = v154;
                                    v163 = 0;
                                    do {
                                        *(uint64_u *)(v162 + v163) = 0x8080808080808080;
                                        *(uint64_u *)(((char *)((void *)(v162 + v163))) + 8) = 0x8080808080808080;
                                        v163 = v163 + 784;
                                    } while (v161 != v163);
                                    sub_142b0eca0(((struct s_140003fc0_0 *)(v146)), ((struct s_140003fc0_0 *)(*(uint64_u *)&local_f8[120])));
                                    v164 = *(uint32_u *)v64;
                                    *(uint8_t *)(local_110 + local_120) = 128;
                                    v153 = *(ptr_u *)(v57 + 80);
                                    if (__builtin_expect(!!(v164 != 0), 0)) {
                                        v165 = (uint64_t)v164 * 784 + (uint64_t)v153;
                                        do {
                                            v166 = ((char *)(v153)) + 16;
                                            v167 = 0;
                                            do {
                                                v168 = ((char *)(v153)) + v167;
                                                if (sub_overflow_s8(0, *(uint8_t *)v168)) goto continue_b123;
                                                *(uint8_t *)v168 = 128;
                                                v169 = ((char *)(v166)) + v167 * 48;
                                                v170 = ((char *)(v169)) + 24;
                                                v171 = *(ptr_u *)v170;
                                                v172 = ((char *)(v169)) + 16;
                                                v173 = *(uint32_u *)v172;
                                                if (v173 != 0) {
                                                    v174 = ((uint64_t)v173 << 4) + ((uint64_t)v173 << 7);
                                                    v175 = 0;
                                                    do {
                                                        v176 = ((char *)(v171)) + v175;
                                                        if (!sub_overflow_s8(0, *(uint8_t *)v176)) {
                                                            *(uint8_t *)v176 = 128;
                                                        }
                                                        v177 = ((char *)(v176)) + 1;
                                                        if (!sub_overflow_s8(0, *(uint8_t *)v177)) {
                                                            *(uint8_t *)v177 = 128;
                                                        }
                                                        v178 = ((char *)(v176)) + 2;
                                                        if (!sub_overflow_s8(0, *(uint8_t *)v178)) {
                                                            *(uint8_t *)v178 = 128;
                                                        }
                                                        v179 = ((char *)(v176)) + 3;
                                                        if (!sub_overflow_s8(0, *(uint8_t *)v179)) {
                                                            *(uint8_t *)v179 = 128;
                                                        }
                                                        v180 = ((char *)(v176)) + 4;
                                                        if (!sub_overflow_s8(0, *(uint8_t *)v180)) {
                                                            *(uint8_t *)v180 = 128;
                                                        }
                                                        v181 = ((char *)(v176)) + 5;
                                                        if (!sub_overflow_s8(0, *(uint8_t *)v181)) {
                                                            *(uint8_t *)v181 = 128;
                                                        }
                                                        v182 = ((char *)(v176)) + 6;
                                                        if (!sub_overflow_s8(0, *(uint8_t *)v182)) {
                                                            *(uint8_t *)v182 = 128;
                                                        }
                                                        v183 = ((char *)(v176)) + 7;
                                                        if (!sub_overflow_s8(0, *(uint8_t *)v183)) {
                                                            *(uint8_t *)v183 = 128;
                                                        }
                                                        v184 = ((char *)(v176)) + 8;
                                                        if (!sub_overflow_s8(0, *(uint8_t *)v184)) {
                                                            *(uint8_t *)v184 = 128;
                                                        }
                                                        v185 = ((char *)(v176)) + 9;
                                                        if (!sub_overflow_s8(0, *(uint8_t *)v185)) {
                                                            *(uint8_t *)v185 = 128;
                                                        }
                                                        v186 = ((char *)(v176)) + 10;
                                                        if (!sub_overflow_s8(0, *(uint8_t *)v186)) {
                                                            *(uint8_t *)v186 = 128;
                                                        }
                                                        v187 = ((char *)(v176)) + 11;
                                                        if (!sub_overflow_s8(0, *(uint8_t *)v187)) {
                                                            *(uint8_t *)v187 = 128;
                                                        }
                                                        v188 = ((char *)(v176)) + 12;
                                                        if (!sub_overflow_s8(0, *(uint8_t *)v188)) {
                                                            *(uint8_t *)v188 = 128;
                                                        }
                                                        v189 = ((char *)(v176)) + 13;
                                                        if (!sub_overflow_s8(0, *(uint8_t *)v189)) {
                                                            *(uint8_t *)v189 = 128;
                                                        }
                                                        v190 = ((char *)(v176)) + 14;
                                                        if (!sub_overflow_s8(0, *(uint8_t *)v190)) {
                                                            *(uint8_t *)v190 = 128;
                                                        }
                                                        v191 = ((char *)(v176)) + 15;
                                                        if (!sub_overflow_s8(0, *(uint8_t *)v191)) {
                                                            *(uint8_t *)v191 = 128;
                                                        }
                                                        v175 = v175 + 144;
                                                    } while (v174 != v175);
                                                    v171 = *(ptr_u *)v170;
                                                }
                                                *(uint32_u *)(((char *)(v169)) + 20) = 0;
                                                if (v171 != NULL) {
                                                    sub_144d9c130(((uint64_t)(v171)));
                                                }
                                                *(uint32_u *)v172 = 0;
                                                *(uint64_u *)v170 = 0;
                                            continue_b123:
                                                v167 = v167 + 1;
                                            } while (v167 != 16);
                                            v153 = ((char *)(v153)) + 784;
                                        } while ((uint64_t)v153 != v165);
                                        v153 = *(ptr_u *)(v57 + 80);
                                    }
                                }
                                *(uint32_u *)v147 = 0;
                                if (v153 != NULL) {
                                    sub_144d9c130(((uint64_t)(v153)));
                                }
                                *(uint32_u *)v64 = 0;
                                *(uint64_u *)(v57 + 80) = 0;
                                v192 = (void *)(v57 + 64);
                                v193 = *(ptr_u *)v192;
                                v194 = *(uint32_u *)v61;
                                if (v194 == 0) {
                                    v70 = local_124;
                                } else {
                                    v195 = (uint64_t)v194 * 528;
                                    v70 = local_124;
                                    v196 = 0;
                                    do {
                                        v197 = ((char *)(v193)) + v196;
                                        if (!sub_overflow_s8(0, *(uint8_t *)v197)) {
                                            *(uint8_t *)v197 = 128;
                                        }
                                        v198 = ((char *)(v197)) + 1;
                                        if (!sub_overflow_s8(0, *(uint8_t *)v198)) {
                                            *(uint8_t *)v198 = 128;
                                        }
                                        v199 = ((char *)(v197)) + 2;
                                        if (!sub_overflow_s8(0, *(uint8_t *)v199)) {
                                            *(uint8_t *)v199 = 128;
                                        }
                                        v200 = ((char *)(v197)) + 3;
                                        if (!sub_overflow_s8(0, *(uint8_t *)v200)) {
                                            *(uint8_t *)v200 = 128;
                                        }
                                        v201 = ((char *)(v197)) + 4;
                                        if (!sub_overflow_s8(0, *(uint8_t *)v201)) {
                                            *(uint8_t *)v201 = 128;
                                        }
                                        v202 = ((char *)(v197)) + 5;
                                        if (!sub_overflow_s8(0, *(uint8_t *)v202)) {
                                            *(uint8_t *)v202 = 128;
                                        }
                                        v203 = ((char *)(v197)) + 6;
                                        if (!sub_overflow_s8(0, *(uint8_t *)v203)) {
                                            *(uint8_t *)v203 = 128;
                                        }
                                        v204 = ((char *)(v197)) + 7;
                                        if (!sub_overflow_s8(0, *(uint8_t *)v204)) {
                                            *(uint8_t *)v204 = 128;
                                        }
                                        v205 = ((char *)(v197)) + 8;
                                        if (!sub_overflow_s8(0, *(uint8_t *)v205)) {
                                            *(uint8_t *)v205 = 128;
                                        }
                                        v206 = ((char *)(v197)) + 9;
                                        if (!sub_overflow_s8(0, *(uint8_t *)v206)) {
                                            *(uint8_t *)v206 = 128;
                                        }
                                        v207 = ((char *)(v197)) + 10;
                                        if (!sub_overflow_s8(0, *(uint8_t *)v207)) {
                                            *(uint8_t *)v207 = 128;
                                        }
                                        v208 = ((char *)(v197)) + 11;
                                        if (!sub_overflow_s8(0, *(uint8_t *)v208)) {
                                            *(uint8_t *)v208 = 128;
                                        }
                                        v209 = ((char *)(v197)) + 12;
                                        if (!sub_overflow_s8(0, *(uint8_t *)v209)) {
                                            *(uint8_t *)v209 = 128;
                                        }
                                        v210 = ((char *)(v197)) + 13;
                                        if (!sub_overflow_s8(0, *(uint8_t *)v210)) {
                                            *(uint8_t *)v210 = 128;
                                        }
                                        v211 = ((char *)(v197)) + 14;
                                        if (!sub_overflow_s8(0, *(uint8_t *)v211)) {
                                            *(uint8_t *)v211 = 128;
                                        }
                                        v212 = ((char *)(v197)) + 15;
                                        if (!sub_overflow_s8(0, *(uint8_t *)v212)) {
                                            *(uint8_t *)v212 = 128;
                                        }
                                        v196 = v196 + 528;
                                    } while (v195 != v196);
                                    v193 = *(ptr_u *)v192;
                                }
                                *(uint32_u *)local_108 = 0;
                                if (v193 != NULL) {
                                    sub_144d9c130(((uint64_t)(v193)));
                                }
                                *(uint32_u *)v61 = 0;
                                *(uint64_u *)v192 = 0;
                                v213 = (void *)(v57 + 48);
                                v214 = *(ptr_u *)v213;
                                v215 = *(uint32_u *)v58;
                                if (v215 != 0) {
                                    v216 = (uint64_t)v215 * 528;
                                    v217 = 0;
                                    do {
                                        v218 = ((char *)(v214)) + v217;
                                        if (!sub_overflow_s8(0, *(uint8_t *)v218)) {
                                            *(uint8_t *)v218 = 128;
                                        }
                                        v219 = ((char *)(v218)) + 1;
                                        if (!sub_overflow_s8(0, *(uint8_t *)v219)) {
                                            *(uint8_t *)v219 = 128;
                                        }
                                        v220 = ((char *)(v218)) + 2;
                                        if (!sub_overflow_s8(0, *(uint8_t *)v220)) {
                                            *(uint8_t *)v220 = 128;
                                        }
                                        v221 = ((char *)(v218)) + 3;
                                        if (!sub_overflow_s8(0, *(uint8_t *)v221)) {
                                            *(uint8_t *)v221 = 128;
                                        }
                                        v222 = ((char *)(v218)) + 4;
                                        if (!sub_overflow_s8(0, *(uint8_t *)v222)) {
                                            *(uint8_t *)v222 = 128;
                                        }
                                        v223 = ((char *)(v218)) + 5;
                                        if (!sub_overflow_s8(0, *(uint8_t *)v223)) {
                                            *(uint8_t *)v223 = 128;
                                        }
                                        v224 = ((char *)(v218)) + 6;
                                        if (!sub_overflow_s8(0, *(uint8_t *)v224)) {
                                            *(uint8_t *)v224 = 128;
                                        }
                                        v225 = ((char *)(v218)) + 7;
                                        if (!sub_overflow_s8(0, *(uint8_t *)v225)) {
                                            *(uint8_t *)v225 = 128;
                                        }
                                        v226 = ((char *)(v218)) + 8;
                                        if (!sub_overflow_s8(0, *(uint8_t *)v226)) {
                                            *(uint8_t *)v226 = 128;
                                        }
                                        v227 = ((char *)(v218)) + 9;
                                        if (!sub_overflow_s8(0, *(uint8_t *)v227)) {
                                            *(uint8_t *)v227 = 128;
                                        }
                                        v228 = ((char *)(v218)) + 10;
                                        if (!sub_overflow_s8(0, *(uint8_t *)v228)) {
                                            *(uint8_t *)v228 = 128;
                                        }
                                        v229 = ((char *)(v218)) + 11;
                                        if (!sub_overflow_s8(0, *(uint8_t *)v229)) {
                                            *(uint8_t *)v229 = 128;
                                        }
                                        v230 = ((char *)(v218)) + 12;
                                        if (!sub_overflow_s8(0, *(uint8_t *)v230)) {
                                            *(uint8_t *)v230 = 128;
                                        }
                                        v231 = ((char *)(v218)) + 13;
                                        if (!sub_overflow_s8(0, *(uint8_t *)v231)) {
                                            *(uint8_t *)v231 = 128;
                                        }
                                        v232 = ((char *)(v218)) + 14;
                                        if (!sub_overflow_s8(0, *(uint8_t *)v232)) {
                                            *(uint8_t *)v232 = 128;
                                        }
                                        v233 = ((char *)(v218)) + 15;
                                        if (!sub_overflow_s8(0, *(uint8_t *)v233)) {
                                            *(uint8_t *)v233 = 128;
                                        }
                                        v217 = v217 + 528;
                                    } while (v216 != v217);
                                    v214 = *(ptr_u *)v213;
                                }
                                *(uint32_u *)*(uint64_u *)&local_f8[96] = 0;
                                if (v214 != NULL) {
                                    sub_144d9c130(((uint64_t)(v214)));
                                }
                                *(uint32_u *)v58 = 0;
                                *(uint64_u *)v213 = 0;
                                *(uint32_u *)v75 = 0;
                                v234 = *(uint64_u *)v82;
                                if (v234 != 0) {
                                    sub_144d9c130(v234);
                                }
                                *(uint32_u *)v77 = 0;
                                *(uint64_u *)v82 = 0;
                                v66 = *(uint32_u *)&g_1498f8110;
                            continue_b210:
                                v65 = (v65 + 1) & (uint32_t)(v66 - 1);
                            } while (v70 == 0);
                        continue_b32:
                            v235 = local_120;
                            v55 = local_110;
                            v56 = v235 + 1;
                        } while (v235 != 15);
                        v55 = v55 + 1424;
                    } while (v55 != *(uint64_u *)&local_f8[104]);
                }
                v236 = local_138;
                if (v236 != 0) {
                    sub_144d9c130(v236);
                }
            }
        break_b225:
            v237 = v31 * 88 + (v30 * 1424 + local_138);
            v238 = (void *)(v237 + 24);
            *(uint128_u *)v238 = *(uint128_u *)local_f8;
            if ((void *)local_f8 == v238) {
                sub_142b11330(((struct s_140003fc0_0 *)(v237 + 56)), ((struct s_140003fc0_0 *)(&local_f8[32])));
                sub_142b11460(((struct s_140003fc0_0 *)(v237 + 72)), ((struct s_140003fc0_0 *)(&local_f8[48])));
            } else {
                v239 = (void *)(v237 + 44);
                *(uint32_u *)v239 = 0;
                v240 = *(uint32_u *)&local_f8[20];
                if (__builtin_expect(!!(v240 != 0), 0)) {
                    v241 = *(ptr_u *)&local_f8[24];
                    v242 = (uint64_t)v240 << 3;
                    sub_145892090(((struct s_140e39ba0_0 *)(v237 + 40)), v240);
                    memcpy(((void *)(*(uint64_u *)(v237 + 48))), v241, v242);
                    *(uint32_u *)v239 = v240;
                }
                sub_142b11330(((struct s_140003fc0_0 *)(v237 + 56)), ((struct s_140003fc0_0 *)(&local_f8[32])));
                sub_142b11460(((struct s_140003fc0_0 *)(v237 + 72)), ((struct s_140003fc0_0 *)(&local_f8[48])));
                v243 = (void *)(v237 + 88);
                sub_142ad3b00(((struct s_140003fc0_0 *)(v243)));
                sub_142b11590(((struct s_140003fc0_0 *)(v243)), ((struct s_140003fc0_0 *)(&local_f8[64])));
            }
        }
        sub_142ad3b00(((struct s_140003fc0_0 *)(&local_f8[64])));
        v244 = *(uint64_u *)&local_f8[72];
        if (v244 != 0) {
            sub_144d9c130(v244);
        }
        *(uint32_u *)&local_f8[64] = 0;
        *(uint64_u *)&local_f8[72] = 0;
        v245 = *(ptr_u *)&local_f8[56];
        v246 = *(uint32_u *)&local_f8[48];
        if (v246 != 0) {
            v247 = (uint64_t)v246 * 528;
            v248 = 0;
            do {
                v249 = ((char *)(v245)) + v248;
                if (!sub_overflow_s8(0, *(uint8_t *)v249)) {
                    *(uint8_t *)v249 = 128;
                }
                v250 = ((char *)(v249)) + 1;
                if (!sub_overflow_s8(0, *(uint8_t *)v250)) {
                    *(uint8_t *)v250 = 128;
                }
                v251 = ((char *)(v249)) + 2;
                if (!sub_overflow_s8(0, *(uint8_t *)v251)) {
                    *(uint8_t *)v251 = 128;
                }
                v252 = ((char *)(v249)) + 3;
                if (!sub_overflow_s8(0, *(uint8_t *)v252)) {
                    *(uint8_t *)v252 = 128;
                }
                v253 = ((char *)(v249)) + 4;
                if (!sub_overflow_s8(0, *(uint8_t *)v253)) {
                    *(uint8_t *)v253 = 128;
                }
                v254 = ((char *)(v249)) + 5;
                if (!sub_overflow_s8(0, *(uint8_t *)v254)) {
                    *(uint8_t *)v254 = 128;
                }
                v255 = ((char *)(v249)) + 6;
                if (!sub_overflow_s8(0, *(uint8_t *)v255)) {
                    *(uint8_t *)v255 = 128;
                }
                v256 = ((char *)(v249)) + 7;
                if (!sub_overflow_s8(0, *(uint8_t *)v256)) {
                    *(uint8_t *)v256 = 128;
                }
                v257 = ((char *)(v249)) + 8;
                if (!sub_overflow_s8(0, *(uint8_t *)v257)) {
                    *(uint8_t *)v257 = 128;
                }
                v258 = ((char *)(v249)) + 9;
                if (!sub_overflow_s8(0, *(uint8_t *)v258)) {
                    *(uint8_t *)v258 = 128;
                }
                v259 = ((char *)(v249)) + 10;
                if (!sub_overflow_s8(0, *(uint8_t *)v259)) {
                    *(uint8_t *)v259 = 128;
                }
                v260 = ((char *)(v249)) + 11;
                if (!sub_overflow_s8(0, *(uint8_t *)v260)) {
                    *(uint8_t *)v260 = 128;
                }
                v261 = ((char *)(v249)) + 12;
                if (!sub_overflow_s8(0, *(uint8_t *)v261)) {
                    *(uint8_t *)v261 = 128;
                }
                v262 = ((char *)(v249)) + 13;
                if (!sub_overflow_s8(0, *(uint8_t *)v262)) {
                    *(uint8_t *)v262 = 128;
                }
                v263 = ((char *)(v249)) + 14;
                if (!sub_overflow_s8(0, *(uint8_t *)v263)) {
                    *(uint8_t *)v263 = 128;
                }
                v264 = ((char *)(v249)) + 15;
                if (!sub_overflow_s8(0, *(uint8_t *)v264)) {
                    *(uint8_t *)v264 = 128;
                }
                v248 = v248 + 528;
            } while (v247 != v248);
            v245 = *(ptr_u *)&local_f8[56];
        }
        *(uint32_u *)&local_f8[52] = 0;
        if (v245 != NULL) {
            sub_144d9c130(((uint64_t)(v245)));
        }
        *(uint32_u *)&local_f8[48] = 0;
        *(uint64_u *)&local_f8[56] = 0;
        v265 = *(ptr_u *)&local_f8[40];
        v266 = *(uint32_u *)&local_f8[32];
        if (v266 != 0) {
            v267 = (uint64_t)v266 * 528;
            v268 = 0;
            do {
                v269 = ((char *)(v265)) + v268;
                if (!sub_overflow_s8(0, *(uint8_t *)v269)) {
                    *(uint8_t *)v269 = 128;
                }
                v270 = ((char *)(v269)) + 1;
                if (!sub_overflow_s8(0, *(uint8_t *)v270)) {
                    *(uint8_t *)v270 = 128;
                }
                v271 = ((char *)(v269)) + 2;
                if (!sub_overflow_s8(0, *(uint8_t *)v271)) {
                    *(uint8_t *)v271 = 128;
                }
                v272 = ((char *)(v269)) + 3;
                if (!sub_overflow_s8(0, *(uint8_t *)v272)) {
                    *(uint8_t *)v272 = 128;
                }
                v273 = ((char *)(v269)) + 4;
                if (!sub_overflow_s8(0, *(uint8_t *)v273)) {
                    *(uint8_t *)v273 = 128;
                }
                v274 = ((char *)(v269)) + 5;
                if (!sub_overflow_s8(0, *(uint8_t *)v274)) {
                    *(uint8_t *)v274 = 128;
                }
                v275 = ((char *)(v269)) + 6;
                if (!sub_overflow_s8(0, *(uint8_t *)v275)) {
                    *(uint8_t *)v275 = 128;
                }
                v276 = ((char *)(v269)) + 7;
                if (!sub_overflow_s8(0, *(uint8_t *)v276)) {
                    *(uint8_t *)v276 = 128;
                }
                v277 = ((char *)(v269)) + 8;
                if (!sub_overflow_s8(0, *(uint8_t *)v277)) {
                    *(uint8_t *)v277 = 128;
                }
                v278 = ((char *)(v269)) + 9;
                if (!sub_overflow_s8(0, *(uint8_t *)v278)) {
                    *(uint8_t *)v278 = 128;
                }
                v279 = ((char *)(v269)) + 10;
                if (!sub_overflow_s8(0, *(uint8_t *)v279)) {
                    *(uint8_t *)v279 = 128;
                }
                v280 = ((char *)(v269)) + 11;
                if (!sub_overflow_s8(0, *(uint8_t *)v280)) {
                    *(uint8_t *)v280 = 128;
                }
                v281 = ((char *)(v269)) + 12;
                if (!sub_overflow_s8(0, *(uint8_t *)v281)) {
                    *(uint8_t *)v281 = 128;
                }
                v282 = ((char *)(v269)) + 13;
                if (!sub_overflow_s8(0, *(uint8_t *)v282)) {
                    *(uint8_t *)v282 = 128;
                }
                v283 = ((char *)(v269)) + 14;
                if (!sub_overflow_s8(0, *(uint8_t *)v283)) {
                    *(uint8_t *)v283 = 128;
                }
                v284 = ((char *)(v269)) + 15;
                if (!sub_overflow_s8(0, *(uint8_t *)v284)) {
                    *(uint8_t *)v284 = 128;
                }
                v268 = v268 + 528;
            } while (v267 != v268);
            v265 = *(ptr_u *)&local_f8[40];
        }
        *(uint32_u *)&local_f8[36] = 0;
        if (v265 != NULL) {
            sub_144d9c130(((uint64_t)(v265)));
        }
        *(uint32_u *)&local_f8[32] = 0;
        *(uint64_u *)&local_f8[40] = 0;
        *(uint32_u *)&local_f8[20] = 0;
        v285 = *(uint64_u *)&local_f8[24];
        if (v285 != 0) {
            sub_144d9c130(v285);
        }
        v286 = local_128;
        v1 = v12;
        if (v286 == v12) goto continue_b317;
        v287 = v286 + 1;
        for (;;) {
            v288 = (uint32_t)v287 == v12;
            if (__builtin_expect(!!((uint32_t)v287 >= v12), 1)) {
                if (v288) break;
            } else if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v4)) + (uint64_t)((uint32_t)v287 >> 4) * 784 + ((uint32_t)v287 & 0xf)))) {
                v1 = v287;
                goto continue_b317;
            }
            v287 = (uint32_t)v287 + 1;
        }
    continue_b317:
        v2 = ((struct s_14019a870_32 *)(*(ptr_u *)&g_1498f80a8));
        local_128 = v1;
        v289 = ((uint32_t)v1 & 0xf) * 48 + ((uint64_t)((uint32_t)v1 >> 4) * 784 + (uint64_t)v4);
        v11 = (void *)(v289 + 16);
    } while (v289 != (uint64_t)(v2->f0x58_32 & 0xfffffff) * 784 + v2->f0x60_64);
    return v1;
}

int32_t sub_142b10500(void *a1, struct s_142b10500_1 *a2, struct s_142b10500_2 *a3, uint64_t a4)
{
    uint32_t v1, v3, v4, v7, v8, v10, v12, v15, v16, v18, v20, v21, v24, v26, v27, v28, v29, v31, v35,
        v36, v37, v42, v62, v81, v82, v84, v87, v90, v91, v93, v95, v96, v99, v101, v102, v103, v104,
        v106, v110, v111, v112, v116, v135, v158, v178;
    uint64_t v2, v6, v9, v32, v33, v34, v40, v43, v44, v63, v64, v83, v107, v108, v109, v114, v117, v118,
        v136, v137, v154, v155, v156, v159, v160, v179, v180;
    void *v5, *v11, *v13, *v17, *v22, *v25, *v30, *v38, *v41, *v45, *v46, *v47, *v48, *v49, *v50, *v51,
        *v52, *v53, *v54, *v55, *v56, *v57, *v58, *v59, *v60, *v61, *v65, *v66, *v67, *v68, *v69, *v70,
        *v71, *v72, *v73, *v74, *v75, *v76, *v77, *v78, *v79, *v80, *v85, *v86, *v88, *v92, *v97, *v100,
        *v105, *v113, *v115, *v119, *v120, *v121, *v122, *v123, *v124, *v125, *v126, *v127, *v128, *v129,
        *v130, *v131, *v132, *v133, *v134, *v138, *v139, *v140, *v141, *v142, *v143, *v144, *v145, *v146,
        *v147, *v148, *v149, *v150, *v151, *v152, *v153, *v157, *v161, *v162, *v163, *v164, *v165, *v166,
        *v167, *v168, *v169, *v170, *v171, *v172, *v173, *v174, *v175, *v176, *v177, *v181, *v182, *v183,
        *v184, *v185, *v186, *v187, *v188, *v189, *v190, *v191, *v192, *v193, *v194, *v195, *v196;
    struct s_142b10500_32 *v14;
    uint128_t v19, v23, v94, v98;
    struct s_142b0e8f0_0 *v39;
    struct s_142b10500_33 *v89;
    uint8_t local_168[16];
    uint8_t local_158[16];
    uint8_t local_148[16];
    uint8_t local_138[16];
    uint8_t local_128[16];
    uint8_t local_118[32];
    uint8_t local_f8[16];
    uint8_t local_e8[16];
    uint8_t local_d8[32];
    uint128_t local_b8;
    uint128_t local_a8;
    uint128_t local_98;
    uint128_t local_88;
    uint128_t local_78;
    uint128_t local_68;

    *(uint128_t *)local_e8 = 0;
    *(uint128_t *)local_f8 = 0;
    *(uint128_t *)local_d8 = 0;
    v1 = a2->f0x14_32;
    *(uint128_t *)local_168 = 0;
    if (__builtin_expect(!!(v1 != 0), 1)) {
        *(ptr_u *)&local_118[16] = a1;
        *(uint64_u *)&local_118[24] = a4;
        *(ptr_u *)&local_d8[24] = a2;
        v2 = 0;
        do {
            v3 = a2->f0x4_32;
            if (v3 != 0) {
                v4 = *(uint32_u *)(a2->f0x18_64 + (v2 << 2));
                v5 = (void *)a2->f0x8_64;
                v6 = ((uint64_t)v3 << 3) + ((uint64_t)v3 << 5);
                do {
                    if (*(uint32_u *)v5 == v4) goto L_b93;
                    v5 = ((char *)(v5)) + 40;
                    v6 = v6 - 40;
                } while (v6 != 0);
            }
            if (a3 == NULL) goto L_b112;
            v7 = a3->f0x4_32;
            if (v7 == 0) goto L_b112;
            v8 = *(uint32_u *)(a2->f0x18_64 + (v2 << 2));
            v5 = (void *)a3->f0x8_64;
            v9 = ((uint64_t)v7 << 3) + ((uint64_t)v7 << 5);
            while (*(uint32_u *)v5 != v8) {
                if (v9 == 40) goto L_b112;
                v5 = ((char *)(v5)) + 40;
                v9 = v9 - 40;
            }
        L_b93:
            v10 = *(uint32_u *)&local_168[4];
            if (v10 != *(uint32_u *)local_168) {
                v11 = *(ptr_u *)&local_168[8];
            } else {
                v12 = (v10 < 2 ? 1 : v10 >> 1) + v10;
                v11 = (void *)sub_144d9c140(8, (uint64_t)v12 << 3);
                v13 = *(ptr_u *)&local_168[8];
                if (v10 != 0) {
                    memcpy(v11, v13, (uint64_t)v10 << 3);
                }
                if (v13 != NULL) {
                    sub_144d9c130(((uint64_t)(v13)));
                }
                *(ptr_u *)&local_168[8] = v11;
                *(uint32_u *)local_168 = v12;
                a2 = ((struct s_1407f8fb0_32 *)(*(ptr_u *)&local_d8[24]));
            }
            *(uint32_u *)&local_168[4] = v10 + 1;
            *(ptr_u *)(((char *)(v11)) + ((uint64_t)v10 << 3)) = v5;
            v14 = ((struct s_14049e000_0 *)(*(ptr_u *)&g_1498f80a8));
            v15 = v14->f0x68_32;
            if (v15 == 0) goto L_b112;
            v16 = *(uint32_u *)v5;
            v17 = (void *)v14->f0x70_64;
            v18 = v15 - 1;
            v19 = (uint8_t)v16 & 0x7f;
            v20 = v16 >> 7;
            for (;;) {
                v21 = v20 & v18;
                v22 = ((char *)(v17)) + (uint64_t)v21 * 784;
                v23 = *(uint128_t *)v22;
                v24 = movemask8x16(v_eq8x16(v23, v_shuffle8x16(v19, v19, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                if (v24 != 0) {
                    v25 = ((char *)(v22)) + 16;
                    v26 = (uint16_t)v24;
                    do {
                        v27 = ctz32(v26);
                        if (*(uint32_u *)(((char *)(v25)) + v27 * 48) != v16) goto continue_142b10952;
                        v28 = (v21 << 4) | v27;
                        if (v28 == -1) goto L_b112;
                        sub_142b11e50(((struct s_140003fc0_0 *)(local_e8)), ((struct s_1400155c0_1 *)(local_158)), v5);
                        v29 = *(uint32_u *)&local_158[12];
                        v30 = *(ptr_u *)local_158;
                        v31 = v29 & 0xf;
                        v32 = v29 >> 4;
                        if (*(uint8_t *)local_148 == 1) {
                            v33 = (v31 << 5) + (v32 * 528 + (uint64_t)v30);
                            *(uint32_u *)(v33 + 16) = *(uint32_u *)v5;
                            *(uint128_u *)(v33 + 32) = 0;
                        }
                        v34 = (v31 << 5) + ((uint64_t)v30 + v32 * 528);
                        *(uint8_t *)(v34 + 24) = 0;
                        *(ptr_u *)(v34 + 32) = v5;
                        *(ptr_u *)(v34 + 40) = ((char *)(v17)) + (uint64_t)(v28 >> 4) * 784 + (v27 & 0xf) * 48 + 24;
                        v35 = *(uint32_u *)v5;
                        sub_142b12150(((struct s_1400095e0_32 *)(((char *)(v5)) + 24)), ((struct s_140003fc0_0 *)(local_d8)), ((uint64_t)(local_f8)), v35, v35);
                        v36 = *(uint32_u *)v5;
                        sub_142b12a30(((struct s_1400095e0_32 *)(((char *)(v5)) + 8)), ((uint64_t)(local_d8)), ((struct s_140003fc0_0 *)(local_f8)), v36, v36);
                        goto L_b112;
                    continue_142b10952:
                        v37 = (v26 - 1) & v26;
                        v26 = v37;
                    } while (v26 != 0);
                }
                if (movemask8x16(v_select8x16(v23, v_neg8x16(v23), v23) & v_ne8x16(v23, 0)) != 0) break;
                v20 = v21 + 1;
            }
        L_b112:
            v2 = v2 + 1;
        } while (v2 != v1);
        local_98 = 0;
        sub_142b11590(((struct s_140003fc0_0 *)(&local_98)), ((struct s_140003fc0_0 *)(local_d8)));
        local_a8 = 0;
        sub_142b11970(((struct s_140003fc0_0 *)(&local_a8)), ((struct s_140003fc0_0 *)(local_f8)));
        local_b8 = 0;
        sub_142b11b40(((struct s_140003fc0_0 *)(&local_b8)), ((struct s_140003fc0_0 *)(local_e8)));
        sub_142b11d10(((struct s_1411cd590_32 *)(local_158)), *(uint32_u *)*(uint64_u *)&local_118[16], a2, ((struct s_140003fc0_0 *)(&local_b8)), ((uint64_t)(&local_a8)), ((uint64_t)(&local_98)), ((uint64_t)(local_168)));
        v38 = *(ptr_u *)&local_118[24];
        *(uint128_u *)v38 = *(uint128_u *)local_158;
        sub_145a2a960(((struct s_140e39ba0_0 *)(((char *)(v38)) + 16)), ((struct s_140058f30_0 *)(local_148)));
        sub_142b0e490(((struct s_140003fc0_0 *)(((char *)(v38)) + 32)), ((struct s_140003fc0_0 *)(local_138)));
        sub_142b0e6c0(((struct s_140003fc0_0 *)(((char *)(v38)) + 48)), ((struct s_140003fc0_0 *)(local_128)));
        v39 = ((struct s_140003fc0_0 *)(((char *)(v38)) + 64));
        sub_142b0e8f0(v39, ((struct s_140003fc0_0 *)(local_118)));
        sub_142ad3b00(((struct s_140003fc0_0 *)(local_118)));
        v40 = *(uint64_u *)&local_118[8];
        if (v40 != 0) {
            sub_144d9c130(v40);
        }
        *(uint32_u *)local_118 = 0;
        *(uint64_u *)&local_118[8] = 0;
        v41 = *(ptr_u *)&local_128[8];
        v42 = *(uint32_u *)local_128;
        if (v42 != 0) {
            v43 = (uint64_t)v42 * 528;
            v44 = 0;
            do {
                v45 = ((char *)(v41)) + v44;
                if (!sub_overflow_s8(0, *(uint8_t *)v45)) {
                    *(uint8_t *)v45 = 128;
                }
                v46 = ((char *)(v45)) + 1;
                if (!sub_overflow_s8(0, *(uint8_t *)v46)) {
                    *(uint8_t *)v46 = 128;
                }
                v47 = ((char *)(v45)) + 2;
                if (!sub_overflow_s8(0, *(uint8_t *)v47)) {
                    *(uint8_t *)v47 = 128;
                }
                v48 = ((char *)(v45)) + 3;
                if (!sub_overflow_s8(0, *(uint8_t *)v48)) {
                    *(uint8_t *)v48 = 128;
                }
                v49 = ((char *)(v45)) + 4;
                if (!sub_overflow_s8(0, *(uint8_t *)v49)) {
                    *(uint8_t *)v49 = 128;
                }
                v50 = ((char *)(v45)) + 5;
                if (!sub_overflow_s8(0, *(uint8_t *)v50)) {
                    *(uint8_t *)v50 = 128;
                }
                v51 = ((char *)(v45)) + 6;
                if (!sub_overflow_s8(0, *(uint8_t *)v51)) {
                    *(uint8_t *)v51 = 128;
                }
                v52 = ((char *)(v45)) + 7;
                if (!sub_overflow_s8(0, *(uint8_t *)v52)) {
                    *(uint8_t *)v52 = 128;
                }
                v53 = ((char *)(v45)) + 8;
                if (!sub_overflow_s8(0, *(uint8_t *)v53)) {
                    *(uint8_t *)v53 = 128;
                }
                v54 = ((char *)(v45)) + 9;
                if (!sub_overflow_s8(0, *(uint8_t *)v54)) {
                    *(uint8_t *)v54 = 128;
                }
                v55 = ((char *)(v45)) + 10;
                if (!sub_overflow_s8(0, *(uint8_t *)v55)) {
                    *(uint8_t *)v55 = 128;
                }
                v56 = ((char *)(v45)) + 11;
                if (!sub_overflow_s8(0, *(uint8_t *)v56)) {
                    *(uint8_t *)v56 = 128;
                }
                v57 = ((char *)(v45)) + 12;
                if (!sub_overflow_s8(0, *(uint8_t *)v57)) {
                    *(uint8_t *)v57 = 128;
                }
                v58 = ((char *)(v45)) + 13;
                if (!sub_overflow_s8(0, *(uint8_t *)v58)) {
                    *(uint8_t *)v58 = 128;
                }
                v59 = ((char *)(v45)) + 14;
                if (!sub_overflow_s8(0, *(uint8_t *)v59)) {
                    *(uint8_t *)v59 = 128;
                }
                v60 = ((char *)(v45)) + 15;
                if (!sub_overflow_s8(0, *(uint8_t *)v60)) {
                    *(uint8_t *)v60 = 128;
                }
                v44 = v44 + 528;
            } while (v43 != v44);
            v41 = *(ptr_u *)&local_128[8];
        }
        *(uint32_u *)&local_128[4] = 0;
        if (v41 != NULL) {
            sub_144d9c130(((uint64_t)(v41)));
        }
        *(uint32_u *)local_128 = 0;
        *(uint64_u *)&local_128[8] = 0;
        v61 = *(ptr_u *)&local_138[8];
        v62 = *(uint32_u *)local_138;
        if (v62 != 0) {
            v63 = (uint64_t)v62 * 528;
            v64 = 0;
            do {
                v65 = ((char *)(v61)) + v64;
                if (!sub_overflow_s8(0, *(uint8_t *)v65)) {
                    *(uint8_t *)v65 = 128;
                }
                v66 = ((char *)(v65)) + 1;
                if (!sub_overflow_s8(0, *(uint8_t *)v66)) {
                    *(uint8_t *)v66 = 128;
                }
                v67 = ((char *)(v65)) + 2;
                if (!sub_overflow_s8(0, *(uint8_t *)v67)) {
                    *(uint8_t *)v67 = 128;
                }
                v68 = ((char *)(v65)) + 3;
                if (!sub_overflow_s8(0, *(uint8_t *)v68)) {
                    *(uint8_t *)v68 = 128;
                }
                v69 = ((char *)(v65)) + 4;
                if (!sub_overflow_s8(0, *(uint8_t *)v69)) {
                    *(uint8_t *)v69 = 128;
                }
                v70 = ((char *)(v65)) + 5;
                if (!sub_overflow_s8(0, *(uint8_t *)v70)) {
                    *(uint8_t *)v70 = 128;
                }
                v71 = ((char *)(v65)) + 6;
                if (!sub_overflow_s8(0, *(uint8_t *)v71)) {
                    *(uint8_t *)v71 = 128;
                }
                v72 = ((char *)(v65)) + 7;
                if (!sub_overflow_s8(0, *(uint8_t *)v72)) {
                    *(uint8_t *)v72 = 128;
                }
                v73 = ((char *)(v65)) + 8;
                if (!sub_overflow_s8(0, *(uint8_t *)v73)) {
                    *(uint8_t *)v73 = 128;
                }
                v74 = ((char *)(v65)) + 9;
                if (!sub_overflow_s8(0, *(uint8_t *)v74)) {
                    *(uint8_t *)v74 = 128;
                }
                v75 = ((char *)(v65)) + 10;
                if (!sub_overflow_s8(0, *(uint8_t *)v75)) {
                    *(uint8_t *)v75 = 128;
                }
                v76 = ((char *)(v65)) + 11;
                if (!sub_overflow_s8(0, *(uint8_t *)v76)) {
                    *(uint8_t *)v76 = 128;
                }
                v77 = ((char *)(v65)) + 12;
                if (!sub_overflow_s8(0, *(uint8_t *)v77)) {
                    *(uint8_t *)v77 = 128;
                }
                v78 = ((char *)(v65)) + 13;
                if (!sub_overflow_s8(0, *(uint8_t *)v78)) {
                    *(uint8_t *)v78 = 128;
                }
                v79 = ((char *)(v65)) + 14;
                if (!sub_overflow_s8(0, *(uint8_t *)v79)) {
                    *(uint8_t *)v79 = 128;
                }
                v80 = ((char *)(v65)) + 15;
                if (!sub_overflow_s8(0, *(uint8_t *)v80)) {
                    *(uint8_t *)v80 = 128;
                }
                v64 = v64 + 528;
            } while (v63 != v64);
            v61 = *(ptr_u *)&local_138[8];
        }
    } else {
        v81 = a2->f0x4_32;
        if (v81 == 0) {
            v82 = 0;
            goto L_b3;
        }
        *(ptr_u *)&local_118[16] = a1;
        *(uint64_u *)&local_118[24] = a4;
        v83 = 0;
        do {
            v84 = *(uint32_u *)&local_168[4];
            v85 = (void *)(v83 * 40 + a2->f0x8_64);
            if (v84 != *(uint32_u *)local_168) {
                v86 = *(ptr_u *)&local_168[8];
            } else {
                v87 = (v84 < 2 ? 1 : v84 >> 1) + v84;
                v86 = (void *)sub_144d9c140(8, (uint64_t)v87 << 3);
                v88 = *(ptr_u *)&local_168[8];
                if (v84 != 0) {
                    memcpy(v86, v88, (uint64_t)v84 << 3);
                }
                if (v88 != NULL) {
                    sub_144d9c130(((uint64_t)(v88)));
                }
                *(ptr_u *)&local_168[8] = v86;
                *(uint32_u *)local_168 = v87;
            }
            *(uint32_u *)&local_168[4] = v84 + 1;
            *(ptr_u *)(((char *)(v86)) + ((uint64_t)v84 << 3)) = v85;
            v89 = ((struct s_14049e000_0 *)(*(ptr_u *)&g_1498f80a8));
            v90 = v89->f0x68_32;
            if (v90 == 0) goto L_b209;
            v91 = *(uint32_u *)v85;
            v92 = (void *)v89->f0x70_64;
            v93 = v90 - 1;
            v94 = (uint8_t)v91 & 0x7f;
            v95 = v91 >> 7;
            for (;;) {
                v96 = v95 & v93;
                v97 = ((char *)(v92)) + (uint64_t)v96 * 784;
                v98 = *(uint128_t *)v97;
                v99 = movemask8x16(v_eq8x16(v98, v_shuffle8x16(v94, v94, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                if (v99 != 0) {
                    v100 = ((char *)(v97)) + 16;
                    v101 = (uint16_t)v99;
                    do {
                        v102 = ctz32(v101);
                        if (*(uint32_u *)(((char *)(v100)) + v102 * 48) != v91) goto continue_142b10ea0;
                        v103 = (v96 << 4) | v102;
                        if (v103 == -1) goto L_b209;
                        sub_142b11e50(((struct s_140003fc0_0 *)(local_e8)), ((struct s_1400155c0_1 *)(local_158)), v85);
                        v104 = *(uint32_u *)&local_158[12];
                        v105 = *(ptr_u *)local_158;
                        v106 = v104 & 0xf;
                        v107 = v104 >> 4;
                        if (*(uint8_t *)local_148 == 1) {
                            v108 = (v106 << 5) + (v107 * 528 + (uint64_t)v105);
                            *(uint32_u *)(v108 + 16) = *(uint32_u *)v85;
                            *(uint128_u *)(v108 + 32) = 0;
                        }
                        v109 = (v106 << 5) + ((uint64_t)v105 + v107 * 528);
                        *(uint8_t *)(v109 + 24) = 0;
                        *(ptr_u *)(v109 + 32) = v85;
                        *(ptr_u *)(v109 + 40) = ((char *)(v92)) + (uint64_t)(v103 >> 4) * 784 + (v102 & 0xf) * 48 + 24;
                        v110 = *(uint32_u *)v85;
                        sub_142b12150(((struct s_1400095e0_32 *)(((char *)(v85)) + 24)), ((struct s_140003fc0_0 *)(local_d8)), ((uint64_t)(local_f8)), v110, v110);
                        v111 = *(uint32_u *)v85;
                        sub_142b12a30(((struct s_1400095e0_32 *)(((char *)(v85)) + 8)), ((uint64_t)(local_d8)), ((struct s_140003fc0_0 *)(local_f8)), v111, v111);
                        goto L_b209;
                    continue_142b10ea0:
                        v112 = (v101 - 1) & v101;
                        v101 = v112;
                    } while (v101 != 0);
                }
                if (movemask8x16(v_select8x16(v98, v_neg8x16(v98), v98) & v_ne8x16(v98, 0)) != 0) break;
                v95 = v96 + 1;
            }
        L_b209:
            v83 = v83 + 1;
        } while (v83 != v81);
        local_68 = 0;
        sub_142b11590(((struct s_140003fc0_0 *)(&local_68)), ((struct s_140003fc0_0 *)(local_d8)));
        local_78 = 0;
        sub_142b11970(((struct s_140003fc0_0 *)(&local_78)), ((struct s_140003fc0_0 *)(local_f8)));
        local_88 = 0;
        sub_142b11b40(((struct s_140003fc0_0 *)(&local_88)), ((struct s_140003fc0_0 *)(local_e8)));
        sub_142b11d10(((struct s_1411cd590_32 *)(local_158)), *(uint32_u *)*(uint64_u *)&local_118[16], a2, ((struct s_140003fc0_0 *)(&local_88)), ((uint64_t)(&local_78)), ((uint64_t)(&local_68)), ((uint64_t)(local_168)));
        v113 = *(ptr_u *)&local_118[24];
        *(uint128_u *)v113 = *(uint128_u *)local_158;
        sub_145a2a960(((struct s_140e39ba0_0 *)(((char *)(v113)) + 16)), ((struct s_140058f30_0 *)(local_148)));
        sub_142b0e490(((struct s_140003fc0_0 *)(((char *)(v113)) + 32)), ((struct s_140003fc0_0 *)(local_138)));
        sub_142b0e6c0(((struct s_140003fc0_0 *)(((char *)(v113)) + 48)), ((struct s_140003fc0_0 *)(local_128)));
        v39 = ((struct s_140003fc0_0 *)(((char *)(v113)) + 64));
        sub_142b0e8f0(v39, ((struct s_140003fc0_0 *)(local_118)));
        sub_142ad3b00(((struct s_140003fc0_0 *)(local_118)));
        v114 = *(uint64_u *)&local_118[8];
        if (v114 != 0) {
            sub_144d9c130(v114);
        }
        *(uint32_u *)local_118 = 0;
        *(uint64_u *)&local_118[8] = 0;
        v115 = *(ptr_u *)&local_128[8];
        v116 = *(uint32_u *)local_128;
        if (v116 != 0) {
            v117 = (uint64_t)v116 * 528;
            v118 = 0;
            do {
                v119 = ((char *)(v115)) + v118;
                if (!sub_overflow_s8(0, *(uint8_t *)v119)) {
                    *(uint8_t *)v119 = 128;
                }
                v120 = ((char *)(v119)) + 1;
                if (!sub_overflow_s8(0, *(uint8_t *)v120)) {
                    *(uint8_t *)v120 = 128;
                }
                v121 = ((char *)(v119)) + 2;
                if (!sub_overflow_s8(0, *(uint8_t *)v121)) {
                    *(uint8_t *)v121 = 128;
                }
                v122 = ((char *)(v119)) + 3;
                if (!sub_overflow_s8(0, *(uint8_t *)v122)) {
                    *(uint8_t *)v122 = 128;
                }
                v123 = ((char *)(v119)) + 4;
                if (!sub_overflow_s8(0, *(uint8_t *)v123)) {
                    *(uint8_t *)v123 = 128;
                }
                v124 = ((char *)(v119)) + 5;
                if (!sub_overflow_s8(0, *(uint8_t *)v124)) {
                    *(uint8_t *)v124 = 128;
                }
                v125 = ((char *)(v119)) + 6;
                if (!sub_overflow_s8(0, *(uint8_t *)v125)) {
                    *(uint8_t *)v125 = 128;
                }
                v126 = ((char *)(v119)) + 7;
                if (!sub_overflow_s8(0, *(uint8_t *)v126)) {
                    *(uint8_t *)v126 = 128;
                }
                v127 = ((char *)(v119)) + 8;
                if (!sub_overflow_s8(0, *(uint8_t *)v127)) {
                    *(uint8_t *)v127 = 128;
                }
                v128 = ((char *)(v119)) + 9;
                if (!sub_overflow_s8(0, *(uint8_t *)v128)) {
                    *(uint8_t *)v128 = 128;
                }
                v129 = ((char *)(v119)) + 10;
                if (!sub_overflow_s8(0, *(uint8_t *)v129)) {
                    *(uint8_t *)v129 = 128;
                }
                v130 = ((char *)(v119)) + 11;
                if (!sub_overflow_s8(0, *(uint8_t *)v130)) {
                    *(uint8_t *)v130 = 128;
                }
                v131 = ((char *)(v119)) + 12;
                if (!sub_overflow_s8(0, *(uint8_t *)v131)) {
                    *(uint8_t *)v131 = 128;
                }
                v132 = ((char *)(v119)) + 13;
                if (!sub_overflow_s8(0, *(uint8_t *)v132)) {
                    *(uint8_t *)v132 = 128;
                }
                v133 = ((char *)(v119)) + 14;
                if (!sub_overflow_s8(0, *(uint8_t *)v133)) {
                    *(uint8_t *)v133 = 128;
                }
                v134 = ((char *)(v119)) + 15;
                if (!sub_overflow_s8(0, *(uint8_t *)v134)) {
                    *(uint8_t *)v134 = 128;
                }
                v118 = v118 + 528;
            } while (v117 != v118);
            v115 = *(ptr_u *)&local_128[8];
        }
        *(uint32_u *)&local_128[4] = 0;
        if (v115 != NULL) {
            sub_144d9c130(((uint64_t)(v115)));
        }
        *(uint32_u *)local_128 = 0;
        *(uint64_u *)&local_128[8] = 0;
        v61 = *(ptr_u *)&local_138[8];
        v135 = *(uint32_u *)local_138;
        if (v135 != 0) {
            v136 = (uint64_t)v135 * 528;
            v137 = 0;
            do {
                v138 = ((char *)(v61)) + v137;
                if (!sub_overflow_s8(0, *(uint8_t *)v138)) {
                    *(uint8_t *)v138 = 128;
                }
                v139 = ((char *)(v138)) + 1;
                if (!sub_overflow_s8(0, *(uint8_t *)v139)) {
                    *(uint8_t *)v139 = 128;
                }
                v140 = ((char *)(v138)) + 2;
                if (!sub_overflow_s8(0, *(uint8_t *)v140)) {
                    *(uint8_t *)v140 = 128;
                }
                v141 = ((char *)(v138)) + 3;
                if (!sub_overflow_s8(0, *(uint8_t *)v141)) {
                    *(uint8_t *)v141 = 128;
                }
                v142 = ((char *)(v138)) + 4;
                if (!sub_overflow_s8(0, *(uint8_t *)v142)) {
                    *(uint8_t *)v142 = 128;
                }
                v143 = ((char *)(v138)) + 5;
                if (!sub_overflow_s8(0, *(uint8_t *)v143)) {
                    *(uint8_t *)v143 = 128;
                }
                v144 = ((char *)(v138)) + 6;
                if (!sub_overflow_s8(0, *(uint8_t *)v144)) {
                    *(uint8_t *)v144 = 128;
                }
                v145 = ((char *)(v138)) + 7;
                if (!sub_overflow_s8(0, *(uint8_t *)v145)) {
                    *(uint8_t *)v145 = 128;
                }
                v146 = ((char *)(v138)) + 8;
                if (!sub_overflow_s8(0, *(uint8_t *)v146)) {
                    *(uint8_t *)v146 = 128;
                }
                v147 = ((char *)(v138)) + 9;
                if (!sub_overflow_s8(0, *(uint8_t *)v147)) {
                    *(uint8_t *)v147 = 128;
                }
                v148 = ((char *)(v138)) + 10;
                if (!sub_overflow_s8(0, *(uint8_t *)v148)) {
                    *(uint8_t *)v148 = 128;
                }
                v149 = ((char *)(v138)) + 11;
                if (!sub_overflow_s8(0, *(uint8_t *)v149)) {
                    *(uint8_t *)v149 = 128;
                }
                v150 = ((char *)(v138)) + 12;
                if (!sub_overflow_s8(0, *(uint8_t *)v150)) {
                    *(uint8_t *)v150 = 128;
                }
                v151 = ((char *)(v138)) + 13;
                if (!sub_overflow_s8(0, *(uint8_t *)v151)) {
                    *(uint8_t *)v151 = 128;
                }
                v152 = ((char *)(v138)) + 14;
                if (!sub_overflow_s8(0, *(uint8_t *)v152)) {
                    *(uint8_t *)v152 = 128;
                }
                v153 = ((char *)(v138)) + 15;
                if (!sub_overflow_s8(0, *(uint8_t *)v153)) {
                    *(uint8_t *)v153 = 128;
                }
                v137 = v137 + 528;
            } while (v136 != v137);
            v61 = *(ptr_u *)&local_138[8];
        }
    }
    *(uint32_u *)&local_138[4] = 0;
    if (v61 != NULL) {
        sub_144d9c130(((uint64_t)(v61)));
    }
    *(uint32_u *)local_138 = 0;
    *(uint64_u *)&local_138[8] = 0;
    *(uint32_u *)&local_148[4] = 0;
    v154 = *(uint64_u *)&local_148[8];
    if (__builtin_expect(!!(v154 == 0), 1)) {
        v82 = ((uint64_t)v39 & 0xffffffffffffff00) | 1;
    } else {
        sub_144d9c130(v154);
        v82 = ((uint64_t)v39 & 0xffffffffffffff00) | 1;
    }
L_b3:
    *(uint32_u *)&local_168[4] = 0;
    v155 = *(uint64_u *)&local_168[8];
    if (v155 != 0) {
        sub_144d9c130(v155);
    }
    sub_142ad3b00(((struct s_140003fc0_0 *)(local_d8)));
    v156 = *(uint64_u *)&local_d8[8];
    if (v156 != 0) {
        sub_144d9c130(v156);
    }
    v157 = *(ptr_u *)&local_f8[8];
    v158 = *(uint32_u *)local_f8;
    if (v158 != 0) {
        v159 = (uint64_t)v158 * 528;
        v160 = 0;
        do {
            v161 = ((char *)(v157)) + v160;
            if (!sub_overflow_s8(0, *(uint8_t *)v161)) {
                *(uint8_t *)v161 = 128;
            }
            v162 = ((char *)(v161)) + 1;
            if (!sub_overflow_s8(0, *(uint8_t *)v162)) {
                *(uint8_t *)v162 = 128;
            }
            v163 = ((char *)(v161)) + 2;
            if (!sub_overflow_s8(0, *(uint8_t *)v163)) {
                *(uint8_t *)v163 = 128;
            }
            v164 = ((char *)(v161)) + 3;
            if (!sub_overflow_s8(0, *(uint8_t *)v164)) {
                *(uint8_t *)v164 = 128;
            }
            v165 = ((char *)(v161)) + 4;
            if (!sub_overflow_s8(0, *(uint8_t *)v165)) {
                *(uint8_t *)v165 = 128;
            }
            v166 = ((char *)(v161)) + 5;
            if (!sub_overflow_s8(0, *(uint8_t *)v166)) {
                *(uint8_t *)v166 = 128;
            }
            v167 = ((char *)(v161)) + 6;
            if (!sub_overflow_s8(0, *(uint8_t *)v167)) {
                *(uint8_t *)v167 = 128;
            }
            v168 = ((char *)(v161)) + 7;
            if (!sub_overflow_s8(0, *(uint8_t *)v168)) {
                *(uint8_t *)v168 = 128;
            }
            v169 = ((char *)(v161)) + 8;
            if (!sub_overflow_s8(0, *(uint8_t *)v169)) {
                *(uint8_t *)v169 = 128;
            }
            v170 = ((char *)(v161)) + 9;
            if (!sub_overflow_s8(0, *(uint8_t *)v170)) {
                *(uint8_t *)v170 = 128;
            }
            v171 = ((char *)(v161)) + 10;
            if (!sub_overflow_s8(0, *(uint8_t *)v171)) {
                *(uint8_t *)v171 = 128;
            }
            v172 = ((char *)(v161)) + 11;
            if (!sub_overflow_s8(0, *(uint8_t *)v172)) {
                *(uint8_t *)v172 = 128;
            }
            v173 = ((char *)(v161)) + 12;
            if (!sub_overflow_s8(0, *(uint8_t *)v173)) {
                *(uint8_t *)v173 = 128;
            }
            v174 = ((char *)(v161)) + 13;
            if (!sub_overflow_s8(0, *(uint8_t *)v174)) {
                *(uint8_t *)v174 = 128;
            }
            v175 = ((char *)(v161)) + 14;
            if (!sub_overflow_s8(0, *(uint8_t *)v175)) {
                *(uint8_t *)v175 = 128;
            }
            v176 = ((char *)(v161)) + 15;
            if (!sub_overflow_s8(0, *(uint8_t *)v176)) {
                *(uint8_t *)v176 = 128;
            }
            v160 = v160 + 528;
        } while (v159 != v160);
    }
    if (v157 != NULL) {
        sub_144d9c130(((uint64_t)(v157)));
    }
    v177 = *(ptr_u *)&local_e8[8];
    v178 = *(uint32_u *)local_e8;
    if (__builtin_expect(!!(v178 != 0), 1)) {
        v179 = (uint64_t)v178 * 528;
        v180 = 0;
        do {
            v181 = ((char *)(v177)) + v180;
            if (!sub_overflow_s8(0, *(uint8_t *)v181)) {
                *(uint8_t *)v181 = 128;
            }
            v182 = ((char *)(v181)) + 1;
            if (!sub_overflow_s8(0, *(uint8_t *)v182)) {
                *(uint8_t *)v182 = 128;
            }
            v183 = ((char *)(v181)) + 2;
            if (!sub_overflow_s8(0, *(uint8_t *)v183)) {
                *(uint8_t *)v183 = 128;
            }
            v184 = ((char *)(v181)) + 3;
            if (!sub_overflow_s8(0, *(uint8_t *)v184)) {
                *(uint8_t *)v184 = 128;
            }
            v185 = ((char *)(v181)) + 4;
            if (!sub_overflow_s8(0, *(uint8_t *)v185)) {
                *(uint8_t *)v185 = 128;
            }
            v186 = ((char *)(v181)) + 5;
            if (!sub_overflow_s8(0, *(uint8_t *)v186)) {
                *(uint8_t *)v186 = 128;
            }
            v187 = ((char *)(v181)) + 6;
            if (!sub_overflow_s8(0, *(uint8_t *)v187)) {
                *(uint8_t *)v187 = 128;
            }
            v188 = ((char *)(v181)) + 7;
            if (!sub_overflow_s8(0, *(uint8_t *)v188)) {
                *(uint8_t *)v188 = 128;
            }
            v189 = ((char *)(v181)) + 8;
            if (!sub_overflow_s8(0, *(uint8_t *)v189)) {
                *(uint8_t *)v189 = 128;
            }
            v190 = ((char *)(v181)) + 9;
            if (!sub_overflow_s8(0, *(uint8_t *)v190)) {
                *(uint8_t *)v190 = 128;
            }
            v191 = ((char *)(v181)) + 10;
            if (!sub_overflow_s8(0, *(uint8_t *)v191)) {
                *(uint8_t *)v191 = 128;
            }
            v192 = ((char *)(v181)) + 11;
            if (!sub_overflow_s8(0, *(uint8_t *)v192)) {
                *(uint8_t *)v192 = 128;
            }
            v193 = ((char *)(v181)) + 12;
            if (!sub_overflow_s8(0, *(uint8_t *)v193)) {
                *(uint8_t *)v193 = 128;
            }
            v194 = ((char *)(v181)) + 13;
            if (!sub_overflow_s8(0, *(uint8_t *)v194)) {
                *(uint8_t *)v194 = 128;
            }
            v195 = ((char *)(v181)) + 14;
            if (!sub_overflow_s8(0, *(uint8_t *)v195)) {
                *(uint8_t *)v195 = 128;
            }
            v196 = ((char *)(v181)) + 15;
            if (!sub_overflow_s8(0, *(uint8_t *)v196)) {
                *(uint8_t *)v196 = 128;
            }
            v180 = v180 + 528;
        } while (v179 != v180);
    }
    if (v177 != NULL) {
        sub_144d9c130(((uint64_t)(v177)));
    }
    return v82;
}

struct s_142b11330_0 *sub_142b11330(struct s_142b11330_0 *a1, struct s_142b11b40_1 *a2)
{
    uint32_t v1;
    void *v2, *v5, *v6, *v7, *v8, *v9, *v10, *v11, *v12, *v13, *v14, *v15, *v16, *v17, *v18, *v19, *v20;
    uint64_t v3, v4;

    if ((void *)a2 == a1) {
        return a1;
    }
    v1 = a1->f0x0_32;
    if (v1 != 0) {
        v2 = (void *)a1->f0x8_64;
        v3 = (uint64_t)v1 * 528;
        v4 = 0;
        do {
            v5 = ((char *)(v2)) + v4;
            if (!sub_overflow_s8(0, *(uint8_t *)v5)) {
                *(uint8_t *)v5 = 128;
            }
            v6 = ((char *)(v5)) + 1;
            if (!sub_overflow_s8(0, *(uint8_t *)v6)) {
                *(uint8_t *)v6 = 128;
            }
            v7 = ((char *)(v5)) + 2;
            if (!sub_overflow_s8(0, *(uint8_t *)v7)) {
                *(uint8_t *)v7 = 128;
            }
            v8 = ((char *)(v5)) + 3;
            if (!sub_overflow_s8(0, *(uint8_t *)v8)) {
                *(uint8_t *)v8 = 128;
            }
            v9 = ((char *)(v5)) + 4;
            if (!sub_overflow_s8(0, *(uint8_t *)v9)) {
                *(uint8_t *)v9 = 128;
            }
            v10 = ((char *)(v5)) + 5;
            if (!sub_overflow_s8(0, *(uint8_t *)v10)) {
                *(uint8_t *)v10 = 128;
            }
            v11 = ((char *)(v5)) + 6;
            if (!sub_overflow_s8(0, *(uint8_t *)v11)) {
                *(uint8_t *)v11 = 128;
            }
            v12 = ((char *)(v5)) + 7;
            if (!sub_overflow_s8(0, *(uint8_t *)v12)) {
                *(uint8_t *)v12 = 128;
            }
            v13 = ((char *)(v5)) + 8;
            if (!sub_overflow_s8(0, *(uint8_t *)v13)) {
                *(uint8_t *)v13 = 128;
            }
            v14 = ((char *)(v5)) + 9;
            if (!sub_overflow_s8(0, *(uint8_t *)v14)) {
                *(uint8_t *)v14 = 128;
            }
            v15 = ((char *)(v5)) + 10;
            if (!sub_overflow_s8(0, *(uint8_t *)v15)) {
                *(uint8_t *)v15 = 128;
            }
            v16 = ((char *)(v5)) + 11;
            if (!sub_overflow_s8(0, *(uint8_t *)v16)) {
                *(uint8_t *)v16 = 128;
            }
            v17 = ((char *)(v5)) + 12;
            if (!sub_overflow_s8(0, *(uint8_t *)v17)) {
                *(uint8_t *)v17 = 128;
            }
            v18 = ((char *)(v5)) + 13;
            if (!sub_overflow_s8(0, *(uint8_t *)v18)) {
                *(uint8_t *)v18 = 128;
            }
            v19 = ((char *)(v5)) + 14;
            if (!sub_overflow_s8(0, *(uint8_t *)v19)) {
                *(uint8_t *)v19 = 128;
            }
            v20 = ((char *)(v5)) + 15;
            if (!sub_overflow_s8(0, *(uint8_t *)v20)) {
                *(uint8_t *)v20 = 128;
            }
            v4 = v4 + 528;
        } while (v3 != v4);
    }
    a1->f0x4_32 = 0;
    sub_142b11b40(a1, a2);
    return a1;
}

struct s_142b11460_0 *sub_142b11460(struct s_142b11460_0 *a1, struct s_142b11970_1 *a2)
{
    uint32_t v1;
    void *v2, *v5, *v6, *v7, *v8, *v9, *v10, *v11, *v12, *v13, *v14, *v15, *v16, *v17, *v18, *v19, *v20;
    uint64_t v3, v4;

    if ((void *)a2 == a1) {
        return a1;
    }
    v1 = a1->f0x0_32;
    if (v1 != 0) {
        v2 = (void *)a1->f0x8_64;
        v3 = (uint64_t)v1 * 528;
        v4 = 0;
        do {
            v5 = ((char *)(v2)) + v4;
            if (!sub_overflow_s8(0, *(uint8_t *)v5)) {
                *(uint8_t *)v5 = 128;
            }
            v6 = ((char *)(v5)) + 1;
            if (!sub_overflow_s8(0, *(uint8_t *)v6)) {
                *(uint8_t *)v6 = 128;
            }
            v7 = ((char *)(v5)) + 2;
            if (!sub_overflow_s8(0, *(uint8_t *)v7)) {
                *(uint8_t *)v7 = 128;
            }
            v8 = ((char *)(v5)) + 3;
            if (!sub_overflow_s8(0, *(uint8_t *)v8)) {
                *(uint8_t *)v8 = 128;
            }
            v9 = ((char *)(v5)) + 4;
            if (!sub_overflow_s8(0, *(uint8_t *)v9)) {
                *(uint8_t *)v9 = 128;
            }
            v10 = ((char *)(v5)) + 5;
            if (!sub_overflow_s8(0, *(uint8_t *)v10)) {
                *(uint8_t *)v10 = 128;
            }
            v11 = ((char *)(v5)) + 6;
            if (!sub_overflow_s8(0, *(uint8_t *)v11)) {
                *(uint8_t *)v11 = 128;
            }
            v12 = ((char *)(v5)) + 7;
            if (!sub_overflow_s8(0, *(uint8_t *)v12)) {
                *(uint8_t *)v12 = 128;
            }
            v13 = ((char *)(v5)) + 8;
            if (!sub_overflow_s8(0, *(uint8_t *)v13)) {
                *(uint8_t *)v13 = 128;
            }
            v14 = ((char *)(v5)) + 9;
            if (!sub_overflow_s8(0, *(uint8_t *)v14)) {
                *(uint8_t *)v14 = 128;
            }
            v15 = ((char *)(v5)) + 10;
            if (!sub_overflow_s8(0, *(uint8_t *)v15)) {
                *(uint8_t *)v15 = 128;
            }
            v16 = ((char *)(v5)) + 11;
            if (!sub_overflow_s8(0, *(uint8_t *)v16)) {
                *(uint8_t *)v16 = 128;
            }
            v17 = ((char *)(v5)) + 12;
            if (!sub_overflow_s8(0, *(uint8_t *)v17)) {
                *(uint8_t *)v17 = 128;
            }
            v18 = ((char *)(v5)) + 13;
            if (!sub_overflow_s8(0, *(uint8_t *)v18)) {
                *(uint8_t *)v18 = 128;
            }
            v19 = ((char *)(v5)) + 14;
            if (!sub_overflow_s8(0, *(uint8_t *)v19)) {
                *(uint8_t *)v19 = 128;
            }
            v20 = ((char *)(v5)) + 15;
            if (!sub_overflow_s8(0, *(uint8_t *)v20)) {
                *(uint8_t *)v20 = 128;
            }
            v4 = v4 + 528;
        } while (v3 != v4);
    }
    a1->f0x4_32 = 0;
    sub_142b11970(a1, a2);
    return a1;
}

void sub_142b11590(struct s_142b11590_0 *a1, struct s_142b11590_1 *a2)
{
    uint32_t v1, v2, v3, v11, v17, v23, v24, v26, v30, v31, v35, v36, v37, v49, v51, v54, v56, v60;
    uint64_t v4, v5, v6, v7, v8, v9, v10, v12, v13, v15, v16, v20, v27, v28, v38, v39, v40, v41, v42,
        v43, v44, v45, v46, v48, v52, v53, v57, v61;
    void *v14, *v18, *v19, *v21, *v22, *v32, *v33, *v34, *v47, *v50, *v55, *v58;
    uint8_t v25;
    uint128_t v29, v59;

    v1 = a1->f0x0_32;
    v2 = a2->f0x4_32;
    if (v2 <= v1 * 1392 / 100) {
        v3 = v2;
    } else {
        if (v2 < 14) {
            v4 = 1;
        } else {
            v5 = mulhi_u64((uint64_t)v2 * 100 + 86, 0x2f149902f149903) - 1;
            v6 = (v5 >> 1) | v5;
            v7 = (v6 >> 2) | v6;
            v8 = (v7 >> 4) | v7;
            v9 = (v8 >> 8) | v8;
            v10 = (v9 >> 16) | v9;
            v4 = (((v10 >> 32) | v10) + 1) >> 4;
        }
        if (v1 >= (uint32_t)v4) {
            v11 = v1;
        } else {
            v12 = a1->f0x8_64;
            if (v12 != 0) {
                sub_144d9c130(v12);
            }
            a1->f0x8_64 = 0;
            a1->f0x0_32 = 0;
            v13 = sub_144d9c140(16, v4 * 784);
            a1->f0x8_64 = v13;
            if (v13 == 0) {
                __trap("bp");
            }
            a1->f0x0_32 = v4;
            v11 = v4;
        }
        v14 = (void *)a1->f0x8_64;
        v15 = (uint64_t)v11 * 784;
        v16 = 0;
        do {
            *(uint64_u *)(((char *)(v14)) + v16) = 0x8080808080808080;
            *(uint64_u *)(((char *)(v14)) + v16 + 8) = 0x8080808080808080;
            v16 = v16 + 784;
        } while (v15 != v16);
        v3 = a2->f0x4_32;
    }
    if (__builtin_expect(!!(v3 == 0), 1)) {
        v17 = 0;
    } else {
        v18 = (void *)a2->f0x8_64;
        do {
            v19 = ((char *)(v18)) + 16;
            v20 = 0;
            do {
                if (sub_overflow_s8(0, *(uint8_t *)(((char *)(v18)) + v20))) goto continue_b15;
                v21 = ((char *)(v19)) + v20 * 48;
                v22 = ((char *)(v21)) + 32;
                v23 = *(uint32_u *)v21;
                v24 = a1->f0x0_32;
                v26 = (v24 - 1) & (v23 >> 7);
                v25 = (uint8_t)v23 & 0x7f;
                v27 = v24;
                do {
                    v28 = a1->f0x8_64 + (uint64_t)v26 * 784;
                    v29 = *(uint128_t *)v28;
                    v30 = movemask8x16(v_select8x16(v29, v_neg8x16(v29), v29) & v_ne8x16(v29, 0));
                    if (v30 == 0) goto continue_b37;
                    v31 = ctz32(v30);
                    *(uint8_t *)(v28 + v31) = v25;
                    v32 = (void *)(v28 + v31 * 48);
                    *(uint32_u *)(((char *)(v32)) + 16) = *(uint32_u *)v21;
                    *(uint8_t *)(((char *)(v32)) + 24) = *(uint8_t *)(((char *)(v21)) + 8);
                    v33 = ((char *)(v32)) + 32;
                    *(uint128_u *)v33 = 0;
                    v34 = ((char *)(v21)) + 20;
                    v35 = *(uint32_u *)v34;
                    if (v35 == 0) {
                        v36 = 0;
                    } else {
                        if (__builtin_expect(!!(v35 < 14), 0)) {
                            v37 = 1;
                        } else {
                            v38 = mulhi_u64((uint64_t)v35 * 100 + 86, 0x2f149902f149903) - 1;
                            v39 = (v38 >> 1) | v38;
                            v40 = (v39 >> 2) | v39;
                            v41 = (v40 >> 4) | v40;
                            v42 = (v41 >> 8) | v41;
                            v43 = (v42 >> 16) | v42;
                            v37 = (((v43 >> 32) | v43) + 1) >> 4;
                        }
                        v44 = v37;
                        v45 = (v44 << 4) + (v44 << 7);
                        v46 = sub_144d9c140(16, v45);
                        v47 = ((char *)(v32)) + 40;
                        *(uint64_u *)v47 = v46;
                        if (__builtin_expect(!!(v46 == 0), 0)) {
                            __trap("bp");
                        }
                        *(uint32_u *)v33 = v37;
                        v48 = 0;
                        do {
                            *(uint64_u *)(v46 + v48) = 0x8080808080808080;
                            *(uint64_u *)(((char *)((void *)(v46 + v48))) + 8) = 0x8080808080808080;
                            v48 = v48 + 144;
                        } while (v45 != v48);
                        v49 = *(uint32_u *)v34;
                        if (__builtin_expect(!!(v49 == 0), 0)) {
                            v36 = 0;
                        } else {
                            v50 = *(ptr_u *)(((char *)(v21)) + 24);
                            v51 = v49;
                            do {
                                v52 = 0;
                                do {
                                    if (sub_overflow_s8(0, *(uint8_t *)(((char *)(v50)) + v52))) goto continue_b33;
                                    v53 = (uint64_t)v50 + (v52 << 3) + 16;
                                    v54 = *(uint32_u *)v53;
                                    v56 = *(uint32_u *)v33 - 1;
                                    v55 = *(ptr_u *)v47;
                                    v57 = (v54 >> 7) & v56;
                                    for (;;) {
                                        v58 = ((char *)(v55)) + v57 * 144;
                                        v59 = *(uint128_t *)v58;
                                        v60 = movemask8x16(v_select8x16(v59, v_neg8x16(v59), v59) & v_ne8x16(v59, 0));
                                        if (v60 != 0) break;
                                        v57 = ((uint32_t)v57 + 1) & v56;
                                    }
                                    v61 = ctz32(v60);
                                    *(uint8_t *)(((char *)(v58)) + v61) = (uint8_t)v54 & 0x7f;
                                    *(uint64_u *)(((char *)(v58)) + (v61 << 3) + 16) = *(uint64_u *)v53;
                                    v51 = v51 - 1;
                                continue_b33:
                                    v52 = v52 + 1;
                                } while (v52 != 16);
                                v50 = ((char *)(v50)) + 144;
                            } while (v51 != 0);
                            v36 = *(uint32_u *)v34;
                        }
                    }
                    *(uint32_u *)(((char *)(v32)) + 36) = v36;
                    *(uint128_u *)(((char *)(v32)) + 48) = *(uint128_u *)v22;
                    v27 = a1->f0x0_32;
                    v3 = v3 - 1;
                continue_b37:
                    v26 = (v26 + 1) & (uint32_t)(v27 - 1);
                } while ((uint16_t)v30 == 0);
            continue_b15:
                v20 = v20 + 1;
            } while (v20 != 16);
            v18 = ((char *)(v18)) + 784;
        } while (v3 != 0);
        v17 = a2->f0x4_32;
    }
    a1->f0x4_32 = v17;
    return;
}

void sub_142b11970(struct s_142b11970_0 *a1, struct s_142b11970_1 *a2)
{
    uint32_t v1, v2, v3, v4, v17, v23, v24, v28, v29;
    uint64_t v5, v6, v7, v8, v9, v10, v11, v12, v13, v14, v16, v20, v25;
    void *v15, *v18, *v19, *v21, *v22, *v26;
    uint128_t v27;

    v1 = a1->f0x0_32;
    v2 = a2->f0x4_32;
    if (v2 <= v1 * 1392 / 100) {
        v3 = v2;
    } else {
        if (v2 < 14) {
            v4 = 1;
        } else {
            v5 = mulhi_u64((uint64_t)v2 * 100 + 86, 0x2f149902f149903) - 1;
            v6 = (v5 >> 1) | v5;
            v7 = (v6 >> 2) | v6;
            v8 = (v7 >> 4) | v7;
            v9 = (v8 >> 8) | v8;
            v10 = (v9 >> 16) | v9;
            v4 = (((v10 >> 32) | v10) + 1) >> 4;
        }
        if (v1 >= v4) {
            v11 = v1;
        } else {
            v12 = a1->f0x8_64;
            if (v12 != 0) {
                sub_144d9c130(v12);
            }
            v11 = v4;
            a1->f0x8_64 = 0;
            a1->f0x0_32 = 0;
            v13 = sub_144d9c140(16, v11 * 528);
            a1->f0x8_64 = v13;
            if (v13 == 0) {
                __trap("bp");
            }
            a1->f0x0_32 = v4;
        }
        v14 = v11 * 528;
        v15 = (void *)a1->f0x8_64;
        v16 = 0;
        do {
            *(uint64_u *)(((char *)(v15)) + v16) = 0x8080808080808080;
            *(uint64_u *)(((char *)(v15)) + v16 + 8) = 0x8080808080808080;
            v16 = v16 + 528;
        } while (v14 != v16);
        v3 = a2->f0x4_32;
    }
    if (v3 == 0) {
        v17 = 0;
    } else {
        v18 = (void *)a2->f0x8_64;
        do {
            v19 = ((char *)(v18)) + 16;
            v20 = 0;
            do {
                if (sub_overflow_s8(0, *(uint8_t *)(((char *)(v18)) + v20))) goto continue_b19;
                v21 = (void *)a1->f0x8_64;
                v22 = ((char *)(v19)) + (v20 << 5);
                v23 = *(uint32_u *)v22;
                v24 = a1->f0x0_32 - 1;
                v25 = (v23 >> 7) & v24;
                for (;;) {
                    v26 = ((char *)(v21)) + v25 * 528;
                    v27 = *(uint128_t *)v26;
                    v28 = movemask8x16(v_select8x16(v27, v_neg8x16(v27), v27) & v_ne8x16(v27, 0));
                    if (v28 != 0) break;
                    v25 = ((uint32_t)v25 + 1) & v24;
                }
                v29 = ctz32(v28);
                *(uint8_t *)(((char *)(v26)) + v29) = (uint8_t)v23 & 0x7f;
                *(v256_u *)(((char *)(v26)) + (v29 << 5) + 16) = *(v256_u *)v22;
                v3 = v3 - 1;
            continue_b19:
                v20 = v20 + 1;
            } while (v20 != 16);
            v18 = ((char *)(v18)) + 528;
        } while (v3 != 0);
        v17 = a2->f0x4_32;
    }
    a1->f0x4_32 = v17;
    return;
}

void sub_142b11b40(struct s_142b11b40_0 *a1, struct s_142b11b40_1 *a2)
{
    uint32_t v1, v2, v3, v4, v17, v23, v24, v28, v29;
    uint64_t v5, v6, v7, v8, v9, v10, v11, v12, v13, v14, v16, v20, v25;
    void *v15, *v18, *v19, *v21, *v22, *v26;
    uint128_t v27;

    v1 = a1->f0x0_32;
    v2 = a2->f0x4_32;
    if (v2 <= v1 * 1392 / 100) {
        v3 = v2;
    } else {
        if (v2 < 14) {
            v4 = 1;
        } else {
            v5 = mulhi_u64((uint64_t)v2 * 100 + 86, 0x2f149902f149903) - 1;
            v6 = (v5 >> 1) | v5;
            v7 = (v6 >> 2) | v6;
            v8 = (v7 >> 4) | v7;
            v9 = (v8 >> 8) | v8;
            v10 = (v9 >> 16) | v9;
            v4 = (((v10 >> 32) | v10) + 1) >> 4;
        }
        if (v1 >= v4) {
            v11 = v1;
        } else {
            v12 = a1->f0x8_64;
            if (v12 != 0) {
                sub_144d9c130(v12);
            }
            v11 = v4;
            a1->f0x8_64 = 0;
            a1->f0x0_32 = 0;
            v13 = sub_144d9c140(16, v11 * 528);
            a1->f0x8_64 = v13;
            if (v13 == 0) {
                __trap("bp");
            }
            a1->f0x0_32 = v4;
        }
        v14 = v11 * 528;
        v15 = (void *)a1->f0x8_64;
        v16 = 0;
        do {
            *(uint64_u *)(((char *)(v15)) + v16) = 0x8080808080808080;
            *(uint64_u *)(((char *)(v15)) + v16 + 8) = 0x8080808080808080;
            v16 = v16 + 528;
        } while (v14 != v16);
        v3 = a2->f0x4_32;
    }
    if (v3 == 0) {
        v17 = 0;
    } else {
        v18 = (void *)a2->f0x8_64;
        do {
            v19 = ((char *)(v18)) + 16;
            v20 = 0;
            do {
                if (sub_overflow_s8(0, *(uint8_t *)(((char *)(v18)) + v20))) goto continue_b19;
                v21 = (void *)a1->f0x8_64;
                v22 = ((char *)(v19)) + (v20 << 5);
                v23 = *(uint32_u *)v22;
                v24 = a1->f0x0_32 - 1;
                v25 = (v23 >> 7) & v24;
                for (;;) {
                    v26 = ((char *)(v21)) + v25 * 528;
                    v27 = *(uint128_t *)v26;
                    v28 = movemask8x16(v_select8x16(v27, v_neg8x16(v27), v27) & v_ne8x16(v27, 0));
                    if (v28 != 0) break;
                    v25 = ((uint32_t)v25 + 1) & v24;
                }
                v29 = ctz32(v28);
                *(uint8_t *)(((char *)(v26)) + v29) = (uint8_t)v23 & 0x7f;
                *(v256_u *)(((char *)(v26)) + (v29 << 5) + 16) = *(v256_u *)v22;
                v3 = v3 - 1;
            continue_b19:
                v20 = v20 + 1;
            } while (v20 != 16);
            v18 = ((char *)(v18)) + 528;
        } while (v3 != 0);
        v17 = a2->f0x4_32;
    }
    a1->f0x4_32 = v17;
    return;
}

struct s_142b11d10_0 *sub_142b11d10(struct s_142b11d10_0 *a1, uint32_t a2, void *a3, struct s_142b11d10_3 *a4, uint64_t a5, uint64_t a6, uint64_t a7)
{
    struct s_142b11d10_34 *v1;
    struct s_142b11d10_33 *v2;
    struct s_142b11d10_32 *v3;
    void *v4, *v5, *v6, *v8;
    uint32_t v7;
    uint64_t v9, v10, v11, v12;

    v1 = (struct s_142b11d10_34 *)a5;
    v2 = (struct s_142b11d10_33 *)a6;
    v3 = (struct s_142b11d10_32 *)a7;
    a1->f0x0_32 = a2;
    a1->f0x8_64 = (uint64_t)a3;
    v4 = ((char *)((void *)a1)) + 16;
    *(v256_u *)v4 = v256(0, 0, 0, 0);
    sub_142b11b40(((struct s_140003fc0_0 *)(((char *)((void *)a1)) + 32)), a4);
    v5 = ((char *)((void *)a1)) + 48;
    *(uint128_u *)v5 = 0;
    sub_142b11970(((struct s_140003fc0_0 *)(v5)), v1);
    v6 = ((char *)((void *)a1)) + 64;
    *(uint128_u *)v6 = 0;
    sub_142b11590(((struct s_140003fc0_0 *)(v6)), v2);
    if (__builtin_expect(!!(v4 != v3), 0)) {
        a1->f0x14_32 = 0;
        v7 = v3->f0x4_32;
        if (v7 != 0) {
            v9 = (uint64_t)v7 << 3;
            v8 = (void *)v3->f0x8_64;
            sub_145892090(((struct s_140e39ba0_0 *)(v4)), v7);
            memcpy(((void *)(a1->f0x18_64)), v8, v9);
            a1->f0x14_32 = v7;
        }
    }
    sub_140248650(a4);
    v10 = a4->f0x8_64;
    if (v10 != 0) {
        sub_144d9c130(v10);
    }
    a4->f0x8_64 = 0;
    sub_140248650(v1);
    v11 = v1->f0x8_64;
    if (v11 != 0) {
        sub_144d9c130(v11);
    }
    v1->f0x8_64 = 0;
    sub_142ad3b00(v2);
    v12 = v2->f0x8_64;
    if (v12 != 0) {
        sub_144d9c130(v12);
    }
    v2->f0x0_32 = 0;
    v2->f0x8_64 = 0;
    return a1;
}

void sub_142b11e50(struct s_142b11e50_0 *a1, struct s_142b11e50_1 *a2, void *a3)
{
    uint32_t v1, v3, v4, v5, v6, v8, v11, v13, v14, v15, v16, v17, v18, v19, v20, v21, v22, v23, v24,
        v26, v27, v28, v29, v46, v47, v51, v52;
    void *v2, *v9, *v12, *v25, *v40, *v41, *v43, *v44, *v45, *v49;
    uint8_t v7;
    uint128_t v10, v50;
    uint64_t v30, v31, v32, v33, v34, v35, v36, v37, v38, v39, v42, v48;

    for (;;) {
        v1 = a1->f0x0_32;
        v2 = (void *)a1->f0x8_64;
        if (v1 == 0) {
            v3 = 0;
            v4 = 0;
        } else {
            v5 = *(uint32_u *)a3;
            v6 = v1 - 1;
            v7 = (uint8_t)v5 & 0x7f;
            v8 = (v5 >> 7) & v6;
            for (;;) {
                v9 = ((char *)(v2)) + (uint64_t)v8 * 528;
                v10 = *(uint128_t *)v9;
                v11 = movemask8x16(v_eq8x16(v10, v_shuffle8x16((uint128_t)v7, (uint128_t)v7, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                if (v11 != 0) {
                    v12 = ((char *)(v9)) + 16;
                    v13 = (uint16_t)v11;
                    do {
                        v14 = ctz32(v13);
                        if (*(uint32_u *)(((char *)(v12)) + (v14 << 5)) != v5) goto continue_142b11ef4;
                        v15 = v1 << 4;
                        v16 = v14 | (v8 << 4);
                        if (v16 == v15) {
                            v17 = v15;
                        } else {
                            v18 = v16;
                            do {
                                if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v2)) + (uint64_t)(v18 >> 4) * 528 + (v18 & 0xf)))) {
                                    v17 = v18;
                                    goto L_b30;
                                }
                                v19 = v18 + 1;
                                v18 = v19;
                            } while (v15 != v18);
                            v17 = v15;
                        }
                    L_b30:
                        a2->f0x8_32 = v15;
                        a2->f0xc_32 = v17;
                        a2->f0x10_8 = 0;
                        a2->f0x0_64 = (uint64_t)v2;
                        return;
                    continue_142b11ef4:
                        v20 = (v13 - 1) & v13;
                        v13 = v20;
                    } while (v13 != 0);
                }
                v21 = movemask8x16(v_select8x16(v10, v_neg8x16(v10), v10) & v_ne8x16(v10, 0));
                if (v21 != 0) break;
                v8 = (v8 + 1) & v6;
            }
            v22 = a1->f0x4_32;
            if (v22 != v1 * 1392 / 100) {
                v23 = ctz32(v21);
                *(uint8_t *)(((char *)(v9)) + v23) = v7;
                a1->f0x4_32 = a1->f0x4_32 + 1;
                v24 = (v8 << 4) | v23;
                v26 = a1->f0x0_32 << 4;
                v25 = (void *)a1->f0x8_64;
                if (v24 == v26) {
                    v27 = v24;
                } else {
                    v27 = v24;
                    for (;;) {
                        if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v25)) + (uint64_t)(v27 >> 4) * 528 + (v27 & 0xf)))) break;
                        v28 = v27 + 1;
                        if (v26 == v28) {
                            v27 = v26;
                            break;
                        }
                        v27 = v28;
                    }
                }
                a2->f0x0_64 = (uint64_t)v25;
                a2->f0x8_32 = v26;
                a2->f0xc_32 = v27;
                a2->f0x10_8 = 1;
                break;
            }
            v3 = v22;
            v4 = v1;
        }
        v29 = v3 << 1;
        v30 = mulhi_u64((uint64_t)(v29 < 17 ? 16 : v29) * 100 + 86, 0x2f149902f149903) - 1;
        v31 = (v30 >> 1) | v30;
        v32 = (v31 >> 2) | v31;
        v33 = (v32 >> 4) | v32;
        v34 = (v33 >> 8) | v33;
        v35 = ((v34 >> 16) | v34) + 1;
        v36 = (v35 >> 4) * 528;
        v37 = sub_144d9c140(16, v36);
        a1->f0x8_64 = v37;
        a1->f0x0_32 = (uint32_t)(v35 >> 4);
        v38 = 0;
        do {
            *(uint64_u *)(v37 + v38) = 0x8080808080808080;
            *(uint64_u *)(((char *)((void *)(v37 + v38))) + 8) = 0x8080808080808080;
            v38 = v38 + 528;
        } while (v36 != v38);
        if (v4 != 0) {
            v39 = (uint64_t)v4 * 528 + (uint64_t)v2;
            v40 = v2;
            do {
                v41 = ((char *)(v40)) + 16;
                v42 = 0;
                do {
                    v43 = ((char *)(v40)) + v42;
                    if (sub_overflow_s8(0, *(uint8_t *)v43)) goto continue_b20;
                    v44 = (void *)a1->f0x8_64;
                    v45 = ((char *)(v41)) + (v42 << 5);
                    v46 = *(uint32_u *)v45;
                    v47 = a1->f0x0_32 - 1;
                    v48 = (v46 >> 7) & v47;
                    for (;;) {
                        v49 = ((char *)(v44)) + v48 * 528;
                        v50 = *(uint128_t *)v49;
                        v51 = movemask8x16(v_select8x16(v50, v_neg8x16(v50), v50) & v_ne8x16(v50, 0));
                        if (v51 != 0) break;
                        v48 = ((uint32_t)v48 + 1) & v47;
                    }
                    v52 = ctz32(v51);
                    *(uint8_t *)(((char *)(v49)) + v52) = (uint8_t)v46 & 0x7f;
                    *(v256_u *)(((char *)(v49)) + (v52 << 5) + 16) = *(v256_u *)v45;
                    *(uint8_t *)v43 = 128;
                continue_b20:
                    v42 = v42 + 1;
                } while (v42 != 16);
                v40 = ((char *)(v40)) + 528;
            } while ((uint64_t)v40 != v39);
        }
        if (v2 != NULL) {
            sub_144d9c130(((uint64_t)(v2)));
        }
    }
    return;
}

void sub_142b12150(struct s_142b12150_0 *a1, struct s_142b12150_1 *a2, uint64_t a3, uint32_t a4, uint32_t a5)
{
    uint32_t v1, v5, v7, v9, v11, v12, v15, v17, v18, v19, v22, v23, v24, v25, v26, v28, v31, v33, v34,
        v35, v36, v38, v39, v40, v43, v44, v45, v46, v47, v48, v50, v51, v52, v54, v70, v71, v72, v76,
        v79, v82, v83, v87, v99, v105, v107, v111, v115, v135, v141, v142;
    struct s_142b12150_32 *v2;
    uint64_t v3, v4, v8, v20, v41, v42, v49, v53, v55, v56, v57, v58, v59, v60, v61, v62, v63, v65, v73,
        v74, v88, v89, v90, v91, v92, v93, v94, v95, v96, v98, v101, v102, v104, v108, v112, v116, v117,
        v134, v137, v138, v139, v140;
    void *v6, *v13, *v16, *v21, *v29, *v32, *v37, *v64, *v66, *v67, *v68, *v69, *v80, *v81, *v84, *v85,
        *v86, *v97, *v100, *v103, *v106, *v109, *v113, *v114, *v118, *v119, *v120, *v121, *v122, *v123,
        *v124, *v125, *v126, *v127, *v128, *v129, *v130, *v131, *v132, *v133, *v136;
    uint128_t v10, v14, v30, v75, v110;
    uint8_t v27, v78;
    uint16_t v77;
    uint64_t local_108;
    uint8_t local_fc[124];
    uint8_t local_80[17];

    v1 = a1->f0x4_32;
    *(uint32_u *)&local_fc[16] = a4;
    *(uint64_u *)&local_fc[68] = a3;
    if (v1 == 0) {
        return;
    }
    v2 = ((struct s_140385840_32 *)(*(ptr_u *)&g_1498f80a8));
    *(ptr_u *)&local_fc[36] = a2;
    *(ptr_u *)&local_fc[4] = a1;
    *(uint64_u *)&local_fc[76] = v1;
    v3 = 0;
    v4 = v1;
    do {
        v5 = v2->f0x88_32;
        if (v5 == 0) goto L_b106;
        v6 = (void *)v2->f0x90_64;
        v7 = v5 - 1;
        v8 = v3 * 40 + a1->f0x8_64;
        v9 = *(uint32_u *)v8;
        v10 = (uint8_t)v9 & 0x7f;
        v11 = v9 >> 7;
        for (;;) {
            v12 = v11 & v7;
            v13 = ((char *)(v6)) + (uint64_t)v12 * 912;
            v14 = *(uint128_t *)v13;
            v15 = movemask8x16(v_eq8x16(v14, v_shuffle8x16(v10, v10, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
            if (v15 != 0) {
                v16 = ((char *)(v13)) + 16;
                v17 = (uint16_t)v15;
                do {
                    v18 = ctz32(v17);
                    if (*(uint32_u *)(((char *)(v16)) + (uint64_t)v18 * 56) != v9) goto continue_142b12239;
                    v19 = (v12 << 4) | v18;
                    v20 = v19 != -1 ? (uint64_t)(v18 & 0xf) * 56 + ((uint64_t)v6 + (uint64_t)(v19 >> 4) * 912) + 16 : 0;
                    if (v19 == -1) goto L_b106;
                    *(uint64_u *)&local_fc[92] = v3;
                    *(uint64_u *)&local_fc[84] = v8;
                    *(uint64_u *)&local_fc[28] = v20 + 8;
                    for (;;) {
                        v21 = (void *)a2->f0x8_64;
                        v22 = a2->f0x0_32;
                        local_108 = (uint64_t)v21;
                        if (__builtin_expect(!!(v22 == 0), 0)) {
                            v23 = 0;
                            v24 = 0;
                        } else {
                            v25 = *(uint32_u *)v8;
                            v26 = v22 - 1;
                            v27 = (uint8_t)v25 & 0x7f;
                            v28 = (v25 >> 7) & v26;
                            for (;;) {
                                v29 = ((char *)(v21)) + (uint64_t)v28 * 784;
                                v30 = *(uint128_t *)v29;
                                v31 = movemask8x16(v_eq8x16(v30, v_shuffle8x16((uint128_t)v27, (uint128_t)v27, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                                if (__builtin_expect(!!(v31 != 0), 1)) {
                                    v32 = ((char *)(v29)) + 16;
                                    v33 = (uint16_t)v31;
                                    do {
                                        v34 = ctz32(v33);
                                        if (*(uint32_u *)(((char *)(v32)) + v34 * 48) != v25) goto continue_142b1231a;
                                        a1 = ((struct s_1400095e0_32 *)(*(ptr_u *)&local_fc[4]));
                                        v36 = v34 | (v28 << 4);
                                        v35 = v22 << 4;
                                        if (v36 != v35) {
                                            v37 = (void *)local_108;
                                            v38 = v36;
                                            do {
                                                if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v37)) + (uint64_t)(v38 >> 4) * 784 + (v38 & 0xf)))) {
                                                    v39 = v38;
                                                    goto L_b102;
                                                }
                                                v40 = v38 + 1;
                                                v38 = v40;
                                            } while (v35 != v38);
                                            v39 = v35;
                                        } else {
                                            v39 = v35;
                                            v37 = (void *)local_108;
                                        }
                                    L_b102:
                                        v41 = v39 >> 4;
                                        v42 = v39 & 0xf;
                                        goto break_b103;
                                    continue_142b1231a:
                                        v43 = (v33 - 1) & v33;
                                        v33 = v43;
                                    } while (v33 != 0);
                                }
                                v44 = movemask8x16(v_select8x16(v30, v_neg8x16(v30), v30) & v_ne8x16(v30, 0));
                                if (v44 != 0) break;
                                v28 = (v28 + 1) & v26;
                                v21 = (void *)local_108;
                            }
                            v45 = a2->f0x4_32;
                            if (v45 != v22 * 1392 / 100) {
                                v46 = ctz32(v44);
                                *(uint8_t *)(((char *)(v29)) + v46) = v27;
                                a2->f0x4_32 = a2->f0x4_32 + 1;
                                v47 = (v28 << 4) | v46;
                                v37 = (void *)a2->f0x8_64;
                                v48 = a2->f0x0_32 << 4;
                                if (v47 != v48) {
                                    a1 = ((struct s_1400095e0_32 *)(*(ptr_u *)&local_fc[4]));
                                    v49 = *(uint64_u *)&local_fc[28];
                                    v50 = v47;
                                    for (;;) {
                                        if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v37)) + (uint64_t)(v50 >> 4) * 784 + (v50 & 0xf)))) break;
                                        v51 = v50 + 1;
                                        if (v48 == v51) {
                                            v50 = v48;
                                            break;
                                        }
                                        v50 = v51;
                                    }
                                } else {
                                    v50 = v47;
                                    v49 = *(uint64_u *)&local_fc[28];
                                    a1 = ((struct s_1400095e0_32 *)(*(ptr_u *)&local_fc[4]));
                                }
                                v41 = v50 >> 4;
                                v52 = v50 & 0xf;
                                v53 = v52 * 48 + (v41 * 784 + (uint64_t)v37);
                                *(uint32_u *)(v53 + 16) = *(uint32_u *)v8;
                                *(uint8_t *)(v53 + 24) = 0;
                                *(uint128_u *)(v53 + 32) = 0;
                                *(uint64_u *)(v53 + 48) = v8;
                                *(uint64_u *)(v53 + 56) = v49;
                                v42 = v52;
                                break;
                            }
                            v23 = v45;
                            v24 = v22;
                        }
                        v54 = v23 << 1;
                        v55 = mulhi_u64((uint64_t)(v54 < 17 ? 16 : v54) * 100 + 86, 0x2f149902f149903) - 1;
                        v56 = (v55 >> 1) | v55;
                        v57 = (v56 >> 2) | v56;
                        v58 = (v57 >> 4) | v57;
                        v59 = (v58 >> 8) | v58;
                        v60 = ((v59 >> 16) | v59) + 1;
                        v61 = (v60 >> 4) * 784;
                        v62 = sub_144d9c140(16, v61);
                        a2->f0x8_64 = v62;
                        a2->f0x0_32 = (uint32_t)(v60 >> 4);
                        v63 = 0;
                        do {
                            *(uint64_u *)(v62 + v63) = 0x8080808080808080;
                            *(uint64_u *)(((char *)((void *)(v62 + v63))) + 8) = 0x8080808080808080;
                            v63 = v63 + 784;
                        } while (v61 != v63);
                        a2 = ((struct s_140003fc0_0 *)(*(ptr_u *)&local_fc[36]));
                        if (v24 != 0) {
                            v64 = (void *)local_108;
                            *(ptr_u *)&local_fc[100] = ((char *)(v64)) + (uint64_t)v24 * 784;
                            do {
                                *(ptr_u *)&local_fc[116] = v64;
                                *(ptr_u *)&local_fc[108] = ((char *)(v64)) + 16;
                                v65 = 0;
                                do {
                                    if (sub_overflow_s8(0, *(uint8_t *)(((char *)(v64)) + v65))) goto continue_b29;
                                    v66 = *(ptr_u *)&local_fc[108];
                                    *(uint64_u *)&local_fc[52] = v65;
                                    v67 = ((char *)(v66)) + v65 * 48;
                                    v68 = ((char *)(v67)) + 16;
                                    v69 = ((char *)(v67)) + 20;
                                    *(ptr_u *)&local_fc[44] = v68;
                                    v70 = *(uint32_u *)v67;
                                    v71 = a2->f0x0_32;
                                    *(ptr_u *)&local_fc[60] = v69;
                                    *(uint32_u *)&local_fc[20] = ((uint64_t)v70 & 0xffffffffffffff00) | ((uint8_t)v70 & 0x7f);
                                    v72 = (v71 - 1) & (v70 >> 7);
                                    v73 = v71;
                                    do {
                                        v74 = a2->f0x8_64 + (uint64_t)v72 * 784;
                                        v75 = *(uint128_t *)v74;
                                        v76 = movemask8x16(v_select8x16(v75, v_neg8x16(v75), v75) & v_ne8x16(v75, 0));
                                        if (v76 == 0) {
                                            v77 = v76;
                                            goto continue_b90;
                                        }
                                        v78 = *(uint32_u *)&local_fc[20];
                                        v79 = ctz32(v76);
                                        *(uint32_u *)&local_fc[24] = v76;
                                        *(uint8_t *)(v74 + v79) = v78;
                                        v80 = (void *)(v74 + v79 * 48);
                                        *(uint32_u *)(((char *)(v80)) + 16) = *(uint32_u *)v67;
                                        *(uint8_t *)(((char *)(v80)) + 24) = *(uint8_t *)(((char *)(v67)) + 8);
                                        v81 = ((char *)(v80)) + 32;
                                        *(uint128_u *)v81 = 0;
                                        v82 = *(uint32_u *)v69;
                                        v83 = *(uint32_u *)v68;
                                        if ((((v83 & 0xfffffff) == 0) & (v82 != 0)) != 1) {
                                            *(uint32_u *)v81 = v83;
                                            *(uint32_u *)(((char *)(v80)) + 36) = v82;
                                            *(uint32_u *)v69 = 0;
                                            v84 = *(ptr_u *)&local_fc[44];
                                            v65 = *(uint64_u *)&local_fc[52];
                                            v85 = ((char *)(v67)) + 24;
                                            *(uint64_u *)(((char *)(v80)) + 40) = *(uint64_u *)v85;
                                            *(uint64_u *)v85 = 0;
                                            v86 = v84;
                                        } else {
                                            if (v82 < 14) {
                                                v87 = 1;
                                            } else {
                                                v88 = mulhi_u64((uint64_t)v82 * 100 + 86, 0x2f149902f149903) - 1;
                                                v89 = (v88 >> 1) | v88;
                                                v90 = (v89 >> 2) | v89;
                                                v91 = (v90 >> 4) | v90;
                                                v92 = (v91 >> 8) | v91;
                                                v93 = (v92 >> 16) | v92;
                                                v87 = (((v93 >> 32) | v93) + 1) >> 4;
                                            }
                                            v94 = v87;
                                            v95 = (v94 << 4) + (v94 << 7);
                                            v96 = sub_144d9c140(16, v95);
                                            v97 = ((char *)(v80)) + 40;
                                            *(uint64_u *)v97 = v96;
                                            if (v96 == 0) {
                                                __trap("bp");
                                            }
                                            *(uint32_u *)v81 = v87;
                                            v98 = 0;
                                            do {
                                                *(uint64_u *)(v96 + v98) = 0x8080808080808080;
                                                *(uint64_u *)(((char *)((void *)(v96 + v98))) + 8) = 0x8080808080808080;
                                                v98 = v98 + 144;
                                            } while (v95 != v98);
                                            v99 = *(uint32_u *)v68;
                                            a2 = ((struct s_140003fc0_0 *)(*(ptr_u *)&local_fc[36]));
                                            v65 = *(uint64_u *)&local_fc[52];
                                            if (v99 != 0) {
                                                v100 = *(ptr_u *)(((char *)(v67)) + 24);
                                                v101 = (uint64_t)v99 * 144 + (uint64_t)v100;
                                                do {
                                                    v102 = 0;
                                                    do {
                                                        v103 = ((char *)(v100)) + v102;
                                                        if (sub_overflow_s8(0, *(uint8_t *)v103)) goto continue_b47;
                                                        v104 = (uint64_t)v100 + (v102 << 3) + 16;
                                                        v105 = *(uint32_u *)v104;
                                                        v107 = *(uint32_u *)v81 - 1;
                                                        v106 = *(ptr_u *)v97;
                                                        v108 = (v105 >> 7) & v107;
                                                        for (;;) {
                                                            v109 = ((char *)(v106)) + v108 * 144;
                                                            v110 = *(uint128_t *)v109;
                                                            v111 = movemask8x16(v_select8x16(v110, v_neg8x16(v110), v110) & v_ne8x16(v110, 0));
                                                            if (v111 != 0) break;
                                                            v108 = ((uint32_t)v108 + 1) & v107;
                                                        }
                                                        v112 = ctz32(v111);
                                                        *(uint8_t *)(((char *)(v109)) + v112) = (uint8_t)v105 & 0x7f;
                                                        *(uint64_u *)(((char *)(v109)) + (v112 << 3) + 16) = *(uint64_u *)v104;
                                                        *(uint8_t *)v103 = 128;
                                                    continue_b47:
                                                        v102 = v102 + 1;
                                                    } while (v102 != 16);
                                                    v100 = ((char *)(v100)) + 144;
                                                } while ((uint64_t)v100 != v101);
                                            }
                                            v84 = *(ptr_u *)&local_fc[60];
                                            *(uint32_u *)(((char *)(v80)) + 36) = *(uint32_u *)v84;
                                            v86 = *(ptr_u *)&local_fc[44];
                                        }
                                        *(uint32_u *)v84 = 0;
                                        *(uint128_u *)(((char *)(v80)) + 48) = *(uint128_u *)(((char *)(v86)) + 16);
                                        v64 = *(ptr_u *)&local_fc[116];
                                        *(uint8_t *)(((char *)(v64)) + v65) = 128;
                                        v113 = ((char *)(v67)) + 24;
                                        v114 = *(ptr_u *)v113;
                                        v115 = *(uint32_u *)v68;
                                        if (v115 != 0) {
                                            v116 = ((uint64_t)v115 << 4) + ((uint64_t)v115 << 7);
                                            v117 = 0;
                                            do {
                                                v118 = ((char *)(v114)) + v117;
                                                if (!sub_overflow_s8(0, *(uint8_t *)v118)) {
                                                    *(uint8_t *)v118 = 128;
                                                }
                                                v119 = ((char *)(v118)) + 1;
                                                if (!sub_overflow_s8(0, *(uint8_t *)v119)) {
                                                    *(uint8_t *)v119 = 128;
                                                }
                                                v120 = ((char *)(v118)) + 2;
                                                if (!sub_overflow_s8(0, *(uint8_t *)v120)) {
                                                    *(uint8_t *)v120 = 128;
                                                }
                                                v121 = ((char *)(v118)) + 3;
                                                if (!sub_overflow_s8(0, *(uint8_t *)v121)) {
                                                    *(uint8_t *)v121 = 128;
                                                }
                                                v122 = ((char *)(v118)) + 4;
                                                if (!sub_overflow_s8(0, *(uint8_t *)v122)) {
                                                    *(uint8_t *)v122 = 128;
                                                }
                                                v123 = ((char *)(v118)) + 5;
                                                if (!sub_overflow_s8(0, *(uint8_t *)v123)) {
                                                    *(uint8_t *)v123 = 128;
                                                }
                                                v124 = ((char *)(v118)) + 6;
                                                if (!sub_overflow_s8(0, *(uint8_t *)v124)) {
                                                    *(uint8_t *)v124 = 128;
                                                }
                                                v125 = ((char *)(v118)) + 7;
                                                if (!sub_overflow_s8(0, *(uint8_t *)v125)) {
                                                    *(uint8_t *)v125 = 128;
                                                }
                                                v126 = ((char *)(v118)) + 8;
                                                if (!sub_overflow_s8(0, *(uint8_t *)v126)) {
                                                    *(uint8_t *)v126 = 128;
                                                }
                                                v127 = ((char *)(v118)) + 9;
                                                if (!sub_overflow_s8(0, *(uint8_t *)v127)) {
                                                    *(uint8_t *)v127 = 128;
                                                }
                                                v128 = ((char *)(v118)) + 10;
                                                if (!sub_overflow_s8(0, *(uint8_t *)v128)) {
                                                    *(uint8_t *)v128 = 128;
                                                }
                                                v129 = ((char *)(v118)) + 11;
                                                if (!sub_overflow_s8(0, *(uint8_t *)v129)) {
                                                    *(uint8_t *)v129 = 128;
                                                }
                                                v130 = ((char *)(v118)) + 12;
                                                if (!sub_overflow_s8(0, *(uint8_t *)v130)) {
                                                    *(uint8_t *)v130 = 128;
                                                }
                                                v131 = ((char *)(v118)) + 13;
                                                if (!sub_overflow_s8(0, *(uint8_t *)v131)) {
                                                    *(uint8_t *)v131 = 128;
                                                }
                                                v132 = ((char *)(v118)) + 14;
                                                if (!sub_overflow_s8(0, *(uint8_t *)v132)) {
                                                    *(uint8_t *)v132 = 128;
                                                }
                                                v133 = ((char *)(v118)) + 15;
                                                if (!sub_overflow_s8(0, *(uint8_t *)v133)) {
                                                    *(uint8_t *)v133 = 128;
                                                }
                                                v117 = v117 + 144;
                                            } while (v116 != v117);
                                            v114 = *(ptr_u *)v113;
                                        }
                                        *(uint32_u *)*(uint64_u *)&local_fc[60] = 0;
                                        if (v114 != NULL) {
                                            sub_144d9c130(((uint64_t)(v114)));
                                        }
                                        *(uint32_u *)v68 = 0;
                                        *(uint64_u *)v113 = 0;
                                        v73 = a2->f0x0_32;
                                        v77 = *(uint32_u *)&local_fc[24];
                                    continue_b90:
                                        v72 = (v72 + 1) & (uint32_t)(v73 - 1);
                                    } while (v77 == 0);
                                continue_b29:
                                    v65 = v65 + 1;
                                } while (v65 != 16);
                                v64 = ((char *)(v64)) + 784;
                            } while ((uint64_t)v64 != *(uint64_u *)&local_fc[100]);
                        }
                        v134 = local_108;
                        v4 = *(uint64_u *)&local_fc[76];
                        v3 = *(uint64_u *)&local_fc[92];
                        v8 = *(uint64_u *)&local_fc[84];
                        if (v134 != 0) {
                            sub_144d9c130(v134);
                        }
                    }
                break_b103:
                    *(uint32_u *)local_fc = a5;
                    sub_1406d2aa0(((struct s_1400598b0_0 *)(((char *)(v37)) + v41 * 784 + ((uint32_t)(v42 * 3) << 4) + 32)), ((struct s_1400155c0_1 *)(local_80)), local_fc);
                    v135 = *(uint32_u *)&local_80[12];
                    v137 = v135 & 0xf;
                    v136 = *(ptr_u *)local_80;
                    v138 = v135 >> 4;
                    if (*(uint8_t *)&local_80[16] == 1) {
                        v139 = v138 * 144 + (uint64_t)v136 + (v137 << 3);
                        *(uint32_u *)(v139 + 16) = *(uint32_u *)local_fc;
                        *(uint32_u *)(v139 + 20) = 0;
                    }
                    v140 = *(uint64_u *)&local_fc[68];
                    v141 = a5;
                    *(uint32_u *)(((char *)(v136)) + v138 * 144 + (v137 << 3) + 20) = *(uint32_u *)&local_fc[16];
                    sub_142b12150(((struct s_1400095e0_32 *)(v8 + 8)), a2, v140, *(uint32_u *)v8, v141);
                    sub_142b12a30(((struct s_1400095e0_32 *)(v8 + 24)), ((uint64_t)(a2)), ((struct s_140003fc0_0 *)(v140)), *(uint32_u *)v8, v141);
                    v2 = ((struct s_140385840_32 *)(*(ptr_u *)&g_1498f80a8));
                    goto L_b106;
                continue_142b12239:
                    v142 = (v17 - 1) & v17;
                    v17 = v142;
                } while (v17 != 0);
            }
            if (movemask8x16(v_select8x16(v14, v_neg8x16(v14), v14) & v_ne8x16(v14, 0)) != 0) break;
            v11 = v12 + 1;
        }
    L_b106:
        v3 = v3 + 1;
    } while (v3 != v4);
    return;
}

void sub_142b12a30(struct s_142b12a30_0 *a1, uint64_t a2, struct s_142b12a30_2 *a3, uint32_t a4, uint32_t a5)
{
    uint32_t v1, v2, v5, v7, v9, v11, v12, v15, v17, v18, v19, v21, v23, v24, v25, v26, v28, v31, v33,
        v34, v35, v36, v37, v38, v39, v41, v42, v43, v44, v45, v46, v47, v48, v49, v50, v52, v69, v70,
        v74, v75, v77;
    struct s_142b12a30_32 *v3;
    uint64_t v4, v8, v20, v40, v51, v53, v54, v55, v56, v57, v58, v59, v60, v61, v62, v65, v71, v76;
    void *v6, *v13, *v16, *v22, *v29, *v32, *v63, *v64, *v66, *v67, *v68, *v72;
    uint128_t v10, v14, v30, v73;
    uint8_t v27;
    uint64_t local_98;
    uint64_t local_90;

    v1 = a5;
    v2 = a1->f0x4_32;
    if (v2 == 0) {
        return;
    }
    v3 = ((struct s_140051f40_36 *)(*(ptr_u *)&g_1498f80a8));
    if (v3->f0x78_32 == 0) {
        return;
    }
    v4 = 0;
    do {
        v5 = v3->f0x78_32;
        if (v5 == 0) goto L_b47;
        v6 = (void *)v3->f0x80_64;
        v7 = v5 - 1;
        v8 = v4 * 40 + a1->f0x8_64;
        v9 = *(uint32_u *)v8;
        local_90 = v8;
        v10 = (uint8_t)v9 & 0x7f;
        v11 = v9 >> 7;
        for (;;) {
            v12 = v11 & v7;
            v13 = ((char *)(v6)) + (uint64_t)v12 * 784;
            v14 = *(uint128_t *)v13;
            v15 = movemask8x16(v_eq8x16(v14, v_shuffle8x16(v10, v10, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
            if (v15 != 0) {
                v16 = ((char *)(v13)) + 16;
                v17 = (uint16_t)v15;
                do {
                    v18 = ctz32(v17);
                    if (*(uint32_u *)(((char *)(v16)) + v18 * 48) != v9) goto continue_142b12b12;
                    v19 = (v12 << 4) | v18;
                    if (v19 == -1) goto L_b47;
                    v20 = (v18 & 0xf) * 48 + ((uint64_t)v6 + (uint64_t)(v19 >> 4) * 784) + 24;
                    local_98 = v20;
                    for (;;) {
                        v21 = a3->f0x0_32;
                        v22 = (void *)a3->f0x8_64;
                        if (__builtin_expect(!!(v21 == 0), 0)) {
                            v23 = 0;
                            v24 = 0;
                        } else {
                            v26 = *(uint32_u *)v8;
                            v25 = v21 - 1;
                            v27 = (uint8_t)v26 & 0x7f;
                            v28 = (v26 >> 7) & v25;
                            for (;;) {
                                v29 = ((char *)(v22)) + (uint64_t)v28 * 528;
                                v30 = *(uint128_t *)v29;
                                v31 = movemask8x16(v_eq8x16(v30, v_shuffle8x16((uint128_t)v27, (uint128_t)v27, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                                if (v31 != 0) {
                                    v32 = ((char *)(v29)) + 16;
                                    v33 = (uint16_t)v31;
                                    do {
                                        v34 = ctz32(v33);
                                        if (*(uint32_u *)(((char *)(v32)) + (v34 << 5)) != v26) goto continue_142b12bd1;
                                        v36 = v34 | (v28 << 4);
                                        v35 = v21 << 4;
                                        if (v36 != v35) {
                                            v37 = v36;
                                            do {
                                                if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v22)) + (uint64_t)(v37 >> 4) * 528 + (v37 & 0xf)))) {
                                                    v38 = v37;
                                                    goto L_b45;
                                                }
                                                v39 = v37 + 1;
                                                v37 = v39;
                                            } while (v35 != v37);
                                            v38 = v35;
                                        } else {
                                            v38 = v35;
                                        }
                                    L_b45:
                                        v40 = v38 >> 4;
                                        v41 = v38 & 0xf;
                                        goto break_b46;
                                    continue_142b12bd1:
                                        v42 = (v33 - 1) & v33;
                                        v33 = v42;
                                    } while (v33 != 0);
                                }
                                v43 = movemask8x16(v_select8x16(v30, v_neg8x16(v30), v30) & v_ne8x16(v30, 0));
                                if (v43 != 0) break;
                                v28 = (v28 + 1) & v25;
                            }
                            v44 = a3->f0x4_32;
                            if (__builtin_expect(!!(v44 != v21 * 1392 / 100), 0)) {
                                v45 = ctz32(v43);
                                *(uint8_t *)(((char *)(v29)) + v45) = v27;
                                a3->f0x4_32 = a3->f0x4_32 + 1;
                                v46 = (v28 << 4) | v45;
                                v22 = (void *)a3->f0x8_64;
                                v47 = a3->f0x0_32 << 4;
                                if (v46 != v47) {
                                    v48 = v46;
                                    for (;;) {
                                        if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v22)) + (uint64_t)(v48 >> 4) * 528 + (v48 & 0xf)))) break;
                                        v49 = v48 + 1;
                                        if (v47 == v49) {
                                            v48 = v47;
                                            break;
                                        }
                                        v48 = v49;
                                    }
                                } else {
                                    v48 = v46;
                                }
                                v50 = v48 & 0xf;
                                v40 = v48 >> 4;
                                v51 = (v50 << 5) + (v40 * 528 + (uint64_t)v22);
                                *(uint32_u *)(v51 + 16) = *(uint32_u *)v8;
                                *(uint128_u *)(v51 + 28) = 0;
                                *(uint32_u *)(v51 + 44) = 0;
                                v41 = v50;
                                break;
                            }
                            v23 = v44;
                            v24 = v21;
                        }
                        v52 = v23 << 1;
                        v53 = mulhi_u64((uint64_t)(v52 < 17 ? 16 : v52) * 100 + 86, 0x2f149902f149903) - 1;
                        v54 = (v53 >> 1) | v53;
                        v55 = (v54 >> 2) | v54;
                        v56 = (v55 >> 4) | v55;
                        v57 = (v56 >> 8) | v56;
                        v58 = ((v57 >> 16) | v57) + 1;
                        v59 = (v58 >> 4) * 528;
                        v60 = sub_144d9c140(16, v59);
                        a3->f0x8_64 = v60;
                        a3->f0x0_32 = (uint32_t)(v58 >> 4);
                        v61 = 0;
                        do {
                            *(uint64_u *)(v60 + v61) = 0x8080808080808080;
                            *(uint64_u *)(((char *)((void *)(v60 + v61))) + 8) = 0x8080808080808080;
                            v61 = v61 + 528;
                        } while (v59 != v61);
                        if (__builtin_expect(!!(v24 != 0), 1)) {
                            v62 = (uint64_t)v24 * 528 + (uint64_t)v22;
                            v63 = v22;
                            do {
                                v64 = ((char *)(v63)) + 16;
                                v65 = 0;
                                do {
                                    v66 = ((char *)(v63)) + v65;
                                    if (sub_overflow_s8(0, *(uint8_t *)v66)) goto continue_b34;
                                    v67 = (void *)a3->f0x8_64;
                                    v68 = ((char *)(v64)) + (v65 << 5);
                                    v69 = *(uint32_u *)v68;
                                    v70 = a3->f0x0_32 - 1;
                                    v71 = (v69 >> 7) & v70;
                                    for (;;) {
                                        v72 = ((char *)(v67)) + v71 * 528;
                                        v73 = *(uint128_t *)v72;
                                        v74 = movemask8x16(v_select8x16(v73, v_neg8x16(v73), v73) & v_ne8x16(v73, 0));
                                        if (v74 != 0) break;
                                        v71 = ((uint32_t)v71 + 1) & v70;
                                    }
                                    v75 = ctz32(v74);
                                    *(uint8_t *)(((char *)(v72)) + v75) = (uint8_t)v69 & 0x7f;
                                    *(v256_u *)(((char *)(v72)) + (v75 << 5) + 16) = *(v256_u *)v68;
                                    *(uint8_t *)v66 = 128;
                                continue_b34:
                                    v65 = v65 + 1;
                                } while (v65 != 16);
                                v63 = ((char *)(v63)) + 528;
                            } while ((uint64_t)v63 != v62);
                        }
                        if (v22 != NULL) {
                            sub_144d9c130(((uint64_t)(v22)));
                        }
                    }
                break_b46:
                    v76 = (v41 << 5) + (v40 * 528 + (uint64_t)v22);
                    *(uint8_t *)(v76 + 24) = 0;
                    *(uint32_u *)(v76 + 28) = a4;
                    *(uint64_u *)(v76 + 32) = v8;
                    *(uint64_u *)(v76 + 40) = v20;
                    sub_142b12150(((struct s_1400095e0_32 *)(v8 + 8)), ((struct s_140003fc0_0 *)(a2)), ((uint64_t)(a3)), *(uint32_u *)v8, v1);
                    v3 = ((struct s_140051f40_36 *)(*(ptr_u *)&g_1498f80a8));
                    goto L_b47;
                continue_142b12b12:
                    v77 = (v17 - 1) & v17;
                    v17 = v77;
                } while (v17 != 0);
            }
            if (movemask8x16(v_select8x16(v14, v_neg8x16(v14), v14) & v_ne8x16(v14, 0)) != 0) break;
            v11 = v12 + 1;
        }
    L_b47:
        v4 = v4 + 1;
    } while (v4 != v2);
    return;
}

void sub_142b12ed0(uint32_t a1)
{
    if (a1 == 1) {
        sub_142b0dfe0(); return;
    }
    return;
}

int32_t sub_142b12ee0(uint64_t a1, struct s_142b12ee0_1 *a2)
{
    uint64_t v1, v4, v21, v25, v44, v45, v62, v66;
    void *v2, *v8, *v13, *v16, *v22, *v32, *v37, *v40, *v48, *v53, *v56, *v63;
    uint32_t v3, v5, v6, v7, v9, v11, v12, v15, v17, v18, v19, v20, v23, v24, v26, v27, v28, v29, v31,
        v33, v35, v36, v39, v41, v42, v43, v46, v47, v49, v51, v52, v55, v57, v58, v59, v60, v61, v64,
        v65;
    uint128_t v10, v14, v34, v38, v50, v54;
    struct s_142b12ee0_32 *v30;

    a2->f0x4_32 = 0;
    v1 = a2->f0x8_64;
    if (v1 != 0) {
        sub_144d9c130(v1);
    }
    *(uint128_u *)a2 = 0;
    v2 = (void *)sub_144d9c140(4, 4);
    v3 = a2->f0x4_32;
    if (__builtin_expect(!!(v3 != 0), 0)) {
        memcpy(v2, ((void *)(a2->f0x8_64)), (uint64_t)v3 << 2);
    }
    v4 = a2->f0x8_64;
    if (__builtin_expect(!!(v4 != 0), 0)) {
        sub_144d9c130(v4);
    }
    a2->f0x8_64 = (uint64_t)v2;
    a2->f0x0_32 = 1;
    v5 = a2->f0x4_32;
    a2->f0x4_32 = v5 + 1;
    v6 = *(uint32_u *)a1;
    *(uint32_u *)(((char *)(v2)) + ((uint64_t)v5 << 2)) = v6;
    if (v6 == 0) {
        return 0;
    }
    v7 = *(uint32_u *)&g_1498f8130;
    if (v7 != 0) {
        v8 = *(ptr_u *)&g_1498f8138;
        v9 = v7 - 1;
        v10 = (uint8_t)v6 & 0x7f;
        v11 = v6 >> 7;
        for (;;) {
            v12 = v11 & v9;
            v13 = ((char *)(v8)) + (uint64_t)v12 * 400;
            v14 = *(uint128_t *)v13;
            v15 = movemask8x16(v_eq8x16(v14, v_shuffle8x16(v10, v10, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
            if (v15 != 0) {
                v16 = ((char *)(v13)) + 16;
                v17 = (uint16_t)v15;
                do {
                    v18 = ctz32(v17);
                    a1 = (uint64_t)v18 * 3;
                    if (*(uint32_u *)(((char *)(v16)) + (uint64_t)v18 * 24) != v6) goto continue_142b12fbf;
                    v19 = (v12 << 4) | v18;
                    if (v19 == -1) goto break_b20;
                    a1 = *(uint64_u *)(((char *)(v8)) + (uint64_t)(v19 >> 4) * 400 + (uint64_t)(v18 & 0xf) * 24 + 32);
                    v20 = a2->f0x4_32;
                    if (__builtin_expect(!!(v20 != a2->f0x0_32), 0)) {
                        v21 = v20;
                        v22 = (void *)a2->f0x8_64;
                    } else {
                        v23 = (v20 > 1 ? v20 >> 1 : 1) + v20;
                        v22 = (void *)sub_144d9c140(4, (uint64_t)v23 << 2);
                        v24 = a2->f0x4_32;
                        if (__builtin_expect(!!(v24 != 0), 0)) {
                            memcpy(v22, ((void *)(a2->f0x8_64)), (uint64_t)v24 << 2);
                        }
                        v25 = a2->f0x8_64;
                        if (__builtin_expect(!!(v25 != 0), 0)) {
                            sub_144d9c130(v25);
                        }
                        a2->f0x8_64 = (uint64_t)v22;
                        a2->f0x0_32 = v23;
                        v21 = a2->f0x4_32;
                    }
                    a2->f0x4_32 = v21 + 1;
                    *(uint32_u *)(((char *)(v22)) + ((uint64_t)(uint32_t)v21 << 2)) = *(uint32_u *)a1;
                    goto break_b20;
                continue_142b12fbf:
                    v26 = (v17 - 1) & v17;
                    v17 = v26;
                } while (v17 != 0);
            }
            if (movemask8x16(v_select8x16(v14, v_neg8x16(v14), v14) & v_ne8x16(v14, 0)) != 0) break;
            v11 = v12 + 1;
        }
    }
break_b20:
    if (*(uint64_u *)&g_1498f80b8 == 0) {
        return 0;
    }
    v27 = (a1 & 0xffffffffffffff00) | 1;
    v28 = *(uint32_u *)(a2->f0x8_64 + ((uint64_t)(a2->f0x4_32 - 1) << 2));
    if (v28 == 0) {
        return v27;
    }
    v29 = v28;
    do {
        v30 = ((struct s_142b12ee0_32 *)(*(ptr_u *)&g_1498f80b8));
        v31 = v30->f0x40_32;
        if (v31 != 0) {
            v32 = (void *)v30->f0x48_64;
            v33 = v31 - 1;
            v34 = (uint8_t)v29 & 0x7f;
            v35 = v29 >> 7;
            for (;;) {
                v36 = v35 & v33;
                v37 = ((char *)(v32)) + (uint64_t)v36 * 784;
                v38 = *(uint128_t *)v37;
                v39 = movemask8x16(v_eq8x16(v38, v_shuffle8x16(v34, v34, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                if (v39 != 0) {
                    v40 = ((char *)(v37)) + 16;
                    v41 = (uint16_t)v39;
                    do {
                        v42 = ctz32(v41);
                        if (*(uint32_u *)(((char *)(v40)) + v42 * 48) != v29) goto continue_142b130f7;
                        v43 = (v36 << 4) | v42;
                        if (v43 == -1) goto break_b34;
                        v44 = (v42 & 0xf) * 48 + ((uint64_t)v32 + (uint64_t)(v43 >> 4) * 784);
                        v45 = ((uint64_t)(sub_142b0dcd0(*(uint32_u *)(v44 + 32), ((void *)(*(uint64_u *)(v44 + 40))))));
                        if (__builtin_expect(!!(v45 == 0), 1)) {
                            return 0;
                        }
                        v29 = *(uint32_u *)v45;
                        goto L_b44;
                    continue_142b130f7:
                        v46 = (v41 - 1) & v41;
                        v41 = v46;
                    } while (v41 != 0);
                }
                if (movemask8x16(v_select8x16(v38, v_neg8x16(v38), v38) & v_ne8x16(v38, 0)) != 0) break;
                v35 = v36 + 1;
            }
        }
    break_b34:
        v47 = v30->f0x30_32;
        if (v47 == 0) {
            return v27;
        }
        v48 = (void *)v30->f0x38_64;
        v49 = v47 - 1;
        v50 = (uint8_t)v29 & 0x7f;
        v51 = v29 >> 7;
        for (;;) {
            v52 = v51 & v49;
            v53 = ((char *)(v48)) + (uint64_t)v52 * 528;
            v54 = *(uint128_t *)v53;
            v55 = movemask8x16(v_eq8x16(v54, v_shuffle8x16(v50, v50, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
            if (v55 != 0) {
                v56 = ((char *)(v53)) + 16;
                v57 = (uint16_t)v55;
                do {
                    v58 = ctz32(v57);
                    if (*(uint32_u *)(((char *)(v56)) + (v58 << 5)) != v29) goto continue_142b131b1;
                    v59 = (v52 << 4) | v58;
                    if (v59 == -1) {
                        return v27;
                    }
                    v29 = *(uint32_u *)(((char *)(v48)) + (uint64_t)(v59 >> 4) * 528 + ((v58 & 0xf) << 5) + 28);
                    goto L_b44;
                continue_142b131b1:
                    v60 = (v57 - 1) & v57;
                    v57 = v60;
                } while (v57 != 0);
            }
            if (movemask8x16(v_select8x16(v54, v_neg8x16(v54), v54) & v_ne8x16(v54, 0)) != 0) {
                return v27;
            }
            v51 = v52 + 1;
        }
    L_b44:
        v61 = a2->f0x4_32;
        if (v61 != a2->f0x0_32) {
            v62 = v61;
            v63 = (void *)a2->f0x8_64;
        } else {
            v64 = (v61 < 2 ? 1 : v61 >> 1) + v61;
            v63 = (void *)sub_144d9c140(4, (uint64_t)v64 << 2);
            v65 = a2->f0x4_32;
            if (__builtin_expect(!!(v65 != 0), 0)) {
                memcpy(v63, ((void *)(a2->f0x8_64)), (uint64_t)v65 << 2);
            }
            v66 = a2->f0x8_64;
            if (__builtin_expect(!!(v66 != 0), 0)) {
                sub_144d9c130(v66);
            }
            a2->f0x8_64 = (uint64_t)v63;
            a2->f0x0_32 = v64;
            v62 = a2->f0x4_32;
        }
        a2->f0x4_32 = v62 + 1;
        *(uint32_u *)(((char *)(v63)) + ((uint64_t)(uint32_t)v62 << 2)) = v29;
    } while (v29 != 0);
    return v27;
}

void sub_142b132f0(void *a1, struct s_142b132f0_1 *a2)
{
    uint32_t v1, v2, v4, v6, v7, v10, v12, v13, v14, v17, v23, v24, v26, v28, v29, v32, v34, v35, v36,
        v38, v39, v40, v42, v43, v44, v50;
    void *v3, *v8, *v11, *v16, *v18, *v19, *v21, *v22, *v25, *v30, *v33, *v41, *v49;
    uint128_t v5, v9, v27, v31;
    uint64_t v15, v20, v37, v45, v46, v47, v48;
    bool v51;

    v1 = *(uint32_u *)a1;
    if (v1 == 0) {
        return;
    }
    if (*(uint64_u *)&g_1498f80a8 == 0) {
        return;
    }
    v2 = *(uint32_u *)&g_1498f8130;
    if (v2 != 0) {
        v3 = *(ptr_u *)&g_1498f8138;
        v4 = v2 - 1;
        v5 = (uint8_t)v1 & 0x7f;
        v6 = v1 >> 7;
        for (;;) {
            v7 = v6 & v4;
            v8 = ((char *)(v3)) + (uint64_t)v7 * 400;
            v9 = *(uint128_t *)v8;
            v10 = movemask8x16(v_eq8x16(v9, v_shuffle8x16(v5, v5, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
            if (v10 != 0) {
                v11 = ((char *)(v8)) + 16;
                v12 = (uint16_t)v10;
                do {
                    v13 = ctz32(v12);
                    if (*(uint32_u *)(((char *)(v11)) + (uint64_t)v13 * 24) != v1) goto continue_142b13385;
                    v14 = (v7 << 4) | v13;
                    if (v14 == -1) goto break_b27;
                    v15 = (uint64_t)v3 + (uint64_t)(v14 >> 4) * 400 + (uint64_t)(v13 & 0xf) * 24;
                    v16 = (void *)(v15 + 28);
                    v17 = *(uint32_u *)v16;
                    if (v17 == 0) goto break_b27;
                    v18 = (void *)(v15 + 32);
                    v19 = *(ptr_u *)v18;
                    v20 = v17;
                    v21 = v19;
                    for (;;) {
                        v22 = ((char *)(v19)) + 4;
                        for (;;) {
                            v23 = a2->f0x0_32;
                            if (v23 != 0) {
                                v24 = *(uint32_u *)v19;
                                v25 = (void *)a2->f0x10_64;
                                v26 = v23 - 1;
                                v27 = (uint8_t)v24 & 0x7f;
                                v28 = v24 >> 7;
                                for (;;) {
                                    v29 = v28 & v26;
                                    v30 = ((char *)(v25)) + (uint64_t)v29 * 528;
                                    v31 = *(uint128_t *)v30;
                                    v32 = movemask8x16(v_eq8x16(v31, v_shuffle8x16(v27, v27, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                                    if (v32 != 0) {
                                        v33 = ((char *)(v30)) + 16;
                                        v34 = (uint16_t)v32;
                                        do {
                                            v35 = ctz32(v34);
                                            if (*(uint32_u *)(((char *)(v33)) + (v35 << 5)) == v24) {
                                                if ((v35 | (v29 << 4)) != -1) goto break_b26;
                                                goto break_b23;
                                            }
                                            v36 = (v34 - 1) & v34;
                                            v34 = v36;
                                        } while (v34 != 0);
                                    }
                                    if (movemask8x16(v_select8x16(v31, v_neg8x16(v31), v31) & v_ne8x16(v31, 0)) != 0) break;
                                    v28 = v29 + 1;
                                }
                            }
                        break_b23:
                            v37 = sub_142b135b0(v19, a1);
                            v21 = *(ptr_u *)v18;
                            v20 = *(uint32_u *)v16;
                            if ((uint8_t)v37 == 0) break;
                            memmove(v19, v22, ((uint64_t)(((char *)(v21)) + (v20 << 2) - (uint64_t)v22)));
                            v38 = *(uint32_u *)v16 - 1;
                            *(uint32_u *)v16 = v38;
                            v21 = *(ptr_u *)v18;
                            if ((uint64_t)v19 == (uint64_t)v21 + ((uint64_t)v38 << 2)) goto break_b27;
                            v20 = v38;
                        }
                    break_b26:
                        if ((uint64_t)v22 == (uint64_t)v21 + ((uint64_t)(uint32_t)v20 << 2)) goto break_b27;
                        v19 = v22;
                    }
                continue_142b13385:
                    v39 = (v12 - 1) & v12;
                    v12 = v39;
                } while (v12 != 0);
            }
            if (movemask8x16(v_select8x16(v9, v_neg8x16(v9), v9) & v_ne8x16(v9, 0)) != 0) break;
            v6 = v7 + 1;
        }
    }
break_b27:
    v40 = a2->f0x0_32;
    v41 = (void *)a2->f0x10_64;
    v42 = v40 << 4;
    if (v42 == 0) {
        v43 = 0;
    } else {
        v43 = 0;
        for (;;) {
            if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v41)) + (uint64_t)(v43 >> 4) * 528 + (v43 & 0xf)))) break;
            v44 = v43 + 1;
            if (v42 == v44) {
                v43 = v42;
                break;
            }
            v43 = v44;
        }
    }
    v45 = (uint64_t)(v40 & 0xfffffff) * 528;
    v46 = (uint64_t)(v43 >> 4) * 528 + ((v43 & 0xf) << 5);
    if (v46 == v45) {
        return;
    }
    v47 = v45 + 16;
    v48 = v46 + 16;
    do {
        v49 = ((char *)(v41)) + v48;
        sub_142b13e50(v49, a1, ((char *)(v49)) + 16);
        if (v43 == v42) {
            v50 = v42;
            goto continue_b43;
        }
        v50 = v43 + 1;
        for (;;) {
            v51 = v50 == v42;
            if (v50 >= v42) {
                if (v51) break;
            } else if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v41)) + (uint64_t)(v50 >> 4) * 528 + (v50 & 0xf)))) goto continue_b43;
            v50 = v50 + 1;
        }
        v50 = v42;
    continue_b43:
        v48 = (uint64_t)(v50 >> 4) * 528 + ((v50 & 0xf) << 5) + 16;
        v43 = v50;
    } while (v48 != v47);
    return;
}

int8_t sub_142b135b0(void *a1, void *a2)
{
    uint32_t v1, v2, v3, v4, v9, v11, v12, v15, v16, v17, v18, v20, v22, v24, v25, v28, v30, v31, v32,
        v33, v35, v37, v38, v41, v43, v44, v45, v46, v48, v50, v51, v54, v56, v57, v58, v59, v61, v63,
        v64, v67, v69, v70, v71, v85, v86, v88, v90, v91, v94, v96, v97, v98, v99, v100, v102, v103, v104,
        v105, v107, v108, v111, v113, v114, v115, v116, v117, v118, v120, v122, v123, v126, v128, v129,
        v130, v131, v132, v134, v135, v136, v139, v141, v146, v148, v149, v150, v153, v155, v156, v157,
        v159, v160, v162, v163, v164, v167, v169, v170, v171, v173, v174, v176, v177, v178, v181, v183,
        v184, v185, v187, v188, v190;
    uint64_t v5, v6, v8, v72, v74, v75, v79, v83, v101, v137, v138, v140, v144, v158, v172, v186;
    void *v7, *v13, *v21, *v26, *v29, *v34, *v39, *v42, *v47, *v52, *v55, *v60, *v65, *v68, *v76, *v78,
        *v80, *v81, *v82, *v87, *v92, *v95, *v109, *v112, *v119, *v124, *v127, *v133, *v145, *v147, *v151,
        *v154, *v161, *v165, *v168, *v175, *v179, *v182;
    uint128_t v10, v14, v23, v27, v36, v40, v49, v53, v62, v66, v89, v93, v106, v110, v121, v125, v142,
        v143, v152, v166, v180;
    struct s_142b135b0_32 *v19;
    bool v73, v189;
    int32_t v77;
    uint8_t v84;

    v1 = *(uint32_u *)a1;
    v2 = *(uint32_u *)a2;
    v3 = *(uint32_u *)&g_1498f8030;
    if (__builtin_expect(!!(v3 != 0), 1)) {
        v4 = v3 - 1;
        v5 = ((uint64_t)v1 << 32) | v2;
        v6 = ((v1 >> 1) ^ v5) * 0xff51afd7ed558ccd;
        v7 = *(ptr_u *)&g_1498f8038;
        v8 = ((v6 >> 33) ^ v6) * 0xc4ceb9fe1a85ec53;
        v9 = (v8 >> 33) ^ v8;
        v10 = (uint8_t)v9 & 0x7f;
        v11 = v9 >> 7;
        for (;;) {
            v12 = v11 & v4;
            v13 = ((char *)(v7)) + (uint64_t)v12 * 144;
            v14 = *(uint128_t *)v13;
            v15 = movemask8x16(v_eq8x16(v14, v_shuffle8x16(v10, v10, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
            if (__builtin_expect(!!(v15 != 0), 0)) {
                v16 = (uint16_t)v15;
                for (;;) {
                    v17 = ctz32(v16);
                    if (*(uint64_u *)(((char *)(v13)) + ((uint64_t)v17 << 3) + 16) == v5) {
                        if ((v17 | (v12 << 4)) == -1) goto break_b10;
                        return 0;
                    }
                    v18 = (v16 - 1) & v16;
                    if (v18 == 0) break;
                    v16 = v18;
                }
            }
            if (movemask8x16(v_select8x16(v14, v_neg8x16(v14), v14) & v_ne8x16(v14, 0)) != 0) break;
            v11 = v12 + 1;
        }
    }
break_b10:
    v19 = ((struct s_142b135b0_32 *)(*(ptr_u *)&g_1498f80a8));
    v20 = v19->f0x88_32;
    if (v20 != 0) {
        v21 = (void *)v19->f0x90_64;
        v22 = v20 - 1;
        v23 = (uint8_t)v1 & 0x7f;
        v24 = v1 >> 7;
        for (;;) {
            v25 = v24 & v22;
            v26 = ((char *)(v21)) + (uint64_t)v25 * 912;
            v27 = *(uint128_t *)v26;
            v28 = movemask8x16(v_eq8x16(v27, v_shuffle8x16(v23, v23, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
            if (v28 != 0) {
                v29 = ((char *)(v26)) + 16;
                v30 = (uint16_t)v28;
                do {
                    v31 = ctz32(v30);
                    if (*(uint32_u *)(((char *)(v29)) + (uint64_t)v31 * 56) == v1) {
                        if ((v31 | (v25 << 4)) != -1) goto L_b37;
                        goto break_b19;
                    }
                    v32 = (v30 - 1) & v30;
                    v30 = v32;
                } while (v30 != 0);
            }
            if (movemask8x16(v_select8x16(v27, v_neg8x16(v27), v27) & v_ne8x16(v27, 0)) != 0) break;
            v24 = v25 + 1;
        }
    }
break_b19:
    v33 = v19->f0x78_32;
    if (v33 != 0) {
        v34 = (void *)v19->f0x80_64;
        v35 = v33 - 1;
        v36 = (uint8_t)v1 & 0x7f;
        v37 = v1 >> 7;
        for (;;) {
            v38 = v37 & v35;
            v39 = ((char *)(v34)) + (uint64_t)v38 * 784;
            v40 = *(uint128_t *)v39;
            v41 = movemask8x16(v_eq8x16(v40, v_shuffle8x16(v36, v36, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
            if (v41 != 0) {
                v42 = ((char *)(v39)) + 16;
                v43 = (uint16_t)v41;
                do {
                    v44 = ctz32(v43);
                    if (*(uint32_u *)(((char *)(v42)) + v44 * 48) == v1) {
                        if ((v44 | (v38 << 4)) != -1) goto L_b37;
                        goto break_b28;
                    }
                    v45 = (v43 - 1) & v43;
                    v43 = v45;
                } while (v43 != 0);
            }
            if (movemask8x16(v_select8x16(v40, v_neg8x16(v40), v40) & v_ne8x16(v40, 0)) != 0) break;
            v37 = v38 + 1;
        }
    }
break_b28:
    v46 = v19->f0x68_32;
    if (v46 == 0) {
        return 0;
    }
    v47 = (void *)v19->f0x70_64;
    v48 = v46 - 1;
    v49 = (uint8_t)v1 & 0x7f;
    v50 = v1 >> 7;
    for (;;) {
        v51 = v50 & v48;
        v52 = ((char *)(v47)) + (uint64_t)v51 * 784;
        v53 = *(uint128_t *)v52;
        v54 = movemask8x16(v_eq8x16(v53, v_shuffle8x16(v49, v49, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
        if (v54 != 0) {
            v55 = ((char *)(v52)) + 16;
            v56 = (uint16_t)v54;
            do {
                v57 = ctz32(v56);
                if (*(uint32_u *)(((char *)(v55)) + v57 * 48) == v1) {
                    if ((v57 | (v51 << 4)) != -1) goto L_b37;
                    return 0;
                }
                v58 = (v56 - 1) & v56;
                v56 = v58;
            } while (v56 != 0);
        }
        if (__builtin_expect(!!(movemask8x16(v_select8x16(v53, v_neg8x16(v53), v53) & v_ne8x16(v53, 0)) != 0), 1)) {
            return 0;
        }
        v50 = v51 + 1;
    }
L_b37:
    v59 = *(uint32_u *)&g_1498f8120;
    if (v59 == 0) {
        return 0;
    }
    v60 = *(ptr_u *)&g_1498f8128;
    v61 = v59 - 1;
    v62 = (uint8_t)v1 & 0x7f;
    v63 = v1 >> 7;
    for (;;) {
        v64 = v63 & v61;
        v65 = ((char *)(v60)) + (uint64_t)v64 * 400;
        v66 = *(uint128_t *)v65;
        v67 = movemask8x16(v_eq8x16(v66, v_shuffle8x16(v62, v62, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
        if (v67 != 0) {
            v68 = ((char *)(v65)) + 16;
            v69 = (uint16_t)v67;
            do {
                v70 = ctz32(v69);
                if (*(uint32_u *)(((char *)(v68)) + (uint64_t)v70 * 24) != v1) goto continue_142b138a3;
                v71 = (v64 << 4) | v70;
                v72 = (uint64_t)v60 + (uint64_t)(v71 >> 4) * 400 + (uint64_t)(v70 & 0xf) * 24;
                v73 = v71 == -1;
                v74 = v73 ? 0 : v72 + 16;
                v75 = v73 ? 0 : v74 + 8;
                if (v73) {
                    return 0;
                }
                v76 = (void *)(v72 + 28);
                v77 = *(uint32_u *)v76;
                if (v77 < 1) {
                    return 0;
                }
                v78 = *(ptr_u *)(v74 + 16);
                v79 = 0;
                while (*(uint32_u *)v78 != v2) {
                    v79 = v79 + 1;
                    if ((uint64_t)v77 == v79) {
                        return 0;
                    }
                    v78 = ((char *)(v78)) + 32;
                }
                v80 = *(ptr_u *)(v75 + 8);
                v81 = ((char *)(v80)) + ((uint64_t)(uint32_t)v79 << 5);
                v82 = ((char *)(v81)) + 32;
                memmove(v81, v82, ((uint64_t)(((char *)(v80)) + ((int64_t)v77 << 5) - (uint64_t)v82)));
                *(uint32_u *)v76 = *(uint32_u *)v76 - 1;
                v83 = sub_142f6be10(*(uint32_u *)a2, 6);
                v84 = 1;
                if ((uint8_t)v83 == 0) {
                    return v84;
                }
                v85 = *(uint32_u *)&g_1498f80e0;
                if (v85 != 0) {
                    v86 = *(uint32_u *)a1;
                    v87 = *(ptr_u *)&g_1498f80e8;
                    v88 = v85 - 1;
                    v89 = (uint8_t)v86 & 0x7f;
                    v90 = v86 >> 7;
                    for (;;) {
                        v91 = v90 & v88;
                        v92 = ((char *)(v87)) + (uint64_t)v91 * 528;
                        v93 = *(uint128_t *)v92;
                        v94 = movemask8x16(v_eq8x16(v93, v_shuffle8x16(v89, v89, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                        if (v94 != 0) {
                            v95 = ((char *)(v92)) + 16;
                            v96 = (uint16_t)v94;
                            do {
                                v97 = ctz32(v96);
                                if (*(uint32_u *)(((char *)(v95)) + (v97 << 5)) == v86) {
                                    v98 = (v91 << 4) | v97;
                                    if (v98 == -1) goto break_b63;
                                    v99 = v98;
                                    v100 = v97;
                                    v101 = ((v100 & 0xf) << 5) + ((uint64_t)v87 + (uint64_t)(v99 >> 4) * 528) + 24;
                                    *(uint8_t *)v101 = *(uint8_t *)v101 - 1;
                                    return v84;
                                }
                                v102 = (v96 - 1) & v96;
                                v96 = v102;
                            } while (v96 != 0);
                        }
                        if (movemask8x16(v_select8x16(v93, v_neg8x16(v93), v93) & v_ne8x16(v93, 0)) != 0) break;
                        v90 = v91 + 1;
                    }
                }
            break_b63:
                v103 = *(uint32_u *)&g_1498f80f0;
                if (v103 != 0) {
                    v104 = *(uint32_u *)a1;
                    v87 = *(ptr_u *)&g_1498f80f8;
                    v105 = v103 - 1;
                    v106 = (uint8_t)v104 & 0x7f;
                    v107 = v104 >> 7;
                    for (;;) {
                        v108 = v107 & v105;
                        v109 = ((char *)(v87)) + (uint64_t)v108 * 528;
                        v110 = *(uint128_t *)v109;
                        v111 = movemask8x16(v_eq8x16(v110, v_shuffle8x16(v106, v106, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                        if (v111 != 0) {
                            v112 = ((char *)(v109)) + 16;
                            v113 = (uint16_t)v111;
                            do {
                                v114 = ctz32(v113);
                                if (*(uint32_u *)(((char *)(v112)) + (v114 << 5)) == v104) {
                                    v115 = (v108 << 4) | v114;
                                    if (v115 == -1) goto break_b73;
                                    v99 = v115;
                                    v100 = v114;
                                    v101 = ((v100 & 0xf) << 5) + ((uint64_t)v87 + (uint64_t)(v99 >> 4) * 528) + 24;
                                    *(uint8_t *)v101 = *(uint8_t *)v101 - 1;
                                    return v84;
                                }
                                v116 = (v113 - 1) & v113;
                                v113 = v116;
                            } while (v113 != 0);
                        }
                        if (movemask8x16(v_select8x16(v110, v_neg8x16(v110), v110) & v_ne8x16(v110, 0)) != 0) break;
                        v107 = v108 + 1;
                    }
                }
            break_b73:
                v117 = *(uint32_u *)&g_1498f8100;
                if (v117 != 0) {
                    v118 = *(uint32_u *)a1;
                    v119 = *(ptr_u *)&g_1498f8108;
                    v120 = v117 - 1;
                    v121 = (uint8_t)v118 & 0x7f;
                    v122 = v118 >> 7;
                    for (;;) {
                        v123 = v122 & v120;
                        v124 = ((char *)(v119)) + (uint64_t)v123 * 784;
                        v125 = *(uint128_t *)v124;
                        v126 = movemask8x16(v_eq8x16(v125, v_shuffle8x16(v121, v121, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                        if (v126 != 0) {
                            v127 = ((char *)(v124)) + 16;
                            v128 = (uint16_t)v126;
                            do {
                                v129 = ctz32(v128);
                                if (*(uint32_u *)(((char *)(v127)) + v129 * 48) != v118) goto continue_142b13b1c;
                                v130 = (v123 << 4) | v129;
                                if (v130 == -1) goto break_b84;
                                v101 = (v129 & 0xf) * 48 + ((uint64_t)v119 + (uint64_t)(v130 >> 4) * 784) + 24;
                                *(uint8_t *)v101 = *(uint8_t *)v101 - 1;
                                return v84;
                            continue_142b13b1c:
                                v131 = (v128 - 1) & v128;
                                v128 = v131;
                            } while (v128 != 0);
                        }
                        if (movemask8x16(v_select8x16(v125, v_neg8x16(v125), v125) & v_ne8x16(v125, 0)) != 0) break;
                        v122 = v123 + 1;
                    }
                }
            break_b84:
                v132 = *(uint32_u *)&g_1498f8110;
                v134 = v132 << 4;
                v133 = *(ptr_u *)&g_1498f8118;
                if (v134 == 0) {
                    v135 = 0;
                } else {
                    v135 = 0;
                    for (;;) {
                        if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v133)) + (uint64_t)(v135 >> 4) * 1424 + (v135 & 0xf)))) break;
                        v136 = v135 + 1;
                        if (v134 == v136) {
                            v135 = v134;
                            break;
                        }
                        v135 = v136;
                    }
                }
                v137 = (uint64_t)(v132 & 0xfffffff) * 1424;
                v138 = (uint64_t)(v135 >> 4) * 1424 + (v135 & 0xf) * 88;
                if (v138 == v137) {
                    return v84;
                }
                v139 = *(uint32_u *)a1;
                v140 = v137 + 16;
                v141 = v139 >> 7;
                v142 = (uint8_t)v139 & 0x7f;
                v143 = v_shuffle8x16(v142, v142, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0);
                v144 = v138 + 16;
                do {
                    v145 = ((char *)(v133)) + v144;
                    v146 = *(uint32_u *)(((char *)(v145)) + 40);
                    if (v146 != 0) {
                        v147 = *(ptr_u *)(((char *)(v145)) + 48);
                        v148 = v146 - 1;
                        v149 = v141;
                        for (;;) {
                            v150 = v149 & v148;
                            v151 = ((char *)(v147)) + (uint64_t)v150 * 528;
                            v152 = *(uint128_t *)v151;
                            v153 = movemask8x16(v_eq8x16(v152, v143));
                            if (v153 != 0) {
                                v154 = ((char *)(v151)) + 16;
                                v155 = (uint16_t)v153;
                                do {
                                    v156 = ctz32(v155);
                                    if (*(uint32_u *)(((char *)(v154)) + (v156 << 5)) != v139) goto continue_142b13c5e;
                                    v157 = (v150 << 4) | v156;
                                    if (v157 == -1) goto break_142b13ca5;
                                    v158 = ((v156 & 0xf) << 5) + ((uint64_t)v147 + (uint64_t)(v157 >> 4) * 528) + 24;
                                    *(uint8_t *)v158 = *(uint8_t *)v158 - 1;
                                    goto L_142b13dda;
                                continue_142b13c5e:
                                    v159 = (v155 - 1) & v155;
                                    v155 = v159;
                                } while (v155 != 0);
                            }
                            if (movemask8x16(v_select8x16(v152, v_neg8x16(v152), v152) & v_ne8x16(v152, 0)) != 0) break;
                            v149 = v150 + 1;
                        }
                    }
                break_142b13ca5:
                    v160 = *(uint32_u *)(((char *)(v145)) + 56);
                    if (v160 != 0) {
                        v161 = *(ptr_u *)(((char *)(v145)) + 64);
                        v162 = v160 - 1;
                        v163 = v141;
                        for (;;) {
                            v164 = v163 & v162;
                            v165 = ((char *)(v161)) + (uint64_t)v164 * 528;
                            v166 = *(uint128_t *)v165;
                            v167 = movemask8x16(v_eq8x16(v166, v143));
                            if (v167 != 0) {
                                v168 = ((char *)(v165)) + 16;
                                v169 = (uint16_t)v167;
                                do {
                                    v170 = ctz32(v169);
                                    if (*(uint32_u *)(((char *)(v168)) + (v170 << 5)) != v139) goto continue_142b13cfa;
                                    v171 = (v164 << 4) | v170;
                                    if (v171 == -1) goto break_142b13d41;
                                    v172 = ((v170 & 0xf) << 5) + ((uint64_t)v161 + (uint64_t)(v171 >> 4) * 528) + 24;
                                    *(uint8_t *)v172 = *(uint8_t *)v172 - 1;
                                    goto L_142b13dda;
                                continue_142b13cfa:
                                    v173 = (v169 - 1) & v169;
                                    v169 = v173;
                                } while (v169 != 0);
                            }
                            if (movemask8x16(v_select8x16(v166, v_neg8x16(v166), v166) & v_ne8x16(v166, 0)) != 0) break;
                            v163 = v164 + 1;
                        }
                    }
                break_142b13d41:
                    v174 = *(uint32_u *)(((char *)(v145)) + 72);
                    if (v174 != 0) {
                        v175 = *(ptr_u *)(((char *)(v145)) + 80);
                        v176 = v174 - 1;
                        v177 = v141;
                        for (;;) {
                            v178 = v177 & v176;
                            v179 = ((char *)(v175)) + (uint64_t)v178 * 784;
                            v180 = *(uint128_t *)v179;
                            v181 = movemask8x16(v_eq8x16(v180, v143));
                            if (v181 != 0) {
                                v182 = ((char *)(v179)) + 16;
                                v183 = (uint16_t)v181;
                                do {
                                    v184 = ctz32(v183);
                                    if (*(uint32_u *)(((char *)(v182)) + v184 * 48) != v139) goto continue_142b13d96;
                                    v185 = (v178 << 4) | v184;
                                    if (v185 == -1) goto L_142b13dda;
                                    v186 = (v184 & 0xf) * 48 + ((uint64_t)v175 + (uint64_t)(v185 >> 4) * 784) + 24;
                                    *(uint8_t *)v186 = *(uint8_t *)v186 - 1;
                                    goto L_142b13dda;
                                continue_142b13d96:
                                    v187 = (v183 - 1) & v183;
                                    v183 = v187;
                                } while (v183 != 0);
                            }
                            if (movemask8x16(v_select8x16(v180, v_neg8x16(v180), v180) & v_ne8x16(v180, 0)) != 0) break;
                            v177 = v178 + 1;
                        }
                    }
                L_142b13dda:
                    if (__builtin_expect(!!(v135 == v134), 1)) {
                        v188 = v134;
                        goto continue_b131;
                    }
                    v188 = v135 + 1;
                    for (;;) {
                        v189 = v188 == v134;
                        if (v188 >= v134) {
                            if (v189) break;
                        } else if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v133)) + (uint64_t)(v188 >> 4) * 1424 + (v188 & 0xf)))) goto continue_b131;
                        v188 = v188 + 1;
                    }
                    v188 = v134;
                continue_b131:
                    v144 = (uint64_t)(v188 >> 4) * 1424 + (v188 & 0xf) * 88 + 16;
                    v135 = v188;
                } while (v144 != v140);
                return v84;
            continue_142b138a3:
                v190 = (v69 - 1) & v69;
                v69 = v190;
            } while (v69 != 0);
        }
        if (__builtin_expect(!!(movemask8x16(v_select8x16(v66, v_neg8x16(v66), v66) & v_ne8x16(v66, 0)) != 0), 0)) {
            return 0;
        }
        v63 = v64 + 1;
    }
}

int8_t sub_142b13e50(void *a1, void *a2, void *a3)
{
    uint32_t v1, v2, v4, v6, v8, v9, v12, v14, v15, v16, v19, v20, v22, v24, v25, v28, v30, v31, v32,
        v33, v34, v36, v38, v39, v42, v44, v45, v46, v47, v49, v51, v53, v54, v57, v59, v60, v61, v67,
        v70, v71, v74, v75, v78, v79, v86, v87, v88, v91, v92, v93, v95, v99, v100, v103, v105, v106,
        v107, v115, v120, v121, v127, v133, v135, v136, v139, v141, v142, v143, v147, v153, v155, v156,
        v159, v162, v171, v172, v174, v177, v179, v180, v181, v182, v184, v187, v189, v190, v191, v192,
        v193, v197, v198, v199, v200, v201, v202, v203, v204, v205, v206, v208, v209, v211, v228, v229,
        v233, v238, v240;
    struct s_142b13e50_32 *v3;
    void *v5, *v10, *v13, *v21, *v26, *v29, *v35, *v40, *v43, *v50, *v55, *v58, *v66, *v68, *v73, *v76,
        *v82, *v85, *v89, *v94, *v101, *v104, *v109, *v111, *v112, *v113, *v114, *v123, *v124, *v125,
        *v126, *v134, *v137, *v140, *v148, *v149, *v158, *v163, *v167, *v178, *v185, *v188, *v194, *v207,
        *v221, *v223, *v225, *v226, *v227, *v231, *v235, *v236, *v237, *v239, *v241, *v242, *v244, *v247,
        *v248, *v249;
    uint128_t v7, v11, v23, v27, v37, v41, v52, v56, v97, v98, v102, v118, v131, v138, v165, v175, v186,
        v232;
    uint64_t v17, v62, v64, v65, v69, v72, v77, v80, v81, v83, v84, v90, v96, v108, v116, v117, v119,
        v122, v129, v130, v145, v146, v150, v151, v152, v154, v157, v161, v164, v166, v168, v169, v173,
        v176, v195, v196, v210, v212, v213, v214, v215, v216, v217, v218, v219, v220, v222, v224, v230,
        v234, v243, v245, v246, v250, v251;
    uint8_t v18, v48, v183;
    bool v63, v110, v128, v144, v160;
    struct s_142b13e50_33 *v132;
    struct s_142b13e50_34 *v170;
    uint8_t local_b0[8];
    uint64_t local_a8;
    uint64_t local_a0;
    uint8_t local_94[12];
    uint8_t local_88[32];

    v1 = *(uint32_u *)a1;
    v2 = *(uint32_u *)a2;
    if (__builtin_expect(!!(((v2 == 0) | (v1 == 0)) != 0), 0)) {
        return 0;
    }
    v3 = ((struct s_142b135b0_32 *)(*(ptr_u *)&g_1498f80a8));
    if (v3 == NULL) {
        return 0;
    }
    v4 = v3->f0x88_32;
    if (v4 != 0) {
        v5 = (void *)v3->f0x90_64;
        v6 = v4 - 1;
        v7 = (uint8_t)v1 & 0x7f;
        v8 = v1 >> 7;
        for (;;) {
            v9 = v8 & v6;
            v10 = ((char *)(v5)) + (uint64_t)v9 * 912;
            v11 = *(uint128_t *)v10;
            v12 = movemask8x16(v_eq8x16(v11, v_shuffle8x16(v7, v7, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
            if (v12 != 0) {
                v13 = ((char *)(v10)) + 16;
                v14 = (uint16_t)v12;
                do {
                    v15 = ctz32(v14);
                    if (*(uint32_u *)(((char *)(v13)) + (uint64_t)v15 * 56) != v1) goto continue_142b13f00;
                    v16 = (v9 << 4) | v15;
                    if (v16 == -1) goto break_b12;
                    v17 = (uint64_t)(v15 & 0xf) * 56 + ((uint64_t)v5 + (uint64_t)(v16 >> 4) * 912) + 48;
                    v18 = 2;
                    goto L_b32;
                continue_142b13f00:
                    v19 = (v14 - 1) & v14;
                    v14 = v19;
                } while (v14 != 0);
            }
            if (movemask8x16(v_select8x16(v11, v_neg8x16(v11), v11) & v_ne8x16(v11, 0)) != 0) break;
            v8 = v9 + 1;
        }
    }
break_b12:
    v20 = v3->f0x78_32;
    if (v20 != 0) {
        v21 = (void *)v3->f0x80_64;
        v22 = v20 - 1;
        v23 = (uint8_t)v1 & 0x7f;
        v24 = v1 >> 7;
        for (;;) {
            v25 = v24 & v22;
            v26 = ((char *)(v21)) + (uint64_t)v25 * 784;
            v27 = *(uint128_t *)v26;
            v28 = movemask8x16(v_eq8x16(v27, v_shuffle8x16(v23, v23, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
            if (v28 != 0) {
                v29 = ((char *)(v26)) + 16;
                v30 = (uint16_t)v28;
                do {
                    v31 = ctz32(v30);
                    if (*(uint32_u *)(((char *)(v29)) + v31 * 48) != v1) goto continue_142b13fb8;
                    v32 = (v25 << 4) | v31;
                    if (v32 == -1) goto break_b22;
                    v17 = (v31 & 0xf) * 48 + ((uint64_t)v21 + (uint64_t)(v32 >> 4) * 784) + 40;
                    v18 = 1;
                    goto L_b32;
                continue_142b13fb8:
                    v33 = (v30 - 1) & v30;
                    v30 = v33;
                } while (v30 != 0);
            }
            if (movemask8x16(v_select8x16(v27, v_neg8x16(v27), v27) & v_ne8x16(v27, 0)) != 0) break;
            v24 = v25 + 1;
        }
    }
break_b22:
    v34 = v3->f0x68_32;
    if (v34 == 0) {
        return 0;
    }
    v35 = (void *)v3->f0x70_64;
    v36 = v34 - 1;
    v37 = (uint8_t)v1 & 0x7f;
    v38 = v1 >> 7;
    for (;;) {
        v39 = v38 & v36;
        v40 = ((char *)(v35)) + (uint64_t)v39 * 784;
        v41 = *(uint128_t *)v40;
        v42 = movemask8x16(v_eq8x16(v41, v_shuffle8x16(v37, v37, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
        if (v42 != 0) {
            v43 = ((char *)(v40)) + 16;
            v44 = (uint16_t)v42;
            do {
                v45 = ctz32(v44);
                if (*(uint32_u *)(((char *)(v43)) + v45 * 48) != v1) goto continue_142b14070;
                v46 = (v39 << 4) | v45;
                if (v46 == -1) {
                    return 0;
                }
                v17 = (v45 & 0xf) * 48 + ((uint64_t)v35 + (uint64_t)(v46 >> 4) * 784) + 40;
                v18 = 0;
                goto L_b32;
            continue_142b14070:
                v47 = (v44 - 1) & v44;
                v44 = v47;
            } while (v44 != 0);
        }
        if (movemask8x16(v_select8x16(v41, v_neg8x16(v41), v41) & v_ne8x16(v41, 0)) != 0) {
            return 0;
        }
        v38 = v39 + 1;
    }
L_b32:
    v48 = *(uint8_t *)v17;
    if (sub_142b14cf0(v2) != 0) {
        return 0;
    }
    v49 = *(uint32_u *)&g_1498f8130;
    *(uint32_u *)local_b0 = v48;
    if (v49 != 0) {
        v50 = *(ptr_u *)&g_1498f8138;
        v51 = v49 - 1;
        v52 = (uint8_t)v2 & 0x7f;
        v53 = v2 >> 7;
        for (;;) {
            v54 = v53 & v51;
            v55 = ((char *)(v50)) + (uint64_t)v54 * 400;
            v56 = *(uint128_t *)v55;
            v57 = movemask8x16(v_eq8x16(v56, v_shuffle8x16(v52, v52, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
            if (v57 != 0) {
                v58 = ((char *)(v55)) + 16;
                v59 = (uint16_t)v57;
                do {
                    v60 = ctz32(v59);
                    if (*(uint32_u *)(((char *)(v58)) + (uint64_t)v60 * 24) != v2) goto continue_142b14162;
                    v61 = (v54 << 4) | v60;
                    v62 = (uint64_t)v50 + (uint64_t)(v61 >> 4) * 400 + (uint64_t)(v60 & 0xf) * 24;
                    v63 = v61 == -1;
                    v64 = v63 ? 0 : v62 + 16;
                    v65 = v63 ? 0 : v64 + 8;
                    if (v63) goto break_b52;
                    v66 = (void *)(v62 + 28);
                    v67 = *(uint32_u *)v66;
                    if (v67 != 0) {
                        v68 = *(ptr_u *)(v64 + 16);
                        v69 = 0;
                        do {
                            if (*(uint32_u *)(((char *)(v68)) + (v69 << 2)) == v1) {
                                v70 = v2;
                                v71 = v1;
                                goto L_b61;
                            }
                            v69 = v69 + 1;
                        } while (v67 != v69);
                    }
                    if (v67 != *(uint32_u *)v65) {
                        v72 = v67;
                        v73 = *(ptr_u *)(v65 + 8);
                        goto L_b60;
                    }
                    local_a8 = (uint64_t)a2;
                    v74 = (v67 > 1 ? v67 >> 1 : 1) + v67;
                    v73 = (void *)sub_144d9c140(4, (uint64_t)v74 << 2);
                    v75 = *(uint32_u *)v66;
                    if (__builtin_expect(!!(v75 != 0), 0)) {
                        memcpy(v73, ((void *)(*(uint64_u *)(v65 + 8))), (uint64_t)v75 << 2);
                    }
                    v76 = (void *)(v65 + 8);
                    v77 = *(uint64_u *)v76;
                    if (v77 != 0) {
                        sub_144d9c130(v77);
                        a2 = (void *)local_a8;
                    } else {
                        a2 = (void *)local_a8;
                    }
                    *(ptr_u *)v76 = v73;
                    *(uint32_u *)v65 = v74;
                    v72 = *(uint32_u *)v66;
                    goto L_b60;
                continue_142b14162:
                    v78 = (v59 - 1) & v59;
                    v59 = v78;
                } while (v59 != 0);
            }
            if (movemask8x16(v_select8x16(v56, v_neg8x16(v56), v56) & v_ne8x16(v56, 0)) != 0) break;
            v53 = v54 + 1;
        }
    }
break_b52:
    sub_142b14dd0(((struct s_140054850_0 *)(&g_1498f8130)), ((struct s_1400155c0_1 *)(local_88)), a2);
    v79 = *(uint32_u *)&local_88[12];
    if (*(uint8_t *)&local_88[16] == 0) {
        v80 = v79 >> 4;
        v81 = v79 & 0xf;
        v82 = *(ptr_u *)local_88;
    } else {
        v81 = v79 & 0xf;
        v82 = *(ptr_u *)local_88;
        v80 = v79 >> 4;
        v83 = v80 * 400 + (uint64_t)v82 + v81 * 24;
        *(uint32_u *)(v83 + 16) = *(uint32_u *)a2;
        *(uint128_u *)(v83 + 24) = 0;
    }
    v84 = v80 * 400 + (uint64_t)v82 + v81 * 24;
    v66 = (void *)(v84 + 28);
    v85 = (void *)(v84 + 24);
    v86 = *(uint32_u *)v66;
    if (v86 != *(uint32_u *)v85) {
        v72 = v86;
        v73 = *(ptr_u *)(v84 + 32);
    } else {
        v87 = (v86 > 1 ? v86 >> 1 : 1) + v86;
        v73 = (void *)sub_144d9c140(4, (uint64_t)v87 << 2);
        v88 = *(uint32_u *)v66;
        if (__builtin_expect(!!(v88 != 0), 0)) {
            memcpy(v73, ((void *)(*(uint64_u *)(v84 + 32))), (uint64_t)v88 << 2);
        }
        v89 = (void *)(v84 + 32);
        v90 = *(uint64_u *)v89;
        if (v90 != 0) {
            sub_144d9c130(v90);
        }
        *(ptr_u *)v89 = v73;
        *(uint32_u *)v85 = v87;
        v72 = *(uint32_u *)v66;
    }
L_b60:
    *(uint32_u *)v66 = v72 + 1;
    v91 = *(uint32_u *)a1;
    *(uint32_u *)(((char *)(v73)) + ((uint64_t)(uint32_t)v72 << 2)) = v91;
    v70 = *(uint32_u *)a2;
    v71 = v91;
L_b61:
    v92 = *(uint32_u *)local_b0;
    *(uint32_u *)local_94 = v70;
    v93 = *(uint32_u *)&g_1498f8120;
    *(uint8_t *)&local_94[4] = v18;
    *(uint32_u *)&local_94[8] = v71;
    if (__builtin_expect(!!(v93 != 0), 0)) {
        v94 = *(ptr_u *)&g_1498f8128;
        v95 = v93 - 1;
        v96 = v71 >> 7;
        v97 = (uint8_t)v71 & 0x7f;
        v98 = v_shuffle8x16(v97, v97, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0);
        v99 = v96;
        for (;;) {
            v100 = v99 & v95;
            v101 = ((char *)(v94)) + (uint64_t)v100 * 400;
            v102 = *(uint128_t *)v101;
            v103 = movemask8x16(v_eq8x16(v102, v98));
            if (v103 != 0) {
                v104 = ((char *)(v101)) + 16;
                v105 = (uint16_t)v103;
                do {
                    v106 = ctz32(v105);
                    if (*(uint32_u *)(((char *)(v104)) + (uint64_t)v106 * 24) != v71) goto continue_142b143c0;
                    v107 = (v100 << 4) | v106;
                    v108 = (uint64_t)v94 + (uint64_t)(v107 >> 4) * 400 + (uint64_t)(v106 & 0xf) * 24;
                    v109 = (void *)(v108 + 16);
                    v110 = v107 == -1;
                    v111 = (void *)(v110 ? 0 : (v110 ? 0 : (uint64_t)v109) + 8);
                    if (v110) goto break_b82;
                    if (v92 == 0) {
                        v112 = (void *)(v108 + 32);
                        v113 = *(ptr_u *)v112;
                        v114 = (void *)(v108 + 28);
                        v115 = *(uint32_u *)v114;
                        if (v115 != 0) {
                            v116 = (uint64_t)v115 << 5;
                            v117 = 0;
                            do {
                                if (*(uint32_u *)(((char *)(v113)) + v117) == v70) {
                                    v96 = v115;
                                    return 1;
                                }
                                v117 = v117 + 32;
                            } while (v116 != v117);
                        }
                        v118 = *(uint128_t *)a3;
                        if (v115 != *(uint32_u *)v111) {
                            v119 = v115;
                        } else {
                            v120 = (v115 > 1 ? v115 >> 1 : 1) + v115;
                            v113 = (void *)sub_144d9c140(16, (uint64_t)v120 << 5);
                            v121 = *(uint32_u *)v114;
                            if (v121 != 0) {
                                memcpy(v113, ((void *)(*(uint64_u *)v112)), (uint64_t)v121 << 5);
                            }
                            v122 = *(uint64_u *)v112;
                            if (v122 != 0) {
                                sub_144d9c130(v122);
                            }
                            *(ptr_u *)v112 = v113;
                            *(uint32_u *)v111 = v120;
                            v119 = *(uint32_u *)v114;
                        }
                        *(uint32_u *)v114 = (uint32_t)v119 + 1;
                        v123 = ((char *)(v113)) + (v119 << 5);
                        *(uint32_u *)v123 = v70;
                        *(uint128_t *)(((char *)(v123)) + 16) = v118;
                    } else if (v92 == 2) {
                        v124 = (void *)(v108 + 32);
                        v125 = *(ptr_u *)v124;
                        v126 = (void *)(v108 + 28);
                        v127 = *(uint32_u *)v126;
                        v128 = v127 == 0;
                        if (!v128) {
                            v129 = (uint64_t)v127 << 5;
                            v130 = 0;
                            do {
                                if (*(uint32_u *)(((char *)(v125)) + v130) == v70) {
                                    return 1;
                                }
                                v130 = v130 + 32;
                            } while (v129 != v130);
                        }
                        v131 = *(uint128_t *)a3;
                        v132 = ((struct s_140245e50_0 *)(*(ptr_u *)&g_1498f80a8));
                        *(uint32_u *)local_88 = v70;
                        *(uint128_t *)&local_88[16] = v131;
                        v133 = v132->f0x98_32;
                        if (v133 != 0) {
                            v134 = (void *)v132->f0xa0_64;
                            v135 = v133 - 1;
                            for (;;) {
                                v136 = (uint32_t)v96 & v135;
                                v137 = ((char *)(v134)) + (uint64_t)v136 * 400;
                                v138 = *(uint128_t *)v137;
                                v139 = movemask8x16(v_eq8x16(v138, v98));
                                if (__builtin_expect(!!(v139 != 0), 0)) {
                                    v140 = ((char *)(v137)) + 16;
                                    v141 = (uint16_t)v139;
                                    do {
                                        v142 = ctz32(v141);
                                        if (*(uint32_u *)(((char *)(v140)) + (uint64_t)v142 * 24) != v71) goto continue_142b1497a;
                                        v143 = v142 | (v136 << 4);
                                        v144 = v143 == -1;
                                        v145 = v144 ? 0 : (uint64_t)v134 + (uint64_t)(v143 >> 4) * 400 + (uint64_t)(v143 & 0xf) * 24 + 16;
                                        v146 = v144 ? 0 : v145 + 8;
                                        if (v144) goto break_b173;
                                        *(uint32_u *)local_b0 = (uint32_t)((uint64_t (*)(FD_ANYARGS))sub_142b155d0)(*(uint32_u *)(v145 + 12), *(uint64_u *)(v145 + 16), v70, 0);
                                        if (v128) goto break_b173;
                                        v147 = *(uint32_u *)(v146 + 4);
                                        v148 = *(ptr_u *)(v146 + 8);
                                        v149 = v125;
                                        v150 = v127;
                                        for (;;) {
                                            v151 = sub_142b155d0(v147, v148, *(uint32_u *)v149);
                                            if (*(uint32_u *)local_b0 >= (uint32_t)v151) goto continue_142b14bc1;
                                            v152 = (uint64_t)local_88;
                                            sub_142b15460(((struct s_140003fc0_0 *)(v111)), v149, ((void *)(v152)));
                                            ((void (*)(FD_ANYARGS))sub_142b14f50)(local_94,   &v96);
                                            return 1;
                                        continue_142b14bc1:
                                            if (v150 == 1) goto break_b173;
                                            v149 = ((char *)(v149)) + 32;
                                            v150 = v150 - 1;
                                        }
                                    continue_142b1497a:
                                        v153 = (v141 - 1) & v141;
                                        v141 = v153;
                                    } while (v141 != 0);
                                }
                                if (movemask8x16(v_select8x16(v138, v_neg8x16(v138), v138) & v_ne8x16(v138, 0)) != 0) break;
                                v96 = v136 + 1;
                            }
                        }
                    break_b173:
                        if (v127 != *(uint32_u *)v111) {
                            v154 = v127;
                        } else {
                            v155 = (v127 > 1 ? v127 >> 1 : 1) + v127;
                            v125 = (void *)sub_144d9c140(16, (uint64_t)v155 << 5);
                            v156 = *(uint32_u *)v126;
                            if (v156 != 0) {
                                memcpy(v125, ((void *)(*(uint64_u *)v124)), (uint64_t)v156 << 5);
                            }
                            v157 = *(uint64_u *)v124;
                            if (v157 != 0) {
                                sub_144d9c130(v157);
                            }
                            *(ptr_u *)v124 = v125;
                            *(uint32_u *)v111 = v155;
                            v154 = *(uint32_u *)v126;
                        }
                        *(uint32_u *)v126 = (uint32_t)v154 + 1;
                        *(v256_u *)(((char *)(v125)) + (v154 << 5)) = *(v256_u *)local_88;
                    } else {
                        if (__builtin_expect(!!(v92 != 1), 0)) {
                            return 0;
                        }
                        v158 = *(ptr_u *)(v108 + 32);
                        *(ptr_u *)local_b0 = v109;
                        v159 = *(uint32_u *)(v108 + 28);
                        v160 = v159 == 0;
                        if (!v160) {
                            v96 = (uint64_t)v159 << 5;
                            v161 = 0;
                            do {
                                if (*(uint32_u *)(((char *)(v158)) + v161) == v70) {
                                    return 1;
                                }
                                v161 = v161 + 32;
                            } while (v96 != v161);
                        }
                        v162 = *(uint32_u *)&g_149e25444;
                        v163 = *(ptr_u *)&g_149e25448;
                        v164 = sub_142f6da50(v162, v163, v70);
                        v165 = *(uint128_t *)a3;
                        *(uint32_u *)local_88 = v70;
                        *(uint128_t *)&local_88[16] = v165;
                        if (v160) {
                            v166 = 0;
                        } else {
                            v167 = v158;
                            v168 = v159;
                            do {
                                if ((uint32_t)v164 < (uint32_t)sub_142f6da50(v162, v163, *(uint32_u *)v167)) goto continue_142b144be;
                                v169 = (uint64_t)local_88;
                                sub_142b15460(((struct s_140003fc0_0 *)(v111)), v167, ((void *)(v169)));
                                ((void (*)(FD_ANYARGS))sub_142b14f50)(local_94,   &v96);
                                return 1;
                            continue_142b144be:
                                v167 = ((char *)(v167)) + 32;
                                v168 = v168 - 1;
                            } while (v168 != 0);
                            v166 = v159;
                        }
                        if ((uint32_t)v166 != *(uint32_u *)v111) {
                            v170 = ((struct s_14004cb50_0 *)(*(ptr_u *)local_b0));
                        } else {
                            v171 = ((uint32_t)v166 > 1 ? (uint32_t)v166 >> 1 : 1) + (uint32_t)v166;
                            v158 = (void *)sub_144d9c140(16, (uint64_t)v171 << 5);
                            v170 = ((struct s_14004cb50_0 *)(*(ptr_u *)local_b0));
                            v172 = v170->f0xc_32;
                            if (v172 != 0) {
                                memcpy(v158, ((void *)(v170->f0x10_64)), (uint64_t)v172 << 5);
                            }
                            v173 = v170->f0x10_64;
                            if (v173 != 0) {
                                sub_144d9c130(v173);
                            }
                            v170->f0x10_64 = (uint64_t)v158;
                            *(uint32_u *)v111 = v171;
                            v166 = v170->f0xc_32;
                        }
                        v170->f0xc_32 = v166 + 1;
                        *(v256_u *)(((char *)(v158)) + ((uint64_t)(uint32_t)v166 << 5)) = *(v256_u *)local_88;
                    }
                    ((void (*)(FD_ANYARGS))sub_142b14f50)(local_94,   &v96);
                    return 1;
                continue_142b143c0:
                    v174 = (v105 - 1) & v105;
                    v105 = v174;
                } while (v105 != 0);
            }
            if (movemask8x16(v_select8x16(v102, v_neg8x16(v102), v102) & v_ne8x16(v102, 0)) != 0) break;
            v99 = v100 + 1;
        }
    }
break_b82:
    v175 = *(uint128_t *)a3;
    local_a8 = (uint64_t)a1;
    v176 = sub_144d9c140(16, 32);
    *(uint32_u *)v176 = v70;
    *(uint128_t *)(v176 + 16) = v175;
    local_a0 = v176;
    for (;;) {
        v177 = *(uint32_u *)&g_1498f8120;
        v178 = *(ptr_u *)&g_1498f8128;
        if (__builtin_expect(!!(v177 == 0), 0)) {
            v179 = 0;
            v180 = 0;
        } else {
            v182 = *(uint32_u *)local_a8;
            v181 = v177 - 1;
            v183 = (uint8_t)v182 & 0x7f;
            v184 = (v182 >> 7) & v181;
            for (;;) {
                v185 = ((char *)(v178)) + (uint64_t)v184 * 400;
                v186 = *(uint128_t *)v185;
                v187 = movemask8x16(v_eq8x16(v186, v_shuffle8x16((uint128_t)v183, (uint128_t)v183, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                if (v187 != 0) {
                    v188 = ((char *)(v185)) + 16;
                    v189 = (uint16_t)v187;
                    do {
                        v190 = ctz32(v189);
                        if (*(uint32_u *)(((char *)(v188)) + (uint64_t)v190 * 24) != v182) goto continue_142b14582;
                        v191 = v177 << 4;
                        v192 = v190 | (v184 << 4);
                        if (v192 == v191) {
                            v193 = v191;
                            v194 = (void *)local_a0;
                            v195 = v193 >> 4;
                            v196 = v193 & 0xf;
                            goto break_b120;
                        }
                        v194 = (void *)local_a0;
                        v197 = v192;
                        do {
                            if (sub_overflow_s8(0, *(uint8_t *)(((char *)(v178)) + (uint64_t)(v197 >> 4) * 400 + (v197 & 0xf)))) goto continue_142b14806;
                            v198 = v197;
                            v195 = v198 >> 4;
                            v196 = v198 & 0xf;
                            goto break_b120;
                        continue_142b14806:
                            v199 = v197 + 1;
                            v197 = v199;
                        } while (v191 != v197);
                        v200 = v191;
                        v195 = v200 >> 4;
                        v196 = v200 & 0xf;
                        goto break_b120;
                    continue_142b14582:
                        v201 = (v189 - 1) & v189;
                        v189 = v201;
                    } while (v189 != 0);
                }
                v202 = movemask8x16(v_select8x16(v186, v_neg8x16(v186), v186) & v_ne8x16(v186, 0));
                if (v202 != 0) break;
                v184 = (v184 + 1) & v181;
            }
            v203 = *(uint32_u *)&g_1498f8124;
            if (__builtin_expect(!!(v203 != v177 * 1392 / 100), 0)) {
                v204 = ctz32(v202);
                *(uint8_t *)(((char *)(v185)) + v204) = v183;
                *(uint32_u *)&g_1498f8124 = *(uint32_u *)&g_1498f8124 + 1;
                v205 = (v184 << 4) | v204;
                v178 = *(ptr_u *)&g_1498f8128;
                v206 = *(uint32_u *)&g_1498f8120 << 4;
                if (v205 != v206) {
                    v207 = (void *)local_a8;
                    v194 = (void *)local_a0;
                    v208 = v205;
                    for (;;) {
                        if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v178)) + (uint64_t)(v208 >> 4) * 400 + (v208 & 0xf)))) break;
                        v209 = v208 + 1;
                        if (v206 == v209) {
                            v208 = v206;
                            break;
                        }
                        v208 = v209;
                    }
                } else {
                    v208 = v205;
                    v207 = (void *)local_a8;
                    v194 = (void *)local_a0;
                }
                v195 = v208 >> 4;
                v196 = v208 & 0xf;
                v210 = v195 * 400 + (uint64_t)v178 + v196 * 24;
                *(uint32_u *)(v210 + 16) = *(uint32_u *)v207;
                *(uint128_u *)(v210 + 24) = 0;
                break;
            }
            v179 = v203;
            v180 = v177;
        }
        v211 = v179 << 1;
        *(ptr_u *)local_b0 = v178;
        v212 = mulhi_u64((uint64_t)(v211 < 17 ? 16 : v211) * 100 + 86, 0x2f149902f149903) - 1;
        v213 = (v212 >> 1) | v212;
        v214 = (v213 >> 2) | v213;
        v215 = (v214 >> 4) | v214;
        v216 = (v215 >> 8) | v215;
        v217 = ((v216 >> 16) | v216) + 1;
        v218 = (v217 >> 4) * 400;
        v219 = sub_144d9c140(16, v218);
        *(uint64_u *)&g_1498f8128 = v219;
        *(uint32_u *)&g_1498f8120 = (uint32_t)(v217 >> 4);
        v220 = 0;
        do {
            *(uint64_u *)(v219 + v220) = 0x8080808080808080;
            *(uint64_u *)(((char *)((void *)(v219 + v220))) + 8) = 0x8080808080808080;
            v220 = v220 + 400;
        } while (v218 != v220);
        if (v180 != 0) {
            v221 = *(ptr_u *)local_b0;
            v222 = (uint64_t)v180 * 400 + (uint64_t)v221;
            do {
                v223 = ((char *)(v221)) + 16;
                v224 = 0;
                do {
                    v225 = ((char *)(v221)) + v224;
                    if (sub_overflow_s8(0, *(uint8_t *)v225)) goto continue_b104;
                    v226 = *(ptr_u *)&g_1498f8128;
                    v227 = ((char *)(v223)) + v224 * 24;
                    v228 = *(uint32_u *)v227;
                    v229 = *(uint32_u *)&g_1498f8120 - 1;
                    v230 = (v228 >> 7) & v229;
                    for (;;) {
                        v231 = ((char *)(v226)) + v230 * 400;
                        v232 = *(uint128_t *)v231;
                        v233 = movemask8x16(v_select8x16(v232, v_neg8x16(v232), v232) & v_ne8x16(v232, 0));
                        if (v233 != 0) break;
                        v230 = ((uint32_t)v230 + 1) & v229;
                    }
                    v234 = ctz32(v233);
                    *(uint8_t *)(((char *)(v231)) + v234) = (uint8_t)v228 & 0x7f;
                    v235 = ((char *)(v231)) + v234 * 24;
                    *(uint32_u *)(((char *)(v235)) + 16) = *(uint32_u *)v227;
                    v236 = ((char *)(v235)) + 24;
                    *(uint128_u *)v236 = 0;
                    v237 = ((char *)(v227)) + 12;
                    v238 = *(uint32_u *)v237;
                    v239 = ((char *)(v227)) + 8;
                    v240 = *(uint32_u *)v239;
                    if (((v240 != 0) | (v238 == 0)) != 1) {
                        v241 = (void *)sub_144d9c140(16, (uint64_t)v238 << 5);
                        v242 = ((char *)(v235)) + 32;
                        *(ptr_u *)v242 = v241;
                        if (v241 == NULL) {
                            __trap("bp");
                        }
                        *(uint32_u *)v236 = v238;
                        memcpy(v241, ((void *)(*(uint64_u *)(((char *)(v227)) + 16))), (uint64_t)*(uint32_u *)v237 << 5);
                        v243 = *(uint64_u *)v242;
                        *(uint64_u *)v236 = *(uint64_u *)v239;
                        *(uint64_u *)v239 = 0;
                        if (v243 != 0) {
                            sub_144d9c130(v243);
                        }
                    } else {
                        *(uint32_u *)v236 = v240;
                        *(uint32_u *)(((char *)(v235)) + 28) = v238;
                        *(uint32_u *)v237 = 0;
                    }
                    v244 = ((char *)(v235)) + 32;
                    *(uint64_u *)v244 = 0;
                    *(uint64_u *)v244 = *(uint64_u *)(((char *)(v227)) + 16);
                    *(uint8_t *)v225 = 128;
                    *(uint128_u *)v239 = 0;
                continue_b104:
                    v224 = v224 + 1;
                } while (v224 != 16);
                v221 = ((char *)(v221)) + 400;
            } while ((uint64_t)v221 != v222);
        }
        v245 = *(uint64_u *)local_b0;
        if (v245 != 0) {
            sub_144d9c130(v245);
        }
    }
break_b120:
    v246 = v195 * 400 + (uint64_t)v178 + v196 * 24;
    v247 = (void *)(v246 + 24);
    v248 = (void *)(v246 + 28);
    *(uint32_u *)v248 = 0;
    if (*(uint32_u *)v247 == 0) {
        v249 = (void *)(v246 + 32);
        v250 = *(uint64_u *)v249;
        if (__builtin_expect(!!(v250 != 0), 0)) {
            sub_144d9c130(v250);
        }
        *(uint64_u *)v249 = 0;
        *(uint32_u *)v247 = 0;
        v251 = sub_144d9c140(16, 32);
        *(uint64_u *)v249 = v251;
        if (v251 == 0) {
            __trap("bp");
        }
        *(uint32_u *)v247 = 1;
    }
    *(v256_u *)*(uint64_u *)(v246 + 32) = *(v256_u *)v194;
    *(uint32_u *)v248 = 1;
    sub_142b14f50(((struct s_1400e8c30_0 *)(local_94)));
    ((void (*)(FD_ANYARGS))sub_144d9c130)(v194,   &v96);
    return 1;
}

void *sub_142b14cf0(uint32_t a1)
{
    struct s_142b14cf0_32 *v1;
    uint32_t v2, v4, v6, v7, v10, v12, v13, v14, v15;
    void *v3, *v8, *v11;
    uint128_t v5, v9;

    if (*(uint64_u *)&g_1498f80a8 == 0) {
        return NULL;
    }
    v1 = ((struct s_1402276f0_1 *)(*(ptr_u *)&g_1498f80b8));
    if (v1 == NULL) {
        return NULL;
    }
    v2 = v1->f0x40_32;
    if (v2 == 0) {
        return NULL;
    }
    v3 = (void *)v1->f0x48_64;
    v4 = v2 - 1;
    v5 = (uint8_t)a1 & 0x7f;
    v6 = a1 >> 7;
    for (;;) {
        v7 = v6 & v4;
        v8 = ((char *)(v3)) + (uint64_t)v7 * 784;
        v9 = *(uint128_t *)v8;
        v10 = movemask8x16(v_eq8x16(v9, v_shuffle8x16(v5, v5, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
        if (v10 != 0) {
            v11 = ((char *)(v8)) + 16;
            v12 = (uint16_t)v10;
            do {
                v13 = ctz32(v12);
                if (*(uint32_u *)(((char *)(v11)) + v13 * 48) != a1) goto continue_142b14d78;
                v14 = (v7 << 4) | v13;
                if (v14 == -1) {
                    return NULL;
                }
                return *(ptr_u *)(((char *)(v3)) + (uint64_t)(v14 >> 4) * 784 + (v13 & 0xf) * 48 + 56);
            continue_142b14d78:
                v15 = (v12 - 1) & v12;
                v12 = v15;
            } while (v12 != 0);
        }
        if (movemask8x16(v_select8x16(v9, v_neg8x16(v9), v9) & v_ne8x16(v9, 0)) != 0) {
            return NULL;
        }
        v6 = v7 + 1;
    }
}

void sub_142b14dd0(struct s_142b14dd0_0 *a1, struct s_142b14dd0_1 *a2, void *a3)
{
    uint32_t v1, v2, v4, v6, v9, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21, v22, v23, v25,
        v26, v27;
    void *v3, *v7, *v10, *v24;
    uint8_t v5;
    uint128_t v8;

    for (;;) {
        v1 = a1->f0x0_32;
        if (__builtin_expect(!!(v1 != 0), 1)) {
            v2 = *(uint32_u *)a3;
            v3 = (void *)a1->f0x8_64;
            v4 = v1 - 1;
            v5 = (uint8_t)v2 & 0x7f;
            v6 = (v2 >> 7) & v4;
            for (;;) {
                v7 = ((char *)(v3)) + (uint64_t)v6 * 400;
                v8 = *(uint128_t *)v7;
                v9 = movemask8x16(v_eq8x16(v8, v_shuffle8x16((uint128_t)v5, (uint128_t)v5, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                if (v9 != 0) {
                    v10 = ((char *)(v7)) + 16;
                    v11 = (uint16_t)v9;
                    do {
                        v12 = ctz32(v11);
                        if (*(uint32_u *)(((char *)(v10)) + (uint64_t)v12 * 24) != v2) goto continue_142b14e4c;
                        v13 = v1 << 4;
                        v14 = v12 | (v6 << 4);
                        if (v14 == v13) {
                            v15 = v13;
                        } else {
                            v16 = v14;
                            do {
                                if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v3)) + (uint64_t)(v16 >> 4) * 400 + (v16 & 0xf)))) {
                                    v15 = v16;
                                    goto L_b19;
                                }
                                v17 = v16 + 1;
                                v16 = v17;
                            } while (v13 != v16);
                            v15 = v13;
                        }
                    L_b19:
                        a2->f0x8_32 = v13;
                        a2->f0xc_32 = v15;
                        a2->f0x10_8 = 0;
                        a2->f0x0_64 = (uint64_t)v3;
                        return;
                    continue_142b14e4c:
                        v18 = (v11 - 1) & v11;
                        v11 = v18;
                    } while (v11 != 0);
                }
                v19 = movemask8x16(v_select8x16(v8, v_neg8x16(v8), v8) & v_ne8x16(v8, 0));
                if (v19 != 0) break;
                v6 = (v6 + 1) & v4;
            }
            v20 = a1->f0x4_32;
            if (__builtin_expect(!!(v20 == v1 * 1392 / 100), 0)) {
                v21 = v20;
                goto continue_b12;
            }
            v22 = ctz32(v19);
            *(uint8_t *)(((char *)(v7)) + v22) = v5;
            a1->f0x4_32 = a1->f0x4_32 + 1;
            v23 = (v6 << 4) | v22;
            v25 = a1->f0x0_32 << 4;
            v24 = (void *)a1->f0x8_64;
            if (v23 == v25) {
                v26 = v23;
            } else {
                v26 = v23;
                for (;;) {
                    if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v24)) + (uint64_t)(v26 >> 4) * 400 + (v26 & 0xf)))) break;
                    v27 = v26 + 1;
                    if (v25 == v27) {
                        v26 = v25;
                        break;
                    }
                    v26 = v27;
                }
            }
            a2->f0x0_64 = (uint64_t)v24;
            a2->f0x8_32 = v25;
            a2->f0xc_32 = v26;
            a2->f0x10_8 = 1;
            break;
        }
        v21 = 0;
    continue_b12:
        sub_14044b290(a1, v21 << 1);
    }
    return;
}

void sub_142b14f50(struct s_142b14f50_0 *a1)
{
    uint8_t v1;
    bool v2, v105;
    uint32_t v3, v4, v6, v8, v9, v12, v14, v15, v16, v18, v19, v20, v22, v24, v25, v28, v30, v31, v32,
        v33, v34, v35, v36, v37, v39, v40, v43, v45, v46, v47, v48, v49, v51, v52, v53, v56, v58, v63,
        v65, v66, v67, v70, v72, v73, v74, v75, v77, v79, v80, v81, v84, v86, v87, v88, v89, v90, v92,
        v93, v94, v95, v98, v100, v101, v102, v103, v104;
    void *v5, *v10, *v13, *v21, *v26, *v29, *v41, *v44, *v50, *v62, *v64, *v68, *v71, *v76, *v78, *v82,
        *v85, *v91, *v96, *v99;
    uint128_t v7, v11, v23, v27, v38, v42, v59, v60, v69, v83, v97;
    uint64_t v17, v54, v55, v57, v61;

    if ((uint8_t)sub_142f6be10(a1->f0x0_32, 6) == 0) {
        return;
    }
    v1 = a1->f0x4_8;
    v2 = v1 == 2;
    if (__builtin_expect(!!(v2), 0)) {
        v3 = *(uint32_u *)&g_1498f8100;
        if (v3 != 0) {
            v4 = a1->f0x8_32;
            v5 = *(ptr_u *)&g_1498f8108;
            v6 = v3 - 1;
            v7 = (uint8_t)v4 & 0x7f;
            v8 = v4 >> 7;
            for (;;) {
                v9 = v8 & v6;
                v10 = ((char *)(v5)) + (uint64_t)v9 * 784;
                v11 = *(uint128_t *)v10;
                v12 = movemask8x16(v_eq8x16(v11, v_shuffle8x16(v7, v7, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                if (v12 != 0) {
                    v13 = ((char *)(v10)) + 16;
                    v14 = (uint16_t)v12;
                    do {
                        v15 = ctz32(v14);
                        if (*(uint32_u *)(((char *)(v13)) + v15 * 48) != v4) goto continue_142b15122;
                        v16 = (v9 << 4) | v15;
                        if (v16 == -1) goto L_b32;
                        v17 = (v15 & 0xf) * 48 + ((uint64_t)v5 + (uint64_t)(v16 >> 4) * 784) + 24;
                        *(uint8_t *)v17 = *(uint8_t *)v17 + 1;
                        return;
                    continue_142b15122:
                        v18 = (v14 - 1) & v14;
                        v14 = v18;
                    } while (v14 != 0);
                }
                if (movemask8x16(v_select8x16(v11, v_neg8x16(v11), v11) & v_ne8x16(v11, 0)) != 0) break;
                v8 = v9 + 1;
            }
        }
    } else {
        if (!(v1 == 1)) {
            if (v1 != 0) goto L_b32;
            v35 = *(uint32_u *)&g_1498f80e0;
            if (v35 == 0) goto L_b32;
            v36 = a1->f0x8_32;
            v21 = *(ptr_u *)&g_1498f80e8;
            v37 = v35 - 1;
            v38 = (uint8_t)v36 & 0x7f;
            v39 = v36 >> 7;
            for (;;) {
                v40 = v39 & v37;
                v41 = ((char *)(v21)) + (uint64_t)v40 * 528;
                v42 = *(uint128_t *)v41;
                v43 = movemask8x16(v_eq8x16(v42, v_shuffle8x16(v38, v38, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                if (v43 != 0) {
                    v44 = ((char *)(v41)) + 16;
                    v45 = (uint16_t)v43;
                    do {
                        v46 = ctz32(v45);
                        if (*(uint32_u *)(((char *)(v44)) + (v46 << 5)) == v36) {
                            v32 = v40;
                            v33 = v46;
                            goto break_b28;
                        }
                        v47 = (v45 - 1) & v45;
                        v45 = v47;
                    } while (v45 != 0);
                }
                if (movemask8x16(v_select8x16(v42, v_neg8x16(v42), v42) & v_ne8x16(v42, 0)) != 0) goto L_b32;
                v39 = v40 + 1;
            }
        } else {
            v19 = *(uint32_u *)&g_1498f80f0;
            if (v19 == 0) goto L_b32;
            v20 = a1->f0x8_32;
            v21 = *(ptr_u *)&g_1498f80f8;
            v22 = v19 - 1;
            v23 = (uint8_t)v20 & 0x7f;
            v24 = v20 >> 7;
            for (;;) {
                v25 = v24 & v22;
                v26 = ((char *)(v21)) + (uint64_t)v25 * 528;
                v27 = *(uint128_t *)v26;
                v28 = movemask8x16(v_eq8x16(v27, v_shuffle8x16(v23, v23, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                if (v28 != 0) {
                    v29 = ((char *)(v26)) + 16;
                    v30 = (uint16_t)v28;
                    do {
                        v31 = ctz32(v30);
                        if (*(uint32_u *)(((char *)(v29)) + (v31 << 5)) == v20) {
                            v32 = v25;
                            v33 = v31;
                            goto break_b28;
                        }
                        v34 = (v30 - 1) & v30;
                        v30 = v34;
                    } while (v30 != 0);
                }
                if (movemask8x16(v_select8x16(v27, v_neg8x16(v27), v27) & v_ne8x16(v27, 0)) != 0) goto L_b32;
                v24 = v25 + 1;
            }
        }
    break_b28:
        v48 = (v32 << 4) | v33;
        if (v48 != -1) {
            v17 = ((v33 & 0xf) << 5) + ((uint64_t)v21 + (uint64_t)(v48 >> 4) * 528) + 24;
            *(uint8_t *)v17 = *(uint8_t *)v17 + 1;
            return;
        }
    }
L_b32:
    v49 = *(uint32_u *)&g_1498f8110;
    v50 = *(ptr_u *)&g_1498f8118;
    v51 = v49 << 4;
    if (v51 == 0) {
        v52 = 0;
    } else {
        v52 = 0;
        for (;;) {
            if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v50)) + (uint64_t)(v52 >> 4) * 1424 + (v52 & 0xf)))) break;
            v53 = v52 + 1;
            if (v51 == v53) {
                v52 = v51;
                break;
            }
            v52 = v53;
        }
    }
    v54 = (uint64_t)(v49 & 0xfffffff) * 1424;
    v55 = (uint64_t)(v52 >> 4) * 1424 + (v52 & 0xf) * 88;
    if (v55 == v54) {
        return;
    }
    v56 = a1->f0x8_32;
    v57 = v54 + 16;
    v58 = v56 >> 7;
    v59 = (uint8_t)v56 & 0x7f;
    v60 = v_shuffle8x16(v59, v59, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0);
    v61 = v55 + 16;
    do {
        if (v2) {
            v62 = ((char *)(v50)) + v61;
            v63 = *(uint32_u *)(((char *)(v62)) + 72);
            if (v63 != 0) {
                v64 = *(ptr_u *)(((char *)(v62)) + 80);
                v65 = v63 - 1;
                v66 = v58;
                for (;;) {
                    v67 = v66 & v65;
                    v68 = ((char *)(v64)) + (uint64_t)v67 * 784;
                    v69 = *(uint128_t *)v68;
                    v70 = movemask8x16(v_eq8x16(v69, v60));
                    if (v70 != 0) {
                        v71 = ((char *)(v68)) + 16;
                        v72 = (uint16_t)v70;
                        do {
                            v73 = ctz32(v72);
                            if (*(uint32_u *)(((char *)(v71)) + v73 * 48) != v56) goto continue_142b15377;
                            v74 = (v67 << 4) | v73;
                            if (v74 == -1) goto L_142b153a8;
                            v17 = (v73 & 0xf) * 48 + ((uint64_t)v64 + (uint64_t)(v74 >> 4) * 784) + 24;
                            *(uint8_t *)v17 = *(uint8_t *)v17 + 1;
                            return;
                        continue_142b15377:
                            v75 = (v72 - 1) & v72;
                            v72 = v75;
                        } while (v72 != 0);
                    }
                    if (movemask8x16(v_select8x16(v69, v_neg8x16(v69), v69) & v_ne8x16(v69, 0)) != 0) break;
                    v66 = v67 + 1;
                }
            }
        } else {
            if (v1 == 1) {
                v76 = ((char *)(v50)) + v61;
                v77 = *(uint32_u *)(((char *)(v76)) + 56);
                if (v77 == 0) goto L_142b153a8;
                v78 = *(ptr_u *)(((char *)(v76)) + 64);
                v79 = v77 - 1;
                v80 = v58;
                for (;;) {
                    v81 = v80 & v79;
                    v82 = ((char *)(v78)) + (uint64_t)v81 * 528;
                    v83 = *(uint128_t *)v82;
                    v84 = movemask8x16(v_eq8x16(v83, v60));
                    if (v84 != 0) {
                        v85 = ((char *)(v82)) + 16;
                        v86 = (uint16_t)v84;
                        do {
                            v87 = ctz32(v86);
                            if (*(uint32_u *)(((char *)(v85)) + (v87 << 5)) == v56) {
                                v88 = v81;
                                v89 = v87;
                                goto break_b67;
                            }
                            v90 = (v86 - 1) & v86;
                            v86 = v90;
                        } while (v86 != 0);
                    }
                    if (movemask8x16(v_select8x16(v83, v_neg8x16(v83), v83) & v_ne8x16(v83, 0)) != 0) goto L_142b153a8;
                    v80 = v81 + 1;
                }
            } else {
                if (v1 != 0) goto L_142b153a8;
                v91 = ((char *)(v50)) + v61;
                v92 = *(uint32_u *)(((char *)(v91)) + 40);
                if (v92 == 0) goto L_142b153a8;
                v78 = *(ptr_u *)(((char *)(v91)) + 48);
                v93 = v92 - 1;
                v94 = v58;
                for (;;) {
                    v95 = v94 & v93;
                    v96 = ((char *)(v78)) + (uint64_t)v95 * 528;
                    v97 = *(uint128_t *)v96;
                    v98 = movemask8x16(v_eq8x16(v97, v60));
                    if (v98 != 0) {
                        v99 = ((char *)(v96)) + 16;
                        v100 = (uint16_t)v98;
                        do {
                            v101 = ctz32(v100);
                            if (*(uint32_u *)(((char *)(v99)) + (v101 << 5)) == v56) {
                                v88 = v95;
                                v89 = v101;
                                goto break_b67;
                            }
                            v102 = (v100 - 1) & v100;
                            v100 = v102;
                        } while (v100 != 0);
                    }
                    if (movemask8x16(v_select8x16(v97, v_neg8x16(v97), v97) & v_ne8x16(v97, 0)) != 0) goto L_142b153a8;
                    v94 = v95 + 1;
                }
            }
        break_b67:
            v103 = (v88 << 4) | v89;
            if (v103 != -1) {
                v17 = ((v89 & 0xf) << 5) + ((uint64_t)v78 + (uint64_t)(v103 >> 4) * 528) + 24;
                *(uint8_t *)v17 = *(uint8_t *)v17 + 1;
                return;
            }
        }
    L_142b153a8:
        if (v52 == v51) {
            v104 = v51;
            goto continue_b78;
        }
        v104 = v52 + 1;
        for (;;) {
            v105 = v104 == v51;
            if (v104 >= v51) {
                if (v105) break;
            } else if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v50)) + (uint64_t)(v104 >> 4) * 1424 + (v104 & 0xf)))) goto continue_b78;
            v104 = v104 + 1;
        }
        v104 = v51;
    continue_b78:
        v61 = (uint64_t)(v104 >> 4) * 1424 + (v104 & 0xf) * 88 + 16;
        v52 = v104;
    } while (v61 != v57);
    return;
}

void sub_142b15460(struct s_142b15460_0 *a1, void *a2, void *a3)
{
    void *v1, *v9, *v13, *v14;
    uint32_t v2, v3, v5, v6, v10, v11;
    uint64_t v4, v7, v8, v12, v15;

    v1 = (void *)a1->f0x8_64;
    v3 = a1->f0x4_32;
    v2 = a1->f0x0_32;
    if (__builtin_expect(!!(((uint64_t)v3 << 5) + (uint64_t)v1 == (uint64_t)a2), 0)) {
        if (v3 != v2) {
            v4 = v3;
        } else {
            v5 = (v3 > 1 ? v3 >> 1 : 1) + v3;
            v1 = (void *)sub_144d9c140(16, (uint64_t)v5 << 5);
            v6 = a1->f0x4_32;
            if (v6 != 0) {
                memcpy(v1, ((void *)(a1->f0x8_64)), (uint64_t)v6 << 5);
            }
            v7 = a1->f0x8_64;
            if (v7 != 0) {
                sub_144d9c130(v7);
            }
            a1->f0x8_64 = (uint64_t)v1;
            a1->f0x0_32 = v5;
            v4 = a1->f0x4_32;
        }
        a1->f0x4_32 = (uint32_t)v4 + 1;
        *(v256_u *)(((char *)(v1)) + (v4 << 5)) = *(v256_u *)a3;
    } else {
        if (v3 != v2) {
            v8 = v3;
            v9 = v1;
        } else {
            v10 = (v3 > 1 ? v3 >> 1 : 1) + v3;
            v9 = (void *)sub_144d9c140(16, (uint64_t)v10 << 5);
            v11 = a1->f0x4_32;
            if (v11 != 0) {
                memcpy(v9, ((void *)(a1->f0x8_64)), (uint64_t)v11 << 5);
            }
            v12 = a1->f0x8_64;
            if (v12 != 0) {
                sub_144d9c130(v12);
            }
            a1->f0x8_64 = (uint64_t)v9;
            a1->f0x0_32 = v10;
            v8 = a1->f0x4_32;
        }
        v13 = ((char *)(v9)) + (v8 << 5);
        v14 = ((char *)(v9)) + (((uint64_t)a2 - (uint64_t)v1) & 0x1fffffffe0);
        *(v256_u *)v13 = *(v256_u *)(((char *)(v9)) + ((uint64_t)((uint32_t)v8 - 1) << 5));
        v15 = (uint64_t)v13 - (uint64_t)v14 - 32;
        memmove(((char *)(v13)) - v15, v14, v15);
        a1->f0x4_32 = a1->f0x4_32 + 1;
        *(v256_u *)v14 = *(v256_u *)a3;
    }
    return;
}

uint64_t sub_142b155d0(uint32_t a1, void *a2, uint32_t a3)
{
    uint64_t v1, v2;

    if (a1 == 0) {
        return 0x7fffffff;
    }
    v1 = 0;
    v2 = (uint64_t)a1 << 2;
    while (*(uint32_u *)(((char *)(a2)) + (v1 << 2)) != a3) {
        if (v2 == 4) {
            return 0x7fffffff;
        }
        v1 = v1 + 1;
        v2 = v2 - 4;
    }
    return (uint32_t)v1;
}

int32_t sub_142b15600(void *a1, void *a2)
{
    uint32_t v1, v2, v4, v6, v7, v10, v12, v13, v14, v16, v23, v24, v25, v27, v29, v30, v33, v35, v36,
        v37, v38, v39;
    void *v3, *v8, *v11, *v17, *v20, *v21, *v22, *v26, *v31, *v34;
    uint128_t v5, v9, v28, v32;
    uint64_t v15, v18, v19;

    if (*(uint32_u *)a1 == 0) {
        return 0;
    }
    if (*(uint32_u *)a2 == 0 || *(uint64_u *)&g_1498f80a8 == 0) {
        return 0;
    }
    if ((uint8_t)sub_142b135b0(a1, a2) == 0) {
        return 0;
    }
    v1 = *(uint32_u *)&g_1498f8130;
    if (v1 == 0) {
        return 1;
    }
    v2 = *(uint32_u *)a2;
    v3 = *(ptr_u *)&g_1498f8138;
    v4 = v1 - 1;
    v5 = (uint8_t)v2 & 0x7f;
    v6 = v2 >> 7;
    for (;;) {
        v7 = v6 & v4;
        v8 = ((char *)(v3)) + (uint64_t)v7 * 400;
        v9 = *(uint128_t *)v8;
        v10 = movemask8x16(v_eq8x16(v9, v_shuffle8x16(v5, v5, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
        if (v10 != 0) {
            v11 = ((char *)(v8)) + 16;
            v12 = (uint16_t)v10;
            do {
                v13 = ctz32(v12);
                if (*(uint32_u *)(((char *)(v11)) + (uint64_t)v13 * 24) != v2) goto continue_142b156a8;
                v14 = (v7 << 4) | v13;
                if (__builtin_expect(!!(v14 == -1), 1)) {
                    return 1;
                }
                v15 = (uint64_t)v3 + (uint64_t)(v14 >> 4) * 400 + (uint64_t)(v13 & 0xf) * 24;
                v16 = *(uint32_u *)a1;
                v17 = (void *)(v15 + 28);
                v18 = *(uint32_u *)v17;
                v19 = v18 - 1;
                for (;;) {
                    if ((int32_t)v19 < 0) break;
                    v20 = *(ptr_u *)(v15 + 32);
                    v21 = ((char *)(v20)) + ((uint64_t)((uint32_t)v19 & 0x7fffffff) << 2);
                    if (*(uint32_u *)v21 == v16) {
                        v22 = ((char *)(v21)) + 4;
                        memmove(v21, v22, ((uint64_t)(((char *)(v20)) + (v18 << 2) - (uint64_t)v22)));
                        v23 = *(uint32_u *)v17 - 1;
                        *(uint32_u *)v17 = v23;
                        v18 = v23;
                        break;
                    }
                    v19 = v19 - 1;
                }
                if ((uint32_t)v18 != 0) {
                    return 1;
                }
                v24 = *(uint32_u *)&g_1498f8130;
                if (v24 == 0) {
                    return 1;
                }
                v25 = *(uint32_u *)a2;
                v26 = *(ptr_u *)&g_1498f8138;
                v27 = v24 - 1;
                v28 = (uint8_t)v25 & 0x7f;
                v29 = v25 >> 7;
                for (;;) {
                    v30 = v29 & v27;
                    v31 = ((char *)(v26)) + (uint64_t)v30 * 400;
                    v32 = *(uint128_t *)v31;
                    v33 = movemask8x16(v_eq8x16(v32, v_shuffle8x16(v28, v28, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                    if (v33 != 0) {
                        v34 = ((char *)(v31)) + 16;
                        v35 = (uint16_t)v33;
                        do {
                            v36 = ctz32(v35);
                            if (*(uint32_u *)(((char *)(v34)) + (uint64_t)v36 * 24) != v25) goto continue_142b1579f;
                            v37 = v36 | (v30 << 4);
                            if (v37 == -1) {
                                return 1;
                            }
                            sub_142b157e0(((struct s_140054850_0 *)(&g_1498f8130)), v37);
                            return 1;
                        continue_142b1579f:
                            v38 = (v35 - 1) & v35;
                            v35 = v38;
                        } while (v35 != 0);
                    }
                    if (movemask8x16(v_select8x16(v32, v_neg8x16(v32), v32) & v_ne8x16(v32, 0)) != 0) {
                        return 1;
                    }
                    v29 = v30 + 1;
                }
            continue_142b156a8:
                v39 = (v12 - 1) & v12;
                v12 = v39;
            } while (v12 != 0);
        }
        if (movemask8x16(v_select8x16(v9, v_neg8x16(v9), v9) & v_ne8x16(v9, 0)) != 0) {
            return 1;
        }
        v6 = v7 + 1;
    }
}

void sub_142b157e0(struct s_142b157e0_0 *a1, uint32_t a2)
{
    int32_t v1, v2, v3, v9, v10, v11, v12, v15, v25, v26, v30, v31;
    uint64_t v4, v6, v14, v16, v17, v23, v28, v32, v36, v38, v39, v42;
    void *v5, *v7, *v18, *v19, *v20, *v21, *v22, *v24, *v27, *v33, *v34, *v35, *v37, *v40, *v41;
    uint128_t v8, v29;
    struct s_142b157e0_32 *v13;
    uint64_t local_48;

    local_48 = (uint64_t)a1;
    v1 = a2 >> 4;
    v2 = v1;
    v3 = a2 & 0xf;
    for (;;) {
        v4 = v1;
        v5 = (void *)a1->f0x8_64;
        v6 = v4 * 400;
        v7 = ((char *)(v5)) + v6;
        v8 = *(uint128_t *)v7;
        v9 = movemask8x16(v_select8x16(v8, v_neg8x16(v8), v8) & v_ne8x16(v8, 0));
        v10 = v9 == 0 ? 16 : ctz32(v9);
        if (__builtin_expect(!!(v1 != v2), 1)) {
            if (v10 == 0) break;
            v11 = a1->f0x0_32;
            v12 = v11 + 0x1ffffff;
            v13 = ((struct s_140576380_34 *)(((char *)(v7)) + 16));
            v14 = 0;
            while ((v15 = (v13->f0x0_32 >> 7) & v12, v2 - v15 + (v2 < v15 ? v11 : 0) > (v1 < v15 ? v11 : 0) + (v1 - v15))) {
                v14 = v14 + 1;
                if (v10 == v14) {
                    v16 = v10;
                    goto L_b23;
                }
                v13 = ((struct s_140576380_34 *)(((char *)((void *)v13)) + 24));
            }
            v17 = v3;
            v18 = ((char *)(v5)) + (uint64_t)v2 * 400;
            *(uint8_t *)(((char *)(v18)) + v17) = *(uint8_t *)(((char *)(v7)) + v14);
            v19 = ((char *)(v18)) + v17 * 24;
            v20 = ((char *)(v19)) + 16;
            *(uint32_u *)v20 = v13->f0x0_32;
            if (v13 != v20) {
                v21 = ((char *)(v19)) + 28;
                *(uint32_u *)v21 = 0;
                v22 = ((char *)(v19)) + 32;
                v23 = *(uint64_u *)v22;
                if (v23 != 0) {
                    sub_144d9c130(v23);
                }
                *(uint64_u *)v22 = 0;
                v24 = ((char *)(v19)) + 24;
                *(uint32_u *)v24 = 0;
                v25 = v13->f0xc_32;
                v26 = v13->f0x8_32;
                if (((v26 != 0) | (v25 == 0)) != 1) {
                    v27 = (void *)sub_144d9c140(4, (uint64_t)v25 << 2);
                    *(ptr_u *)v22 = v27;
                    if (v27 == NULL) {
                        __trap("bp");
                    }
                    *(uint32_u *)v24 = v25;
                    memcpy(v27, ((void *)(v13->f0x10_64)), (uint64_t)v13->f0xc_32 << 2);
                    v28 = *(uint64_u *)v22;
                    *(uint64_u *)v24 = v13->f0x8_64;
                    v13->f0x8_64 = 0;
                    if (v28 != 0) {
                        sub_144d9c130(v28);
                    }
                } else {
                    *(uint32_u *)v24 = v26;
                    *(uint32_u *)v21 = v25;
                    v13->f0xc_32 = 0;
                }
                *(uint64_u *)v22 = 0;
                *(uint64_u *)v22 = v13->f0x10_64;
                v13->f0x10_64 = 0;
                v13->f0x8_32 = 0;
            }
            v7 = (void *)(a1->f0x8_64 + v6);
            v29 = *(uint128_t *)v7;
            v30 = movemask8x16(v_select8x16(v29, v_neg8x16(v29), v29) & v_ne8x16(v29, 0));
            v16 = v30 == 0 ? 16 : ctz32(v30);
        } else {
            v16 = v10;
            v14 = v3;
        }
        v31 = v16 - 1;
        if (v31 != (uint32_t)v14) {
            v32 = (uint32_t)v14;
            *(uint8_t *)(((char *)(v7)) + v32) = *(uint8_t *)(((char *)(v7)) + v31);
            v33 = ((char *)(v7)) + (uint64_t)v31 * 24;
            v34 = ((char *)(v7)) + v32 * 24;
            *(uint32_u *)(((char *)(v34)) + 16) = *(uint32_u *)(((char *)(v33)) + 16);
            *(uint32_u *)(((char *)(v34)) + 28) = 0;
            v35 = ((char *)(v34)) + 32;
            v36 = *(uint64_u *)v35;
            if (v36 != 0) {
                sub_144d9c130(v36);
            }
            v37 = ((char *)(v34)) + 24;
            *(uint64_u *)v35 = 0;
            *(uint32_u *)v37 = 0;
            sub_140c4eb90(((struct s_1409cd730_32 *)(v37)), ((struct s_1409cd730_32 *)(((char *)(v33)) + 24)));
            v2 = v4;
            v3 = v31;
        } else {
            v2 = v4;
            v3 = v14;
        }
    L_b23:
        if ((uint32_t)v16 != 16) {
            v5 = (void *)a1->f0x8_64;
            break;
        }
        v1 = (v1 + 1) & (a1->f0x0_32 - 1);
    }
    v38 = (uint64_t)v2 * 400 + (uint64_t)v5;
    v39 = v3;
    *(uint8_t *)(v39 + v38) = 128;
    v40 = (void *)(v38 + v39 * 24);
    *(uint32_u *)(((char *)(v40)) + 28) = 0;
    v41 = ((char *)(v40)) + 32;
    v42 = *(uint64_u *)v41;
    if (v42 != 0) {
        sub_144d9c130(v42);
    }
    *(uint32_u *)(((char *)(v40)) + 24) = 0;
    *(uint64_u *)v41 = 0;
    a1->f0x4_32 = a1->f0x4_32 - 1;
    return;
}

void *sub_142b15ab0(uint32_t a1)
{
    uint32_t v1, v3, v5, v6, v9, v11, v12, v13, v16;
    void *v2, *v7, *v10;
    uint128_t v4, v8;
    uint64_t v14, v15;

    if (*(uint64_u *)&g_1498f80a8 == 0) {
        return NULL;
    }
    v1 = *(uint32_u *)&g_1498f8120;
    if (__builtin_expect(!!(v1 == 0), 0)) {
        sub_142b15b80(a1);
        return NULL;
    }
    v2 = *(ptr_u *)&g_1498f8128;
    v3 = v1 - 1;
    v4 = (uint8_t)a1 & 0x7f;
    v5 = a1 >> 7;
    for (;;) {
        v6 = v5 & v3;
        v7 = ((char *)(v2)) + (uint64_t)v6 * 400;
        v8 = *(uint128_t *)v7;
        v9 = movemask8x16(v_eq8x16(v8, v_shuffle8x16(v4, v4, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
        if (__builtin_expect(!!(v9 != 0), 0)) {
            v10 = ((char *)(v7)) + 16;
            v11 = (uint16_t)v9;
            do {
                v12 = ctz32(v11);
                if (*(uint32_u *)(((char *)(v10)) + (uint64_t)v12 * 24) != a1) goto continue_142b15b1c;
                v13 = (v6 << 4) | v12;
                v14 = sub_142b15b80(a1);
                if (v13 == -1) {
                    return NULL;
                }
                v15 = (uint64_t)v2 + (uint64_t)(v13 >> 4) * 400 + (uint64_t)(v12 & 0xf) * 24;
                if (*(uint32_u *)(v15 + 28) == (uint32_t)v14) {
                    return NULL;
                }
                return (void *)(v15 + 24);
            continue_142b15b1c:
                v16 = (v11 - 1) & v11;
                v11 = v16;
            } while (v11 != 0);
        }
        if (movemask8x16(v_select8x16(v8, v_neg8x16(v8), v8) & v_ne8x16(v8, 0)) != 0) break;
        v5 = v6 + 1;
    }
    sub_142b15b80(a1);
    return NULL;
}

int32_t sub_142b15b80(uint32_t a1)
{
    uint32_t v1, v3, v4, v7, v8, v11, v13, v14, v15, v19, v22, v23, v24, v27, v29, v30, v31, v32, v33,
        v35, v36, v37, v40, v42, v43, v44, v45, v46, v48, v49, v52, v54, v55, v56, v58, v59, v62, v65,
        v66, v68, v69, v71, v72, v75, v78;
    void *v2, *v9, *v12, *v21, *v25, *v28, *v34, *v38, *v41, *v47, *v50, *v53, *v57, *v61, *v63, *v73;
    uint128_t v5, v6, v10, v26, v39, v51;
    bool v16;
    uint64_t v17, v64, v67, v74;
    struct s_142b15b80_32 *v18;
    struct s_142b15b80_33 *v20;
    struct s_142b15b80_34 *v60;
    struct s_142b15b80_35 *v70;
    struct s_142b15b80_37 *v76, *v77;
    uint8_t local_58[24];

    v1 = *(uint32_u *)&g_1498f8120;
    if (v1 == 0) {
        return 0;
    }
    v2 = *(ptr_u *)&g_1498f8128;
    v3 = v1 - 1;
    v4 = a1 >> 7;
    v5 = (uint8_t)a1 & 0x7f;
    v6 = v_shuffle8x16(v5, v5, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0);
    v7 = v4;
    for (;;) {
        v8 = v7 & v3;
        v9 = ((char *)(v2)) + (uint64_t)v8 * 400;
        v10 = *(uint128_t *)v9;
        v11 = movemask8x16(v_eq8x16(v10, v6));
        if (v11 != 0) {
            v12 = ((char *)(v9)) + 16;
            v13 = (uint16_t)v11;
            do {
                v14 = ctz32(v13);
                if (*(uint32_u *)(((char *)(v12)) + (uint64_t)v14 * 24) != a1) goto continue_142b15bf8;
                v15 = (v8 << 4) | v14;
                v16 = v15 == -1;
                v17 = v16 ? 0 : (v16 ? 0 : (uint64_t)v2 + (uint64_t)(v15 >> 4) * 400 + (uint64_t)(v14 & 0xf) * 24 + 16) + 8;
                if (v16) {
                    return 0;
                }
                v18 = ((struct s_142b15b80_32 *)(*(ptr_u *)&g_1498f80b8));
                if (v18 == NULL) {
                    return 0;
                }
                v19 = v18->f0x20_32;
                if (v19 == 0) {
                    v20 = NULL;
                } else {
                    v21 = (void *)v18->f0x28_64;
                    v22 = v19 - 1;
                    v23 = v4;
                    for (;;) {
                        v24 = v23 & v22;
                        v25 = ((char *)(v21)) + (uint64_t)v24 * 528;
                        v26 = *(uint128_t *)v25;
                        v27 = movemask8x16(v_eq8x16(v26, v6));
                        if (v27 != 0) {
                            v28 = ((char *)(v25)) + 16;
                            v29 = (uint16_t)v27;
                            do {
                                v30 = ctz32(v29);
                                if (*(uint32_u *)(((char *)(v28)) + (v30 << 5)) != a1) goto continue_142b15cb3;
                                v31 = (v24 << 4) | v30;
                                if (v31 == -1) {
                                    v20 = NULL;
                                    goto break_b21;
                                }
                                v20 = (struct s_142b15b80_33 *)(*(uint64_u *)(((char *)(v21)) + (uint64_t)(v31 >> 4) * 528 + ((v30 & 0xf) << 5) + 40) + 24);
                                goto break_b21;
                            continue_142b15cb3:
                                v32 = (v29 - 1) & v29;
                                v29 = v32;
                            } while (v29 != 0);
                        }
                        if (movemask8x16(v_select8x16(v26, v_neg8x16(v26), v26) & v_ne8x16(v26, 0)) != 0) {
                            v20 = NULL;
                            break;
                        }
                        v23 = v24 + 1;
                    }
                }
            break_b21:
                v33 = v18->f0x40_32;
                if (v33 != 0) {
                    v34 = (void *)v18->f0x48_64;
                    v35 = v33 - 1;
                    v36 = v4;
                    for (;;) {
                        v37 = v36 & v35;
                        v38 = ((char *)(v34)) + (uint64_t)v37 * 784;
                        v39 = *(uint128_t *)v38;
                        v40 = movemask8x16(v_eq8x16(v39, v6));
                        if (v40 != 0) {
                            v41 = ((char *)(v38)) + 16;
                            v42 = (uint16_t)v40;
                            do {
                                v43 = ctz32(v42);
                                if (*(uint32_u *)(((char *)(v41)) + v43 * 48) != a1) goto continue_142b15d49;
                                v44 = (v37 << 4) | v43;
                                if (v44 == -1) goto break_b31;
                                v20 = (struct s_142b15b80_33 *)(*(uint64_u *)(((char *)(v34)) + (uint64_t)(v44 >> 4) * 784 + (v43 & 0xf) * 48 + 56) + 32);
                                goto break_b31;
                            continue_142b15d49:
                                v45 = (v42 - 1) & v42;
                                v42 = v45;
                            } while (v42 != 0);
                        }
                        if (movemask8x16(v_select8x16(v39, v_neg8x16(v39), v39) & v_ne8x16(v39, 0)) != 0) break;
                        v36 = v37 + 1;
                    }
                }
            break_b31:
                v46 = v18->f0x30_32;
                if (v46 != 0) {
                    v47 = (void *)v18->f0x38_64;
                    v48 = v46 - 1;
                    for (;;) {
                        v49 = v4 & v48;
                        v50 = ((char *)(v47)) + (uint64_t)v49 * 528;
                        v51 = *(uint128_t *)v50;
                        v52 = movemask8x16(v_eq8x16(v51, v6));
                        if (v52 != 0) {
                            v53 = ((char *)(v50)) + 16;
                            v54 = (uint16_t)v52;
                            do {
                                v55 = ctz32(v54);
                                if (*(uint32_u *)(((char *)(v53)) + (v55 << 5)) != a1) goto continue_142b15ddd;
                                v56 = (v49 << 4) | v55;
                                if (v56 == -1) goto break_b41;
                                v57 = *(ptr_u *)(((char *)(v47)) + (uint64_t)(v56 >> 4) * 528 + ((v55 & 0xf) << 5) + 40);
                                *(uint8_t *)&local_58[23] = 0;
                                *(uint128_t *)local_58 = 0;
                                *(uint32_u *)&local_58[16] = 0;
                                v20 = ((struct s_142b15b80_33 *)(((char *)(v57)) + 24));
                                goto L_b42;
                            continue_142b15ddd:
                                v58 = (v54 - 1) & v54;
                                v54 = v58;
                            } while (v54 != 0);
                        }
                        if (movemask8x16(v_select8x16(v51, v_neg8x16(v51), v51) & v_ne8x16(v51, 0)) != 0) break;
                        v4 = v49 + 1;
                    }
                }
            break_b41:
                *(uint8_t *)&local_58[23] = 0;
                *(uint32_u *)&local_58[16] = 0;
                *(uint128_t *)local_58 = 0;
                if (v20 == NULL) {
                    return 0;
                }
            L_b42:
                v59 = v20->f0x4_32;
                if (v59 == 0) {
                    return 0;
                }
                v60 = (struct s_142b15b80_34 *)v20->f0x8_64;
                v61 = ((char *)((void *)v60)) + (uint64_t)v59 * 24;
                do {
                    if (v60->f0x8_8 != 1) goto continue_b56;
                    v62 = *(uint32_u *)(v17 + 4);
                    if (v62 == 0) goto continue_b56;
                    v63 = *(ptr_u *)(v17 + 8);
                    v64 = ((uint64_t)v62 << 5) + (uint64_t)v63;
                    do {
                        v65 = *(uint32_u *)v63;
                        v66 = v60->f0xc_32;
                        if (v66 != (uint32_t)sub_142f69460(v65)) goto continue_b55;
                        v67 = sub_142f6be40(v65, 0);
                        if ((v60->f0x10_32 & ((uint32_t)v67 ^ v60->f0x14_32)) != 0) goto continue_b55;
                        v68 = *(uint32_u *)&local_58[8];
                        if (v68 != 0) {
                            v69 = *(uint32_u *)v63;
                            v70 = ((struct s_142b15b80_35 *)(*(ptr_u *)(*(uint64_u *)local_58 + ((uint64_t)(v69 % v68) << 3))));
                            for (; v70 != NULL; v70 = ((struct s_142b15b80_35 *)(v70->f0x8_64))) {
                                if (v69 == v70->f0x0_32) goto continue_b55;
                            }
                        }
                        *(uint8_t *)(((char *)(sub_1400fb5b0(((struct s_1400fb5b0_0 *)(local_58)), v63))) + 4) = 1;
                    continue_b55:
                        v63 = ((char *)(v63)) + 32;
                    } while ((uint64_t)v63 != v64);
                continue_b56:
                    v60 = ((struct s_142b15b80_34 *)(((char *)((void *)v60)) + 24));
                } while (v60 != v61);
                v71 = *(uint32_u *)&local_58[16];
                v72 = *(uint32_u *)&local_58[8];
                v73 = *(ptr_u *)local_58;
                if (v72 != 0) {
                    v74 = 0;
                    v75 = v72;
                    do {
                        v76 = ((struct s_142b15b80_37 *)(*(ptr_u *)(((char *)(v73)) + (v74 << 3))));
                        if (v76 == NULL) goto continue_b62;
                        do {
                            v77 = (struct s_142b15b80_37 *)v76->f0x8_64;
                            ((void (*)(FD_ANYARGS))sub_144d9c130)(v76, 16);
                            v76 = v77;
                        } while (v76 != NULL);
                        v75 = *(uint32_u *)&local_58[8];
                    continue_b62:
                        v74 = v74 + 1;
                    } while (v74 < v75);
                }
                if (v73 == NULL) {
                    return v71;
                }
                sub_144d9c130(((uint64_t)(v73)));
                return v71;
            continue_142b15bf8:
                v78 = (v13 - 1) & v13;
                v13 = v78;
            } while (v13 != 0);
        }
        if (movemask8x16(v_select8x16(v10, v_neg8x16(v10), v10) & v_ne8x16(v10, 0)) != 0) {
            v71 = 0;
            break;
        }
        v7 = v8 + 1;
    }
    return v71;
}

int32_t sub_142b15f70(void *a1)
{
    struct s_142b15f70_32 *v1;
    uint32_t v2, v3, v4, v6, v8, v9, v12, v14, v15, v16, v17, v18, v19, v21, v23, v24, v27, v29, v30,
        v31, v32, v33, v34, v36, v37, v40, v41, v44, v46, v47, v48, v51, v53, v54, v57, v59, v60, v61,
        v62, v63, v65, v68, v71;
    void *v5, *v10, *v13, *v20, *v25, *v28, *v35, *v42, *v45, *v52, *v55, *v58;
    uint128_t v7, v11, v22, v26, v38, v39, v43, v56;
    bool v49;
    int64_t v50, v67, v70;
    struct s_142b15f70_33 *v64;
    struct s_142b162e0_0 *v66;
    struct s_142b162e0_0 *v69;

    if (*(uint64_u *)&g_1498f80a8 == 0) {
        return 0;
    }
    v1 = ((struct s_142b15b80_32 *)(*(ptr_u *)&g_1498f80b8));
    if (v1 == NULL) {
        return 0;
    }
    v2 = v1->f0x30_32;
    if (v2 == 0) {
        v3 = 0;
    } else {
        v4 = *(uint32_u *)a1;
        v5 = (void *)v1->f0x38_64;
        v6 = v2 - 1;
        v7 = (uint8_t)v4 & 0x7f;
        v8 = v4 >> 7;
        for (;;) {
            v9 = v8 & v6;
            v10 = ((char *)(v5)) + (uint64_t)v9 * 528;
            v11 = *(uint128_t *)v10;
            v12 = movemask8x16(v_eq8x16(v11, v_shuffle8x16(v7, v7, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
            if (v12 != 0) {
                v13 = ((char *)(v10)) + 16;
                v14 = (uint16_t)v12;
                do {
                    v15 = ctz32(v14);
                    if (*(uint32_u *)(((char *)(v13)) + (v15 << 5)) != v4) goto continue_142b16003;
                    v16 = (v9 << 4) | v15;
                    if (v16 == -1) {
                        v3 = 0;
                        goto break_b12;
                    }
                    v3 = (uint32_t)sub_142b162e0(((struct s_142b162e0_0 *)(*(uint64_u *)(((char *)(v5)) + (uint64_t)(v16 >> 4) * 528 + ((v15 & 0xf) << 5) + 32))));
                    v1 = ((struct s_142b15b80_32 *)(*(ptr_u *)&g_1498f80b8));
                    goto break_b12;
                continue_142b16003:
                    v17 = (v14 - 1) & v14;
                    v14 = v17;
                } while (v14 != 0);
            }
            if (movemask8x16(v_select8x16(v11, v_neg8x16(v11), v11) & v_ne8x16(v11, 0)) != 0) {
                v3 = 0;
                break;
            }
            v8 = v9 + 1;
        }
    }
break_b12:
    v18 = v1->f0x40_32;
    if (v18 != 0) {
        v19 = *(uint32_u *)a1;
        v20 = (void *)v1->f0x48_64;
        v21 = v18 - 1;
        v22 = (uint8_t)v19 & 0x7f;
        v23 = v19 >> 7;
        for (;;) {
            v24 = v23 & v21;
            v25 = ((char *)(v20)) + (uint64_t)v24 * 784;
            v26 = *(uint128_t *)v25;
            v27 = movemask8x16(v_eq8x16(v26, v_shuffle8x16(v22, v22, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
            if (v27 != 0) {
                v28 = ((char *)(v25)) + 16;
                v29 = (uint16_t)v27;
                do {
                    v30 = ctz32(v29);
                    if (*(uint32_u *)(((char *)(v28)) + v30 * 48) != v19) goto continue_142b160c3;
                    v31 = (v24 << 4) | v30;
                    if (v31 == -1) goto break_b22;
                    v3 = v3 + (uint32_t)sub_142b162e0(((struct s_142b162e0_0 *)(*(uint64_u *)(((char *)(v20)) + (uint64_t)(v31 >> 4) * 784 + (v30 & 0xf) * 48 + 48))));
                    v1 = ((struct s_142b15b80_32 *)(*(ptr_u *)&g_1498f80b8));
                    goto break_b22;
                continue_142b160c3:
                    v32 = (v29 - 1) & v29;
                    v29 = v32;
                } while (v29 != 0);
            }
            if (movemask8x16(v_select8x16(v26, v_neg8x16(v26), v26) & v_ne8x16(v26, 0)) != 0) break;
            v23 = v24 + 1;
        }
    }
break_b22:
    v33 = v1->f0x20_32;
    if (v33 == 0) {
        return v3;
    }
    v34 = *(uint32_u *)a1;
    v35 = (void *)v1->f0x28_64;
    v36 = v33 - 1;
    v37 = v34 >> 7;
    v38 = (uint8_t)v34 & 0x7f;
    v39 = v_shuffle8x16(v38, v38, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0);
    v40 = v37;
    for (;;) {
        v41 = v40 & v36;
        v42 = ((char *)(v35)) + (uint64_t)v41 * 528;
        v43 = *(uint128_t *)v42;
        v44 = movemask8x16(v_eq8x16(v43, v39));
        if (v44 != 0) {
            v45 = ((char *)(v42)) + 16;
            v46 = (uint16_t)v44;
            do {
                v47 = ctz32(v46);
                if (*(uint32_u *)(((char *)(v45)) + (v47 << 5)) != v34) goto continue_142b16185;
                v48 = (v41 << 4) | v47;
                v49 = v48 == -1;
                v50 = v49 ? 0 : (v49 ? 0 : ((v47 & 0xf) << 5) + ((uint64_t)v35 + (uint64_t)(v48 >> 4) * 528) + 16) + 8;
                if (v49) {
                    return v3;
                }
                v51 = *(uint32_u *)&g_1498f8120;
                if (v51 != 0) {
                    v52 = *(ptr_u *)&g_1498f8128;
                    v53 = v51 - 1;
                    for (;;) {
                        v54 = v37 & v53;
                        v55 = ((char *)(v52)) + (uint64_t)v54 * 400;
                        v56 = *(uint128_t *)v55;
                        v57 = movemask8x16(v_eq8x16(v56, v39));
                        if (v57 != 0) {
                            v58 = ((char *)(v55)) + 16;
                            v59 = (uint16_t)v57;
                            do {
                                v60 = ctz32(v59);
                                if (*(uint32_u *)(((char *)(v58)) + (uint64_t)v60 * 24) != v34) goto continue_142b16232;
                                v61 = (v54 << 4) | v60;
                                if (v61 == -1) goto break_b41;
                                v62 = v3 + *(uint32_u *)(((char *)(v52)) + (uint64_t)(v61 >> 4) * 400 + (uint64_t)(v60 & 0xf) * 24 + 28);
                                v3 = v62 - (uint32_t)((int32_t (*)(FD_ANYARGS))sub_142b15b80)(v34, __noarg);
                                goto break_b41;
                            continue_142b16232:
                                v63 = (v59 - 1) & v59;
                                v59 = v63;
                            } while (v59 != 0);
                        }
                        if (movemask8x16(v_select8x16(v56, v_neg8x16(v56), v56) & v_ne8x16(v56, 0)) != 0) break;
                        v37 = v54 + 1;
                    }
                }
            break_b41:
                v64 = ((struct s_142b15f70_33 *)(*(ptr_u *)(v50 + 8)));
                v65 = v64->f0x1c_32;
                if (v65 != 0) {
                    v66 = (struct s_142b162e0_0 *)v64->f0x20_64;
                    v67 = ((uint64_t)v65 << 3) + ((uint64_t)v65 << 5);
                    do {
                        v3 = v3 + (uint32_t)sub_142b162e0(v66);
                        v66 = ((struct s_142b162e0_0 *)(((char *)((void *)v66)) + 40));
                        v67 = v67 - 40;
                    } while (v67 != 0);
                }
                v68 = v64->f0xc_32;
                if (v68 == 0) {
                    return v3;
                }
                v69 = (struct s_142b162e0_0 *)v64->f0x10_64;
                v70 = ((uint64_t)v68 << 3) + ((uint64_t)v68 << 5);
                for (;;) {
                    v3 = v3 + (uint32_t)sub_142b162e0(v69);
                    if (v70 == 40) {
                        return v3;
                    }
                    v69 = ((struct s_142b162e0_0 *)(((char *)((void *)v69)) + 40));
                    v70 = v70 - 40;
                }
            continue_142b16185:
                v71 = (v46 - 1) & v46;
                v46 = v71;
            } while (v46 != 0);
        }
        if (movemask8x16(v_select8x16(v43, v_neg8x16(v43), v43) & v_ne8x16(v43, 0)) != 0) break;
        v40 = v41 + 1;
    }
    return v3;
}

int32_t sub_142b162e0(struct s_142b162e0_0 *a1)
{
    uint32_t v1, v2, v3, v5, v7, v8, v11, v13, v14, v15, v16, v17, v18, v21;
    void *v4, *v9, *v12;
    uint128_t v6, v10;
    int64_t v19, v20, v22, v23;

    v1 = *(uint32_u *)&g_1498f8120;
    if (v1 == 0) {
        v2 = 0;
    } else {
        v3 = a1->f0x0_32;
        v4 = *(ptr_u *)&g_1498f8128;
        v5 = v1 - 1;
        v6 = (uint8_t)v3 & 0x7f;
        v7 = v3 >> 7;
        for (;;) {
            v8 = v7 & v5;
            v9 = ((char *)(v4)) + (uint64_t)v8 * 400;
            v10 = *(uint128_t *)v9;
            v11 = movemask8x16(v_eq8x16(v10, v_shuffle8x16(v6, v6, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
            if (v11 != 0) {
                v12 = ((char *)(v9)) + 16;
                v13 = (uint16_t)v11;
                do {
                    v14 = ctz32(v13);
                    if (*(uint32_u *)(((char *)(v12)) + (uint64_t)v14 * 24) != v3) goto continue_142b16357;
                    v15 = (v8 << 4) | v14;
                    if (v15 == -1) {
                        v2 = 0;
                        goto break_b10;
                    }
                    v16 = *(uint32_u *)(((char *)(v4)) + (uint64_t)(v15 >> 4) * 400 + (uint64_t)(v14 & 0xf) * 24 + 28);
                    v2 = v16 - (uint32_t)((int32_t (*)(FD_ANYARGS))sub_142b15b80)(v3, __noarg);
                    goto break_b10;
                continue_142b16357:
                    v17 = (v13 - 1) & v13;
                    v13 = v17;
                } while (v13 != 0);
            }
            if (movemask8x16(v_select8x16(v10, v_neg8x16(v10), v10) & v_ne8x16(v10, 0)) != 0) {
                v2 = 0;
                break;
            }
            v7 = v8 + 1;
        }
    }
break_b10:
    v18 = a1->f0xc_32;
    if (v18 != 0) {
        v19 = a1->f0x10_64;
        v20 = ((uint64_t)v18 << 3) + ((uint64_t)v18 << 5);
        do {
            v2 = v2 + (uint32_t)sub_142b162e0(((struct s_142b162e0_0 *)(v19)));
            v19 = v19 + 40;
            v20 = v20 - 40;
        } while (v20 != 0);
    }
    v21 = a1->f0x1c_32;
    if (v21 != 0) {
        v22 = a1->f0x20_64;
        v23 = ((uint64_t)v21 << 3) + ((uint64_t)v21 << 5);
        do {
            v2 = v2 + (uint32_t)sub_142b162e0(((struct s_142b162e0_0 *)(v22)));
            v22 = v22 + 40;
            v23 = v23 - 40;
        } while (v23 != 0);
    }
    return v2;
}

int32_t sub_142b16400(uint32_t a1)
{
    uint32_t v1, v3, v4, v7, v8, v11, v13, v14, v15, v21, v23, v24, v25, v28, v30, v31, v32, v35, v36,
        v38, v39, v40, v43, v45, v46, v47, v50, v51, v53, v54, v57, v59, v60, v61, v63, v64;
    void *v2, *v9, *v12, *v17, *v20, *v22, *v26, *v29, *v33, *v37, *v41, *v44, *v52, *v55, *v58;
    uint128_t v5, v6, v10, v27, v42, v56;
    bool v16;
    struct s_142b16400_32 *v18;
    uint64_t v19, v48;
    struct s_142b16400_33 *v34;
    struct s_142b16400_34 *v49;
    struct s_142b16400_35 *v62;

    v1 = *(uint32_u *)&g_1498f8120;
    if (v1 == 0) {
        return 0;
    }
    v2 = *(ptr_u *)&g_1498f8128;
    v3 = v1 - 1;
    v4 = a1 >> 7;
    v5 = (uint8_t)a1 & 0x7f;
    v6 = v_shuffle8x16(v5, v5, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0);
    v7 = v4;
    for (;;) {
        v8 = v7 & v3;
        v9 = ((char *)(v2)) + (uint64_t)v8 * 400;
        v10 = *(uint128_t *)v9;
        v11 = movemask8x16(v_eq8x16(v10, v6));
        if (v11 != 0) {
            v12 = ((char *)(v9)) + 16;
            v13 = (uint16_t)v11;
            do {
                v14 = ctz32(v13);
                if (*(uint32_u *)(((char *)(v12)) + (uint64_t)v14 * 24) != a1) goto continue_142b16472;
                v15 = (v8 << 4) | v14;
                v16 = v15 == -1;
                v17 = (void *)(v16 ? 0 : (v16 ? 0 : (uint64_t)v2 + (uint64_t)(v15 >> 4) * 400 + (uint64_t)(v14 & 0xf) * 24 + 16) + 8);
                if (v16) {
                    return 0;
                }
                v18 = ((struct s_142b15b80_32 *)(*(ptr_u *)&g_1498f80b8));
                if (v18 == NULL) {
                    v19 = 0;
                    v20 = NULL;
                } else {
                    v21 = v18->f0x20_32;
                    if (v21 == 0) {
                        v19 = 0;
                        v20 = NULL;
                    } else {
                        v22 = (void *)v18->f0x28_64;
                        v23 = v21 - 1;
                        v24 = v4;
                        for (;;) {
                            v25 = v24 & v23;
                            v26 = ((char *)(v22)) + (uint64_t)v25 * 528;
                            v27 = *(uint128_t *)v26;
                            v28 = movemask8x16(v_eq8x16(v27, v6));
                            if (__builtin_expect(!!(v28 != 0), 0)) {
                                v29 = ((char *)(v26)) + 16;
                                v30 = (uint16_t)v28;
                                do {
                                    v31 = ctz32(v30);
                                    if (*(uint32_u *)(((char *)(v29)) + (v31 << 5)) != a1) goto continue_142b16528;
                                    v32 = (v25 << 4) | v31;
                                    if (v32 == -1) {
                                        v19 = 0;
                                        v20 = NULL;
                                        goto L_b23;
                                    }
                                    v33 = ((char *)(v22)) + (uint64_t)(v32 >> 4) * 528;
                                    v34 = ((struct s_140003c30_33 *)(*(ptr_u *)(((char *)(v33)) + ((v31 & 0xf) << 5) + 40)));
                                    v19 = ((uint64_t)v33 & 0xffffffffffffff00) | v34->f0x10_8;
                                    v20 = ((char *)((void *)v34)) + 24;
                                    goto L_b23;
                                continue_142b16528:
                                    v35 = (v30 - 1) & v30;
                                    v30 = v35;
                                } while (v30 != 0);
                            }
                            if (movemask8x16(v_select8x16(v27, v_neg8x16(v27), v27) & v_ne8x16(v27, 0)) != 0) break;
                            v24 = v25 + 1;
                        }
                        v19 = 0;
                        v20 = NULL;
                    }
                L_b23:
                    v36 = v18->f0x40_32;
                    if (v36 != 0) {
                        v37 = (void *)v18->f0x48_64;
                        v38 = v36 - 1;
                        v39 = v4;
                        for (;;) {
                            v40 = v39 & v38;
                            v41 = ((char *)(v37)) + (uint64_t)v40 * 784;
                            v42 = *(uint128_t *)v41;
                            v43 = movemask8x16(v_eq8x16(v42, v6));
                            if (v43 != 0) {
                                v44 = ((char *)(v41)) + 16;
                                v45 = (uint16_t)v43;
                                do {
                                    v46 = ctz32(v45);
                                    if (*(uint32_u *)(((char *)(v44)) + v46 * 48) != a1) goto continue_142b165d9;
                                    v47 = (v40 << 4) | v46;
                                    if (v47 == -1) goto break_b33;
                                    v48 = (v46 & 0xf) * 48;
                                    v49 = ((struct s_140007340_32 *)(*(ptr_u *)(((char *)(v37)) + (uint64_t)(v47 >> 4) * 784 + v48 + 56)));
                                    v19 = (v48 & 0xffffffffffffff00) | v49->f0x18_8;
                                    v20 = ((char *)((void *)v49)) + 32;
                                    goto break_b33;
                                continue_142b165d9:
                                    v50 = (v45 - 1) & v45;
                                    v45 = v50;
                                } while (v45 != 0);
                            }
                            if (movemask8x16(v_select8x16(v42, v_neg8x16(v42), v42) & v_ne8x16(v42, 0)) != 0) break;
                            v39 = v40 + 1;
                        }
                    }
                break_b33:
                    v51 = v18->f0x30_32;
                    if (v51 == 0) {
                        return sub_142b166c0(a1, ((struct s_1400095e0_32 *)(v17)), v19, v20);
                    }
                    v52 = (void *)v18->f0x38_64;
                    v53 = v51 - 1;
                    for (;;) {
                        v54 = v4 & v53;
                        v55 = ((char *)(v52)) + (uint64_t)v54 * 528;
                        v56 = *(uint128_t *)v55;
                        v57 = movemask8x16(v_eq8x16(v56, v6));
                        if (v57 != 0) {
                            v58 = ((char *)(v55)) + 16;
                            v59 = (uint16_t)v57;
                            do {
                                v60 = ctz32(v59);
                                if (*(uint32_u *)(((char *)(v58)) + (v60 << 5)) != a1) goto continue_142b1666d;
                                v61 = (v54 << 4) | v60;
                                if (v61 == -1) {
                                    return sub_142b166c0(a1, ((struct s_1400095e0_32 *)(v17)), v19, v20);
                                }
                                v62 = ((struct s_140003c30_33 *)(*(ptr_u *)(((char *)(v52)) + (uint64_t)(v61 >> 4) * 528 + ((v60 & 0xf) << 5) + 40)));
                                v19 = (v19 & 0xffffffffffffff00) | v62->f0x10_8;
                                v20 = ((char *)((void *)v62)) + 24;
                                return sub_142b166c0(a1, ((struct s_1400095e0_32 *)(v17)), v19, v20);
                            continue_142b1666d:
                                v63 = (v59 - 1) & v59;
                                v59 = v63;
                            } while (v59 != 0);
                        }
                        if (movemask8x16(v_select8x16(v56, v_neg8x16(v56), v56) & v_ne8x16(v56, 0)) != 0) break;
                        v4 = v54 + 1;
                    }
                }
                return sub_142b166c0(a1, ((struct s_1400095e0_32 *)(v17)), v19, v20);
            continue_142b16472:
                v64 = (v13 - 1) & v13;
                v13 = v64;
            } while (v13 != 0);
        }
        if (movemask8x16(v_select8x16(v10, v_neg8x16(v10), v10) & v_ne8x16(v10, 0)) != 0) break;
        v7 = v8 + 1;
    }
    return 0;
}

int32_t sub_142b166c0(uint32_t a1, struct s_142b166c0_1 *a2, uint64_t a3, void *a4)
{
    uint64_t r15;
    uint64_t r14;
    uint64_t r13;
    uint64_t r12;
    uint64_t rsi;
    uint64_t rdi;
    uint64_t rbp;
    uint64_t rbx;
    struct s_142b166c0_32 *v1;
    uint32_t v2, v4, v6, v7, v10, v12, v13, v14, v17, v19, v21, v24, v25, v27, v31, v33, v34, v38, v40,
        v43, v44, v45, v49, v67, v69, v76;
    void *v3, *v8, *v11, *v15, *v18, *v28, *v30, *v36, *v39, *v50, *v54, *v62, *v66, *v77, *v81, *v85;
    uint128_t v5, v9;
    uint64_t v16, v20, v22, v23, v29, v32, v35, v37, v41, v47, v51, v52, v56, v57, v59, v60, v65, v68,
        v72, v73, v78, v82;
    uint8_t v26, v42;
    struct s_142b166c0_35 *v46;
    int32_t v48;
    struct s_142b166c0_37 *v53;
    struct s_142b166c0_38 *v55;
    bool v58;
    struct s_142b166c0_39 *v61;
    struct s_142b166c0_40 *v63;
    struct s_142b166c0_41 *v64;
    struct s_142b166c0_42 *v70, *v71;
    struct s_142b166c0_43 *v74, *v75;
    struct s_142b166c0_44 *v79, *v80;
    struct s_142b166c0_45 *v83, *v84;
    uint8_t local_128[8];
    uint8_t local_120[24];
    uint8_t local_108[48];
    uint8_t local_d8[64];
    uint8_t local_98[64];
    uint8_t local_58[88];

    for (;;) {
    continue_b0:
        *(uint64_u *)&local_58[80] = r15;
        *(uint64_u *)&local_58[72] = r14;
        *(uint64_u *)&local_58[64] = r13;
        *(uint64_u *)&local_58[56] = r12;
        *(uint64_u *)&local_58[48] = rsi;
        *(uint64_u *)&local_58[40] = rdi;
        *(uint64_u *)&local_58[32] = rbp;
        *(uint64_u *)&local_58[24] = rbx;
        *(ptr_u *)local_128 = a4;
        *(uint64_u *)&local_98[56] = 0;
        if ((uint8_t)a3 == 2) {
            v1 = ((struct s_140245e50_0 *)(*(ptr_u *)&g_1498f80a8));
            v2 = v1->f0x98_32;
            if (v2 == 0) {
                r15 = *(uint64_u *)&local_58[80];
                r14 = *(uint64_u *)&local_58[72];
                r13 = *(uint64_u *)&local_58[64];
                r12 = *(uint64_u *)&local_58[56];
                rsi = *(uint64_u *)&local_58[48];
                rdi = *(uint64_u *)&local_58[40];
                rbp = *(uint64_u *)&local_58[32];
                rbx = *(uint64_u *)&local_58[24];
                a4 = *(ptr_u *)local_128;
                a3 = 0;
                continue;
            }
            v3 = (void *)v1->f0xa0_64;
            v4 = v2 - 1;
            v5 = (uint8_t)a1 & 0x7f;
            v6 = a1 >> 7;
            for (;;) {
                v7 = v6 & v4;
                v8 = ((char *)(v3)) + (uint64_t)v7 * 400;
                v9 = *(uint128_t *)v8;
                v10 = movemask8x16(v_eq8x16(v9, v_shuffle8x16(v5, v5, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                if (v10 != 0) {
                    v11 = ((char *)(v8)) + 16;
                    v12 = (uint16_t)v10;
                    do {
                        v13 = ctz32(v12);
                        if (*(uint32_u *)(((char *)(v11)) + (uint64_t)v13 * 24) != a1) goto continue_142b1678f;
                        v14 = (v7 << 4) | v13;
                        if (v14 == -1) {
                            r15 = *(uint64_u *)&local_58[80];
                            r14 = *(uint64_u *)&local_58[72];
                            r13 = *(uint64_u *)&local_58[64];
                            r12 = *(uint64_u *)&local_58[56];
                            rsi = *(uint64_u *)&local_58[48];
                            rdi = *(uint64_u *)&local_58[40];
                            rbp = *(uint64_u *)&local_58[32];
                            rbx = *(uint64_u *)&local_58[24];
                            a4 = *(ptr_u *)local_128;
                            a3 = 0;
                            goto continue_b0;
                        }
                        *(ptr_u *)local_d8 = (void *)&g_14632e060;
                        v15 = ((char *)(v3)) + (uint64_t)(v14 >> 4) * 400 + (uint64_t)(v13 & 0xf) * 24 + 24;
                        v16 = (uint64_t)local_d8;
                        goto L_b3;
                    continue_142b1678f:
                        v17 = (v12 - 1) & v12;
                        v12 = v17;
                    } while (v12 != 0);
                }
                if (movemask8x16(v_select8x16(v9, v_neg8x16(v9), v9) & v_ne8x16(v9, 0)) != 0) break;
                v6 = v7 + 1;
            }
            r15 = *(uint64_u *)&local_58[80];
            r14 = *(uint64_u *)&local_58[72];
            r13 = *(uint64_u *)&local_58[64];
            r12 = *(uint64_u *)&local_58[56];
            rsi = *(uint64_u *)&local_58[48];
            rdi = *(uint64_u *)&local_58[40];
            rbp = *(uint64_u *)&local_58[32];
            rbx = *(uint64_u *)&local_58[24];
            a4 = *(ptr_u *)local_128;
            a3 = 0;
            continue;
        }
        if ((uint8_t)a3 != 1) {
            v18 = *(ptr_u *)&g_14ab56e38;
            if (v18 == NULL) {
                v19 = 0;
                break;
            }
            *(uint128_t *)local_58 = *(uint128_t *)(((char *)(v18)) + 112);
            sub_144dc3790(local_58, local_108);
            *(uint64_u *)&local_d8[56] = 0;
            *(uint64_u *)&local_d8[56] = ((uint64_u)(sub_142b16e10(local_108)));
            v16 = (uint64_t)local_d8;
            goto L_b14;
        }
        *(ptr_u *)local_d8 = (void *)&g_14632e030;
        v15 = (void *)&g_149e24fe0;
        v16 = (uint64_t)local_d8;
    L_b3:
        *(ptr_u *)(v16 + 8) = v15;
        *(uint64_u *)(v16 + 56) = v16;
        goto L_b14;
    }
    return v19;
L_b14:
    sub_142b16d00(((struct s_140096f50_41 *)(v16)), ((struct s_140096f50_41 *)(local_98)));
    v20 = *(uint64_u *)(v16 + 56);
    if (v20 != 0) {
        VCALL(v20, 4)(v20, v20 != v16);
    }
    *(ptr_u *)&local_108[40] = a2;
    *(uint8_t *)&local_d8[23] = 0;
    *(uint8_t *)&local_108[23] = 0;
    *(uint128_t *)local_d8 = 0;
    *(uint32_u *)&local_d8[16] = 0;
    *(uint128_t *)local_108 = 0;
    *(uint32_u *)&local_108[16] = 0;
    v21 = a2->f0x4_32;
    if (v21 == 0) {
        v22 = sub_144f97130(0);
        v23 = 0;
        v24 = 0;
        v25 = 0;
        v26 = 1;
        v27 = 0;
    } else {
        v28 = (void *)a2->f0x8_64;
        *(uint64_u *)&local_108[32] = 0x2710;
        v29 = ((uint64_t)v21 << 5) + (uint64_t)v28;
        do {
            v30 = *(ptr_u *)&local_98[56];
            if (v30 == NULL) {
                std__Xbad_function_call(v30);
                __trap("bp");
            }
            v31 = ((uint32_t (*)(FD_ANYARGS))VCALL(v30, 2))(v30, v28);
            *(uint32_u *)sub_142b17d40(((struct s_1400f1680_0 *)(local_d8)), v28) = v31;
            if (*(uint32_u *)sub_142b17d40(((struct s_1400f1680_0 *)(local_d8)), v28) == -1) {
                v32 = *(uint64_u *)&local_108[32];
                v33 = v32 + 1;
                *(uint32_u *)sub_142b17d40(((struct s_1400f1680_0 *)(local_d8)), v28) = v32;
                *(uint64_u *)&local_108[32] = v33;
            }
            if (*(uint64_u *)local_128 == 0) goto continue_b40;
            v34 = *(uint32_u *)(*(uint64_u *)local_128 + 4);
            if (v34 == 0) goto continue_b40;
            v35 = ((uint64_t)v34 << 3) + ((uint64_t)v34 << 4);
            v36 = *(ptr_u *)(*(uint64_u *)local_128 + 8);
            v37 = 0;
            do {
                v38 = *(uint32_u *)v28;
                v39 = ((char *)(v36)) + v37;
                v40 = *(uint32_u *)(((char *)(v39)) + 12);
                if (v40 != (uint32_t)sub_142f69460(v38)) goto continue_b32;
                v41 = sub_142f6be40(v38, 0);
                v42 = *(uint8_t *)(((char *)(v39)) + 8);
                v43 = ((uint32_t)v41 ^ *(uint32_u *)(((char *)(v39)) + 20)) & *(uint32_u *)(((char *)(v39)) + 16);
                if (v42 == 3) {
                    if (v43 != 0) goto continue_b32;
                } else {
                    if (v42 != 2) {
                        if (v42 != 1 || v43 != 0) goto continue_b32;
                        *(uint32_u *)sub_142b17d40(((struct s_1400f1680_0 *)(local_d8)), v28) = 0xffffffff;
                        v44 = *(uint32_u *)&local_108[8];
                        if (v44 != 0) {
                            v45 = *(uint32_u *)v28;
                            v46 = ((struct s_142b166c0_35 *)(*(ptr_u *)(*(uint64_u *)local_108 + ((uint64_t)(v45 % v44) << 3))));
                            for (; v46 != NULL; v46 = ((struct s_142b166c0_35 *)(v46->f0x8_64))) {
                                if (v45 == v46->f0x0_32) goto continue_b40;
                            }
                        }
                        *(uint8_t *)(((char *)(sub_1400fb5b0(((struct s_1400fb5b0_0 *)(local_108)), v28))) + 4) = 1;
                        goto continue_b40;
                    }
                    if (v43 == 0) goto continue_b32;
                }
                v47 = ((uint64_t)(sub_142b17d40(((struct s_1400f1680_0 *)(local_d8)), v28)));
                *(uint32_u *)v47 = *(uint32_u *)v47 + 0x186a0;
            continue_b32:
                v37 = v37 + 24;
            } while (v35 != v37);
        continue_b40:
            v28 = ((char *)(v28)) + 32;
        } while ((uint64_t)v28 != v29);
        v48 = *(uint32_u *)&local_d8[8];
        v49 = *(uint32_u *)&local_d8[16];
        v23 = v48 > -1 ? (int64_t)v48 << 3 : -1;
        v22 = sub_144f97130(v23);
        if (v48 == 0) {
            v24 = 0;
            v25 = v49;
            v26 = 1;
            v27 = v48;
        } else {
            v50 = *(ptr_u *)local_d8;
            *(uint32_u *)local_128 = v49;
            v51 = 0;
            do {
                v52 = v51 << 3;
                v53 = ((struct s_142b166c0_37 *)(*(ptr_u *)(((char *)(v50)) + v52)));
                v54 = (void *)(v22 + v52);
                *(uint64_u *)v54 = 0;
                if (v53 == NULL) goto continue_b48;
                do {
                    v55 = (struct s_142b166c0_38 *)sub_144f97130(16);
                    if (v55 != NULL) {
                        v55->f0x0_32 = v53->f0x0_32;
                        v55->f0x4_32 = v53->f0x4_32;
                        v55->f0x8_64 = 0;
                    }
                    *(ptr_u *)v54 = v55;
                    v53 = (struct s_142b166c0_37 *)v53->f0x8_64;
                    v54 = ((char *)((void *)v55)) + 8;
                } while (v53 != NULL);
            continue_b48:
                v51 = v51 + 1;
            } while (v51 != (uint32_t)v48);
            v24 = v48;
            v25 = *(uint32_u *)local_128;
            v26 = 0;
            v27 = v48;
        }
    }
    *(uint32_u *)&local_120[8] = v24;
    *(uint32_u *)&local_120[16] = v25;
    *(uint32_u *)&local_120[12] = 0;
    v56 = sub_144f97130(v23);
    v57 = v24;
    *(uint64_u *)local_120 = v56;
    v58 = v26 != 0;
    if (!v58) {
        v59 = 0;
        do {
            v60 = v59 << 3;
            v61 = ((struct s_142b166c0_39 *)(*(ptr_u *)(v22 + v60)));
            *(uint64_u *)(*(uint64_u *)local_120 + v60) = 0;
            if (v61 == NULL) goto continue_b59;
            v62 = (void *)(v60 + *(uint64_u *)local_120);
            do {
                v63 = (struct s_142b166c0_40 *)sub_144f97130(16);
                if (v63 != NULL) {
                    v63->f0x0_32 = v61->f0x0_32;
                    v63->f0x4_32 = v61->f0x4_32;
                    v63->f0x8_64 = 0;
                }
                *(ptr_u *)v62 = v63;
                v61 = (struct s_142b166c0_39 *)v61->f0x8_64;
                v62 = ((char *)((void *)v63)) + 8;
            } while (v61 != NULL);
        continue_b59:
            v59 = v59 + 1;
        } while (v59 != v57);
    }
    v64 = ((struct s_1400095e0_32 *)(*(ptr_u *)&local_108[40]));
    *(uint8_t *)&local_120[23] = 0;
    v65 = v64->f0x4_32;
    v66 = (void *)v64->f0x8_64;
    sub_142b16e40(v66, ((char *)(v66)) + (v65 << 5), v65, ((struct s_140004ce0_1 *)(local_120)));
    v67 = *(uint32_u *)&local_120[8];
    if (v67 != 0) {
        v68 = 0;
        v69 = v67;
        do {
            v70 = ((struct s_142b166c0_42 *)(*(ptr_u *)(*(uint64_u *)local_120 + (v68 << 3))));
            if (v70 == NULL) goto continue_b65;
            do {
                v71 = (struct s_142b166c0_42 *)v70->f0x8_64;
                ((void (*)(FD_ANYARGS))sub_144d9c130)(v70, 16);
                v70 = v71;
            } while (v70 != NULL);
            v69 = *(uint32_u *)&local_120[8];
        continue_b65:
            v68 = v68 + 1;
        } while (v68 < v69);
    }
    v72 = *(uint64_u *)local_120;
    if (v72 != 0) {
        sub_144d9c130(v72);
    }
    *(uint64_u *)local_120 = 0;
    *(uint32_u *)&local_120[16] = 0;
    *(uint32_u *)&local_120[8] = 0;
    v19 = v64->f0x4_32 - *(uint32_u *)&local_108[16];
    if (!v58) {
        v73 = 0;
        do {
            v74 = ((struct s_142b166c0_43 *)(*(ptr_u *)(v22 + (v73 << 3))));
            while (v74 != NULL) {
                v75 = (struct s_142b166c0_43 *)v74->f0x8_64;
                ((void (*)(FD_ANYARGS))sub_144d9c130)(v74, 16);
                v74 = v75;
            }
            v73 = v73 + 1;
        } while (v73 != v57);
    }
    if (v22 != 0) {
        sub_144d9c130(v22);
    }
    v76 = *(uint32_u *)&local_108[8];
    v77 = *(ptr_u *)local_108;
    if (v76 != 0) {
        v78 = 0;
        do {
            v79 = ((struct s_142b166c0_44 *)(*(ptr_u *)(((char *)(v77)) + (v78 << 3))));
            while (v79 != NULL) {
                v80 = (struct s_142b166c0_44 *)v79->f0x8_64;
                ((void (*)(FD_ANYARGS))sub_144d9c130)(v79, 16);
                v79 = v80;
            }
            v78 = v78 + 1;
        } while (v78 < v76);
    }
    if (v77 != NULL) {
        sub_144d9c130(((uint64_t)(v77)));
    }
    v81 = *(ptr_u *)local_d8;
    if (v27 != 0) {
        v82 = 0;
        do {
            v83 = ((struct s_142b166c0_45 *)(*(ptr_u *)(((char *)(v81)) + (v82 << 3))));
            while (v83 != NULL) {
                v84 = (struct s_142b166c0_45 *)v83->f0x8_64;
                ((void (*)(FD_ANYARGS))sub_144d9c130)(v83, 16);
                v83 = v84;
            }
            v82 = v82 + 1;
        } while (v82 < v27);
    }
    if (v81 != NULL) {
        sub_144d9c130(((uint64_t)(v81)));
    }
    v85 = *(ptr_u *)&local_98[56];
    if (v85 == NULL) {
        return v19;
    }
    VCALL(v85, 4)(v85, (void *)v85 != local_98);
    return v19;
}

void sub_142b16d00(struct s_142b16d00_0 *a1, struct s_142b16d00_1 *a2)
{
    void *v1, *v2, *v3, *v4, *v5, *v6, *v7;
    uint8_t local_58[64];

    v1 = (void *)a1->f0x38_64;
    if (v1 == a1) {
        *(uint64_u *)&local_58[56] = 0;
        *(uint64_u *)&local_58[56] = VCALL(v1, 1)(v1, local_58);
        v2 = (void *)a1->f0x38_64;
        if (v2 != NULL) {
            VCALL(v2, 4)(v2, v2 != a1);
            a1->f0x38_64 = 0;
        }
    } else {
        v3 = (void *)a2->f0x38_64;
        if (__builtin_expect(!!(v3 != a2), 0)) {
            a1->f0x38_64 = (uint64_t)v3;
            a2->f0x38_64 = (uint64_t)v1;
            return;
        }
        *(uint64_u *)&local_58[56] = 0;
        if (v1 != NULL) {
            *(ptr_u *)&local_58[56] = v1;
            a1->f0x38_64 = 0;
        }
    }
    v4 = (void *)a2->f0x38_64;
    if (v4 != NULL) {
        if (v4 == a2) {
            a1->f0x38_64 = VCALL(v4, 1)(v4, a1);
            v5 = (void *)a2->f0x38_64;
            if (v5 != NULL) {
                VCALL(v5, 4)(v5, v5 != a2);
                a2->f0x38_64 = 0;
            }
        } else {
            a1->f0x38_64 = (uint64_t)v4;
            a2->f0x38_64 = 0;
        }
    }
    v6 = *(ptr_u *)&local_58[56];
    if (v6 == NULL) {
        return;
    }
    if ((void *)v6 == local_58) {
        a2->f0x38_64 = VCALL(v6, 1)(v6);
        v7 = *(ptr_u *)&local_58[56];
        if (v7 == NULL) {
            return;
        }
        VCALL(v7, 4)(v7, (void *)v7 != local_58);
    } else {
        a2->f0x38_64 = (uint64_t)v6;
    }
    *(uint64_u *)&local_58[56] = 0;
    return;
}

struct class_14632e090 *sub_142b16e10(void *a1)
{
    struct class_14632e090 *v1;

    v1 = (struct class_14632e090 *)sub_144f97130(32);
    if (v1 != NULL) {
        v1->vt = ((struct class_14632e090_vtbl *)((void *)&g_14632e090));
        *(uint128_t *)(((char *)((void *)v1)) + 16) = *(uint128_t *)a1;
    }
    return v1;
}

void sub_142b16e40(void *a1, void *a2, uint64_t a3, struct s_142b16e40_3 *a4)
{
    uint64_t v1, v4, v5, v6, v7, v8, v11, v12, v13, v14, v20, v43, v56, v98, v99, v109, v110, v130, v135;
    void *v2, *v9, *v16, *v18, *v23, *v26, *v28, *v30, *v33, *v35, *v36, *v46, *v48, *v53, *v58, *v59,
        *v61, *v64, *v66, *v67, *v68, *v72, *v73, *v77, *v81, *v85, *v89, *v90, *v94, *v97, *v100, *v102,
        *v106, *v112, *v116, *v120, *v124, *v127, *v131, *v133, *v137, *v141, *v145, *v149, *v151, *v153,
        *v156, *v158, *v161, *v165, *v169, *v173, *v176, *v180, *v183, *v187, *v191, *v192, *v196, *v198,
        *v199, *v202, *v203, *v204, *v208, *v209, *v216, *v217, *v218, *v222, *v223, *v228, *v229, *v232,
        *v233, *v234, *v238, *v239, *v244, *v247, *v248, *v249, *v253, *v254, *v259, *v260, *v261, *v262,
        *v265, *v266, *v270, *v273, *v274, *v277, *v279, *v281;
    int64_t v3, v27, v38, v39, v40, v41, v42, v44, v50, v55, v69;
    uint32_t v10, v15, v17, v21, v22, v25, v29, v32, v37, v45, v47, v51, v52, v57, v60, v63, v70, v71,
        v75, v76, v79, v80, v83, v84, v87, v88, v92, v93, v96, v101, v104, v105, v108, v111, v114, v115,
        v118, v119, v122, v123, v126, v129, v132, v136, v139, v140, v143, v144, v147, v148, v152, v155,
        v157, v160, v163, v164, v167, v168, v171, v172, v175, v178, v179, v182, v185, v186, v189, v190,
        v194, v195, v200, v201, v206, v207, v212, v214, v215, v220, v221, v226, v230, v231, v236, v237,
        v242, v245, v246, v251, v252, v257, v263, v264, v268, v269, v272, v276, v278;
    struct s_142b16e40_74 *v19;
    struct s_142b16e40_75 *v24;
    struct s_142b16e40_76 *v31;
    struct s_142b16e40_77 *v34;
    struct s_142b16e40_78 *v49;
    struct s_142b16e40_79 *v54;
    struct s_142b16e40_80 *v62;
    struct s_142b16e40_81 *v65;
    struct s_142b16e40_56 *v74;
    struct s_142b16e40_57 *v78;
    struct s_142b16e40_58 *v82;
    struct s_142b16e40_59 *v86;
    struct s_142b16e40_60 *v91;
    struct s_142b16e40_61 *v95;
    struct s_142b16e40_32 *v103;
    struct s_142b16e40_33 *v107;
    struct s_142b16e40_34 *v113;
    struct s_142b16e40_35 *v117;
    struct s_142b16e40_36 *v121;
    struct s_142b16e40_37 *v125;
    struct s_142b16e40_38 *v128;
    struct s_142b16e40_39 *v134;
    struct s_142b16e40_40 *v138;
    struct s_142b16e40_41 *v142;
    struct s_142b16e40_42 *v146;
    struct s_142b16e40_43 *v150;
    struct s_142b16e40_44 *v154;
    struct s_142b16e40_45 *v159;
    struct s_142b16e40_46 *v162;
    struct s_142b16e40_47 *v166;
    struct s_142b16e40_48 *v170;
    struct s_142b16e40_49 *v174;
    struct s_142b16e40_50 *v177;
    struct s_142b16e40_51 *v181;
    struct s_142b16e40_52 *v184;
    struct s_142b16e40_53 *v188;
    struct s_142b16e40_54 *v193;
    struct s_142b16e40_55 *v197;
    struct s_142b16e40_62 *v205, *v213;
    struct s_142b16e40_63 *v210, *v211;
    struct s_142b16e40_64 *v219, *v227;
    struct s_142b16e40_65 *v224, *v225;
    struct s_142b16e40_66 *v235, *v243;
    struct s_142b16e40_67 *v240, *v241;
    struct s_142b16e40_68 *v250, *v258;
    struct s_142b16e40_69 *v255, *v256;
    struct s_142b16e40_70 *v267;
    struct s_142b16e40_71 *v271;
    struct s_142b16e40_72 *v275;
    struct s_142b16e40_73 *v280;
    uint8_t local_88[32];
    uint64_t local_68;
    uint64_t local_60;
    uint64_t local_58;

    v1 = (uint64_t)a2 - (uint64_t)a1;
    if ((int64_t)v1 >= 1025) {
        v2 = a2;
        do {
            local_68 = (uint64_t)a2;
            v3 = v1 >> 6;
            if (__builtin_expect(!!((int64_t)a3 < 1), 0)) {
                v4 = (v1 >> 5) - 1;
                v5 = v4 >> 1;
                v6 = (v4 << 5) + (uint64_t)a1;
                v7 = (v5 << 5) + (uint64_t)a1;
                for (;;) {
                    v8 = v3 - 1;
                    v9 = ((char *)(a1)) + (v8 << 5);
                    v10 = *(uint32_u *)v9;
                    *(uint128_u *)&local_88[12] = *(uint128_u *)(((char *)(v9)) + 16);
                    *(uint128_t *)local_88 = *(uint128_u *)(((char *)(v9)) + 4);
                    if (v3 > (int64_t)v5) {
                        v11 = v8;
                    } else {
                        v12 = v8;
                        do {
                            v13 = v12 << 1;
                            v14 = v13 + 2;
                            v15 = a4->f0x8_32;
                            v16 = (void *)a4->f0x0_64;
                            v17 = *(uint32_u *)(((char *)(a1)) + (v14 << 5));
                            v18 = ((char *)(v16)) + ((uint64_t)(v17 % v15) << 3);
                            do {
                                v19 = ((struct s_140005030_32 *)(*(ptr_u *)v18));
                                v18 = ((char *)((void *)v19)) + 8;
                            } while (v17 != v19->f0x0_32);
                            v20 = v13 | 1;
                            v21 = v19->f0x4_32;
                            v22 = *(uint32_u *)(((char *)(a1)) + (v20 << 5));
                            v23 = ((char *)(v16)) + ((uint64_t)(v22 % v15) << 3);
                            do {
                                v24 = ((struct s_140005030_32 *)(*(ptr_u *)v23));
                                v23 = ((char *)((void *)v24)) + 8;
                            } while (v22 != v24->f0x0_32);
                            v11 = v21 < v24->f0x4_32 ? v20 : v14;
                            *(v256_u *)(((char *)(a1)) + (v12 << 5)) = *(v256_u *)(((char *)(a1)) + (v11 << 5));
                            v12 = v11;
                        } while (v12 < v5);
                    }
                    if (((uint8_t)v1 & 0x20) == 0 && v11 == v5) {
                        *(v256_u *)v7 = *(v256_u *)v6;
                        v11 = v4;
                    }
                    if ((int64_t)v11 >= v3) {
                        for (;;) {
                            v25 = a4->f0x8_32;
                            v26 = (void *)a4->f0x0_64;
                            v27 = (int64_t)(v11 - 1) >> 1;
                            v28 = ((char *)(a1)) + (v27 << 5);
                            v29 = *(uint32_u *)v28;
                            v30 = ((char *)(v26)) + ((uint64_t)(v29 % v25) << 3);
                            do {
                                v31 = ((struct s_140005030_32 *)(*(ptr_u *)v30));
                                v30 = ((char *)((void *)v31)) + 8;
                            } while (v29 != v31->f0x0_32);
                            v32 = v31->f0x4_32;
                            v33 = ((char *)(v26)) + ((uint64_t)(v10 % v25) << 3);
                            do {
                                v34 = ((struct s_140005030_32 *)(*(ptr_u *)v33));
                                v33 = ((char *)((void *)v34)) + 8;
                            } while (v10 != v34->f0x0_32);
                            if (v32 >= v34->f0x4_32) break;
                            *(v256_u *)(((char *)(a1)) + (v11 << 5)) = *(v256_u *)v28;
                            if (__builtin_expect(!!(v27 < v3), 1)) {
                                v11 = v27;
                                break;
                            }
                            v11 = v27;
                        }
                    }
                    v35 = ((char *)(a1)) + (v11 << 5);
                    *(uint32_u *)v35 = v10;
                    *(uint128_u *)(((char *)(v35)) + 4) = *(uint128_t *)local_88;
                    *(uint128_u *)(((char *)(v35)) + 16) = *(uint128_u *)&local_88[12];
                    if (v3 > 1) {
                        v3 = v8;
                    } else {
                        break;
                    }
                }
                if ((int64_t)((uint64_t)a2 - (uint64_t)a1) < 33) {
                    return;
                }
                for (;;) {
                    v36 = ((char *)(a2)) - 32;
                    v37 = *(uint32_u *)v36;
                    v38 = (uint64_t)v36 - (uint64_t)a1;
                    *(uint128_u *)&local_88[12] = *(uint128_u *)(((char *)(a2)) - 16);
                    *(uint128_t *)local_88 = *(uint128_u *)(((char *)(a2)) - 28);
                    *(v256_u *)v36 = *(v256_u *)a1;
                    v39 = (v38 >> 5) - 1;
                    v40 = v39 >> 1;
                    if (v40 < 1) {
                        v41 = 0;
                    } else {
                        v42 = 0;
                        do {
                            v43 = v42 << 1;
                            v44 = v43 + 2;
                            v46 = (void *)a4->f0x0_64;
                            v45 = a4->f0x8_32;
                            v47 = *(uint32_u *)(((char *)(a1)) + (v44 << 5));
                            v48 = ((char *)(v46)) + ((uint64_t)(v47 % v45) << 3);
                            do {
                                v49 = ((struct s_140005030_32 *)(*(ptr_u *)v48));
                                v48 = ((char *)((void *)v49)) + 8;
                            } while (v47 != v49->f0x0_32);
                            v50 = v43 | 1;
                            v51 = v49->f0x4_32;
                            v52 = *(uint32_u *)(((char *)(a1)) + (v50 << 5));
                            v53 = ((char *)(v46)) + ((uint64_t)(v52 % v45) << 3);
                            do {
                                v54 = ((struct s_140005030_32 *)(*(ptr_u *)v53));
                                v53 = ((char *)((void *)v54)) + 8;
                            } while (v52 != v54->f0x0_32);
                            v41 = v51 < v54->f0x4_32 ? v50 : v44;
                            *(v256_u *)(((char *)(a1)) + (v42 << 5)) = *(v256_u *)(((char *)(a1)) + (v41 << 5));
                            v42 = v41;
                        } while (v42 < v40);
                    }
                    if (((uint8_t)v38 & 0x20) == 0 && v41 == v40) {
                        *(v256_u *)(((char *)(a1)) + (v40 << 5)) = *(v256_u *)(((char *)(a1)) + (v39 << 5));
                        v41 = v39;
                    }
                    if (v41 < 1) {
                        v55 = v41;
                    } else {
                        do {
                            v56 = v41 - 1;
                            v57 = a4->f0x8_32;
                            v58 = (void *)a4->f0x0_64;
                            v55 = v56 >> 1;
                            v59 = ((char *)(a1)) + (v55 << 5);
                            v60 = *(uint32_u *)v59;
                            v61 = ((char *)(v58)) + ((uint64_t)(v60 % v57) << 3);
                            do {
                                v62 = ((struct s_140005030_32 *)(*(ptr_u *)v61));
                                v61 = ((char *)((void *)v62)) + 8;
                            } while (v60 != v62->f0x0_32);
                            v63 = v62->f0x4_32;
                            v64 = ((char *)(v58)) + ((uint64_t)(v37 % v57) << 3);
                            do {
                                v65 = ((struct s_140005030_32 *)(*(ptr_u *)v64));
                                v64 = ((char *)((void *)v65)) + 8;
                            } while (v37 != v65->f0x0_32);
                            if (v63 >= v65->f0x4_32) {
                                v55 = v41;
                                goto continue_b216;
                            }
                            *(v256_u *)(((char *)(a1)) + (v41 << 5)) = *(v256_u *)v59;
                            v41 = v55;
                        } while (v56 > 1);
                    }
                continue_b216:
                    v66 = ((char *)(a1)) + (v55 << 5);
                    *(uint32_u *)v66 = v37;
                    *(uint128_u *)(((char *)(v66)) + 4) = *(uint128_t *)local_88;
                    *(uint128_u *)(((char *)(v66)) + 16) = *(uint128_u *)&local_88[12];
                    if (v38 <= 32) {
                        return;
                    }
                    a2 = v36;
                }
            }
            v67 = ((char *)(a2)) - 32;
            local_58 = (uint64_t)v2;
            local_60 = a3;
            v68 = ((char *)(a1)) + (v3 << 5);
            v69 = (int64_t)((uint64_t)v67 - (uint64_t)a1) >> 5;
            if (!(v69 < 41)) {
                v96 = a4->f0x8_32;
                v97 = (void *)a4->f0x0_64;
                v98 = (uint64_t)(v69 + 1) >> 3;
                v99 = v98 << 5;
                v100 = ((char *)(a1)) + v99;
                v101 = *(uint32_u *)v100;
                v102 = ((char *)(v97)) + ((uint64_t)(v101 % v96) << 3);
                do {
                    v103 = ((struct s_140005030_32 *)(*(ptr_u *)v102));
                    v102 = ((char *)((void *)v103)) + 8;
                } while (v101 != v103->f0x0_32);
                v104 = *(uint32_u *)a1;
                v105 = v103->f0x4_32;
                v106 = ((char *)(v97)) + ((uint64_t)(v104 % v96) << 3);
                do {
                    v107 = ((struct s_140005030_32 *)(*(ptr_u *)v106));
                    v106 = ((char *)((void *)v107)) + 8;
                } while (v104 != v107->f0x0_32);
                if (v105 >= v107->f0x4_32) {
                    v108 = v96;
                } else {
                    *(v256_u *)local_88 = *(v256_u *)v100;
                    *(v256_u *)a1 = *(v256_u *)local_88;
                    *(v256_u *)v100 = *(v256_u *)a1;
                    v108 = a4->f0x8_32;
                    v97 = (void *)a4->f0x0_64;
                }
                v109 = v98 << 6;
                v110 = v109 + (uint64_t)a1;
                v111 = *(uint32_u *)v110;
                v112 = ((char *)(v97)) + ((uint64_t)(v111 % v108) << 3);
                do {
                    v113 = ((struct s_140005030_32 *)(*(ptr_u *)v112));
                    v112 = ((char *)((void *)v113)) + 8;
                } while (v111 != v113->f0x0_32);
                v114 = *(uint32_u *)v100;
                v115 = v113->f0x4_32;
                v116 = ((char *)(v97)) + ((uint64_t)(v114 % v108) << 3);
                do {
                    v117 = ((struct s_140005030_32 *)(*(ptr_u *)v116));
                    v116 = ((char *)((void *)v117)) + 8;
                } while (v114 != v117->f0x0_32);
                if (v115 < v117->f0x4_32) {
                    *(v256_u *)v110 = *(v256_u *)v100;
                    *(v256_u *)local_88 = *(v256_u *)v110;
                    v118 = *(uint32_u *)v100;
                    *(v256_u *)v100 = *(v256_u *)local_88;
                    v119 = a4->f0x8_32;
                    v97 = (void *)a4->f0x0_64;
                    v120 = ((char *)(v97)) + ((uint64_t)(v118 % v119) << 3);
                    do {
                        v121 = ((struct s_140005030_32 *)(*(ptr_u *)v120));
                        v120 = ((char *)((void *)v121)) + 8;
                    } while (v118 != v121->f0x0_32);
                    v122 = *(uint32_u *)a1;
                    v123 = v121->f0x4_32;
                    v124 = ((char *)(v97)) + ((uint64_t)(v122 % v119) << 3);
                    do {
                        v125 = ((struct s_140005030_32 *)(*(ptr_u *)v124));
                        v124 = ((char *)((void *)v125)) + 8;
                    } while (v122 != v125->f0x0_32);
                    if (v123 >= v125->f0x4_32) {
                        v108 = v119;
                    } else {
                        *(v256_u *)v100 = *(v256_u *)a1;
                        *(v256_u *)local_88 = *(v256_u *)v100;
                        *(v256_u *)a1 = *(v256_u *)local_88;
                        v108 = a4->f0x8_32;
                        v97 = (void *)a4->f0x0_64;
                    }
                }
                v126 = *(uint32_u *)v68;
                v127 = ((char *)(v97)) + ((uint64_t)(v126 % v108) << 3);
                do {
                    v128 = ((struct s_140005030_32 *)(*(ptr_u *)v127));
                    v127 = ((char *)((void *)v128)) + 8;
                } while (v126 != v128->f0x0_32);
                v129 = v128->f0x4_32;
                v130 = -v98;
                v131 = ((char *)(v68)) - v99;
                v132 = *(uint32_u *)v131;
                v133 = ((char *)(v97)) + ((uint64_t)(v132 % v108) << 3);
                do {
                    v134 = ((struct s_140005030_32 *)(*(ptr_u *)v133));
                    v133 = ((char *)((void *)v134)) + 8;
                } while (v132 != v134->f0x0_32);
                if (v129 < v134->f0x4_32) {
                    *(v256_u *)local_88 = *(v256_u *)v68;
                    *(v256_u *)v131 = *(v256_u *)local_88;
                    *(v256_u *)v68 = *(v256_u *)v131;
                    v108 = a4->f0x8_32;
                    v97 = (void *)a4->f0x0_64;
                }
                v135 = v99 + (uint64_t)v68;
                v136 = *(uint32_u *)v135;
                v137 = ((char *)(v97)) + ((uint64_t)(v136 % v108) << 3);
                do {
                    v138 = ((struct s_140005030_32 *)(*(ptr_u *)v137));
                    v137 = ((char *)((void *)v138)) + 8;
                } while (v136 != v138->f0x0_32);
                v139 = *(uint32_u *)v68;
                v140 = v138->f0x4_32;
                v141 = ((char *)(v97)) + ((uint64_t)(v139 % v108) << 3);
                do {
                    v142 = ((struct s_140005030_32 *)(*(ptr_u *)v141));
                    v141 = ((char *)((void *)v142)) + 8;
                } while (v139 != v142->f0x0_32);
                if (v140 < v142->f0x4_32) {
                    *(v256_u *)v135 = *(v256_u *)v68;
                    *(v256_u *)local_88 = *(v256_u *)v135;
                    v143 = *(uint32_u *)v68;
                    *(v256_u *)v68 = *(v256_u *)local_88;
                    v144 = a4->f0x8_32;
                    v97 = (void *)a4->f0x0_64;
                    v145 = ((char *)(v97)) + ((uint64_t)(v143 % v144) << 3);
                    do {
                        v146 = ((struct s_140005030_32 *)(*(ptr_u *)v145));
                        v145 = ((char *)((void *)v146)) + 8;
                    } while (v143 != v146->f0x0_32);
                    v147 = *(uint32_u *)v131;
                    v148 = v146->f0x4_32;
                    v149 = ((char *)(v97)) + ((uint64_t)(v147 % v144) << 3);
                    do {
                        v150 = ((struct s_140005030_32 *)(*(ptr_u *)v149));
                        v149 = ((char *)((void *)v150)) + 8;
                    } while (v147 != v150->f0x0_32);
                    if (v148 >= v150->f0x4_32) {
                        v108 = v144;
                    } else {
                        *(v256_u *)v68 = *(v256_u *)v131;
                        *(v256_u *)local_88 = *(v256_u *)v68;
                        *(v256_u *)v131 = *(v256_u *)local_88;
                        v108 = a4->f0x8_32;
                        v97 = (void *)a4->f0x0_64;
                    }
                }
                v151 = ((char *)(v67)) + (v130 << 5);
                v152 = *(uint32_u *)v151;
                v153 = ((char *)(v97)) + ((uint64_t)(v152 % v108) << 3);
                do {
                    v154 = ((struct s_140005030_32 *)(*(ptr_u *)v153));
                    v153 = ((char *)((void *)v154)) + 8;
                } while (v152 != v154->f0x0_32);
                v155 = v154->f0x4_32;
                v156 = ((char *)(v67)) - v109;
                v157 = *(uint32_u *)v156;
                v158 = ((char *)(v97)) + ((uint64_t)(v157 % v108) << 3);
                do {
                    v159 = ((struct s_140005030_32 *)(*(ptr_u *)v158));
                    v158 = ((char *)((void *)v159)) + 8;
                } while (v157 != v159->f0x0_32);
                if (v155 < v159->f0x4_32) {
                    *(v256_u *)local_88 = *(v256_u *)v151;
                    *(v256_u *)v151 = *(v256_u *)v156;
                    *(v256_u *)v156 = *(v256_u *)local_88;
                    v108 = a4->f0x8_32;
                    v97 = (void *)a4->f0x0_64;
                }
                v160 = *(uint32_u *)v67;
                v161 = ((char *)(v97)) + ((uint64_t)(v160 % v108) << 3);
                do {
                    v162 = ((struct s_140005030_32 *)(*(ptr_u *)v161));
                    v161 = ((char *)((void *)v162)) + 8;
                } while (v160 != v162->f0x0_32);
                v163 = *(uint32_u *)v151;
                v164 = v162->f0x4_32;
                v165 = ((char *)(v97)) + ((uint64_t)(v163 % v108) << 3);
                do {
                    v166 = ((struct s_140005030_32 *)(*(ptr_u *)v165));
                    v165 = ((char *)((void *)v166)) + 8;
                } while (v163 != v166->f0x0_32);
                if (v164 < v166->f0x4_32) {
                    *(v256_u *)local_88 = *(v256_u *)v67;
                    *(v256_u *)v151 = *(v256_u *)local_88;
                    *(v256_u *)v67 = *(v256_u *)v151;
                    v167 = *(uint32_u *)v151;
                    v168 = a4->f0x8_32;
                    v97 = (void *)a4->f0x0_64;
                    v169 = ((char *)(v97)) + ((uint64_t)(v167 % v168) << 3);
                    do {
                        v170 = ((struct s_140005030_32 *)(*(ptr_u *)v169));
                        v169 = ((char *)((void *)v170)) + 8;
                    } while (v167 != v170->f0x0_32);
                    v171 = *(uint32_u *)v156;
                    v172 = v170->f0x4_32;
                    v173 = ((char *)(v97)) + ((uint64_t)(v171 % v168) << 3);
                    do {
                        v174 = ((struct s_140005030_32 *)(*(ptr_u *)v173));
                        v173 = ((char *)((void *)v174)) + 8;
                    } while (v171 != v174->f0x0_32);
                    if (v172 >= v174->f0x4_32) {
                        v108 = v168;
                    } else {
                        *(v256_u *)v151 = *(v256_u *)v156;
                        *(v256_u *)local_88 = *(v256_u *)v151;
                        *(v256_u *)v156 = *(v256_u *)local_88;
                        v108 = a4->f0x8_32;
                        v97 = (void *)a4->f0x0_64;
                    }
                }
                v175 = *(uint32_u *)v68;
                v176 = ((char *)(v97)) + ((uint64_t)(v175 % v108) << 3);
                do {
                    v177 = ((struct s_140005030_32 *)(*(ptr_u *)v176));
                    v176 = ((char *)((void *)v177)) + 8;
                } while (v175 != v177->f0x0_32);
                v178 = *(uint32_u *)v100;
                v179 = v177->f0x4_32;
                v180 = ((char *)(v97)) + ((uint64_t)(v178 % v108) << 3);
                do {
                    v181 = ((struct s_140005030_32 *)(*(ptr_u *)v180));
                    v180 = ((char *)((void *)v181)) + 8;
                } while (v178 != v181->f0x0_32);
                if (v179 < v181->f0x4_32) {
                    *(v256_u *)local_88 = *(v256_u *)v68;
                    *(v256_u *)v68 = *(v256_u *)v100;
                    *(v256_u *)v100 = *(v256_u *)local_88;
                    v108 = a4->f0x8_32;
                    v97 = (void *)a4->f0x0_64;
                }
                v182 = *(uint32_u *)v151;
                v183 = ((char *)(v97)) + ((uint64_t)(v182 % v108) << 3);
                do {
                    v184 = ((struct s_140005030_32 *)(*(ptr_u *)v183));
                    v183 = ((char *)((void *)v184)) + 8;
                } while (v182 != v184->f0x0_32);
                v185 = *(uint32_u *)v68;
                v186 = v184->f0x4_32;
                v187 = ((char *)(v97)) + ((uint64_t)(v185 % v108) << 3);
                do {
                    v188 = ((struct s_140005030_32 *)(*(ptr_u *)v187));
                    v187 = ((char *)((void *)v188)) + 8;
                } while (v185 != v188->f0x0_32);
                if (v186 < v188->f0x4_32) {
                    *(v256_u *)local_88 = *(v256_u *)v151;
                    *(v256_u *)v68 = *(v256_u *)local_88;
                    *(v256_u *)v151 = *(v256_u *)v68;
                    v189 = *(uint32_u *)v68;
                    v190 = a4->f0x8_32;
                    v191 = (void *)a4->f0x0_64;
                    v192 = ((char *)(v191)) + ((uint64_t)(v189 % v190) << 3);
                    do {
                        v193 = ((struct s_140005030_32 *)(*(ptr_u *)v192));
                        v192 = ((char *)((void *)v193)) + 8;
                    } while (v189 != v193->f0x0_32);
                    v194 = *(uint32_u *)v100;
                    v195 = v193->f0x4_32;
                    v196 = ((char *)(v191)) + ((uint64_t)(v194 % v190) << 3);
                    do {
                        v197 = ((struct s_140005030_32 *)(*(ptr_u *)v196));
                        v196 = ((char *)((void *)v197)) + 8;
                    } while (v194 != v197->f0x0_32);
                    if (v195 < v197->f0x4_32) {
                        *(v256_u *)local_88 = *(v256_u *)v68;
                        *(v256_u *)v68 = *(v256_u *)v100;
                        *(v256_u *)v100 = *(v256_u *)local_88;
                    }
                }
            } else {
                v71 = a4->f0x8_32;
                v70 = *(uint32_u *)v68;
                v72 = (void *)a4->f0x0_64;
                v73 = ((char *)(v72)) + ((uint64_t)(v70 % v71) << 3);
                do {
                    v74 = ((struct s_140005030_32 *)(*(ptr_u *)v73));
                    v73 = ((char *)((void *)v74)) + 8;
                } while (v70 != v74->f0x0_32);
                v75 = *(uint32_u *)a1;
                v76 = v74->f0x4_32;
                v77 = ((char *)(v72)) + ((uint64_t)(v75 % v71) << 3);
                do {
                    v78 = ((struct s_140005030_32 *)(*(ptr_u *)v77));
                    v77 = ((char *)((void *)v78)) + 8;
                } while (v75 != v78->f0x0_32);
                if (v76 >= v78->f0x4_32) {
                    v79 = v71;
                } else {
                    *(v256_u *)local_88 = *(v256_u *)v68;
                    *(v256_u *)v68 = *(v256_u *)a1;
                    *(v256_u *)a1 = *(v256_u *)local_88;
                    v79 = a4->f0x8_32;
                    v72 = (void *)a4->f0x0_64;
                }
                v80 = *(uint32_u *)v67;
                v81 = ((char *)(v72)) + ((uint64_t)(v80 % v79) << 3);
                do {
                    v82 = ((struct s_140005030_32 *)(*(ptr_u *)v81));
                    v81 = ((char *)((void *)v82)) + 8;
                } while (v80 != v82->f0x0_32);
                v83 = *(uint32_u *)v68;
                v84 = v82->f0x4_32;
                v85 = ((char *)(v72)) + ((uint64_t)(v83 % v79) << 3);
                do {
                    v86 = ((struct s_140005030_32 *)(*(ptr_u *)v85));
                    v85 = ((char *)((void *)v86)) + 8;
                } while (v83 != v86->f0x0_32);
                if (v84 < v86->f0x4_32) {
                    *(v256_u *)local_88 = *(v256_u *)v67;
                    *(v256_u *)v68 = *(v256_u *)local_88;
                    *(v256_u *)v67 = *(v256_u *)v68;
                    v87 = *(uint32_u *)v68;
                    v88 = a4->f0x8_32;
                    v89 = (void *)a4->f0x0_64;
                    v90 = ((char *)(v89)) + ((uint64_t)(v87 % v88) << 3);
                    do {
                        v91 = ((struct s_140005030_32 *)(*(ptr_u *)v90));
                        v90 = ((char *)((void *)v91)) + 8;
                    } while (v87 != v91->f0x0_32);
                    v92 = *(uint32_u *)a1;
                    v93 = v91->f0x4_32;
                    v94 = ((char *)(v89)) + ((uint64_t)(v92 % v88) << 3);
                    do {
                        v95 = ((struct s_140005030_32 *)(*(ptr_u *)v94));
                        v94 = ((char *)((void *)v95)) + 8;
                    } while (v92 != v95->f0x0_32);
                    if (v93 < v95->f0x4_32) {
                        *(v256_u *)v68 = *(v256_u *)a1;
                        *(v256_u *)local_88 = *(v256_u *)v68;
                        *(v256_u *)a1 = *(v256_u *)local_88;
                    }
                }
            }
            v198 = v68;
            while ((uint64_t)v198 > (uint64_t)a1) {
                v199 = ((char *)(v198)) - 32;
                v200 = *(uint32_u *)v199;
                v202 = (void *)a4->f0x0_64;
                v201 = a4->f0x8_32;
                v203 = ((char *)(v202)) + ((uint64_t)(v200 % v201) << 3);
                v204 = v203;
                do {
                    v205 = ((struct s_140005030_32 *)(*(ptr_u *)v204));
                    v204 = ((char *)((void *)v205)) + 8;
                } while (v200 != v205->f0x0_32);
                v207 = v205->f0x4_32;
                v206 = *(uint32_u *)v198;
                v208 = ((char *)(v202)) + ((uint64_t)(v206 % v201) << 3);
                v209 = v208;
                do {
                    v210 = ((struct s_140005030_32 *)(*(ptr_u *)v209));
                    v209 = ((char *)((void *)v210)) + 8;
                } while (v206 != v210->f0x0_32);
                if (v207 < v210->f0x4_32) break;
                do {
                    v211 = ((struct s_140005030_32 *)(*(ptr_u *)v208));
                    v208 = ((char *)((void *)v211)) + 8;
                } while (v206 != v211->f0x0_32);
                v212 = v211->f0x4_32;
                do {
                    v213 = ((struct s_140005030_32 *)(*(ptr_u *)v203));
                    v203 = ((char *)((void *)v213)) + 8;
                } while (v200 != v213->f0x0_32);
                if (v212 < v213->f0x4_32) break;
                v198 = v199;
            }
            do {
                v68 = ((char *)(v68)) + 32;
                if ((uint64_t)v68 >= (uint64_t)a2) break;
                v214 = *(uint32_u *)v68;
                v215 = a4->f0x8_32;
                v216 = (void *)a4->f0x0_64;
                v217 = ((char *)(v216)) + ((uint64_t)(v214 % v215) << 3);
                v218 = v217;
                do {
                    v219 = ((struct s_140005030_32 *)(*(ptr_u *)v218));
                    v218 = ((char *)((void *)v219)) + 8;
                } while (v214 != v219->f0x0_32);
                v221 = v219->f0x4_32;
                v220 = *(uint32_u *)v198;
                v222 = ((char *)(v216)) + ((uint64_t)(v220 % v215) << 3);
                v223 = v222;
                do {
                    v224 = ((struct s_140005030_32 *)(*(ptr_u *)v223));
                    v223 = ((char *)((void *)v224)) + 8;
                } while (v220 != v224->f0x0_32);
                if (v221 < v224->f0x4_32) break;
                do {
                    v225 = ((struct s_140005030_32 *)(*(ptr_u *)v222));
                    v222 = ((char *)((void *)v225)) + 8;
                } while (v220 != v225->f0x0_32);
                v226 = v225->f0x4_32;
                do {
                    v227 = ((struct s_140005030_32 *)(*(ptr_u *)v217));
                    v217 = ((char *)((void *)v227)) + 8;
                } while (v214 != v227->f0x0_32);
            } while (v226 >= v227->f0x4_32);
            v228 = v68;
            v229 = v198;
            for (;;) {
                if (__builtin_expect(!!((uint64_t)v68 < (uint64_t)a2), 1)) {
                    v230 = *(uint32_u *)v198;
                    v231 = a4->f0x8_32;
                    v232 = (void *)a4->f0x0_64;
                    v233 = ((char *)(v232)) + ((uint64_t)(v230 % v231) << 3);
                    v234 = v233;
                    do {
                        v235 = ((struct s_140005030_32 *)(*(ptr_u *)v234));
                        v234 = ((char *)((void *)v235)) + 8;
                    } while (v230 != v235->f0x0_32);
                    v237 = v235->f0x4_32;
                    v236 = *(uint32_u *)v68;
                    v238 = ((char *)(v232)) + ((uint64_t)(v236 % v231) << 3);
                    v239 = v238;
                    do {
                        v240 = ((struct s_140005030_32 *)(*(ptr_u *)v239));
                        v239 = ((char *)((void *)v240)) + 8;
                    } while (v236 != v240->f0x0_32);
                    if (v237 >= v240->f0x4_32) {
                        do {
                            v241 = ((struct s_140005030_32 *)(*(ptr_u *)v238));
                            v238 = ((char *)((void *)v241)) + 8;
                        } while (v236 != v241->f0x0_32);
                        v242 = v241->f0x4_32;
                        do {
                            v243 = ((struct s_140005030_32 *)(*(ptr_u *)v233));
                            v233 = ((char *)((void *)v243)) + 8;
                        } while (v230 != v243->f0x0_32);
                        if (v242 < v243->f0x4_32) goto L_142b17652;
                        if (v228 != v68) {
                            *(v256_u *)local_88 = *(v256_u *)v228;
                            *(v256_u *)v228 = *(v256_u *)v68;
                            *(v256_u *)v68 = *(v256_u *)local_88;
                        }
                        v228 = ((char *)(v228)) + 32;
                    }
                    v68 = ((char *)(v68)) + 32;
                    continue;
                }
            L_142b17652:
                if ((uint64_t)v229 <= (uint64_t)a1) {
                    v244 = v229;
                } else {
                    do {
                        v244 = ((char *)(v229)) - 32;
                        v245 = *(uint32_u *)v244;
                        v246 = a4->f0x8_32;
                        v247 = (void *)a4->f0x0_64;
                        v248 = ((char *)(v247)) + ((uint64_t)(v245 % v246) << 3);
                        v249 = v248;
                        do {
                            v250 = ((struct s_140005030_32 *)(*(ptr_u *)v249));
                            v249 = ((char *)((void *)v250)) + 8;
                        } while (v245 != v250->f0x0_32);
                        v252 = v250->f0x4_32;
                        v251 = *(uint32_u *)v198;
                        v253 = ((char *)(v247)) + ((uint64_t)(v251 % v246) << 3);
                        v254 = v253;
                        do {
                            v255 = ((struct s_140005030_32 *)(*(ptr_u *)v254));
                            v254 = ((char *)((void *)v255)) + 8;
                        } while (v251 != v255->f0x0_32);
                        if (v252 >= v255->f0x4_32) {
                            do {
                                v256 = ((struct s_140005030_32 *)(*(ptr_u *)v253));
                                v253 = ((char *)((void *)v256)) + 8;
                            } while (v251 != v256->f0x0_32);
                            v257 = v256->f0x4_32;
                            do {
                                v258 = ((struct s_140005030_32 *)(*(ptr_u *)v248));
                                v248 = ((char *)((void *)v258)) + 8;
                            } while (v245 != v258->f0x0_32);
                            if (v257 < v258->f0x4_32) {
                                v244 = v229;
                                goto L_b142;
                            }
                            v259 = ((char *)(v198)) - 32;
                            if (v198 == v229) {
                                v198 = v259;
                            } else {
                                *(v256_u *)local_88 = *(v256_u *)v259;
                                *(v256_u *)v259 = *(v256_u *)v244;
                                *(v256_u *)v244 = *(v256_u *)local_88;
                                v198 = v259;
                            }
                        }
                        v229 = v244;
                    } while ((uint64_t)v229 > (uint64_t)a1);
                }
            L_b142:
                if (v68 == a2 && v244 == a1) break;
                if (v244 == a1) {
                    if (v228 != v68) {
                        *(v256_u *)local_88 = *(v256_u *)v198;
                        *(v256_u *)v198 = *(v256_u *)v228;
                        *(v256_u *)v228 = *(v256_u *)local_88;
                    }
                    *(v256_u *)local_88 = *(v256_u *)v198;
                    *(v256_u *)v198 = *(v256_u *)v68;
                    *(v256_u *)v68 = *(v256_u *)local_88;
                    v68 = ((char *)(v68)) + 32;
                    v198 = ((char *)(v198)) + 32;
                    v228 = ((char *)(v228)) + 32;
                    v229 = v244;
                } else {
                    v229 = ((char *)(v244)) - 32;
                    if (v68 == a2) {
                        v260 = ((char *)(v198)) - 32;
                        if (v244 != v198) {
                            *(v256_u *)v229 = *(v256_u *)v260;
                            *(v256_u *)local_88 = *(v256_u *)v229;
                            *(v256_u *)v260 = *(v256_u *)local_88;
                        }
                        *(v256_u *)local_88 = *(v256_u *)v260;
                        v228 = ((char *)(v228)) - 32;
                        *(v256_u *)v260 = *(v256_u *)v228;
                        *(v256_u *)v228 = *(v256_u *)local_88;
                        v198 = v260;
                    } else {
                        *(v256_u *)local_88 = *(v256_u *)v68;
                        *(v256_u *)v68 = *(v256_u *)v229;
                        *(v256_u *)v229 = *(v256_u *)local_88;
                        v68 = ((char *)(v68)) + 32;
                    }
                }
            }
            a3 = (a3 >> 2) + (a3 >> 1);
            if (__builtin_expect(!!((int64_t)((uint64_t)v198 - (uint64_t)a1) >= (int64_t)((uint64_t)v2 - (uint64_t)v228)), 0)) {
                sub_142b16e40(v228, a2, a3, a4);
                v2 = v198;
                a2 = v198;
                v228 = a1;
            } else {
                sub_142b16e40(a1, v198, a3, a4);
                v2 = a2;
                a1 = v228;
            }
            v1 = (uint64_t)v2 - (uint64_t)a1;
        } while ((int64_t)v1 > 1024);
        a1 = v228;
    }
    if (a1 == a2) {
        return;
    }
    v261 = ((char *)(a1)) + 32;
    if (v261 == a2) {
        return;
    }
    v262 = a1;
    do {
        v263 = *(uint32_u *)(((char *)(v262)) + 32);
        *(uint128_u *)&local_88[12] = *(uint128_u *)(((char *)(v262)) + 48);
        *(uint128_t *)local_88 = *(uint128_u *)(((char *)(v262)) + 36);
        v264 = a4->f0x8_32;
        v265 = (void *)a4->f0x0_64;
        v266 = ((char *)(v265)) + ((uint64_t)(v263 % v264) << 3);
        do {
            v267 = ((struct s_140005030_32 *)(*(ptr_u *)v266));
            v266 = ((char *)((void *)v267)) + 8;
        } while (v263 != v267->f0x0_32);
        v268 = v267->f0x4_32;
        v269 = *(uint32_u *)a1;
        v270 = ((char *)(v265)) + ((uint64_t)(v269 % v264) << 3);
        do {
            v271 = ((struct s_140005030_32 *)(*(ptr_u *)v270));
            v270 = ((char *)((void *)v271)) + 8;
        } while (v269 != v271->f0x0_32);
        if (v268 >= v271->f0x4_32) {
            v272 = v264;
            v273 = v261;
            for (;;) {
                v274 = ((char *)(v265)) + ((uint64_t)(v263 % v272) << 3);
                do {
                    v275 = ((struct s_140005030_32 *)(*(ptr_u *)v274));
                    v274 = ((char *)((void *)v275)) + 8;
                } while (v263 != v275->f0x0_32);
                v276 = v275->f0x4_32;
                v277 = ((char *)(v273)) - 32;
                v278 = *(uint32_u *)v277;
                v279 = ((char *)(v265)) + ((uint64_t)(v278 % v272) << 3);
                do {
                    v280 = ((struct s_140005030_32 *)(*(ptr_u *)v279));
                    v279 = ((char *)((void *)v280)) + 8;
                } while (v278 != v280->f0x0_32);
                if (v276 >= v280->f0x4_32) break;
                *(v256_u *)v273 = *(v256_u *)v277;
                v272 = a4->f0x8_32;
                v265 = (void *)a4->f0x0_64;
                v273 = v277;
            }
        } else {
            sub_140301860(a1, v261, ((char *)(v262)) + 64);
            v273 = a1;
        }
        *(uint32_u *)v273 = v263;
        v281 = ((char *)(v261)) + 32;
        *(uint128_u *)(((char *)(v273)) + 4) = *(uint128_t *)local_88;
        *(uint128_u *)(((char *)(v273)) + 16) = *(uint128_u *)&local_88[12];
        v262 = v261;
        v261 = v281;
    } while (v261 != a2);
    return;
}

void *sub_142b17d40(struct s_142b17d40_0 *a1, void *a2)
{
    uint32_t v1, v2, v3, v8, v10, v16, v17;
    uint64_t v4, v11, v12, v19;
    void *v5, *v9, *v15;
    struct s_142b17d40_32 *v6, *v7;
    struct s_142b17d40_33 *v13, *v14;
    struct s_142b17d40_34 *v18;
    uint64_t local_48;

    v1 = a1->f0x8_32;
    if (v1 != 0) {
        v2 = v1;
    } else {
        sub_141922710(a1);
        v2 = a1->f0x8_32;
    }
    v3 = *(uint32_u *)a2;
    v4 = v3 % v2;
    v5 = (void *)a1->f0x0_64;
    v6 = ((struct s_142b17d40_32 *)(*(ptr_u *)(((char *)(v5)) + (v4 << 3))));
    v7 = v6;
    while (v7 != NULL) {
        if (v3 == v7->f0x0_32) {
            return ((char *)((void *)v7)) + 4;
        }
        v7 = (struct s_142b17d40_32 *)v7->f0x8_64;
    }
    v8 = a1->f0x10_32 + 1;
    a1->f0x10_32 = v8;
    if (v8 != v2 || a1->f0x17_8 == 0) {
        v9 = v5;
    } else {
        local_48 = (uint64_t)a2;
        v10 = (uint32_t)sub_1400f6200(v2);
        v11 = (uint64_t)v10 << 3;
        v9 = (void *)sub_144f97130((int32_t)v10 > -1 ? v11 : 0xffffffffffffffff);
        memset(v9, 0, v11);
        v12 = 0;
        do {
            v13 = ((struct s_142b17d40_33 *)(*(ptr_u *)(((char *)(v5)) + (v12 << 3))));
            while (v13 != NULL) {
                v14 = (struct s_142b17d40_33 *)v13->f0x8_64;
                v15 = ((char *)(v9)) + ((uint64_t)(v13->f0x0_32 % v10) << 3);
                v13->f0x8_64 = *(uint64_u *)v15;
                *(ptr_u *)v15 = v13;
                v13 = v14;
            }
            v12 = v12 + 1;
        } while (v12 != v2);
        a1->f0x8_32 = v10;
        if (v5 == NULL) {
            v16 = v3;
            v17 = v10;
        } else {
            sub_144d9c130(((uint64_t)(v5)));
            v17 = a1->f0x8_32;
            v16 = *(uint32_u *)a2;
        }
        a1->f0x0_64 = (uint64_t)v9;
        v4 = v16 % v17;
        v6 = ((struct s_142b17d40_32 *)(*(ptr_u *)(((char *)(v9)) + (v4 << 3))));
    }
    v18 = (struct s_142b17d40_34 *)sub_144f97130(16);
    if (v18 != NULL) {
        v18->f0x0_32 = *(uint32_u *)a2;
        v18->f0x4_32 = 0;
        v18->f0x8_64 = (uint64_t)v6;
    }
    v19 = v4 << 3;
    *(ptr_u *)(((char *)(v9)) + v19) = v18;
    return (void *)(*(uint64_u *)(a1->f0x0_64 + v19) + 4);
}

uint64_t class_14632e090::vf0()
{
    return ((uint64_t)(sub_142b16e10(((char *)((void *)this)) + 16)));
}

int64_t class_14632e090::vf2(void *a2)
{
    uint128_t v1, v2, v3;
    float v4, v5;

    v1 = v_fsub32x4(*(uint128_t *)(((char *)(a2)) + 16), *(uint128_u *)(((char *)((void *)this)) + 16));
    v2 = v_shuffle32x4(v_fmul32x4(v1, v1), 0, 0, 1, 2, 7);
    v3 = v_fadd32x4(v_shuffle32x4(v2, v2, 0, 2, 4, 6), v_shuffle32x4(v2, v2, 1, 3, 5, 7));
    v4 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v3, v3, 0, 2, 4, 6), v_shuffle32x4(v3, v3, 1, 3, 5, 7)));
    v5 = as_f32(rsqrtss(as_u32(v4)));
    return f32_to_i64_trunc(as_f32((uint32_t)(insert128(0x800000, (uint32_t)-(int32_t)(1.1754944e-38f <= v4), 0, 32) & insert128(0xbf000000, as_u32(f32_fma(f32_fma(v5 * v5 * v4, -0.5f, 0.5f), v5, v5) * v4), 0, 32))));
}

void class_14632e090::vf4(uint8_t a2)
{
    if (a2 == 0) {
        return;
    }
    ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 32); return;
}

struct class_14632e060 *class_14632e060::sub_142b17f10(struct class_14632e060 *a2)
{
    if (a2 != NULL) {
        a2->vt = ((struct class_14632e060_vtbl *)((void *)&g_14632e060));
        a2->f0x8_64 = this->f0x8_64;
    }
    return a2;
}

uint64_t class_14632e060::vf2(void *a2)
{
    struct s_142b17f30_32 *v1;

    v1 = (struct s_142b17f30_32 *)this->f0x8_64;
    if (v1 == NULL) {
        return 0x186a0;
    }
    return sub_142b155d0(v1->f0x4_32, ((void *)(v1->f0x8_64)), *(uint32_u *)a2);
}

struct class_14632e030 *class_14632e030::sub_142b17f60(struct class_14632e030 *a2)
{
    if (a2 != NULL) {
        a2->vt = ((struct class_14632e030_vtbl *)((void *)&g_14632e030));
        a2->f0x8_64 = this->f0x8_64;
    }
    return a2;
}

uint64_t class_14632e030::vf2(void *a2)
{
    struct s_142b17f80_32 *v1;

    v1 = (struct s_142b17f80_32 *)this->f0x8_64;
    return sub_142f6da50(v1->f0x464_32, ((void *)(v1->f0x468_64)), *(uint32_u *)a2);
}

int8_t sub_142b17fa0(uint32_t a1)
{
    uint32_t v1, v3, v5, v6, v9, v11, v12, v13, v15;
    void *v2, *v7, *v10;
    uint128_t v4, v8;
    uint64_t v14;

    v1 = *(uint32_u *)&g_1498f8110;
    if (v1 == 0) {
        return 0;
    }
    v2 = *(ptr_u *)&g_1498f8118;
    v3 = v1 - 1;
    v4 = (uint8_t)a1 & 0x7f;
    v5 = a1 >> 7;
    for (;;) {
        v6 = v5 & v3;
        v7 = ((char *)(v2)) + (uint64_t)v6 * 1424;
        v8 = *(uint128_t *)v7;
        v9 = movemask8x16(v_eq8x16(v8, v_shuffle8x16(v4, v4, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
        if (v9 != 0) {
            v10 = ((char *)(v7)) + 16;
            v11 = (uint16_t)v9;
            do {
                v12 = ctz32(v11);
                if (*(uint32_u *)(((char *)(v10)) + (uint64_t)v12 * 88) != a1) goto continue_142b18008;
                v13 = (v6 << 4) | v12;
                if (v13 == -1) {
                    return 0;
                }
                v14 = (uint64_t)(v12 & 0xf) * 88 + ((uint64_t)v2 + (uint64_t)(v13 >> 4) * 1424) + 24;
                *(uint64_u *)&g_1498f80b8 = v14;
                return 1;
            continue_142b18008:
                v15 = (v11 - 1) & v11;
                v11 = v15;
            } while (v11 != 0);
        }
        if (movemask8x16(v_select8x16(v8, v_neg8x16(v8), v8) & v_ne8x16(v8, 0)) != 0) break;
        v5 = v6 + 1;
    }
    return 0;
}

void sub_142b18060(void)
{
    *(ptr_u *)&g_1498f80b8 = (void *)&g_1498f80c0;
    return;
}

void sub_142b18070(uint8_t a1)
{
    uint32_t v1, v2;
    struct s_142b18070_32 *v3;
    uint32_t local_c;

    if (*(uint8_t *)&g_1498f8088 != 1) {
        return;
    }
    if (*(uint32_u *)&g_1498f8054 == 0) {
        return;
    }
    if (*(uint8_t *)&g_1498f8089 == a1) {
        return;
    }
    *(uint8_t *)&g_1498f8089 = a1;
    if (a1 == 0) {
        return;
    }
    v1 = *(uint32_u *)*(uint64_u *)&g_1498f8058;
    local_c = v1;
    if (v1 == 0) {
        return;
    }
    v2 = *(uint32_u *)&g_1498f8098;
    if (v2 != 0) {
        v3 = ((struct s_142b18070_32 *)(*(ptr_u *)(*(uint64_u *)&g_1498f8090 + ((uint64_t)(v1 % v2) << 3))));
        for (; v3 != NULL; v3 = ((struct s_142b18070_32 *)(v3->f0x8_64))) {
            if (v1 == v3->f0x0_32) {
                return;
            }
        }
    }
    *(uint8_t *)(((char *)(sub_1400fb5b0(((struct s_1400fb5b0_0 *)(&g_1498f8090)), &local_c))) + 4) = 1;
    *(uint32_u *)&g_1498f808c = v1;
    return;
}

void sub_142b18100(void)
{
    struct s_142b18100_32 *v1;
    void *v2;
    uint64_t v3;

    if (*(uint64_u *)&g_1498f80a8 == 0) {
        return;
    }
    sub_144ec8b40();
    v1 = (struct s_142b18100_32 *)sub_14178a960();
    if (*(uint32_u *)(*(uint64_u *)&g_1498f80a8 + 40) == 0) {
        v1->f0x4b0_64 = 0;
        return;
    }
    v2 = ((char *)((void *)v1)) + 1200;
    v3 = (uint64_t)*(uint32_u *)&g_1498f8054 - 1;
    for (;;) {
        if ((int32_t)v3 < 0) {
            v1->f0x4b0_64 = 0;
            return;
        }
        if ((uint8_t)sub_1422dded0(((void *)(v1->f0x1c8_64)), v1->f0x1d0_16, *(uint32_u *)(*(uint64_u *)&g_1498f80a8 + 40), *(uint32_u *)(*(uint64_u *)&g_1498f8058 + ((uint64_t)((uint32_t)v3 & 0x7fffffff) << 2)), ((uint64_t)(v2))) == 0) {
            v3 = v3 - 1;
        } else {
            break;
        }
    }
    return;
}

void sub_142b181a0(void)
{
    struct s_142b181a0_32 *v1;
    struct s_142b181a0_33 *v2;
    void *v3;
    uint64_t v4, v5, v7, v9;
    struct s_142b181a0_36 *v6;
    uint32_t v8;
    uint32_t local_34;

    if (*(uint64_u *)&g_1498f80a8 == 0) {
        return;
    }
    sub_144ec8b40();
    v1 = (struct s_142b181a0_32 *)sub_14178a960();
    v2 = ((struct s_14000c2f0_35 *)(*(ptr_u *)&g_1498f80a8));
    if (v2->f0x24_32 != 0) {
        if ((uint8_t)sub_140a31520(0xb7bfecb7) != 0) {
            v3 = ((char *)((void *)v1)) + 1192;
            v4 = (uint64_t)*(uint32_u *)&g_1498f8054 - 1;
            for (;;) {
                if ((int32_t)v4 < 0) break;
                if ((uint8_t)sub_1422dded0(((void *)(v1->f0x1c8_64)), v1->f0x1d0_16, *(uint32_u *)(*(uint64_u *)&g_1498f80a8 + 36), *(uint32_u *)(*(uint64_u *)&g_1498f8058 + ((uint64_t)((uint32_t)v4 & 0x7fffffff) << 2)), ((uint64_t)(v3))) != 0) {
                    return;
                }
                v4 = v4 - 1;
            }
            v2 = ((struct s_14000c2f0_35 *)(*(ptr_u *)&g_1498f80a8));
        }
    }
    v5 = *(uint32_u *)&g_1498f8054;
    if (!(v2->f0x20_32 == 0)) {
        v9 = v5 - 1;
        for (;;) {
            if ((int32_t)v9 < 0) {
                v1->f0x4a8_64 = 0;
                return;
            }
            if ((uint8_t)sub_1422dded0(((void *)(v1->f0x1c8_64)), v1->f0x1d0_16, *(uint32_u *)(*(uint64_u *)&g_1498f80a8 + 32), *(uint32_u *)(*(uint64_u *)&g_1498f8058 + ((uint64_t)((uint32_t)v9 & 0x7fffffff) << 2)), ((uint64_t)(((char *)((void *)v1)) + 1192))) == 0) {
                v9 = v9 - 1;
            } else {
                break;
            }
        }
    } else {
        v6 = ((struct s_1400df830_33 *)(*(ptr_u *)&g_14aae3b70));
        v7 = v5 - 1;
        for (;;) {
            if ((int32_t)v7 < 0) {
                v1->f0x4a8_64 = 0;
                return;
            }
            v8 = *(uint32_u *)(*(uint64_u *)&g_1498f8058 + ((uint64_t)((uint32_t)v7 & 0x7fffffff) << 2));
            sub_140019da0(v6->f0x40_32, &local_34);
            if ((uint8_t)sub_1422dded0(((void *)(v1->f0x1c8_64)), v1->f0x1d0_16, local_34, v8, ((uint64_t)(((char *)((void *)v1)) + 1192))) == 0) {
                v7 = v7 - 1;
            } else {
                break;
            }
        }
    }
    return;
}

void sub_142b18320(uint32_t a1, struct s_142b18320_1 *a2, uint64_t a3)
{
    uint128_t xmm10;
    uint128_t xmm9;
    uint32_t v1, v28, v30, v53, v55, v57;
    uint16_t v2, v31, v58;
    void *v3, *v5, *v8, *v9, *v11, *v29, *v32, *v42, *v51, *v56, *v59, *v69, *v78;
    uint64_t v4, v6, v7, v27, v36, v37, v38, v40, v41, v50, v52, v54, v63, v64, v65, v67, v68, v77, v79,
        v80, v81, v82;
    uint128_t v10, v16, v17, v18, v19, v21, v24, v48, v75;
    v256_t v12, v13, v14, v15, v20, v22, v23, v25, v33, v34, v35, v39, v43, v44, v45, v46, v47, v49, v60,
        v61, v62, v66, v70, v71, v72, v73, v74, v76;
    struct s_142b18a60_1 *v26;
    uint32_t local_124;
    uint8_t local_120[8];
    uint64_t local_118;
    uint64_t local_110;
    uint8_t local_108[12];
    uint8_t local_f8[12];
    uint8_t local_e8[48];
    uint8_t local_b8[16];

    local_124 = a1;
    if ((uint32_t)a3 == 0) {
        v1 = a1;
    } else {
        v2 = a2->f0x8_16;
        v3 = (void *)a2->f0x0_64;
        if (v2 != a2->f0xa_16) {
            v4 = v2;
            v5 = v3;
        } else {
            v6 = (uint64_t)v2 << 2;
            v5 = (void *)sub_144d9c140(4, v6 + 64);
            if (v2 != 0) {
                v7 = 0;
                do {
                    v8 = ((char *)(v5)) + v7;
                    if (v8 != NULL) {
                        *(uint32_u *)v8 = *(uint32_u *)(((char *)(v3)) + v7);
                    }
                    v7 = v7 + 4;
                } while (v6 != v7);
            }
            v9 = ((char *)(v5)) + v6;
            v10 = (uint64_t)v9 + 48;
            v11 = ((char *)(v9)) + 52;
            v12 = v_eq64x4(concat256_128(v_shuffle64x2((uint128_t)((uint64_t)v9 + 8), (uint128_t)((uint64_t)v9 + 12), 0, 2), v_shuffle64x2((uint128_t)(uint64_t)v9, (uint128_t)((uint64_t)v9 + 4), 0, 2)), v256(0, 0, 0, 0));
            v13 = concat256_128(v_truncsats32to16x8(v_eq64x4(concat256_128(v_shuffle64x2((uint128_t)((uint64_t)v9 + 24), (uint128_t)((uint64_t)v9 + 28), 0, 2), v_shuffle64x2((uint128_t)((uint64_t)v9 + 16), (uint128_t)((uint64_t)v9 + 20), 0, 2)), v256(0, 0, 0, 0))), v_truncsats32to16x8(v12));
            v14 = v_eq32x8(v12, v12);
            v15 = xor256(v_shuffle64x4(v13, v13, 0, 2, 1, 3), v14);
            v16 = ((uint128_t)v_truncsats32to16x4(extract128_256(v15, 128)) << 64) | v_truncsats32to16x4(trunc128_256(v15));
            v17 = v_shuffle64x2((uint128_t)((uint64_t)v9 + 40), (uint128_t)((uint64_t)v9 + 44), 0, 2);
            v18 = v_shuffle64x2((uint128_t)((uint64_t)v9 + 32), (uint128_t)((uint64_t)v9 + 36), 0, 2);
            v19 = (uint64_t)v9 + 56;
            v20 = v_shl32x8(v_zext16to32x8(v_shuffle32x4(v16, v16, 0, 2, 1, 3)), 31);
            v21 = (uint64_t)v9 + 60;
            __unknown("unlifted vpmaskmovd mem=rw",   v5,   v2,   0.0,   trunc128_256(v20),   0,   extract128_256(v20, 128));
            v22 = concat256_128(v_truncsats32to16x8(v_eq64x4(concat256_128(v_shuffle64x2(v19, v21, 0, 2), v_shuffle64x2(v10, (uint128_t)(uint64_t)v11, 0, 2)), v256(0, 0, 0, 0))), v_truncsats32to16x8(v_eq64x4(concat256_128(v17, v18), v256(0, 0, 0, 0))));
            v23 = xor256(v_shuffle64x4(v22, v22, 0, 2, 1, 3), v14);
            v24 = ((uint128_t)v_truncsats32to16x4(extract128_256(v23, 128)) << 64) | v_truncsats32to16x4(trunc128_256(v23));
            v25 = v_shl32x8(v_zext16to32x8(v_shuffle32x4(v24, v24, 0, 2, 1, 3)), 31);
            __unknown("unlifted vpmaskmovd mem=rw",   v5,   v2,   0.0,   trunc128_256(v25),   0,   extract128_256(v25, 128));
            if (v3 != NULL) {
                sub_144d9c130(((uint64_t)(v3)));
            }
            a2->f0xa_16 = v2 + 16;
            a2->f0x0_64 = (uint64_t)v5;
            v4 = a2->f0x8_16;
            a3 = (uint32_t)a3;
        }
        a2->f0x8_16 = v4 + 1;
        *(uint32_u *)(((char *)(v5)) + ((uint64_t)(uint16_t)v4 << 2)) = a3;
        v1 = a3;
    }
    v26 = (struct s_142b18a60_1 *)sub_142b15ab0(v1);
    if (v26 != NULL) {
        sub_142b18a60(local_124, v26, a2);
    }
    *(uint32_u *)local_120 = v1;
    *(uint128_t *)local_e8 = 0;
    v27 = sub_142b19000(v1, ((struct s_140003fc0_0 *)(local_e8)));
    local_110 = (uint64_t)a2;
    if ((uint8_t)v27 != 0) {
        v28 = *(uint32_u *)&local_e8[4];
        if (v28 != 0) {
            v29 = *(ptr_u *)&local_e8[8];
            local_118 = (uint64_t)v29 + ((uint64_t)v28 << 2);
            *(v256_u *)&local_e8[16] = v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000);
            do {
                v30 = *(uint32_u *)v29;
                *(uint64_u *)local_f8 = 0;
                *(uint32_u *)&local_f8[8] = 0;
                v31 = a2->f0x8_16;
                if (v31 == 0) goto continue_b22;
                *(uint16_u *)&local_f8[8] = v31;
                *(uint16_u *)&local_f8[10] = v31;
                v32 = (void *)sub_144d9c140(4, (uint64_t)v31 << 2);
                v33 = *(v256_u *)&local_e8[16];
                v34 = concat256_128(__clobbered_ymm10h, xmm10);
                v35 = v_eq32x8(v34, v34);
                v36 = (uint64_t)v31 + 0x3fffffffffffffff;
                v37 = v36 & 0x3fffffffffffffff;
                v38 = v37 - ((uint32_t)v36 & 7) + 8;
                v39 = or256(v33, v_shuffle64x4(zext256_64(v37), zext256_64(v37), 0, 0, 0, 0));
                v40 = 0;
                v41 = 0;
                do {
                    v42 = ((char *)(v32)) + v40;
                    v40 = v40 + 32;
                    v43 = v_shuffle64x4(zext256_64(v41), zext256_64(v41), 0, 0, 0, 0);
                    v44 = concat256_128(v_truncsats32to16x8(v_eq64x4(concat256_128(v_shuffle64x2((uint128_t)((uint64_t)v42 + 24), (uint128_t)((uint64_t)v42 + 28), 0, 2), v_shuffle64x2((uint128_t)((uint64_t)v42 + 16), (uint128_t)((uint64_t)v42 + 20), 0, 2)), v256(0, 0, 0, 0))), v_truncsats32to16x8(v_eq64x4(concat256_128(v_shuffle64x2((uint128_t)((uint64_t)v42 + 8), (uint128_t)((uint64_t)v42 + 12), 0, 2), v_shuffle64x2((uint128_t)(uint64_t)v42, (uint128_t)((uint64_t)v42 + 4), 0, 2)), v256(0, 0, 0, 0))));
                    v45 = xor256(v35, v_shuffle64x4(v44, v44, 0, 2, 1, 3));
                    v46 = concat256_128(v_truncsats32to16x8(v_sgt64x4(xor256(v33, or256(v43, v256(0x7, 0x6, 0x5, 0x4))), v39)), v_truncsats32to16x8(v_sgt64x4(xor256(v33, or256(v43, v256(0x3, 0x2, 0x1, 0x0))), v39)));
                    v47 = xor256(v35, v_shuffle64x4(v46, v46, 0, 2, 1, 3));
                    v48 = (((uint128_t)v_truncsats32to16x4(extract128_256(v47, 128)) << 64) | v_truncsats32to16x4(trunc128_256(v47))) & (((uint128_t)v_truncsats32to16x4(extract128_256(v45, 128)) << 64) | v_truncsats32to16x4(trunc128_256(v45)));
                    v49 = v_shl32x8(v_zext16to32x8(v_shuffle32x4(v48, v48, 0, 2, 1, 3)), 31);
                    __unknown("unlifted vpmaskmovd mem=rw",   v32,   v41,   trunc128_256(v49),   0,   extract128_256(v49, 128),   0);
                    v41 = v41 + 8;
                } while (v38 != v41);
                a2 = (struct s_142b18320_1 *)local_110;
                *(ptr_u *)local_f8 = v32;
                v50 = (uint32_t)v31 << 2;
                v51 = (void *)a2->f0x0_64;
                v52 = 0;
                do {
                    *(uint32_u *)(((char *)(v32)) + v52) = *(uint32_u *)(((char *)(v51)) + v52);
                    v52 = v52 + 4;
                } while (v50 != v52);
                xmm10 = trunc128_256(v35);
                xmm9 = trunc128_256(v33);
            continue_b22:
                sub_142b18320(local_124, ((struct s_140123730_33 *)(local_f8)), v30);
                v29 = ((char *)(v29)) + 4;
            } while ((uint64_t)v29 != local_118);
        }
    }
    v53 = *(uint32_u *)local_120;
    *(uint128_t *)local_b8 = 0;
    v54 = sub_142b19010(v53, ((struct s_140070be0_0 *)(local_b8)));
    *(uint64_u *)local_120 = *(uint64_u *)&local_b8[8];
    if ((uint8_t)v54 != 0) {
        v55 = *(uint32_u *)&local_b8[4];
        if (v55 != 0) {
            v56 = *(ptr_u *)local_120;
            local_118 = (uint64_t)v56 + ((uint64_t)v55 << 2);
            *(v256_u *)&local_e8[16] = v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000);
            do {
                v57 = *(uint32_u *)v56;
                *(uint64_u *)local_108 = 0;
                *(uint32_u *)&local_108[8] = 0;
                v58 = a2->f0x8_16;
                if (v58 == 0) goto continue_b31;
                *(uint16_u *)&local_108[8] = v58;
                *(uint16_u *)&local_108[10] = v58;
                v59 = (void *)sub_144d9c140(4, (uint64_t)v58 << 2);
                v60 = *(v256_u *)&local_e8[16];
                v61 = concat256_128(__clobbered_ymm9h, xmm9);
                v62 = v_eq32x8(v61, v61);
                v63 = (uint64_t)v58 + 0x3fffffffffffffff;
                v64 = v63 & 0x3fffffffffffffff;
                v65 = v64 - ((uint32_t)v63 & 7) + 8;
                v66 = or256(v60, v_shuffle64x4(zext256_64(v64), zext256_64(v64), 0, 0, 0, 0));
                v67 = 0;
                v68 = 0;
                do {
                    v69 = ((char *)(v59)) + v67;
                    v67 = v67 + 32;
                    v70 = v_shuffle64x4(zext256_64(v68), zext256_64(v68), 0, 0, 0, 0);
                    v71 = concat256_128(v_truncsats32to16x8(v_eq64x4(concat256_128(v_shuffle64x2((uint128_t)((uint64_t)v69 + 24), (uint128_t)((uint64_t)v69 + 28), 0, 2), v_shuffle64x2((uint128_t)((uint64_t)v69 + 16), (uint128_t)((uint64_t)v69 + 20), 0, 2)), v256(0, 0, 0, 0))), v_truncsats32to16x8(v_eq64x4(concat256_128(v_shuffle64x2((uint128_t)((uint64_t)v69 + 8), (uint128_t)((uint64_t)v69 + 12), 0, 2), v_shuffle64x2((uint128_t)(uint64_t)v69, (uint128_t)((uint64_t)v69 + 4), 0, 2)), v256(0, 0, 0, 0))));
                    v72 = xor256(v62, v_shuffle64x4(v71, v71, 0, 2, 1, 3));
                    v73 = concat256_128(v_truncsats32to16x8(v_sgt64x4(xor256(v60, or256(v70, v256(0x7, 0x6, 0x5, 0x4))), v66)), v_truncsats32to16x8(v_sgt64x4(xor256(v60, or256(v70, v256(0x3, 0x2, 0x1, 0x0))), v66)));
                    v74 = xor256(v62, v_shuffle64x4(v73, v73, 0, 2, 1, 3));
                    v75 = (((uint128_t)v_truncsats32to16x4(extract128_256(v74, 128)) << 64) | v_truncsats32to16x4(trunc128_256(v74))) & (((uint128_t)v_truncsats32to16x4(extract128_256(v72, 128)) << 64) | v_truncsats32to16x4(trunc128_256(v72)));
                    v76 = v_shl32x8(v_zext16to32x8(v_shuffle32x4(v75, v75, 0, 2, 1, 3)), 31);
                    __unknown("unlifted vpmaskmovd mem=rw",   v59,   v68,   trunc128_256(v76),   0,   extract128_256(v76, 128),   0);
                    v68 = v68 + 8;
                } while (v65 != v68);
                a2 = (struct s_142b18320_1 *)local_110;
                *(ptr_u *)local_108 = v59;
                v77 = (uint32_t)v58 << 2;
                v78 = (void *)a2->f0x0_64;
                v79 = 0;
                do {
                    *(uint32_u *)(((char *)(v59)) + v79) = *(uint32_u *)(((char *)(v78)) + v79);
                    v79 = v79 + 4;
                } while (v77 != v79);
                xmm9 = trunc128_256(v62);
            continue_b31:
                sub_142b18320(local_124, ((struct s_140123730_33 *)(local_108)), v57);
                v56 = ((char *)(v56)) + 4;
            } while ((uint64_t)v56 != local_118);
        }
    }
    v80 = *(uint64_u *)local_120;
    if (v80 != 0) {
        sub_144d9c130(v80);
    }
    v81 = *(uint64_u *)&local_e8[8];
    if (v81 != 0) {
        sub_144d9c130(v81);
    }
    if (a2->f0xa_16 != 0) {
        v82 = a2->f0x0_64;
        if (v82 != 0) {
            sub_144d9c130(v82); return;
        }
    }
    return;
}

void sub_142b18a60(uint32_t a1, struct s_142b18a60_1 *a2, struct s_142b18a60_2 *a3)
{
    int32_t v1, v2, v3, v63;
    void *v4, *v13, *v23, *v32, *v42, *v51, *v59, *v61;
    int64_t v5, v6, v7, v11, v12, v21, v22, v30, v31, v40, v43, v46, v47, v49, v50, v60, v62;
    v256_t v8, v9, v10, v14, v15, v16, v17, v18, v20, v26, v27, v28, v29, v33, v34, v35, v36, v37, v39,
        v44, v45, v48, v52, v53, v54, v55, v56, v58;
    uint128_t v19, v24, v25, v38, v57;
    uint16_t v41;
    uint32_t local_110;
    uint32_t local_10c;
    uint64_t local_108;
    uint8_t local_100[12];
    uint8_t local_f0[12];
    uint32_t local_e0;
    uint8_t local_dc[68];

    v1 = a2->f0x4_32;
    local_10c = a1;
    local_108 = (uint64_t)a3;
    v2 = v1 < 64 ? v1 : 64;
    if (v1 == 0) {
        *(uint64_u *)local_f0 = 0;
        *(uint32_u *)&local_f0[8] = 0;
        v3 = v1;
        v4 = NULL;
    } else {
        local_110 = v1;
        v4 = (void *)sub_144d9c140(4, v2 << 2);
        v5 = (uint64_t)v2 + 0x3fffffffffffffff;
        v6 = v5 & 0x3fffffffffffffff;
        v7 = v6 - ((uint32_t)v5 & 7) + 8;
        v8 = v_shuffle64x4(zext256_64(v6), zext256_64(v6), 0, 0, 0, 0);
        v9 = or256(v8, v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000));
        v10 = v_eq32x8(v8, v8);
        v11 = 0;
        v12 = 0;
        do {
            v13 = ((char *)(v4)) + v11;
            v11 = v11 + 32;
            v14 = v_shuffle64x4(zext256_64(v12), zext256_64(v12), 0, 0, 0, 0);
            v15 = concat256_128(v_truncsats32to16x8(v_eq64x4(concat256_128(v_shuffle64x2((uint128_t)((uint64_t)v13 + 24), (uint128_t)((uint64_t)v13 + 28), 0, 2), v_shuffle64x2((uint128_t)((uint64_t)v13 + 16), (uint128_t)((uint64_t)v13 + 20), 0, 2)), v256(0, 0, 0, 0))), v_truncsats32to16x8(v_eq64x4(concat256_128(v_shuffle64x2((uint128_t)((uint64_t)v13 + 8), (uint128_t)((uint64_t)v13 + 12), 0, 2), v_shuffle64x2((uint128_t)(uint64_t)v13, (uint128_t)((uint64_t)v13 + 4), 0, 2)), v256(0, 0, 0, 0))));
            v16 = xor256(v_shuffle64x4(v15, v15, 0, 2, 1, 3), v10);
            v17 = concat256_128(v_truncsats32to16x8(v_sgt64x4(xor256(or256(v14, *(v256_u *)&g_145f437a0), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v9)), v_truncsats32to16x8(v_sgt64x4(xor256(or256(v14, *(v256_u *)&g_145f43780), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v9)));
            v18 = xor256(v_shuffle64x4(v17, v17, 0, 2, 1, 3), v10);
            v19 = (((uint128_t)v_truncsats32to16x4(extract128_256(v18, 128)) << 64) | v_truncsats32to16x4(trunc128_256(v18))) & (((uint128_t)v_truncsats32to16x4(extract128_256(v16, 128)) << 64) | v_truncsats32to16x4(trunc128_256(v16)));
            v20 = v_shl32x8(v_zext16to32x8(v_shuffle32x4(v19, v19, 0, 2, 1, 3)), 31);
            __unknown("unlifted vpmaskmovd mem=rw",   v12,   v4,   0.0,   trunc128_256(v20),   0,   extract128_256(v20, 128));
            v12 = v12 + 8;
        } while (v7 != v12);
        v21 = (uint64_t)v2 << 2;
        *(v256_u *)&local_dc[4] = v9;
        *(v256_u *)&local_dc[36] = v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000);
        v22 = 0;
        do {
            *(uint32_u *)(((char *)(v4)) + v22) = *(uint32_u *)(a2->f0x8_64 + (v22 << 3));
            v22 = v22 + 4;
        } while (v21 != v22);
        *(uint16_u *)&local_f0[8] = v2;
        *(uint16_u *)&local_f0[10] = v2;
        v23 = (void *)((uint64_t (*)(FD_ANYARGS))sub_144d9c140)(4, v21,   &v24,   &v25);
        v26 = *(v256_u *)&local_dc[36];
        v27 = *(v256_u *)&local_dc[4];
        v28 = concat256_128(v24, v25);
        v29 = v_eq32x8(v28, v28);
        v30 = 0;
        v31 = 0;
        do {
            v32 = ((char *)(v23)) + v30;
            v30 = v30 + 32;
            v33 = v_shuffle64x4(zext256_64(v31), zext256_64(v31), 0, 0, 0, 0);
            v34 = concat256_128(v_truncsats32to16x8(v_eq64x4(concat256_128(v_shuffle64x2((uint128_t)((uint64_t)v32 + 24), (uint128_t)((uint64_t)v32 + 28), 0, 2), v_shuffle64x2((uint128_t)((uint64_t)v32 + 16), (uint128_t)((uint64_t)v32 + 20), 0, 2)), v256(0, 0, 0, 0))), v_truncsats32to16x8(v_eq64x4(concat256_128(v_shuffle64x2((uint128_t)((uint64_t)v32 + 8), (uint128_t)((uint64_t)v32 + 12), 0, 2), v_shuffle64x2((uint128_t)(uint64_t)v32, (uint128_t)((uint64_t)v32 + 4), 0, 2)), v256(0, 0, 0, 0))));
            v35 = xor256(v_shuffle64x4(v34, v34, 0, 2, 1, 3), v29);
            v36 = concat256_128(v_truncsats32to16x8(v_sgt64x4(xor256(v26, or256(v33, v256(0x7, 0x6, 0x5, 0x4))), v27)), v_truncsats32to16x8(v_sgt64x4(xor256(v26, or256(v33, v256(0x3, 0x2, 0x1, 0x0))), v27)));
            v37 = xor256(v_shuffle64x4(v36, v36, 0, 2, 1, 3), v29);
            v38 = (((uint128_t)v_truncsats32to16x4(extract128_256(v37, 128)) << 64) | v_truncsats32to16x4(trunc128_256(v37))) & (((uint128_t)v_truncsats32to16x4(extract128_256(v35, 128)) << 64) | v_truncsats32to16x4(trunc128_256(v35)));
            v39 = v_shl32x8(v_zext16to32x8(v_shuffle32x4(v38, v38, 0, 2, 1, 3)), 31);
            __unknown("unlifted vpmaskmovd mem=rw",   v23,   v31,   0.0,   trunc128_256(v39),   0,   extract128_256(v39, 128));
            v31 = v31 + 8;
        } while (v7 != v31);
        v3 = local_110;
        *(ptr_u *)local_f0 = v23;
        v40 = 0;
        do {
            *(uint32_u *)(((char *)(v23)) + v40) = *(uint32_u *)(((char *)(v4)) + v40);
            v40 = v40 + 4;
        } while (v21 != v40);
        a3 = (struct s_142b18a60_2 *)local_108;
    }
    *(uint64_u *)local_100 = 0;
    *(uint32_u *)&local_100[8] = 0;
    v41 = a3->f0x8_16;
    if (v41 != 0) {
        *(uint16_u *)&local_100[8] = v41;
        *(uint16_u *)&local_100[10] = v41;
        v42 = (void *)sub_144d9c140(4, (uint64_t)v41 << 2);
        v43 = (uint64_t)v41 + 0x3fffffffffffffff;
        v44 = concat256_128(__clobbered_ymm4h, __clobbered_xmm4);
        v45 = v_eq32x8(v44, v44);
        v46 = v43 & 0x3fffffffffffffff;
        v47 = v46 - ((uint32_t)v43 & 7) + 8;
        v48 = or256(v_shuffle64x4(zext256_64(v46), zext256_64(v46), 0, 0, 0, 0), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000));
        v49 = 0;
        v50 = 0;
        do {
            v51 = ((char *)(v42)) + v49;
            v49 = v49 + 32;
            v52 = v_shuffle64x4(zext256_64(v50), zext256_64(v50), 0, 0, 0, 0);
            v53 = concat256_128(v_truncsats32to16x8(v_eq64x4(concat256_128(v_shuffle64x2((uint128_t)((uint64_t)v51 + 24), (uint128_t)((uint64_t)v51 + 28), 0, 2), v_shuffle64x2((uint128_t)((uint64_t)v51 + 16), (uint128_t)((uint64_t)v51 + 20), 0, 2)), v256(0, 0, 0, 0))), v_truncsats32to16x8(v_eq64x4(concat256_128(v_shuffle64x2((uint128_t)((uint64_t)v51 + 8), (uint128_t)((uint64_t)v51 + 12), 0, 2), v_shuffle64x2((uint128_t)(uint64_t)v51, (uint128_t)((uint64_t)v51 + 4), 0, 2)), v256(0, 0, 0, 0))));
            v54 = xor256(v_shuffle64x4(v53, v53, 0, 2, 1, 3), v45);
            v55 = concat256_128(v_truncsats32to16x8(v_sgt64x4(xor256(or256(v52, v256(0x7, 0x6, 0x5, 0x4)), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v48)), v_truncsats32to16x8(v_sgt64x4(xor256(or256(v52, v256(0x3, 0x2, 0x1, 0x0)), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v48)));
            v56 = xor256(v_shuffle64x4(v55, v55, 0, 2, 1, 3), v45);
            v57 = (((uint128_t)v_truncsats32to16x4(extract128_256(v56, 128)) << 64) | v_truncsats32to16x4(trunc128_256(v56))) & (((uint128_t)v_truncsats32to16x4(extract128_256(v54, 128)) << 64) | v_truncsats32to16x4(trunc128_256(v54)));
            v58 = v_shl32x8(v_zext16to32x8(v_shuffle32x4(v57, v57, 0, 2, 1, 3)), 31);
            __unknown("unlifted vpmaskmovd mem=rw",   v42,   v50,   0,   trunc128_256(v58),   0,   extract128_256(v58, 128));
            v50 = v50 + 8;
        } while (v47 != v50);
        v59 = (void *)local_108;
        *(ptr_u *)local_100 = v42;
        v60 = (uint32_t)v41 << 2;
        v61 = *(ptr_u *)v59;
        v62 = 0;
        do {
            *(uint32_u *)(((char *)(v42)) + v62) = *(uint32_u *)(((char *)(v61)) + v62);
            v62 = v62 + 4;
        } while (v60 != v62);
    }
    v63 = local_10c;
    local_e0 = 0x8646b488;
    *(uint32_u *)local_dc = v63;
    sub_14263c110(((uint64_t)(&local_e0)), ((uint64_t)(local_dc)), ((struct s_140123730_33 *)(local_100)), ((struct s_140123730_33 *)(local_f0)));
    if (v3 == 0 || v4 == NULL) {
        return;
    }
    sub_144d9c130(((uint64_t)(v4))); return;
}

int32_t sub_142b19000(uint32_t a1, struct s_142b19b80_1 *a2)
{
    return sub_142b19b80(a1, a2, 0);
}

int32_t sub_142b19010(uint32_t a1, struct s_142b19020_1 *a2)
{
    return sub_142b19020(a1, a2, 0);
}

int32_t sub_142b19020(uint32_t a1, struct s_142b19020_1 *a2, uint8_t a3)
{
    uint128_t xmm4;
    struct s_142b19020_32 *v1;
    uint32_t v2, v4, v6, v7, v10, v12, v13, v14, v16, v42, v48, v49, v52, v70, v71, v73, v75, v76, v79,
        v81, v82, v83, v85, v110, v115, v116, v119, v137;
    void *v3, *v8, *v11, *v51, *v60, *v72, *v77, *v80, *v118, *v127;
    uint128_t v5, v9, v34, v41, v68, v74, v78, v103, v109, v135;
    struct s_142b19020_33 *v15;
    bool v17, v86;
    uint64_t v18, v19, v22, v23, v24, v26, v27, v28, v36, v37, v38, v39, v40, v43, v45, v46, v50, v53,
        v56, v57, v58, v61, v62, v87, v88, v91, v92, v93, v95, v96, v97, v105, v106, v107, v108, v111,
        v113, v114, v117, v120, v123, v124, v125, v128, v129;
    v256_t v20, v21, v25, v29, v30, v31, v32, v33, v35, v54, v55, v59, v63, v64, v65, v66, v67, v69, v89,
        v90, v94, v98, v99, v100, v101, v102, v104, v121, v122, v126, v130, v131, v132, v133, v134, v136;
    uint8_t v44, v112;
    struct s_142b19020_36 *v47;
    struct s_142b19020_34 *v84;
    uint64_t local_b0;
    uint8_t local_a8[16];

    if (*(uint64_u *)&g_1498f80a8 == 0) {
        return 0;
    }
    v1 = ((struct s_141bfb660_2 *)(*(ptr_u *)&g_1498f80b8));
    if (v1 == NULL) {
        return 0;
    }
    v2 = v1->f0x20_32;
    if (v2 != 0) {
        v3 = (void *)v1->f0x28_64;
        v4 = v2 - 1;
        v5 = (uint8_t)a1 & 0x7f;
        v6 = a1 >> 7;
        for (;;) {
            v7 = v6 & v4;
            v8 = ((char *)(v3)) + (uint64_t)v7 * 528;
            v9 = *(uint128_t *)v8;
            v10 = movemask8x16(v_eq8x16(v9, v_shuffle8x16(v5, v5, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
            if (v10 != 0) {
                v11 = ((char *)(v8)) + 16;
                v12 = (uint16_t)v10;
                do {
                    v13 = ctz32(v12);
                    if (*(uint32_u *)(((char *)(v11)) + (v13 << 5)) != a1) goto continue_142b190dd;
                    v14 = (v7 << 4) | v13;
                    if (v14 == -1) goto break_b16;
                    v15 = ((struct s_14004cb50_0 *)(*(ptr_u *)(((char *)(v3)) + (uint64_t)(v14 >> 4) * 528 + ((v13 & 0xf) << 5) + 32)));
                    if (v15 == NULL) {
                        return 0;
                    }
                    v16 = v15->f0xc_32;
                    local_b0 = (uint64_t)a2;
                    v17 = v16 == 0;
                    if (v17) {
                        v18 = 0;
                        v19 = 0;
                    } else {
                        v18 = sub_144d9c140(4, (uint64_t)v16 << 2);
                        v20 = concat256_128(__clobbered_ymm4h, __clobbered_xmm4);
                        v21 = v_eq32x8(v20, v20);
                        v22 = (uint64_t)v16 + 0x3fffffffffffffff;
                        v23 = v22 & 0x3fffffffffffffff;
                        v24 = v23 - ((uint32_t)v22 & 7) + 8;
                        v25 = or256(v_shuffle64x4(zext256_64(v23), zext256_64(v23), 0, 0, 0, 0), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000));
                        v26 = 0;
                        v27 = 0;
                        do {
                            v28 = v18 + v26;
                            v26 = v26 + 32;
                            v29 = v_shuffle64x4(zext256_64(v27), zext256_64(v27), 0, 0, 0, 0);
                            v30 = concat256_128(v_truncsats32to16x8(v_eq64x4(concat256_128(v_shuffle64x2((uint128_t)(v28 + 24), (uint128_t)(v28 + 28), 0, 2), v_shuffle64x2((uint128_t)(v28 + 16), (uint128_t)(v28 + 20), 0, 2)), v256(0, 0, 0, 0))), v_truncsats32to16x8(v_eq64x4(concat256_128(v_shuffle64x2((uint128_t)(v28 + 8), (uint128_t)(v28 + 12), 0, 2), v_shuffle64x2((uint128_t)v28, (uint128_t)(v28 + 4), 0, 2)), v256(0, 0, 0, 0))));
                            v31 = xor256(v_shuffle64x4(v30, v30, 0, 2, 1, 3), v21);
                            v32 = concat256_128(v_truncsats32to16x8(v_sgt64x4(xor256(or256(v29, v256(0x7, 0x6, 0x5, 0x4)), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v25)), v_truncsats32to16x8(v_sgt64x4(xor256(or256(v29, v256(0x3, 0x2, 0x1, 0x0)), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v25)));
                            v33 = xor256(v_shuffle64x4(v32, v32, 0, 2, 1, 3), v21);
                            v34 = (((uint128_t)v_truncsats32to16x4(extract128_256(v33, 128)) << 64) | v_truncsats32to16x4(trunc128_256(v33))) & (((uint128_t)v_truncsats32to16x4(extract128_256(v31, 128)) << 64) | v_truncsats32to16x4(trunc128_256(v31)));
                            v35 = v_shl32x8(v_zext16to32x8(v_shuffle32x4(v34, v34, 0, 2, 1, 3)), 31);
                            __unknown("unlifted vpmaskmovd mem=rw",   v27,   v18,   0,   trunc128_256(v35),   0,   extract128_256(v35, 128));
                            v27 = v27 + 8;
                        } while (v24 != v27);
                        a2 = (struct s_142b19020_1 *)local_b0;
                        v19 = v16;
                        xmm4 = trunc128_256(v21);
                    }
                    a2->f0x4_32 = 0;
                    v36 = a2->f0x8_64;
                    if (v36 != 0) {
                        sub_144d9c130(v36);
                        xmm4 = __clobbered_xmm4;
                    }
                    a2->f0x0_32 = v16;
                    a2->f0x4_32 = v16;
                    a2->f0x8_64 = v18;
                    v37 = sub_140a31520(0xb7bfecb7);
                    if (v17) {
                        return 0;
                    }
                    v38 = (v19 << 3) + (v19 << 5);
                    v39 = 0;
                    v40 = 0;
                    v41 = 0;
                    do {
                        v42 = *(uint32_u *)(v15->f0x10_64 + v39);
                        if (v42 == 0) goto continue_b51;
                        v43 = ((uint64_t)(sub_142b19ab0(v42)));
                        if (v43 == 0) goto continue_b51;
                        if ((*(uint8_t *)(v43 + 1) & 1) != 0) goto continue_b51;
                        v44 = *(uint8_t *)v43;
                        if ((uint8_t)v37 == 0) {
                            if ((v44 & 2) != 0) goto continue_b51;
                        } else if ((v44 & 1) != 0) goto continue_b51;
                        if (__builtin_expect(!!(sub_142b15ab0(v42) == 0), 1)) {
                            *(uint128_t *)local_a8 = 0;
                            v45 = sub_142b19b80(v42, ((struct s_140003fc0_0 *)(local_a8)), 1);
                            v46 = *(uint64_u *)&local_a8[8];
                            if (__builtin_expect(!!(v46 != 0), 0)) {
                                sub_144d9c130(v46);
                            }
                            if ((((uint8_t)v45 ^ 1) | a3) != 0) {
                                if ((uint8_t)v45 == 0) {
                                    xmm4 = __clobbered_xmm4;
                                    v41 = __clobbered_ymm4h;
                                    goto continue_b51;
                                }
                                return (v40 & 0xffffffffffffff00) | 1;
                            }
                        } else if (a3 != 0) {
                            return (v40 & 0xffffffffffffff00) | 1;
                        }
                        *(uint32_u *)(*(uint64_u *)(local_b0 + 8) + ((uint64_t)(uint32_t)v40 << 2)) = v42;
                        v40 = (uint32_t)v40 + 1;
                        xmm4 = __clobbered_xmm4;
                        v41 = __clobbered_ymm4h;
                    continue_b51:
                        v39 = v39 + 40;
                    } while (v38 != v39);
                    if ((uint32_t)v40 == 0) {
                        return 0;
                    }
                    v47 = (struct s_142b19020_36 *)local_b0;
                    v48 = v47->f0x4_32;
                    if (v48 >= (uint32_t)v40) {
                        v47->f0x4_32 = v40;
                        return (v40 & 0xffffffffffffff00) | 1;
                    }
                    if (v47->f0x0_32 >= (uint32_t)v40) {
                        v49 = v48;
                        v50 = (uint32_t)v40;
                        v51 = (void *)v47->f0x8_64;
                    } else {
                        v50 = (uint32_t)v40;
                        v51 = (void *)sub_144d9c140(4, v50 << 2);
                        v52 = v47->f0x4_32;
                        if (__builtin_expect(!!(v52 != 0), 0)) {
                            memcpy(v51, ((void *)(v47->f0x8_64)), (uint64_t)v52 << 2);
                        }
                        v53 = v47->f0x8_64;
                        if (__builtin_expect(!!(v53 != 0), 0)) {
                            sub_144d9c130(v53);
                        }
                        v47->f0x8_64 = (uint64_t)v51;
                        v47->f0x0_32 = v40;
                        v49 = v47->f0x4_32;
                        xmm4 = __clobbered_xmm4;
                        v41 = __clobbered_ymm4h;
                    }
                    if (v49 == (uint32_t)v40) {
                        v47->f0x4_32 = v40;
                        return (v40 & 0xffffffffffffff00) | 1;
                    }
                    v54 = concat256_128(v41, xmm4);
                    v55 = v_eq32x8(v54, v54);
                    v56 = (uint64_t)v49 << 2;
                    v57 = (v50 << 2) - v56 - 4;
                    v58 = ((v57 >> 2) + 8) & 0xfffffffffffffff8;
                    v59 = or256(v_lshr64x4(v_shuffle64x4(zext256_64(v57), zext256_64(v57), 0, 0, 0, 0), 2), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000));
                    v60 = ((char *)(v51)) + v56;
                    v61 = 0;
                    do {
                        v62 = v61 + 8;
                        v63 = v_shuffle64x4(zext256_64(v61), zext256_64(v61), 0, 0, 0, 0);
                        v64 = concat256_128(v_truncsats32to16x8(v_eq64x4(concat256_128(v_shuffle64x2((uint128_t)((uint64_t)v60 + 24), (uint128_t)((uint64_t)v60 + 28), 0, 2), v_shuffle64x2((uint128_t)((uint64_t)v60 + 16), (uint128_t)((uint64_t)v60 + 20), 0, 2)), v256(0, 0, 0, 0))), v_truncsats32to16x8(v_eq64x4(concat256_128(v_shuffle64x2((uint128_t)((uint64_t)v60 + 8), (uint128_t)((uint64_t)v60 + 12), 0, 2), v_shuffle64x2((uint128_t)(uint64_t)v60, (uint128_t)((uint64_t)v60 + 4), 0, 2)), v256(0, 0, 0, 0))));
                        v65 = xor256(v_shuffle64x4(v64, v64, 0, 2, 1, 3), v55);
                        v66 = concat256_128(v_truncsats32to16x8(v_sgt64x4(xor256(or256(v63, v256(0x7, 0x6, 0x5, 0x4)), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v59)), v_truncsats32to16x8(v_sgt64x4(xor256(or256(v63, v256(0x3, 0x2, 0x1, 0x0)), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v59)));
                        v67 = xor256(v_shuffle64x4(v66, v66, 0, 2, 1, 3), v55);
                        v68 = (((uint128_t)v_truncsats32to16x4(extract128_256(v67, 128)) << 64) | v_truncsats32to16x4(trunc128_256(v67))) & (((uint128_t)v_truncsats32to16x4(extract128_256(v65, 128)) << 64) | v_truncsats32to16x4(trunc128_256(v65)));
                        v69 = v_shl32x8(v_zext16to32x8(v_shuffle32x4(v68, v68, 0, 2, 1, 3)), 31);
                        __unknown("unlifted vpmaskmovd mem=rw",   v60,   0,   trunc128_256(v69),   0,   extract128_256(v69, 128));
                        v60 = ((char *)(v60)) + 32;
                        v61 = v62;
                    } while (v58 != v61);
                    v47->f0x4_32 = v40;
                    return (v40 & 0xffffffffffffff00) | 1;
                continue_142b190dd:
                    v70 = (v12 - 1) & v12;
                    v12 = v70;
                } while (v12 != 0);
            }
            if (movemask8x16(v_select8x16(v9, v_neg8x16(v9), v9) & v_ne8x16(v9, 0)) != 0) break;
            v6 = v7 + 1;
        }
    }
break_b16:
    v71 = v1->f0x40_32;
    if (v71 == 0) {
        return 0;
    }
    v72 = (void *)v1->f0x48_64;
    v73 = v71 - 1;
    v74 = (uint8_t)a1 & 0x7f;
    v75 = a1 >> 7;
    for (;;) {
        v76 = v75 & v73;
        v77 = ((char *)(v72)) + (uint64_t)v76 * 784;
        v78 = *(uint128_t *)v77;
        v79 = movemask8x16(v_eq8x16(v78, v_shuffle8x16(v74, v74, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
        if (v79 != 0) {
            v80 = ((char *)(v77)) + 16;
            v81 = (uint16_t)v79;
            do {
                v82 = ctz32(v81);
                if (*(uint32_u *)(((char *)(v80)) + v82 * 48) != a1) goto continue_142b19309;
                v83 = (v76 << 4) | v82;
                if (v83 == -1) {
                    return 0;
                }
                v84 = ((struct s_140384c90_32 *)(*(ptr_u *)(((char *)(v72)) + (uint64_t)(v83 >> 4) * 784 + (v82 & 0xf) * 48 + 48)));
                if (v84 == NULL) {
                    return 0;
                }
                v85 = v84->f0x1c_32;
                local_b0 = (uint64_t)a2;
                v86 = v85 == 0;
                if (v86) {
                    v87 = 0;
                    v88 = 0;
                } else {
                    v87 = sub_144d9c140(4, (uint64_t)v85 << 2);
                    v89 = concat256_128(__clobbered_ymm4h, __clobbered_xmm4);
                    v90 = v_eq32x8(v89, v89);
                    v91 = (uint64_t)v85 + 0x3fffffffffffffff;
                    v92 = v91 & 0x3fffffffffffffff;
                    v93 = v92 - ((uint32_t)v91 & 7) + 8;
                    v94 = or256(v_shuffle64x4(zext256_64(v92), zext256_64(v92), 0, 0, 0, 0), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000));
                    v95 = 0;
                    v96 = 0;
                    do {
                        v97 = v87 + v95;
                        v95 = v95 + 32;
                        v98 = v_shuffle64x4(zext256_64(v96), zext256_64(v96), 0, 0, 0, 0);
                        v99 = concat256_128(v_truncsats32to16x8(v_eq64x4(concat256_128(v_shuffle64x2((uint128_t)(v97 + 24), (uint128_t)(v97 + 28), 0, 2), v_shuffle64x2((uint128_t)(v97 + 16), (uint128_t)(v97 + 20), 0, 2)), v256(0, 0, 0, 0))), v_truncsats32to16x8(v_eq64x4(concat256_128(v_shuffle64x2((uint128_t)(v97 + 8), (uint128_t)(v97 + 12), 0, 2), v_shuffle64x2((uint128_t)v97, (uint128_t)(v97 + 4), 0, 2)), v256(0, 0, 0, 0))));
                        v100 = xor256(v_shuffle64x4(v99, v99, 0, 2, 1, 3), v90);
                        v101 = concat256_128(v_truncsats32to16x8(v_sgt64x4(xor256(or256(v98, v256(0x7, 0x6, 0x5, 0x4)), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v94)), v_truncsats32to16x8(v_sgt64x4(xor256(or256(v98, v256(0x3, 0x2, 0x1, 0x0)), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v94)));
                        v102 = xor256(v_shuffle64x4(v101, v101, 0, 2, 1, 3), v90);
                        v103 = (((uint128_t)v_truncsats32to16x4(extract128_256(v102, 128)) << 64) | v_truncsats32to16x4(trunc128_256(v102))) & (((uint128_t)v_truncsats32to16x4(extract128_256(v100, 128)) << 64) | v_truncsats32to16x4(trunc128_256(v100)));
                        v104 = v_shl32x8(v_zext16to32x8(v_shuffle32x4(v103, v103, 0, 2, 1, 3)), 31);
                        __unknown("unlifted vpmaskmovd mem=rw",   v96,   v87,   0,   trunc128_256(v104),   0,   extract128_256(v104, 128));
                        v96 = v96 + 8;
                    } while (v93 != v96);
                    a2 = (struct s_142b19020_1 *)local_b0;
                    v88 = v85;
                    xmm4 = trunc128_256(v90);
                }
                a2->f0x4_32 = 0;
                v105 = a2->f0x8_64;
                if (v105 != 0) {
                    sub_144d9c130(v105);
                    xmm4 = __clobbered_xmm4;
                }
                a2->f0x0_32 = v85;
                a2->f0x4_32 = v85;
                a2->f0x8_64 = v87;
                v106 = sub_140a31520(0xb7bfecb7);
                if (v86) {
                    return 0;
                }
                v107 = (v88 << 3) + (v88 << 5);
                v108 = 0;
                v40 = 0;
                v109 = 0;
                do {
                    v110 = *(uint32_u *)(v84->f0x20_64 + v108);
                    if (v110 == 0) goto continue_b78;
                    v111 = ((uint64_t)(sub_142b19ab0(v110)));
                    if (v111 == 0) goto continue_b78;
                    v112 = *(uint8_t *)v111;
                    if ((uint8_t)v106 == 0) {
                        if ((v112 & 2) != 0) goto continue_b78;
                    } else if ((v112 & 1) != 0) goto continue_b78;
                    if (sub_142b15ab0(v110) == 0) {
                        *(uint128_t *)local_a8 = 0;
                        v113 = sub_142b19b80(v110, ((struct s_140003fc0_0 *)(local_a8)), 1);
                        v114 = *(uint64_u *)&local_a8[8];
                        if (__builtin_expect(!!(v114 != 0), 0)) {
                            sub_144d9c130(v114);
                        }
                        if (__builtin_expect(!!((((uint8_t)v113 ^ 1) | a3) != 0), 0)) {
                            if ((uint8_t)v113 == 0) {
                                xmm4 = __clobbered_xmm4;
                                v109 = __clobbered_ymm4h;
                                goto continue_b78;
                            }
                            return (v40 & 0xffffffffffffff00) | 1;
                        }
                    } else if (a3 != 0) {
                        return (v40 & 0xffffffffffffff00) | 1;
                    }
                    *(uint32_u *)(*(uint64_u *)(local_b0 + 8) + ((uint64_t)(uint32_t)v40 << 2)) = v110;
                    v40 = (uint32_t)v40 + 1;
                    xmm4 = __clobbered_xmm4;
                    v109 = __clobbered_ymm4h;
                continue_b78:
                    v108 = v108 + 40;
                } while (v107 != v108);
                if ((uint32_t)v40 == 0) {
                    return 0;
                }
                v47 = (struct s_142b19020_36 *)local_b0;
                v115 = v47->f0x4_32;
                if (v115 >= (uint32_t)v40) {
                    v47->f0x4_32 = v40;
                    return (v40 & 0xffffffffffffff00) | 1;
                }
                if (v47->f0x0_32 >= (uint32_t)v40) {
                    v116 = v115;
                    v117 = (uint32_t)v40;
                    v118 = (void *)v47->f0x8_64;
                } else {
                    v117 = (uint32_t)v40;
                    v118 = (void *)sub_144d9c140(4, v117 << 2);
                    v119 = v47->f0x4_32;
                    if (__builtin_expect(!!(v119 != 0), 0)) {
                        memcpy(v118, ((void *)(v47->f0x8_64)), (uint64_t)v119 << 2);
                    }
                    v120 = v47->f0x8_64;
                    if (__builtin_expect(!!(v120 != 0), 0)) {
                        sub_144d9c130(v120);
                    }
                    v47->f0x8_64 = (uint64_t)v118;
                    v47->f0x0_32 = v40;
                    v116 = v47->f0x4_32;
                    xmm4 = __clobbered_xmm4;
                    v109 = __clobbered_ymm4h;
                }
                if (v116 == (uint32_t)v40) {
                    v47->f0x4_32 = v40;
                    return (v40 & 0xffffffffffffff00) | 1;
                }
                v121 = concat256_128(v109, xmm4);
                v122 = v_eq32x8(v121, v121);
                v123 = (uint64_t)v116 << 2;
                v124 = (v117 << 2) - v123 - 4;
                v125 = ((v124 >> 2) + 8) & 0xfffffffffffffff8;
                v126 = or256(v_lshr64x4(v_shuffle64x4(zext256_64(v124), zext256_64(v124), 0, 0, 0, 0), 2), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000));
                v127 = ((char *)(v118)) + v123;
                v128 = 0;
                for (;;) {
                    v129 = v128 + 8;
                    v130 = v_shuffle64x4(zext256_64(v128), zext256_64(v128), 0, 0, 0, 0);
                    v131 = concat256_128(v_truncsats32to16x8(v_eq64x4(concat256_128(v_shuffle64x2((uint128_t)((uint64_t)v127 + 24), (uint128_t)((uint64_t)v127 + 28), 0, 2), v_shuffle64x2((uint128_t)((uint64_t)v127 + 16), (uint128_t)((uint64_t)v127 + 20), 0, 2)), v256(0, 0, 0, 0))), v_truncsats32to16x8(v_eq64x4(concat256_128(v_shuffle64x2((uint128_t)((uint64_t)v127 + 8), (uint128_t)((uint64_t)v127 + 12), 0, 2), v_shuffle64x2((uint128_t)(uint64_t)v127, (uint128_t)((uint64_t)v127 + 4), 0, 2)), v256(0, 0, 0, 0))));
                    v132 = xor256(v_shuffle64x4(v131, v131, 0, 2, 1, 3), v122);
                    v133 = concat256_128(v_truncsats32to16x8(v_sgt64x4(xor256(or256(v130, v256(0x7, 0x6, 0x5, 0x4)), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v126)), v_truncsats32to16x8(v_sgt64x4(xor256(or256(v130, v256(0x3, 0x2, 0x1, 0x0)), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v126)));
                    v134 = xor256(v_shuffle64x4(v133, v133, 0, 2, 1, 3), v122);
                    v135 = (((uint128_t)v_truncsats32to16x4(extract128_256(v134, 128)) << 64) | v_truncsats32to16x4(trunc128_256(v134))) & (((uint128_t)v_truncsats32to16x4(extract128_256(v132, 128)) << 64) | v_truncsats32to16x4(trunc128_256(v132)));
                    v136 = v_shl32x8(v_zext16to32x8(v_shuffle32x4(v135, v135, 0, 2, 1, 3)), 31);
                    __unknown("unlifted vpmaskmovd mem=rw",   v127,   0,   trunc128_256(v136),   0,   extract128_256(v136, 128));
                    if (v125 == v129) {
                        v47->f0x4_32 = v40;
                        return (v40 & 0xffffffffffffff00) | 1;
                    }
                    v127 = ((char *)(v127)) + 32;
                    v128 = v129;
                }
            continue_142b19309:
                v137 = (v81 - 1) & v81;
                v81 = v137;
            } while (v81 != 0);
        }
        if (movemask8x16(v_select8x16(v78, v_neg8x16(v78), v78) & v_ne8x16(v78, 0)) != 0) break;
        v75 = v76 + 1;
    }
    return 0;
}

void *sub_142b19ab0(uint32_t a1)
{
    struct s_142b19ab0_32 *v1;
    uint32_t v2, v4, v6, v7, v10, v12, v13, v14, v15;
    void *v3, *v8, *v11;
    uint128_t v5, v9;

    if (*(uint64_u *)&g_1498f80a8 == 0) {
        return NULL;
    }
    v1 = ((struct s_140106fd0_42 *)(*(ptr_u *)&g_1498f80b8));
    if (v1 == NULL) {
        return NULL;
    }
    v2 = v1->f0x30_32;
    if (v2 == 0) {
        return NULL;
    }
    v3 = (void *)v1->f0x38_64;
    v4 = v2 - 1;
    v5 = (uint8_t)a1 & 0x7f;
    v6 = a1 >> 7;
    for (;;) {
        v7 = v6 & v4;
        v8 = ((char *)(v3)) + (uint64_t)v7 * 528;
        v9 = *(uint128_t *)v8;
        v10 = movemask8x16(v_eq8x16(v9, v_shuffle8x16(v5, v5, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
        if (v10 != 0) {
            v11 = ((char *)(v8)) + 16;
            v12 = (uint16_t)v10;
            do {
                v13 = ctz32(v12);
                if (*(uint32_u *)(((char *)(v11)) + (v13 << 5)) != a1) goto continue_142b19b37;
                v14 = (v7 << 4) | v13;
                if (v14 == -1) {
                    return NULL;
                }
                return *(ptr_u *)(((char *)(v3)) + (uint64_t)(v14 >> 4) * 528 + ((v13 & 0xf) << 5) + 40);
            continue_142b19b37:
                v15 = (v12 - 1) & v12;
                v12 = v15;
            } while (v12 != 0);
        }
        if (movemask8x16(v_select8x16(v9, v_neg8x16(v9), v9) & v_ne8x16(v9, 0)) != 0) {
            return NULL;
        }
        v6 = v7 + 1;
    }
}

int32_t sub_142b19b80(uint32_t a1, struct s_142b19b80_1 *a2, uint8_t a3)
{
    uint64_t r13;
    uint128_t xmm4;
    struct s_142b19b80_32 *v1;
    uint32_t v2, v4, v6, v7, v10, v12, v13, v14, v16, v43, v50, v51, v54, v72, v73, v75, v77, v78, v81,
        v83, v84, v85, v87, v113, v120, v121, v124, v142, v143, v146, v148, v149, v152, v154, v155, v156,
        v158, v185, v188, v192, v193, v194, v196, v213;
    void *v3, *v8, *v11, *v27, *v53, *v62, *v74, *v79, *v82, *v98, *v123, *v132, *v145, *v150, *v153,
        *v195, *v203;
    uint128_t v5, v9, v34, v42, v70, v76, v80, v105, v112, v140, v147, v151, v176, v184, v211;
    struct s_142b19b80_33 *v15;
    bool v17, v88, v159;
    uint64_t v18, v19, v22, v23, v24, v26, v28, v36, v37, v38, v39, v41, v44, v47, v48, v49, v52, v55,
        v58, v59, v60, v63, v64, v89, v90, v93, v94, v95, v97, v99, v107, v108, v109, v110, v114, v117,
        v118, v119, v122, v125, v128, v129, v130, v133, v134, v144, v160, v161, v164, v165, v166, v168,
        v169, v170, v178, v179, v180, v181, v183, v186, v189, v190, v191, v197, v200, v201, v204, v205;
    v256_t v20, v21, v25, v29, v30, v31, v32, v33, v35, v56, v57, v61, v65, v66, v67, v68, v69, v71, v91,
        v92, v96, v100, v101, v102, v103, v104, v106, v126, v127, v131, v135, v136, v137, v138, v139,
        v141, v162, v163, v167, v171, v172, v173, v174, v175, v177, v198, v199, v202, v206, v207, v208,
        v209, v210, v212;
    uint8_t v40, v46, v111, v116, v182, v187;
    int8_t v45, v115;
    struct s_142b19b80_34 *v86;
    struct s_142b19b80_35 *v157;
    uint8_t local_c1;
    uint8_t local_c0[8];
    uint8_t local_b8[16];
    uint8_t local_a8[16];

    if (*(uint64_u *)&g_1498f80a8 == 0) {
        return 0;
    }
    v1 = ((struct s_142b15b80_32 *)(*(ptr_u *)&g_1498f80b8));
    if (v1 == NULL) {
        return 0;
    }
    v2 = v1->f0x20_32;
    if (__builtin_expect(!!(v2 != 0), 1)) {
        v3 = (void *)v1->f0x28_64;
        v4 = v2 - 1;
        v5 = (uint8_t)a1 & 0x7f;
        v6 = a1 >> 7;
        for (;;) {
            v7 = v6 & v4;
            v8 = ((char *)(v3)) + (uint64_t)v7 * 528;
            v9 = *(uint128_t *)v8;
            v10 = movemask8x16(v_eq8x16(v9, v_shuffle8x16(v5, v5, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
            if (__builtin_expect(!!(v10 != 0), 1)) {
                v11 = ((char *)(v8)) + 16;
                v12 = (uint16_t)v10;
                do {
                    v13 = ctz32(v12);
                    if (*(uint32_u *)(((char *)(v11)) + (v13 << 5)) != a1) goto continue_142b19c3d;
                    v14 = (v7 << 4) | v13;
                    if (v14 == -1) goto break_b16;
                    v15 = ((struct s_140384c90_32 *)(*(ptr_u *)(((char *)(v3)) + (uint64_t)(v14 >> 4) * 528 + ((v13 & 0xf) << 5) + 32)));
                    if (v15 == NULL) {
                        return 0;
                    }
                    v16 = v15->f0x1c_32;
                    local_c1 = a3;
                    v17 = v16 == 0;
                    if (v17) {
                        v18 = 0;
                        v19 = 0;
                    } else {
                        v18 = sub_144d9c140(4, (uint64_t)v16 << 2);
                        v20 = concat256_128(__clobbered_ymm4h, __clobbered_xmm4);
                        v21 = v_eq32x8(v20, v20);
                        v22 = (uint64_t)v16 + 0x3fffffffffffffff;
                        v23 = v22 & 0x3fffffffffffffff;
                        v24 = v23 - ((uint32_t)v22 & 7) + 8;
                        v25 = or256(v_shuffle64x4(zext256_64(v23), zext256_64(v23), 0, 0, 0, 0), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000));
                        v26 = 0;
                        v27 = NULL;
                        do {
                            v28 = v18 + v26;
                            v26 = v26 + 32;
                            v29 = v_shuffle64x4(zext256_64((uint64_t)v27), zext256_64((uint64_t)v27), 0, 0, 0, 0);
                            v30 = concat256_128(v_truncsats32to16x8(v_eq64x4(concat256_128(v_shuffle64x2((uint128_t)(v28 + 24), (uint128_t)(v28 + 28), 0, 2), v_shuffle64x2((uint128_t)(v28 + 16), (uint128_t)(v28 + 20), 0, 2)), v256(0, 0, 0, 0))), v_truncsats32to16x8(v_eq64x4(concat256_128(v_shuffle64x2((uint128_t)(v28 + 8), (uint128_t)(v28 + 12), 0, 2), v_shuffle64x2((uint128_t)v28, (uint128_t)(v28 + 4), 0, 2)), v256(0, 0, 0, 0))));
                            v31 = xor256(v_shuffle64x4(v30, v30, 0, 2, 1, 3), v21);
                            v32 = concat256_128(v_truncsats32to16x8(v_sgt64x4(xor256(or256(v29, v256(0x7, 0x6, 0x5, 0x4)), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v25)), v_truncsats32to16x8(v_sgt64x4(xor256(or256(v29, v256(0x3, 0x2, 0x1, 0x0)), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v25)));
                            v33 = xor256(v_shuffle64x4(v32, v32, 0, 2, 1, 3), v21);
                            v34 = (((uint128_t)v_truncsats32to16x4(extract128_256(v33, 128)) << 64) | v_truncsats32to16x4(trunc128_256(v33))) & (((uint128_t)v_truncsats32to16x4(extract128_256(v31, 128)) << 64) | v_truncsats32to16x4(trunc128_256(v31)));
                            v35 = v_shl32x8(v_zext16to32x8(v_shuffle32x4(v34, v34, 0, 2, 1, 3)), 31);
                            __unknown("unlifted vpmaskmovd mem=rw",   v27,   v18,   0,   trunc128_256(v35),   0,   extract128_256(v35, 128));
                            v27 = ((char *)(v27)) + 8;
                        } while (v24 != (uint64_t)v27);
                        v19 = v16;
                        xmm4 = trunc128_256(v21);
                    }
                    a2->f0x4_32 = 0;
                    v36 = a2->f0x8_64;
                    if (v36 != 0) {
                        sub_144d9c130(v36);
                        xmm4 = __clobbered_xmm4;
                    }
                    a2->f0x0_32 = v16;
                    a2->f0x4_32 = v16;
                    a2->f0x8_64 = v18;
                    v37 = sub_140a31520(0xb7bfecb7);
                    if (v17) {
                        return 0;
                    }
                    v38 = (v19 << 3) + (v19 << 5);
                    v39 = 0;
                    v40 = v16;
                    v41 = 0;
                    v42 = 0;
                    do {
                        v43 = *(uint32_u *)(v15->f0x20_64 + v39);
                        if (v43 == 0) goto continue_b64;
                        v44 = ((uint64_t)(sub_142b14cf0(v43)));
                        if (v44 == 0) goto continue_b64;
                        v45 = *(uint8_t *)v44;
                        v46 = v45;
                        if (__builtin_expect(!!((uint8_t)v37 == 0), 0)) {
                            if ((v45 & 2) != 0) goto continue_b64;
                        } else if ((v45 & 1) != 0) goto continue_b64;
                        if (v45 >= 0) {
                            if ((uint8_t)sub_142f68cb0(v43) != 0) goto L_b62;
                            v46 = *(uint8_t *)v44;
                            v40 = v44;
                            xmm4 = __clobbered_xmm4;
                            v42 = __clobbered_ymm4h;
                        }
                        if ((v46 & 0x40) != 0) goto continue_b64;
                        if (sub_142b15ab0(v43) == 0) {
                            *(uint128_t *)local_a8 = 0;
                            if ((uint8_t)sub_142b19000(v43, ((struct s_140003fc0_0 *)(local_a8)))   != 0) {
                                v40 = 0;
                            } else {
                                *(uint128_t *)local_b8 = 0;
                                v47 = sub_142b19010(v43, ((struct s_140070be0_0 *)(local_b8)));
                                v48 = *(uint64_u *)&local_b8[8];
                                if (v48 != 0) {
                                    sub_144d9c130(v48);
                                }
                                if ((uint8_t)v47 == 0) {
                                    v40 = 1;
                                } else {
                                    v40 = 0;
                                }
                            }
                            v49 = *(uint64_u *)&local_a8[8];
                            if (v49 != 0) {
                                sub_144d9c130(v49);
                            }
                            if ((v40 | local_c1) == 0) {
                                *(uint32_u *)(a2->f0x8_64 + ((uint64_t)(uint32_t)v41 << 2)) = *(uint32_u *)(v15->f0x20_64 + v39);
                                v41 = (uint32_t)v41 + 1;
                                xmm4 = __clobbered_xmm4;
                                v42 = __clobbered_ymm4h;
                                goto continue_b64;
                            }
                            if (v40 != 0) {
                                xmm4 = __clobbered_xmm4;
                                v42 = __clobbered_ymm4h;
                                goto continue_b64;
                            }
                            return (v41 & 0xffffffffffffff00) | 1;
                        }
                        v44 = v40;
                    L_b62:
                        if (local_c1 != 0) {
                            return (v41 & 0xffffffffffffff00) | 1;
                        }
                        *(uint32_u *)(a2->f0x8_64 + ((uint64_t)(uint32_t)v41 << 2)) = *(uint32_u *)(v15->f0x20_64 + v39);
                        v40 = v44;
                        v41 = (uint32_t)v41 + 1;
                        xmm4 = __clobbered_xmm4;
                        v42 = __clobbered_ymm4h;
                    continue_b64:
                        v39 = v39 + 40;
                    } while (v38 != v39);
                    if ((uint32_t)v41 == 0) {
                        return 0;
                    }
                    v50 = a2->f0x4_32;
                    if (v50 >= (uint32_t)v41) {
                        a2->f0x4_32 = v41;
                        return (v41 & 0xffffffffffffff00) | 1;
                    }
                    if (a2->f0x0_32 >= (uint32_t)v41) {
                        v51 = v50;
                        v52 = (uint32_t)v41;
                        v53 = (void *)a2->f0x8_64;
                    } else {
                        v52 = (uint32_t)v41;
                        v53 = (void *)sub_144d9c140(4, v52 << 2);
                        v54 = a2->f0x4_32;
                        if (__builtin_expect(!!(v54 != 0), 0)) {
                            memcpy(v53, ((void *)(a2->f0x8_64)), (uint64_t)v54 << 2);
                        }
                        v55 = a2->f0x8_64;
                        if (__builtin_expect(!!(v55 != 0), 0)) {
                            sub_144d9c130(v55);
                        }
                        a2->f0x8_64 = (uint64_t)v53;
                        a2->f0x0_32 = v41;
                        v51 = a2->f0x4_32;
                        xmm4 = __clobbered_xmm4;
                        v42 = __clobbered_ymm4h;
                    }
                    if (v51 == (uint32_t)v41) {
                        a2->f0x4_32 = v41;
                        return (v41 & 0xffffffffffffff00) | 1;
                    }
                    v56 = concat256_128(v42, xmm4);
                    v57 = v_eq32x8(v56, v56);
                    v58 = (uint64_t)v51 << 2;
                    v59 = (v52 << 2) - v58 - 4;
                    v60 = ((v59 >> 2) + 8) & 0xfffffffffffffff8;
                    v61 = or256(v_lshr64x4(v_shuffle64x4(zext256_64(v59), zext256_64(v59), 0, 0, 0, 0), 2), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000));
                    v62 = ((char *)(v53)) + v58;
                    v63 = 0;
                    do {
                        v64 = v63 + 8;
                        v65 = v_shuffle64x4(zext256_64(v63), zext256_64(v63), 0, 0, 0, 0);
                        v66 = concat256_128(v_truncsats32to16x8(v_eq64x4(concat256_128(v_shuffle64x2((uint128_t)((uint64_t)v62 + 24), (uint128_t)((uint64_t)v62 + 28), 0, 2), v_shuffle64x2((uint128_t)((uint64_t)v62 + 16), (uint128_t)((uint64_t)v62 + 20), 0, 2)), v256(0, 0, 0, 0))), v_truncsats32to16x8(v_eq64x4(concat256_128(v_shuffle64x2((uint128_t)((uint64_t)v62 + 8), (uint128_t)((uint64_t)v62 + 12), 0, 2), v_shuffle64x2((uint128_t)(uint64_t)v62, (uint128_t)((uint64_t)v62 + 4), 0, 2)), v256(0, 0, 0, 0))));
                        v67 = xor256(v_shuffle64x4(v66, v66, 0, 2, 1, 3), v57);
                        v68 = concat256_128(v_truncsats32to16x8(v_sgt64x4(xor256(or256(v65, v256(0x7, 0x6, 0x5, 0x4)), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v61)), v_truncsats32to16x8(v_sgt64x4(xor256(or256(v65, v256(0x3, 0x2, 0x1, 0x0)), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v61)));
                        v69 = xor256(v_shuffle64x4(v68, v68, 0, 2, 1, 3), v57);
                        v70 = (((uint128_t)v_truncsats32to16x4(extract128_256(v69, 128)) << 64) | v_truncsats32to16x4(trunc128_256(v69))) & (((uint128_t)v_truncsats32to16x4(extract128_256(v67, 128)) << 64) | v_truncsats32to16x4(trunc128_256(v67)));
                        v71 = v_shl32x8(v_zext16to32x8(v_shuffle32x4(v70, v70, 0, 2, 1, 3)), 31);
                        __unknown("unlifted vpmaskmovd mem=rw",   v62,   0,   trunc128_256(v71),   0,   extract128_256(v71, 128));
                        v62 = ((char *)(v62)) + 32;
                        v63 = v64;
                    } while (v60 != v63);
                    a2->f0x4_32 = v41;
                    return (v41 & 0xffffffffffffff00) | 1;
                continue_142b19c3d:
                    v72 = (v12 - 1) & v12;
                    v12 = v72;
                } while (v12 != 0);
            }
            if (movemask8x16(v_select8x16(v9, v_neg8x16(v9), v9) & v_ne8x16(v9, 0)) != 0) break;
            v6 = v7 + 1;
        }
    }
break_b16:
    v73 = v1->f0x30_32;
    if (v73 != 0) {
        v74 = (void *)v1->f0x38_64;
        v75 = v73 - 1;
        v76 = (uint8_t)a1 & 0x7f;
        v77 = a1 >> 7;
        for (;;) {
            v78 = v77 & v75;
            v79 = ((char *)(v74)) + (uint64_t)v78 * 528;
            v80 = *(uint128_t *)v79;
            v81 = movemask8x16(v_eq8x16(v80, v_shuffle8x16(v76, v76, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
            if (__builtin_expect(!!(v81 != 0), 1)) {
                v82 = ((char *)(v79)) + 16;
                v83 = (uint16_t)v81;
                do {
                    v84 = ctz32(v83);
                    if (*(uint32_u *)(((char *)(v82)) + (v84 << 5)) != a1) goto continue_142b19e6b;
                    v85 = (v78 << 4) | v84;
                    if (v85 == -1) goto break_b30;
                    v86 = ((struct s_14004cb50_0 *)(*(ptr_u *)(((char *)(v74)) + (uint64_t)(v85 >> 4) * 528 + ((v84 & 0xf) << 5) + 32)));
                    if (v86 == NULL) {
                        return 0;
                    }
                    v87 = v86->f0xc_32;
                    local_c1 = a3;
                    v88 = v87 == 0;
                    if (v88) {
                        v89 = 0;
                        v90 = 0;
                    } else {
                        v89 = sub_144d9c140(4, (uint64_t)v87 << 2);
                        v91 = concat256_128(__clobbered_ymm4h, __clobbered_xmm4);
                        v92 = v_eq32x8(v91, v91);
                        v93 = (uint64_t)v87 + 0x3fffffffffffffff;
                        v94 = v93 & 0x3fffffffffffffff;
                        v95 = v94 - ((uint32_t)v93 & 7) + 8;
                        v96 = or256(v_shuffle64x4(zext256_64(v94), zext256_64(v94), 0, 0, 0, 0), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000));
                        v97 = 0;
                        v98 = NULL;
                        do {
                            v99 = v89 + v97;
                            v97 = v97 + 32;
                            v100 = v_shuffle64x4(zext256_64((uint64_t)v98), zext256_64((uint64_t)v98), 0, 0, 0, 0);
                            v101 = concat256_128(v_truncsats32to16x8(v_eq64x4(concat256_128(v_shuffle64x2((uint128_t)(v99 + 24), (uint128_t)(v99 + 28), 0, 2), v_shuffle64x2((uint128_t)(v99 + 16), (uint128_t)(v99 + 20), 0, 2)), v256(0, 0, 0, 0))), v_truncsats32to16x8(v_eq64x4(concat256_128(v_shuffle64x2((uint128_t)(v99 + 8), (uint128_t)(v99 + 12), 0, 2), v_shuffle64x2((uint128_t)v99, (uint128_t)(v99 + 4), 0, 2)), v256(0, 0, 0, 0))));
                            v102 = xor256(v_shuffle64x4(v101, v101, 0, 2, 1, 3), v92);
                            v103 = concat256_128(v_truncsats32to16x8(v_sgt64x4(xor256(or256(v100, v256(0x7, 0x6, 0x5, 0x4)), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v96)), v_truncsats32to16x8(v_sgt64x4(xor256(or256(v100, v256(0x3, 0x2, 0x1, 0x0)), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v96)));
                            v104 = xor256(v_shuffle64x4(v103, v103, 0, 2, 1, 3), v92);
                            v105 = (((uint128_t)v_truncsats32to16x4(extract128_256(v104, 128)) << 64) | v_truncsats32to16x4(trunc128_256(v104))) & (((uint128_t)v_truncsats32to16x4(extract128_256(v102, 128)) << 64) | v_truncsats32to16x4(trunc128_256(v102)));
                            v106 = v_shl32x8(v_zext16to32x8(v_shuffle32x4(v105, v105, 0, 2, 1, 3)), 31);
                            __unknown("unlifted vpmaskmovd mem=rw",   v98,   v89,   0,   trunc128_256(v106),   0,   extract128_256(v106, 128));
                            v98 = ((char *)(v98)) + 8;
                        } while (v95 != (uint64_t)v98);
                        v90 = v87;
                        xmm4 = trunc128_256(v92);
                    }
                    a2->f0x4_32 = 0;
                    v107 = a2->f0x8_64;
                    if (v107 != 0) {
                        sub_144d9c130(v107);
                        xmm4 = __clobbered_xmm4;
                    }
                    a2->f0x0_32 = v87;
                    a2->f0x4_32 = v87;
                    a2->f0x8_64 = v89;
                    v108 = sub_140a31520(0xb7bfecb7);
                    if (v88) {
                        return 0;
                    }
                    v109 = (v90 << 3) + (v90 << 5);
                    v110 = 0;
                    v111 = v87;
                    v41 = 0;
                    v112 = 0;
                    do {
                        v113 = *(uint32_u *)(v86->f0x10_64 + v110);
                        if (v113 == 0) goto continue_b99;
                        v114 = ((uint64_t)(sub_142b14cf0(v113)));
                        if (v114 == 0) goto continue_b99;
                        v115 = *(uint8_t *)v114;
                        v116 = v115;
                        if (__builtin_expect(!!((uint8_t)v108 == 0), 0)) {
                            if ((v115 & 2) != 0) goto continue_b99;
                        } else if ((v115 & 1) != 0) goto continue_b99;
                        if (v115 >= 0) {
                            if ((uint8_t)sub_142f68cb0(v113) != 0) goto L_b97;
                            v116 = *(uint8_t *)v114;
                            v111 = v114;
                            xmm4 = __clobbered_xmm4;
                            v112 = __clobbered_ymm4h;
                        }
                        if ((v116 & 0x40) != 0) goto continue_b99;
                        if (sub_142b15ab0(v113) == 0) {
                            *(uint128_t *)local_a8 = 0;
                            if ((uint8_t)sub_142b19000(v113, ((struct s_140003fc0_0 *)(local_a8)))   != 0) {
                                v111 = 0;
                            } else {
                                *(uint128_t *)local_b8 = 0;
                                v117 = sub_142b19010(v113, ((struct s_140070be0_0 *)(local_b8)));
                                v118 = *(uint64_u *)&local_b8[8];
                                if (v118 != 0) {
                                    sub_144d9c130(v118);
                                }
                                if ((uint8_t)v117 == 0) {
                                    v111 = 1;
                                } else {
                                    v111 = 0;
                                }
                            }
                            v119 = *(uint64_u *)&local_a8[8];
                            if (v119 != 0) {
                                sub_144d9c130(v119);
                            }
                            if ((v111 | local_c1) == 0) {
                                *(uint32_u *)(a2->f0x8_64 + ((uint64_t)(uint32_t)v41 << 2)) = *(uint32_u *)(v86->f0x10_64 + v110);
                                v41 = (uint32_t)v41 + 1;
                                xmm4 = __clobbered_xmm4;
                                v112 = __clobbered_ymm4h;
                                goto continue_b99;
                            }
                            if (v111 != 0) {
                                xmm4 = __clobbered_xmm4;
                                v112 = __clobbered_ymm4h;
                                goto continue_b99;
                            }
                            return (v41 & 0xffffffffffffff00) | 1;
                        }
                        v114 = v111;
                    L_b97:
                        if (local_c1 != 0) {
                            return (v41 & 0xffffffffffffff00) | 1;
                        }
                        *(uint32_u *)(a2->f0x8_64 + ((uint64_t)(uint32_t)v41 << 2)) = *(uint32_u *)(v86->f0x10_64 + v110);
                        v111 = v114;
                        v41 = (uint32_t)v41 + 1;
                        xmm4 = __clobbered_xmm4;
                        v112 = __clobbered_ymm4h;
                    continue_b99:
                        v110 = v110 + 40;
                    } while (v109 != v110);
                    if ((uint32_t)v41 == 0) {
                        return 0;
                    }
                    v120 = a2->f0x4_32;
                    if (v120 >= (uint32_t)v41) {
                        a2->f0x4_32 = v41;
                        return (v41 & 0xffffffffffffff00) | 1;
                    }
                    if (a2->f0x0_32 >= (uint32_t)v41) {
                        v121 = v120;
                        v122 = (uint32_t)v41;
                        v123 = (void *)a2->f0x8_64;
                    } else {
                        v122 = (uint32_t)v41;
                        v123 = (void *)sub_144d9c140(4, v122 << 2);
                        v124 = a2->f0x4_32;
                        if (__builtin_expect(!!(v124 != 0), 0)) {
                            memcpy(v123, ((void *)(a2->f0x8_64)), (uint64_t)v124 << 2);
                        }
                        v125 = a2->f0x8_64;
                        if (__builtin_expect(!!(v125 != 0), 0)) {
                            sub_144d9c130(v125);
                        }
                        a2->f0x8_64 = (uint64_t)v123;
                        a2->f0x0_32 = v41;
                        v121 = a2->f0x4_32;
                        xmm4 = __clobbered_xmm4;
                        v112 = __clobbered_ymm4h;
                    }
                    if (v121 == (uint32_t)v41) {
                        a2->f0x4_32 = v41;
                        return (v41 & 0xffffffffffffff00) | 1;
                    }
                    v126 = concat256_128(v112, xmm4);
                    v127 = v_eq32x8(v126, v126);
                    v128 = (uint64_t)v121 << 2;
                    v129 = (v122 << 2) - v128 - 4;
                    v130 = ((v129 >> 2) + 8) & 0xfffffffffffffff8;
                    v131 = or256(v_lshr64x4(v_shuffle64x4(zext256_64(v129), zext256_64(v129), 0, 0, 0, 0), 2), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000));
                    v132 = ((char *)(v123)) + v128;
                    v133 = 0;
                    for (;;) {
                        v134 = v133 + 8;
                        v135 = v_shuffle64x4(zext256_64(v133), zext256_64(v133), 0, 0, 0, 0);
                        v136 = concat256_128(v_truncsats32to16x8(v_eq64x4(concat256_128(v_shuffle64x2((uint128_t)((uint64_t)v132 + 24), (uint128_t)((uint64_t)v132 + 28), 0, 2), v_shuffle64x2((uint128_t)((uint64_t)v132 + 16), (uint128_t)((uint64_t)v132 + 20), 0, 2)), v256(0, 0, 0, 0))), v_truncsats32to16x8(v_eq64x4(concat256_128(v_shuffle64x2((uint128_t)((uint64_t)v132 + 8), (uint128_t)((uint64_t)v132 + 12), 0, 2), v_shuffle64x2((uint128_t)(uint64_t)v132, (uint128_t)((uint64_t)v132 + 4), 0, 2)), v256(0, 0, 0, 0))));
                        v137 = xor256(v_shuffle64x4(v136, v136, 0, 2, 1, 3), v127);
                        v138 = concat256_128(v_truncsats32to16x8(v_sgt64x4(xor256(or256(v135, v256(0x7, 0x6, 0x5, 0x4)), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v131)), v_truncsats32to16x8(v_sgt64x4(xor256(or256(v135, v256(0x3, 0x2, 0x1, 0x0)), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v131)));
                        v139 = xor256(v_shuffle64x4(v138, v138, 0, 2, 1, 3), v127);
                        v140 = (((uint128_t)v_truncsats32to16x4(extract128_256(v139, 128)) << 64) | v_truncsats32to16x4(trunc128_256(v139))) & (((uint128_t)v_truncsats32to16x4(extract128_256(v137, 128)) << 64) | v_truncsats32to16x4(trunc128_256(v137)));
                        v141 = v_shl32x8(v_zext16to32x8(v_shuffle32x4(v140, v140, 0, 2, 1, 3)), 31);
                        __unknown("unlifted vpmaskmovd mem=rw",   v132,   0,   trunc128_256(v141),   0,   extract128_256(v141, 128));
                        if (v130 == v134) {
                            a2->f0x4_32 = v41;
                            return (v41 & 0xffffffffffffff00) | 1;
                        }
                        v132 = ((char *)(v132)) + 32;
                        v133 = v134;
                    }
                continue_142b19e6b:
                    v142 = (v83 - 1) & v83;
                    v83 = v142;
                } while (v83 != 0);
            }
            if (movemask8x16(v_select8x16(v80, v_neg8x16(v80), v80) & v_ne8x16(v80, 0)) != 0) break;
            v77 = v78 + 1;
        }
    }
break_b30:
    v143 = v1->f0x40_32;
    if (v143 == 0) {
        v144 = 0;
        return (v144 & 0xffffffffffffff00) | ((uint8_t)v144 & (uint8_t)r13);
    }
    v145 = (void *)v1->f0x48_64;
    v146 = v143 - 1;
    v147 = (uint8_t)a1 & 0x7f;
    v148 = a1 >> 7;
    for (;;) {
        v149 = v148 & v146;
        v150 = ((char *)(v145)) + (uint64_t)v149 * 784;
        v151 = *(uint128_t *)v150;
        v152 = movemask8x16(v_eq8x16(v151, v_shuffle8x16(v147, v147, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
        if (v152 != 0) {
            v153 = ((char *)(v150)) + 16;
            v154 = (uint16_t)v152;
            do {
                v155 = ctz32(v154);
                if (*(uint32_u *)(((char *)(v153)) + v155 * 48) != a1) goto continue_142b1a094;
                v156 = (v149 << 4) | v155;
                if (v156 == -1) {
                    v144 = 0;
                    return (v144 & 0xffffffffffffff00) | ((uint8_t)v144 & (uint8_t)r13);
                }
                v144 = ((uint64_t)v146 & 0xffffffffffffff00) | 1;
                v157 = ((struct s_14004cb50_0 *)(*(ptr_u *)(((char *)(v145)) + (uint64_t)(v156 >> 4) * 784 + (v155 & 0xf) * 48 + 48)));
                if (v157 == NULL) {
                    r13 = 0;
                    return (v144 & 0xffffffffffffff00) | ((uint8_t)v144 & (uint8_t)r13);
                }
                v158 = v157->f0xc_32;
                local_c1 = a3;
                v159 = v158 == 0;
                if (v159) {
                    v160 = 0;
                    v161 = 0;
                } else {
                    *(ptr_u *)local_c0 = a2;
                    v160 = sub_144d9c140(4, (uint64_t)v158 << 2);
                    v162 = concat256_128(__clobbered_ymm4h, __clobbered_xmm4);
                    v163 = v_eq32x8(v162, v162);
                    v164 = (uint64_t)v158 + 0x3fffffffffffffff;
                    v165 = v164 & 0x3fffffffffffffff;
                    v166 = v165 - ((uint32_t)v164 & 7) + 8;
                    v167 = or256(v_shuffle64x4(zext256_64(v165), zext256_64(v165), 0, 0, 0, 0), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000));
                    v168 = 0;
                    v169 = 0;
                    do {
                        v170 = v160 + v168;
                        v168 = v168 + 32;
                        v171 = v_shuffle64x4(zext256_64(v169), zext256_64(v169), 0, 0, 0, 0);
                        v172 = concat256_128(v_truncsats32to16x8(v_eq64x4(concat256_128(v_shuffle64x2((uint128_t)(v170 + 24), (uint128_t)(v170 + 28), 0, 2), v_shuffle64x2((uint128_t)(v170 + 16), (uint128_t)(v170 + 20), 0, 2)), v256(0, 0, 0, 0))), v_truncsats32to16x8(v_eq64x4(concat256_128(v_shuffle64x2((uint128_t)(v170 + 8), (uint128_t)(v170 + 12), 0, 2), v_shuffle64x2((uint128_t)v170, (uint128_t)(v170 + 4), 0, 2)), v256(0, 0, 0, 0))));
                        v173 = xor256(v_shuffle64x4(v172, v172, 0, 2, 1, 3), v163);
                        v174 = concat256_128(v_truncsats32to16x8(v_sgt64x4(xor256(or256(v171, v256(0x7, 0x6, 0x5, 0x4)), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v167)), v_truncsats32to16x8(v_sgt64x4(xor256(or256(v171, v256(0x3, 0x2, 0x1, 0x0)), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v167)));
                        v175 = xor256(v_shuffle64x4(v174, v174, 0, 2, 1, 3), v163);
                        v176 = (((uint128_t)v_truncsats32to16x4(extract128_256(v175, 128)) << 64) | v_truncsats32to16x4(trunc128_256(v175))) & (((uint128_t)v_truncsats32to16x4(extract128_256(v173, 128)) << 64) | v_truncsats32to16x4(trunc128_256(v173)));
                        v177 = v_shl32x8(v_zext16to32x8(v_shuffle32x4(v176, v176, 0, 2, 1, 3)), 31);
                        __unknown("unlifted vpmaskmovd mem=rw",   v169,   v160,   0,   trunc128_256(v177),   0,   extract128_256(v177, 128));
                        v169 = v169 + 8;
                    } while (v166 != v169);
                    a2 = ((struct s_140003fc0_0 *)(*(ptr_u *)local_c0));
                    v161 = v158;
                    xmm4 = trunc128_256(v163);
                }
                a2->f0x4_32 = 0;
                v178 = a2->f0x8_64;
                if (v178 != 0) {
                    sub_144d9c130(v178);
                    xmm4 = __clobbered_xmm4;
                }
                a2->f0x0_32 = v158;
                a2->f0x4_32 = v158;
                a2->f0x8_64 = v160;
                v179 = sub_140a31520(0xb7bfecb7);
                if (v159) {
                    r13 = 0;
                    return (v144 & 0xffffffffffffff00) | ((uint8_t)v144 & (uint8_t)r13);
                }
                *(uint8_t *)local_c0 = v179;
                v180 = (v161 << 3) + (v161 << 5);
                v181 = 0;
                v182 = v179;
                v183 = 0;
                v184 = 0;
                for (;;) {
                    v185 = *(uint32_u *)(v157->f0x10_64 + v181);
                    if (v185 == 0) goto continue_b144;
                    v186 = ((uint64_t)(sub_142b14cf0(v185)));
                    if (v186 == 0) goto continue_b144;
                    v187 = *(uint8_t *)v186;
                    if (v182 == 0) {
                        if ((v187 & 2) != 0) goto continue_b144;
                    } else if ((v187 & 1) != 0) goto continue_b144;
                    if (__builtin_expect(!!(sub_142b15ab0(v185) == 0), 0)) {
                        *(uint128_t *)local_a8 = 0;
                        if ((uint8_t)sub_142b19000(v185, ((struct s_140003fc0_0 *)(local_a8)))   != 0) {
                            v182 = 0;
                            v188 = 0;
                        } else {
                            *(uint128_t *)local_b8 = 0;
                            v189 = sub_142b19010(v185, ((struct s_140070be0_0 *)(local_b8)));
                            v190 = *(uint64_u *)&local_b8[8];
                            if (v190 != 0) {
                                sub_144d9c130(v190);
                            }
                            if ((uint8_t)v189 == 0) {
                                v182 = 1;
                                v188 = 14;
                            } else {
                                v182 = 0;
                                v188 = 0;
                            }
                        }
                        v191 = *(uint64_u *)&local_a8[8];
                        if (v191 != 0) {
                            sub_144d9c130(v191);
                        }
                        if ((v182 | local_c1) != 0) {
                            v192 = v182 == 0 ? 1 : v188;
                            if (v192 == 14) {
                                v182 = *(uint8_t *)local_c0;
                                xmm4 = __clobbered_xmm4;
                                v184 = __clobbered_ymm4h;
                                goto continue_b144;
                            }
                            v144 = ((uint64_t)v146 & 0xffffffffffffff00) | (uint8_t)(v192 != 0);
                            break;
                        }
                    } else if (local_c1 != 0) {
                        v144 = (v144 & 0xffffffffffffff00) | 1;
                        r13 = (v183 & 0xffffffffffffff00) | 1;
                        return (v144 & 0xffffffffffffff00) | ((uint8_t)v144 & (uint8_t)r13);
                    }
                    v182 = *(uint8_t *)local_c0;
                    *(uint32_u *)(a2->f0x8_64 + ((uint64_t)(uint32_t)v183 << 2)) = *(uint32_u *)(v157->f0x10_64 + v181);
                    v183 = (uint32_t)v183 + 1;
                    xmm4 = __clobbered_xmm4;
                    v184 = __clobbered_ymm4h;
                continue_b144:
                    v181 = v181 + 40;
                    if (v180 == v181) {
                        if ((uint32_t)v183 == 0) {
                            r13 = 0;
                            return (v144 & 0xffffffffffffff00) | ((uint8_t)v144 & (uint8_t)r13);
                        }
                        v193 = a2->f0x4_32;
                        if (v193 >= (uint32_t)v183) {
                            a2->f0x4_32 = v183;
                            v144 = (v144 & 0xffffffffffffff00) | 1;
                            r13 = (v183 & 0xffffffffffffff00) | 1;
                            return (v144 & 0xffffffffffffff00) | ((uint8_t)v144 & (uint8_t)r13);
                        }
                        if (a2->f0x0_32 >= (uint32_t)v183) {
                            v194 = v193;
                            v195 = (void *)a2->f0x8_64;
                            v144 = (uint32_t)v183;
                        } else {
                            v144 = (uint32_t)v183;
                            v195 = (void *)sub_144d9c140(4, v144 << 2);
                            v196 = a2->f0x4_32;
                            if (__builtin_expect(!!(v196 != 0), 0)) {
                                memcpy(v195, ((void *)(a2->f0x8_64)), (uint64_t)v196 << 2);
                            }
                            v197 = a2->f0x8_64;
                            if (__builtin_expect(!!(v197 != 0), 0)) {
                                sub_144d9c130(v197);
                            }
                            a2->f0x8_64 = (uint64_t)v195;
                            a2->f0x0_32 = v183;
                            v194 = a2->f0x4_32;
                            xmm4 = __clobbered_xmm4;
                            v184 = __clobbered_ymm4h;
                        }
                        if (v194 != (uint32_t)v183) {
                            v198 = concat256_128(v184, xmm4);
                            v199 = v_eq32x8(v198, v198);
                            v200 = (uint64_t)v194 << 2;
                            v201 = (v144 << 2) - v200 - 4;
                            v144 = ((v201 >> 2) + 8) & 0xfffffffffffffff8;
                            v202 = or256(v_lshr64x4(v_shuffle64x4(zext256_64(v201), zext256_64(v201), 0, 0, 0, 0), 2), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000));
                            v203 = ((char *)(v195)) + v200;
                            v204 = 0;
                            do {
                                v205 = v204 + 8;
                                v206 = v_shuffle64x4(zext256_64(v204), zext256_64(v204), 0, 0, 0, 0);
                                v207 = concat256_128(v_truncsats32to16x8(v_eq64x4(concat256_128(v_shuffle64x2((uint128_t)((uint64_t)v203 + 24), (uint128_t)((uint64_t)v203 + 28), 0, 2), v_shuffle64x2((uint128_t)((uint64_t)v203 + 16), (uint128_t)((uint64_t)v203 + 20), 0, 2)), v256(0, 0, 0, 0))), v_truncsats32to16x8(v_eq64x4(concat256_128(v_shuffle64x2((uint128_t)((uint64_t)v203 + 8), (uint128_t)((uint64_t)v203 + 12), 0, 2), v_shuffle64x2((uint128_t)(uint64_t)v203, (uint128_t)((uint64_t)v203 + 4), 0, 2)), v256(0, 0, 0, 0))));
                                v208 = xor256(v_shuffle64x4(v207, v207, 0, 2, 1, 3), v199);
                                v209 = concat256_128(v_truncsats32to16x8(v_sgt64x4(xor256(or256(v206, v256(0x7, 0x6, 0x5, 0x4)), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v202)), v_truncsats32to16x8(v_sgt64x4(xor256(or256(v206, v256(0x3, 0x2, 0x1, 0x0)), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v202)));
                                v210 = xor256(v_shuffle64x4(v209, v209, 0, 2, 1, 3), v199);
                                v211 = (((uint128_t)v_truncsats32to16x4(extract128_256(v210, 128)) << 64) | v_truncsats32to16x4(trunc128_256(v210))) & (((uint128_t)v_truncsats32to16x4(extract128_256(v208, 128)) << 64) | v_truncsats32to16x4(trunc128_256(v208)));
                                v212 = v_shl32x8(v_zext16to32x8(v_shuffle32x4(v211, v211, 0, 2, 1, 3)), 31);
                                __unknown("unlifted vpmaskmovd mem=rw",   v203,   0,   trunc128_256(v212),   0,   extract128_256(v212, 128));
                                v203 = ((char *)(v203)) + 32;
                                v204 = v205;
                            } while (v144 != v204);
                        }
                        a2->f0x4_32 = v183;
                        v144 = (v144 & 0xffffffffffffff00) | 1;
                        r13 = (v183 & 0xffffffffffffff00) | 1;
                        return (v144 & 0xffffffffffffff00) | ((uint8_t)v144 & (uint8_t)r13);
                    }
                }
                r13 = (v183 & 0xffffffffffffff00) | 1;
                return (v144 & 0xffffffffffffff00) | ((uint8_t)v144 & (uint8_t)r13);
            continue_142b1a094:
                v213 = (v154 - 1) & v154;
                v154 = v213;
            } while (v154 != 0);
        }
        if (movemask8x16(v_select8x16(v151, v_neg8x16(v151), v151) & v_ne8x16(v151, 0)) != 0) break;
        v148 = v149 + 1;
    }
    v144 = 0;
    return (v144 & 0xffffffffffffff00) | ((uint8_t)v144 & (uint8_t)r13);
}

void sub_142b1ac10(void *a1)
{
    uint32_t v1, v2, v8, v10, v12, v13, v16, v18, v19, v21, v23, v25, v26, v27, v29, v30, v32, v34, v35,
        v38, v40, v41, v42, v44, v49, v50, v51, v54, v56, v57, v60, v62, v63, v64, v65, v70, v72, v74,
        v76, v77, v80, v82, v83, v84, v90, v91, v93, v95, v96;
    int32_t v3;
    void *v4, *v5, *v6, *v9, *v14, *v17, *v22, *v24, *v31, *v36, *v39, *v45, *v47, *v52, *v53, *v58, *v61,
        *v73, *v78, *v81, *v85, *v88, *v92, *v97;
    struct s_142b1ac10_32 *v7;
    uint128_t v11, v15, v33, v37, v55, v59, v75, v79;
    uint64_t v20, v43, v46, v68, v69, v86, v87, v89, v94;
    struct s_142b1ac10_35 *v28;
    struct s_142b1ac10_33 *v48;
    bool v66, v67;
    struct s_142b1ac10_34 *v71;
    uint64_t local_50;
    uint64_t local_48;

    v1 = *(uint32_u *)a1;
    if (__builtin_expect(!!(v1 == 0), 0)) {
        return;
    }
    v2 = *(uint32_u *)&g_1498f8054;
    v3 = v2 - 1;
    if (__builtin_expect(!!(v3 >= 1), 1)) {
        v4 = *(ptr_u *)&g_1498f8058;
        if (__builtin_expect(!!(v1 == *(uint32_u *)(((char *)(v4)) + ((uint64_t)(v2 - 2) << 2))), 1)) {
            v5 = ((char *)(v4)) + ((uint64_t)(uint32_t)v3 << 2);
            v6 = ((char *)(v5)) + 4;
            memmove(v5, v6, ((uint64_t)(((char *)(v4)) + ((uint64_t)v2 << 2) - (uint64_t)v6)));
            *(uint32_u *)&g_1498f8054 = *(uint32_u *)&g_1498f8054 - 1;
            sub_142b181a0();
            sub_142b18100(); return;
        }
    }
    v7 = ((struct s_14049e000_0 *)(*(ptr_u *)&g_1498f80a8));
    v8 = v7->f0x68_32;
    if (v8 != 0) {
        v9 = (void *)v7->f0x70_64;
        v10 = v8 - 1;
        v11 = (uint8_t)v1 & 0x7f;
        v12 = v1 >> 7;
        for (;;) {
            v13 = v12 & v10;
            v14 = ((char *)(v9)) + (uint64_t)v13 * 784;
            v15 = *(uint128_t *)v14;
            v16 = movemask8x16(v_eq8x16(v15, v_shuffle8x16(v11, v11, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
            if (__builtin_expect(!!(v16 != 0), 1)) {
                v17 = ((char *)(v14)) + 16;
                v18 = (uint16_t)v16;
                do {
                    v19 = ctz32(v18);
                    if (*(uint32_u *)(((char *)(v17)) + v19 * 48) != v1) goto continue_142b1ace6;
                    if ((v19 | (v13 << 4)) == -1) goto break_b16;
                    if (v3 < 0) {
                        v20 = v2;
                        v21 = 0;
                    } else {
                        v21 = *(uint32_u *)*(uint64_u *)&g_1498f8058;
                        *(uint32_u *)&g_1498f8054 = 0;
                        v20 = 0;
                    }
                    if ((uint32_t)v20 != *(uint32_u *)&g_1498f8050) {
                        v22 = *(ptr_u *)&g_1498f8058;
                    } else {
                        v23 = ((uint32_t)v20 > 1 ? (uint32_t)v20 >> 1 : 1) + (uint32_t)v20;
                        if (v23 < 11) {
                            v22 = (void *)&g_1498f8060;
                        } else {
                            v22 = (void *)sub_144d9c140(4, (uint64_t)v23 << 2);
                            v20 = *(uint32_u *)&g_1498f8054;
                        }
                        v24 = *(ptr_u *)&g_1498f8058;
                        if ((uint32_t)v20 != 0) {
                            memcpy(v22, v24, (uint64_t)(uint32_t)v20 << 2);
                            v24 = *(ptr_u *)&g_1498f8058;
                        }
                        if (__builtin_expect(!!(((v24 == NULL) | ((void *)v24 == &g_1498f8060)) == 0), 1)) {
                            sub_144d9c130(((uint64_t)(v24)));
                        }
                        *(ptr_u *)&g_1498f8058 = v22;
                        *(uint32_u *)&g_1498f8050 = v23;
                        v20 = *(uint32_u *)&g_1498f8054;
                    }
                    *(uint32_u *)&g_1498f8054 = v20 + 1;
                    v25 = *(uint32_u *)a1;
                    *(uint32_u *)(((char *)(v22)) + ((uint64_t)(uint32_t)v20 << 2)) = v25;
                    if (v21 != v25) {
                        sub_140004b40(((struct s_140004b40_0 *)(&g_149e25350)));
                        *(uint32_u *)&g_149e254a0 = v21;
                        *(uint32_u *)&g_149e2549c = *(uint32_u *)a1;
                        sub_144d9dab0(((struct s_140004b40_0 *)(&g_149e25350)));
                    }
                    sub_142b181a0();
                    sub_142b18100();
                    if (__builtin_expect(!!(*(uint8_t *)&g_1498f8088 != 1 || *(uint32_u *)&g_1498f8054 == 0 || (*(uint8_t *)&g_1498f8089 & 1) == 0), 0)) {
                        return;
                    }
                    v26 = *(uint32_u *)&g_1498f8098;
                    if (v26 != 0) {
                        v27 = *(uint32_u *)a1;
                        v28 = ((struct s_142b1ac10_35 *)(*(ptr_u *)(*(uint64_u *)&g_1498f8090 + ((uint64_t)(v27 % v26) << 3))));
                        for (; v28 != NULL; v28 = ((struct s_142b1ac10_35 *)(v28->f0x8_64))) {
                            if (v27 == v28->f0x0_32) {
                                return;
                            }
                        }
                    }
                    *(uint8_t *)(((char *)(sub_1400fb5b0(((struct s_1400fb5b0_0 *)(&g_1498f8090)), a1))) + 4) = 1;
                    *(uint32_u *)&g_1498f808c = *(uint32_u *)a1;
                    return;
                continue_142b1ace6:
                    v29 = (v18 - 1) & v18;
                    v18 = v29;
                } while (v18 != 0);
            }
            if (movemask8x16(v_select8x16(v15, v_neg8x16(v15), v15) & v_ne8x16(v15, 0)) != 0) break;
            v12 = v13 + 1;
        }
    }
break_b16:
    v30 = *(uint32_u *)&g_1498f8130;
    if (__builtin_expect(!!(v30 != 0), 1)) {
        v31 = *(ptr_u *)&g_1498f8138;
        v32 = v30 - 1;
        v33 = (uint8_t)v1 & 0x7f;
        v34 = v1 >> 7;
        for (;;) {
            v35 = v34 & v32;
            v36 = ((char *)(v31)) + (uint64_t)v35 * 400;
            v37 = *(uint128_t *)v36;
            v38 = movemask8x16(v_eq8x16(v37, v_shuffle8x16(v33, v33, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
            if (v38 != 0) {
                v39 = ((char *)(v36)) + 16;
                v40 = (uint16_t)v38;
                do {
                    v41 = ctz32(v40);
                    if (*(uint32_u *)(((char *)(v39)) + (uint64_t)v41 * 24) != v1) goto continue_142b1ad94;
                    v42 = (v35 << 4) | v41;
                    if (v42 == -1) goto break_b34;
                    v43 = (uint64_t)v31 + (uint64_t)(v42 >> 4) * 400 + (uint64_t)(v41 & 0xf) * 24;
                    v44 = *(uint32_u *)(v43 + 28);
                    if (v44 == 0) {
                        v45 = *(ptr_u *)&g_1498f8058;
                        v46 = (uint32_t)v3;
                    } else {
                        v47 = *(ptr_u *)(v43 + 32);
                        v48 = ((struct s_140106fd0_42 *)(*(ptr_u *)&g_1498f80b8));
                        v45 = *(ptr_u *)&g_1498f8058;
                        v49 = v48->f0x30_32;
                        local_50 = (uint64_t)v45;
                        local_48 = (uint32_t)v3;
                        v50 = *(uint32_u *)(((char *)(v45)) + ((uint64_t)(uint32_t)v3 << 2));
                        v51 = v49 - 1;
                        if (v49 != 0) {
                            v52 = (void *)v48->f0x38_64;
                            v53 = ((char *)(v47)) + ((uint64_t)v44 << 2);
                            do {
                                v54 = *(uint32_u *)v47;
                                v55 = (uint8_t)v54 & 0x7f;
                                v56 = v54 >> 7;
                                for (;;) {
                                    v57 = v56 & v51;
                                    v58 = ((char *)(v52)) + (uint64_t)v57 * 528;
                                    v59 = *(uint128_t *)v58;
                                    v60 = movemask8x16(v_eq8x16(v59, v_shuffle8x16(v55, v55, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                                    if (v60 != 0) {
                                        v61 = ((char *)(v58)) + 16;
                                        v62 = (uint16_t)v60;
                                        do {
                                            v63 = ctz32(v62);
                                            if (*(uint32_u *)(((char *)(v61)) + (v63 << 5)) == v54) {
                                                v64 = v63 | (v57 << 4);
                                                goto break_b64;
                                            }
                                            v65 = (v62 - 1) & v62;
                                            v62 = v65;
                                        } while (v62 != 0);
                                    }
                                    if (movemask8x16(v_select8x16(v59, v_neg8x16(v59), v59) & v_ne8x16(v59, 0)) != 0) {
                                        v64 = 0xffffffff;
                                        break;
                                    }
                                    v56 = v57 + 1;
                                }
                            break_b64:
                                v66 = v64 == -1;
                                v67 = *(uint32_u *)(v66 ? (uint64_t)v47 : (v66 ? 0 : (v66 ? 0 : ((v64 & 0xf) << 5) + ((uint64_t)(v64 >> 4) * 528 + (uint64_t)v52) + 16) + 8) + 4) == v50;
                                if (v67) goto L_b31;
                                v47 = ((char *)(v47)) + 4;
                            } while (v47 != v53);
                        } else {
                            if (*(uint32_u *)v47 == v50) goto L_b31;
                            v68 = (uint64_t)v44 << 2;
                            v69 = 4;
                            while (v68 != v69) {
                                if (*(uint32_u *)(((char *)(v47)) + v69) == v50) goto L_b31;
                                v69 = v69 + 4;
                            }
                        }
                        v46 = (uint32_t)v3;
                    }
                    *(uint32_u *)(((char *)(v45)) + (v46 << 2)) = v1;
                    sub_142b181a0();
                    sub_142b18100(); return;
                continue_142b1ad94:
                    v70 = (v40 - 1) & v40;
                    v40 = v70;
                } while (v40 != 0);
            }
            if (movemask8x16(v_select8x16(v37, v_neg8x16(v37), v37) & v_ne8x16(v37, 0)) != 0) break;
            v34 = v35 + 1;
        }
    }
break_b34:
    v71 = ((struct s_1402276f0_1 *)(*(ptr_u *)&g_1498f80b8));
    v72 = v71->f0x40_32;
    if (v72 == 0) {
        return;
    }
    v73 = (void *)v71->f0x48_64;
    v74 = v72 - 1;
    v75 = (uint8_t)v1 & 0x7f;
    v76 = v1 >> 7;
    for (;;) {
        v77 = v76 & v74;
        v78 = ((char *)(v73)) + (uint64_t)v77 * 784;
        v79 = *(uint128_t *)v78;
        v80 = movemask8x16(v_eq8x16(v79, v_shuffle8x16(v75, v75, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
        if (v80 != 0) {
            v81 = ((char *)(v78)) + 16;
            v82 = (uint16_t)v80;
            do {
                v83 = ctz32(v82);
                if (*(uint32_u *)(((char *)(v81)) + v83 * 48) != v1) goto continue_142b1aef7;
                v84 = (v77 << 4) | v83;
                if (v84 == -1) {
                    return;
                }
                v85 = *(ptr_u *)&g_1498f8058;
                v86 = (v83 & 0xf) * 48 + ((uint64_t)v73 + (uint64_t)(v84 >> 4) * 784);
                v87 = ((uint64_t)(sub_142b0de80(*(uint32_u *)(v86 + 32), ((void *)(*(uint64_u *)(v86 + 40))), *(uint32_u *)v85)));
                if (v87 == 0) {
                    return;
                }
                v88 = ((char *)(v85)) + ((uint64_t)(uint32_t)v3 << 2);
                if (*(uint32_u *)v88 != *(uint32_u *)v87) {
                    *(uint32_u *)v88 = v1;
                    sub_142b181a0();
                    sub_142b18100(); return;
                }
                if (v2 != *(uint32_u *)&g_1498f8050) {
                    v89 = v2;
                } else {
                    v90 = (v2 > 1 ? v2 >> 1 : 1) + v2;
                    if (v90 < 11) {
                        v91 = v2;
                        v92 = (void *)&g_1498f8060;
                    } else {
                        v92 = (void *)sub_144d9c140(4, (uint64_t)v90 << 2);
                        v91 = *(uint32_u *)&g_1498f8054;
                        v85 = *(ptr_u *)&g_1498f8058;
                    }
                    if (v91 != 0) {
                        memcpy(v92, v85, (uint64_t)v91 << 2);
                        v85 = *(ptr_u *)&g_1498f8058;
                    }
                    if (((v85 == NULL) | ((void *)v85 == &g_1498f8060)) == 0) {
                        sub_144d9c130(((uint64_t)(v85)));
                    }
                    *(ptr_u *)&g_1498f8058 = v92;
                    *(uint32_u *)&g_1498f8050 = v90;
                    v89 = *(uint32_u *)&g_1498f8054;
                    v85 = v92;
                }
                *(uint32_u *)&g_1498f8054 = v89 + 1;
                *(uint32_u *)(((char *)(v85)) + ((uint64_t)(uint32_t)v89 << 2)) = *(uint32_u *)a1;
                sub_142b181a0();
                sub_142b18100(); return;
            continue_142b1aef7:
                v93 = (v82 - 1) & v82;
                v82 = v93;
            } while (v82 != 0);
        }
        if (movemask8x16(v_select8x16(v79, v_neg8x16(v79), v79) & v_ne8x16(v79, 0)) != 0) break;
        v76 = v77 + 1;
    }
    return;
L_b31:
    if (__builtin_expect(!!(v2 != *(uint32_u *)&g_1498f8050), 0)) {
        v94 = v2;
    } else {
        v95 = (v2 > 1 ? v2 >> 1 : 1) + v2;
        if (v95 < 11) {
            v96 = v2;
            v97 = (void *)&g_1498f8060;
        } else {
            v97 = (void *)sub_144d9c140(4, (uint64_t)v95 << 2);
            v96 = *(uint32_u *)&g_1498f8054;
            v45 = *(ptr_u *)&g_1498f8058;
        }
        if (v96 != 0) {
            memcpy(v97, v45, (uint64_t)v96 << 2);
            v45 = *(ptr_u *)&g_1498f8058;
        }
        if (((v45 == NULL) | ((void *)v45 == &g_1498f8060)) == 0) {
            sub_144d9c130(((uint64_t)(v45)));
        }
        *(ptr_u *)&g_1498f8058 = v97;
        *(uint32_u *)&g_1498f8050 = v95;
        v94 = *(uint32_u *)&g_1498f8054;
        v45 = v97;
    }
    *(uint32_u *)&g_1498f8054 = v94 + 1;
    *(uint32_u *)(((char *)(v45)) + ((uint64_t)(uint32_t)v94 << 2)) = *(uint32_u *)a1;
    sub_142b181a0();
    sub_142b18100(); return;
}

int8_t sub_142b1b310(struct s_142b1b310_0 *a1)
{
    void *rbx;
    struct s_142b1b310_32 *v1;
    uint32_t v2, v6, v12, v14, v15;
    uint64_t v3, v4, v9, v10, v11, v13, v16;
    void *v5;
    uint8_t v7, v8;
    uint8_t local_78[16];
    uint8_t local_68[16];

    if (*(uint64_u *)&g_1498f80a8 == 0) {
        return 0;
    }
    v1 = ((struct s_140050480_35 *)(*(ptr_u *)&g_1498f80b8));
    if (v1 == NULL) {
        return 0;
    }
    v2 = v1->f0x14_32;
    a1->f0x4_32 = 0;
    v3 = a1->f0x8_64;
    if (v3 != 0) {
        sub_144d9c130(v3);
    }
    *(uint128_u *)a1 = 0;
    if (v2 == 0) {
        return 0;
    }
    v4 = 0;
    do {
        v5 = *(ptr_u *)(*(uint64_u *)(*(uint64_u *)&g_1498f80b8 + 24) + (v4 << 3));
        v6 = *(uint32_u *)v5;
        if (v6 == 0) goto continue_b26;
        v5 = (void *)sub_142b1b4e0(v6);
        if (v5 == NULL) goto continue_b26;
        v7 = *(uint8_t *)v5;
        v8 = v7;
        if ((v7 & 0x10) != 0) {
            v5 = (void *)sub_140a31520(0xb7bfecb7);
            if ((uint8_t)(uint64_t)v5 != 0) {
                rbx = (void *)(uint64_t)v8;
                goto continue_b26;
            }
        }
        if ((v7 & 8) == 0) {
            if (sub_142b15ab0(v6) == 0) {
                *(uint128_t *)local_68 = 0;
                v5 = (void *)sub_142b19b80(v6, ((struct s_140003fc0_0 *)(local_68)), 1);
                if ((uint8_t)(uint64_t)v5 != 0) {
                    v8 = 0;
                } else {
                    *(uint128_t *)local_78 = 0;
                    v9 = sub_142b19020(v6, ((struct s_140070be0_0 *)(local_78)), 1);
                    v10 = *(uint64_u *)&local_78[8];
                    if (__builtin_expect(!!(v10 == 0), 0)) {
                        v5 = (void *)v9;
                    } else {
                        ((void (*)(FD_ANYARGS))sub_144d9c130)(v10,   &v5);
                    }
                    if ((uint8_t)v9 == 0) {
                        v8 = 1;
                    } else {
                        v8 = 0;
                    }
                }
                v11 = *(uint64_u *)&local_68[8];
                if (v11 != 0) {
                    ((void (*)(FD_ANYARGS))sub_144d9c130)(v11,   &v5);
                }
                if (v8 != 0) {
                    rbx = (void *)(uint64_t)v8;
                    goto continue_b26;
                }
            }
        }
        v12 = a1->f0x4_32;
        if (v12 != a1->f0x0_32) {
            v13 = v12;
            v5 = (void *)a1->f0x8_64;
        } else {
            v14 = (v12 < 2 ? 1 : v12 >> 1) + v12;
            v5 = (void *)sub_144d9c140(4, (uint64_t)v14 << 2);
            v15 = a1->f0x4_32;
            if (__builtin_expect(!!(v15 != 0), 0)) {
                memcpy(v5, ((void *)(a1->f0x8_64)), (uint64_t)v15 << 2);
                v8 = (uint8_t)(uint64_t)v5;
            }
            v16 = a1->f0x8_64;
            if (__builtin_expect(!!(v16 != 0), 0)) {
                sub_144d9c130(v16);
                v8 = (uint8_t)(uint64_t)v5;
            }
            a1->f0x8_64 = (uint64_t)v5;
            a1->f0x0_32 = v14;
            v13 = a1->f0x4_32;
        }
        a1->f0x4_32 = v13 + 1;
        *(uint32_u *)(((char *)(v5)) + ((uint64_t)(uint32_t)v13 << 2)) = v6;
        rbx = (void *)(uint64_t)v8;
    continue_b26:
        v4 = v4 + 1;
    } while (v2 != v4);
    return a1->f0x4_32 != 0;
}

void *sub_142b1b4e0(uint32_t a1)
{
    struct s_142b1b4e0_32 *v1;
    uint32_t v2, v4, v6, v7, v10, v12, v13, v14, v15;
    void *v3, *v8, *v11;
    uint128_t v5, v9;

    if (*(uint64_u *)&g_1498f80a8 == 0) {
        return NULL;
    }
    v1 = ((struct s_140019090_34 *)(*(ptr_u *)&g_1498f80b8));
    if (v1 == NULL) {
        return NULL;
    }
    v2 = v1->f0x20_32;
    if (v2 == 0) {
        return NULL;
    }
    v3 = (void *)v1->f0x28_64;
    v4 = v2 - 1;
    v5 = (uint8_t)a1 & 0x7f;
    v6 = a1 >> 7;
    for (;;) {
        v7 = v6 & v4;
        v8 = ((char *)(v3)) + (uint64_t)v7 * 528;
        v9 = *(uint128_t *)v8;
        v10 = movemask8x16(v_eq8x16(v9, v_shuffle8x16(v5, v5, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
        if (v10 != 0) {
            v11 = ((char *)(v8)) + 16;
            v12 = (uint16_t)v10;
            do {
                v13 = ctz32(v12);
                if (*(uint32_u *)(((char *)(v11)) + (v13 << 5)) != a1) goto continue_142b1b567;
                v14 = (v7 << 4) | v13;
                if (v14 == -1) {
                    return NULL;
                }
                return *(ptr_u *)(((char *)(v3)) + (uint64_t)(v14 >> 4) * 528 + ((v13 & 0xf) << 5) + 40);
            continue_142b1b567:
                v15 = (v12 - 1) & v12;
                v12 = v15;
            } while (v12 != 0);
        }
        if (movemask8x16(v_select8x16(v9, v_neg8x16(v9), v9) & v_ne8x16(v9, 0)) != 0) {
            return NULL;
        }
        v6 = v7 + 1;
    }
}

int8_t sub_142b1b5b0(struct s_142b1b310_0 *a1)
{
    return sub_142b1b310(a1);
}
