#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/animation/animation_142b6e870.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140003730.h"
#include "americas/src/sub_story/game/peds/peds_140003a10.h"
#include "americas/src/sub_story/game/scene/scene_140003fc0.h"
#include "americas/src/sub_story/game/network/network_140004ce0.h"
#include "americas/src/sub_story/game/audio/audio_140006c10.h"
#include "americas/src/sub_story/game/streaming/streaming_140007210.h"
#include "americas/src/sub_story/game/audio/audio_1400095e0.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/audio/audio_14000ae60.h"
#include "americas/src/sub_story/game/audio/audio_140014c60.h"
#include "americas/src/sub_story/game/camera/camera_14001cc30.h"
#include "americas/src/sub_story/game/audio/audio_14003c8e0.h"
#include "americas/src/sub_story/game/audio/audio_14003eee0.h"
#include "americas/src/sub_story/game/audio/audio_140040480.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/physics/physics_140054850.h"
#include "americas/src/sub_story/game/physics/physics_140057650.h"
#include "americas/src/sub_story/game/physics/physics_140057970.h"
#include "americas/src/sub_story/game/physics/physics_140057af0.h"
#include "americas/src/sub_story/game/task/ai_14005bce0.h"
#include "americas/src/sub_story/game/physics/physics_1400668b0.h"
#include "americas/src/sub_story/game/physics/physics_140066af0.h"
#include "americas/src/sub_story/game/scene/scene_140070440.h"
#include "americas/src/sub_story/game/network/network_140090e10.h"
#include "americas/src/sub_story/game/renderer/renderer_140096e60.h"
#include "americas/src/sub_story/game/renderer/renderer_1400b1780.h"
#include "americas/src/sub_story/game/physics/physics_1400f2a60.h"
#include "americas/src/sub_story/game/camera/camera_140117a50.h"
#include "americas/src/sub_story/game/task/ai_140133910.h"
#include "americas/src/sub_story/game/renderer/renderer_140164010.h"
#include "americas/src/sub_story/game/script/script_14018d860.h"
#include "americas/src/sub_story/game/camera/camera_1401ff730.h"
#include "americas/src/sub_story/game/peds/peds_1402264d0.h"
#include "americas/src/sub_story/game/task/ai_1402529b0.h"
#include "americas/src/sub_story/game/scene/scene_14031c540.h"
#include "americas/src/sub_story/game/renderer/renderer_1403c9020.h"
#include "americas/src/sub_story/game/frontend/frontend_14044b290.h"
#include "americas/src/sub_story/game/streaming/streaming_1404610e0.h"
#include "americas/src/sub_story/game/task/ai_1404c0030.h"
#include "americas/src/sub_story/game/animation/animation_1405e7fe0.h"
#include "americas/src/sub_story/game/physics/physics_1406578a0.h"
#include "americas/src/sub_story/game/audio/audio_1406d73f0.h"
#include "americas/src/sub_story/game/camera/camera_14080b4b0.h"
#include "americas/src/sub_story/game/script/script_14087d240.h"
#include "americas/src/sub_story/game/physics/physics_14092c480.h"
#include "americas/src/sub_story/game/renderer/renderer_1409cd730.h"
#include "americas/src/sub_story/game/task/ai_140c4e990.h"
#include "americas/src/sub_story/game/renderer/renderer_140c4eb90.h"
#include "americas/src/sub_story/game/peds/peds_140c7bd70.h"
#include "americas/src/sub_story/game/renderer/renderer_140cb9ac0.h"
#include "americas/src/sub_story/game/control/control_140dea290.h"
#include "americas/src/sub_story/game/scene/scene_141029ca0.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_141033790.h"
#include "americas/src/sub_story/game/text/text_1410ff150.h"
#include "americas/src/sub_story/game/animation/animation_1410ff1c0.h"
#include "americas/src/sub_story/game/audio/audio_1411c13d0.h"
#include "americas/src/sub_story/game/audio/audio_1411c26f0.h"
#include "americas/src/sub_story/game/frontend/frontend_1412cc0e0.h"
#include "americas/src/sub_story/game/audio/audio_14134a5f0.h"
#include "americas/src/sub_story/game/streaming/streaming_141426e40.h"
#include "americas/src/sub_story/game/animation/animation_141dde340.h"
#include "americas/src/sub_story/game/peds/peds_141ddebc0.h"
#include "americas/src/sub_story/game/physics/physics_141e0d660.h"
#include "americas/src/sub_story/game/renderer/renderer_141fc6970.h"
#include "americas/src/sub_story/game/audio/audio_141fc6bf0.h"
#include "americas/src/sub_story/game/audio/audio_141fc6c70.h"
#include "americas/src/sub_story/game/audio/audio_141fc6c80.h"
#include "americas/src/sub_story/game/network/network_1420a21e0.h"
#include "americas/src/sub_story/game/peds/peds_1427a6fc0.h"
#include "americas/src/sub_story/game/task/ai_142b6e690.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/task/ai_144dd4a00.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"
#include "americas/src/sub_story/game/streaming/streaming_144fb4770.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144fd8e70.h"
#include "americas/src/sub_story/game/audio/audio_145104ea0.h"
#include "americas/src/sub_story/game/scene/scene_14537e6f0.h"
#include "americas/src/sub_story/game/peds/peds_1454770a0.h"
#include "americas/src/sub_story/game/camera/camera_1454a2bf0.h"
#include "americas/src/sub_story/game/streaming/streaming_14556c620.h"
#include "americas/src/sub_story/game/physics/physics_14556c920.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"
#include "americas/src/sub_story/game/renderer/renderer_145a2e080.h"
#include "americas/src/sub_story/game/weapons/weapons_145b20d30.h"
#include "americas/src/sub_story/game/animation/animation_145ec3080.h"

void sub_142b6e870(struct s_142b6e870_0 *a1)
{
    void *v1, *v5, *v6, *v7, *v8, *v9, *v10, *v11, *v12, *v13, *v14, *v15, *v16, *v17, *v18, *v19, *v20;
    uint32_t v2;
    uint64_t v3, v4;

    v1 = (void *)a1->f0x8_64;
    v2 = a1->f0x0_32;
    if (v2 != 0) {
        v3 = (uint64_t)v2 * 1936;
        v4 = 0;
        do {
            v5 = ((char *)(v1)) + v4;
            if (!sub_overflow_s8(0, *(uint8_t *)v5)) {
                *(uint8_t *)v5 = 128;
                sub_142b6ea90(((struct s_142b6ea90_0 *)(((char *)(v5)) + 24)));
            }
            v6 = ((char *)(v5)) + 1;
            if (!sub_overflow_s8(0, *(uint8_t *)v6)) {
                *(uint8_t *)v6 = 128;
                sub_142b6ea90(((struct s_142b6ea90_0 *)(((char *)(v5)) + 144)));
            }
            v7 = ((char *)(v5)) + 2;
            if (!sub_overflow_s8(0, *(uint8_t *)v7)) {
                *(uint8_t *)v7 = 128;
                sub_142b6ea90(((struct s_142b6ea90_0 *)(((char *)(v5)) + 264)));
            }
            v8 = ((char *)(v5)) + 3;
            if (!sub_overflow_s8(0, *(uint8_t *)v8)) {
                *(uint8_t *)v8 = 128;
                sub_142b6ea90(((struct s_142b6ea90_0 *)(((char *)(v5)) + 384)));
            }
            v9 = ((char *)(v5)) + 4;
            if (!sub_overflow_s8(0, *(uint8_t *)v9)) {
                *(uint8_t *)v9 = 128;
                sub_142b6ea90(((struct s_142b6ea90_0 *)(((char *)(v5)) + 504)));
            }
            v10 = ((char *)(v5)) + 5;
            if (!sub_overflow_s8(0, *(uint8_t *)v10)) {
                *(uint8_t *)v10 = 128;
                sub_142b6ea90(((struct s_142b6ea90_0 *)(((char *)(v5)) + 624)));
            }
            v11 = ((char *)(v5)) + 6;
            if (!sub_overflow_s8(0, *(uint8_t *)v11)) {
                *(uint8_t *)v11 = 128;
                sub_142b6ea90(((struct s_142b6ea90_0 *)(((char *)(v5)) + 744)));
            }
            v12 = ((char *)(v5)) + 7;
            if (!sub_overflow_s8(0, *(uint8_t *)v12)) {
                *(uint8_t *)v12 = 128;
                sub_142b6ea90(((struct s_142b6ea90_0 *)(((char *)(v5)) + 864)));
            }
            v13 = ((char *)(v5)) + 8;
            if (!sub_overflow_s8(0, *(uint8_t *)v13)) {
                *(uint8_t *)v13 = 128;
                sub_142b6ea90(((struct s_142b6ea90_0 *)(((char *)(v5)) + 984)));
            }
            v14 = ((char *)(v5)) + 9;
            if (!sub_overflow_s8(0, *(uint8_t *)v14)) {
                *(uint8_t *)v14 = 128;
                sub_142b6ea90(((struct s_142b6ea90_0 *)(((char *)(v5)) + 1104)));
            }
            v15 = ((char *)(v5)) + 10;
            if (!sub_overflow_s8(0, *(uint8_t *)v15)) {
                *(uint8_t *)v15 = 128;
                sub_142b6ea90(((struct s_142b6ea90_0 *)(((char *)(v5)) + 1224)));
            }
            v16 = ((char *)(v5)) + 11;
            if (!sub_overflow_s8(0, *(uint8_t *)v16)) {
                *(uint8_t *)v16 = 128;
                sub_142b6ea90(((struct s_142b6ea90_0 *)(((char *)(v5)) + 1344)));
            }
            v17 = ((char *)(v5)) + 12;
            if (!sub_overflow_s8(0, *(uint8_t *)v17)) {
                *(uint8_t *)v17 = 128;
                sub_142b6ea90(((struct s_142b6ea90_0 *)(((char *)(v5)) + 1464)));
            }
            v18 = ((char *)(v5)) + 13;
            if (!sub_overflow_s8(0, *(uint8_t *)v18)) {
                *(uint8_t *)v18 = 128;
                sub_142b6ea90(((struct s_142b6ea90_0 *)(((char *)(v5)) + 1584)));
            }
            v19 = ((char *)(v5)) + 14;
            if (!sub_overflow_s8(0, *(uint8_t *)v19)) {
                *(uint8_t *)v19 = 128;
                sub_142b6ea90(((struct s_142b6ea90_0 *)(((char *)(v5)) + 1704)));
            }
            v20 = ((char *)(v5)) + 15;
            if (!sub_overflow_s8(0, *(uint8_t *)v20)) {
                *(uint8_t *)v20 = 128;
                sub_142b6ea90(((struct s_142b6ea90_0 *)(((char *)(v5)) + 1824)));
            }
            v4 = v4 + 1936;
        } while (v3 != v4);
        v1 = (void *)a1->f0x8_64;
    }
    a1->f0x4_32 = 0;
    if (v1 != NULL) {
        sub_144d9c130(((uint64_t)(v1)));
    }
    a1->f0x8_64 = 0;
    a1->f0x0_32 = 0;
    return;
}

void sub_142b6ea90(struct s_142b6ea90_0 *a1)
{
    uint32_t v1, v3, v5, v7, v8, v9, v15, v18, v38, v58, v79;
    uint64_t v2, v10, v11, v12, v13, v19, v20, v39, v40, v59, v60, v77, v80, v81, v82, v83;
    void *v4, *v6, *v17, *v21, *v22, *v23, *v24, *v25, *v26, *v27, *v28, *v29, *v30, *v31, *v32, *v33,
        *v34, *v35, *v36, *v37, *v41, *v42, *v43, *v44, *v45, *v46, *v47, *v48, *v49, *v50, *v51, *v52,
        *v53, *v54, *v55, *v56, *v57, *v61, *v62, *v63, *v64, *v65, *v66, *v67, *v68, *v69, *v70, *v71,
        *v72, *v73, *v74, *v75, *v76, *v78;
    struct s_142b6f180_0 *v14;
    bool v16;

    v1 = a1->f0x34_32;
    if (v1 != 0) {
        v2 = 0;
        v3 = v1;
        do {
            v4 = *(ptr_u *)(a1->f0x38_64 + (v2 << 3));
            if (v4 != NULL) {
                VCALL(v4, 0)(v4, 1);
                v3 = a1->f0x34_32;
            }
            v2 = v2 + 1;
        } while (v2 < v3);
    }
    v5 = a1->f0x40_32;
    v7 = v5 << 4;
    v6 = (void *)a1->f0x48_64;
    if (v7 == 0) {
        v8 = 0;
    } else {
        v8 = 0;
        for (;;) {
            if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v6)) + (uint64_t)(v8 >> 4) * 272 + (v8 & 0xf)))) break;
            v9 = v8 + 1;
            if (v7 == v9) {
                v8 = v7;
                break;
            }
            v8 = v9;
        }
    }
    v10 = (uint64_t)(v5 & 0xfffffff) * 272;
    v11 = (uint64_t)(v8 >> 4) * 272 + (uint8_t)(v8 << 4);
    if (v11 != v10) {
        v12 = v10 + 16;
        v13 = v11 + 16;
        do {
            v14 = ((struct s_142b6f180_0 *)(*(ptr_u *)(((char *)(v6)) + v13 + 8)));
            if (v14 != NULL) {
                sub_142b6f180(v14);
                ((void (*)(FD_ANYARGS))sub_144d9c130)(v14, 192);
            }
            if (v8 == v7) {
                v15 = v7;
                goto continue_b23;
            }
            v15 = v8 + 1;
            for (;;) {
                v16 = v15 == v7;
                if (v15 >= v7) {
                    if (v16) break;
                } else if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v6)) + (uint64_t)(v15 >> 4) * 272 + (v15 & 0xf)))) goto continue_b23;
                v15 = v15 + 1;
            }
            v15 = v7;
        continue_b23:
            v13 = (uint64_t)(v15 >> 4) * 272 + (uint8_t)(v15 << 4) + 16;
            v8 = v15;
        } while (v13 != v12);
    }
    v17 = (void *)a1->f0x68_64;
    v18 = a1->f0x60_32;
    if (v18 != 0) {
        v19 = (uint64_t)v18 * 1552;
        v20 = 0;
        do {
            v21 = ((char *)(v17)) + v20;
            if (!sub_overflow_s8(0, *(uint8_t *)v21)) {
                *(uint8_t *)v21 = 128;
                sub_142b6f3e0(((struct s_142b6f3e0_0 *)(((char *)(v21)) + 24)));
            }
            v22 = ((char *)(v21)) + 1;
            if (!sub_overflow_s8(0, *(uint8_t *)v22)) {
                *(uint8_t *)v22 = 128;
                sub_142b6f3e0(((struct s_142b6f3e0_0 *)(((char *)(v21)) + 120)));
            }
            v23 = ((char *)(v21)) + 2;
            if (!sub_overflow_s8(0, *(uint8_t *)v23)) {
                *(uint8_t *)v23 = 128;
                sub_142b6f3e0(((struct s_142b6f3e0_0 *)(((char *)(v21)) + 216)));
            }
            v24 = ((char *)(v21)) + 3;
            if (!sub_overflow_s8(0, *(uint8_t *)v24)) {
                *(uint8_t *)v24 = 128;
                sub_142b6f3e0(((struct s_142b6f3e0_0 *)(((char *)(v21)) + 312)));
            }
            v25 = ((char *)(v21)) + 4;
            if (!sub_overflow_s8(0, *(uint8_t *)v25)) {
                *(uint8_t *)v25 = 128;
                sub_142b6f3e0(((struct s_142b6f3e0_0 *)(((char *)(v21)) + 408)));
            }
            v26 = ((char *)(v21)) + 5;
            if (!sub_overflow_s8(0, *(uint8_t *)v26)) {
                *(uint8_t *)v26 = 128;
                sub_142b6f3e0(((struct s_142b6f3e0_0 *)(((char *)(v21)) + 504)));
            }
            v27 = ((char *)(v21)) + 6;
            if (!sub_overflow_s8(0, *(uint8_t *)v27)) {
                *(uint8_t *)v27 = 128;
                sub_142b6f3e0(((struct s_142b6f3e0_0 *)(((char *)(v21)) + 600)));
            }
            v28 = ((char *)(v21)) + 7;
            if (!sub_overflow_s8(0, *(uint8_t *)v28)) {
                *(uint8_t *)v28 = 128;
                sub_142b6f3e0(((struct s_142b6f3e0_0 *)(((char *)(v21)) + 696)));
            }
            v29 = ((char *)(v21)) + 8;
            if (!sub_overflow_s8(0, *(uint8_t *)v29)) {
                *(uint8_t *)v29 = 128;
                sub_142b6f3e0(((struct s_142b6f3e0_0 *)(((char *)(v21)) + 792)));
            }
            v30 = ((char *)(v21)) + 9;
            if (!sub_overflow_s8(0, *(uint8_t *)v30)) {
                *(uint8_t *)v30 = 128;
                sub_142b6f3e0(((struct s_142b6f3e0_0 *)(((char *)(v21)) + 888)));
            }
            v31 = ((char *)(v21)) + 10;
            if (!sub_overflow_s8(0, *(uint8_t *)v31)) {
                *(uint8_t *)v31 = 128;
                sub_142b6f3e0(((struct s_142b6f3e0_0 *)(((char *)(v21)) + 984)));
            }
            v32 = ((char *)(v21)) + 11;
            if (!sub_overflow_s8(0, *(uint8_t *)v32)) {
                *(uint8_t *)v32 = 128;
                sub_142b6f3e0(((struct s_142b6f3e0_0 *)(((char *)(v21)) + 1080)));
            }
            v33 = ((char *)(v21)) + 12;
            if (!sub_overflow_s8(0, *(uint8_t *)v33)) {
                *(uint8_t *)v33 = 128;
                sub_142b6f3e0(((struct s_142b6f3e0_0 *)(((char *)(v21)) + 1176)));
            }
            v34 = ((char *)(v21)) + 13;
            if (!sub_overflow_s8(0, *(uint8_t *)v34)) {
                *(uint8_t *)v34 = 128;
                sub_142b6f3e0(((struct s_142b6f3e0_0 *)(((char *)(v21)) + 1272)));
            }
            v35 = ((char *)(v21)) + 14;
            if (!sub_overflow_s8(0, *(uint8_t *)v35)) {
                *(uint8_t *)v35 = 128;
                sub_142b6f3e0(((struct s_142b6f3e0_0 *)(((char *)(v21)) + 1368)));
            }
            v36 = ((char *)(v21)) + 15;
            if (!sub_overflow_s8(0, *(uint8_t *)v36)) {
                *(uint8_t *)v36 = 128;
                sub_142b6f3e0(((struct s_142b6f3e0_0 *)(((char *)(v21)) + 1464)));
            }
            v20 = v20 + 1552;
        } while (v19 != v20);
        v17 = (void *)a1->f0x68_64;
    }
    a1->f0x64_32 = 0;
    if (v17 != NULL) {
        sub_144d9c130(((uint64_t)(v17)));
    }
    a1->f0x60_32 = 0;
    a1->f0x68_64 = 0;
    v37 = (void *)a1->f0x58_64;
    v38 = a1->f0x50_32;
    if (v38 != 0) {
        v39 = (uint64_t)v38 * 1168;
        v40 = 0;
        do {
            v41 = ((char *)(v37)) + v40;
            if (!sub_overflow_s8(0, *(uint8_t *)v41)) {
                *(uint8_t *)v41 = 128;
                sub_142b6f1f0(((struct s_142b6f1f0_0 *)(((char *)(v41)) + 24)));
            }
            v42 = ((char *)(v41)) + 1;
            if (!sub_overflow_s8(0, *(uint8_t *)v42)) {
                *(uint8_t *)v42 = 128;
                sub_142b6f1f0(((struct s_142b6f1f0_0 *)(((char *)(v41)) + 96)));
            }
            v43 = ((char *)(v41)) + 2;
            if (!sub_overflow_s8(0, *(uint8_t *)v43)) {
                *(uint8_t *)v43 = 128;
                sub_142b6f1f0(((struct s_142b6f1f0_0 *)(((char *)(v41)) + 168)));
            }
            v44 = ((char *)(v41)) + 3;
            if (!sub_overflow_s8(0, *(uint8_t *)v44)) {
                *(uint8_t *)v44 = 128;
                sub_142b6f1f0(((struct s_142b6f1f0_0 *)(((char *)(v41)) + 240)));
            }
            v45 = ((char *)(v41)) + 4;
            if (!sub_overflow_s8(0, *(uint8_t *)v45)) {
                *(uint8_t *)v45 = 128;
                sub_142b6f1f0(((struct s_142b6f1f0_0 *)(((char *)(v41)) + 312)));
            }
            v46 = ((char *)(v41)) + 5;
            if (!sub_overflow_s8(0, *(uint8_t *)v46)) {
                *(uint8_t *)v46 = 128;
                sub_142b6f1f0(((struct s_142b6f1f0_0 *)(((char *)(v41)) + 384)));
            }
            v47 = ((char *)(v41)) + 6;
            if (!sub_overflow_s8(0, *(uint8_t *)v47)) {
                *(uint8_t *)v47 = 128;
                sub_142b6f1f0(((struct s_142b6f1f0_0 *)(((char *)(v41)) + 456)));
            }
            v48 = ((char *)(v41)) + 7;
            if (!sub_overflow_s8(0, *(uint8_t *)v48)) {
                *(uint8_t *)v48 = 128;
                sub_142b6f1f0(((struct s_142b6f1f0_0 *)(((char *)(v41)) + 528)));
            }
            v49 = ((char *)(v41)) + 8;
            if (!sub_overflow_s8(0, *(uint8_t *)v49)) {
                *(uint8_t *)v49 = 128;
                sub_142b6f1f0(((struct s_142b6f1f0_0 *)(((char *)(v41)) + 600)));
            }
            v50 = ((char *)(v41)) + 9;
            if (!sub_overflow_s8(0, *(uint8_t *)v50)) {
                *(uint8_t *)v50 = 128;
                sub_142b6f1f0(((struct s_142b6f1f0_0 *)(((char *)(v41)) + 672)));
            }
            v51 = ((char *)(v41)) + 10;
            if (!sub_overflow_s8(0, *(uint8_t *)v51)) {
                *(uint8_t *)v51 = 128;
                sub_142b6f1f0(((struct s_142b6f1f0_0 *)(((char *)(v41)) + 744)));
            }
            v52 = ((char *)(v41)) + 11;
            if (!sub_overflow_s8(0, *(uint8_t *)v52)) {
                *(uint8_t *)v52 = 128;
                sub_142b6f1f0(((struct s_142b6f1f0_0 *)(((char *)(v41)) + 816)));
            }
            v53 = ((char *)(v41)) + 12;
            if (!sub_overflow_s8(0, *(uint8_t *)v53)) {
                *(uint8_t *)v53 = 128;
                sub_142b6f1f0(((struct s_142b6f1f0_0 *)(((char *)(v41)) + 888)));
            }
            v54 = ((char *)(v41)) + 13;
            if (!sub_overflow_s8(0, *(uint8_t *)v54)) {
                *(uint8_t *)v54 = 128;
                sub_142b6f1f0(((struct s_142b6f1f0_0 *)(((char *)(v41)) + 960)));
            }
            v55 = ((char *)(v41)) + 14;
            if (!sub_overflow_s8(0, *(uint8_t *)v55)) {
                *(uint8_t *)v55 = 128;
                sub_142b6f1f0(((struct s_142b6f1f0_0 *)(((char *)(v41)) + 1032)));
            }
            v56 = ((char *)(v41)) + 15;
            if (!sub_overflow_s8(0, *(uint8_t *)v56)) {
                *(uint8_t *)v56 = 128;
                sub_142b6f1f0(((struct s_142b6f1f0_0 *)(((char *)(v41)) + 1104)));
            }
            v40 = v40 + 1168;
        } while (v39 != v40);
        v37 = (void *)a1->f0x58_64;
    }
    a1->f0x54_32 = 0;
    if (v37 != NULL) {
        sub_144d9c130(((uint64_t)(v37)));
    }
    a1->f0x50_32 = 0;
    a1->f0x58_64 = 0;
    v57 = (void *)a1->f0x48_64;
    v58 = a1->f0x40_32;
    if (v58 != 0) {
        v59 = (uint64_t)v58 * 272;
        v60 = 0;
        do {
            v61 = ((char *)(v57)) + v60;
            if (!sub_overflow_s8(0, *(uint8_t *)v61)) {
                *(uint8_t *)v61 = 128;
            }
            v62 = ((char *)(v61)) + 1;
            if (!sub_overflow_s8(0, *(uint8_t *)v62)) {
                *(uint8_t *)v62 = 128;
            }
            v63 = ((char *)(v61)) + 2;
            if (!sub_overflow_s8(0, *(uint8_t *)v63)) {
                *(uint8_t *)v63 = 128;
            }
            v64 = ((char *)(v61)) + 3;
            if (!sub_overflow_s8(0, *(uint8_t *)v64)) {
                *(uint8_t *)v64 = 128;
            }
            v65 = ((char *)(v61)) + 4;
            if (!sub_overflow_s8(0, *(uint8_t *)v65)) {
                *(uint8_t *)v65 = 128;
            }
            v66 = ((char *)(v61)) + 5;
            if (!sub_overflow_s8(0, *(uint8_t *)v66)) {
                *(uint8_t *)v66 = 128;
            }
            v67 = ((char *)(v61)) + 6;
            if (!sub_overflow_s8(0, *(uint8_t *)v67)) {
                *(uint8_t *)v67 = 128;
            }
            v68 = ((char *)(v61)) + 7;
            if (!sub_overflow_s8(0, *(uint8_t *)v68)) {
                *(uint8_t *)v68 = 128;
            }
            v69 = ((char *)(v61)) + 8;
            if (!sub_overflow_s8(0, *(uint8_t *)v69)) {
                *(uint8_t *)v69 = 128;
            }
            v70 = ((char *)(v61)) + 9;
            if (!sub_overflow_s8(0, *(uint8_t *)v70)) {
                *(uint8_t *)v70 = 128;
            }
            v71 = ((char *)(v61)) + 10;
            if (!sub_overflow_s8(0, *(uint8_t *)v71)) {
                *(uint8_t *)v71 = 128;
            }
            v72 = ((char *)(v61)) + 11;
            if (!sub_overflow_s8(0, *(uint8_t *)v72)) {
                *(uint8_t *)v72 = 128;
            }
            v73 = ((char *)(v61)) + 12;
            if (!sub_overflow_s8(0, *(uint8_t *)v73)) {
                *(uint8_t *)v73 = 128;
            }
            v74 = ((char *)(v61)) + 13;
            if (!sub_overflow_s8(0, *(uint8_t *)v74)) {
                *(uint8_t *)v74 = 128;
            }
            v75 = ((char *)(v61)) + 14;
            if (!sub_overflow_s8(0, *(uint8_t *)v75)) {
                *(uint8_t *)v75 = 128;
            }
            v76 = ((char *)(v61)) + 15;
            if (!sub_overflow_s8(0, *(uint8_t *)v76)) {
                *(uint8_t *)v76 = 128;
            }
            v60 = v60 + 272;
        } while (v59 != v60);
        v57 = (void *)a1->f0x48_64;
    }
    a1->f0x44_32 = 0;
    if (v57 != NULL) {
        sub_144d9c130(((uint64_t)(v57)));
    }
    a1->f0x40_32 = 0;
    a1->f0x48_64 = 0;
    a1->f0x34_32 = 0;
    v77 = a1->f0x38_64;
    if (v77 != 0) {
        sub_144d9c130(v77);
    }
    a1->f0x30_32 = 0;
    a1->f0x38_64 = 0;
    v78 = (void *)a1->f0x28_64;
    v79 = a1->f0x24_32;
    if (v79 != 0) {
        v80 = ((uint64_t)v79 << 3) + ((uint64_t)v79 << 5);
        v81 = 0;
        do {
            sub_140164010(((void *)(*(uint64_u *)(((char *)(v78)) + v81 + 32))));
            v81 = v81 + 40;
        } while (v80 != v81);
        v78 = (void *)a1->f0x28_64;
    }
    a1->f0x24_32 = 0;
    if (v78 != NULL) {
        sub_144d9c130(((uint64_t)(v78)));
    }
    a1->f0x20_32 = 0;
    a1->f0x28_64 = 0;
    a1->f0x14_32 = 0;
    v82 = a1->f0x18_64;
    if (v82 != 0) {
        sub_144d9c130(v82);
    }
    a1->f0x10_32 = 0;
    a1->f0x18_64 = 0;
    a1->f0x4_32 = 0;
    v83 = a1->f0x8_64;
    if (v83 != 0) {
        sub_144d9c130(v83);
    }
    a1->f0x0_32 = 0;
    a1->f0x8_64 = 0;
    return;
}

void sub_142b6f180(struct s_142b6f180_0 *a1)
{
    void *v1;
    uint64_t v2, v3;

    v1 = (void *)a1->f0x58_64;
    if (v1 != NULL) {
        VCALL(v1, 0)(v1, 1);
    }
    sub_1403c9020(((struct s_140008d40_0 *)(((char *)((void *)a1)) + 96)));
    a1->f0x2c_32 = 0;
    v2 = a1->f0x30_64;
    if (v2 != 0) {
        sub_144d9c130(v2);
    }
    a1->f0x28_32 = 0;
    a1->f0x30_64 = 0;
    a1->f0x1c_32 = 0;
    v3 = a1->f0x20_64;
    if (v3 != 0) {
        sub_144d9c130(v3);
    }
    a1->f0x18_32 = 0;
    a1->f0x20_64 = 0;
    return;
}

void sub_142b6f1f0(struct s_142b6f1f0_0 *a1)
{
    uint32_t v1, v3, v6, v9, v13, v16, v21;
    uint64_t v2, v10, v11, v17, v18, v19, v22, v23;
    void *v4, *v7, *v8, *v14, *v15, *v20;
    struct s_142b6f1f0_32 *v5;
    struct s_142b6f1f0_33 *v12;

    v1 = a1->f0x14_32;
    if (v1 != 0) {
        v2 = 0;
        v3 = v1;
        do {
            v4 = *(ptr_u *)(a1->f0x18_64 + (v2 << 3));
            if (v4 != NULL) {
                VCALL(v4, 0)(v4, 1);
                v3 = a1->f0x14_32;
            }
            v2 = v2 + 1;
        } while (v2 < v3);
    }
    v5 = (struct s_142b6f1f0_32 *)a1->f0x38_64;
    v6 = a1->f0x34_32;
    if (v6 != 0) {
        v7 = ((char *)((void *)v5)) + (uint64_t)v6 * 40;
        do {
            v8 = (void *)v5->f0x18_64;
            v9 = v5->f0x14_32;
            if (v9 != 0) {
                v10 = ((uint64_t)v9 << 3) + ((uint64_t)v9 << 5);
                v11 = 0;
                do {
                    sub_140164010(((void *)(*(uint64_u *)(((char *)(v8)) + v11 + 32))));
                    v11 = v11 + 40;
                } while (v10 != v11);
                v8 = (void *)v5->f0x18_64;
            }
            v5->f0x14_32 = 0;
            if (v8 != NULL) {
                sub_144d9c130(((uint64_t)(v8)));
            }
            v5->f0x10_32 = 0;
            v5->f0x18_64 = 0;
            v5 = ((struct s_1400277e0_0 *)(((char *)((void *)v5)) + 40));
        } while (v5 != v7);
        v5 = (struct s_142b6f1f0_32 *)a1->f0x38_64;
    }
    a1->f0x34_32 = 0;
    if (v5 != NULL) {
        sub_144d9c130(((uint64_t)(v5)));
    }
    a1->f0x30_32 = 0;
    a1->f0x38_64 = 0;
    v12 = (struct s_142b6f1f0_33 *)a1->f0x28_64;
    v13 = a1->f0x24_32;
    if (v13 != 0) {
        v14 = ((char *)((void *)v12)) + (uint64_t)v13 * 40;
        do {
            v15 = (void *)v12->f0x18_64;
            v16 = v12->f0x14_32;
            if (v16 != 0) {
                v17 = ((uint64_t)v16 << 3) + ((uint64_t)v16 << 5);
                v18 = 0;
                do {
                    sub_140164010(((void *)(*(uint64_u *)(((char *)(v15)) + v18 + 32))));
                    v18 = v18 + 40;
                } while (v17 != v18);
                v15 = (void *)v12->f0x18_64;
            }
            v12->f0x14_32 = 0;
            if (v15 != NULL) {
                sub_144d9c130(((uint64_t)(v15)));
            }
            v12->f0x10_32 = 0;
            v12->f0x18_64 = 0;
            v12 = ((struct s_1400277e0_0 *)(((char *)((void *)v12)) + 40));
        } while (v12 != v14);
        v12 = (struct s_142b6f1f0_33 *)a1->f0x28_64;
    }
    a1->f0x24_32 = 0;
    if (v12 != NULL) {
        sub_144d9c130(((uint64_t)(v12)));
    }
    a1->f0x20_32 = 0;
    a1->f0x28_64 = 0;
    a1->f0x14_32 = 0;
    v19 = a1->f0x18_64;
    if (v19 != 0) {
        sub_144d9c130(v19);
    }
    a1->f0x10_32 = 0;
    a1->f0x18_64 = 0;
    v20 = (void *)a1->f0x8_64;
    v21 = a1->f0x4_32;
    if (v21 != 0) {
        v22 = ((uint64_t)v21 << 3) + ((uint64_t)v21 << 5);
        v23 = 0;
        do {
            sub_140164010(((void *)(*(uint64_u *)(((char *)(v20)) + v23 + 32))));
            v23 = v23 + 40;
        } while (v22 != v23);
        v20 = (void *)a1->f0x8_64;
    }
    a1->f0x4_32 = 0;
    if (v20 != NULL) {
        sub_144d9c130(((uint64_t)(v20)));
    }
    a1->f0x0_32 = 0;
    a1->f0x8_64 = 0;
    return;
}

void sub_142b6f3e0(struct s_142b6f3e0_0 *a1)
{
    uint32_t v1, v3, v4, v5, v11, v16;
    void *v2, *v10, *v15, *v19, *v20, *v21, *v22, *v23, *v24, *v25, *v26, *v27, *v28, *v29, *v30, *v31,
        *v32, *v33, *v34;
    uint64_t v6, v7, v8, v9, v13, v14, v17, v18, v35, v36;
    bool v12;

    v1 = a1->f0x20_32;
    v3 = v1 << 4;
    v2 = (void *)a1->f0x28_64;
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
    sub_140c7bd70(((struct s_140054850_0 *)(((char *)((void *)a1)) + 72)));
    v13 = a1->f0x50_64;
    if (v13 != 0) {
        sub_144d9c130(v13);
    }
    a1->f0x48_32 = 0;
    a1->f0x50_64 = 0;
    a1->f0x3c_32 = 0;
    v14 = a1->f0x40_64;
    if (v14 != 0) {
        sub_144d9c130(v14);
    }
    a1->f0x38_32 = 0;
    a1->f0x40_64 = 0;
    v15 = (void *)a1->f0x28_64;
    v16 = a1->f0x20_32;
    if (v16 != 0) {
        v17 = (uint64_t)v16 * 272;
        v18 = 0;
        do {
            v19 = ((char *)(v15)) + v18;
            if (!sub_overflow_s8(0, *(uint8_t *)v19)) {
                *(uint8_t *)v19 = 128;
            }
            v20 = ((char *)(v19)) + 1;
            if (!sub_overflow_s8(0, *(uint8_t *)v20)) {
                *(uint8_t *)v20 = 128;
            }
            v21 = ((char *)(v19)) + 2;
            if (!sub_overflow_s8(0, *(uint8_t *)v21)) {
                *(uint8_t *)v21 = 128;
            }
            v22 = ((char *)(v19)) + 3;
            if (!sub_overflow_s8(0, *(uint8_t *)v22)) {
                *(uint8_t *)v22 = 128;
            }
            v23 = ((char *)(v19)) + 4;
            if (!sub_overflow_s8(0, *(uint8_t *)v23)) {
                *(uint8_t *)v23 = 128;
            }
            v24 = ((char *)(v19)) + 5;
            if (!sub_overflow_s8(0, *(uint8_t *)v24)) {
                *(uint8_t *)v24 = 128;
            }
            v25 = ((char *)(v19)) + 6;
            if (!sub_overflow_s8(0, *(uint8_t *)v25)) {
                *(uint8_t *)v25 = 128;
            }
            v26 = ((char *)(v19)) + 7;
            if (!sub_overflow_s8(0, *(uint8_t *)v26)) {
                *(uint8_t *)v26 = 128;
            }
            v27 = ((char *)(v19)) + 8;
            if (!sub_overflow_s8(0, *(uint8_t *)v27)) {
                *(uint8_t *)v27 = 128;
            }
            v28 = ((char *)(v19)) + 9;
            if (!sub_overflow_s8(0, *(uint8_t *)v28)) {
                *(uint8_t *)v28 = 128;
            }
            v29 = ((char *)(v19)) + 10;
            if (!sub_overflow_s8(0, *(uint8_t *)v29)) {
                *(uint8_t *)v29 = 128;
            }
            v30 = ((char *)(v19)) + 11;
            if (!sub_overflow_s8(0, *(uint8_t *)v30)) {
                *(uint8_t *)v30 = 128;
            }
            v31 = ((char *)(v19)) + 12;
            if (!sub_overflow_s8(0, *(uint8_t *)v31)) {
                *(uint8_t *)v31 = 128;
            }
            v32 = ((char *)(v19)) + 13;
            if (!sub_overflow_s8(0, *(uint8_t *)v32)) {
                *(uint8_t *)v32 = 128;
            }
            v33 = ((char *)(v19)) + 14;
            if (!sub_overflow_s8(0, *(uint8_t *)v33)) {
                *(uint8_t *)v33 = 128;
            }
            v34 = ((char *)(v19)) + 15;
            if (!sub_overflow_s8(0, *(uint8_t *)v34)) {
                *(uint8_t *)v34 = 128;
            }
            v18 = v18 + 272;
        } while (v17 != v18);
        v15 = (void *)a1->f0x28_64;
    }
    a1->f0x24_32 = 0;
    if (v15 != NULL) {
        sub_144d9c130(((uint64_t)(v15)));
    }
    a1->f0x20_32 = 0;
    a1->f0x28_64 = 0;
    sub_14087d240(((struct s_1400598b0_0 *)(((char *)((void *)a1)) + 16)));
    v35 = a1->f0x18_64;
    if (v35 != 0) {
        sub_144d9c130(v35);
    }
    a1->f0x18_64 = 0;
    a1->f0x4_32 = 0;
    v36 = a1->f0x8_64;
    if (v36 != 0) {
        sub_144d9c130(v36);
    }
    a1->f0x0_32 = 0;
    a1->f0x8_64 = 0;
    return;
}

void sub_142b6f680(struct s_142b6f680_0 *a1)
{
    uint64_t v1;

    if (a1 == NULL) {
        return;
    }
    sub_142b6e870(a1);
    v1 = a1->f0x8_64;
    if (v1 != 0) {
        sub_144d9c130(v1);
    }
    ((void (*)(FD_ANYARGS))sub_144d9c130)(a1, 16); return;
}

struct class_146335820 *class_146335820::deleting_dtor(uint32_t a2)
{
    this->dtor();
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 248);
    }
    return this;
}

int8_t sub_142b6f6f0(struct s_142b6f6f0_0 *a1, void *a2)
{
    void *v1;

    v1 = (void *)a1->f0x8_64;
    sub_142b6f720(((char *)(v1)) + 152, a2, ((char *)(v1)) + 40, 0);
    return 1;
}

void sub_142b6f720(void *a1, void *a2, void *a3, struct class_1461884e0 *a4)
{
    void *v1, *v8, *v15, *v25, *v33, *v50, *v58, *v64, *v67, *v78, *v85, *v88, *v103, *v108, *v111, *v118,
        *v122, *v126, *v132, *v135, *v145, *v148, *v154, *v157, *v167, *v170, *v176, *v179, *v200, *v201,
        *v203, *v204, *v205, *v209, *v220, *v224, *v228, *v232, *v234, *v236, *v243, *v246, *v249, *v253,
        *v265, *v282, *v285, *v291, *v294, *v309, *v312, *v345, *v346, *v349, *v350, *v360, *v361, *v362,
        *v363, *v365, *v376, *v378, *v380, *v381, *v383, *v384, *v385, *v387, *v389, *v390, *v393, *v394,
        *v395, *v398, *v399, *v409, *v412, *v414, *v416, *v417, *v418, *v422, *v426, *v427, *v429, *v431,
        *v432, *v434, *v435, *v436, *v437, *v450, *v453, *v454, *v455, *v456, *v458, *v460, *v468, *v469,
        *v470, *v471, *v473, *v475, *v476, *v478, *v479, *v480, *v486, *v487, *v491, *v492, *v493, *v494,
        *v495, *v496, *v497, *v498, *v499, *v500, *v501, *v502, *v503, *v504, *v505, *v506, *v508, *v509,
        *v513, *v514, *v515, *v516, *v517, *v518, *v519, *v520, *v521, *v522, *v523, *v524, *v525, *v526,
        *v527, *v528, *v535, *v537, *v539, *v540, *v543, *v547, *v549;
    uint64_t v2, v4, v12, v19, v23, v29, v37, v38, v39, v40, v54, v55, v56, v59, v75, v96, v97, v98, v99,
        v124, v143, v165, v187, v190, v191, v192, v193, v194, v195, v196, v197, v198, v199, v202, v208,
        v217, v222, v229, v239, v257, v269, v276, v281, v283, v302, v320, v321, v331, v333, v334, v335,
        v336, v337, v338, v339, v340, v341, v342, v343, v344, v352, v353, v358, v366, v369, v373, v374,
        v375, v377, v379, v382, v391, v392, v401, v402, v403, v404, v405, v406, v407, v408, v410, v413,
        v415, v421, v433, v442, v443, v444, v445, v446, v447, v448, v449, v451, v452, v461, v466, v467,
        v477, v481, v483, v484, v485, v489, v490, v507, v511, v512, v529, v532, v533, v534, v538, v541,
        v542, v544, v545, v546, v554, v555;
    struct s_142b6f720_33 *v3;
    uint32_t v5, v7, v9, v10, v11, v14, v16, v17, v18, v21, v24, v26, v27, v28, v31, v32, v34, v35, v36,
        v46, v47, v51, v52, v53, v57, v60, v62, v63, v66, v68, v69, v70, v71, v72, v73, v74, v79, v80,
        v81, v83, v84, v87, v89, v90, v91, v92, v93, v94, v95, v100, v102, v105, v106, v107, v110, v112,
        v113, v114, v115, v116, v117, v119, v120, v121, v125, v127, v128, v130, v131, v134, v136, v137,
        v138, v139, v140, v141, v142, v147, v149, v150, v152, v153, v156, v158, v159, v160, v161, v162,
        v163, v164, v169, v171, v172, v174, v175, v178, v180, v181, v182, v183, v184, v185, v186, v189,
        v206, v207, v211, v212, v213, v214, v215, v218, v219, v223, v225, v226, v227, v231, v233, v235,
        v237, v240, v241, v242, v245, v248, v250, v251, v252, v254, v255, v256, v258, v259, v260, v261,
        v263, v264, v266, v267, v268, v270, v271, v272, v275, v277, v278, v279, v280, v284, v286, v287,
        v289, v290, v293, v295, v296, v297, v298, v299, v300, v301, v304, v305, v306, v308, v311, v313,
        v314, v315, v316, v317, v318, v319, v322, v323, v324, v325, v326, v327, v328, v329, v330, v332,
        v347, v348, v351, v355, v364, v367, v386, v388, v396, v397, v400, v411, v419, v420, v424, v425,
        v428, v430, v438, v439, v440, v441, v457, v459, v462, v463, v472, v474, v488, v510, v531, v536,
        v548, v550, v551;
    struct s_142b6f720_35 *v6;
    struct s_142b6f720_36 *v13;
    struct s_142b6f720_37 *v20;
    bool v22, v44, v48, v104, v216, v221, v238, v273, v303, v552;
    struct s_142b6f720_38 *v30;
    int32_t v41, v43, v45;
    uint8_t v42, v101, v244, v307, v357;
    struct s_142b6f720_39 *v49;
    uint128_t v61, v65, v82, v86, v109, v129, v133, v151, v155, v173, v177, v210, v247, v288, v292, v310,
        v354, v423;
    struct s_142b6f720_40 *v76;
    struct s_142b6f720_41 *v77;
    struct s_142b6f720_42 *v123;
    struct s_142b6f720_46 *v144;
    struct s_142b6f720_47 *v146;
    struct s_142b6f720_48 *v166;
    struct s_142b6f720_49 *v168;
    struct s_142b6f720_50 *v188;
    struct s_142b6f720_51 *v230;
    struct s_142b6f720_54 *v262;
    struct s_142b6f720_55 *v274;
    uint16_t v356;
    struct s_140c4eb90_1 *v359;
    struct s_1454a2bf0_1 *v368, *v371;
    struct s_1454a2bf0_0 *v370;
    struct s_142b6f720_63 *v372;
    struct s_142b6f720_62 *v464;
    struct s_142b6f720_61 *v465;
    struct s_142b6f720_59 *v482;
    struct s_142b6f720_60 *v530;
    struct s_142b6f720_64 *v553;
    uint32_t local_11c;
    uint64_t local_118;
    uint64_t local_110;
    uint64_t local_108;
    uint8_t local_100[8];
    uint8_t local_f8[8];
    uint32_t local_f0;
    uint32_t local_ec;
    uint64_t local_e8;
    uint64_t local_e0;
    uint32_t local_d4;
    uint64_t local_d0;
    uint64_t local_c8;
    uint64_t local_c0;
    uint8_t local_b8[8];
    uint64_t local_b0;
    uint8_t local_a8[8];
    uint64_t local_a0;
    uint64_t local_98;
    uint8_t local_90[8];
    uint64_t local_88;
    uint64_t local_80;
    uint64_t local_78;
    uint64_t local_70;

    local_118 = (uint64_t)a1;
    v1 = ((char *)(a1)) + 24;
    local_78 = (uint64_t)a4;
    local_80 = (uint64_t)a3;
    v2 = sub_144f97130(16);
    if (v2 != 0) {
        *(uint128_u *)v2 = 0;
    }
    local_70 = v2;
    sub_145b20d30(((struct s_140003fc0_0 *)(v1)), &local_70);
    v3 = (struct s_142b6f720_33 *)local_118;
    v4 = *(uint64_u *)(v3->f0x20_64 + ((uint64_t)(v3->f0x1c_32 - 1) << 3));
    local_d0 = v4;
    if ((uint8_t)sub_145a2e080(a2, v4) == 0) {
        return;
    }
    local_e8 = (uint64_t)&v3->f0x28_32;
    v5 = *(uint32_u *)(local_d0 + 4);
    if (v3->f0x28_32 * 1392 / 100 < v5) {
        sub_142b71c60(((struct s_1400262f0_0 *)(local_e8)), v5);
    }
    v6 = (struct s_142b6f720_35 *)local_d0;
    v7 = v6->f0x0_32;
    v8 = (void *)v6->f0x8_64;
    v9 = v7 << 4;
    if (v9 == 0) {
        v10 = 0;
    } else {
        v10 = 0;
        for (;;) {
            if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v8)) + (uint64_t)(v10 >> 4) * 1936 + (v10 & 0xf)))) break;
            v11 = v10 + 1;
            if (v9 == v11) {
                v10 = v9;
                break;
            }
            v10 = v11;
        }
    }
    v12 = (uint64_t)(v10 >> 4) * 1936 + (v10 & 0xf) * 120;
    if (__builtin_expect(!!(v12 != (uint64_t)(v7 & 0xfffffff) * 1936), 1)) {
        local_d4 = v10;
        local_11c = v9;
        local_a0 = (uint64_t)v8;
        v13 = ((struct s_142b6f720_36 *)(((char *)(v8)) + (v12 + 16)));
        do {
            v14 = v13->f0x48_32;
            v15 = (void *)v13->f0x50_64;
            v16 = v14 << 4;
            if (v16 == 0) {
                v17 = 0;
            } else {
                v17 = 0;
                for (;;) {
                    if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v15)) + (uint64_t)(v17 >> 4) * 272 + (v17 & 0xf)))) break;
                    v18 = v17 + 1;
                    if (v16 == v18) {
                        v17 = v16;
                        break;
                    }
                    v17 = v18;
                }
            }
            v19 = (uint64_t)(v17 >> 4) * 272 + (uint8_t)(v17 << 4);
            if (v19 != (uint64_t)(v14 & 0xfffffff) * 272) {
                v20 = ((struct s_1400262f0_0 *)(((char *)(v15)) + (v19 + 16)));
                do {
                    *(uint32_u *)v20->f0x8_64 = v20->f0x0_32;
                    if (v17 == v16) {
                        v21 = v16;
                        goto continue_b29;
                    }
                    v21 = v17 + 1;
                    for (;;) {
                        v22 = v21 == v16;
                        if (v21 >= v16) {
                            if (v22) break;
                        } else if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v15)) + (uint64_t)(v21 >> 4) * 272 + (v21 & 0xf)))) goto continue_b29;
                        v21 = v21 + 1;
                    }
                    v21 = v16;
                continue_b29:
                    v23 = ((v21 & 0xf) << 4) + ((uint64_t)(v21 >> 4) * 272 + (uint64_t)v15);
                    v20 = (struct s_142b6f720_37 *)(v23 + 16);
                    v17 = v21;
                } while (v23 != (uint64_t)(v13->f0x48_32 & 0xfffffff) * 272 + v13->f0x50_64);
            }
            v24 = v13->f0x68_32;
            v25 = (void *)v13->f0x70_64;
            v26 = v24 << 4;
            if (v26 == 0) {
                v27 = 0;
            } else {
                v27 = 0;
                for (;;) {
                    if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v25)) + (uint64_t)(v27 >> 4) * 1552 + (v27 & 0xf)))) break;
                    v28 = v27 + 1;
                    if (v26 == v28) {
                        v27 = v26;
                        break;
                    }
                    v27 = v28;
                }
            }
            v29 = (uint64_t)(v27 >> 4) * 1552 + (v27 & 0xf) * 96;
            if (v29 != (uint64_t)(v24 & 0xfffffff) * 1552) {
                local_f0 = v26;
                local_98 = (uint64_t)v25;
                v30 = ((struct s_140117a50_0 *)(((char *)(v25)) + (v29 + 16)));
                v31 = v27;
                do {
                    v32 = v30->f0x50_32;
                    *(ptr_u *)local_f8 = v30;
                    v33 = (void *)v30->f0x58_64;
                    *(uint32_u *)local_100 = v31;
                    v34 = v32 << 4;
                    if (v34 == 0) {
                        v35 = 0;
                    } else {
                        v35 = 0;
                        for (;;) {
                            if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v33)) + (uint64_t)(v35 >> 4) * 400 + (v35 & 0xf)))) break;
                            v36 = v35 + 1;
                            if (v34 == v36) {
                                v35 = v34;
                                break;
                            }
                            v35 = v36;
                        }
                    }
                    v37 = (uint64_t)(v32 & 0xfffffff) * 400;
                    v38 = (uint64_t)(v35 >> 4) * 400 + (v35 & 0xf) * 24;
                    if (v38 != v37) {
                        v39 = v37 + 16;
                        v40 = v38 + 16;
                        v41 = 0;
                        v42 = 0;
                        do {
                            v43 = *(uint32_u *)(((char *)(v33)) + v40 + 12);
                            v44 = (v42 & 1) == 0;
                            v45 = v44 ? v43 : (v41 >= v43 ? v43 : v41);
                            v46 = v44 ? 1 : (uint32_t)v42;
                            if (v35 == v34) {
                                v47 = v34;
                                goto continue_b61;
                            }
                            v47 = v35 + 1;
                            for (;;) {
                                v48 = v47 == v34;
                                if (v47 >= v34) {
                                    if (v48) break;
                                } else if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v33)) + (uint64_t)(v47 >> 4) * 400 + (v47 & 0xf)))) goto continue_b61;
                                v47 = v47 + 1;
                            }
                            v47 = v34;
                        continue_b61:
                            v40 = (uint64_t)(v47 >> 4) * 400 + (v47 & 0xf) * 24 + 16;
                            v41 = v45;
                            v42 = v46;
                            v35 = v47;
                        } while (v40 != v39);
                        if (__builtin_expect(!!(((uint8_t)v46 & 1) != 0 && v45 >= 1), 1)) {
                            local_110 = 0;
                            local_c8 = (uint32_t)v45;
                            do {
                                v49 = ((struct s_1405e8300_33 *)(*(ptr_u *)local_f8));
                                v50 = (void *)v49->f0x20_64;
                                v51 = v49->f0x18_32 << 4;
                                if (v51 == 0) {
                                    v52 = 0;
                                } else {
                                    v52 = 0;
                                    for (;;) {
                                        if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v50)) + (uint64_t)(v52 >> 4) * 144 + (v52 & 0xf)))) break;
                                        v53 = v52 + 1;
                                        if (__builtin_expect(!!(v51 == v53), 1)) {
                                            v52 = v51;
                                            break;
                                        }
                                        v52 = v53;
                                    }
                                }
                                v54 = (uint64_t)v51 * 9;
                                v55 = (uint64_t)(v52 >> 4) * 144 + ((uint64_t)(v52 & 0xf) << 3);
                                if (v55 == v54) goto continue_b72;
                                *(uint32_u *)local_a8 = v51;
                                local_e0 = (uint64_t)v50;
                                local_b0 = v54 + 16;
                                v56 = v55 + 16;
                                do {
                                    v57 = v13->f0x48_32;
                                    v58 = (void *)v13->f0x50_64;
                                    local_ec = v52;
                                    if (v57 != 0) {
                                        v59 = *(uint64_u *)(((char *)(v50)) + v56);
                                        v60 = v57 - 1;
                                        v61 = (uint8_t)(v59 >> 32) & 0x7f;
                                        v62 = (uint32_t)(v59 >> 32) >> 7;
                                        for (;;) {
                                            v63 = v62 & v60;
                                            v64 = ((char *)(v58)) + (uint64_t)v63 * 272;
                                            v65 = *(uint128_t *)v64;
                                            v66 = movemask8x16(v_eq8x16(v65, v_shuffle8x16(v61, v61, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                                            if (v66 != 0) {
                                                v67 = ((char *)(v64)) + 16;
                                                v68 = (uint16_t)v66;
                                                do {
                                                    v69 = ctz32(v68);
                                                    if (*(uint32_u *)(((char *)(v67)) + (v69 << 4)) != (uint32_t)(v59 >> 32)) goto continue_142b6fcaf;
                                                    v70 = v69 | (v63 << 4);
                                                    if (v70 == -1) goto break_b88;
                                                    v71 = v57 << 4;
                                                    if (v70 == v71) {
                                                        v72 = v70;
                                                        goto L_b89;
                                                    }
                                                    v72 = v70;
                                                    for (;;) {
                                                        if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v58)) + (uint64_t)(v72 >> 4) * 272 + (v72 & 0xf)))) goto L_b89;
                                                        v73 = v72 + 1;
                                                        if (v71 == v73) {
                                                            v72 = v71;
                                                            goto L_b89;
                                                        }
                                                        v72 = v73;
                                                    }
                                                continue_142b6fcaf:
                                                    v74 = (v68 - 1) & v68;
                                                    v68 = v74;
                                                } while (v68 != 0);
                                            }
                                            if (movemask8x16(v_select8x16(v65, v_neg8x16(v65), v65) & v_ne8x16(v65, 0)) != 0) break;
                                            v62 = v63 + 1;
                                        }
                                    }
                                break_b88:
                                    v72 = v57 << 4;
                                L_b89:
                                    v75 = (uint64_t)(v72 >> 4) * 272 + (uint8_t)(v72 << 4);
                                    if (__builtin_expect(!!(v75 != (uint64_t)(v57 & 0xfffffff) * 272), 1)) {
                                        v76 = ((struct s_140117a50_0 *)(*(ptr_u *)local_f8));
                                        v77 = ((struct s_140001550_33 *)(*(ptr_u *)(((char *)(v58)) + (v75 + 16) + 8)));
                                        v78 = (void *)v76->f0x58_64;
                                        v79 = v76->f0x50_32;
                                        local_c0 = (uint64_t)v78;
                                        if (v79 != 0) {
                                            v80 = v77->f0x4_32;
                                            v81 = v79 - 1;
                                            v82 = (uint8_t)v80 & 0x7f;
                                            v83 = v80 >> 7;
                                            for (;;) {
                                                v84 = v83 & v81;
                                                v85 = ((char *)(v78)) + (uint64_t)v84 * 400;
                                                v86 = *(uint128_t *)v85;
                                                v87 = movemask8x16(v_eq8x16(v86, v_shuffle8x16(v82, v82, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                                                if (v87 != 0) {
                                                    v88 = ((char *)(v85)) + 16;
                                                    v89 = (uint16_t)v87;
                                                    do {
                                                        v90 = ctz32(v89);
                                                        if (*(uint32_u *)(((char *)(v88)) + (uint64_t)v90 * 24) != v80) goto continue_142b6fdb7;
                                                        v91 = v90 | (v84 << 4);
                                                        if (v91 == -1) goto break_b103;
                                                        v92 = v79 << 4;
                                                        if (v91 == v92) {
                                                            v93 = v91;
                                                            goto L_b104;
                                                        }
                                                        v93 = v91;
                                                        for (;;) {
                                                            if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v78)) + (uint64_t)(v93 >> 4) * 400 + (v93 & 0xf)))) goto L_b104;
                                                            v94 = v93 + 1;
                                                            if (v92 == v94) {
                                                                v93 = v92;
                                                                goto L_b104;
                                                            }
                                                            v93 = v94;
                                                        }
                                                    continue_142b6fdb7:
                                                        v95 = (v89 - 1) & v89;
                                                        v89 = v95;
                                                    } while (v89 != 0);
                                                }
                                                if (movemask8x16(v_select8x16(v86, v_neg8x16(v86), v86) & v_ne8x16(v86, 0)) != 0) break;
                                                v83 = v84 + 1;
                                            }
                                        }
                                    break_b103:
                                        v93 = v79 << 4;
                                    L_b104:
                                        v96 = (uint64_t)(v93 >> 4) * 400 + (v93 & 0xf) * 24;
                                        if (v96 != (uint64_t)(v79 & 0xfffffff) * 400) {
                                            v97 = v96 + 16;
                                            local_108 = sub_1411c13d0(v77);
                                            v98 = local_c0;
                                            v99 = local_110;
                                            local_88 = v97;
                                            v100 = *(uint32_u *)(*(uint64_u *)(v98 + v97 + 16) + (v99 << 2));
                                            v101 = (uint8_t)v100 & 0x7f;
                                            *(uint32_u *)local_b8 = v100 >> 7;
                                            *(uint32_u *)local_90 = ((uint64_t)v100 & 0xffffffffffffff00) | v101;
                                            for (;;) {
                                                v102 = v13->f0x48_32;
                                                v103 = (void *)v13->f0x50_64;
                                                v104 = v102 == 0;
                                                if (v104) {
                                                    v105 = 0;
                                                } else {
                                                    v106 = v102 - 1;
                                                    v107 = v106 & *(uint32_u *)local_b8;
                                                    for (;;) {
                                                        v108 = ((char *)(v103)) + (uint64_t)v107 * 272;
                                                        v109 = *(uint128_t *)v108;
                                                        v110 = movemask8x16(v_eq8x16(v109, v_shuffle8x16((uint128_t)v101, (uint128_t)v101, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                                                        if (v110 != 0) {
                                                            v111 = ((char *)(v108)) + 16;
                                                            v112 = (uint16_t)v110;
                                                            do {
                                                                if (*(uint32_u *)(((char *)(v111)) + (ctz32(v112) << 4)) == v100) goto break_b105;
                                                                v113 = (v112 - 1) & v112;
                                                                v112 = v113;
                                                            } while (v112 != 0);
                                                        }
                                                        v114 = movemask8x16(v_select8x16(v109, v_neg8x16(v109), v109) & v_ne8x16(v109, 0));
                                                        if (v114 == 0) goto continue_142b6ff50;
                                                        v115 = v13->f0x4c_32;
                                                        if (v115 == v102 * 1392 / 100) {
                                                            v105 = v115;
                                                            break;
                                                        }
                                                        v116 = ctz32(v114);
                                                        v117 = (v107 << 4) | v116;
                                                        *(uint8_t *)(((char *)(v108)) + v116) = *(uint32_u *)local_90;
                                                        v13->f0x4c_32 = v13->f0x4c_32 + 1;
                                                        v118 = (void *)v13->f0x50_64;
                                                        v119 = v13->f0x48_32 << 4;
                                                        if (v117 == v119) {
                                                            v120 = v117;
                                                        } else {
                                                            v120 = v117;
                                                            for (;;) {
                                                                if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v118)) + (uint64_t)(v120 >> 4) * 272 + (v120 & 0xf)))) break;
                                                                v121 = v120 + 1;
                                                                if (v119 == v121) {
                                                                    v120 = v119;
                                                                    break;
                                                                }
                                                                v120 = v121;
                                                            }
                                                        }
                                                        v122 = (void *)local_108;
                                                        v123 = ((struct s_140117a50_0 *)(*(ptr_u *)local_f8));
                                                        v124 = ((v120 & 0xf) << 4) + ((uint64_t)v118 + (uint64_t)(v120 >> 4) * 272);
                                                        *(uint32_u *)(v124 + 16) = v100;
                                                        *(ptr_u *)(v124 + 24) = v122;
                                                        *(uint32_u *)v122 = *(uint32_u *)(*(uint64_u *)(local_c0 + local_88 + 16) + (local_110 << 2));
                                                        v125 = v123->f0x50_32;
                                                        v126 = (void *)v123->f0x58_64;
                                                        if (v125 != 0) {
                                                            v127 = v125 - 1;
                                                            v128 = *(uint32_u *)(local_108 + 4);
                                                            v129 = (uint8_t)v128 & 0x7f;
                                                            v130 = v128 >> 7;
                                                            for (;;) {
                                                                v131 = v130 & v127;
                                                                v132 = ((char *)(v126)) + (uint64_t)v131 * 400;
                                                                v133 = *(uint128_t *)v132;
                                                                v134 = movemask8x16(v_eq8x16(v133, v_shuffle8x16(v129, v129, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                                                                if (v134 != 0) {
                                                                    v135 = ((char *)(v132)) + 16;
                                                                    v136 = (uint16_t)v134;
                                                                    do {
                                                                        v137 = ctz32(v136);
                                                                        if (*(uint32_u *)(((char *)(v135)) + (uint64_t)v137 * 24) != v128) goto continue_142b701eb;
                                                                        v138 = v137 | (v131 << 4);
                                                                        if (v138 == -1) goto break_b157;
                                                                        v139 = v125 << 4;
                                                                        if (v138 == v139) {
                                                                            v140 = v138;
                                                                            goto L_b158;
                                                                        }
                                                                        v140 = v138;
                                                                        for (;;) {
                                                                            if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v126)) + (uint64_t)(v140 >> 4) * 400 + (v140 & 0xf)))) goto L_b158;
                                                                            v141 = v140 + 1;
                                                                            if (v139 == v141) {
                                                                                v140 = v139;
                                                                                goto L_b158;
                                                                            }
                                                                            v140 = v141;
                                                                        }
                                                                    continue_142b701eb:
                                                                        v142 = (v136 - 1) & v136;
                                                                        v136 = v142;
                                                                    } while (v136 != 0);
                                                                }
                                                                if (movemask8x16(v_select8x16(v133, v_neg8x16(v133), v133) & v_ne8x16(v133, 0)) != 0) break;
                                                                v130 = v131 + 1;
                                                            }
                                                        }
                                                    break_b157:
                                                        v140 = v125 << 4;
                                                    L_b158:
                                                        v143 = (uint64_t)(v140 >> 4) * 400 + (v140 & 0xf) * 24;
                                                        if (v143 != (uint64_t)(v125 & 0xfffffff) * 400) {
                                                            *(uint32_u *)(local_108 + 4) = *(uint32_u *)(*(uint64_u *)(((char *)(v126)) + (v143 + 16) + 16) + (local_110 << 2));
                                                        }
                                                        v144 = ((struct s_14092c7e0_0 *)(*(ptr_u *)(local_108 + 88)));
                                                        if (v144 == NULL) goto break_b105;
                                                        if (v144->f0xc_32 != 0) {
                                                            v145 = (void *)v144->f0x10_64;
                                                            do {
                                                                v146 = ((struct s_140117a50_0 *)(*(ptr_u *)local_f8));
                                                                v147 = v146->f0x50_32;
                                                                v148 = (void *)v146->f0x58_64;
                                                                if (v147 != 0) {
                                                                    v149 = *(uint32_u *)v145;
                                                                    v150 = v147 - 1;
                                                                    v151 = (uint8_t)v149 & 0x7f;
                                                                    v152 = v149 >> 7;
                                                                    for (;;) {
                                                                        v153 = v152 & v150;
                                                                        v154 = ((char *)(v148)) + (uint64_t)v153 * 400;
                                                                        v155 = *(uint128_t *)v154;
                                                                        v156 = movemask8x16(v_eq8x16(v155, v_shuffle8x16(v151, v151, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                                                                        if (v156 != 0) {
                                                                            v157 = ((char *)(v154)) + 16;
                                                                            v158 = (uint16_t)v156;
                                                                            do {
                                                                                v159 = ctz32(v158);
                                                                                if (*(uint32_u *)(((char *)(v157)) + (uint64_t)v159 * 24) != v149) goto continue_142b7031d;
                                                                                v160 = v159 | (v153 << 4);
                                                                                if (v160 == -1) goto break_b176;
                                                                                v161 = v147 << 4;
                                                                                if (v160 == v161) {
                                                                                    v162 = v160;
                                                                                    goto L_b177;
                                                                                }
                                                                                v162 = v160;
                                                                                for (;;) {
                                                                                    if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v148)) + (uint64_t)(v162 >> 4) * 400 + (v162 & 0xf)))) goto L_b177;
                                                                                    v163 = v162 + 1;
                                                                                    if (v161 == v163) {
                                                                                        v162 = v161;
                                                                                        goto L_b177;
                                                                                    }
                                                                                    v162 = v163;
                                                                                }
                                                                            continue_142b7031d:
                                                                                v164 = (v158 - 1) & v158;
                                                                                v158 = v164;
                                                                            } while (v158 != 0);
                                                                        }
                                                                        if (movemask8x16(v_select8x16(v155, v_neg8x16(v155), v155) & v_ne8x16(v155, 0)) != 0) break;
                                                                        v152 = v153 + 1;
                                                                    }
                                                                }
                                                            break_b176:
                                                                v162 = v147 << 4;
                                                            L_b177:
                                                                v165 = (uint64_t)(v162 >> 4) * 400 + (v162 & 0xf) * 24;
                                                                if (v165 != (uint64_t)(v147 & 0xfffffff) * 400) {
                                                                    v166 = (struct s_142b6f720_48 *)local_108;
                                                                    *(uint32_u *)v145 = *(uint32_u *)(*(uint64_u *)(((char *)(v148)) + (v165 + 16) + 16) + (local_110 << 2));
                                                                    v144 = (struct s_142b6f720_46 *)v166->f0x58_64;
                                                                }
                                                                v145 = ((char *)(v145)) + 4;
                                                            } while ((uint64_t)v145 != ((uint64_t)v144->f0xc_32 << 2) + v144->f0x10_64);
                                                        }
                                                        if (v144->f0x1c_32 == 0) goto break_b105;
                                                        v167 = (void *)v144->f0x20_64;
                                                        do {
                                                            v168 = ((struct s_140117a50_0 *)(*(ptr_u *)local_f8));
                                                            v169 = v168->f0x50_32;
                                                            v170 = (void *)v168->f0x58_64;
                                                            if (v169 != 0) {
                                                                v171 = *(uint32_u *)v167;
                                                                v172 = v169 - 1;
                                                                v173 = (uint8_t)v171 & 0x7f;
                                                                v174 = v171 >> 7;
                                                                for (;;) {
                                                                    v175 = v174 & v172;
                                                                    v176 = ((char *)(v170)) + (uint64_t)v175 * 400;
                                                                    v177 = *(uint128_t *)v176;
                                                                    v178 = movemask8x16(v_eq8x16(v177, v_shuffle8x16(v173, v173, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                                                                    if (v178 != 0) {
                                                                        v179 = ((char *)(v176)) + 16;
                                                                        v180 = (uint16_t)v178;
                                                                        do {
                                                                            v181 = ctz32(v180);
                                                                            if (*(uint32_u *)(((char *)(v179)) + (uint64_t)v181 * 24) != v171) goto continue_142b70460;
                                                                            v182 = v181 | (v175 << 4);
                                                                            if (v182 == -1) goto break_b195;
                                                                            v183 = v169 << 4;
                                                                            if (v182 == v183) {
                                                                                v184 = v182;
                                                                                goto L_b196;
                                                                            }
                                                                            v184 = v182;
                                                                            for (;;) {
                                                                                if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v170)) + (uint64_t)(v184 >> 4) * 400 + (v184 & 0xf)))) goto L_b196;
                                                                                v185 = v184 + 1;
                                                                                if (v183 == v185) {
                                                                                    v184 = v183;
                                                                                    goto L_b196;
                                                                                }
                                                                                v184 = v185;
                                                                            }
                                                                        continue_142b70460:
                                                                            v186 = (v180 - 1) & v180;
                                                                            v180 = v186;
                                                                        } while (v180 != 0);
                                                                    }
                                                                    if (movemask8x16(v_select8x16(v177, v_neg8x16(v177), v177) & v_ne8x16(v177, 0)) != 0) break;
                                                                    v174 = v175 + 1;
                                                                }
                                                            }
                                                        break_b195:
                                                            v184 = v169 << 4;
                                                        L_b196:
                                                            v187 = (uint64_t)(v184 >> 4) * 400 + (v184 & 0xf) * 24;
                                                            if (v187 != (uint64_t)(v169 & 0xfffffff) * 400) {
                                                                v188 = (struct s_142b6f720_50 *)local_108;
                                                                *(uint32_u *)v167 = *(uint32_u *)(*(uint64_u *)(((char *)(v170)) + (v187 + 16) + 16) + (local_110 << 2));
                                                                v144 = (struct s_142b6f720_46 *)v188->f0x58_64;
                                                            }
                                                            v167 = ((char *)(v167)) + 4;
                                                        } while ((uint64_t)v167 != ((uint64_t)v144->f0x1c_32 << 2) + v144->f0x20_64);
                                                        goto break_b105;
                                                    continue_142b6ff50:
                                                        v107 = (v107 + 1) & v106;
                                                    }
                                                }
                                                v189 = v105 << 1;
                                                v190 = mulhi_u64((uint64_t)(v189 < 17 ? 16 : v189) * 100 + 86, 0x2f149902f149903) - 1;
                                                v191 = (v190 >> 1) | v190;
                                                v192 = (v191 >> 2) | v191;
                                                v193 = (v192 >> 4) | v192;
                                                v194 = (v193 >> 8) | v193;
                                                v195 = ((v194 >> 16) | v194) + 1;
                                                v196 = (v195 >> 4) * 272;
                                                v197 = sub_144d9c140(16, v196);
                                                v13->f0x50_64 = v197;
                                                v13->f0x48_32 = (uint32_t)(v195 >> 4);
                                                v198 = 0;
                                                do {
                                                    *(uint64_u *)(v197 + v198) = 0x8080808080808080;
                                                    *(uint64_u *)(((char *)((void *)(v197 + v198))) + 8) = 0x8080808080808080;
                                                    v198 = v198 + 272;
                                                } while (v196 != v198);
                                                if (!v104) {
                                                    v199 = (uint64_t)v102 * 272 + (uint64_t)v103;
                                                    v200 = v103;
                                                    do {
                                                        v201 = ((char *)(v200)) + 16;
                                                        v202 = 0;
                                                        do {
                                                            v203 = ((char *)(v200)) + v202;
                                                            if (sub_overflow_s8(0, *(uint8_t *)v203)) goto continue_b134;
                                                            v204 = (void *)v13->f0x50_64;
                                                            v205 = ((char *)(v201)) + (v202 << 4);
                                                            v206 = *(uint32_u *)v205;
                                                            v207 = v13->f0x48_32 - 1;
                                                            v208 = (v206 >> 7) & v207;
                                                            for (;;) {
                                                                v209 = ((char *)(v204)) + v208 * 272;
                                                                v210 = *(uint128_t *)v209;
                                                                v211 = movemask8x16(v_select8x16(v210, v_neg8x16(v210), v210) & v_ne8x16(v210, 0));
                                                                if (v211 != 0) break;
                                                                v208 = ((uint32_t)v208 + 1) & v207;
                                                            }
                                                            v212 = ctz32(v211);
                                                            *(uint8_t *)(((char *)(v209)) + v212) = (uint8_t)v206 & 0x7f;
                                                            *(uint128_u *)(((char *)(v209)) + (v212 << 4) + 16) = *(uint128_u *)v205;
                                                            *(uint8_t *)v203 = 128;
                                                        continue_b134:
                                                            v202 = v202 + 1;
                                                        } while (v202 != 16);
                                                        v200 = ((char *)(v200)) + 272;
                                                    } while ((uint64_t)v200 != v199);
                                                }
                                                if (v103 != NULL) {
                                                    sub_144d9c130(((uint64_t)(v103)));
                                                }
                                            }
                                        }
                                    }
                                break_b105:
                                    v213 = *(uint32_u *)local_a8;
                                    v214 = local_ec;
                                    v50 = (void *)local_e0;
                                    if (v214 == v213) {
                                        v215 = v213;
                                        goto continue_b139;
                                    }
                                    v215 = v214 + 1;
                                    for (;;) {
                                        v216 = v215 == v213;
                                        if (v215 >= v213) {
                                            if (v216) break;
                                        } else if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v50)) + (uint64_t)(v215 >> 4) * 144 + (v215 & 0xf)))) goto continue_b139;
                                        v215 = v215 + 1;
                                    }
                                    v215 = v213;
                                continue_b139:
                                    v56 = (uint64_t)(v215 >> 4) * 144 + ((uint64_t)(v215 & 0xf) << 3) + 16;
                                    v52 = v215;
                                } while (v56 != local_b0);
                            continue_b72:
                                v217 = local_110 + 1;
                                local_110 = v217;
                            } while (v217 != local_c8);
                        }
                    }
                    v218 = local_f0;
                    v219 = *(uint32_u *)local_100;
                    v220 = (void *)local_98;
                    if (v219 == v218) {
                        v31 = v218;
                        goto continue_b201;
                    }
                    v31 = v219 + 1;
                    for (;;) {
                        v221 = v31 == v218;
                        if (v31 >= v218) {
                            if (v221) break;
                        } else if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v220)) + (uint64_t)(v31 >> 4) * 1552 + (v31 & 0xf)))) goto continue_b201;
                        v31 = v31 + 1;
                    }
                    v31 = v218;
                continue_b201:
                    v222 = (v31 & 0xf) * 96 + ((uint64_t)(v31 >> 4) * 1552 + (uint64_t)v220);
                    v30 = (struct s_142b6f720_38 *)(v222 + 16);
                } while (v222 != (uint64_t)(v13->f0x68_32 & 0xfffffff) * 1552 + v13->f0x70_64);
            }
            v223 = v13->f0x58_32;
            v224 = (void *)v13->f0x60_64;
            v225 = v223 << 4;
            if (v225 == 0) {
                v226 = 0;
            } else {
                v226 = 0;
                for (;;) {
                    if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v224)) + (uint64_t)(v226 >> 4) * 1168 + (v226 & 0xf)))) break;
                    v227 = v226 + 1;
                    if (v225 == v227) {
                        v226 = v225;
                        break;
                    }
                    v226 = v227;
                }
            }
            v228 = ((char *)((void *)v13)) + 8;
            v229 = (uint64_t)(v226 >> 4) * 1168 + (v226 & 0xf) * 72;
            if (v229 != (uint64_t)(v223 & 0xfffffff) * 1168) {
                v230 = ((struct s_142b6f720_51 *)(((char *)(v224)) + (v229 + 16)));
                do {
                    if (v230->f0xc_32 != 0) {
                        v231 = v230->f0x0_32;
                        v232 = (void *)v230->f0x10_64;
                        do {
                            *(uint32_u *)v232 = v231;
                            v232 = ((char *)(v232)) + 40;
                        } while ((uint64_t)v232 != (uint64_t)v230->f0xc_32 * 40 + v230->f0x10_64);
                    }
                    if (v230->f0x2c_32 != 0) {
                        v233 = v230->f0x0_32;
                        v234 = (void *)v230->f0x30_64;
                        do {
                            *(uint32_u *)v234 = v233;
                            v234 = ((char *)(v234)) + 40;
                        } while ((uint64_t)v234 != (uint64_t)v230->f0x2c_32 * 40 + v230->f0x30_64);
                    }
                    if (v230->f0x3c_32 != 0) {
                        v235 = v230->f0x0_32;
                        v236 = (void *)v230->f0x40_64;
                        do {
                            *(uint32_u *)v236 = v235;
                            v236 = ((char *)(v236)) + 40;
                        } while ((uint64_t)v236 != (uint64_t)v230->f0x3c_32 * 40 + v230->f0x40_64);
                    }
                    if (v226 == v225) {
                        v237 = v225;
                        goto continue_b227;
                    }
                    v237 = v226 + 1;
                    for (;;) {
                        v238 = v237 == v225;
                        if (v237 >= v225) {
                            if (v238) break;
                        } else if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v224)) + (uint64_t)(v237 >> 4) * 1168 + (v237 & 0xf)))) goto continue_b227;
                        v237 = v237 + 1;
                    }
                    v237 = v225;
                continue_b227:
                    v239 = (uint64_t)(v237 >> 4) * 1168 + (uint64_t)v224 + (uint64_t)(v237 & 0xf) * 72;
                    v230 = (struct s_142b6f720_51 *)(v239 + 16);
                    v226 = v237;
                } while (v239 != (uint64_t)(v13->f0x58_32 & 0xfffffff) * 1168 + v13->f0x60_64);
            }
            for (;;) {
                v240 = *(uint32_u *)local_e8;
                if (v240 != 0) {
                    v241 = v13->f0x0_32;
                    v242 = v240 - 1;
                    v243 = *(ptr_u *)(local_118 + 48);
                    v244 = (uint8_t)v241 & 0x7f;
                    v245 = (v241 >> 7) & v242;
                    for (;;) {
                        v246 = ((char *)(v243)) + (uint64_t)v245 * 272;
                        v247 = *(uint128_t *)v246;
                        v248 = movemask8x16(v_eq8x16(v247, v_shuffle8x16((uint128_t)v244, (uint128_t)v244, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                        if (v248 != 0) {
                            v249 = ((char *)(v246)) + 16;
                            v250 = (uint16_t)v248;
                            do {
                                v251 = ctz32(v250);
                                if (*(uint32_u *)(((char *)(v249)) + (v251 << 4)) != v241) goto continue_142b70767;
                                v252 = local_11c;
                                v253 = (void *)local_a0;
                                v254 = v240 << 4;
                                v255 = v251 | (v245 << 4);
                                if (v255 == v254) goto break_b251;
                                v256 = v254 - 1;
                                v257 = v255;
                                for (;;) {
                                    if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v243)) + (uint64_t)((uint32_t)v257 >> 4) * 272 + ((uint32_t)v257 & 0xf)))) goto break_b251;
                                    if (v256 == (uint32_t)v257) goto break_b251;
                                    v257 = (uint32_t)(v257 + 1);
                                }
                            continue_142b70767:
                                v258 = (v250 - 1) & v250;
                                v250 = v258;
                            } while (v250 != 0);
                        }
                        v259 = movemask8x16(v_select8x16(v247, v_neg8x16(v247), v247) & v_ne8x16(v247, 0));
                        if (v259 != 0) break;
                        v245 = (v245 + 1) & v242;
                    }
                    v260 = *(uint32_u *)(local_118 + 44);
                    if (v260 == v240 * 1392 / 100) {
                        v261 = v260;
                        goto continue_b239;
                    }
                    v262 = (struct s_142b6f720_54 *)local_118;
                    v263 = ctz32(v259);
                    *(uint8_t *)(((char *)(v246)) + v263) = v244;
                    v264 = (v245 << 4) | v263;
                    v262->f0x2c_32 = v262->f0x2c_32 + 1;
                    v265 = (void *)v262->f0x30_64;
                    v266 = v262->f0x28_32 << 4;
                    if (v264 != v266) {
                        v252 = local_11c;
                        v253 = (void *)local_a0;
                        v267 = v264;
                        for (;;) {
                            if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v265)) + (uint64_t)(v267 >> 4) * 272 + (v267 & 0xf)))) break;
                            v268 = v267 + 1;
                            if (v266 == v268) {
                                v267 = v266;
                                break;
                            }
                            v267 = v268;
                        }
                    } else {
                        v267 = v264;
                        v252 = local_11c;
                        v253 = (void *)local_a0;
                    }
                    v269 = ((v267 & 0xf) << 4) + ((uint64_t)v265 + (uint64_t)(v267 >> 4) * 272);
                    *(uint32_u *)(v269 + 16) = v13->f0x0_32;
                    *(ptr_u *)(v269 + 24) = v228;
                    break;
                }
                v261 = 0;
            continue_b239:
                sub_142b71c60(((struct s_1400262f0_0 *)(local_e8)), v261 << 1);
            }
        break_b251:
            v270 = local_d4;
            v271 = v252;
            if (v270 == v252) goto continue_b259;
            v272 = v270 + 1;
            for (;;) {
                v273 = v272 == v252;
                if (v272 >= v252) {
                    if (v273) break;
                } else if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v253)) + (uint64_t)(v272 >> 4) * 1936 + (v272 & 0xf)))) {
                    v271 = v272;
                    goto continue_b259;
                }
                v272 = v272 + 1;
            }
        continue_b259:
            v274 = (struct s_142b6f720_55 *)local_d0;
            local_d4 = v271;
            v275 = v274->f0x0_32;
            v8 = (void *)v274->f0x8_64;
            v276 = (uint64_t)(v271 & 0xf) * 120 + ((uint64_t)(v271 >> 4) * 1936 + (uint64_t)v253);
            v13 = (struct s_142b6f720_36 *)(v276 + 16);
        } while (v276 != (uint64_t)(v275 & 0xfffffff) * 1936 + (uint64_t)v8);
        v277 = v275 << 4;
        v278 = v275;
        v3 = (struct s_142b6f720_33 *)local_118;
    } else {
        v277 = v9;
        v278 = v7;
    }
    if (v277 == 0) {
        v279 = 0;
    } else {
        v279 = 0;
        for (;;) {
            if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v8)) + (uint64_t)(v279 >> 4) * 1936 + (v279 & 0xf)))) break;
            v280 = v279 + 1;
            if (v277 == v280) {
                v279 = v277;
                break;
            }
            v279 = v280;
        }
    }
    v281 = (uint64_t)(v279 >> 4) * 1936 + (v279 & 0xf) * 120;
    if (v281 == (uint64_t)(v278 & 0xfffffff) * 1936) {
        return;
    }
    v282 = (void *)*(uint64_t __seg_gs *)0x58;
    *(ptr_u *)local_100 = ((char *)(v8)) + (v281 + 16);
    v283 = *(uint64_u *)v282;
    local_11c = v277;
    local_98 = (uint64_t)v8;
    local_110 = v283 + 5192;
    do {
        v284 = v3->f0x48_32;
        v285 = (void *)v3->f0x50_64;
        local_f0 = v279;
        if (v284 != 0) {
            v286 = v284 - 1;
            v287 = *(uint32_u *)*(uint64_u *)local_100;
            v288 = (uint8_t)v287 & 0x7f;
            v289 = v287 >> 7;
            for (;;) {
                v290 = v289 & v286;
                v291 = ((char *)(v285)) + (uint64_t)v290 * 2960;
                v292 = *(uint128_t *)v291;
                v293 = movemask8x16(v_eq8x16(v292, v_shuffle8x16(v288, v288, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                if (v293 != 0) {
                    v294 = ((char *)(v291)) + 16;
                    v295 = (uint16_t)v293;
                    do {
                        v296 = ctz32(v295);
                        if (*(uint32_u *)(((char *)(v294)) + (uint64_t)v296 * 184) != v287) goto continue_142b70a5e;
                        v277 = local_11c;
                        v297 = v296 | (v290 << 4);
                        if (v297 == -1) goto break_b283;
                        v298 = v284 << 4;
                        if (v297 == v298) {
                            v299 = v297;
                            goto L_b284;
                        }
                        v299 = v297;
                        for (;;) {
                            if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v285)) + (uint64_t)(v299 >> 4) * 2960 + (v299 & 0xf)))) goto L_b284;
                            v300 = v299 + 1;
                            if (v298 == v300) {
                                v299 = v298;
                                goto L_b284;
                            }
                            v299 = v300;
                        }
                    continue_142b70a5e:
                        v301 = (v295 - 1) & v295;
                        v295 = v301;
                    } while (v295 != 0);
                }
                if (movemask8x16(v_select8x16(v292, v_neg8x16(v292), v292) & v_ne8x16(v292, 0)) != 0) {
                    v277 = local_11c;
                    break;
                }
                v289 = v290 + 1;
            }
        }
    break_b283:
        v299 = v284 << 4;
    L_b284:
        if ((v299 & 0xf) * 184 + (uint64_t)(v299 >> 4) * 2960 == (uint64_t)(v284 & 0xfffffff) * 2960) {
            v302 = v284;
            for (;;) {
                v303 = (uint32_t)v302 == 0;
                if (v303) {
                    v304 = 0;
                } else {
                    v305 = v302 - 1;
                    v306 = *(uint32_u *)*(uint64_u *)local_100;
                    v307 = (uint8_t)v306 & 0x7f;
                    v308 = (v306 >> 7) & v305;
                    for (;;) {
                        v309 = ((char *)(v285)) + (uint64_t)v308 * 2960;
                        v310 = *(uint128_t *)v309;
                        v311 = movemask8x16(v_eq8x16(v310, v_shuffle8x16((uint128_t)v307, (uint128_t)v307, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                        if (v311 != 0) {
                            v312 = ((char *)(v309)) + 16;
                            v313 = (uint16_t)v311;
                            do {
                                v314 = ctz32(v313);
                                if (*(uint32_u *)(((char *)(v312)) + (uint64_t)v314 * 184) != v306) goto continue_142b70b55;
                                v315 = (uint32_t)v302 << 4;
                                v316 = v314 | (v308 << 4);
                                if (v316 == v315) {
                                    v317 = v315;
                                } else {
                                    v318 = v316;
                                    do {
                                        if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v285)) + (uint64_t)(v318 >> 4) * 2960 + (v318 & 0xf)))) {
                                            v317 = v318;
                                            goto L_b514;
                                        }
                                        v319 = v318 + 1;
                                        v318 = v319;
                                    } while (v315 != v318);
                                    v317 = v315;
                                }
                            L_b514:
                                v320 = v317 >> 4;
                                v321 = v317 & 0xf;
                                goto break_b515;
                            continue_142b70b55:
                                v322 = (v313 - 1) & v313;
                                v313 = v322;
                            } while (v313 != 0);
                        }
                        v323 = movemask8x16(v_select8x16(v310, v_neg8x16(v310), v310) & v_ne8x16(v310, 0));
                        if (v323 != 0) break;
                        v308 = (v308 + 1) & v305;
                    }
                    v324 = v3->f0x4c_32;
                    if (v324 != (uint32_t)v302 * 1392 / 100) {
                        v325 = ctz32(v323);
                        *(uint8_t *)(((char *)(v309)) + v325) = v307;
                        v3->f0x4c_32 = v3->f0x4c_32 + 1;
                        v326 = (v308 << 4) | v325;
                        v285 = (void *)v3->f0x50_64;
                        v327 = v3->f0x48_32 << 4;
                        if (v326 == v327) {
                            v328 = v326;
                        } else {
                            v328 = v326;
                            for (;;) {
                                if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v285)) + (uint64_t)(v328 >> 4) * 2960 + (v328 & 0xf)))) break;
                                v329 = v328 + 1;
                                if (v327 == v329) {
                                    v328 = v327;
                                    break;
                                }
                                v328 = v329;
                            }
                        }
                        v321 = v328 & 0xf;
                        v320 = v328 >> 4;
                        v330 = *(uint32_u *)*(uint64_u *)local_100;
                        v331 = v321 * 184 + (v320 * 2960 + (uint64_t)v285);
                        *(uint32_u *)(v331 + 16) = v330;
                        ((struct s_141e0d660_0 * (*)(FD_ANYARGS))sub_141e0d660)(v331 + 24, (uint8_t)v330);
                        break;
                    }
                    v304 = v324;
                }
                v332 = v304 << 1;
                local_c8 = (uint64_t)v285;
                v333 = mulhi_u64((uint64_t)(v332 < 17 ? 16 : v332) * 100 + 86, 0x2f149902f149903) - 1;
                v334 = (v333 >> 1) | v333;
                v335 = (v334 >> 2) | v334;
                v336 = (v335 >> 4) | v335;
                v337 = (v336 >> 8) | v336;
                v338 = ((v337 >> 16) | v337) + 1;
                v339 = (v338 >> 4) * 2960;
                v340 = sub_144d9c140(16, v339);
                *(uint64_u *)(local_118 + 80) = v340;
                *(uint32_u *)(local_118 + 72) = (uint32_t)(v338 >> 4);
                v3 = (struct s_142b6f720_33 *)local_118;
                v341 = 0;
                do {
                    *(uint64_u *)(v340 + v341) = 0x8080808080808080;
                    *(uint64_u *)(((char *)((void *)(v340 + v341))) + 8) = 0x8080808080808080;
                    v341 = v341 + 2960;
                } while (v339 != v341);
                if (!v303) {
                    v342 = local_c8;
                    *(uint64_u *)local_90 = (uint64_t)(uint32_t)v302 * 2960 + v342;
                    do {
                        local_b0 = v342;
                        local_88 = v342 + 16;
                        v343 = 0;
                        do {
                            local_e0 = v343;
                            if (sub_overflow_s8(0, *(uint8_t *)(v342 + v343))) goto continue_b302;
                            v344 = local_88 + local_e0 * 184;
                            v345 = (void *)(v344 + 96);
                            v346 = (void *)(v344 + 64);
                            v347 = *(uint32_u *)v344;
                            *(ptr_u *)local_b8 = v345;
                            v348 = v3->f0x48_32;
                            local_108 = (uint64_t)v346;
                            *(uint32_u *)local_f8 = ((uint64_t)v347 & 0xffffffffffffff00) | ((uint8_t)v347 & 0x7f);
                            v349 = (void *)(v344 + 68);
                            v350 = (void *)(v344 + 16);
                            *(ptr_u *)local_a8 = v349;
                            local_c0 = (uint64_t)v350;
                            v351 = (v348 - 1) & (v347 >> 7);
                            v352 = v348;
                            do {
                                v353 = v3->f0x50_64 + (uint64_t)v351 * 2960;
                                v354 = *(uint128_t *)v353;
                                v355 = movemask8x16(v_select8x16(v354, v_neg8x16(v354), v354) & v_ne8x16(v354, 0));
                                if (__builtin_expect(!!(v355 == 0), 0)) {
                                    v356 = v355;
                                    goto continue_b424;
                                }
                                v357 = *(uint32_u *)local_f8;
                                v358 = ctz32(v355);
                                local_ec = v355;
                                v359 = (struct s_140c4eb90_1 *)local_c0;
                                *(uint8_t *)(v353 + v358) = v357;
                                v360 = (void *)(v353 + v358 * 184);
                                v361 = ((char *)(v360)) + 32;
                                *(uint32_u *)(((char *)(v360)) + 16) = *(uint32_u *)v344;
                                *(uint32_u *)(((char *)(v360)) + 24) = *(uint32_u *)(v344 + 8);
                                *(uint128_u *)v361 = 0;
                                sub_140c4eb90(((struct s_1409cd730_32 *)(v361)), v359);
                                v362 = ((char *)(v360)) + 48;
                                *(uint128_u *)v362 = 0;
                                v363 = (void *)(v344 + 36);
                                v364 = *(uint32_u *)v363;
                                if (v364 != 0 && *(uint32_u *)(v344 + 32) == 0) {
                                    v365 = ((char *)(v360)) + 56;
                                    *(uint64_u *)v365 = 0;
                                    *(uint32_u *)v362 = 0;
                                    v366 = sub_144d9c140(8, (uint64_t)v364 * 152);
                                    *(uint64_u *)v365 = v366;
                                    if (v366 == 0) {
                                        __trap("bp");
                                    }
                                    *(uint32_u *)v362 = v364;
                                    v367 = *(uint32_u *)v363;
                                    if (v367 != 0) {
                                        v368 = ((struct s_140c4e990_32 *)(*(ptr_u *)(v344 + 40)));
                                        v369 = (uint64_t)v367 * 152;
                                        v370 = ((struct s_140c4e990_32 *)(*(ptr_u *)v365));
                                        local_e8 = v369;
                                        v371 = v368;
                                        do {
                                            if (v370 != NULL) {
                                                sub_1454a2bf0(v370, v371);
                                            }
                                            v370 = ((struct s_140c4e990_32 *)(((char *)((void *)v370)) + 152));
                                            v371 = ((struct s_140c4e990_32 *)(((char *)((void *)v371)) + 152));
                                            v369 = v369 - 152;
                                        } while (v369 != 0);
                                        v372 = ((struct s_141fc6970_32 *)(((char *)((void *)v368)) + 56));
                                        v373 = local_e8;
                                        do {
                                            sub_140c7bd70(((struct s_140054850_0 *)(((char *)((void *)v372)) + 40)));
                                            v374 = v372->f0x30_64;
                                            if (v374 != 0) {
                                                sub_144d9c130(v374);
                                            }
                                            v372->f0x28_32 = 0;
                                            v372->f0x30_64 = 0;
                                            v372->f0x1c_32 = 0;
                                            v375 = v372->f0x20_64;
                                            if (v375 != 0) {
                                                sub_144d9c130(v375);
                                            }
                                            v372->f0x18_32 = 0;
                                            v372->f0x20_64 = 0;
                                            sub_145ec3080(((struct s_140003fc0_0 *)(v372)));
                                            *(uint32_u *)(((char *)((void *)v372)) - 12) = 0;
                                            v376 = ((char *)((void *)v372)) - 8;
                                            v377 = *(uint64_u *)v376;
                                            if (v377 != 0) {
                                                sub_144d9c130(v377);
                                            }
                                            *(uint32_u *)(((char *)((void *)v372)) - 16) = 0;
                                            *(uint64_u *)v376 = 0;
                                            *(uint32_u *)(((char *)((void *)v372)) - 28) = 0;
                                            v378 = ((char *)((void *)v372)) - 24;
                                            v379 = *(uint64_u *)v378;
                                            if (v379 != 0) {
                                                sub_144d9c130(v379);
                                            }
                                            *(uint32_u *)(((char *)((void *)v372)) - 32) = 0;
                                            *(uint64_u *)v378 = 0;
                                            v372 = ((struct s_141fc6970_32 *)(((char *)((void *)v372)) + 152));
                                            v373 = v373 - 152;
                                        } while (v373 != 0);
                                    }
                                }
                                v380 = (void *)(v344 + 32);
                                *(uint64_u *)v362 = *(uint64_u *)v380;
                                *(uint64_u *)v380 = 0;
                                v381 = ((char *)(v360)) + 56;
                                v382 = *(uint64_u *)v381;
                                if (__builtin_expect(!!(v382 != 0), 0)) {
                                    sub_144d9c130(v382);
                                }
                                *(uint64_u *)v381 = 0;
                                v383 = (void *)(v344 + 40);
                                *(uint64_u *)v381 = *(uint64_u *)v383;
                                *(uint64_u *)v383 = 0;
                                *(uint32_u *)v380 = 0;
                                v384 = ((char *)(v360)) + 64;
                                *(uint128_u *)v384 = 0;
                                v385 = (void *)(v344 + 52);
                                v386 = *(uint32_u *)v385;
                                v387 = (void *)(v344 + 48);
                                v388 = *(uint32_u *)v387;
                                if (__builtin_expect(!!(((v388 != 0) | (v386 == 0)) != 1), 0)) {
                                    v389 = ((char *)(v360)) + 72;
                                    *(uint64_u *)v389 = 0;
                                    *(uint32_u *)v384 = 0;
                                    v390 = (void *)sub_144d9c140(4, ((uint64_t)v386 << 3) + ((uint64_t)v386 << 4));
                                    *(ptr_u *)v389 = v390;
                                    if (v390 == NULL) {
                                        __trap("bp");
                                    }
                                    *(uint32_u *)v384 = v386;
                                    v391 = *(uint32_u *)v385;
                                    memcpy(v390, ((void *)(*(uint64_u *)(v344 + 56))), (v391 << 3) + (v391 << 4));
                                    v392 = *(uint64_u *)v389;
                                    *(uint64_u *)v384 = *(uint64_u *)v387;
                                    *(uint64_u *)v387 = 0;
                                    if (v392 != 0) {
                                        sub_144d9c130(v392);
                                    }
                                } else {
                                    *(uint32_u *)v384 = v388;
                                    *(uint32_u *)(((char *)(v360)) + 68) = v386;
                                    *(uint32_u *)v385 = 0;
                                }
                                v393 = ((char *)(v360)) + 72;
                                *(uint64_u *)v393 = 0;
                                v394 = (void *)(v344 + 56);
                                *(uint64_u *)v393 = *(uint64_u *)v394;
                                *(uint64_u *)v394 = 0;
                                *(uint32_u *)v387 = 0;
                                v395 = ((char *)(v360)) + 80;
                                *(uint128_u *)v395 = 0;
                                v396 = *(uint32_u *)v349;
                                v397 = *(uint32_u *)v346;
                                if (__builtin_expect(!!((((v397 & 0xfffffff) == 0) & (v396 != 0)) != 1), 0)) {
                                    *(uint32_u *)v395 = v397;
                                    *(uint32_u *)(((char *)(v360)) + 84) = v396;
                                    *(uint32_u *)v349 = 0;
                                    v398 = (void *)(v344 + 72);
                                    *(uint64_u *)(((char *)(v360)) + 88) = *(uint64_u *)v398;
                                    v399 = (void *)local_108;
                                    *(uint64_u *)v398 = 0;
                                } else {
                                    if (v396 < 14) {
                                        v400 = 1;
                                    } else {
                                        v401 = mulhi_u64((uint64_t)v396 * 100 + 86, 0x2f149902f149903) - 1;
                                        v402 = (v401 >> 1) | v401;
                                        v403 = (v402 >> 2) | v402;
                                        v404 = (v403 >> 4) | v403;
                                        v405 = (v404 >> 8) | v404;
                                        v406 = (v405 >> 16) | v405;
                                        v400 = (((v406 >> 32) | v406) + 1) >> 4;
                                    }
                                    v407 = (uint64_t)v400 * 272;
                                    v408 = sub_144d9c140(16, v407);
                                    v409 = ((char *)(v360)) + 88;
                                    *(uint64_u *)v409 = v408;
                                    if (v408 == 0) {
                                        __trap("bp");
                                    }
                                    *(uint32_u *)v395 = v400;
                                    v410 = 0;
                                    do {
                                        *(uint64_u *)(v408 + v410) = 0x8080808080808080;
                                        *(uint64_u *)(((char *)((void *)(v408 + v410))) + 8) = 0x8080808080808080;
                                        v410 = v410 + 272;
                                    } while (v407 != v410);
                                    v411 = *(uint32_u *)v346;
                                    if (v411 != 0) {
                                        v412 = *(ptr_u *)(v344 + 72);
                                        v413 = (uint64_t)v411 * 272 + (uint64_t)v412;
                                        do {
                                            v414 = ((char *)(v412)) + 16;
                                            v415 = 0;
                                            do {
                                                v416 = ((char *)(v412)) + v415;
                                                if (sub_overflow_s8(0, *(uint8_t *)v416)) goto continue_b325;
                                                v417 = *(ptr_u *)v409;
                                                v418 = ((char *)(v414)) + (v415 << 4);
                                                v419 = *(uint32_u *)v418;
                                                v420 = *(uint32_u *)v395 - 1;
                                                v421 = (v419 >> 7) & v420;
                                                for (;;) {
                                                    v422 = ((char *)(v417)) + v421 * 272;
                                                    v423 = *(uint128_t *)v422;
                                                    v424 = movemask8x16(v_select8x16(v423, v_neg8x16(v423), v423) & v_ne8x16(v423, 0));
                                                    if (v424 != 0) break;
                                                    v421 = ((uint32_t)v421 + 1) & v420;
                                                }
                                                v425 = ctz32(v424);
                                                *(uint8_t *)(((char *)(v422)) + v425) = (uint8_t)v419 & 0x7f;
                                                *(uint128_u *)(((char *)(v422)) + (v425 << 4) + 16) = *(uint128_u *)v418;
                                                *(uint8_t *)v416 = 128;
                                            continue_b325:
                                                v415 = v415 + 1;
                                            } while (v415 != 16);
                                            v412 = ((char *)(v412)) + 272;
                                        } while ((uint64_t)v412 != v413);
                                    }
                                    v399 = *(ptr_u *)local_a8;
                                    *(uint32_u *)(((char *)(v360)) + 84) = *(uint32_u *)v399;
                                }
                                *(uint32_u *)v399 = 0;
                                v426 = ((char *)(v360)) + 96;
                                *(uint128_u *)v426 = 0;
                                v427 = (void *)(v344 + 84);
                                v428 = *(uint32_u *)v427;
                                v429 = (void *)(v344 + 80);
                                v430 = *(uint32_u *)v429;
                                if (__builtin_expect(!!(((v430 != 0) | (v428 == 0)) != 1), 0)) {
                                    v431 = ((char *)(v360)) + 104;
                                    *(uint64_u *)v431 = 0;
                                    *(uint32_u *)v426 = 0;
                                    v432 = (void *)sub_144d9c140(8, (uint64_t)v428 << 3);
                                    *(ptr_u *)v431 = v432;
                                    if (v432 == NULL) {
                                        __trap("bp");
                                    }
                                    *(uint32_u *)v426 = v428;
                                    memcpy(v432, ((void *)(*(uint64_u *)(v344 + 88))), (uint64_t)*(uint32_u *)v427 << 3);
                                    v433 = *(uint64_u *)v431;
                                    *(uint64_u *)v426 = *(uint64_u *)v429;
                                    *(uint64_u *)v429 = 0;
                                    if (v433 != 0) {
                                        sub_144d9c130(v433);
                                    }
                                } else {
                                    *(uint32_u *)v426 = v430;
                                    *(uint32_u *)(((char *)(v360)) + 100) = v428;
                                    *(uint32_u *)v427 = 0;
                                }
                                v434 = ((char *)(v360)) + 104;
                                *(uint64_u *)v434 = 0;
                                v435 = (void *)(v344 + 88);
                                *(uint64_u *)v434 = *(uint64_u *)v435;
                                *(uint64_u *)v435 = 0;
                                *(uint32_u *)v429 = 0;
                                v436 = ((char *)(v360)) + 112;
                                *(uint128_u *)v436 = 0;
                                v437 = (void *)(v344 + 100);
                                v438 = *(uint32_u *)v437;
                                v439 = *(uint32_u *)v345;
                                if (!((((v439 & 0xfffffff) == 0) & (v438 != 0)) == 1)) {
                                    *(uint32_u *)v436 = v439;
                                    *(uint32_u *)(((char *)(v360)) + 116) = v438;
                                    *(uint32_u *)v437 = 0;
                                    v453 = ((char *)(v360)) + 120;
                                    *(uint64_u *)v453 = 0;
                                    v454 = (void *)(v344 + 104);
                                    *(uint64_u *)v453 = *(uint64_u *)v454;
                                    *(uint64_u *)v454 = 0;
                                    *(uint32_u *)v345 = 0;
                                } else {
                                    if (v438 < 14) {
                                        v440 = 1;
                                        v441 = 1;
                                    } else {
                                        v442 = mulhi_u64((uint64_t)v438 * 100 + 86, 0x2f149902f149903) - 1;
                                        v443 = (v442 >> 1) | v442;
                                        v444 = (v443 >> 2) | v443;
                                        v445 = (v444 >> 4) | v444;
                                        v446 = (v445 >> 8) | v445;
                                        v447 = (v446 >> 16) | v446;
                                        v448 = ((v447 >> 32) | v447) + 1;
                                        v440 = v448 >> 4;
                                        if ((uint32_t)(v448 >> 4) == 0) {
                                            v440 = 0;
                                            v449 = 0;
                                            goto L_b494;
                                        }
                                        v441 = v440;
                                    }
                                    v450 = ((char *)(v360)) + 120;
                                    *(uint64_u *)v450 = 0;
                                    *(uint32_u *)v436 = 0;
                                    v449 = sub_144d9c140(16, (uint64_t)v440 * 400);
                                    *(uint64_u *)v450 = v449;
                                    if (v449 == 0) {
                                        __trap("bp");
                                    }
                                    *(uint32_u *)v436 = v441;
                                L_b494:
                                    v451 = (uint64_t)v440 * 400;
                                    v452 = 0;
                                    do {
                                        *(uint64_u *)(v449 + v452) = 0x8080808080808080;
                                        *(uint64_u *)(((char *)((void *)(v449 + v452))) + 8) = 0x8080808080808080;
                                        v452 = v452 + 400;
                                    } while (v451 != v452);
                                    sub_142b78060(((struct s_140003fc0_0 *)(v436)), ((struct s_140003fc0_0 *)(*(uint64_u *)local_b8)));
                                }
                                v455 = ((char *)(v360)) + 128;
                                *(uint128_u *)v455 = 0;
                                v456 = (void *)(v344 + 116);
                                v457 = *(uint32_u *)v456;
                                v458 = (void *)(v344 + 112);
                                v459 = *(uint32_u *)v458;
                                if (__builtin_expect(!!(((v459 != 0) | (v457 == 0)) != 1), 0)) {
                                    v460 = ((char *)(v360)) + 136;
                                    *(uint64_u *)v460 = 0;
                                    *(uint32_u *)v455 = 0;
                                    v461 = sub_144d9c140(4, ((uint64_t)v457 << 2) + ((uint64_t)v457 << 3));
                                    *(uint64_u *)v460 = v461;
                                    if (v461 == 0) {
                                        __trap("bp");
                                    }
                                    *(uint32_u *)v455 = v457;
                                    v462 = *(uint32_u *)v456;
                                    if (v462 == 0) {
                                        v463 = 0;
                                    } else {
                                        v464 = ((struct s_1412cc0e0_32 *)(*(ptr_u *)v460));
                                        v465 = ((struct s_1412cc0e0_32 *)(*(ptr_u *)(v344 + 120)));
                                        v466 = ((uint64_t)v462 << 2) + ((uint64_t)v462 << 3);
                                        do {
                                            if (v464 != NULL) {
                                                sub_145105bb0(v464);
                                                v464->f0x4_32 = (v464->f0x4_32 & 0xfffffff0) | (v465->f0x4_32 & 0xf);
                                                sub_145105bc0(v464, v465);
                                            }
                                            v464 = ((struct s_1412cc0e0_32 *)(((char *)((void *)v464)) + 12));
                                            v465 = ((struct s_1412cc0e0_32 *)(((char *)((void *)v465)) + 12));
                                            v466 = v466 - 12;
                                        } while (v466 != 0);
                                        v463 = *(uint32_u *)v456;
                                    }
                                    v467 = *(uint64_u *)v460;
                                    *(uint32_u *)v455 = *(uint32_u *)v458;
                                    *(uint32_u *)v458 = 0;
                                    *(uint32_u *)(((char *)(v360)) + 132) = v463;
                                    *(uint32_u *)v456 = 0;
                                    if (v467 != 0) {
                                        sub_144d9c130(v467);
                                    }
                                } else {
                                    *(uint32_u *)v455 = v459;
                                    *(uint32_u *)v458 = 0;
                                    *(uint32_u *)(((char *)(v360)) + 132) = v457;
                                    *(uint32_u *)v456 = 0;
                                }
                                v468 = ((char *)(v360)) + 136;
                                *(uint64_u *)v468 = 0;
                                v469 = (void *)(v344 + 120);
                                *(uint64_u *)v468 = *(uint64_u *)v469;
                                *(uint64_u *)v469 = 0;
                                *(uint32_u *)v458 = 0;
                                v470 = ((char *)(v360)) + 144;
                                *(uint128_u *)v470 = 0;
                                v471 = (void *)(v344 + 132);
                                v472 = *(uint32_u *)v471;
                                v473 = (void *)(v344 + 128);
                                v474 = *(uint32_u *)v473;
                                if (__builtin_expect(!!(((v474 != 0) | (v472 == 0)) != 1), 0)) {
                                    v475 = ((char *)(v360)) + 152;
                                    *(uint64_u *)v475 = 0;
                                    *(uint32_u *)v470 = 0;
                                    v476 = (void *)sub_144d9c140(8, (uint64_t)v472 << 3);
                                    *(ptr_u *)v475 = v476;
                                    if (v476 == NULL) {
                                        __trap("bp");
                                    }
                                    *(uint32_u *)v470 = v472;
                                    memcpy(v476, ((void *)(*(uint64_u *)(v344 + 136))), (uint64_t)*(uint32_u *)v471 << 3);
                                    v477 = *(uint64_u *)v475;
                                    *(uint64_u *)v470 = *(uint64_u *)v473;
                                    *(uint64_u *)v473 = 0;
                                    if (v477 != 0) {
                                        sub_144d9c130(v477);
                                    }
                                } else {
                                    *(uint32_u *)v470 = v474;
                                    *(uint32_u *)(((char *)(v360)) + 148) = v472;
                                    *(uint32_u *)v471 = 0;
                                }
                                v478 = ((char *)(v360)) + 152;
                                *(uint64_u *)v478 = 0;
                                v479 = (void *)(v344 + 136);
                                *(uint64_u *)v478 = *(uint64_u *)v479;
                                *(uint64_u *)v479 = 0;
                                *(uint32_u *)v473 = 0;
                                if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                                    sub_1455db994();
                                }
                                v480 = ((char *)(v360)) + 160;
                                v481 = local_e0;
                                if (*(uint64_u *)local_110 == 0) {
                                    *(uint64_u *)(((char *)(v360)) + 192) = 0;
                                    *(v256_u *)v480 = v256(0, 0, 0, 0);
                                }
                                v482 = ((struct s_14005bce0_47 *)(*(ptr_u *)local_b8));
                                *(uint64_u *)(((char *)(v360)) + 192) = v482->f0x50_64;
                                v483 = local_b0;
                                *(v256_u *)v480 = *(v256_u *)(((char *)((void *)v482)) + 48);
                                *(uint8_t *)(v483 + v481) = 128;
                                *(uint32_u *)v471 = 0;
                                v484 = *(uint64_u *)v479;
                                if (v484 != 0) {
                                    sub_144d9c130(v484);
                                }
                                *(uint32_u *)v473 = 0;
                                *(uint64_u *)v479 = 0;
                                v3 = (struct s_142b6f720_33 *)local_118;
                                v485 = *(uint64_u *)v469;
                                *(uint32_u *)v456 = 0;
                                if (v485 != 0) {
                                    sub_144d9c130(v485);
                                }
                                *(uint32_u *)v458 = 0;
                                *(uint64_u *)v469 = 0;
                                v486 = (void *)(v344 + 104);
                                v487 = *(ptr_u *)v486;
                                v488 = *(uint32_u *)v345;
                                if (v488 != 0) {
                                    v489 = (uint64_t)v488 * 400;
                                    v490 = 0;
                                    do {
                                        v491 = ((char *)(v487)) + v490;
                                        if (!sub_overflow_s8(0, *(uint8_t *)v491)) {
                                            *(uint8_t *)v491 = 128;
                                        }
                                        v492 = ((char *)(v491)) + 1;
                                        if (!sub_overflow_s8(0, *(uint8_t *)v492)) {
                                            *(uint8_t *)v492 = 128;
                                        }
                                        v493 = ((char *)(v491)) + 2;
                                        if (!sub_overflow_s8(0, *(uint8_t *)v493)) {
                                            *(uint8_t *)v493 = 128;
                                        }
                                        v494 = ((char *)(v491)) + 3;
                                        if (!sub_overflow_s8(0, *(uint8_t *)v494)) {
                                            *(uint8_t *)v494 = 128;
                                        }
                                        v495 = ((char *)(v491)) + 4;
                                        if (!sub_overflow_s8(0, *(uint8_t *)v495)) {
                                            *(uint8_t *)v495 = 128;
                                        }
                                        v496 = ((char *)(v491)) + 5;
                                        if (!sub_overflow_s8(0, *(uint8_t *)v496)) {
                                            *(uint8_t *)v496 = 128;
                                        }
                                        v497 = ((char *)(v491)) + 6;
                                        if (!sub_overflow_s8(0, *(uint8_t *)v497)) {
                                            *(uint8_t *)v497 = 128;
                                        }
                                        v498 = ((char *)(v491)) + 7;
                                        if (!sub_overflow_s8(0, *(uint8_t *)v498)) {
                                            *(uint8_t *)v498 = 128;
                                        }
                                        v499 = ((char *)(v491)) + 8;
                                        if (!sub_overflow_s8(0, *(uint8_t *)v499)) {
                                            *(uint8_t *)v499 = 128;
                                        }
                                        v500 = ((char *)(v491)) + 9;
                                        if (!sub_overflow_s8(0, *(uint8_t *)v500)) {
                                            *(uint8_t *)v500 = 128;
                                        }
                                        v501 = ((char *)(v491)) + 10;
                                        if (!sub_overflow_s8(0, *(uint8_t *)v501)) {
                                            *(uint8_t *)v501 = 128;
                                        }
                                        v502 = ((char *)(v491)) + 11;
                                        if (!sub_overflow_s8(0, *(uint8_t *)v502)) {
                                            *(uint8_t *)v502 = 128;
                                        }
                                        v503 = ((char *)(v491)) + 12;
                                        if (!sub_overflow_s8(0, *(uint8_t *)v503)) {
                                            *(uint8_t *)v503 = 128;
                                        }
                                        v504 = ((char *)(v491)) + 13;
                                        if (!sub_overflow_s8(0, *(uint8_t *)v504)) {
                                            *(uint8_t *)v504 = 128;
                                        }
                                        v505 = ((char *)(v491)) + 14;
                                        if (!sub_overflow_s8(0, *(uint8_t *)v505)) {
                                            *(uint8_t *)v505 = 128;
                                        }
                                        v506 = ((char *)(v491)) + 15;
                                        if (!sub_overflow_s8(0, *(uint8_t *)v506)) {
                                            *(uint8_t *)v506 = 128;
                                        }
                                        v490 = v490 + 400;
                                    } while (v489 != v490);
                                    v487 = *(ptr_u *)v486;
                                }
                                *(uint32_u *)v437 = 0;
                                if (v487 != NULL) {
                                    sub_144d9c130(((uint64_t)(v487)));
                                }
                                *(uint32_u *)v345 = 0;
                                *(uint64_u *)v486 = 0;
                                *(uint32_u *)v427 = 0;
                                v507 = *(uint64_u *)v435;
                                if (v507 != 0) {
                                    sub_144d9c130(v507);
                                }
                                *(uint32_u *)v429 = 0;
                                *(uint64_u *)v435 = 0;
                                v508 = (void *)(v344 + 72);
                                v509 = *(ptr_u *)v508;
                                v510 = *(uint32_u *)v346;
                                if (v510 != 0) {
                                    v511 = (uint64_t)v510 * 272;
                                    v512 = 0;
                                    do {
                                        v513 = ((char *)(v509)) + v512;
                                        if (!sub_overflow_s8(0, *(uint8_t *)v513)) {
                                            *(uint8_t *)v513 = 128;
                                        }
                                        v514 = ((char *)(v513)) + 1;
                                        if (!sub_overflow_s8(0, *(uint8_t *)v514)) {
                                            *(uint8_t *)v514 = 128;
                                        }
                                        v515 = ((char *)(v513)) + 2;
                                        if (!sub_overflow_s8(0, *(uint8_t *)v515)) {
                                            *(uint8_t *)v515 = 128;
                                        }
                                        v516 = ((char *)(v513)) + 3;
                                        if (!sub_overflow_s8(0, *(uint8_t *)v516)) {
                                            *(uint8_t *)v516 = 128;
                                        }
                                        v517 = ((char *)(v513)) + 4;
                                        if (!sub_overflow_s8(0, *(uint8_t *)v517)) {
                                            *(uint8_t *)v517 = 128;
                                        }
                                        v518 = ((char *)(v513)) + 5;
                                        if (!sub_overflow_s8(0, *(uint8_t *)v518)) {
                                            *(uint8_t *)v518 = 128;
                                        }
                                        v519 = ((char *)(v513)) + 6;
                                        if (!sub_overflow_s8(0, *(uint8_t *)v519)) {
                                            *(uint8_t *)v519 = 128;
                                        }
                                        v520 = ((char *)(v513)) + 7;
                                        if (!sub_overflow_s8(0, *(uint8_t *)v520)) {
                                            *(uint8_t *)v520 = 128;
                                        }
                                        v521 = ((char *)(v513)) + 8;
                                        if (!sub_overflow_s8(0, *(uint8_t *)v521)) {
                                            *(uint8_t *)v521 = 128;
                                        }
                                        v522 = ((char *)(v513)) + 9;
                                        if (!sub_overflow_s8(0, *(uint8_t *)v522)) {
                                            *(uint8_t *)v522 = 128;
                                        }
                                        v523 = ((char *)(v513)) + 10;
                                        if (!sub_overflow_s8(0, *(uint8_t *)v523)) {
                                            *(uint8_t *)v523 = 128;
                                        }
                                        v524 = ((char *)(v513)) + 11;
                                        if (!sub_overflow_s8(0, *(uint8_t *)v524)) {
                                            *(uint8_t *)v524 = 128;
                                        }
                                        v525 = ((char *)(v513)) + 12;
                                        if (!sub_overflow_s8(0, *(uint8_t *)v525)) {
                                            *(uint8_t *)v525 = 128;
                                        }
                                        v526 = ((char *)(v513)) + 13;
                                        if (!sub_overflow_s8(0, *(uint8_t *)v526)) {
                                            *(uint8_t *)v526 = 128;
                                        }
                                        v527 = ((char *)(v513)) + 14;
                                        if (!sub_overflow_s8(0, *(uint8_t *)v527)) {
                                            *(uint8_t *)v527 = 128;
                                        }
                                        v528 = ((char *)(v513)) + 15;
                                        if (!sub_overflow_s8(0, *(uint8_t *)v528)) {
                                            *(uint8_t *)v528 = 128;
                                        }
                                        v512 = v512 + 272;
                                    } while (v511 != v512);
                                    v509 = *(ptr_u *)v508;
                                }
                                *(uint32_u *)*(uint64_u *)local_a8 = 0;
                                if (v509 != NULL) {
                                    sub_144d9c130(((uint64_t)(v509)));
                                }
                                *(uint32_u *)v346 = 0;
                                *(uint64_u *)v508 = 0;
                                *(uint32_u *)v385 = 0;
                                v529 = *(uint64_u *)v394;
                                if (v529 != 0) {
                                    sub_144d9c130(v529);
                                }
                                *(uint32_u *)v387 = 0;
                                *(uint64_u *)v394 = 0;
                                v530 = ((struct s_142b6f720_60 *)(*(ptr_u *)v383));
                                v531 = *(uint32_u *)v363;
                                if (v531 != 0) {
                                    v532 = (uint64_t)v531 * 152 + (uint64_t)v530;
                                    for (;;) {
                                        sub_140c7bd70(((struct s_140054850_0 *)(((char *)((void *)v530)) + 96)));
                                        v533 = v530->f0x68_64;
                                        if (v533 != 0) {
                                            sub_144d9c130(v533);
                                        }
                                        v530->f0x60_32 = 0;
                                        v530->f0x68_64 = 0;
                                        v530->f0x54_32 = 0;
                                        v534 = v530->f0x58_64;
                                        if (v534 != 0) {
                                            sub_144d9c130(v534);
                                        }
                                        v530->f0x50_32 = 0;
                                        v530->f0x58_64 = 0;
                                        v535 = (void *)v530->f0x40_64;
                                        v536 = v530->f0x3c_32;
                                        if (v536 != 0) {
                                            v537 = ((char *)(v535)) + 16;
                                            v538 = ((uint64_t)v536 << 4) + ((uint64_t)v536 << 5);
                                            do {
                                                v539 = ((char *)(v537)) - 8;
                                                v540 = *(ptr_u *)v539;
                                                *(uint32_u *)(((char *)(v537)) - 12) = 0;
                                                if (((v540 == NULL) | (v537 == v540)) == 0) {
                                                    sub_144d9c130(((uint64_t)(v540)));
                                                }
                                                *(uint32_u *)(((char *)(v537)) - 16) = 1;
                                                *(uint64_u *)v539 = 0;
                                                v537 = ((char *)(v537)) + 48;
                                                v538 = v538 - 48;
                                            } while (v538 != 0);
                                            v535 = (void *)v530->f0x40_64;
                                        }
                                        v530->f0x3c_32 = 0;
                                        if (v535 != NULL) {
                                            sub_144d9c130(((uint64_t)(v535)));
                                        }
                                        v530->f0x38_32 = 0;
                                        v530->f0x40_64 = 0;
                                        v530->f0x2c_32 = 0;
                                        v541 = v530->f0x30_64;
                                        if (v541 != 0) {
                                            sub_144d9c130(v541);
                                        }
                                        v530->f0x28_32 = 0;
                                        v530->f0x30_64 = 0;
                                        v530->f0x1c_32 = 0;
                                        v542 = v530->f0x20_64;
                                        if (v542 != 0) {
                                            sub_144d9c130(v542);
                                        }
                                        v530->f0x18_32 = 0;
                                        v530->f0x20_64 = 0;
                                        v530 = ((struct s_142b6f720_60 *)(((char *)((void *)v530)) + 152));
                                        if ((uint64_t)v530 == v532) break;
                                    }
                                    v530 = ((struct s_142b6f720_60 *)(*(ptr_u *)v383));
                                    v3 = (struct s_142b6f720_33 *)local_118;
                                }
                                *(uint32_u *)v363 = 0;
                                if (v530 != NULL) {
                                    sub_144d9c130(((uint64_t)(v530)));
                                }
                                *(uint32_u *)v380 = 0;
                                *(uint64_u *)v383 = 0;
                                *(uint32_u *)(v344 + 20) = 0;
                                v543 = (void *)(v344 + 24);
                                v544 = *(uint64_u *)v543;
                                if (v544 != 0) {
                                    sub_144d9c130(v544);
                                }
                                *(uint32_u *)v350 = 0;
                                *(uint64_u *)v543 = 0;
                                v352 = v3->f0x48_32;
                                v356 = local_ec;
                            continue_b424:
                                v351 = (v351 + 1) & (uint32_t)(v352 - 1);
                            } while (v356 == 0);
                        continue_b302:
                            v545 = local_e0;
                            v342 = local_b0;
                            v343 = v545 + 1;
                        } while (v545 != 15);
                        v342 = v342 + 2960;
                    } while (v342 != *(uint64_u *)local_90);
                }
                v546 = local_c8;
                if (v546 != 0) {
                    sub_144d9c130(v546);
                }
                v302 = v3->f0x48_32;
                v285 = (void *)v3->f0x50_64;
            }
        break_b515:
            v547 = *(ptr_u *)local_100;
            sub_142b71df0(v3, *(uint32_u *)v547, ((struct s_140050480_35 *)(((char *)(v547)) + 8)), local_80, ((uint64_t)(((char *)(v285)) + v320 * 2960 + v321 * 184 + 24)), local_78);
            v277 = local_11c;
        }
        v548 = local_f0;
        v549 = (void *)local_98;
        v550 = v277;
        if (v548 == v277) goto continue_b524;
        v551 = v548 + 1;
        for (;;) {
            v552 = v551 == v277;
            if (v551 >= v277) {
                if (v552) break;
            } else if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v549)) + (uint64_t)(v551 >> 4) * 1936 + (v551 & 0xf)))) {
                v550 = v551;
                goto continue_b524;
            }
            v551 = v551 + 1;
        }
    continue_b524:
        v553 = (struct s_142b6f720_64 *)local_d0;
        v554 = (uint64_t)(v550 & 0xf) * 120 + ((uint64_t)(v550 >> 4) * 1936 + (uint64_t)v549);
        v555 = v553->f0x0_32 & 0xfffffff;
        *(uint64_u *)local_100 = v554 + 16;
        v279 = v550;
    } while (v554 != v555 * 1936 + v553->f0x8_64);
    return;
}

void sub_142b71c60(struct s_142b71c60_0 *a1, uint32_t a2)
{
    void *v1, *v14, *v15, *v17, *v18, *v19, *v23;
    uint32_t v2, v20, v21, v25, v26;
    uint64_t v3, v4, v5, v6, v7, v8, v9, v10, v11, v12, v13, v16, v22;
    uint128_t v24;

    v1 = (void *)a1->f0x8_64;
    v2 = a1->f0x0_32;
    v3 = mulhi_u64((uint64_t)(a2 > 16 ? a2 : 16) * 100 + 86, 0x2f149902f149903) - 1;
    v4 = (v3 >> 1) | v3;
    v5 = (v4 >> 2) | v4;
    v6 = (v5 >> 4) | v5;
    v7 = (v6 >> 8) | v6;
    v8 = (v7 >> 16) | v7;
    v9 = ((v8 >> 32) | v8) + 1;
    v10 = (v9 >> 4) * 272;
    v11 = sub_144d9c140(16, v10);
    a1->f0x8_64 = v11;
    a1->f0x0_32 = (uint32_t)(v9 >> 4);
    v12 = 0;
    do {
        *(uint64_u *)(v11 + v12) = 0x8080808080808080;
        *(uint64_u *)(((char *)((void *)(v11 + v12))) + 8) = 0x8080808080808080;
        v12 = v12 + 272;
    } while (v10 != v12);
    if (v2 == 0) {
        if (v1 == NULL) {
            return;
        }
        sub_144d9c130(((uint64_t)(v1))); return;
    }
    v13 = (uint64_t)v2 * 272 + (uint64_t)v1;
    v14 = v1;
    do {
        v15 = ((char *)(v14)) + 16;
        v16 = 0;
        do {
            v17 = ((char *)(v14)) + v16;
            if (sub_overflow_s8(0, *(uint8_t *)v17)) goto continue_b10;
            v18 = (void *)a1->f0x8_64;
            v19 = ((char *)(v15)) + (v16 << 4);
            v20 = *(uint32_u *)v19;
            v21 = a1->f0x0_32 - 1;
            v22 = (v20 >> 7) & v21;
            for (;;) {
                v23 = ((char *)(v18)) + v22 * 272;
                v24 = *(uint128_t *)v23;
                v25 = movemask8x16(v_select8x16(v24, v_neg8x16(v24), v24) & v_ne8x16(v24, 0));
                if (v25 != 0) break;
                v22 = ((uint32_t)v22 + 1) & v21;
            }
            v26 = ctz32(v25);
            *(uint8_t *)(((char *)(v23)) + v26) = (uint8_t)v20 & 0x7f;
            *(uint128_u *)(((char *)(v23)) + (v26 << 4) + 16) = *(uint128_u *)v19;
            *(uint8_t *)v17 = 128;
        continue_b10:
            v16 = v16 + 1;
        } while (v16 != 16);
        v14 = ((char *)(v14)) + 272;
    } while ((uint64_t)v14 != v13);
    if (v1 == NULL) {
        return;
    }
    sub_144d9c130(((uint64_t)(v1))); return;
}

void sub_142b71df0(struct s_142b74b60_0 *a1, uint32_t a2, struct s_142b74b60_1 *a3, uint64_t a4, uint64_t a5, uint64_t a6)
{
    struct s_142b71df0_33 *v1;
    uint64_t v2, v7, v11, v12, v13, v18, v24, v25, v26, v28, v31, v35, v38, v43, v58, v59, v61, v66, v68,
        v69, v71, v75, v76, v77, v82, v86, v94, v96, v98, v100, v118, v144, v162, v168, v171, v175, v176,
        v195, v198, v199, v202, v204, v225, v226, v228, v229, v230, v232, v233, v235, v239, v240, v243,
        v244, v247, v248, v269, v278, v279, v280, v281, v282, v283, v284, v285, v287, v289, v295, v300,
        v306, v310, v316, v317, v358, v360, v361, v362, v363, v364, v365, v366, v367, v368, v369, v372,
        v378, v386, v387, v398, v401, v407, v415, v418, v423, v424, v425, v426, v428, v432, v435, v439,
        v443, v450, v469, v473, v475, v476, v477, v480, v481, v482, v483, v485, v500, v511, v512, v519,
        v521, v522, v526, v529, v530, v531, v532, v533, v539, v558, v559, v578, v581, v584, v586, v588,
        v589, v590, v591, v592;
    struct s_142b71df0_34 *v3;
    uint8_t v4, v6, v79, v81, v95, v120, v122, v219, v266, v340, v487, v488;
    struct s_142b71df0_74 *v5;
    struct s_142b71df0_76 *v8;
    uint32_t v9, v14, v17, v19, v21, v22, v23, v32, v34, v37, v40, v41, v44, v46, v53, v55, v60, v62,
        v63, v65, v70, v73, v74, v84, v85, v87, v89, v90, v91, v93, v99, v101, v124, v125, v126, v128,
        v130, v132, v134, v136, v138, v139, v142, v143, v145, v147, v148, v150, v151, v154, v156, v157,
        v158, v159, v160, v161, v165, v172, v174, v177, v178, v179, v181, v183, v184, v187, v189, v190,
        v191, v192, v193, v194, v197, v200, v201, v203, v205, v206, v207, v208, v210, v211, v214, v216,
        v217, v218, v220, v221, v222, v224, v236, v237, v263, v264, v265, v267, v268, v271, v273, v274,
        v275, v276, v277, v291, v293, v294, v298, v299, v301, v302, v303, v304, v305, v307, v308, v311,
        v313, v314, v315, v319, v320, v321, v322, v324, v325, v328, v330, v331, v332, v333, v334, v335,
        v337, v338, v339, v341, v342, v345, v347, v348, v349, v350, v351, v352, v353, v354, v355, v356,
        v359, v376, v377, v381, v382, v383, v388, v389, v392, v395, v397, v402, v403, v405, v406, v409,
        v410, v411, v412, v413, v414, v417, v419, v420, v422, v427, v430, v431, v433, v434, v437, v438,
        v440, v451, v453, v454, v455, v457, v458, v461, v463, v464, v465, v466, v467, v468, v470, v471,
        v472, v484, v489, v493, v494, v496, v497, v506, v509, v515, v516, v518, v524, v534, v535, v537,
        v540, v541, v577;
    void *v10, *v15, *v20, *v27, *v29, *v30, *v33, *v39, *v48, *v49, *v50, *v56, *v64, *v67, *v72, *v88,
        *v92, *v97, *v103, *v104, *v105, *v106, *v107, *v108, *v109, *v110, *v111, *v112, *v113, *v114,
        *v115, *v116, *v117, *v127, *v129, *v131, *v133, *v135, *v137, *v140, *v141, *v146, *v152, *v155,
        *v166, *v167, *v169, *v180, *v185, *v188, *v196, *v212, *v215, *v234, *v238, *v241, *v242, *v245,
        *v246, *v249, *v251, *v252, *v254, *v255, *v257, *v258, *v259, *v260, *v261, *v272, *v286, *v288,
        *v290, *v292, *v296, *v312, *v318, *v326, *v329, *v343, *v346, *v370, *v371, *v373, *v374, *v375,
        *v379, *v384, *v390, *v391, *v400, *v421, *v429, *v441, *v442, *v444, *v445, *v446, *v447, *v452,
        *v459, *v462, *v474, *v478, *v479, *v486, *v490, *v491, *v492, *v495, *v498, *v499, *v501, *v502,
        *v503, *v504, *v505, *v507, *v508, *v510, *v513, *v514, *v520, *v523, *v525, *v527, *v528, *v538,
        *v542, *v543, *v544, *v545, *v546, *v547, *v548, *v549, *v550, *v551, *v552, *v553, *v554, *v555,
        *v556, *v557, *v560, *v561, *v562, *v563, *v564, *v565, *v566, *v567, *v568, *v569, *v570, *v571,
        *v572, *v573, *v574, *v575, *v576, *v579, *v580, *v582, *v583, *v585, *v587;
    struct s_142b71df0_36 *v16;
    struct s_142b71df0_46 *v36;
    struct s_142b71df0_47 *v42;
    bool v45, v262, v309, v336, v385, v536;
    struct s_142b71df0_37 *v47;
    struct s_142b71df0_39 *v51;
    struct s_142b71df0_41 *v52, *v54;
    struct s_142b71df0_42 *v57;
    struct s_142b71df0_44 *v78;
    struct s_142b71df0_75 *v80;
    struct s_142b71df0_77 *v83;
    struct s_142b71df0_48 *v102;
    struct s_142b71df0_49 *v119;
    struct s_142b71df0_70 *v121;
    struct s_142b71df0_71 *v123;
    uint128_t v149, v153, v182, v186, v209, v213, v270, v297, v323, v327, v344, v380, v404, v408, v456,
        v460;
    struct s_142b71df0_51 *v163;
    struct s_142b71df0_52 *v164;
    struct s_142b71df0_54 *v170;
    struct s_142b71df0_55 *v173;
    struct s_142b71df0_56 *v223;
    struct s_142b71df0_58 *v227;
    struct s_142b71df0_57 *v231;
    struct class_146335828 *v250;
    struct s_142b71df0_59 *v253, *v256;
    struct s_142b71df0_61 *v357;
    struct s_142b71df0_62 *v393;
    struct s_142b71df0_64 *v394, *v396;
    struct s_142b71df0_65 *v399;
    struct s_142b77900_0 *v416;
    struct s_142b71df0_66 *v436;
    struct s_142b71df0_67 *v448;
    struct s_142b71df0_68 *v449;
    struct s_142b71df0_69 *v517;
    uint8_t local_268[64];
    uint8_t local_228[56];
    uint8_t local_1f0[48];
    uint8_t local_1c0[24];
    uint8_t local_1a8[48];
    uint8_t local_178[56];
    uint8_t local_140[17];
    uint8_t local_128[16];
    uint8_t local_118[80];
    uint8_t local_c8[112];

    v1 = (struct s_142b71df0_33 *)a5;
    v2 = a6;
    *(uint64_u *)&local_228[16] = a4;
    *(ptr_u *)&local_228[24] = a1;
    v1->f0x0_32 = a2;
    *(v256_u *)&local_c8[64] = v256(0, 0, 0, 0);
    *(v256_u *)&local_c8[32] = v256(0, 0, 0, 0);
    *(v256_u *)local_c8 = v256(0, 0, 0, 0);
    if (__builtin_expect(!!(v2 == 0), 0)) {
        v3 = ((struct s_140003a10_33 *)(*(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3))));
        v4 = v3->f0x8_8;
        if (v4 == 0) {
            sub_1455db994();
            v5 = ((struct s_140003a10_33 *)(*(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3))));
            v6 = v5->f0x8_8;
        } else {
            v6 = v4;
        }
        v7 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5032;
        v2 = *(uint64_u *)v7;
        if (v2 == 0) {
            v2 = *(uint64_u *)&g_14aad45b0;
            if (v6 == 0) {
                sub_1455db994();
                v8 = ((struct s_140003a10_33 *)(*(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3))));
                v6 = v8->f0x8_8;
            }
            *(uint64_u *)v7 = v2;
        }
        a1 = ((struct s_142b6f720_33 *)(*(ptr_u *)&local_228[24]));
        v1 = (struct s_142b71df0_33 *)a5;
        if (v6 == 0) {
            sub_1455db994();
            v2 = *(uint64_u *)v7;
        }
    }
    sub_144fd9dd0(local_178, v2);
    sub_142b74b60(a1, a3, ((uint64_t)(local_c8)));
    sub_144fd9d80(*(uint64_u *)local_178);
    v1->f0xc_32 = 0;
    v9 = *(uint32_u *)&local_c8[4];
    if (v9 != 0) {
        v10 = *(ptr_u *)&local_c8[8];
        v11 = (uint64_t)v9 << 2;
        if (v1->f0x8_32 < v9) {
            v12 = v1->f0x10_64;
            if (v12 != 0) {
                sub_144d9c130(v12);
                v1 = (struct s_142b71df0_33 *)a5;
            }
            v1->f0x10_64 = 0;
            v1->f0x8_32 = 0;
            v13 = sub_144d9c140(4, v11);
            v1 = (struct s_142b71df0_33 *)a5;
            v1->f0x10_64 = v13;
            if (v13 == 0) {
                __trap("bp");
            }
            v1->f0x8_32 = v9;
        }
        memcpy(((void *)(v1->f0x10_64)), v10, v11);
        v1 = (struct s_142b71df0_33 *)a5;
        v1->f0xc_32 = v9;
    }
    v14 = *(uint32_u *)&local_c8[52] + v1->f0x4c_32;
    if (v1->f0x48_32 < v14) {
        v15 = (void *)sub_144d9c140(8, (uint64_t)v14 << 3);
        v16 = (struct s_142b71df0_36 *)a5;
        v17 = v16->f0x4c_32;
        if (v17 != 0) {
            memcpy(v15, ((void *)(*(uint64_u *)(a5 + 80))), (uint64_t)v17 << 3);
            v16 = (struct s_142b71df0_36 *)a5;
        }
        v18 = v16->f0x50_64;
        if (v18 != 0) {
            sub_144d9c130(v18);
            v16 = (struct s_142b71df0_36 *)a5;
        }
        v16->f0x50_64 = (uint64_t)v15;
        v16->f0x48_32 = v14;
    }
    v19 = *(uint32_u *)&local_c8[48];
    v20 = *(ptr_u *)&local_c8[56];
    v21 = v19 << 4;
    if (v21 == 0) {
        v22 = 0;
    } else {
        v22 = 0;
        for (;;) {
            if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v20)) + (uint64_t)(v22 >> 4) * 272 + (v22 & 0xf)))) break;
            v23 = v22 + 1;
            if (v21 == v23) {
                v22 = v21;
                break;
            }
            v22 = v23;
        }
    }
    v24 = (uint64_t)(v19 & 0xfffffff) * 272;
    v25 = (uint64_t)(v22 >> 4) * 272 + (uint8_t)(v22 << 4);
    if (v25 != v24) {
        v26 = v24 + 16;
        v27 = (void *)(a5 + 56);
        v28 = v25 + 16;
        do {
            v29 = ((char *)(v20)) + v28;
            v30 = ((char *)(v29)) + 8;
            v31 = *(uint64_u *)v30;
            sub_142b77210(((struct s_140003fc0_0 *)(v27)), ((struct s_1400155c0_1 *)(local_178)), v29);
            v32 = *(uint32_u *)&local_178[12];
            v33 = *(ptr_u *)local_178;
            v34 = v32 & 0xf;
            v35 = v32 >> 4;
            if (*(uint8_t *)&local_178[16] == 1) {
                *(uint32_u *)(((char *)(v33)) + v35 * 272 + (v34 << 4) + 16) = *(uint32_u *)v29;
            }
            v36 = (struct s_142b71df0_46 *)a5;
            *(uint64_u *)(((char *)(v33)) + v35 * 272 + (v34 << 4) + 24) = v31;
            v37 = v36->f0x4c_32;
            if (v37 != v36->f0x48_32) {
                v38 = v37;
                v39 = (void *)v36->f0x50_64;
            } else {
                v40 = (v37 < 2 ? 1 : v37 >> 1) + v37;
                v39 = (void *)sub_144d9c140(8, (uint64_t)v40 << 3);
                v36 = (struct s_142b71df0_46 *)a5;
                v41 = v36->f0x4c_32;
                if (v41 != 0) {
                    v42 = (struct s_142b71df0_47 *)a5;
                    *(ptr_u *)&local_268[40] = v39;
                    memcpy(v39, ((void *)(v42->f0x50_64)), (uint64_t)v41 << 3);
                    v36 = (struct s_142b71df0_46 *)a5;
                    v39 = *(ptr_u *)&local_268[40];
                }
                v43 = v36->f0x50_64;
                if (v43 != 0) {
                    *(ptr_u *)&local_268[40] = v39;
                    sub_144d9c130(v43);
                    v39 = *(ptr_u *)&local_268[40];
                    v36 = (struct s_142b71df0_46 *)a5;
                }
                v36->f0x50_64 = (uint64_t)v39;
                v36->f0x48_32 = v40;
                v38 = v36->f0x4c_32;
            }
            v36->f0x4c_32 = v38 + 1;
            *(uint64_u *)(((char *)(v39)) + ((uint64_t)(uint32_t)v38 << 3)) = *(uint64_u *)v30;
            if (v22 == v21) {
                v44 = v21;
                goto continue_b79;
            }
            v44 = v22 + 1;
            for (;;) {
                v45 = v44 == v21;
                if (v44 >= v21) {
                    if (v45) break;
                } else if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v20)) + (uint64_t)(v44 >> 4) * 272 + (v44 & 0xf)))) goto continue_b79;
                v44 = v44 + 1;
            }
            v44 = v21;
        continue_b79:
            v28 = (uint64_t)(v44 >> 4) * 272 + (uint8_t)(v44 << 4) + 16;
            v22 = v44;
        } while (v28 != v26);
    }
    v46 = *(uint32_u *)&local_c8[20];
    v47 = (struct s_142b71df0_37 *)a5;
    if (v46 != 0) {
        if (*(uint32_u *)(*(uint64_u *)&local_228[16] + 8) != 0) {
            v48 = *(ptr_u *)&local_c8[24];
            v49 = ((char *)((void *)v47)) + 88;
            v50 = ((char *)(v48)) + ((uint64_t)v46 << 3);
            do {
                v51 = ((struct s_142b71df0_39 *)(*(ptr_u *)v48));
                v52 = (struct s_142b71df0_41 *)v51->f0x20_64;
                v53 = *(uint32_u *)(*(uint64_u *)&local_228[16] + 8);
                v54 = (struct s_142b71df0_41 *)(v52 != NULL ? (uint64_t)v52 : (uint64_t)v51 + 8);
                if (v53 == 0) goto continue_b34;
                v55 = v51->f0x4_32;
                v56 = *(ptr_u *)*(uint64_u *)&local_228[16];
                v57 = ((struct s_142b71df0_42 *)(*(ptr_u *)(((char *)(v56)) + ((uint64_t)(v55 % v53) << 3))));
                v47 = (struct s_142b71df0_37 *)a5;
                for (; v57 != NULL; v57 = ((struct s_142b71df0_42 *)(v57->f0x30_64))) {
                    if (v57->f0x0_32 != v55) continue;
                    if (v55 == 0x8451f94f) break;
                    v58 = VCALL(v54, 1)(v54, v47, v53, v56);
                    if (v58 == *(uint64_u *)&g_1469baef8) {
                        v47 = (struct s_142b71df0_37 *)a5;
                        break;
                    }
                    v59 = sub_142b77390(((struct s_140252dd0_32 *)(((char *)((void *)v57)) + 8)), ((struct s_140004ce0_1 *)(*(uint64_u *)&local_228[16])), v54, ((struct s_144dd4ec0_0 *)(v49)), 0);
                    v47 = (struct s_142b71df0_37 *)a5;
                    if ((uint8_t)v59 == 0) break;
                    v60 = v57->f0x2c_32;
                    v61 = (uint64_t)v47 + ((uint64_t)(v60 >> 5) << 2) + 136;
                    *(uint32_u *)v61 = *(uint32_u *)v61 | ((uint32_t)1 << ((uint8_t)v60 & 0x1f));
                    break;
                }
            continue_b34:
                v48 = ((char *)(v48)) + 8;
            } while (v48 != v50);
        }
    }
    v62 = *(uint32_u *)&local_c8[36];
    v63 = v47->f0x7c_32 + v62;
    if (v47->f0x78_32 < v63) {
        v64 = (void *)sub_144d9c140(8, (uint64_t)v63 << 3);
        v47 = (struct s_142b71df0_37 *)a5;
        v65 = v47->f0x7c_32;
        if (v65 != 0) {
            memcpy(v64, ((void *)(*(uint64_u *)(a5 + 128))), (uint64_t)v65 << 3);
            v47 = (struct s_142b71df0_37 *)a5;
        }
        v66 = v47->f0x80_64;
        if (v66 != 0) {
            sub_144d9c130(v66);
            v47 = (struct s_142b71df0_37 *)a5;
        }
        v47->f0x80_64 = (uint64_t)v64;
        v47->f0x78_32 = v63;
    }
    if (v62 != 0) {
        v67 = *(ptr_u *)&local_c8[40];
        v68 = (uint64_t)v62 << 3;
        v69 = 0;
        do {
            v70 = v47->f0x7c_32;
            if (v70 != v47->f0x78_32) {
                v71 = v70;
                v72 = (void *)v47->f0x80_64;
            } else {
                v73 = (v70 < 2 ? 1 : v70 >> 1) + v70;
                v72 = (void *)sub_144d9c140(8, (uint64_t)v73 << 3);
                v47 = (struct s_142b71df0_37 *)a5;
                v74 = v47->f0x7c_32;
                if (v74 != 0) {
                    memcpy(v72, ((void *)(*(uint64_u *)(a5 + 128))), (uint64_t)v74 << 3);
                    v47 = (struct s_142b71df0_37 *)a5;
                }
                v75 = v47->f0x80_64;
                if (v75 != 0) {
                    sub_144d9c130(v75);
                    v47 = (struct s_142b71df0_37 *)a5;
                }
                v47->f0x80_64 = (uint64_t)v72;
                v47->f0x78_32 = v73;
                v71 = v47->f0x7c_32;
            }
            v47->f0x7c_32 = v71 + 1;
            v76 = v69 + 8;
            *(uint64_u *)(((char *)(v72)) + ((uint64_t)(uint32_t)v71 << 3)) = *(uint64_u *)(((char *)(v67)) + v69);
            v69 = v76;
        } while (v68 != v69);
    }
    v77 = a6;
    *(uint128_t *)local_228 = 0;
    if (v77 == 0) {
        v78 = ((struct s_140003a10_33 *)(*(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3))));
        v79 = v78->f0x8_8;
        if (v79 == 0) {
            sub_1455db994();
            v80 = ((struct s_140003a10_33 *)(*(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3))));
            v81 = v80->f0x8_8;
        } else {
            v81 = v79;
        }
        v82 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5032;
        v77 = *(uint64_u *)v82;
        if (v77 == 0) {
            v77 = *(uint64_u *)&g_14aad45b0;
            if (v81 == 0) {
                sub_1455db994();
                v83 = ((struct s_140003a10_33 *)(*(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3))));
                v81 = v83->f0x8_8;
            }
            *(uint64_u *)v82 = v77;
        }
        if (v81 == 0) {
            sub_1455db994();
            v77 = *(uint64_u *)v82;
        }
    }
    sub_144fd9dd0(local_178, v77);
    v84 = *(uint32_u *)&local_c8[84];
    v85 = v84 * 30;
    if (*(uint32_u *)local_228 * 1392 / 100 < v85) {
        sub_142b77400(((struct s_1400262f0_0 *)(local_228)), v85);
    }
    sub_144fd9d80(*(uint64_u *)local_178);
    v86 = a5 + 24;
    *(uint64_u *)&local_118[64] = v86;
    if (*(uint32_u *)v86 < v84) {
        sub_140c4e990(((struct s_140c4e990_0 *)(*(uint64_u *)&local_118[64])), v84);
    }
    v87 = *(uint32_u *)&local_c8[80];
    v88 = *(ptr_u *)&local_c8[88];
    v89 = v87 << 4;
    *(uint32_u *)&local_1f0[40] = v89;
    if (v89 == 0) {
        v90 = 0;
    } else {
        v90 = 0;
        for (;;) {
            if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v88)) + (uint64_t)(v90 >> 4) * 1552 + (v90 & 0xf)))) break;
            v91 = v90 + 1;
            if (v89 == v91) {
                v90 = v89;
                break;
            }
            v90 = v91;
        }
    }
    v92 = *(ptr_u *)&local_228[8];
    v93 = *(uint32_u *)local_228;
    v94 = (uint64_t)(v90 >> 4) * 1552 + (v90 & 0xf) * 96;
    v95 = v93 == 0;
    v96 = (uint64_t)v93 * 272 + (uint64_t)v92;
    if (__builtin_expect(!!(v94 != (uint64_t)(v87 & 0xfffffff) * 1552), 0)) {
        v97 = (void *)*(uint64_t __seg_gs *)0x58;
        *(uint32_u *)&local_228[36] = v90;
        v98 = a5;
        v99 = *(uint32_u *)&local_1f0[40];
        v100 = *(uint64_u *)v97;
        *(ptr_u *)&local_268[48] = ((char *)(v88)) + (v94 + 16);
        *(ptr_u *)&local_c8[104] = v88;
        *(uint64_u *)&local_118[56] = v100 + 5032;
        *(uint64_u *)&local_118[72] = v98 + 88;
        do {
            v101 = *(uint32_u *)&local_228[36];
            v102 = ((struct s_140006c10_32 *)(*(ptr_u *)&local_268[48]));
            if ((v95 & 1) == 0) {
                do {
                    if (!sub_overflow_s8(0, *(uint8_t *)v92)) {
                        *(uint8_t *)v92 = 128;
                    }
                    v103 = ((char *)(v92)) + 1;
                    if (!sub_overflow_s8(0, *(uint8_t *)v103)) {
                        *(uint8_t *)v103 = 128;
                    }
                    v104 = ((char *)(v92)) + 2;
                    if (!sub_overflow_s8(0, *(uint8_t *)v104)) {
                        *(uint8_t *)v104 = 128;
                    }
                    v105 = ((char *)(v92)) + 3;
                    if (!sub_overflow_s8(0, *(uint8_t *)v105)) {
                        *(uint8_t *)v105 = 128;
                    }
                    v106 = ((char *)(v92)) + 4;
                    if (!sub_overflow_s8(0, *(uint8_t *)v106)) {
                        *(uint8_t *)v106 = 128;
                    }
                    v107 = ((char *)(v92)) + 5;
                    if (!sub_overflow_s8(0, *(uint8_t *)v107)) {
                        *(uint8_t *)v107 = 128;
                    }
                    v108 = ((char *)(v92)) + 6;
                    if (!sub_overflow_s8(0, *(uint8_t *)v108)) {
                        *(uint8_t *)v108 = 128;
                    }
                    v109 = ((char *)(v92)) + 7;
                    if (!sub_overflow_s8(0, *(uint8_t *)v109)) {
                        *(uint8_t *)v109 = 128;
                    }
                    v110 = ((char *)(v92)) + 8;
                    if (!sub_overflow_s8(0, *(uint8_t *)v110)) {
                        *(uint8_t *)v110 = 128;
                    }
                    v111 = ((char *)(v92)) + 9;
                    if (!sub_overflow_s8(0, *(uint8_t *)v111)) {
                        *(uint8_t *)v111 = 128;
                    }
                    v112 = ((char *)(v92)) + 10;
                    if (!sub_overflow_s8(0, *(uint8_t *)v112)) {
                        *(uint8_t *)v112 = 128;
                    }
                    v113 = ((char *)(v92)) + 11;
                    if (!sub_overflow_s8(0, *(uint8_t *)v113)) {
                        *(uint8_t *)v113 = 128;
                    }
                    v114 = ((char *)(v92)) + 12;
                    if (!sub_overflow_s8(0, *(uint8_t *)v114)) {
                        *(uint8_t *)v114 = 128;
                    }
                    v115 = ((char *)(v92)) + 13;
                    if (!sub_overflow_s8(0, *(uint8_t *)v115)) {
                        *(uint8_t *)v115 = 128;
                    }
                    v116 = ((char *)(v92)) + 14;
                    if (!sub_overflow_s8(0, *(uint8_t *)v116)) {
                        *(uint8_t *)v116 = 128;
                    }
                    v117 = ((char *)(v92)) + 15;
                    if (!sub_overflow_s8(0, *(uint8_t *)v117)) {
                        *(uint8_t *)v117 = 128;
                    }
                    v92 = ((char *)(v92)) + 272;
                } while ((uint64_t)v92 != v96);
            }
            *(uint32_u *)&local_228[4] = 0;
            if (__builtin_expect(!!(v102->f0xc_32 != 0), 0)) {
                v118 = a6;
                *(v256_u *)&local_1a8[16] = v256(0, 0, 0, 0);
                *(v256_u *)local_1a8 = v256(0, 0, 0, 0);
                if (__builtin_expect(!!(v118 == 0), 0)) {
                    v119 = ((struct s_140003a10_33 *)(*(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3))));
                    v120 = v119->f0x8_8;
                    if (__builtin_expect(!!(v120 == 0), 0)) {
                        sub_1455db994();
                        v121 = ((struct s_140003a10_33 *)(*(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3))));
                        v122 = v121->f0x8_8;
                    } else {
                        v122 = v120;
                    }
                    v118 = *(uint64_u *)*(uint64_u *)&local_118[56];
                    if (v118 == 0) {
                        v118 = *(uint64_u *)&g_14aad45b0;
                        if (v122 == 0) {
                            sub_1455db994();
                            v123 = ((struct s_140003a10_33 *)(*(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3))));
                            v122 = v123->f0x8_8;
                        }
                        *(uint64_u *)*(uint64_u *)&local_118[56] = v118;
                        v102 = ((struct s_140006c10_32 *)(*(ptr_u *)&local_268[48]));
                    }
                    if (v122 == 0) {
                        sub_1455db994();
                        v118 = *(uint64_u *)*(uint64_u *)&local_118[56];
                    }
                }
                sub_144fd9dd0(local_178, v118);
                v124 = v102->f0xc_32;
                v125 = (v124 << 5) - (v124 << 1);
                if (*(uint32_u *)&local_1a8[32] >= v125) {
                    v126 = v125;
                } else {
                    v127 = (void *)sub_144d9c140(8, (uint64_t)v125 << 3);
                    v128 = *(uint32_u *)&local_1a8[36];
                    v129 = *(ptr_u *)&local_1a8[40];
                    if (v128 != 0) {
                        memcpy(v127, v129, (uint64_t)v128 << 3);
                    }
                    if (v129 != NULL) {
                        sub_144d9c130(((uint64_t)(v129)));
                    }
                    v102 = ((struct s_140006c10_32 *)(*(ptr_u *)&local_268[48]));
                    *(ptr_u *)&local_1a8[40] = v127;
                    *(uint32_u *)&local_1a8[32] = v125;
                    v130 = v102->f0xc_32;
                    v126 = (v130 << 5) - (v130 << 1);
                }
                if (*(uint32_u *)&local_1a8[16] < v126) {
                    v131 = (void *)sub_144d9c140(8, (uint64_t)v126 << 3);
                    v132 = *(uint32_u *)&local_1a8[20];
                    v133 = *(ptr_u *)&local_1a8[24];
                    if (v132 != 0) {
                        memcpy(v131, v133, (uint64_t)v132 << 3);
                    }
                    if (v133 != NULL) {
                        sub_144d9c130(((uint64_t)(v133)));
                    }
                    v102 = ((struct s_140006c10_32 *)(*(ptr_u *)&local_268[48]));
                    *(ptr_u *)&local_1a8[24] = v131;
                    *(uint32_u *)&local_1a8[16] = v126;
                    v134 = v102->f0xc_32;
                    v126 = (v134 << 5) - (v134 << 1);
                }
                if (*(uint32_u *)local_1a8 < v126) {
                    v135 = (void *)sub_144d9c140(8, (uint64_t)v126 << 3);
                    v136 = *(uint32_u *)&local_1a8[4];
                    v137 = *(ptr_u *)&local_1a8[8];
                    if (v136 != 0) {
                        memcpy(v135, v137, (uint64_t)v136 << 3);
                    }
                    if (v137 != NULL) {
                        sub_144d9c130(((uint64_t)(v137)));
                    }
                    v102 = ((struct s_140006c10_32 *)(*(ptr_u *)&local_268[48]));
                    *(ptr_u *)&local_1a8[8] = v135;
                    *(uint32_u *)local_1a8 = v126;
                }
                sub_144fd9d80(*(uint64_u *)local_178);
                v138 = v102->f0xc_32;
                if (v138 != 0) {
                    v139 = *(uint32_u *)&local_c8[64];
                    v140 = *(ptr_u *)&local_c8[72];
                    v141 = *(ptr_u *)(*(uint64_u *)&local_268[48] + 16);
                    v142 = v139 - 1;
                    v143 = v139 << 4;
                    *(ptr_u *)&local_268[40] = ((char *)(v140)) + 8;
                    v144 = (uint64_t)(v139 & 0xfffffff) * 912 + 16;
                    v145 = v138;
                    v146 = v141;
                    do {
                        if (__builtin_expect(!!(v139 == 0), 0)) {
                            v147 = v143;
                        } else {
                            v148 = *(uint32_u *)v141;
                            v149 = (uint8_t)v148 & 0x7f;
                            v150 = v148 >> 7;
                            for (;;) {
                                v151 = v150 & v142;
                                v152 = ((char *)(v140)) + (uint64_t)v151 * 912;
                                v153 = *(uint128_t *)v152;
                                v154 = movemask8x16(v_eq8x16(v153, v_shuffle8x16(v149, v149, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                                if (v154 != 0) {
                                    v155 = ((char *)(v152)) + 16;
                                    v156 = (uint16_t)v154;
                                    do {
                                        v157 = ctz32(v156);
                                        if (*(uint32_u *)(((char *)(v155)) + (uint64_t)v157 * 56) != v148) goto continue_142b72d4a;
                                        v158 = v157 | (v151 << 4);
                                        if (__builtin_expect(!!(((v158 == v143) | (v158 == -1)) != 0), 0)) {
                                            v147 = v143;
                                            goto L_b255;
                                        }
                                        v159 = v158;
                                        do {
                                            if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v140)) + (uint64_t)(v159 >> 4) * 912 + (v159 & 0xf)))) {
                                                v147 = v159;
                                                goto L_b255;
                                            }
                                            v160 = v159 + 1;
                                            v159 = v160;
                                        } while (v143 != v159);
                                        v147 = v143;
                                        goto L_b255;
                                    continue_142b72d4a:
                                        v161 = (v156 - 1) & v156;
                                        v156 = v161;
                                    } while (v156 != 0);
                                }
                                if (movemask8x16(v_select8x16(v153, v_neg8x16(v153), v153) & v_ne8x16(v153, 0)) != 0) break;
                                v150 = v151 + 1;
                            }
                            v147 = v143;
                        }
                    L_b255:
                        v162 = (uint64_t)(v147 >> 4) * 912 + (v147 & 0xf) * 56 + 16;
                        if (v162 != v144) {
                            sub_14556c620(((struct s_142b1dda0_32 *)(v162 + *(uint64_u *)&local_268[40])), ((struct s_1400f2f00_0 *)(local_1a8)));
                            v163 = ((struct s_14004cb50_0 *)(*(ptr_u *)&local_268[48]));
                            v145 = v163->f0xc_32;
                            v146 = (void *)v163->f0x10_64;
                        }
                        v141 = ((char *)(v141)) + 4;
                    } while ((uint64_t)v141 != (uint64_t)v146 + ((uint64_t)v145 << 2));
                }
                sub_142b77590(((struct s_142b77590_0 *)(local_178)));
                v164 = ((struct s_142b71df0_52 *)(*(ptr_u *)&local_268[48]));
                *(uint32_u *)local_178 = v164->f0x0_32;
                *(uint32_u *)&local_178[4] = *(uint32_u *)(a5 + 28);
                *(uint8_t *)&local_140[16] = v164->f0x38_8;
                if ((uint64_t)v164 + 64 != (uint64_t)local_128) {
                    *(uint32_u *)&local_128[4] = 0;
                    v165 = v164->f0x44_32;
                    if (v165 != 0) {
                        v166 = (void *)v164->f0x48_64;
                        v167 = *(ptr_u *)&local_128[8];
                        v168 = (uint64_t)v165 << 2;
                        if (*(uint32_u *)local_128 < v165) {
                            if (v167 != NULL) {
                                sub_144d9c130(((uint64_t)(v167)));
                            }
                            *(uint64_u *)&local_128[8] = 0;
                            *(uint32_u *)local_128 = 0;
                            v167 = (void *)sub_144d9c140(4, v168);
                            *(ptr_u *)&local_128[8] = v167;
                            if (__builtin_expect(!!(v167 == NULL), 1)) {
                                __trap("bp");
                            }
                            *(uint32_u *)local_128 = v165;
                        }
                        memcpy(v167, v166, v168);
                        v164 = ((struct s_142b71df0_52 *)(*(ptr_u *)&local_268[48]));
                        *(uint32_u *)&local_128[4] = v165;
                    }
                }
                v169 = ((char *)((void *)v164)) + 80;
                if ((void *)v169 != local_118) {
                    sub_140c7bd70(((struct s_140054850_0 *)(local_118)));
                    sub_142b77630(((struct s_140003fc0_0 *)(local_118)), ((struct s_1400095e0_32 *)(v169)));
                }
                v170 = ((struct s_142b71df0_54 *)(*(ptr_u *)&local_268[48]));
                v171 = v170->f0x20_64;
                v172 = v170->f0x18_32 << 4;
                if (v172 == 0) {
                    v173 = NULL;
                } else {
                    v173 = NULL;
                    for (;;) {
                        if (!sub_overflow_s8(0, *(uint8_t *)(((uint32_t)(uint64_t)v173 & 0xf) + ((uint64_t)((uint32_t)(uint64_t)v173 >> 4) * 144 + v171)))) break;
                        v174 = (uint32_t)(uint64_t)v173 + 1;
                        if (v172 == v174) {
                            v173 = (struct s_142b71df0_55 *)(uint64_t)v172;
                            break;
                        }
                        v173 = (struct s_142b71df0_55 *)(uint64_t)v174;
                    }
                }
                v175 = (uint64_t)((uint32_t)(uint64_t)v173 >> 4) * 144 + ((uint64_t)((uint32_t)(uint64_t)v173 & 0xf) << 3);
                if (v175 != (uint64_t)v172 * 9) {
                    *(uint32_u *)&local_1c0[16] = 0;
                    *(uint64_u *)&local_1f0[32] = v171;
                    v176 = v175 + 16 + v171;
                    do {
                        v177 = *(uint32_u *)(v176 + 4);
                        v178 = *(uint32_u *)&local_c8[48];
                        *(uint32_u *)&local_1f0[24] = (uint32_t)(uint64_t)v173;
                        *(uint64_u *)&local_268[56] = v176;
                        if (v178 == 0) {
                            v179 = v178 << 4;
                        } else {
                            v180 = *(ptr_u *)&local_c8[56];
                            v181 = v178 - 1;
                            v182 = (uint8_t)v177 & 0x7f;
                            v183 = v177 >> 7;
                            for (;;) {
                                v184 = v183 & v181;
                                v185 = ((char *)(v180)) + (uint64_t)v184 * 272;
                                v186 = *(uint128_t *)v185;
                                v187 = movemask8x16(v_eq8x16(v186, v_shuffle8x16(v182, v182, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                                if (v187 != 0) {
                                    v188 = ((char *)(v185)) + 16;
                                    v189 = (uint16_t)v187;
                                    do {
                                        v190 = ctz32(v189);
                                        if (*(uint32_u *)(((char *)(v188)) + (v190 << 4)) != v177) goto continue_142b72ffd;
                                        v176 = *(uint64_u *)&local_268[56];
                                        v191 = v190 | (v184 << 4);
                                        if (v191 == -1) {
                                            v179 = v178 << 4;
                                            goto L_b292;
                                        }
                                        v192 = v178 << 4;
                                        if (v191 == v192) {
                                            v179 = v191;
                                            goto L_b292;
                                        }
                                        v179 = v191;
                                        for (;;) {
                                            if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v180)) + (uint64_t)(v179 >> 4) * 272 + (v179 & 0xf)))) goto L_b292;
                                            v193 = v179 + 1;
                                            if (v192 == v193) {
                                                v179 = v192;
                                                goto L_b292;
                                            }
                                            v179 = v193;
                                        }
                                    continue_142b72ffd:
                                        v194 = (v189 - 1) & v189;
                                        v189 = v194;
                                    } while (v189 != 0);
                                }
                                if (movemask8x16(v_select8x16(v186, v_neg8x16(v186), v186) & v_ne8x16(v186, 0)) != 0) {
                                    v176 = *(uint64_u *)&local_268[56];
                                    break;
                                }
                                v183 = v184 + 1;
                            }
                            v179 = v178 << 4;
                        }
                    L_b292:
                        v195 = (uint8_t)(v179 << 4) + (uint64_t)(v179 >> 4) * 272;
                        if (v195 != (uint64_t)(v178 & 0xfffffff) * 272) {
                            v196 = *(ptr_u *)&local_178[32];
                            v197 = *(uint32_u *)&local_178[28];
                            if (v197 != 0) {
                                v198 = (uint64_t)v197 << 2;
                                v195 = 0;
                                do {
                                    if (*(uint32_u *)(((char *)(v196)) + v195) == v177) goto L_b304;
                                    v195 = v195 + 4;
                                } while (v198 != v195);
                            }
                            if (v197 != *(uint32_u *)&local_178[24]) {
                                v199 = v197;
                            } else {
                                v200 = (v197 < 2 ? 1 : v197 >> 1) + v197;
                                v196 = (void *)sub_144d9c140(4, (uint64_t)v200 << 2);
                                v201 = *(uint32_u *)&local_178[28];
                                if (v201 != 0) {
                                    memcpy(v196, ((void *)(*(uint64_u *)&local_178[32])), (uint64_t)v201 << 2);
                                }
                                v202 = *(uint64_u *)&local_178[32];
                                if (v202 != 0) {
                                    sub_144d9c130(v202);
                                }
                                *(ptr_u *)&local_178[32] = v196;
                                *(uint32_u *)&local_178[24] = v200;
                                v199 = *(uint32_u *)&local_178[28];
                                v176 = *(uint64_u *)&local_268[56];
                                v195 = __clobbered_rdx;
                            }
                            *(uint32_u *)&local_178[28] = (uint32_t)v199 + 1;
                            *(uint32_u *)(((char *)(v196)) + (v199 << 2)) = v177;
                        L_b304:
                            v203 = *(uint32_u *)local_228;
                            v204 = *(uint64_u *)&local_228[8];
                            if (v203 == 0) {
                                v205 = 0;
                            } else {
                                v206 = *(uint32_u *)v176;
                                v207 = v203 - 1;
                                v208 = v203 << 4;
                                v209 = (uint8_t)v206 & 0x7f;
                                v210 = v206 >> 7;
                                for (;;) {
                                    v211 = v210 & v207;
                                    v212 = (void *)(v204 + (uint64_t)v211 * 272);
                                    v213 = *(uint128_t *)v212;
                                    v214 = movemask8x16(v_eq8x16(v213, v_shuffle8x16(v209, v209, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                                    if (v214 != 0) {
                                        v215 = ((char *)(v212)) + 16;
                                        v216 = (uint16_t)v214;
                                        do {
                                            v217 = ctz32(v216);
                                            if (*(uint32_u *)(((char *)(v215)) + (v217 << 4)) != v206) goto continue_142b731b9;
                                            v218 = v217 | (v211 << 4);
                                            v219 = (v218 == v208) | (v218 == -1);
                                            if (__builtin_expect(!!(v219 != 0), 0)) {
                                                v205 = v208;
                                                v195 = ((uint64_t)v206 & 0xffffffffffffff00) | v219;
                                                goto break_b318;
                                            }
                                            v220 = v218;
                                            do {
                                                v195 = (uint64_t)(v220 >> 4) * 272 + v204;
                                                if (!sub_overflow_s8(0, *(uint8_t *)((v220 & 0xf) + v195))) {
                                                    v205 = v220;
                                                    goto break_b318;
                                                }
                                                v221 = v220 + 1;
                                                v220 = v221;
                                            } while (v208 != v220);
                                            v205 = v208;
                                            goto break_b318;
                                        continue_142b731b9:
                                            v222 = (v216 - 1) & v216;
                                            v216 = v222;
                                        } while (v216 != 0);
                                    }
                                    if (movemask8x16(v_select8x16(v213, v_neg8x16(v213), v213) & v_ne8x16(v213, 0)) != 0) {
                                        v205 = v208;
                                        v195 = v206;
                                        break;
                                    }
                                    v210 = v211 + 1;
                                }
                            }
                        break_b318:
                            *(uint32_u *)&local_1c0[16] = (v195 & 0xffffffffffffff00) | 1;
                            if ((uint8_t)(v205 << 4) + (uint64_t)(v205 >> 4) * 272 != (uint64_t)(v203 & 0xfffffff) * 272) {
                                v170 = ((struct s_142b71df0_54 *)(*(ptr_u *)&local_268[48]));
                                v171 = *(uint64_u *)&local_1f0[32];
                            } else {
                                v223 = ((struct s_140057af0_32 *)(*(ptr_u *)&local_228[24]));
                                v224 = v223->f0x3c_32;
                                v225 = v223->f0x40_64;
                                if (__builtin_expect(!!(v224 == 0), 0)) {
                                    v226 = 1;
                                    v227 = ((struct s_140133910_0 *)(*(ptr_u *)&local_228[24]));
                                    v228 = v224;
                                } else {
                                    *(uint64_u *)&local_268[40] = v224;
                                    v229 = (uint64_t)v224 << 3;
                                    v230 = 0;
                                    for (;;) {
                                        v231 = ((struct s_140003730_35 *)(*(ptr_u *)(v225 + v230)));
                                        if (v231->f0x18_32 == v177) {
                                            v232 = v203;
                                            goto L_b354;
                                        }
                                        v230 = v230 + 8;
                                        if (__builtin_expect(!!(v229 == v230), 0)) {
                                            v226 = v224 + 1;
                                            if (__builtin_expect(!!(v224 != -1), 1)) {
                                                v227 = ((struct s_140133910_0 *)(*(ptr_u *)&local_228[24]));
                                                v228 = *(uint64_u *)&local_268[40];
                                                break;
                                            }
                                            v233 = v226 << 3;
                                            do {
                                                v234 = *(ptr_u *)(v225 + v233);
                                                if (v234 != NULL) {
                                                    VCALL(v234, 0)(v234, 1);
                                                }
                                                v233 = v233 + 8;
                                            } while (v229 != v233);
                                            v227 = ((struct s_140133910_0 *)(*(ptr_u *)&local_228[24]));
                                            v225 = v227->f0x40_64;
                                            v228 = *(uint64_u *)&local_268[40];
                                            goto L_b345;
                                        }
                                    }
                                }
                                v235 = (uint32_t)v226;
                                if (v227->f0x38_32 >= (uint32_t)v226) {
                                    v236 = v224;
                                } else {
                                    v225 = sub_144d9c140(8, v235 << 3);
                                    v237 = v227->f0x3c_32;
                                    v238 = (void *)v227->f0x40_64;
                                    if (v237 == 0) {
                                        v227 = ((struct s_140133910_0 *)(*(ptr_u *)&local_228[24]));
                                    } else {
                                        v239 = (uint64_t)v237 << 3;
                                        v240 = 0;
                                        do {
                                            v241 = (void *)(v225 + v240);
                                            if (v241 != NULL) {
                                                v242 = ((char *)(v238)) + v240;
                                                v243 = *(uint64_u *)v242;
                                                *(uint64_u *)v242 = 0;
                                                *(uint64_u *)v241 = v243;
                                            }
                                            v240 = v240 + 8;
                                        } while (v239 != v240);
                                        v244 = 0;
                                        do {
                                            v245 = *(ptr_u *)(((char *)(v238)) + v244);
                                            if (__builtin_expect(!!(v245 != NULL), 0)) {
                                                v246 = *(ptr_u *)v245;
                                                *(uint64_u *)&local_268[40] = v228;
                                                VTCALL(v246, 0)(v245, 1);
                                                v228 = *(uint64_u *)&local_268[40];
                                            }
                                            v244 = v244 + 8;
                                        } while (v239 != v244);
                                        v227 = ((struct s_140133910_0 *)(*(ptr_u *)&local_228[24]));
                                        v238 = (void *)v227->f0x40_64;
                                    }
                                    if (v238 != NULL) {
                                        sub_144d9c130(((uint64_t)(v238)));
                                    }
                                    v227->f0x40_64 = v225;
                                    v227->f0x38_32 = v226;
                                    v236 = v227->f0x3c_32;
                                }
                                if (v236 != (uint32_t)v226) {
                                    v247 = v235 << 3;
                                    v248 = (uint64_t)v236 << 3;
                                    do {
                                        v249 = (void *)(v225 + v248);
                                        if (v249 != NULL) {
                                            *(uint64_u *)v249 = 0;
                                        }
                                        v248 = v248 + 8;
                                    } while (v247 != v248);
                                }
                            L_b345:
                                v227->f0x3c_32 = v226;
                                v250 = (struct class_146335828 *)sub_144f97130(32);
                                if (v250 == NULL) {
                                    v251 = (void *)(v225 + (v228 << 3));
                                    v252 = *(ptr_u *)v251;
                                    v253 = ((struct s_140001550_33 *)(*(ptr_u *)&local_268[56]));
                                    if (v252 == NULL) {
                                        v254 = (void *)(v225 + (v228 << 3));
                                        *(uint32_u *)(*(uint64_u *)v254 + 24) = v253->f0x4_32;
                                        v204 = *(uint64_u *)&local_228[8];
                                        v232 = *(uint32_u *)local_228;
                                        v231 = ((struct s_140003730_35 *)(*(ptr_u *)v254));
                                    } else {
                                        *(uint64_u *)v251 = 0;
                                        VCALL(v252, 0)(v252, 1);
                                        v255 = (void *)(v225 + (v228 << 3));
                                        *(uint32_u *)(*(uint64_u *)v255 + 24) = v253->f0x4_32;
                                        v204 = *(uint64_u *)&local_228[8];
                                        v232 = *(uint32_u *)local_228;
                                        v231 = ((struct s_140003730_35 *)(*(ptr_u *)v255));
                                    }
                                } else {
                                    ((struct class_146335780 *)((struct class_146335780 *)v250))->ctor();
                                    v256 = ((struct s_140001550_33 *)(*(ptr_u *)&local_268[56]));
                                    v250->vt = ((struct class_146335828_vtbl *)((void *)&g_146335828));
                                    v250->f0x18_32 = 0;
                                    v257 = (void *)(v225 + (v228 << 3));
                                    v258 = *(ptr_u *)v257;
                                    if (v258 == v250) {
                                        ((void (*)(FD_ANYARGS))sub_144d9c130)(v250, 32);
                                        v259 = (void *)(v225 + (v228 << 3));
                                        *(uint32_u *)(*(uint64_u *)v259 + 24) = v256->f0x4_32;
                                        v204 = *(uint64_u *)&local_228[8];
                                        v232 = *(uint32_u *)local_228;
                                        v231 = ((struct s_140003730_35 *)(*(ptr_u *)v259));
                                    } else {
                                        *(ptr_u *)v257 = v250;
                                        if (v258 != NULL) {
                                            VCALL(v258, 0)(v258, 1);
                                            v260 = (void *)(v225 + (v228 << 3));
                                            *(uint32_u *)(*(uint64_u *)v260 + 24) = v256->f0x4_32;
                                            v204 = *(uint64_u *)&local_228[8];
                                            v232 = *(uint32_u *)local_228;
                                            v231 = ((struct s_140003730_35 *)(*(ptr_u *)v260));
                                        } else {
                                            v261 = (void *)(v225 + (v228 << 3));
                                            *(uint32_u *)(*(uint64_u *)v261 + 24) = v256->f0x4_32;
                                            v204 = *(uint64_u *)&local_228[8];
                                            v232 = *(uint32_u *)local_228;
                                            v231 = ((struct s_140003730_35 *)(*(ptr_u *)v261));
                                        }
                                    }
                                }
                                for (;;) {
                                L_b354:
                                    *(uint64_u *)&local_268[40] = v204;
                                    v262 = (uint32_t)v232 == 0;
                                    if (v262) {
                                        v263 = 0;
                                    } else {
                                        v264 = v232 - 1;
                                        v265 = *(uint32_u *)*(uint64_u *)&local_268[56];
                                        v266 = (uint8_t)v265 & 0x7f;
                                        v267 = v265 >> 7;
                                        for (;;) {
                                            v268 = v267 & v264;
                                            v269 = *(uint64_u *)&local_268[40] + (uint64_t)v268 * 272;
                                            v270 = *(uint128_t *)v269;
                                            v271 = movemask8x16(v_eq8x16(v270, v_shuffle8x16((uint128_t)v266, (uint128_t)v266, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                                            if (v271 != 0) {
                                                v272 = (void *)(v269 + 16);
                                                v273 = (uint16_t)v271;
                                                do {
                                                    if (*(uint32_u *)(((char *)(v272)) + (ctz32(v273) << 4)) != v265) goto continue_142b73484;
                                                    v170 = ((struct s_142b71df0_54 *)(*(ptr_u *)&local_268[48]));
                                                    v171 = *(uint64_u *)&local_1f0[32];
                                                    goto L_b383;
                                                continue_142b73484:
                                                    v274 = (v273 - 1) & v273;
                                                    v273 = v274;
                                                } while (v273 != 0);
                                            }
                                            v275 = movemask8x16(v_select8x16(v270, v_neg8x16(v270), v270) & v_ne8x16(v270, 0));
                                            if (v275 != 0) break;
                                            v267 = v268 + 1;
                                        }
                                        v276 = *(uint32_u *)&local_228[4];
                                        v170 = ((struct s_142b71df0_54 *)(*(ptr_u *)&local_268[48]));
                                        if (v276 != (uint32_t)v232 * 1392 / 100) break;
                                        v263 = v276;
                                    }
                                    v277 = v263 << 1;
                                    v278 = mulhi_u64((uint64_t)(v277 < 17 ? 16 : v277) * 100 + 86, 0x2f149902f149903) - 1;
                                    v279 = (v278 >> 1) | v278;
                                    v280 = (v279 >> 2) | v279;
                                    v281 = (v280 >> 4) | v280;
                                    v282 = (v281 >> 8) | v281;
                                    v283 = ((v282 >> 16) | v282) + 1;
                                    v284 = (v283 >> 4) * 272;
                                    v204 = sub_144d9c140(16, v284);
                                    *(uint64_u *)&local_228[8] = v204;
                                    *(uint32_u *)local_228 = (uint32_t)(v283 >> 4);
                                    v285 = 0;
                                    do {
                                        *(uint64_u *)(v204 + v285) = 0x8080808080808080;
                                        *(uint64_u *)(((char *)((void *)(v204 + v285))) + 8) = 0x8080808080808080;
                                        v285 = v285 + 272;
                                    } while (v284 != v285);
                                    if (v262) {
                                        v232 = (uint32_t)(v283 >> 4);
                                    } else {
                                        v286 = *(ptr_u *)&local_268[40];
                                        v287 = (uint64_t)(uint32_t)v232 * 272 + (uint64_t)v286;
                                        v232 = (uint32_t)(v283 >> 4);
                                        do {
                                            v288 = ((char *)(v286)) + 16;
                                            v289 = 0;
                                            do {
                                                v290 = ((char *)(v286)) + v289;
                                                if (sub_overflow_s8(0, *(uint8_t *)v290)) goto continue_b375;
                                                v291 = *(uint32_u *)local_228;
                                                v204 = *(uint64_u *)&local_228[8];
                                                v292 = ((char *)(v288)) + (v289 << 4);
                                                v293 = *(uint32_u *)v292;
                                                v294 = v291 - 1;
                                                v295 = (v293 >> 7) & v294;
                                                for (;;) {
                                                    v296 = (void *)(v204 + v295 * 272);
                                                    v297 = *(uint128_t *)v296;
                                                    v298 = movemask8x16(v_select8x16(v297, v_neg8x16(v297), v297) & v_ne8x16(v297, 0));
                                                    if (v298 != 0) break;
                                                    v295 = ((uint32_t)v295 + 1) & v294;
                                                }
                                                v299 = ctz32(v298);
                                                *(uint8_t *)(((char *)(v296)) + v299) = (uint8_t)v293 & 0x7f;
                                                *(uint128_u *)(((char *)(v296)) + (v299 << 4) + 16) = *(uint128_u *)v292;
                                                *(uint8_t *)v290 = 128;
                                                v232 = v291;
                                            continue_b375:
                                                v289 = v289 + 1;
                                            } while (v289 != 16);
                                            v286 = ((char *)(v286)) + 272;
                                        } while ((uint64_t)v286 != v287);
                                    }
                                    v300 = *(uint64_u *)&local_268[40];
                                    if (v300 != 0) {
                                        sub_144d9c130(v300);
                                    }
                                }
                                v301 = ctz32(v275);
                                v302 = (uint32_t)v232 << 4;
                                v303 = (v268 << 4) | v301;
                                *(uint8_t *)(v269 + v301) = v266;
                                *(uint32_u *)&local_228[4] = v276 + 1;
                                if (v303 == v302) {
                                    v304 = v303;
                                } else {
                                    v304 = v303;
                                    for (;;) {
                                        if (!sub_overflow_s8(0, *(uint8_t *)((v304 & 0xf) + ((uint64_t)(v304 >> 4) * 272 + *(uint64_u *)&local_268[40])))) break;
                                        v305 = v304 + 1;
                                        if (v302 == v305) {
                                            v304 = v302;
                                            break;
                                        }
                                        v304 = v305;
                                    }
                                }
                                v306 = ((v304 & 0xf) << 4) + (*(uint64_u *)&local_268[40] + (uint64_t)(v304 >> 4) * 272);
                                *(uint32_u *)(v306 + 16) = *(uint32_u *)*(uint64_u *)&local_268[56];
                                *(ptr_u *)(v306 + 24) = v231;
                                v171 = *(uint64_u *)&local_1f0[32];
                            }
                        }
                    L_b383:
                        v307 = *(uint32_u *)&local_1f0[24];
                        if (v307 == v172) {
                            v308 = v172;
                            goto continue_b391;
                        }
                        v308 = v307 + 1;
                        for (;;) {
                            v309 = v308 == v172;
                            if (v308 >= v172) {
                                if (v309) break;
                            } else if (!sub_overflow_s8(0, *(uint8_t *)((v308 & 0xf) + ((uint64_t)(v308 >> 4) * 144 + v171)))) goto continue_b391;
                            v308 = v308 + 1;
                        }
                        v308 = v172;
                    continue_b391:
                        v173 = (struct s_142b71df0_55 *)(uint64_t)v308;
                        v310 = (uint64_t)(v308 >> 4) * 144 + v171 + ((uint64_t)(v308 & 0xf) << 3);
                        v176 = v310 + 16;
                    } while (v310 != (uint64_t)(v170->f0x18_32 & 0xfffffff) * 144 + v170->f0x20_64);
                    if ((*(uint8_t *)&local_1c0[16] & 1) != 0) {
                        v311 = v170->f0x28_32;
                        v312 = (void *)v170->f0x30_64;
                        *(ptr_u *)&local_268[56] = v312;
                        v313 = v311 << 4;
                        if (v313 == 0) {
                            v314 = 0;
                        } else {
                            v314 = 0;
                            for (;;) {
                                if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v312)) + (uint64_t)(v314 >> 4) * 272 + (v314 & 0xf)))) break;
                                v315 = v314 + 1;
                                if (v313 == v315) {
                                    v314 = v313;
                                    break;
                                }
                                v314 = v315;
                            }
                        }
                        v316 = (uint64_t)(v314 >> 4) * 272 + (uint8_t)(v314 << 4);
                        if (v316 != (uint64_t)(v311 & 0xfffffff) * 272) {
                            v317 = *(uint32_u *)local_228;
                            v318 = *(ptr_u *)&local_228[8];
                            *(uint64_u *)&local_268[40] = v316 + 16 + *(uint64_u *)&local_268[56];
                            do {
                                if ((uint32_t)v317 == 0) {
                                    v319 = 0;
                                } else {
                                    v320 = v317 - 1;
                                    v321 = (uint32_t)v317 << 4;
                                    v322 = *(uint32_u *)*(uint64_u *)&local_268[40];
                                    v323 = (uint8_t)v322 & 0x7f;
                                    v324 = v322 >> 7;
                                    for (;;) {
                                        v325 = v324 & v320;
                                        v326 = ((char *)(v318)) + (uint64_t)v325 * 272;
                                        v327 = *(uint128_t *)v326;
                                        v328 = movemask8x16(v_eq8x16(v327, v_shuffle8x16(v323, v323, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                                        if (__builtin_expect(!!(v328 != 0), 0)) {
                                            v329 = ((char *)(v326)) + 16;
                                            v330 = (uint16_t)v328;
                                            do {
                                                v331 = ctz32(v330);
                                                if (*(uint32_u *)(((char *)(v329)) + (v331 << 4)) != v322) goto continue_142b73860;
                                                v332 = v331 | (v325 << 4);
                                                if (v332 == -1 || v332 == v321) {
                                                    v319 = v321;
                                                    goto break_b420;
                                                }
                                                v333 = v332;
                                                do {
                                                    if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v318)) + (uint64_t)(v333 >> 4) * 272 + (v333 & 0xf)))) {
                                                        v319 = v333;
                                                        goto break_b420;
                                                    }
                                                    v334 = v333 + 1;
                                                    v333 = v334;
                                                } while (v321 != v333);
                                                v319 = v321;
                                                goto break_b420;
                                            continue_142b73860:
                                                v335 = (v330 - 1) & v330;
                                                v330 = v335;
                                            } while (v330 != 0);
                                        }
                                        if (movemask8x16(v_select8x16(v327, v_neg8x16(v327), v327) & v_ne8x16(v327, 0)) != 0) {
                                            v319 = v321;
                                            break;
                                        }
                                        v324 = v325 + 1;
                                    }
                                }
                            break_b420:
                                if ((uint8_t)(v319 << 4) + (uint64_t)(v319 >> 4) * 272 == (uint64_t)((uint32_t)v317 & 0xfffffff) * 272) {
                                    for (;;) {
                                        v336 = (uint32_t)v317 == 0;
                                        if (v336) {
                                            v337 = 0;
                                        } else {
                                            v338 = v317 - 1;
                                            v339 = *(uint32_u *)*(uint64_u *)&local_268[40];
                                            v340 = (uint8_t)v339 & 0x7f;
                                            v341 = v339 >> 7;
                                            for (;;) {
                                                v342 = v341 & v338;
                                                v343 = ((char *)(v318)) + (uint64_t)v342 * 272;
                                                v344 = *(uint128_t *)v343;
                                                v345 = movemask8x16(v_eq8x16(v344, v_shuffle8x16((uint128_t)v340, (uint128_t)v340, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                                                if (v345 != 0) {
                                                    v346 = ((char *)(v343)) + 16;
                                                    v347 = (uint16_t)v345;
                                                    do {
                                                        if (*(uint32_u *)(((char *)(v346)) + (ctz32(v347) << 4)) == v339) goto break_b457;
                                                        v348 = (v347 - 1) & v347;
                                                        v347 = v348;
                                                    } while (v347 != 0);
                                                }
                                                v349 = movemask8x16(v_select8x16(v344, v_neg8x16(v344), v344) & v_ne8x16(v344, 0));
                                                if (v349 == 0) goto continue_142b73920;
                                                v350 = *(uint32_u *)&local_228[4];
                                                if (v350 == (uint32_t)v317 * 1392 / 100) {
                                                    v337 = v350;
                                                    break;
                                                }
                                                v351 = ctz32(v349);
                                                *(uint8_t *)(((char *)(v343)) + v351) = v340;
                                                *(uint32_u *)&local_228[4] = *(uint32_u *)&local_228[4] + 1;
                                                v352 = (v342 << 4) | v351;
                                                v353 = *(uint32_u *)local_228;
                                                v318 = *(ptr_u *)&local_228[8];
                                                v354 = v353 << 4;
                                                if (v352 == v354) {
                                                    v355 = v352;
                                                } else {
                                                    v355 = v352;
                                                    for (;;) {
                                                        if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v318)) + (uint64_t)(v355 >> 4) * 272 + (v355 & 0xf)))) break;
                                                        v356 = v355 + 1;
                                                        if (v354 == v356) {
                                                            v355 = v354;
                                                            break;
                                                        }
                                                        v355 = v356;
                                                    }
                                                }
                                                v357 = ((struct s_140057970_32 *)(*(ptr_u *)&local_268[40]));
                                                v358 = ((v355 & 0xf) << 4) + ((uint64_t)(v355 >> 4) * 272 + (uint64_t)v318);
                                                *(uint32_u *)(v358 + 16) = v357->f0x0_32;
                                                *(uint64_u *)(v358 + 24) = v357->f0x8_64;
                                                v317 = v353;
                                                goto break_b457;
                                            continue_142b73920:
                                                v341 = v342 + 1;
                                            }
                                        }
                                        v359 = v337 << 1;
                                        v360 = mulhi_u64((uint64_t)(v359 < 17 ? 16 : v359) * 100 + 86, 0x2f149902f149903) - 1;
                                        v361 = (v360 >> 1) | v360;
                                        v362 = (v361 >> 2) | v361;
                                        v363 = (v362 >> 4) | v362;
                                        v364 = (v363 >> 8) | v363;
                                        v365 = ((v364 >> 16) | v364) + 1;
                                        v366 = (v365 >> 4) * 272;
                                        v367 = sub_144d9c140(16, v366);
                                        *(uint64_u *)&local_228[8] = v367;
                                        *(uint32_u *)local_228 = (uint32_t)(v365 >> 4);
                                        v368 = 0;
                                        do {
                                            *(uint64_u *)(v367 + v368) = 0x8080808080808080;
                                            *(uint64_u *)(((char *)((void *)(v367 + v368))) + 8) = 0x8080808080808080;
                                            v368 = v368 + 272;
                                        } while (v366 != v368);
                                        if (!v336) {
                                            v369 = (uint64_t)(uint32_t)v317 * 272 + (uint64_t)v318;
                                            v370 = v318;
                                            do {
                                                v371 = ((char *)(v370)) + 16;
                                                v372 = 0;
                                                do {
                                                    v373 = ((char *)(v370)) + v372;
                                                    if (sub_overflow_s8(0, *(uint8_t *)v373)) goto continue_b442;
                                                    v374 = *(ptr_u *)&local_228[8];
                                                    v375 = ((char *)(v371)) + (v372 << 4);
                                                    v376 = *(uint32_u *)v375;
                                                    v377 = *(uint32_u *)local_228 - 1;
                                                    v378 = (v376 >> 7) & v377;
                                                    for (;;) {
                                                        v379 = ((char *)(v374)) + v378 * 272;
                                                        v380 = *(uint128_t *)v379;
                                                        v381 = movemask8x16(v_select8x16(v380, v_neg8x16(v380), v380) & v_ne8x16(v380, 0));
                                                        if (v381 != 0) break;
                                                        v378 = ((uint32_t)v378 + 1) & v377;
                                                    }
                                                    v382 = ctz32(v381);
                                                    *(uint8_t *)(((char *)(v379)) + v382) = (uint8_t)v376 & 0x7f;
                                                    *(uint128_u *)(((char *)(v379)) + (v382 << 4) + 16) = *(uint128_u *)v375;
                                                    *(uint8_t *)v373 = 128;
                                                    v171 = v381;
                                                continue_b442:
                                                    v372 = v372 + 1;
                                                } while (v372 != 16);
                                                v370 = ((char *)(v370)) + 272;
                                            } while ((uint64_t)v370 != v369);
                                        }
                                        if (v318 != NULL) {
                                            sub_144d9c130(((uint64_t)(v318)));
                                        }
                                        v317 = *(uint32_u *)local_228;
                                        v318 = *(ptr_u *)&local_228[8];
                                    }
                                }
                            break_b457:
                                if (v314 == v313) {
                                    v383 = v313;
                                    goto continue_b465;
                                }
                                v384 = *(ptr_u *)&local_268[56];
                                v383 = v314 + 1;
                                for (;;) {
                                    v385 = v383 == v313;
                                    if (v383 >= v313) {
                                        if (v385) break;
                                    } else if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v384)) + (uint64_t)(v383 >> 4) * 272 + (v383 & 0xf)))) goto continue_b465;
                                    v383 = v383 + 1;
                                }
                                v383 = v313;
                            continue_b465:
                                v173 = ((struct s_140659f30_49 *)(*(ptr_u *)&local_268[48]));
                                v316 = (v383 & 0xf) << 4;
                                v386 = v316 + ((uint64_t)(v383 >> 4) * 272 + *(uint64_u *)&local_268[56]);
                                v387 = v173->f0x28_32 & 0xfffffff;
                                *(uint64_u *)&local_268[40] = v386 + 16;
                                v314 = v383;
                            } while (v386 != v387 * 272 + v173->f0x30_64);
                        }
                        v388 = *(uint32_u *)&local_1a8[4];
                        if (v388 != 0) {
                            v389 = *(uint32_u *)local_228;
                            v390 = *(ptr_u *)&local_1a8[8];
                            v171 = *(uint64_u *)&local_228[8];
                            *(uint64_u *)&local_268[40] = v389;
                            v391 = ((char *)(v390)) + ((uint64_t)v388 << 3);
                            v392 = v389 << 4;
                            *(uint32_u *)&local_268[48] = v389 - 1;
                            *(uint64_u *)&local_268[56] = (uint64_t)(v389 & 0xfffffff) * 272 + 16;
                            do {
                                v393 = ((struct s_142b71df0_39 *)(*(ptr_u *)v390));
                                v394 = (struct s_142b71df0_64 *)v393->f0x20_64;
                                v395 = *(uint32_u *)(*(uint64_u *)&local_228[16] + 8);
                                v396 = (struct s_142b71df0_64 *)(v394 != NULL ? (uint64_t)v394 : (uint64_t)v393 + 8);
                                if (v395 == 0) {
                                    v316 = v395;
                                    goto continue_b492;
                                }
                                v397 = v393->f0x4_32;
                                v173 = ((struct s_140659f30_49 *)(*(ptr_u *)*(uint64_u *)&local_228[16]));
                                v398 = v397 % v395;
                                v399 = ((struct s_142b71df0_65 *)(*(ptr_u *)(((char *)((void *)v173)) + (v398 << 3))));
                                for (;;) {
                                    if (v399 == NULL) {
                                        v316 = v395;
                                        break;
                                    }
                                    if (v399->f0x0_32 != v397) goto continue_142b73c74;
                                    if (v397 == 0x8451f94f) {
                                        v316 = v395;
                                        break;
                                    }
                                    v400 = ((char *)((void *)v399)) + 8;
                                    v401 = VCALL(v396, 1)(v396, v398, v395, v173);
                                    if (v401 == *(uint64_u *)&g_1469baef8) {
                                        if (*(uint32_u *)&local_268[40] == 0) {
                                            v402 = v392;
                                            v316 = __clobbered_r8;
                                            v173 = (struct s_142b71df0_55 *)__clobbered_r9;
                                        } else {
                                            v403 = v396->f0x18_32;
                                            v404 = (uint8_t)v403 & 0x7f;
                                            v405 = v403 >> 7;
                                            v173 = (struct s_142b71df0_55 *)__clobbered_r9;
                                            for (;;) {
                                                v406 = v405 & *(uint32_u *)&local_268[48];
                                                v316 = (uint64_t)v406 * 272;
                                                v407 = v171 + v316;
                                                v408 = *(uint128_t *)v407;
                                                v409 = movemask8x16(v_eq8x16(v408, v_shuffle8x16(v404, v404, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                                                if (v409 != 0) {
                                                    v316 = v407 + 16;
                                                    v173 = (struct s_142b71df0_55 *)(uint64_t)(uint16_t)v409;
                                                    for (;;) {
                                                        v410 = ctz32((uint32_t)(uint64_t)v173);
                                                        if (*(uint32_u *)(v316 + (v410 << 4)) != v403) goto continue_142b73d16;
                                                        v411 = v410 | (v406 << 4);
                                                        if (((v411 == v392) | (v411 == -1)) != 0) {
                                                            v402 = v392;
                                                            goto L_b488;
                                                        }
                                                        v412 = v411;
                                                        do {
                                                            if (!sub_overflow_s8(0, *(uint8_t *)((v412 & 0xf) + ((uint64_t)(v412 >> 4) * 272 + v171)))) {
                                                                v402 = v412;
                                                                goto L_b488;
                                                            }
                                                            v413 = v412 + 1;
                                                            v412 = v413;
                                                        } while (v392 != v412);
                                                        v402 = v392;
                                                        goto L_b488;
                                                    continue_142b73d16:
                                                        v414 = ((uint32_t)(uint64_t)v173 - 1) & (uint32_t)(uint64_t)v173;
                                                        if (v414 != 0) {
                                                            v173 = (struct s_142b71df0_55 *)(uint64_t)v414;
                                                        } else {
                                                            v173 = (struct s_142b71df0_55 *)(uint64_t)v414;
                                                            break;
                                                        }
                                                    }
                                                }
                                                if (movemask8x16(v_select8x16(v408, v_neg8x16(v408), v408) & v_ne8x16(v408, 0)) != 0) break;
                                                v405 = v406 + 1;
                                            }
                                            v402 = v392;
                                        }
                                    L_b488:
                                        v415 = (uint64_t)(v402 >> 4) * 272 + (uint8_t)(v402 << 4) + 16;
                                        if (v415 == *(uint64_u *)&local_268[56]) break;
                                        v396 = ((struct s_142b71df0_41 *)(*(ptr_u *)(v171 + v415 + 8)));
                                        v416 = ((struct s_140004ce0_1 *)(*(ptr_u *)&local_228[16]));
                                        *(uint32_u *)&local_268[32] = *(uint32_u *)local_178;
                                    } else {
                                        v416 = ((struct s_140004ce0_1 *)(*(ptr_u *)&local_228[16]));
                                        *(uint32_u *)&local_268[32] = *(uint32_u *)local_178;
                                    }
                                    if ((uint8_t)sub_142b77390(((struct s_140252dd0_32 *)(v400)), v416, v396, ((struct s_144dd4ec0_0 *)(*(uint64_u *)&local_118[72])), *(uint32_u *)&local_268[32]) == 0) {
                                        v316 = __clobbered_r8;
                                        v173 = (struct s_142b71df0_55 *)__clobbered_r9;
                                        break;
                                    }
                                    v417 = v399->f0x2c_32;
                                    v418 = (uint64_t)local_268 + ((uint64_t)(v417 >> 5) << 2) + 352;
                                    *(uint32_u *)v418 = *(uint32_u *)v418 | ((uint32_t)1 << ((uint8_t)v417 & 0x1f));
                                    v316 = __clobbered_r8;
                                    v173 = (struct s_142b71df0_55 *)__clobbered_r9;
                                    break;
                                continue_142b73c74:
                                    v399 = (struct s_142b71df0_65 *)v399->f0x30_64;
                                }
                            continue_b492:
                                v390 = ((char *)(v390)) + 8;
                            } while (v390 != v391);
                        }
                        v419 = *(uint32_u *)&local_1a8[20];
                        v420 = *(uint32_u *)&local_178[44] + v419;
                        if (*(uint32_u *)&local_178[40] < v420) {
                            v421 = (void *)sub_144d9c140(8, (uint64_t)v420 << 3);
                            v422 = *(uint32_u *)&local_178[44];
                            if (v422 == 0) {
                                v316 = v422;
                            } else {
                                memcpy(v421, ((void *)(*(uint64_u *)&local_178[48])), (uint64_t)v422 << 3);
                                v316 = __clobbered_r8;
                            }
                            v423 = *(uint64_u *)&local_178[48];
                            if (v423 != 0) {
                                sub_144d9c130(v423);
                                v316 = __clobbered_r8;
                            }
                            *(ptr_u *)&local_178[48] = v421;
                            *(uint32_u *)&local_178[40] = v420;
                            v173 = (struct s_142b71df0_55 *)__clobbered_r9;
                        }
                        if (v419 != 0) {
                            v424 = *(uint64_u *)&local_1a8[24];
                            v425 = (uint64_t)v419 << 3;
                            v426 = 0;
                            do {
                                v427 = *(uint32_u *)&local_178[44];
                                if (v427 != *(uint32_u *)&local_178[40]) {
                                    v428 = v427;
                                    v429 = *(ptr_u *)&local_178[48];
                                } else {
                                    v430 = (v427 < 2 ? 1 : v427 >> 1) + v427;
                                    v429 = (void *)sub_144d9c140(8, (uint64_t)v430 << 3);
                                    v431 = *(uint32_u *)&local_178[44];
                                    if (v431 == 0) {
                                        v316 = v431;
                                    } else {
                                        memcpy(v429, ((void *)(*(uint64_u *)&local_178[48])), (uint64_t)v431 << 3);
                                        v316 = __clobbered_r8;
                                    }
                                    v432 = *(uint64_u *)&local_178[48];
                                    if (v432 != 0) {
                                        sub_144d9c130(v432);
                                        v316 = __clobbered_r8;
                                    }
                                    *(ptr_u *)&local_178[48] = v429;
                                    *(uint32_u *)&local_178[40] = v430;
                                    v428 = *(uint32_u *)&local_178[44];
                                    v173 = (struct s_142b71df0_55 *)__clobbered_r9;
                                }
                                *(uint32_u *)&local_178[44] = v428 + 1;
                                v171 = v426 + 8;
                                *(uint64_u *)(((char *)(v429)) + ((uint64_t)(uint32_t)v428 << 3)) = *(uint64_u *)(v424 + v426);
                                v426 = v171;
                            } while (v425 != v426);
                        }
                        v433 = *(uint32_u *)&local_1a8[36];
                        v434 = *(uint32_u *)&local_140[4] + v433;
                        if (*(uint32_u *)local_140 < v434) {
                            sub_1454770a0(((struct s_145476a30_0 *)(local_140)), v434);
                            v316 = __clobbered_r8;
                            v173 = (struct s_142b71df0_55 *)__clobbered_r9;
                        }
                        if (v433 != 0) {
                            v435 = *(uint64_u *)&local_1a8[40];
                            do {
                                v436 = ((struct s_142b71df0_66 *)(*(ptr_u *)v435));
                                *(uint64_u *)&local_1c0[16] = v435;
                                *(ptr_u *)&local_228[48] = local_1f0;
                                *(uint64_u *)&local_228[40] = 1;
                                v437 = v436->f0x14_32;
                                *(ptr_u *)&local_1f0[24] = v436;
                                if (v437 < 2) {
                                    v438 = v437;
                                } else {
                                    v439 = sub_144d9c140(4, ((uint64_t)v437 << 2) + ((uint64_t)v437 << 4));
                                    v440 = *(uint32_u *)&local_228[44];
                                    v441 = *(ptr_u *)&local_228[48];
                                    if (v440 != 0) {
                                        v442 = (void *)(v439 + 4);
                                        *(ptr_u *)&local_268[40] = ((char *)(v441)) + 4;
                                        *(uint64_u *)&local_268[56] = ((uint64_t)v440 << 2) + ((uint64_t)v440 << 4);
                                        v443 = 0;
                                        do {
                                            v444 = (void *)(v439 + v443);
                                            if (v444 != NULL) {
                                                v445 = ((char *)(v441)) + v443;
                                                v446 = ((char *)(v442)) + v443;
                                                v171 = *(uint64_u *)&local_268[40] + v443;
                                                *(uint32_u *)v444 = *(uint32_u *)v445;
                                                sub_145105bb0(((struct s_1412cc0e0_32 *)(v446)));
                                                v447 = ((char *)(v444)) + 8;
                                                *(uint32_u *)v447 = (*(uint32_u *)v447 & 0xfffffff0) | (*(uint32_u *)(((char *)(v445)) + 8) & 0xf);
                                                sub_145105bc0(((struct s_1412cc0e0_32 *)(v446)), ((struct s_1412cc0e0_32 *)(v171)));
                                                *(uint32_u *)(((char *)(v444)) + 16) = *(uint32_u *)(((char *)(v445)) + 16);
                                            }
                                            v443 = v443 + 20;
                                        } while (*(uint64_u *)&local_268[56] != v443);
                                        v441 = *(ptr_u *)&local_228[48];
                                    }
                                    if (((v441 == NULL) | ((void *)local_1f0 == v441)) == 0) {
                                        sub_144d9c130(((uint64_t)(v441)));
                                    }
                                    v436 = ((struct s_142b71df0_66 *)(*(ptr_u *)&local_1f0[24]));
                                    *(uint64_u *)&local_228[48] = v439;
                                    *(uint32_u *)&local_228[40] = v437;
                                    v438 = v436->f0x14_32;
                                    v316 = __clobbered_r8;
                                    v173 = (struct s_142b71df0_55 *)__clobbered_r9;
                                }
                                if (v438 != 0) {
                                    v448 = (struct s_142b71df0_67 *)v436->f0x18_64;
                                    do {
                                        *(uint32_u *)&local_1f0[44] = 0x8451f94f;
                                        sub_145105bb0(((struct s_1412cc0e0_32 *)(local_1c0)));
                                        *(uint8_t *)&local_1c0[4] = *(uint8_t *)&local_1c0[4] & 0xf0;
                                        *(uint32_u *)&local_1c0[12] = 0x8451f94f;
                                        *(uint32_u *)&local_1f0[44] = v448->f0x4_32;
                                        v449 = (struct s_142b71df0_68 *)v448->f0x20_64;
                                        v450 = VCALL(v449, 1)(v449);
                                        if (v450 == *(uint64_u *)&g_1469baef8) {
                                            v451 = *(uint32_u *)local_228;
                                            v452 = *(ptr_u *)&local_228[8];
                                            if (v451 == 0) {
                                                v453 = v451 << 4;
                                            } else {
                                                v454 = v449->f0x18_32;
                                                v455 = v451 - 1;
                                                v456 = (uint8_t)v454 & 0x7f;
                                                v457 = v454 >> 7;
                                                for (;;) {
                                                    v458 = v457 & v455;
                                                    v459 = ((char *)(v452)) + (uint64_t)v458 * 272;
                                                    v460 = *(uint128_t *)v459;
                                                    v461 = movemask8x16(v_eq8x16(v460, v_shuffle8x16(v456, v456, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                                                    if (v461 != 0) {
                                                        v462 = ((char *)(v459)) + 16;
                                                        v463 = (uint16_t)v461;
                                                        do {
                                                            v464 = ctz32(v463);
                                                            if (*(uint32_u *)(((char *)(v462)) + (v464 << 4)) != v454) goto continue_142b7411a;
                                                            v465 = v464 | (v458 << 4);
                                                            if (v465 == -1) {
                                                                v453 = v451 << 4;
                                                                goto L_b542;
                                                            }
                                                            v466 = v451 << 4;
                                                            if (v465 == v466) {
                                                                v453 = v465;
                                                                goto L_b542;
                                                            }
                                                            v453 = v465;
                                                            for (;;) {
                                                                if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v452)) + (uint64_t)(v453 >> 4) * 272 + (v453 & 0xf)))) goto L_b542;
                                                                v467 = v453 + 1;
                                                                if (v466 == v467) {
                                                                    v453 = v466;
                                                                    goto L_b542;
                                                                }
                                                                v453 = v467;
                                                            }
                                                        continue_142b7411a:
                                                            v468 = (v463 - 1) & v463;
                                                            v463 = v468;
                                                        } while (v463 != 0);
                                                    }
                                                    if (movemask8x16(v_select8x16(v460, v_neg8x16(v460), v460) & v_ne8x16(v460, 0)) != 0) break;
                                                    v457 = v458 + 1;
                                                }
                                                v453 = v451 << 4;
                                            }
                                        L_b542:
                                            v316 = (uint64_t)(v453 >> 4) * 272;
                                            v173 = (struct s_142b71df0_55 *)(v316 + (uint8_t)(v453 << 4));
                                            if ((uint64_t)v173 != (uint64_t)(v451 & 0xfffffff) * 272) {
                                                v449 = ((struct s_142b71df0_41 *)(*(ptr_u *)(((char *)(v452)) + ((uint64_t)v173 + 16) + 8)));
                                            }
                                            if (v449 == NULL) goto continue_b563;
                                        }
                                        v469 = VCALL(v449, 1)(v449);
                                        if (v469 == *(uint64_u *)&g_1469baf48) {
                                            *(uint32_u *)&local_1c0[12] = *(uint32_u *)(v448->f0x20_64 + 24);
                                        } else {
                                            sub_14537e6f0(((struct s_140213100_33 *)(local_1c0)), v449);
                                        }
                                        v470 = *(uint32_u *)&local_228[44];
                                        if (v470 == *(uint32_u *)&local_228[40]) {
                                            v471 = (v470 < 2 ? 1 : v470 >> 1) + v470;
                                            if (v471 < 2) {
                                                v472 = v470;
                                                v473 = (uint64_t)local_1f0;
                                            } else {
                                                v473 = sub_144d9c140(4, ((uint64_t)v471 << 2) + ((uint64_t)v471 << 4));
                                                v472 = *(uint32_u *)&local_228[44];
                                            }
                                            v474 = *(ptr_u *)&local_228[48];
                                            if (v472 != 0) {
                                                v475 = v472;
                                                *(ptr_u *)&local_268[40] = ((char *)(v474)) + 4;
                                                *(uint64_u *)&local_268[48] = v473 + 4;
                                                *(uint64_u *)&local_268[56] = (v475 << 2) + (v475 << 4);
                                                v476 = 0;
                                                do {
                                                    v477 = v473 + v476;
                                                    if (v477 != 0) {
                                                        v478 = ((char *)(v474)) + v476;
                                                        v171 = *(uint64_u *)&local_268[48] + v476;
                                                        v479 = (void *)(*(uint64_u *)&local_268[40] + v476);
                                                        *(uint32_u *)v477 = *(uint32_u *)v478;
                                                        sub_145105bb0(((struct s_1412cc0e0_32 *)(v171)));
                                                        v480 = v477 + 8;
                                                        *(uint32_u *)v480 = (*(uint32_u *)v480 & 0xfffffff0) | (*(uint32_u *)(((char *)(v478)) + 8) & 0xf);
                                                        sub_145105bc0(((struct s_1412cc0e0_32 *)(v171)), ((struct s_1412cc0e0_32 *)(v479)));
                                                        *(uint32_u *)(v477 + 16) = *(uint32_u *)(((char *)(v478)) + 16);
                                                    }
                                                    v476 = v476 + 20;
                                                } while (*(uint64_u *)&local_268[56] != v476);
                                                v474 = *(ptr_u *)&local_228[48];
                                            }
                                            if (((v474 == NULL) | ((void *)local_1f0 == v474)) == 0) {
                                                sub_144d9c130(((uint64_t)(v474)));
                                            }
                                            *(uint64_u *)&local_228[48] = v473;
                                            *(uint32_u *)&local_228[40] = v471;
                                            v481 = *(uint32_u *)&local_228[44];
                                            v436 = ((struct s_142b71df0_66 *)(*(ptr_u *)&local_1f0[24]));
                                        } else {
                                            v481 = v470;
                                            v473 = *(uint64_u *)&local_228[48];
                                        }
                                        *(uint32_u *)&local_228[44] = v481 + 1;
                                        if (v473 == 0) {
                                            v316 = __clobbered_r8;
                                            v173 = (struct s_142b71df0_55 *)__clobbered_r9;
                                        } else {
                                            v482 = v473 + (uint64_t)(uint32_t)v481 * 20;
                                            v171 = v482 + 4;
                                            *(uint32_u *)v482 = *(uint32_u *)&local_1f0[44];
                                            sub_145105bb0(((struct s_1412cc0e0_32 *)(v171)));
                                            v483 = v482 + 8;
                                            *(uint32_u *)v483 = (*(uint32_u *)v483 & 0xfffffff0) | (*(uint32_u *)&local_1c0[4] & 0xf);
                                            sub_145105bc0(((struct s_1412cc0e0_32 *)(v171)), ((struct s_1412cc0e0_32 *)(local_1c0)));
                                            *(uint32_u *)(v482 + 16) = *(uint32_u *)&local_1c0[12];
                                            v316 = __clobbered_r8;
                                            v173 = (struct s_142b71df0_55 *)__clobbered_r9;
                                        }
                                    continue_b563:
                                        v448 = ((struct s_142b71df0_39 *)(((char *)((void *)v448)) + 40));
                                    } while ((uint64_t)v448 != (uint64_t)v436->f0x14_32 * 40 + v436->f0x18_64);
                                }
                                v484 = *(uint32_u *)&local_140[4];
                                if (v484 != *(uint32_u *)local_140) {
                                    v485 = v484;
                                } else {
                                    sub_1454770a0(((struct s_145476a30_0 *)(local_140)), (v484 < 2 ? 1 : v484 >> 1) + v484);
                                    v485 = *(uint32_u *)&local_140[4];
                                    v316 = __clobbered_r8;
                                    v173 = (struct s_142b71df0_55 *)__clobbered_r9;
                                }
                                v486 = *(ptr_u *)&local_140[8];
                                *(uint32_u *)&local_140[4] = v485 + 1;
                                if (v486 != NULL) {
                                    v487 = v436->f0x22_8;
                                    v171 = (v171 & 0xffffffffffffff00) | v487;
                                    v316 = (v316 & 0xffffffffffffff00) | v436->f0x21_8;
                                    v488 = v436->f0x20_8;
                                    v173 = (struct s_142b71df0_55 *)(((uint64_t)v173 & 0xffffffffffffff00) | v488);
                                    v489 = v436->f0x8_32;
                                    v490 = ((char *)(v486)) + (uint64_t)(uint32_t)v485 * 48;
                                    v491 = ((char *)(v490)) + 16;
                                    v492 = ((char *)(v490)) + 8;
                                    *(ptr_u *)v492 = v491;
                                    *(uint64_u *)v490 = 1;
                                    v493 = *(uint32_u *)&local_228[44];
                                    v494 = *(uint32_u *)&local_228[40];
                                    if (((v494 > 1) | (v493 == 0)) != 1) {
                                        *(uint8_t *)&local_268[40] = v488;
                                        *(uint32_u *)&local_268[56] = v489;
                                        if (v493 > 1) {
                                            v495 = (void *)sub_144d9c140(4, ((uint64_t)v493 << 2) + ((uint64_t)v493 << 4));
                                            if (v495 == NULL) {
                                                v495 = v491;
                                            }
                                            *(ptr_u *)v492 = v495;
                                            *(uint32_u *)v490 = v493;
                                            v496 = *(uint32_u *)&local_228[44];
                                            if (v496 == 0) {
                                                v497 = 0;
                                                v316 = (uint32_t)v316;
                                                goto L_b574;
                                            }
                                            v498 = *(ptr_u *)&local_228[48];
                                            v499 = ((char *)(v498)) + (uint64_t)v496 * 20;
                                            v316 = (uint32_t)v316;
                                        } else {
                                            v498 = *(ptr_u *)&local_228[48];
                                            v499 = ((char *)(v498)) + 20;
                                            v495 = v491;
                                        }
                                        *(ptr_u *)&local_268[48] = v499;
                                        *(uint8_t *)&local_1f0[32] = v316;
                                        *(uint8_t *)&local_1f0[24] = v487;
                                        v500 = 0;
                                        do {
                                            v501 = ((char *)(v498)) + v500;
                                            v502 = ((char *)(v501)) + 4;
                                            v503 = ((char *)(v495)) + v500;
                                            v504 = ((char *)(v503)) + 4;
                                            *(uint32_u *)v503 = *(uint32_u *)v501;
                                            sub_145105bb0(((struct s_1412cc0e0_32 *)(v504)));
                                            v505 = ((char *)(v503)) + 8;
                                            *(uint32_u *)v505 = (*(uint32_u *)v505 & 0xfffffff0) | (*(uint32_u *)(((char *)(v501)) + 8) & 0xf);
                                            sub_145105bc0(((struct s_1412cc0e0_32 *)(v504)), ((struct s_1412cc0e0_32 *)(v502)));
                                            *(uint32_u *)(((char *)(v503)) + 16) = *(uint32_u *)(((char *)(v501)) + 16);
                                            v500 = v500 + 20;
                                        } while ((uint64_t)v501 + 20 != *(uint64_u *)&local_268[48]);
                                        v497 = *(uint32_u *)&local_228[44];
                                        v495 = *(ptr_u *)v492;
                                        v316 = (__clobbered_r8 & 0xffffffffffffff00) | *(uint8_t *)&local_1f0[32];
                                        v171 = ((uint64_t)v502 & 0xffffffffffffff00) | *(uint8_t *)&local_1f0[24];
                                    L_b574:
                                        v173 = (struct s_142b71df0_55 *)((__clobbered_r9 & 0xffffffffffffff00) | *(uint8_t *)&local_268[40]);
                                        v506 = *(uint32_u *)&local_268[56];
                                        *(uint32_u *)v490 = *(uint32_u *)&local_228[40];
                                        *(uint32_u *)&local_228[40] = 0;
                                        *(uint32_u *)(((char *)(v490)) + 4) = v497;
                                        *(uint32_u *)&local_228[44] = 0;
                                        if (v491 != v495 && v495 != NULL) {
                                            sub_144d9c130(((uint64_t)(v495)));
                                            v173 = (struct s_142b71df0_55 *)(uint64_t)(uint32_t)(uint64_t)v173;
                                            v316 = (uint32_t)v316;
                                        }
                                    } else {
                                        *(uint32_u *)v490 = v494;
                                        *(uint32_u *)(((char *)(v490)) + 4) = v493;
                                        *(uint32_u *)&local_228[44] = 0;
                                        v506 = v489;
                                    }
                                    *(ptr_u *)v492 = v491;
                                    v507 = *(ptr_u *)&local_228[48];
                                    if ((void *)local_1f0 != v507) {
                                        *(ptr_u *)v492 = v507;
                                        *(ptr_u *)&local_228[48] = local_1f0;
                                    }
                                    *(uint32_u *)&local_228[40] = 1;
                                    *(uint32_u *)(((char *)(v490)) + 40) = v506;
                                    *(uint8_t *)(((char *)(v490)) + 44) = (uint8_t)(uint64_t)v173;
                                    *(uint8_t *)(((char *)(v490)) + 45) = v316;
                                    *(uint8_t *)(((char *)(v490)) + 46) = v171;
                                    *(uint8_t *)(((char *)(v490)) + 47) = 1;
                                }
                                v508 = *(ptr_u *)&local_228[48];
                                *(uint32_u *)&local_228[44] = 0;
                                if (((v508 == NULL) | ((void *)local_1f0 == v508)) == 0) {
                                    sub_144d9c130(((uint64_t)(v508)));
                                    v316 = __clobbered_r8;
                                    v173 = (struct s_142b71df0_55 *)__clobbered_r9;
                                }
                                v435 = *(uint64_u *)&local_1c0[16] + 8;
                            } while (v435 != ((uint64_t)*(uint32_u *)&local_1a8[36] << 3) + *(uint64_u *)&local_1a8[40]);
                        }
                        v509 = *(uint32_u *)&local_140[4];
                        if (v509 != 0) {
                            v510 = *(ptr_u *)&local_140[8];
                            v511 = (uint64_t)v509 * 48 + (uint64_t)v510;
                            v512 = 0;
                            do {
                                v513 = ((char *)(v510)) + 44;
                                if (*(uint8_t *)v513 != 1) {
                                    v514 = ((char *)(v510)) + 45;
                                    if ((*(uint8_t *)v514 & 1) != 0) {
                                        v515 = v512 - 1;
                                        if ((int32_t)v512 < 3) {
                                            v512 = v515;
                                        } else {
                                            *(uint8_t *)v513 = 0;
                                            *(uint8_t *)v514 = 0;
                                            v512 = v515;
                                        }
                                    }
                                } else if ((uint32_t)v512 != 0) {
                                    *(uint8_t *)v513 = 0;
                                    v514 = ((char *)(v510)) + 45;
                                    v516 = (uint32_t)v512 + 1;
                                    *(uint8_t *)v514 = 0;
                                    v512 = v516;
                                } else {
                                    v514 = ((char *)(v510)) + 45;
                                    if (*(uint8_t *)v514 == 1) {
                                        v510 = ((char *)(v510)) + 48;
                                        v512 = 0;
                                        continue;
                                    }
                                    v512 = 1;
                                }
                                v510 = ((char *)(v510)) + 48;
                                if ((((int32_t)v512 > 0) & ((uint64_t)v510 == v511)) == 1) {
                                    *(uint8_t *)v514 = 1;
                                    goto L_b606;
                                }
                            } while ((uint64_t)v510 != v511);
                        }
                    L_b606:
                        v517 = (struct s_142b71df0_69 *)a5;
                        v518 = v517->f0x1c_32;
                        if (v518 != v517->f0x18_32) {
                            v519 = v518;
                        } else {
                            sub_140c4e990(((struct s_140c4e990_0 *)(*(uint64_u *)&local_118[64])), (v518 < 2 ? 1 : v518 >> 1) + v518);
                            v517 = (struct s_142b71df0_69 *)a5;
                            v519 = v517->f0x1c_32;
                        }
                        v520 = (void *)v517->f0x20_64;
                        v517->f0x1c_32 = v519 + 1;
                        if (v520 != NULL) {
                            sub_1454a2bf0(((struct s_140c4e990_32 *)(((char *)(v520)) + (uint64_t)(uint32_t)v519 * 152)), ((struct s_140c4e990_32 *)(local_178)));
                        }
                    }
                }
                sub_140c7bd70(((struct s_140054850_0 *)(local_118)));
                v521 = *(uint64_u *)&local_118[8];
                if (v521 != 0) {
                    sub_144d9c130(v521);
                }
                *(uint32_u *)local_118 = 0;
                *(uint64_u *)&local_118[8] = 0;
                *(uint32_u *)&local_128[4] = 0;
                v88 = *(ptr_u *)&local_c8[104];
                v522 = *(uint64_u *)&local_128[8];
                if (v522 != 0) {
                    sub_144d9c130(v522);
                }
                *(uint32_u *)local_128 = 0;
                *(uint64_u *)&local_128[8] = 0;
                v523 = *(ptr_u *)&local_140[8];
                v524 = *(uint32_u *)&local_140[4];
                if (v524 != 0) {
                    v525 = ((char *)(v523)) + 16;
                    v526 = ((uint64_t)v524 << 4) + ((uint64_t)v524 << 5);
                    do {
                        v527 = ((char *)(v525)) - 8;
                        v528 = *(ptr_u *)v527;
                        *(uint32_u *)(((char *)(v525)) - 12) = 0;
                        if (((v528 == NULL) | (v525 == v528)) == 0) {
                            sub_144d9c130(((uint64_t)(v528)));
                        }
                        *(uint32_u *)(((char *)(v525)) - 16) = 1;
                        *(uint64_u *)v527 = 0;
                        v525 = ((char *)(v525)) + 48;
                        v526 = v526 - 48;
                    } while (v526 != 0);
                    v523 = *(ptr_u *)&local_140[8];
                }
                *(uint32_u *)&local_140[4] = 0;
                if (v523 != NULL) {
                    sub_144d9c130(((uint64_t)(v523)));
                }
                *(uint32_u *)local_140 = 0;
                *(uint64_u *)&local_140[8] = 0;
                *(uint32_u *)&local_178[44] = 0;
                v529 = *(uint64_u *)&local_178[48];
                if (v529 != 0) {
                    sub_144d9c130(v529);
                }
                *(uint32_u *)&local_178[40] = 0;
                *(uint64_u *)&local_178[48] = 0;
                *(uint32_u *)&local_178[28] = 0;
                v101 = *(uint32_u *)&local_228[36];
                v530 = *(uint64_u *)&local_178[32];
                if (v530 != 0) {
                    sub_144d9c130(v530);
                }
                v531 = *(uint64_u *)&local_1a8[40];
                if (v531 != 0) {
                    sub_144d9c130(v531);
                }
                v532 = *(uint64_u *)&local_1a8[24];
                if (v532 != 0) {
                    sub_144d9c130(v532);
                }
                v533 = *(uint64_u *)&local_1a8[8];
                if (v533 != 0) {
                    sub_144d9c130(v533);
                }
                v99 = *(uint32_u *)&local_1f0[40];
                v95 = __clobbered_r8;
            }
            v534 = v99;
            if (v101 == v99) goto continue_b641;
            v535 = v101 + 1;
            for (;;) {
                v536 = v535 == v99;
                if (v535 >= v99) {
                    if (v536) break;
                } else if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v88)) + (uint64_t)(v535 >> 4) * 1552 + (v535 & 0xf)))) {
                    v534 = v535;
                    goto continue_b641;
                }
                v535 = v535 + 1;
            }
        continue_b641:
            v537 = *(uint32_u *)&local_c8[80];
            v538 = *(ptr_u *)&local_c8[88];
            *(uint32_u *)&local_228[36] = v534;
            v539 = (v534 & 0xf) * 96 + ((uint64_t)(v534 >> 4) * 1552 + (uint64_t)v88);
            *(uint64_u *)&local_268[48] = v539 + 16;
            v92 = *(ptr_u *)&local_228[8];
            v540 = *(uint32_u *)local_228;
            v95 = v540 == 0;
            v96 = (uint64_t)v540 * 272 + (uint64_t)v92;
        } while (v539 != (uint64_t)(v537 & 0xfffffff) * 1552 + (uint64_t)v538);
        v541 = v537;
        v88 = v538;
    } else {
        v541 = v87;
    }
    if (v95 == 0) {
        v542 = v92;
        do {
            if (!sub_overflow_s8(0, *(uint8_t *)v542)) {
                *(uint8_t *)v542 = 128;
            }
            v543 = ((char *)(v542)) + 1;
            if (!sub_overflow_s8(0, *(uint8_t *)v543)) {
                *(uint8_t *)v543 = 128;
            }
            v544 = ((char *)(v542)) + 2;
            if (!sub_overflow_s8(0, *(uint8_t *)v544)) {
                *(uint8_t *)v544 = 128;
            }
            v545 = ((char *)(v542)) + 3;
            if (!sub_overflow_s8(0, *(uint8_t *)v545)) {
                *(uint8_t *)v545 = 128;
            }
            v546 = ((char *)(v542)) + 4;
            if (!sub_overflow_s8(0, *(uint8_t *)v546)) {
                *(uint8_t *)v546 = 128;
            }
            v547 = ((char *)(v542)) + 5;
            if (!sub_overflow_s8(0, *(uint8_t *)v547)) {
                *(uint8_t *)v547 = 128;
            }
            v548 = ((char *)(v542)) + 6;
            if (!sub_overflow_s8(0, *(uint8_t *)v548)) {
                *(uint8_t *)v548 = 128;
            }
            v549 = ((char *)(v542)) + 7;
            if (!sub_overflow_s8(0, *(uint8_t *)v549)) {
                *(uint8_t *)v549 = 128;
            }
            v550 = ((char *)(v542)) + 8;
            if (!sub_overflow_s8(0, *(uint8_t *)v550)) {
                *(uint8_t *)v550 = 128;
            }
            v551 = ((char *)(v542)) + 9;
            if (!sub_overflow_s8(0, *(uint8_t *)v551)) {
                *(uint8_t *)v551 = 128;
            }
            v552 = ((char *)(v542)) + 10;
            if (!sub_overflow_s8(0, *(uint8_t *)v552)) {
                *(uint8_t *)v552 = 128;
            }
            v553 = ((char *)(v542)) + 11;
            if (!sub_overflow_s8(0, *(uint8_t *)v553)) {
                *(uint8_t *)v553 = 128;
            }
            v554 = ((char *)(v542)) + 12;
            if (!sub_overflow_s8(0, *(uint8_t *)v554)) {
                *(uint8_t *)v554 = 128;
            }
            v555 = ((char *)(v542)) + 13;
            if (!sub_overflow_s8(0, *(uint8_t *)v555)) {
                *(uint8_t *)v555 = 128;
            }
            v556 = ((char *)(v542)) + 14;
            if (!sub_overflow_s8(0, *(uint8_t *)v556)) {
                *(uint8_t *)v556 = 128;
            }
            v557 = ((char *)(v542)) + 15;
            if (!sub_overflow_s8(0, *(uint8_t *)v557)) {
                *(uint8_t *)v557 = 128;
            }
            v542 = ((char *)(v542)) + 272;
        } while ((uint64_t)v542 != v96);
    }
    if (v92 != NULL) {
        sub_144d9c130(((uint64_t)(v92)));
    }
    if (v541 != 0) {
        v558 = (uint64_t)v541 * 1552;
        v559 = 0;
        do {
            v560 = ((char *)(v88)) + v559;
            if (!sub_overflow_s8(0, *(uint8_t *)v560)) {
                *(uint8_t *)v560 = 128;
                sub_14556c920(((struct s_142b6f3e0_0 *)(((char *)(v560)) + 24)));
            }
            v561 = ((char *)(v560)) + 1;
            if (!sub_overflow_s8(0, *(uint8_t *)v561)) {
                *(uint8_t *)v561 = 128;
                sub_14556c920(((struct s_142b6f3e0_0 *)(((char *)(v560)) + 120)));
            }
            v562 = ((char *)(v560)) + 2;
            if (!sub_overflow_s8(0, *(uint8_t *)v562)) {
                *(uint8_t *)v562 = 128;
                sub_14556c920(((struct s_142b6f3e0_0 *)(((char *)(v560)) + 216)));
            }
            v563 = ((char *)(v560)) + 3;
            if (!sub_overflow_s8(0, *(uint8_t *)v563)) {
                *(uint8_t *)v563 = 128;
                sub_14556c920(((struct s_142b6f3e0_0 *)(((char *)(v560)) + 312)));
            }
            v564 = ((char *)(v560)) + 4;
            if (!sub_overflow_s8(0, *(uint8_t *)v564)) {
                *(uint8_t *)v564 = 128;
                sub_14556c920(((struct s_142b6f3e0_0 *)(((char *)(v560)) + 408)));
            }
            v565 = ((char *)(v560)) + 5;
            if (!sub_overflow_s8(0, *(uint8_t *)v565)) {
                *(uint8_t *)v565 = 128;
                sub_14556c920(((struct s_142b6f3e0_0 *)(((char *)(v560)) + 504)));
            }
            v566 = ((char *)(v560)) + 6;
            if (!sub_overflow_s8(0, *(uint8_t *)v566)) {
                *(uint8_t *)v566 = 128;
                sub_14556c920(((struct s_142b6f3e0_0 *)(((char *)(v560)) + 600)));
            }
            v567 = ((char *)(v560)) + 7;
            if (!sub_overflow_s8(0, *(uint8_t *)v567)) {
                *(uint8_t *)v567 = 128;
                sub_14556c920(((struct s_142b6f3e0_0 *)(((char *)(v560)) + 696)));
            }
            v568 = ((char *)(v560)) + 8;
            if (!sub_overflow_s8(0, *(uint8_t *)v568)) {
                *(uint8_t *)v568 = 128;
                sub_14556c920(((struct s_142b6f3e0_0 *)(((char *)(v560)) + 792)));
            }
            v569 = ((char *)(v560)) + 9;
            if (!sub_overflow_s8(0, *(uint8_t *)v569)) {
                *(uint8_t *)v569 = 128;
                sub_14556c920(((struct s_142b6f3e0_0 *)(((char *)(v560)) + 888)));
            }
            v570 = ((char *)(v560)) + 10;
            if (!sub_overflow_s8(0, *(uint8_t *)v570)) {
                *(uint8_t *)v570 = 128;
                sub_14556c920(((struct s_142b6f3e0_0 *)(((char *)(v560)) + 984)));
            }
            v571 = ((char *)(v560)) + 11;
            if (!sub_overflow_s8(0, *(uint8_t *)v571)) {
                *(uint8_t *)v571 = 128;
                sub_14556c920(((struct s_142b6f3e0_0 *)(((char *)(v560)) + 1080)));
            }
            v572 = ((char *)(v560)) + 12;
            if (!sub_overflow_s8(0, *(uint8_t *)v572)) {
                *(uint8_t *)v572 = 128;
                sub_14556c920(((struct s_142b6f3e0_0 *)(((char *)(v560)) + 1176)));
            }
            v573 = ((char *)(v560)) + 13;
            if (!sub_overflow_s8(0, *(uint8_t *)v573)) {
                *(uint8_t *)v573 = 128;
                sub_14556c920(((struct s_142b6f3e0_0 *)(((char *)(v560)) + 1272)));
            }
            v574 = ((char *)(v560)) + 14;
            if (!sub_overflow_s8(0, *(uint8_t *)v574)) {
                *(uint8_t *)v574 = 128;
                sub_14556c920(((struct s_142b6f3e0_0 *)(((char *)(v560)) + 1368)));
            }
            v575 = ((char *)(v560)) + 15;
            if (!sub_overflow_s8(0, *(uint8_t *)v575)) {
                *(uint8_t *)v575 = 128;
                sub_14556c920(((struct s_142b6f3e0_0 *)(((char *)(v560)) + 1464)));
            }
            v559 = v559 + 1552;
        } while (v558 != v559);
        v88 = *(ptr_u *)&local_c8[88];
    }
    *(uint32_u *)&local_c8[84] = 0;
    if (v88 != NULL) {
        sub_144d9c130(((uint64_t)(v88)));
    }
    *(uint32_u *)&local_c8[80] = 0;
    *(uint64_u *)&local_c8[88] = 0;
    v576 = *(ptr_u *)&local_c8[72];
    v577 = *(uint32_u *)&local_c8[64];
    if (v577 != 0) {
        v578 = (uint64_t)v577 * 912 + (uint64_t)v576;
        v579 = ((char *)(v576)) + 64;
        v580 = v576;
        do {
            v581 = 0;
            v582 = v579;
            do {
                v583 = ((char *)(v580)) + v581;
                if (sub_overflow_s8(0, *(uint8_t *)v583)) goto continue_b172;
                *(uint8_t *)v583 = 128;
                *(uint32_u *)(((char *)(v582)) - 4) = 0;
                v584 = *(uint64_u *)v582;
                if (v584 != 0) {
                    sub_144d9c130(v584);
                }
                *(uint32_u *)(((char *)(v582)) - 8) = 0;
                *(uint64_u *)v582 = 0;
                *(uint32_u *)(((char *)(v582)) - 20) = 0;
                v585 = ((char *)(v582)) - 16;
                v586 = *(uint64_u *)v585;
                if (v586 != 0) {
                    sub_144d9c130(v586);
                }
                *(uint32_u *)(((char *)(v582)) - 24) = 0;
                *(uint64_u *)v585 = 0;
                *(uint32_u *)(((char *)(v582)) - 36) = 0;
                v587 = ((char *)(v582)) - 32;
                v588 = *(uint64_u *)v587;
                if (v588 != 0) {
                    sub_144d9c130(v588);
                }
                *(uint32_u *)(((char *)(v582)) - 40) = 0;
                *(uint64_u *)v587 = 0;
            continue_b172:
                v581 = v581 + 1;
                v582 = ((char *)(v582)) + 56;
            } while (v581 != 16);
            v580 = ((char *)(v580)) + 912;
            v579 = ((char *)(v579)) + 912;
        } while ((uint64_t)v580 != v578);
    }
    *(uint32_u *)&local_c8[68] = 0;
    if (v576 != NULL) {
        sub_144d9c130(((uint64_t)(v576)));
    }
    *(uint32_u *)&local_c8[64] = 0;
    *(uint64_u *)&local_c8[72] = 0;
    sub_140cb9ac0(((struct s_140005570_0 *)(&local_c8[48])));
    v589 = *(uint64_u *)&local_c8[56];
    if (v589 != 0) {
        sub_144d9c130(v589);
    }
    v590 = *(uint64_u *)&local_c8[40];
    if (v590 != 0) {
        sub_144d9c130(v590);
    }
    v591 = *(uint64_u *)&local_c8[24];
    if (v591 != 0) {
        sub_144d9c130(v591);
    }
    v592 = *(uint64_u *)&local_c8[8];
    if (v592 != 0) {
        sub_144d9c130(v592);
    }
    return;
}

void sub_142b74b60(struct s_142b74b60_0 *a1, struct s_142b74b60_1 *a2, uint64_t a3)
{
    uint32_t v1, v3, v8, v9, v11, v17, v18, v22, v23, v26, v27, v29, v33, v36, v40, v42, v43, v46, v47,
        v49, v54, v65, v67, v68, v72, v74, v76, v77, v78, v82, v84, v86, v91, v93, v94, v96, v98, v100,
        v101, v103, v106, v108, v109, v110, v111, v112, v113, v117, v118, v119, v120, v121, v122, v123,
        v124, v125, v126, v127, v128, v129, v130, v132, v133, v134, v139, v156, v158, v162, v167, v169,
        v177, v179, v187, v189, v200, v202, v203, v204, v207, v208, v209, v210, v211, v213, v216, v218,
        v219, v220, v221, v222, v227, v228, v229, v230, v231, v232, v233, v234, v235, v236, v237, v238,
        v239, v241, v256, v257, v258, v262, v265, v269, v270, v276, v277, v279, v291, v297, v299, v303,
        v307, v308, v311, v322, v330, v331, v335, v336, v338, v339, v345, v346, v349, v360, v367, v368,
        v372, v377, v379, v388, v409, v435, v436, v438, v443, v446, v447, v454, v456, v457, v458, v460,
        v464, v465, v467, v468, v471, v472, v473, v474, v475, v476, v477, v478, v479, v480, v482, v483,
        v484, v485, v486, v487, v490, v493, v495, v510, v512, v516, v520, v521, v523, v524, v525, v529,
        v533, v534, v535, v537, v538, v541, v543, v544, v545, v546, v547, v549, v550, v551, v552, v554,
        v555, v556, v557, v558, v559, v576, v577, v581, v582, v583, v585, v592, v600, v601, v603;
    void *v2, *v4, *v10, *v14, *v15, *v16, *v28, *v32, *v35, *v38, *v39, *v41, *v48, *v52, *v53, *v56,
        *v58, *v59, *v61, *v63, *v64, *v66, *v70, *v75, *v83, *v92, *v99, *v104, *v107, *v114, *v149,
        *v151, *v153, *v155, *v157, *v160, *v164, *v165, *v166, *v168, *v170, *v171, *v173, *v174, *v175,
        *v176, *v178, *v180, *v181, *v183, *v184, *v185, *v186, *v188, *v190, *v191, *v193, *v194, *v201,
        *v206, *v217, *v223, *v251, *v253, *v254, *v255, *v267, *v268, *v271, *v272, *v274, *v275, *v278,
        *v289, *v292, *v295, *v298, *v301, *v305, *v306, *v310, *v320, *v323, *v325, *v327, *v328, *v329,
        *v333, *v337, *v340, *v341, *v343, *v344, *v358, *v361, *v362, *v364, *v365, *v366, *v370, *v374,
        *v375, *v376, *v378, *v380, *v381, *v383, *v384, *v387, *v392, *v393, *v394, *v395, *v396, *v397,
        *v398, *v399, *v400, *v401, *v402, *v403, *v404, *v405, *v406, *v407, *v408, *v413, *v414, *v415,
        *v416, *v417, *v418, *v419, *v420, *v421, *v422, *v423, *v424, *v425, *v426, *v427, *v428, *v432,
        *v434, *v437, *v439, *v442, *v445, *v448, *v450, *v452, *v455, *v461, *v462, *v469, *v481, *v489,
        *v506, *v508, *v511, *v514, *v518, *v522, *v530, *v531, *v539, *v542, *v553, *v570, *v571, *v573,
        *v574, *v575, *v579, *v584, *v590, *v591, *v593, *v595, *v598, *v599, *v602;
    uint64_t v5, v12, v19, v20, v21, v24, v30, v34, v37, v44, v50, v55, v57, v60, v69, v79, v81, v85,
        v89, v97, v115, v116, v131, v137, v138, v140, v141, v142, v143, v144, v145, v146, v147, v148,
        v150, v152, v159, v163, v172, v182, v192, v195, v196, v197, v198, v205, v214, v225, v226, v240,
        v242, v243, v244, v245, v246, v247, v248, v249, v250, v252, v259, v260, v273, v280, v281, v282,
        v283, v284, v285, v286, v287, v288, v290, v293, v294, v296, v300, v304, v312, v313, v314, v315,
        v316, v317, v318, v319, v321, v324, v326, v332, v342, v350, v351, v352, v353, v354, v355, v356,
        v357, v359, v363, v369, v373, v382, v385, v386, v390, v391, v411, v412, v429, v430, v431, v440,
        v444, v449, v459, v488, v494, v496, v497, v498, v499, v500, v501, v502, v503, v504, v505, v507,
        v509, v513, v517, v526, v528, v548, v560, v561, v562, v563, v564, v565, v566, v567, v568, v569,
        v572, v578, v588, v594, v596, v597, v606;
    struct s_142b74b60_33 *v6;
    struct s_142b74b60_35 *v7;
    struct s_142b74b60_36 *v13;
    struct s_142b74b60_38 *v25;
    struct s_142b74b60_40 *v31;
    struct s_142b74b60_43 *v45;
    struct s_142b74b60_45 *v51;
    struct s_142b74b60_47 *v62;
    struct s_142b74b60_48 *v71;
    struct s_142b74b60_50 *v73;
    struct s_142b74b60_51 *v80;
    bool v87, v135, v463, v491, v532, v586, v604;
    struct s_142b74b60_52 *v88;
    struct s_142b74b60_53 *v90;
    struct s_142b74b60_54 *v95;
    uint8_t v102, v212, v264, v466, v536;
    uint128_t v105, v161, v215, v261, v302, v334, v371, v470, v515, v540, v580;
    struct s_142b74b60_57 *v136;
    struct s_142b74b60_56 *v154;
    struct s_142b74b60_55 *v199;
    struct s_142b74b60_69 *v224;
    uint16_t v263;
    struct s_142b74b60_58 *v266;
    struct s_142b74b60_63 *v309;
    struct s_142b74b60_66 *v347, *v348;
    struct s_142b74b60_67 *v389;
    struct s_142b74b60_68 *v410;
    struct s_142b74b60_70 *v433;
    struct s_142b74b60_71 *v441;
    struct s_142b74b60_73 *v451;
    struct s_142b74b60_74 *v453;
    struct s_142b74b60_76 *v492;
    struct s_142b74b60_77 *v519;
    struct s_142b74b60_79 *v527;
    struct s_142b74b60_80 *v587;
    struct s_142b74b60_78 *v589;
    struct s_142b74b60_81 *v605;
    uint8_t local_128[8];
    uint64_t local_120;
    uint64_t local_118;
    uint64_t local_110;
    uint8_t local_108[8];
    uint64_t local_100;
    uint8_t local_f8[8];
    uint64_t local_f0;
    uint64_t local_e8;
    uint32_t local_dc;
    uint64_t local_d8;
    uint32_t local_cc;
    uint32_t local_c8;
    uint32_t local_c4;
    uint64_t local_c0;
    uint64_t local_b8;
    uint64_t local_b0;
    uint64_t local_a8;
    uint64_t local_a0;
    uint64_t local_98;
    uint64_t local_90;
    uint64_t local_88;
    uint8_t local_80[17];

    v1 = a2->f0x14_32;
    local_110 = a3;
    local_120 = (uint64_t)a2;
    if (v1 != 0) {
        v2 = *(ptr_u *)(local_120 + 24);
        v3 = v1;
        v4 = v2;
        do {
            v5 = sub_142b77b40(a1->f0x28_32, ((void *)(a1->f0x30_64)), *(uint32_u *)v2);
            if (v5 != 0) {
                sub_142b74b60(a1, ((struct s_140050480_35 *)(v5)), local_110);
                v6 = (struct s_142b74b60_33 *)local_120;
                v3 = v6->f0x14_32;
                v4 = (void *)v6->f0x18_64;
            }
            v2 = ((char *)(v2)) + 4;
        } while ((uint64_t)v2 != (uint64_t)v4 + ((uint64_t)v3 << 2));
    }
    v7 = (struct s_142b74b60_35 *)local_110;
    v8 = *(uint32_u *)(local_120 + 4);
    if (v7->f0x0_32 >= v8) {
        v9 = v8;
    } else {
        v10 = (void *)sub_144d9c140(4, (uint64_t)v8 << 2);
        v11 = v7->f0x4_32;
        if (__builtin_expect(!!(v11 != 0), 0)) {
            memcpy(v10, ((void *)(v7->f0x8_64)), (uint64_t)v11 << 2);
        }
        v12 = v7->f0x8_64;
        if (__builtin_expect(!!(v12 != 0), 0)) {
            sub_144d9c130(v12);
        }
        v13 = (struct s_142b74b60_36 *)local_120;
        v7->f0x8_64 = (uint64_t)v10;
        v7->f0x0_32 = v8;
        v9 = v13->f0x4_32;
    }
    if (v9 != 0) {
        v14 = *(ptr_u *)(local_120 + 8);
        v15 = v14;
        do {
            v16 = (void *)v7->f0x8_64;
            v17 = v7->f0x4_32;
            if (v17 != 0) {
                v18 = *(uint32_u *)v14;
                v19 = (uint64_t)v17 << 2;
                v20 = 0;
                do {
                    if (*(uint32_u *)(((char *)(v16)) + v20) == v18) goto continue_b20;
                    v20 = v20 + 4;
                } while (v19 != v20);
            }
            if (v17 != v7->f0x0_32) {
                v21 = v17;
            } else {
                v22 = (v17 < 2 ? 1 : v17 >> 1) + v17;
                v16 = (void *)sub_144d9c140(4, (uint64_t)v22 << 2);
                v23 = v7->f0x4_32;
                if (__builtin_expect(!!(v23 != 0), 0)) {
                    memcpy(v16, ((void *)(v7->f0x8_64)), (uint64_t)v23 << 2);
                    v7 = (struct s_142b74b60_35 *)local_110;
                }
                v24 = v7->f0x8_64;
                if (__builtin_expect(!!(v24 != 0), 0)) {
                    sub_144d9c130(v24);
                    v7 = (struct s_142b74b60_35 *)local_110;
                }
                v7->f0x8_64 = (uint64_t)v16;
                v7->f0x0_32 = v22;
                v21 = v7->f0x4_32;
            }
            v7->f0x4_32 = (uint32_t)v21 + 1;
            *(uint32_u *)(((char *)(v16)) + (v21 << 2)) = *(uint32_u *)v14;
            v25 = (struct s_142b74b60_38 *)local_120;
            v9 = v25->f0x4_32;
            v15 = (void *)v25->f0x8_64;
        continue_b20:
            v14 = ((char *)(v14)) + 4;
        } while ((uint64_t)v14 != (uint64_t)v15 + ((uint64_t)v9 << 2));
    }
    v26 = *(uint32_u *)(local_120 + 36);
    if (v7->f0x10_32 >= v26) {
        v27 = v26;
    } else {
        v28 = (void *)sub_144d9c140(8, (uint64_t)v26 << 3);
        v29 = v7->f0x14_32;
        if (v29 != 0) {
            memcpy(v28, ((void *)(v7->f0x18_64)), (uint64_t)v29 << 3);
        }
        v30 = v7->f0x18_64;
        if (v30 != 0) {
            sub_144d9c130(v30);
        }
        v31 = (struct s_142b74b60_40 *)local_120;
        v7->f0x18_64 = (uint64_t)v28;
        v7->f0x10_32 = v26;
        v27 = v31->f0x24_32;
    }
    if (v27 != 0) {
        v32 = *(ptr_u *)(local_120 + 40);
        do {
            v33 = v7->f0x14_32;
            if (v33 == 0) {
                v34 = 0;
            } else {
                v35 = (void *)v7->f0x18_64;
                v36 = *(uint32_u *)(((char *)(v32)) + 4);
                v37 = (uint64_t)v33 << 3;
                v38 = ((char *)(v35)) + v37;
                for (;;) {
                    v39 = ((char *)(v35)) + 8;
                    if (*(uint32_u *)(*(uint64_u *)v35 + 4) == v36) break;
                    if (v37 == 8) {
                        v34 = v33;
                        goto L_b39;
                    }
                    v35 = v39;
                    v37 = v37 - 8;
                }
                memmove(v35, v39, ((uint64_t)(((char *)(v38)) - (uint64_t)v39)));
                v40 = v7->f0x14_32 - 1;
                v7->f0x14_32 = v40;
                v34 = v40;
            }
        L_b39:
            if ((uint32_t)v34 != v7->f0x10_32) {
                v41 = (void *)v7->f0x18_64;
            } else {
                v42 = ((uint32_t)v34 < 2 ? 1 : (uint32_t)v34 >> 1) + (uint32_t)v34;
                v41 = (void *)sub_144d9c140(8, (uint64_t)v42 << 3);
                v43 = v7->f0x14_32;
                if (v43 != 0) {
                    memcpy(v41, ((void *)(v7->f0x18_64)), (uint64_t)v43 << 3);
                }
                v44 = v7->f0x18_64;
                if (v44 != 0) {
                    sub_144d9c130(v44);
                }
                v7 = (struct s_142b74b60_35 *)local_110;
                v7->f0x18_64 = (uint64_t)v41;
                v7->f0x10_32 = v42;
                v34 = v7->f0x14_32;
            }
            v45 = (struct s_142b74b60_43 *)local_120;
            v7->f0x14_32 = v34 + 1;
            *(ptr_u *)(((char *)(v41)) + ((uint64_t)(uint32_t)v34 << 3)) = v32;
            v32 = ((char *)(v32)) + 40;
        } while ((uint64_t)v32 != (uint64_t)v45->f0x24_32 * 40 + v45->f0x28_64);
    }
    v46 = *(uint32_u *)(local_120 + 52);
    if (v7->f0x20_32 >= v46) {
        v47 = v46;
    } else {
        v48 = (void *)sub_144d9c140(8, (uint64_t)v46 << 3);
        v49 = v7->f0x24_32;
        if (v49 != 0) {
            memcpy(v48, ((void *)(v7->f0x28_64)), (uint64_t)v49 << 3);
        }
        v50 = v7->f0x28_64;
        if (v50 != 0) {
            sub_144d9c130(v50);
        }
        v51 = (struct s_142b74b60_45 *)local_120;
        v7->f0x28_64 = (uint64_t)v48;
        v7->f0x20_32 = v46;
        v47 = v51->f0x34_32;
    }
    if (v47 != 0) {
        v52 = *(ptr_u *)(local_120 + 56);
        do {
            v53 = (void *)v7->f0x28_64;
            v54 = v7->f0x24_32;
            if (v54 == 0) {
                v55 = 0;
                v56 = v53;
            } else {
                v57 = (uint64_t)v54 << 3;
                v58 = ((char *)(v53)) + v57;
                for (;;) {
                    v59 = *(ptr_u *)v53;
                    v60 = VCALL(v59, 1)(v59);
                    v61 = *(ptr_u *)v52;
                    if (v60 == VCALL(v61, 1)(v61)) break;
                    if (__builtin_expect(!!(v57 == 8), 0)) {
                        v53 = v58;
                        break;
                    }
                    v53 = ((char *)(v53)) + 8;
                    v57 = v57 - 8;
                }
                v62 = (struct s_142b74b60_47 *)local_110;
                v55 = v62->f0x24_32;
                v56 = v53;
                v53 = (void *)v62->f0x28_64;
            }
            v63 = ((char *)(v53)) + ((uint64_t)(uint32_t)v55 << 3);
            v7 = (struct s_142b74b60_35 *)local_110;
            if (v56 != v63) {
                v64 = ((char *)(v56)) + 8;
                memmove(v56, v64, ((uint64_t)(((char *)(v63)) - (uint64_t)v64)));
                v65 = v7->f0x24_32 - 1;
                v7->f0x24_32 = v65;
                v55 = v65;
            }
            if ((uint32_t)v55 != v7->f0x20_32) {
                v66 = (void *)v7->f0x28_64;
            } else {
                v67 = ((uint32_t)v55 < 2 ? 1 : (uint32_t)v55 >> 1) + (uint32_t)v55;
                v66 = (void *)sub_144d9c140(8, (uint64_t)v67 << 3);
                v68 = v7->f0x24_32;
                if (__builtin_expect(!!(v68 != 0), 0)) {
                    memcpy(v66, ((void *)(v7->f0x28_64)), (uint64_t)v68 << 3);
                    v7 = (struct s_142b74b60_35 *)local_110;
                }
                v69 = v7->f0x28_64;
                if (v69 != 0) {
                    sub_144d9c130(v69);
                    v7 = (struct s_142b74b60_35 *)local_110;
                }
                v7->f0x28_64 = (uint64_t)v66;
                v7->f0x20_32 = v67;
                v55 = v7->f0x24_32;
            }
            v7->f0x24_32 = v55 + 1;
            v70 = ((char *)(v52)) + 8;
            *(uint64_u *)(((char *)(v66)) + ((uint64_t)(uint32_t)v55 << 3)) = *(uint64_u *)v52;
            v71 = (struct s_142b74b60_48 *)local_120;
            v52 = v70;
        } while ((uint64_t)v52 != ((uint64_t)v71->f0x34_32 << 3) + v71->f0x38_64);
    }
    v72 = *(uint32_u *)(local_120 + 68);
    if (v7->f0x30_32 * 1392 / 100 < v72) {
        sub_142b779b0(((struct s_140003fc0_0 *)(((char *)((void *)v7)) + 48)), v72);
    }
    v73 = (struct s_142b74b60_50 *)local_120;
    v74 = v73->f0x40_32;
    v75 = (void *)v73->f0x48_64;
    v76 = v74 << 4;
    if (v76 == 0) {
        v77 = 0;
    } else {
        v77 = 0;
        for (;;) {
            if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v75)) + (uint64_t)(v77 >> 4) * 272 + (v77 & 0xf)))) break;
            v78 = v77 + 1;
            if (v76 == v78) {
                v77 = v76;
                break;
            }
            v77 = v78;
        }
    }
    v79 = (uint64_t)(v77 >> 4) * 272 + (uint8_t)(v77 << 4);
    if (v79 != (uint64_t)(v74 & 0xfffffff) * 272) {
        v80 = ((struct s_140057970_32 *)(((char *)(v75)) + (v79 + 16)));
        do {
            v81 = v80->f0x8_64;
            sub_142b77210(((struct s_140003fc0_0 *)(((char *)((void *)v7)) + 48)), ((struct s_1400155c0_1 *)(local_80)), v80);
            v82 = *(uint32_u *)&local_80[12];
            v83 = *(ptr_u *)local_80;
            v84 = v82 & 0xf;
            v85 = v82 >> 4;
            if (*(uint8_t *)&local_80[16] == 1) {
                *(uint32_u *)(((char *)(v83)) + v85 * 272 + (v84 << 4) + 16) = v80->f0x0_32;
            }
            *(uint64_u *)(((char *)(v83)) + v85 * 272 + (v84 << 4) + 24) = v81;
            if (v77 == v76) {
                v86 = v76;
                goto continue_b91;
            }
            v86 = v77 + 1;
            for (;;) {
                v87 = v86 == v76;
                if (v86 >= v76) {
                    if (v87) break;
                } else if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v75)) + (uint64_t)(v86 >> 4) * 272 + (v86 & 0xf)))) goto continue_b91;
                v86 = v86 + 1;
            }
            v86 = v76;
        continue_b91:
            v88 = (struct s_142b74b60_52 *)local_120;
            v89 = ((v86 & 0xf) << 4) + ((uint64_t)(v86 >> 4) * 272 + (uint64_t)v75);
            v80 = (struct s_142b74b60_51 *)(v89 + 16);
            v77 = v86;
        } while (v89 != (uint64_t)(v88->f0x40_32 & 0xfffffff) * 272 + v88->f0x48_64);
    }
    v90 = (struct s_142b74b60_53 *)local_120;
    v91 = v90->f0x50_32;
    v92 = (void *)v90->f0x58_64;
    v93 = v91 << 4;
    if (v93 == 0) {
        v94 = 0;
        v95 = (struct s_142b74b60_54 *)local_110;
    } else {
        v95 = (struct s_142b74b60_54 *)local_110;
        v94 = 0;
        for (;;) {
            if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v92)) + (uint64_t)(v94 >> 4) * 1168 + (v94 & 0xf)))) break;
            v96 = v94 + 1;
            if (v93 == v96) {
                v94 = v93;
                break;
            }
            v94 = v96;
        }
    }
    *(uint32_u *)local_128 = v94;
    v97 = (uint64_t)(v94 >> 4) * 1168 + (v94 & 0xf) * 72;
    if (v97 != (uint64_t)(v91 & 0xfffffff) * 1168) {
        *(uint32_u *)local_108 = v93;
        local_f0 = (uint64_t)v92;
        *(ptr_u *)local_f8 = ((char *)(v92)) + (v97 + 16);
        for (;;) {
            v98 = v95->f0x40_32;
            v99 = (void *)v95->f0x48_64;
            if (__builtin_expect(!!(v98 != 0), 0)) {
                v100 = v98 - 1;
                v101 = *(uint32_u *)*(uint64_u *)local_f8;
                v102 = (uint8_t)v101 & 0x7f;
                v103 = (v101 >> 7) & v100;
                for (;;) {
                    v104 = ((char *)(v99)) + (uint64_t)v103 * 912;
                    v105 = *(uint128_t *)v104;
                    v106 = movemask8x16(v_eq8x16(v105, v_shuffle8x16((uint128_t)v102, (uint128_t)v102, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                    if (v106 != 0) {
                        v107 = ((char *)(v104)) + 16;
                        v108 = (uint16_t)v106;
                        do {
                            v109 = ctz32(v108);
                            if (*(uint32_u *)(((char *)(v107)) + (uint64_t)v109 * 56) != v101) goto continue_142b752db;
                            v110 = v98 << 4;
                            v111 = v109 | (v103 << 4);
                            if (v111 == v110) {
                                v112 = v110;
                                v113 = *(uint32_u *)local_108;
                                v114 = (void *)local_f0;
                                v115 = v112 >> 4;
                                v116 = v112 & 0xf;
                                goto break_b163;
                            }
                            v113 = *(uint32_u *)local_108;
                            v114 = (void *)local_f0;
                            v117 = v111;
                            do {
                                if (sub_overflow_s8(0, *(uint8_t *)(((char *)(v99)) + (uint64_t)(v117 >> 4) * 912 + (v117 & 0xf)))) goto continue_142b75748;
                                v118 = v117;
                                v115 = v118 >> 4;
                                v116 = v118 & 0xf;
                                goto break_b163;
                            continue_142b75748:
                                v119 = v117 + 1;
                                v117 = v119;
                            } while (v110 != v117);
                            v120 = v110;
                            v115 = v120 >> 4;
                            v116 = v120 & 0xf;
                            goto break_b163;
                        continue_142b752db:
                            v121 = (v108 - 1) & v108;
                            v108 = v121;
                        } while (v108 != 0);
                    }
                    v122 = movemask8x16(v_select8x16(v105, v_neg8x16(v105), v105) & v_ne8x16(v105, 0));
                    if (v122 == 0) goto continue_142b752f0;
                    v123 = v95->f0x44_32;
                    if (v123 == v98 * 1392 / 100) {
                        v124 = v123;
                        v125 = v98;
                        goto L_b117;
                    }
                    v126 = ctz32(v122);
                    *(uint8_t *)(((char *)(v104)) + v126) = v102;
                    v95->f0x44_32 = v95->f0x44_32 + 1;
                    v127 = (v103 << 4) | v126;
                    v99 = (void *)v95->f0x48_64;
                    v128 = v95->f0x40_32 << 4;
                    if (v127 != v128) {
                        v113 = *(uint32_u *)local_108;
                        v114 = (void *)local_f0;
                        v129 = v127;
                        for (;;) {
                            if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v99)) + (uint64_t)(v129 >> 4) * 912 + (v129 & 0xf)))) break;
                            v130 = v129 + 1;
                            if (v128 == v130) {
                                v129 = v128;
                                break;
                            }
                            v129 = v130;
                        }
                    } else {
                        v129 = v127;
                        v113 = *(uint32_u *)local_108;
                        v114 = (void *)local_f0;
                    }
                    v116 = v129 & 0xf;
                    v115 = v129 >> 4;
                    v131 = v116 * 56 + (v115 * 912 + (uint64_t)v99);
                    *(uint32_u *)(v131 + 16) = *(uint32_u *)*(uint64_u *)local_f8;
                    *(v256_u *)(v131 + 24) = v256(0, 0, 0, 0);
                    *(v256_u *)(v131 + 40) = v256(0, 0, 0, 0);
                    break;
                continue_142b752f0:
                    v103 = (v103 + 1) & v100;
                }
            break_b163:
                sub_142b77c40(((struct s_142b77c40_0 *)(*(uint64_u *)local_f8 + 8)), ((struct s_1400f2f00_0 *)(((char *)(v99)) + v115 * 912 + v116 * 56 + 24)));
                v132 = *(uint32_u *)local_128;
                v133 = v113;
                if (v132 != v113) {
                    v134 = v132 + 1;
                    for (;;) {
                        v135 = v134 == v113;
                        if (v134 >= v113) {
                            if (v135) break;
                        } else if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v114)) + (uint64_t)(v134 >> 4) * 1168 + (v134 & 0xf)))) {
                            v133 = v134;
                            goto L_b171;
                        }
                        v134 = v134 + 1;
                    }
                }
            L_b171:
                v136 = (struct s_142b74b60_57 *)local_120;
                *(uint32_u *)local_128 = v133;
                v137 = (uint64_t)(v133 >> 4) * 1168 + (uint64_t)v114 + (uint64_t)(v133 & 0xf) * 72;
                v138 = v136->f0x50_32 & 0xfffffff;
                *(uint64_u *)local_f8 = v137 + 16;
                if (v137 != v138 * 1168 + v136->f0x58_64) continue;
                break;
            }
            v124 = 0;
            v125 = 0;
        L_b117:
            v139 = v124 << 1;
            local_100 = (uint64_t)v99;
            v140 = mulhi_u64((uint64_t)(v139 < 17 ? 16 : v139) * 100 + 86, 0x2f149902f149903) - 1;
            v141 = (v140 >> 1) | v140;
            v142 = (v141 >> 2) | v141;
            v143 = (v142 >> 4) | v142;
            v144 = (v143 >> 8) | v143;
            v145 = ((v144 >> 16) | v144) + 1;
            v146 = (v145 >> 4) * 912;
            v147 = sub_144d9c140(16, v146);
            v95->f0x48_64 = v147;
            v95->f0x40_32 = (uint32_t)(v145 >> 4);
            v148 = 0;
            do {
                *(uint64_u *)(v147 + v148) = 0x8080808080808080;
                *(uint64_u *)(((char *)((void *)(v147 + v148))) + 8) = 0x8080808080808080;
                v148 = v148 + 912;
            } while (v146 != v148);
            if (v125 != 0) {
                v149 = (void *)local_100;
                v150 = (uint64_t)v125 * 912 + (uint64_t)v149;
                do {
                    v151 = ((char *)(v149)) + 16;
                    v152 = 0;
                    do {
                        v153 = ((char *)(v149)) + v152;
                        if (sub_overflow_s8(0, *(uint8_t *)v153)) goto continue_b139;
                        v154 = (struct s_142b74b60_56 *)local_110;
                        v155 = ((char *)(v151)) + v152 * 56;
                        v156 = *(uint32_u *)v155;
                        v157 = (void *)v154->f0x48_64;
                        v158 = v154->f0x40_32 - 1;
                        v159 = (v156 >> 7) & v158;
                        for (;;) {
                            v160 = ((char *)(v157)) + v159 * 912;
                            v161 = *(uint128_t *)v160;
                            v162 = movemask8x16(v_select8x16(v161, v_neg8x16(v161), v161) & v_ne8x16(v161, 0));
                            if (v162 != 0) break;
                            v159 = ((uint32_t)v159 + 1) & v158;
                        }
                        v163 = ctz32(v162);
                        *(uint8_t *)(((char *)(v160)) + v163) = (uint8_t)v156 & 0x7f;
                        v164 = ((char *)(v160)) + v163 * 56;
                        *(uint32_u *)(((char *)(v164)) + 16) = *(uint32_u *)v155;
                        v165 = ((char *)(v164)) + 24;
                        *(uint128_u *)v165 = 0;
                        v166 = ((char *)(v155)) + 12;
                        v167 = *(uint32_u *)v166;
                        v168 = ((char *)(v155)) + 8;
                        v169 = *(uint32_u *)v168;
                        if (((v169 != 0) | (v167 == 0)) != 1) {
                            v170 = (void *)sub_144d9c140(8, (uint64_t)v167 << 3);
                            v171 = ((char *)(v164)) + 32;
                            *(ptr_u *)v171 = v170;
                            if (__builtin_expect(!!(v170 == NULL), 0)) {
                                __trap("bp");
                            }
                            *(uint32_u *)v165 = v167;
                            memcpy(v170, ((void *)(*(uint64_u *)(((char *)(v155)) + 16))), (uint64_t)*(uint32_u *)v166 << 3);
                            v172 = *(uint64_u *)v171;
                            *(uint64_u *)v165 = *(uint64_u *)v168;
                            *(uint64_u *)v168 = 0;
                            if (v172 != 0) {
                                sub_144d9c130(v172);
                            }
                        } else {
                            *(uint32_u *)v165 = v169;
                            *(uint32_u *)(((char *)(v164)) + 28) = v167;
                            *(uint32_u *)v166 = 0;
                        }
                        v173 = ((char *)(v164)) + 32;
                        *(uint64_u *)v173 = 0;
                        v174 = ((char *)(v155)) + 16;
                        *(uint64_u *)v173 = *(uint64_u *)v174;
                        *(uint64_u *)v174 = 0;
                        *(uint32_u *)v168 = 0;
                        v175 = ((char *)(v164)) + 40;
                        *(uint128_u *)v175 = 0;
                        v176 = ((char *)(v155)) + 28;
                        v177 = *(uint32_u *)v176;
                        v178 = ((char *)(v155)) + 24;
                        v179 = *(uint32_u *)v178;
                        if (__builtin_expect(!!(((v179 != 0) | (v177 == 0)) != 1), 0)) {
                            v180 = (void *)sub_144d9c140(8, (uint64_t)v177 << 3);
                            v181 = ((char *)(v164)) + 48;
                            *(ptr_u *)v181 = v180;
                            if (v180 == NULL) {
                                __trap("bp");
                            }
                            *(uint32_u *)v175 = v177;
                            memcpy(v180, ((void *)(*(uint64_u *)(((char *)(v155)) + 32))), (uint64_t)*(uint32_u *)v176 << 3);
                            v182 = *(uint64_u *)v181;
                            *(uint64_u *)v175 = *(uint64_u *)v178;
                            *(uint64_u *)v178 = 0;
                            if (v182 != 0) {
                                sub_144d9c130(v182);
                            }
                        } else {
                            *(uint32_u *)v175 = v179;
                            *(uint32_u *)(((char *)(v164)) + 44) = v177;
                            *(uint32_u *)v176 = 0;
                        }
                        v183 = ((char *)(v164)) + 48;
                        *(uint64_u *)v183 = 0;
                        v184 = ((char *)(v155)) + 32;
                        *(uint64_u *)v183 = *(uint64_u *)v184;
                        *(uint64_u *)v184 = 0;
                        *(uint32_u *)v178 = 0;
                        v185 = ((char *)(v164)) + 56;
                        *(uint128_u *)v185 = 0;
                        v186 = ((char *)(v155)) + 44;
                        v187 = *(uint32_u *)v186;
                        v188 = ((char *)(v155)) + 40;
                        v189 = *(uint32_u *)v188;
                        if (__builtin_expect(!!(((v189 != 0) | (v187 == 0)) != 1), 0)) {
                            v190 = (void *)sub_144d9c140(8, (uint64_t)v187 << 3);
                            v191 = ((char *)(v164)) + 64;
                            *(ptr_u *)v191 = v190;
                            if (v190 == NULL) {
                                __trap("bp");
                            }
                            *(uint32_u *)v185 = v187;
                            memcpy(v190, ((void *)(*(uint64_u *)(((char *)(v155)) + 48))), (uint64_t)*(uint32_u *)v186 << 3);
                            v192 = *(uint64_u *)v191;
                            *(uint64_u *)v185 = *(uint64_u *)v188;
                            *(uint64_u *)v188 = 0;
                            if (v192 != 0) {
                                sub_144d9c130(v192);
                            }
                        } else {
                            *(uint32_u *)v185 = v189;
                            *(uint32_u *)(((char *)(v164)) + 60) = v187;
                        }
                        v193 = ((char *)(v164)) + 64;
                        *(uint64_u *)v193 = 0;
                        v194 = ((char *)(v155)) + 48;
                        *(uint64_u *)v193 = *(uint64_u *)v194;
                        *(uint64_u *)v194 = 0;
                        *(uint32_u *)v188 = 0;
                        *(uint8_t *)v153 = 128;
                        *(uint32_u *)v186 = 0;
                        v195 = *(uint64_u *)v194;
                        if (v195 != 0) {
                            sub_144d9c130(v195);
                        }
                        *(uint32_u *)v188 = 0;
                        *(uint64_u *)v194 = 0;
                        *(uint32_u *)v176 = 0;
                        v196 = *(uint64_u *)v184;
                        if (v196 != 0) {
                            sub_144d9c130(v196);
                        }
                        *(uint32_u *)v178 = 0;
                        *(uint64_u *)v184 = 0;
                        *(uint32_u *)v166 = 0;
                        v197 = *(uint64_u *)v174;
                        if (v197 != 0) {
                            sub_144d9c130(v197);
                        }
                        *(uint32_u *)v168 = 0;
                        *(uint64_u *)v174 = 0;
                    continue_b139:
                        v152 = v152 + 1;
                    } while (v152 != 16);
                    v149 = ((char *)(v149)) + 912;
                } while ((uint64_t)v149 != v150);
            }
            v198 = local_100;
            v95 = (struct s_142b74b60_54 *)local_110;
            if (v198 != 0) {
                sub_144d9c130(v198);
            }
        }
    }
    v199 = (struct s_142b74b60_55 *)local_120;
    v200 = v199->f0x60_32;
    v201 = (void *)v199->f0x68_64;
    v202 = v200 << 4;
    if (v202 == 0) {
        v203 = 0;
    } else {
        v203 = 0;
        for (;;) {
            if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v201)) + (uint64_t)(v203 >> 4) * 1552 + (v203 & 0xf)))) break;
            v204 = v203 + 1;
            if (v202 == v204) {
                v203 = v202;
                break;
            }
            v203 = v204;
        }
    }
    v205 = (uint64_t)(v203 >> 4) * 1552 + (v203 & 0xf) * 96;
    if (v205 == (uint64_t)(v200 & 0xfffffff) * 1552) {
        return;
    }
    local_cc = v202;
    local_a8 = (uint64_t)v201;
    v206 = ((char *)(v201)) + (v205 + 16);
    do {
        local_c8 = v203;
        local_118 = (uint64_t)v206;
        for (;;) {
            v207 = v95->f0x50_32;
            local_e8 = v95->f0x58_64;
            if (v207 == 0) {
                v208 = 0;
                v209 = 0;
            } else {
                v210 = *(uint32_u *)v206;
                v211 = v207 - 1;
                v212 = (uint8_t)v210 & 0x7f;
                v213 = (v210 >> 7) & v211;
                for (;;) {
                    v214 = local_e8 + (uint64_t)v213 * 1552;
                    v215 = *(uint128_t *)v214;
                    v216 = movemask8x16(v_eq8x16(v215, v_shuffle8x16((uint128_t)v212, (uint128_t)v212, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                    if (v216 != 0) {
                        v217 = (void *)(v214 + 16);
                        v218 = (uint16_t)v216;
                        do {
                            v219 = ctz32(v218);
                            if (*(uint32_u *)(((char *)(v217)) + v219 * 96) != v210) goto continue_142b75975;
                            v220 = v207 << 4;
                            v221 = v219 | (v213 << 4);
                            if (v221 == v220) {
                                v222 = v220;
                                v223 = (void *)local_e8;
                                v224 = (struct s_142b74b60_69 *)local_118;
                                v225 = v222 >> 4;
                                v226 = v222 & 0xf;
                                goto break_b376;
                            }
                            v224 = (struct s_142b74b60_69 *)local_118;
                            v223 = (void *)local_e8;
                            v227 = v221;
                            do {
                                if (sub_overflow_s8(0, *(uint8_t *)(((char *)(v223)) + (uint64_t)(v227 >> 4) * 1552 + (v227 & 0xf)))) goto continue_142b76682;
                                v228 = v227;
                                v225 = v228 >> 4;
                                v226 = v228 & 0xf;
                                goto break_b376;
                            continue_142b76682:
                                v229 = v227 + 1;
                                v227 = v229;
                            } while (v220 != v227);
                            v230 = v220;
                            v225 = v230 >> 4;
                            v226 = v230 & 0xf;
                            goto break_b376;
                        continue_142b75975:
                            v231 = (v218 - 1) & v218;
                            v218 = v231;
                        } while (v218 != 0);
                    }
                    v232 = movemask8x16(v_select8x16(v215, v_neg8x16(v215), v215) & v_ne8x16(v215, 0));
                    if (v232 != 0) break;
                    v213 = (v213 + 1) & v211;
                }
                v233 = v95->f0x54_32;
                if (v233 != v207 * 1392 / 100) {
                    v234 = ctz32(v232);
                    *(uint8_t *)(v214 + v234) = v212;
                    v95->f0x54_32 = v95->f0x54_32 + 1;
                    v235 = (v213 << 4) | v234;
                    v223 = (void *)v95->f0x58_64;
                    v236 = v95->f0x50_32 << 4;
                    if (v235 != v236) {
                        v224 = (struct s_142b74b60_69 *)local_118;
                        v237 = v235;
                        for (;;) {
                            if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v223)) + (uint64_t)(v237 >> 4) * 1552 + (v237 & 0xf)))) break;
                            v238 = v237 + 1;
                            if (v236 == v238) {
                                v237 = v236;
                                break;
                            }
                            v237 = v238;
                        }
                    } else {
                        v237 = v235;
                        v224 = (struct s_142b74b60_69 *)local_118;
                    }
                    v239 = v237 & 0xf;
                    v225 = v237 >> 4;
                    v240 = v239 * 96 + (v225 * 1552 + (uint64_t)v223);
                    *(uint32_u *)(v240 + 16) = v224->f0x0_32;
                    *(v256_u *)(v240 + 24) = v256(0, 0, 0, 0);
                    *(v256_u *)(v240 + 40) = v256(0, 0, 0, 0);
                    *(v256_u *)(v240 + 80) = v256(0, 0, 0, 0);
                    v226 = v239;
                    break;
                }
                v208 = v233;
                v209 = v207;
            }
            v241 = v208 << 1;
            v242 = mulhi_u64((uint64_t)(v241 < 17 ? 16 : v241) * 100 + 86, 0x2f149902f149903) - 1;
            v243 = (v242 >> 1) | v242;
            v244 = (v243 >> 2) | v243;
            v245 = (v244 >> 4) | v244;
            v246 = (v245 >> 8) | v245;
            v247 = ((v246 >> 16) | v246) + 1;
            v248 = (v247 >> 4) * 1552;
            v249 = sub_144d9c140(16, v248);
            v95->f0x58_64 = v249;
            v95->f0x50_32 = (uint32_t)(v247 >> 4);
            v250 = 0;
            do {
                *(uint64_u *)(v249 + v250) = 0x8080808080808080;
                *(uint64_u *)(((char *)((void *)(v249 + v250))) + 8) = 0x8080808080808080;
                v250 = v250 + 1552;
            } while (v248 != v250);
            if (v209 != 0) {
                v251 = (void *)local_e8;
                local_a0 = (uint64_t)v209 * 1552 + (uint64_t)v251;
                do {
                    local_b8 = (uint64_t)v251;
                    local_98 = (uint64_t)v251 + 16;
                    v252 = 0;
                    do {
                        if (sub_overflow_s8(0, *(uint8_t *)(((char *)(v251)) + v252))) goto continue_b200;
                        v253 = (void *)local_98;
                        local_d8 = v252;
                        v254 = ((char *)(v253)) + v252 * 96;
                        v255 = ((char *)(v254)) + 40;
                        v256 = *(uint32_u *)v254;
                        *(ptr_u *)local_128 = v254;
                        v257 = v95->f0x50_32;
                        local_88 = (uint64_t)v254 + 24;
                        local_100 = (uint64_t)v255;
                        local_f0 = (uint64_t)v254 + 44;
                        local_c4 = ((uint64_t)v256 & 0xffffffffffffff00) | ((uint8_t)v256 & 0x7f);
                        local_b0 = (uint64_t)v254 + 28;
                        local_c0 = (uint64_t)v254 + 80;
                        local_90 = (uint64_t)v254 + 84;
                        v258 = (v257 - 1) & (v256 >> 7);
                        v259 = v257;
                        do {
                            v260 = v95->f0x58_64 + (uint64_t)v258 * 1552;
                            v261 = *(uint128_t *)v260;
                            v262 = movemask8x16(v_select8x16(v261, v_neg8x16(v261), v261) & v_ne8x16(v261, 0));
                            if (v262 == 0) {
                                v263 = v262;
                                goto continue_b357;
                            }
                            v264 = local_c4;
                            v265 = ctz32(v262);
                            *(uint32_u *)local_108 = v262;
                            v266 = ((struct s_142b74b60_58 *)(*(ptr_u *)local_128));
                            local_dc = v258;
                            *(uint8_t *)(v260 + v265) = v264;
                            v267 = (void *)(v260 + v265 * 96);
                            *(uint32_u *)(((char *)(v267)) + 16) = v266->f0x0_32;
                            v268 = ((char *)(v267)) + 24;
                            *(uint128_u *)v268 = 0;
                            v269 = v266->f0xc_32;
                            v270 = v266->f0x8_32;
                            if (((v270 != 0) | (v269 == 0)) != 1) {
                                v271 = (void *)sub_144d9c140(4, (uint64_t)v269 << 2);
                                v272 = ((char *)(v267)) + 32;
                                *(ptr_u *)v272 = v271;
                                if (v271 == NULL) {
                                    __trap("bp");
                                }
                                *(uint32_u *)v268 = v269;
                                v266 = ((struct s_142b74b60_58 *)(*(ptr_u *)local_128));
                                memcpy(v271, ((void *)(v266->f0x10_64)), (uint64_t)v266->f0xc_32 << 2);
                                v273 = *(uint64_u *)v272;
                                *(uint64_u *)v268 = v266->f0x8_64;
                                v266->f0x8_64 = 0;
                                if (v273 != 0) {
                                    sub_144d9c130(v273);
                                    v266 = ((struct s_142b74b60_58 *)(*(ptr_u *)local_128));
                                }
                            } else {
                                *(uint32_u *)v268 = v270;
                                *(uint32_u *)(((char *)(v267)) + 28) = v269;
                                v266->f0xc_32 = 0;
                            }
                            v274 = ((char *)(v267)) + 32;
                            *(uint64_u *)v274 = 0;
                            *(uint64_u *)v274 = v266->f0x10_64;
                            v266->f0x10_64 = 0;
                            v266->f0x8_32 = 0;
                            v275 = ((char *)(v267)) + 40;
                            *(uint128_u *)v275 = 0;
                            v276 = v266->f0x1c_32;
                            v277 = v266->f0x18_32;
                            if ((((v277 & 0xfffffff) == 0) & (v276 != 0)) != 1) {
                                *(uint32_u *)v275 = v277;
                                *(uint32_u *)(((char *)(v267)) + 44) = v276;
                                v266->f0x1c_32 = 0;
                                *(uint64_u *)(((char *)(v267)) + 48) = v266->f0x20_64;
                                v278 = (void *)local_88;
                                v266->f0x20_64 = 0;
                            } else {
                                if (v276 < 14) {
                                    v279 = 1;
                                } else {
                                    v280 = mulhi_u64((uint64_t)v276 * 100 + 86, 0x2f149902f149903) - 1;
                                    v281 = (v280 >> 1) | v280;
                                    v282 = (v281 >> 2) | v281;
                                    v283 = (v282 >> 4) | v282;
                                    v284 = (v283 >> 8) | v283;
                                    v285 = (v284 >> 16) | v284;
                                    v279 = (((v285 >> 32) | v285) + 1) >> 4;
                                }
                                v286 = v279;
                                v287 = (v286 << 4) + (v286 << 7);
                                v288 = sub_144d9c140(16, v287);
                                v289 = ((char *)(v267)) + 48;
                                *(uint64_u *)v289 = v288;
                                if (v288 == 0) {
                                    __trap("bp");
                                }
                                *(uint32_u *)v275 = v279;
                                v290 = 0;
                                do {
                                    *(uint64_u *)(v288 + v290) = 0x8080808080808080;
                                    *(uint64_u *)(((char *)((void *)(v288 + v290))) + 8) = 0x8080808080808080;
                                    v290 = v290 + 144;
                                } while (v287 != v290);
                                v252 = local_d8;
                                v291 = *(uint32_u *)(*(uint64_u *)local_128 + 24);
                                if (v291 != 0) {
                                    v292 = *(ptr_u *)(*(uint64_u *)local_128 + 32);
                                    v293 = (uint64_t)v291 * 144 + (uint64_t)v292;
                                    do {
                                        v294 = 0;
                                        do {
                                            v295 = ((char *)(v292)) + v294;
                                            if (sub_overflow_s8(0, *(uint8_t *)v295)) goto continue_b223;
                                            v296 = (uint64_t)v292 + (v294 << 3) + 16;
                                            v297 = *(uint32_u *)v296;
                                            v298 = *(ptr_u *)v289;
                                            v299 = *(uint32_u *)v275 - 1;
                                            v300 = (v297 >> 7) & v299;
                                            for (;;) {
                                                v301 = ((char *)(v298)) + v300 * 144;
                                                v302 = *(uint128_t *)v301;
                                                v303 = movemask8x16(v_select8x16(v302, v_neg8x16(v302), v302) & v_ne8x16(v302, 0));
                                                if (v303 != 0) break;
                                                v300 = ((uint32_t)v300 + 1) & v299;
                                            }
                                            v304 = ctz32(v303);
                                            *(uint8_t *)(((char *)(v301)) + v304) = (uint8_t)v297 & 0x7f;
                                            *(uint64_u *)(((char *)(v301)) + (v304 << 3) + 16) = *(uint64_u *)v296;
                                            *(uint8_t *)v295 = 128;
                                        continue_b223:
                                            v294 = v294 + 1;
                                        } while (v294 != 16);
                                        v292 = ((char *)(v292)) + 144;
                                    } while ((uint64_t)v292 != v293);
                                }
                                v278 = (void *)local_b0;
                                *(uint32_u *)(((char *)(v267)) + 44) = *(uint32_u *)v278;
                            }
                            v305 = (void *)local_f0;
                            *(uint32_u *)v278 = 0;
                            v306 = ((char *)(v267)) + 56;
                            *(uint128_u *)v306 = 0;
                            v307 = *(uint32_u *)v255;
                            v308 = *(uint32_u *)v305;
                            if ((((v307 & 0xfffffff) == 0) & (v308 != 0)) != 1) {
                                v309 = ((struct s_142b74b60_63 *)(*(ptr_u *)local_128));
                                *(uint32_u *)v306 = v307;
                                *(uint32_u *)(((char *)(v267)) + 60) = v308;
                                v309->f0x2c_32 = 0;
                                *(uint64_u *)(((char *)(v267)) + 64) = v309->f0x30_64;
                                v309->f0x30_64 = 0;
                                v310 = v255;
                            } else {
                                if (v308 < 14) {
                                    v311 = 1;
                                } else {
                                    v312 = mulhi_u64((uint64_t)v308 * 100 + 86, 0x2f149902f149903) - 1;
                                    v313 = (v312 >> 1) | v312;
                                    v314 = (v313 >> 2) | v313;
                                    v315 = (v314 >> 4) | v314;
                                    v316 = (v315 >> 8) | v315;
                                    v317 = (v316 >> 16) | v316;
                                    v311 = (((v317 >> 32) | v317) + 1) >> 4;
                                }
                                v318 = (uint64_t)v311 * 272;
                                v319 = sub_144d9c140(16, v318);
                                v320 = ((char *)(v267)) + 64;
                                *(uint64_u *)v320 = v319;
                                if (v319 == 0) {
                                    __trap("bp");
                                }
                                *(uint32_u *)v306 = v311;
                                v321 = 0;
                                do {
                                    *(uint64_u *)(v319 + v321) = 0x8080808080808080;
                                    *(uint64_u *)(((char *)((void *)(v319 + v321))) + 8) = 0x8080808080808080;
                                    v321 = v321 + 272;
                                } while (v318 != v321);
                                v252 = local_d8;
                                v322 = *(uint32_u *)(*(uint64_u *)local_128 + 40);
                                if (v322 != 0) {
                                    v323 = *(ptr_u *)(*(uint64_u *)local_128 + 48);
                                    v324 = (uint64_t)v322 * 272 + (uint64_t)v323;
                                    do {
                                        v325 = ((char *)(v323)) + 16;
                                        v326 = 0;
                                        do {
                                            v327 = ((char *)(v323)) + v326;
                                            if (sub_overflow_s8(0, *(uint8_t *)v327)) goto continue_b241;
                                            v328 = *(ptr_u *)v320;
                                            v329 = ((char *)(v325)) + (v326 << 4);
                                            v330 = *(uint32_u *)v329;
                                            v331 = *(uint32_u *)v306 - 1;
                                            v332 = (v330 >> 7) & v331;
                                            for (;;) {
                                                v333 = ((char *)(v328)) + v332 * 272;
                                                v334 = *(uint128_t *)v333;
                                                v335 = movemask8x16(v_select8x16(v334, v_neg8x16(v334), v334) & v_ne8x16(v334, 0));
                                                if (v335 != 0) break;
                                                v332 = ((uint32_t)v332 + 1) & v331;
                                            }
                                            v336 = ctz32(v335);
                                            *(uint8_t *)(((char *)(v333)) + v336) = (uint8_t)v330 & 0x7f;
                                            *(uint128_u *)(((char *)(v333)) + (v336 << 4) + 16) = *(uint128_u *)v329;
                                            *(uint8_t *)v327 = 128;
                                        continue_b241:
                                            v326 = v326 + 1;
                                        } while (v326 != 16);
                                        v323 = ((char *)(v323)) + 272;
                                    } while ((uint64_t)v323 != v324);
                                }
                                v310 = (void *)local_f0;
                                v309 = ((struct s_142b74b60_63 *)(*(ptr_u *)local_128));
                                *(uint32_u *)(((char *)(v267)) + 60) = *(uint32_u *)v310;
                            }
                            *(uint32_u *)v310 = 0;
                            *(uint8_t *)(((char *)(v267)) + 72) = v309->f0x38_8;
                            v337 = ((char *)(v267)) + 80;
                            *(uint128_u *)v337 = 0;
                            v338 = v309->f0x44_32;
                            v339 = v309->f0x40_32;
                            if (((v339 != 0) | (v338 == 0)) != 1) {
                                v340 = (void *)sub_144d9c140(4, (uint64_t)v338 << 2);
                                v341 = ((char *)(v267)) + 88;
                                *(ptr_u *)v341 = v340;
                                if (v340 == NULL) {
                                    __trap("bp");
                                }
                                *(uint32_u *)v337 = v338;
                                v309 = ((struct s_142b74b60_63 *)(*(ptr_u *)local_128));
                                memcpy(v340, ((void *)(v309->f0x48_64)), (uint64_t)v309->f0x44_32 << 2);
                                v342 = *(uint64_u *)v341;
                                *(uint64_u *)v337 = v309->f0x40_64;
                                v309->f0x40_64 = 0;
                                if (v342 != 0) {
                                    sub_144d9c130(v342);
                                    v309 = ((struct s_142b74b60_63 *)(*(ptr_u *)local_128));
                                }
                            } else {
                                *(uint32_u *)v337 = v339;
                                *(uint32_u *)(((char *)(v267)) + 84) = v338;
                                v309->f0x44_32 = 0;
                            }
                            v343 = ((char *)(v267)) + 88;
                            *(uint64_u *)v343 = 0;
                            *(uint64_u *)v343 = v309->f0x48_64;
                            v309->f0x48_64 = 0;
                            v309->f0x40_32 = 0;
                            v344 = ((char *)(v267)) + 96;
                            *(uint128_u *)v344 = 0;
                            v345 = v309->f0x54_32;
                            v346 = v309->f0x50_32;
                            if ((((v346 & 0xfffffff) == 0) & (v345 != 0)) != 1) {
                                *(uint32_u *)v344 = v346;
                                *(uint32_u *)(((char *)(v267)) + 100) = v345;
                                v309->f0x54_32 = 0;
                                v347 = (struct s_142b74b60_66 *)local_c0;
                                *(uint64_u *)(((char *)(v267)) + 104) = v309->f0x58_64;
                                v309->f0x58_64 = 0;
                                v348 = v347;
                            } else {
                                if (v345 < 14) {
                                    v349 = 1;
                                } else {
                                    v350 = mulhi_u64((uint64_t)v345 * 100 + 86, 0x2f149902f149903) - 1;
                                    v351 = (v350 >> 1) | v350;
                                    v352 = (v351 >> 2) | v351;
                                    v353 = (v352 >> 4) | v352;
                                    v354 = (v353 >> 8) | v353;
                                    v355 = (v354 >> 16) | v354;
                                    v349 = (((v355 >> 32) | v355) + 1) >> 4;
                                }
                                v356 = (uint64_t)v349 * 400;
                                v357 = sub_144d9c140(16, v356);
                                v358 = ((char *)(v267)) + 104;
                                *(uint64_u *)v358 = v357;
                                if (v357 == 0) {
                                    __trap("bp");
                                }
                                *(uint32_u *)v344 = v349;
                                v359 = 0;
                                do {
                                    *(uint64_u *)(v357 + v359) = 0x8080808080808080;
                                    *(uint64_u *)(((char *)((void *)(v357 + v359))) + 8) = 0x8080808080808080;
                                    v359 = v359 + 400;
                                } while (v356 != v359);
                                v360 = *(uint32_u *)(*(uint64_u *)local_128 + 80);
                                if (v360 != 0) {
                                    v361 = *(ptr_u *)(*(uint64_u *)local_128 + 88);
                                    *(ptr_u *)local_f8 = ((char *)(v361)) + (uint64_t)v360 * 400;
                                    do {
                                        v362 = ((char *)(v361)) + 16;
                                        v363 = 0;
                                        do {
                                            v364 = ((char *)(v361)) + v363;
                                            if (sub_overflow_s8(0, *(uint8_t *)v364)) goto continue_b269;
                                            v365 = *(ptr_u *)v358;
                                            v366 = ((char *)(v362)) + v363 * 24;
                                            v367 = *(uint32_u *)v366;
                                            v368 = *(uint32_u *)v344 - 1;
                                            v369 = (v367 >> 7) & v368;
                                            for (;;) {
                                                v370 = ((char *)(v365)) + v369 * 400;
                                                v371 = *(uint128_t *)v370;
                                                v372 = movemask8x16(v_select8x16(v371, v_neg8x16(v371), v371) & v_ne8x16(v371, 0));
                                                if (v372 != 0) break;
                                                v369 = ((uint32_t)v369 + 1) & v368;
                                            }
                                            v373 = ctz32(v372);
                                            *(uint8_t *)(((char *)(v370)) + v373) = (uint8_t)v367 & 0x7f;
                                            v374 = ((char *)(v370)) + v373 * 24;
                                            *(uint32_u *)(((char *)(v374)) + 16) = *(uint32_u *)v366;
                                            v375 = ((char *)(v374)) + 24;
                                            *(uint128_u *)v375 = 0;
                                            v376 = ((char *)(v366)) + 12;
                                            v377 = *(uint32_u *)v376;
                                            v378 = ((char *)(v366)) + 8;
                                            v379 = *(uint32_u *)v378;
                                            if (((v379 != 0) | (v377 == 0)) != 1) {
                                                v380 = (void *)sub_144d9c140(4, (uint64_t)v377 << 2);
                                                v381 = ((char *)(v374)) + 32;
                                                *(ptr_u *)v381 = v380;
                                                if (v380 == NULL) {
                                                    __trap("bp");
                                                }
                                                *(uint32_u *)v375 = v377;
                                                memcpy(v380, ((void *)(*(uint64_u *)(((char *)(v366)) + 16))), (uint64_t)*(uint32_u *)v376 << 2);
                                                v382 = *(uint64_u *)v381;
                                                *(uint64_u *)v375 = *(uint64_u *)v378;
                                                *(uint64_u *)v378 = 0;
                                                if (v382 != 0) {
                                                    sub_144d9c130(v382);
                                                }
                                            } else {
                                                *(uint32_u *)v375 = v379;
                                                *(uint32_u *)(((char *)(v374)) + 28) = v377;
                                                *(uint32_u *)v376 = 0;
                                            }
                                            v383 = ((char *)(v374)) + 32;
                                            *(uint64_u *)v383 = 0;
                                            *(uint64_u *)v383 = *(uint64_u *)(((char *)(v366)) + 16);
                                            v255 = (void *)local_100;
                                            *(uint8_t *)v364 = 128;
                                            *(uint128_u *)v378 = 0;
                                        continue_b269:
                                            v363 = v363 + 1;
                                        } while (v363 != 16);
                                        v361 = ((char *)(v361)) + 400;
                                    } while ((uint64_t)v361 != *(uint64_u *)local_f8);
                                }
                                v347 = (struct s_142b74b60_66 *)local_90;
                                v252 = local_d8;
                                v309 = ((struct s_142b74b60_63 *)(*(ptr_u *)local_128));
                                *(uint32_u *)(((char *)(v267)) + 100) = v347->f0x0_32;
                                v348 = (struct s_142b74b60_66 *)local_c0;
                            }
                            v384 = (void *)local_b8;
                            v347->f0x0_32 = 0;
                            *(uint8_t *)(((char *)(v384)) + v252) = 128;
                            sub_140c7bd70(v348);
                            v385 = v309->f0x58_64;
                            v95 = (struct s_142b74b60_54 *)local_110;
                            if (__builtin_expect(!!(v385 != 0), 0)) {
                                sub_144d9c130(v385);
                                v309 = ((struct s_142b74b60_63 *)(*(ptr_u *)local_128));
                            }
                            v309->f0x50_32 = 0;
                            v309->f0x58_64 = 0;
                            v309->f0x44_32 = 0;
                            v386 = v309->f0x48_64;
                            if (__builtin_expect(!!(v386 != 0), 0)) {
                                sub_144d9c130(v386);
                                v309 = ((struct s_142b74b60_63 *)(*(ptr_u *)local_128));
                            }
                            v309->f0x40_32 = 0;
                            v309->f0x48_64 = 0;
                            v387 = (void *)v309->f0x30_64;
                            v388 = v309->f0x28_32;
                            if (v388 == 0) {
                                v263 = *(uint32_u *)local_108;
                                v389 = ((struct s_142b74b60_67 *)(*(ptr_u *)local_128));
                                v258 = local_dc;
                            } else {
                                v390 = (uint64_t)v388 * 272;
                                v258 = local_dc;
                                v263 = *(uint32_u *)local_108;
                                v391 = 0;
                                do {
                                    v392 = ((char *)(v387)) + v391;
                                    if (!sub_overflow_s8(0, *(uint8_t *)v392)) {
                                        *(uint8_t *)v392 = 128;
                                    }
                                    v393 = ((char *)(v392)) + 1;
                                    if (!sub_overflow_s8(0, *(uint8_t *)v393)) {
                                        *(uint8_t *)v393 = 128;
                                    }
                                    v394 = ((char *)(v392)) + 2;
                                    if (!sub_overflow_s8(0, *(uint8_t *)v394)) {
                                        *(uint8_t *)v394 = 128;
                                    }
                                    v395 = ((char *)(v392)) + 3;
                                    if (!sub_overflow_s8(0, *(uint8_t *)v395)) {
                                        *(uint8_t *)v395 = 128;
                                    }
                                    v396 = ((char *)(v392)) + 4;
                                    if (!sub_overflow_s8(0, *(uint8_t *)v396)) {
                                        *(uint8_t *)v396 = 128;
                                    }
                                    v397 = ((char *)(v392)) + 5;
                                    if (!sub_overflow_s8(0, *(uint8_t *)v397)) {
                                        *(uint8_t *)v397 = 128;
                                    }
                                    v398 = ((char *)(v392)) + 6;
                                    if (!sub_overflow_s8(0, *(uint8_t *)v398)) {
                                        *(uint8_t *)v398 = 128;
                                    }
                                    v399 = ((char *)(v392)) + 7;
                                    if (!sub_overflow_s8(0, *(uint8_t *)v399)) {
                                        *(uint8_t *)v399 = 128;
                                    }
                                    v400 = ((char *)(v392)) + 8;
                                    if (!sub_overflow_s8(0, *(uint8_t *)v400)) {
                                        *(uint8_t *)v400 = 128;
                                    }
                                    v401 = ((char *)(v392)) + 9;
                                    if (!sub_overflow_s8(0, *(uint8_t *)v401)) {
                                        *(uint8_t *)v401 = 128;
                                    }
                                    v402 = ((char *)(v392)) + 10;
                                    if (!sub_overflow_s8(0, *(uint8_t *)v402)) {
                                        *(uint8_t *)v402 = 128;
                                    }
                                    v403 = ((char *)(v392)) + 11;
                                    if (!sub_overflow_s8(0, *(uint8_t *)v403)) {
                                        *(uint8_t *)v403 = 128;
                                    }
                                    v404 = ((char *)(v392)) + 12;
                                    if (!sub_overflow_s8(0, *(uint8_t *)v404)) {
                                        *(uint8_t *)v404 = 128;
                                    }
                                    v405 = ((char *)(v392)) + 13;
                                    if (!sub_overflow_s8(0, *(uint8_t *)v405)) {
                                        *(uint8_t *)v405 = 128;
                                    }
                                    v406 = ((char *)(v392)) + 14;
                                    if (!sub_overflow_s8(0, *(uint8_t *)v406)) {
                                        *(uint8_t *)v406 = 128;
                                    }
                                    v407 = ((char *)(v392)) + 15;
                                    if (!sub_overflow_s8(0, *(uint8_t *)v407)) {
                                        *(uint8_t *)v407 = 128;
                                    }
                                    v391 = v391 + 272;
                                } while (v390 != v391);
                                v389 = ((struct s_142b74b60_67 *)(*(ptr_u *)local_128));
                                v387 = (void *)v389->f0x30_64;
                            }
                            *(uint32_u *)local_f0 = 0;
                            if (__builtin_expect(!!(v387 != NULL), 0)) {
                                sub_144d9c130(((uint64_t)(v387)));
                                v389 = ((struct s_142b74b60_67 *)(*(ptr_u *)local_128));
                                v263 = *(uint32_u *)local_108;
                            }
                            v389->f0x28_32 = 0;
                            v389->f0x30_64 = 0;
                            v408 = (void *)v389->f0x20_64;
                            v409 = v389->f0x18_32;
                            if (v409 == 0) {
                                v410 = ((struct s_142b74b60_68 *)(*(ptr_u *)local_128));
                            } else {
                                v411 = ((uint64_t)v409 << 4) + ((uint64_t)v409 << 7);
                                v412 = 0;
                                do {
                                    v413 = ((char *)(v408)) + v412;
                                    if (!sub_overflow_s8(0, *(uint8_t *)v413)) {
                                        *(uint8_t *)v413 = 128;
                                    }
                                    v414 = ((char *)(v413)) + 1;
                                    if (!sub_overflow_s8(0, *(uint8_t *)v414)) {
                                        *(uint8_t *)v414 = 128;
                                    }
                                    v415 = ((char *)(v413)) + 2;
                                    if (!sub_overflow_s8(0, *(uint8_t *)v415)) {
                                        *(uint8_t *)v415 = 128;
                                    }
                                    v416 = ((char *)(v413)) + 3;
                                    if (!sub_overflow_s8(0, *(uint8_t *)v416)) {
                                        *(uint8_t *)v416 = 128;
                                    }
                                    v417 = ((char *)(v413)) + 4;
                                    if (!sub_overflow_s8(0, *(uint8_t *)v417)) {
                                        *(uint8_t *)v417 = 128;
                                    }
                                    v418 = ((char *)(v413)) + 5;
                                    if (!sub_overflow_s8(0, *(uint8_t *)v418)) {
                                        *(uint8_t *)v418 = 128;
                                    }
                                    v419 = ((char *)(v413)) + 6;
                                    if (!sub_overflow_s8(0, *(uint8_t *)v419)) {
                                        *(uint8_t *)v419 = 128;
                                    }
                                    v420 = ((char *)(v413)) + 7;
                                    if (!sub_overflow_s8(0, *(uint8_t *)v420)) {
                                        *(uint8_t *)v420 = 128;
                                    }
                                    v421 = ((char *)(v413)) + 8;
                                    if (!sub_overflow_s8(0, *(uint8_t *)v421)) {
                                        *(uint8_t *)v421 = 128;
                                    }
                                    v422 = ((char *)(v413)) + 9;
                                    if (!sub_overflow_s8(0, *(uint8_t *)v422)) {
                                        *(uint8_t *)v422 = 128;
                                    }
                                    v423 = ((char *)(v413)) + 10;
                                    if (!sub_overflow_s8(0, *(uint8_t *)v423)) {
                                        *(uint8_t *)v423 = 128;
                                    }
                                    v424 = ((char *)(v413)) + 11;
                                    if (!sub_overflow_s8(0, *(uint8_t *)v424)) {
                                        *(uint8_t *)v424 = 128;
                                    }
                                    v425 = ((char *)(v413)) + 12;
                                    if (!sub_overflow_s8(0, *(uint8_t *)v425)) {
                                        *(uint8_t *)v425 = 128;
                                    }
                                    v426 = ((char *)(v413)) + 13;
                                    if (!sub_overflow_s8(0, *(uint8_t *)v426)) {
                                        *(uint8_t *)v426 = 128;
                                    }
                                    v427 = ((char *)(v413)) + 14;
                                    if (!sub_overflow_s8(0, *(uint8_t *)v427)) {
                                        *(uint8_t *)v427 = 128;
                                    }
                                    v428 = ((char *)(v413)) + 15;
                                    if (!sub_overflow_s8(0, *(uint8_t *)v428)) {
                                        *(uint8_t *)v428 = 128;
                                    }
                                    v412 = v412 + 144;
                                } while (v411 != v412);
                                v410 = ((struct s_142b74b60_68 *)(*(ptr_u *)local_128));
                                v408 = (void *)v410->f0x20_64;
                            }
                            *(uint32_u *)local_b0 = 0;
                            if (v408 != NULL) {
                                sub_144d9c130(((uint64_t)(v408)));
                                v410 = ((struct s_142b74b60_68 *)(*(ptr_u *)local_128));
                                v263 = *(uint32_u *)local_108;
                            }
                            v410->f0x18_32 = 0;
                            v410->f0x20_64 = 0;
                            v410->f0xc_32 = 0;
                            v429 = v410->f0x10_64;
                            if (v429 != 0) {
                                sub_144d9c130(v429);
                                v410 = ((struct s_142b74b60_68 *)(*(ptr_u *)local_128));
                                v263 = *(uint32_u *)local_108;
                            }
                            v410->f0x8_32 = 0;
                            v410->f0x10_64 = 0;
                            v259 = v95->f0x50_32;
                        continue_b357:
                            v258 = (v258 + 1) & (uint32_t)(v259 - 1);
                        } while (v263 == 0);
                    continue_b200:
                        v251 = (void *)local_b8;
                        v252 = v252 + 1;
                    } while (v252 != 16);
                    v251 = ((char *)(v251)) + 1552;
                } while ((uint64_t)v251 != local_a0);
            }
            v430 = local_e8;
            v206 = (void *)local_118;
            if (v430 != 0) {
                sub_144d9c130(v430);
            }
        }
    break_b376:
        v431 = ((uint32_t)(v226 * 3) << 5) + (v225 * 1552 + (uint64_t)v223);
        v432 = (void *)(v431 + 24);
        if (v224->f0xc_32 != 0) {
            v433 = (struct s_142b74b60_70 *)local_118;
            v434 = (void *)(v431 + 28);
            *(uint32_u *)v434 = 0;
            v435 = v433->f0xc_32;
            if (*(uint32_u *)v432 >= v435) {
                v436 = v435;
            } else {
                v437 = (void *)sub_144d9c140(4, (uint64_t)v435 << 2);
                v438 = *(uint32_u *)v434;
                if (v438 != 0) {
                    memcpy(v437, ((void *)(*(uint64_u *)(v431 + 32))), (uint64_t)v438 << 2);
                }
                v439 = (void *)(v431 + 32);
                v440 = *(uint64_u *)v439;
                if (v440 != 0) {
                    sub_144d9c130(v440);
                }
                v441 = (struct s_142b74b60_71 *)local_118;
                *(ptr_u *)v439 = v437;
                *(uint32_u *)v432 = v435;
                v436 = v441->f0xc_32;
            }
            if (v436 != 0) {
                v442 = *(ptr_u *)(local_118 + 16);
                do {
                    v443 = *(uint32_u *)v434;
                    if (v443 != *(uint32_u *)v432) {
                        v444 = v443;
                        v445 = *(ptr_u *)(v431 + 32);
                    } else {
                        v446 = (v443 < 2 ? 1 : v443 >> 1) + v443;
                        v445 = (void *)sub_144d9c140(4, (uint64_t)v446 << 2);
                        v447 = *(uint32_u *)v434;
                        if (__builtin_expect(!!(v447 != 0), 0)) {
                            memcpy(v445, ((void *)(*(uint64_u *)(v431 + 32))), (uint64_t)v447 << 2);
                        }
                        v448 = (void *)(v431 + 32);
                        v449 = *(uint64_u *)v448;
                        if (v449 != 0) {
                            sub_144d9c130(v449);
                        }
                        *(ptr_u *)v448 = v445;
                        *(uint32_u *)v432 = v446;
                        v444 = *(uint32_u *)v434;
                    }
                    *(uint32_u *)v434 = v444 + 1;
                    v450 = ((char *)(v442)) + 4;
                    *(uint32_u *)(((char *)(v445)) + ((uint64_t)(uint32_t)v444 << 2)) = *(uint32_u *)v442;
                    v451 = (struct s_142b74b60_73 *)local_118;
                    v442 = v450;
                } while ((uint64_t)v442 != ((uint64_t)v451->f0xc_32 << 2) + v451->f0x10_64);
            }
        }
        v452 = (void *)(v431 + 40);
        v453 = (struct s_142b74b60_74 *)local_118;
        v454 = v453->f0x1c_32;
        if (*(uint32_u *)v452 * 1392 / 100 < v454) {
            sub_1427a8720(((struct s_1400598b0_0 *)(v452)), v454);
        }
        v455 = (void *)v453->f0x20_64;
        v456 = v453->f0x18_32 << 4;
        if (v456 == 0) {
            v457 = 0;
        } else {
            v457 = 0;
            for (;;) {
                if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v455)) + (uint64_t)(v457 >> 4) * 144 + (v457 & 0xf)))) break;
                v458 = v457 + 1;
                if (v456 == v458) {
                    v457 = v456;
                    break;
                }
                v457 = v458;
            }
        }
        v459 = (uint64_t)(v457 >> 4) * 144 + ((uint64_t)(v457 & 0xf) << 3);
        if (v459 != (uint64_t)v456 * 9) {
            *(ptr_u *)local_f8 = v455;
            local_100 = v459 + 16 + (uint64_t)v455;
            for (;;) {
                v460 = *(uint32_u *)v452;
                v461 = (void *)(v431 + 48);
                v462 = *(ptr_u *)v461;
                v463 = v460 == 0;
                if (!v463) {
                    v464 = v460 - 1;
                    v465 = *(uint32_u *)local_100;
                    v466 = (uint8_t)v465 & 0x7f;
                    v467 = v465 >> 7;
                    for (;;) {
                        v468 = v467 & v464;
                        v469 = ((char *)(v462)) + (uint64_t)v468 * 144;
                        v470 = *(uint128_t *)v469;
                        v471 = movemask8x16(v_eq8x16(v470, v_shuffle8x16((uint128_t)v466, (uint128_t)v466, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                        if (v471 != 0) {
                            v472 = (uint16_t)v471;
                            do {
                                v473 = ctz32(v472);
                                if (*(uint32_u *)(((char *)(v469)) + ((uint64_t)v473 << 3) + 16) != v465) goto continue_142b768be;
                                v474 = v460 << 4;
                                v475 = v473 | (v468 << 4);
                                if (v475 == v474) {
                                    v476 = v474;
                                    goto break_b436;
                                }
                                v477 = v475;
                                do {
                                    if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v462)) + (uint64_t)(v477 >> 4) * 144 + (v477 & 0xf)))) {
                                        v476 = v477;
                                        goto break_b436;
                                    }
                                    v478 = v477 + 1;
                                    v477 = v478;
                                } while (v474 != v477);
                                v476 = v474;
                                goto break_b436;
                            continue_142b768be:
                                v479 = (v472 - 1) & v472;
                                v472 = v479;
                            } while (v472 != 0);
                        }
                        v480 = movemask8x16(v_select8x16(v470, v_neg8x16(v470), v470) & v_ne8x16(v470, 0));
                        if (v480 == 0) goto continue_142b768d3;
                        v481 = (void *)(v431 + 44);
                        v482 = *(uint32_u *)v481;
                        if (v482 == v460 * 1392 / 100) {
                            v483 = v482;
                            goto L_b417;
                        }
                        v484 = ctz32(v480);
                        *(uint8_t *)(((char *)(v469)) + v484) = v466;
                        *(uint32_u *)v481 = *(uint32_u *)v481 + 1;
                        v485 = (v468 << 4) | v484;
                        v462 = *(ptr_u *)v461;
                        v486 = *(uint32_u *)v452 << 4;
                        if (v485 == v486) {
                            v476 = v485;
                        } else {
                            v476 = v485;
                            for (;;) {
                                if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v462)) + (uint64_t)(v476 >> 4) * 144 + (v476 & 0xf)))) break;
                                v487 = v476 + 1;
                                if (v486 == v487) {
                                    v476 = v486;
                                    break;
                                }
                                v476 = v487;
                            }
                        }
                        v488 = (uint64_t)(v476 >> 4) * 144 + (uint64_t)v462 + ((uint64_t)(v476 & 0xf) << 3);
                        *(uint32_u *)(v488 + 16) = *(uint32_u *)local_100;
                        *(uint32_u *)(v488 + 20) = 0;
                        break;
                    continue_142b768d3:
                        v467 = v468 + 1;
                    }
                break_b436:
                    v489 = *(ptr_u *)local_f8;
                    *(uint32_u *)(((char *)(v462)) + (uint64_t)(v476 >> 4) * 144 + ((uint64_t)(v476 & 0xf) << 3) + 20) = *(uint32_u *)(local_100 + 4);
                    if (v457 == v456) {
                        v490 = v456;
                    } else {
                        v490 = v457 + 1;
                        for (;;) {
                            v491 = v490 == v456;
                            if (v490 >= v456) {
                                if (v491) break;
                            } else if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v489)) + (uint64_t)(v490 >> 4) * 144 + (v490 & 0xf)))) goto L_b444;
                            v490 = v490 + 1;
                        }
                        v490 = v456;
                    }
                L_b444:
                    v492 = (struct s_142b74b60_76 *)local_118;
                    v493 = v492->f0x18_32;
                    v494 = (uint64_t)(v490 >> 4) * 144 + (uint64_t)v489 + ((uint64_t)(v490 & 0xf) << 3);
                    local_100 = v494 + 16;
                    if (v494 == (uint64_t)(v493 & 0xfffffff) * 144 + v492->f0x20_64) break;
                    v457 = v490;
                    continue;
                }
                v483 = 0;
            L_b417:
                v495 = v483 << 1;
                v496 = mulhi_u64((uint64_t)(v495 < 17 ? 16 : v495) * 100 + 86, 0x2f149902f149903) - 1;
                v497 = (v496 >> 1) | v496;
                v498 = (v497 >> 2) | v497;
                v499 = (v498 >> 4) | v498;
                v500 = (v499 >> 8) | v499;
                v501 = ((v500 >> 16) | v500) + 1;
                v502 = (v501 & 0xfffffffffffffff0) * 9;
                v503 = sub_144d9c140(16, v502);
                *(uint64_u *)v461 = v503;
                *(uint32_u *)v452 = (uint32_t)(v501 >> 4);
                v504 = 0;
                do {
                    *(uint64_u *)(v503 + v504) = 0x8080808080808080;
                    *(uint64_u *)(((char *)((void *)(v503 + v504))) + 8) = 0x8080808080808080;
                    v504 = v504 + 144;
                } while (v502 != v504);
                if (!v463) {
                    v505 = (uint64_t)v460 * 144 + (uint64_t)v462;
                    v506 = v462;
                    do {
                        v507 = 0;
                        do {
                            v508 = ((char *)(v506)) + v507;
                            if (sub_overflow_s8(0, *(uint8_t *)v508)) goto continue_b427;
                            v509 = (uint64_t)v506 + (v507 << 3) + 16;
                            v510 = *(uint32_u *)v509;
                            v511 = *(ptr_u *)v461;
                            v512 = *(uint32_u *)v452 - 1;
                            v513 = (v510 >> 7) & v512;
                            for (;;) {
                                v514 = ((char *)(v511)) + v513 * 144;
                                v515 = *(uint128_t *)v514;
                                v516 = movemask8x16(v_select8x16(v515, v_neg8x16(v515), v515) & v_ne8x16(v515, 0));
                                if (v516 != 0) break;
                                v513 = ((uint32_t)v513 + 1) & v512;
                            }
                            v517 = ctz32(v516);
                            *(uint8_t *)(((char *)(v514)) + v517) = (uint8_t)v510 & 0x7f;
                            *(uint64_u *)(((char *)(v514)) + (v517 << 3) + 16) = *(uint64_u *)v509;
                            *(uint8_t *)v508 = 128;
                        continue_b427:
                            v507 = v507 + 1;
                        } while (v507 != 16);
                        v506 = ((char *)(v506)) + 144;
                    } while ((uint64_t)v506 != v505);
                }
                if (v462 != NULL) {
                    sub_144d9c130(((uint64_t)(v462)));
                }
            }
        }
        v518 = (void *)(v431 + 56);
        v519 = (struct s_142b74b60_77 *)local_118;
        v520 = v519->f0x2c_32;
        if (*(uint32_u *)v518 * 1392 / 100 < v520) {
            sub_142b77400(((struct s_1400262f0_0 *)(v518)), v520);
        }
        v521 = v519->f0x28_32;
        v522 = (void *)v519->f0x30_64;
        v523 = v521 << 4;
        if (v523 == 0) {
            v524 = 0;
        } else {
            v524 = 0;
            for (;;) {
                if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v522)) + (uint64_t)(v524 >> 4) * 272 + (v524 & 0xf)))) break;
                v525 = v524 + 1;
                if (v523 == v525) {
                    v524 = v523;
                    break;
                }
                v524 = v525;
            }
        }
        v526 = (uint64_t)(v524 >> 4) * 272 + (uint8_t)(v524 << 4);
        if (v526 != (uint64_t)(v521 & 0xfffffff) * 272) {
            *(ptr_u *)local_108 = v522;
            v527 = ((struct s_140007210_32 *)(((char *)(v522)) + (v526 + 16)));
            do {
                v528 = v527->f0x8_64;
                *(uint32_u *)local_f8 = v524;
                local_100 = (uint64_t)v527;
                *(uint64_u *)local_128 = v528;
                for (;;) {
                    v529 = *(uint32_u *)v518;
                    v530 = (void *)(v431 + 64);
                    v531 = *(ptr_u *)v530;
                    v532 = v529 == 0;
                    if (v532) {
                        v533 = 0;
                    } else {
                        v534 = v529 - 1;
                        v535 = *(uint32_u *)local_100;
                        v536 = (uint8_t)v535 & 0x7f;
                        v537 = v535 >> 7;
                        for (;;) {
                            v538 = v537 & v534;
                            v539 = ((char *)(v531)) + (uint64_t)v538 * 272;
                            v540 = *(uint128_t *)v539;
                            v541 = movemask8x16(v_eq8x16(v540, v_shuffle8x16((uint128_t)v536, (uint128_t)v536, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                            if (v541 != 0) {
                                v542 = ((char *)(v539)) + 16;
                                v543 = (uint16_t)v541;
                                do {
                                    v544 = ctz32(v543);
                                    if (*(uint32_u *)(((char *)(v542)) + (v544 << 4)) != v535) goto continue_142b76dc2;
                                    v545 = v529 << 4;
                                    v546 = v544 | (v538 << 4);
                                    if (v546 == v545) {
                                        v547 = v545;
                                        v548 = *(uint64_u *)local_128;
                                        goto break_b505;
                                    }
                                    v548 = *(uint64_u *)local_128;
                                    v549 = v546;
                                    do {
                                        if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v531)) + (uint64_t)(v549 >> 4) * 272 + (v549 & 0xf)))) {
                                            v547 = v549;
                                            goto break_b505;
                                        }
                                        v550 = v549 + 1;
                                        v549 = v550;
                                    } while (v545 != v549);
                                    v547 = v545;
                                    goto break_b505;
                                continue_142b76dc2:
                                    v551 = (v543 - 1) & v543;
                                    v543 = v551;
                                } while (v543 != 0);
                            }
                            v552 = movemask8x16(v_select8x16(v540, v_neg8x16(v540), v540) & v_ne8x16(v540, 0));
                            if (v552 != 0) break;
                            v537 = v538 + 1;
                        }
                        v553 = (void *)(v431 + 60);
                        v554 = *(uint32_u *)v553;
                        if (v554 != v529 * 1392 / 100) {
                            v555 = ctz32(v552);
                            *(uint8_t *)(((char *)(v539)) + v555) = v536;
                            *(uint32_u *)v553 = *(uint32_u *)v553 + 1;
                            v556 = (v538 << 4) | v555;
                            v531 = *(ptr_u *)v530;
                            v557 = *(uint32_u *)v518 << 4;
                            if (v556 == v557) {
                                v547 = v556;
                            } else {
                                v547 = v556;
                                for (;;) {
                                    if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v531)) + (uint64_t)(v547 >> 4) * 272 + (v547 & 0xf)))) break;
                                    v558 = v547 + 1;
                                    if (v557 == v558) {
                                        v547 = v557;
                                        break;
                                    }
                                    v547 = v558;
                                }
                            }
                            *(uint32_u *)(((char *)(v531)) + (uint64_t)(v547 >> 4) * 272 + ((v547 & 0xf) << 4) + 16) = *(uint32_u *)local_100;
                            v548 = *(uint64_u *)local_128;
                            break;
                        }
                        v533 = v554;
                    }
                    v559 = v533 << 1;
                    v560 = mulhi_u64((uint64_t)(v559 < 17 ? 16 : v559) * 100 + 86, 0x2f149902f149903) - 1;
                    v561 = (v560 >> 1) | v560;
                    v562 = (v561 >> 2) | v561;
                    v563 = (v562 >> 4) | v562;
                    v564 = (v563 >> 8) | v563;
                    v565 = ((v564 >> 16) | v564) + 1;
                    v566 = (v565 >> 4) * 272;
                    v567 = sub_144d9c140(16, v566);
                    *(uint64_u *)v530 = v567;
                    *(uint32_u *)v518 = (uint32_t)(v565 >> 4);
                    v568 = 0;
                    do {
                        *(uint64_u *)(v567 + v568) = 0x8080808080808080;
                        *(uint64_u *)(((char *)((void *)(v567 + v568))) + 8) = 0x8080808080808080;
                        v568 = v568 + 272;
                    } while (v566 != v568);
                    if (!v532) {
                        v569 = (uint64_t)v529 * 272 + (uint64_t)v531;
                        v570 = v531;
                        do {
                            v571 = ((char *)(v570)) + 16;
                            v572 = 0;
                            do {
                                v573 = ((char *)(v570)) + v572;
                                if (sub_overflow_s8(0, *(uint8_t *)v573)) goto continue_b494;
                                v574 = *(ptr_u *)v530;
                                v575 = ((char *)(v571)) + (v572 << 4);
                                v576 = *(uint32_u *)v575;
                                v577 = *(uint32_u *)v518 - 1;
                                v578 = (v576 >> 7) & v577;
                                for (;;) {
                                    v579 = ((char *)(v574)) + v578 * 272;
                                    v580 = *(uint128_t *)v579;
                                    v581 = movemask8x16(v_select8x16(v580, v_neg8x16(v580), v580) & v_ne8x16(v580, 0));
                                    if (v581 != 0) break;
                                    v578 = ((uint32_t)v578 + 1) & v577;
                                }
                                v582 = ctz32(v581);
                                *(uint8_t *)(((char *)(v579)) + v582) = (uint8_t)v576 & 0x7f;
                                *(uint128_u *)(((char *)(v579)) + (v582 << 4) + 16) = *(uint128_u *)v575;
                                *(uint8_t *)v573 = 128;
                            continue_b494:
                                v572 = v572 + 1;
                            } while (v572 != 16);
                            v570 = ((char *)(v570)) + 272;
                        } while ((uint64_t)v570 != v569);
                    }
                    if (v531 != NULL) {
                        sub_144d9c130(((uint64_t)(v531)));
                    }
                }
            break_b505:
                v583 = *(uint32_u *)local_f8;
                v584 = *(ptr_u *)local_108;
                *(uint64_u *)(((char *)(v531)) + (uint64_t)(v547 >> 4) * 272 + ((v547 & 0xf) << 4) + 24) = v548;
                if (v583 == v523) {
                    v585 = v523;
                    goto continue_b513;
                }
                v585 = v583 + 1;
                for (;;) {
                    v586 = v585 == v523;
                    if (v585 >= v523) {
                        if (v586) break;
                    } else if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v584)) + (uint64_t)(v585 >> 4) * 272 + (v585 & 0xf)))) goto continue_b513;
                    v585 = v585 + 1;
                }
                v585 = v523;
            continue_b513:
                v587 = (struct s_142b74b60_80 *)local_118;
                v588 = ((v585 & 0xf) << 4) + ((uint64_t)(v585 >> 4) * 272 + (uint64_t)v584);
                v527 = (struct s_142b74b60_79 *)(v588 + 16);
                v524 = v585;
            } while (v588 != (uint64_t)(v587->f0x28_32 & 0xfffffff) * 272 + v587->f0x30_64);
        }
        v589 = (struct s_142b74b60_78 *)local_118;
        v590 = (void *)(v431 + 80);
        *(uint8_t *)(v431 + 72) = v589->f0x38_8;
        if ((uint64_t)v589 + 64 != (uint64_t)v590) {
            v591 = (void *)(v431 + 84);
            *(uint32_u *)v591 = 0;
            v592 = v589->f0x44_32;
            if (v592 != 0) {
                v593 = (void *)v589->f0x48_64;
                v594 = (uint64_t)v592 << 2;
                if (*(uint32_u *)v590 < v592) {
                    v595 = (void *)(v431 + 88);
                    v596 = *(uint64_u *)v595;
                    if (v596 != 0) {
                        sub_144d9c130(v596);
                    }
                    *(uint64_u *)v595 = 0;
                    *(uint32_u *)v590 = 0;
                    v597 = sub_144d9c140(4, v594);
                    *(uint64_u *)v595 = v597;
                    if (v597 == 0) {
                        __trap("bp");
                    }
                    *(uint32_u *)v590 = v592;
                }
                memcpy(((void *)(*(uint64_u *)(v431 + 88))), v593, v594);
                v589 = (struct s_142b74b60_78 *)local_118;
                *(uint32_u *)v591 = v592;
            }
        }
        v598 = ((char *)((void *)v589)) + 80;
        v599 = (void *)(v431 + 96);
        if (v598 != v599) {
            sub_140c7bd70(((struct s_140054850_0 *)(v599)));
            sub_142b77630(((struct s_140003fc0_0 *)(v599)), ((struct s_1400095e0_32 *)(v598)));
        }
        v600 = local_cc;
        v601 = local_c8;
        v95 = (struct s_142b74b60_54 *)local_110;
        v602 = (void *)local_a8;
        if (v601 == v600) {
            v603 = v600;
            goto continue_b520;
        }
        v603 = v601 + 1;
        for (;;) {
            v604 = v603 == v600;
            if (v603 >= v600) {
                if (v604) break;
            } else if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v602)) + (uint64_t)(v603 >> 4) * 1552 + (v603 & 0xf)))) goto continue_b520;
            v603 = v603 + 1;
        }
        v603 = v600;
    continue_b520:
        v605 = (struct s_142b74b60_81 *)local_120;
        v606 = (v603 & 0xf) * 96 + ((uint64_t)(v603 >> 4) * 1552 + (uint64_t)v602);
        v203 = v603;
        v206 = (void *)(v606 + 16);
    } while (v606 != (uint64_t)(v605->f0x60_32 & 0xfffffff) * 1552 + v605->f0x68_64);
    return;
}

void sub_142b77210(struct s_142b77210_0 *a1, struct s_142b77210_1 *a2, void *a3)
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
                v7 = ((char *)(v3)) + (uint64_t)v6 * 272;
                v8 = *(uint128_t *)v7;
                v9 = movemask8x16(v_eq8x16(v8, v_shuffle8x16((uint128_t)v5, (uint128_t)v5, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                if (v9 != 0) {
                    v10 = ((char *)(v7)) + 16;
                    v11 = (uint16_t)v9;
                    do {
                        v12 = ctz32(v11);
                        if (*(uint32_u *)(((char *)(v10)) + (v12 << 4)) != v2) goto continue_142b77290;
                        v13 = v1 << 4;
                        v14 = v12 | (v6 << 4);
                        if (v14 == v13) {
                            v15 = v13;
                        } else {
                            v16 = v14;
                            do {
                                if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v3)) + (uint64_t)(v16 >> 4) * 272 + (v16 & 0xf)))) {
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
                    continue_142b77290:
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
                    if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v24)) + (uint64_t)(v26 >> 4) * 272 + (v26 & 0xf)))) break;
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
        sub_142b779b0(a1, v21 << 1);
    }
    return;
}

int8_t sub_142b77390(struct s_145105650_1 *a1, struct s_142b77900_0 *a2, struct s_142b77900_2 *a3, struct s_144fb4770_0 *a4, uint32_t a5)
{
    uint32_t v1;
    struct s_14537e6f0_0 *v2;
    uint8_t v3;
    uint64_t v4;

    v1 = a5;
    v2 = (struct s_14537e6f0_0 *)sub_145105650(a4, a1, v1);
    if (v2 == NULL) {
        v3 = 0;
    } else {
        v4 = sub_142b77900(a2, a4, a3, v1, ((uint64_t)(v2)));
        if ((uint8_t)v4 == 0) {
            return sub_14537e6f0(v2, a3);
        }
        v3 = 1;
    }
    return v3;
}

void sub_142b77400(struct s_142b77400_0 *a1, uint32_t a2)
{
    void *v1, *v14, *v15, *v17, *v18, *v19, *v23;
    uint32_t v2, v20, v21, v25, v26;
    uint64_t v3, v4, v5, v6, v7, v8, v9, v10, v11, v12, v13, v16, v22;
    uint128_t v24;

    v1 = (void *)a1->f0x8_64;
    v2 = a1->f0x0_32;
    v3 = mulhi_u64((uint64_t)(a2 > 16 ? a2 : 16) * 100 + 86, 0x2f149902f149903) - 1;
    v4 = (v3 >> 1) | v3;
    v5 = (v4 >> 2) | v4;
    v6 = (v5 >> 4) | v5;
    v7 = (v6 >> 8) | v6;
    v8 = (v7 >> 16) | v7;
    v9 = ((v8 >> 32) | v8) + 1;
    v10 = (v9 >> 4) * 272;
    v11 = sub_144d9c140(16, v10);
    a1->f0x8_64 = v11;
    a1->f0x0_32 = (uint32_t)(v9 >> 4);
    v12 = 0;
    do {
        *(uint64_u *)(v11 + v12) = 0x8080808080808080;
        *(uint64_u *)(((char *)((void *)(v11 + v12))) + 8) = 0x8080808080808080;
        v12 = v12 + 272;
    } while (v10 != v12);
    if (v2 == 0) {
        if (v1 == NULL) {
            return;
        }
        sub_144d9c130(((uint64_t)(v1))); return;
    }
    v13 = (uint64_t)v2 * 272 + (uint64_t)v1;
    v14 = v1;
    do {
        v15 = ((char *)(v14)) + 16;
        v16 = 0;
        do {
            v17 = ((char *)(v14)) + v16;
            if (sub_overflow_s8(0, *(uint8_t *)v17)) goto continue_b10;
            v18 = (void *)a1->f0x8_64;
            v19 = ((char *)(v15)) + (v16 << 4);
            v20 = *(uint32_u *)v19;
            v21 = a1->f0x0_32 - 1;
            v22 = (v20 >> 7) & v21;
            for (;;) {
                v23 = ((char *)(v18)) + v22 * 272;
                v24 = *(uint128_t *)v23;
                v25 = movemask8x16(v_select8x16(v24, v_neg8x16(v24), v24) & v_ne8x16(v24, 0));
                if (v25 != 0) break;
                v22 = ((uint32_t)v22 + 1) & v21;
            }
            v26 = ctz32(v25);
            *(uint8_t *)(((char *)(v23)) + v26) = (uint8_t)v20 & 0x7f;
            *(uint128_u *)(((char *)(v23)) + (v26 << 4) + 16) = *(uint128_u *)v19;
            *(uint8_t *)v17 = 128;
        continue_b10:
            v16 = v16 + 1;
        } while (v16 != 16);
        v14 = ((char *)(v14)) + 272;
    } while ((uint64_t)v14 != v13);
    if (v1 == NULL) {
        return;
    }
    sub_144d9c130(((uint64_t)(v1))); return;
}

struct s_142b77590_0 *sub_142b77590(struct s_142b77590_0 *a1)
{
    *(uint64_u *)a1 = 0xffffffff00000000;
    *(uint64_u *)(((char *)((void *)a1)) + 8) = 0x7f7fffff;
    a1->f0x10_32 = 0x3f800000;
    *(v256_u *)(((char *)((void *)a1)) + 20) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)a1)) + 40) = v256(0, 0, 0, 0);
    a1->f0x48_8 = 1;
    *(v256_u *)(((char *)((void *)a1)) + 80) = v256(0, 0, 0, 0);
    if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 0)) {
        sub_1455db994();
    }
    if (*(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5192) == 0) {
        *(v256_u *)(((char *)((void *)a1)) + 112) = v256(0, 0, 0, 0);
        a1->f0x90_64 = 0;
    }
    return a1;
}

void sub_142b77630(struct s_142b77630_0 *a1, struct s_142b77630_1 *a2)
{
    uint32_t v1, v2, v3, v4, v17, v23, v24, v28, v32;
    uint64_t v5, v6, v7, v8, v9, v10, v11, v12, v13, v14, v16, v20, v25, v29, v34;
    void *v15, *v18, *v19, *v21, *v22, *v26, *v30, *v31, *v33, *v35;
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
            v13 = sub_144d9c140(16, v11 * 400);
            a1->f0x8_64 = v13;
            if (__builtin_expect(!!(v13 == 0), 1)) {
                __trap("bp");
            }
            a1->f0x0_32 = v4;
        }
        v14 = v11 * 400;
        v15 = (void *)a1->f0x8_64;
        v16 = 0;
        do {
            *(uint64_u *)(((char *)(v15)) + v16) = 0x8080808080808080;
            *(uint64_u *)(((char *)(v15)) + v16 + 8) = 0x8080808080808080;
            v16 = v16 + 400;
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
                if (sub_overflow_s8(0, *(uint8_t *)(((char *)(v18)) + v20))) goto continue_b22;
                v21 = (void *)a1->f0x8_64;
                v22 = ((char *)(v19)) + v20 * 24;
                v23 = *(uint32_u *)v22;
                v24 = a1->f0x0_32 - 1;
                v25 = (v23 >> 7) & v24;
                for (;;) {
                    v26 = ((char *)(v21)) + v25 * 400;
                    v27 = *(uint128_t *)v26;
                    v28 = movemask8x16(v_select8x16(v27, v_neg8x16(v27), v27) & v_ne8x16(v27, 0));
                    if (v28 != 0) break;
                    v25 = ((uint32_t)v25 + 1) & v24;
                }
                v29 = ctz32(v28);
                *(uint8_t *)(((char *)(v26)) + v29) = (uint8_t)v23 & 0x7f;
                v30 = ((char *)(v26)) + v29 * 24;
                *(uint32_u *)(((char *)(v30)) + 16) = *(uint32_u *)v22;
                v31 = ((char *)(v30)) + 24;
                *(uint128_u *)v31 = 0;
                v32 = *(uint32_u *)(((char *)(v22)) + 12);
                if (__builtin_expect(!!(v32 != 0), 0)) {
                    v33 = *(ptr_u *)(((char *)(v22)) + 16);
                    v34 = (uint64_t)v32 << 2;
                    v35 = (void *)sub_144d9c140(4, v34);
                    *(ptr_u *)(((char *)(v30)) + 32) = v35;
                    if (v35 == NULL) {
                        __trap("bp");
                    }
                    *(uint32_u *)v31 = v32;
                    memcpy(v35, v33, v34);
                    *(uint32_u *)(((char *)(v30)) + 28) = v32;
                }
                v3 = v3 - 1;
            continue_b22:
                v20 = v20 + 1;
            } while (v20 != 16);
            v18 = ((char *)(v18)) + 400;
        } while (v3 != 0);
        v17 = a2->f0x4_32;
    }
    a1->f0x4_32 = v17;
    return;
}

uint64_t sub_142b77880(struct s_142b77880_0 *a1)
{
    float v1;
    uint64_t v2;

    v1 = a1->f0xc_f32;
    if (v1 != 100000000.0f) {
        v2 = 2;
    } else {
        if (a1->f0x10_32 == -1) {
            return (uint64_t)(a1->f0x14_32 != 0) * 3 + 1;
        }
        v2 = 3;
    }
    return v2;
}

int8_t sub_142b778b0(struct s_142b778b0_0 *a1, void *a2)
{
    uint32_t v1, v2, v3, v4;
    uint8_t v5;

    v1 = a1->f0x4_32;
    if (((uint8_t)v1 & 0xf) != 0) {
        v2 = v1;
    } else {
        v3 = v1 | 4;
        a1->f0x4_32 = v3;
        v2 = v3;
    }
    v4 = v2 & 0xf;
    if (v4 == 4) {
        v5 = a1->f0x8_8;
        if ((v5 & 2) == 0) {
            a1->f0x8_8 = v5 & 0xfc;
            sub_1404610e0(a1, *(uint32_u *)a2);
            return 1;
        }
    }
    return 0;
}

struct class_14659e650 *class_146335780__vf1(void)
{
    return ((struct class_14659e650 *)(*(ptr_u *)&g_1469baea0));
}

int32_t sub_142b77900(struct s_142b77900_0 *a1, struct s_144fb4770_0 *a2, struct s_142b77900_2 *a3, uint32_t a4, uint64_t a5)
{
    struct s_142b77900_33 *v1;
    uint64_t v2;
    uint32_t v3, v4;
    struct s_142b77900_32 *v5;
    struct s_145105bc0_1 *v6;

    v1 = (struct s_142b77900_33 *)a5;
    v2 = VCALL(a3, 1)(a3);
    if (__builtin_expect(!!(v2 != *(uint64_u *)&g_1469baf48), 1)) {
        return 0;
    }
    v3 = a1->f0x8_32;
    if (v3 == 0) {
        return 0;
    }
    v4 = a3->f0x18_32;
    v5 = ((struct s_142b77900_32 *)(*(ptr_u *)(a1->f0x0_64 + ((uint64_t)(v4 % v3) << 3))));
    for (;;) {
        if (v5 == NULL) break;
        if (v5->f0x0_32 != v4) goto continue_142b77961;
        if (((uint8_t)(v1->f0x4_32 ^ v5->f0x20_32) & 0xf) != 0) break;
        v6 = (struct s_145105bc0_1 *)sub_144fb4770(a2, ((struct s_140252dd0_32 *)(((char *)((void *)v5)) + 8)), a4);
        if (v6 == NULL) {
            sub_145105bc0(v1, ((struct s_1412cc0e0_32 *)(((char *)((void *)v5)) + 28)));
            break;
        }
        return sub_145105bc0(v1, v6);
    continue_142b77961:
        v5 = (struct s_142b77900_32 *)v5->f0x30_64;
    }
    return 0;
}

void sub_142b779b0(struct s_142b779b0_0 *a1, uint32_t a2)
{
    void *v1, *v14, *v15, *v17, *v18, *v19, *v23;
    uint32_t v2, v20, v21, v25, v26;
    uint64_t v3, v4, v5, v6, v7, v8, v9, v10, v11, v12, v13, v16, v22;
    uint128_t v24;

    v1 = (void *)a1->f0x8_64;
    v2 = a1->f0x0_32;
    v3 = mulhi_u64((uint64_t)(a2 > 16 ? a2 : 16) * 100 + 86, 0x2f149902f149903) - 1;
    v4 = (v3 >> 1) | v3;
    v5 = (v4 >> 2) | v4;
    v6 = (v5 >> 4) | v5;
    v7 = (v6 >> 8) | v6;
    v8 = (v7 >> 16) | v7;
    v9 = ((v8 >> 32) | v8) + 1;
    v10 = (v9 >> 4) * 272;
    v11 = sub_144d9c140(16, v10);
    a1->f0x8_64 = v11;
    a1->f0x0_32 = (uint32_t)(v9 >> 4);
    v12 = 0;
    do {
        *(uint64_u *)(v11 + v12) = 0x8080808080808080;
        *(uint64_u *)(((char *)((void *)(v11 + v12))) + 8) = 0x8080808080808080;
        v12 = v12 + 272;
    } while (v10 != v12);
    if (v2 == 0) {
        if (v1 == NULL) {
            return;
        }
        sub_144d9c130(((uint64_t)(v1))); return;
    }
    v13 = (uint64_t)v2 * 272 + (uint64_t)v1;
    v14 = v1;
    do {
        v15 = ((char *)(v14)) + 16;
        v16 = 0;
        do {
            v17 = ((char *)(v14)) + v16;
            if (sub_overflow_s8(0, *(uint8_t *)v17)) goto continue_b10;
            v18 = (void *)a1->f0x8_64;
            v19 = ((char *)(v15)) + (v16 << 4);
            v20 = *(uint32_u *)v19;
            v21 = a1->f0x0_32 - 1;
            v22 = (v20 >> 7) & v21;
            for (;;) {
                v23 = ((char *)(v18)) + v22 * 272;
                v24 = *(uint128_t *)v23;
                v25 = movemask8x16(v_select8x16(v24, v_neg8x16(v24), v24) & v_ne8x16(v24, 0));
                if (v25 != 0) break;
                v22 = ((uint32_t)v22 + 1) & v21;
            }
            v26 = ctz32(v25);
            *(uint8_t *)(((char *)(v23)) + v26) = (uint8_t)v20 & 0x7f;
            *(uint128_u *)(((char *)(v23)) + (v26 << 4) + 16) = *(uint128_u *)v19;
            *(uint8_t *)v17 = 128;
        continue_b10:
            v16 = v16 + 1;
        } while (v16 != 16);
        v14 = ((char *)(v14)) + 272;
    } while ((uint64_t)v14 != v13);
    if (v1 == NULL) {
        return;
    }
    sub_144d9c130(((uint64_t)(v1))); return;
}

uint64_t sub_142b77b40(uint64_t a1, void *a2, uint32_t a3)
{
    int32_t v1, v2, v4, v5, v8, v10, v11, v12, v15, v16, v17;
    uint128_t v3, v7;
    void *v6, *v9;
    uint64_t v13, v14;

    if ((uint32_t)a1 == 0) {
        v1 = (uint32_t)a1 << 4;
    } else {
        v2 = a1 - 1;
        v3 = (uint8_t)a3 & 0x7f;
        v4 = a3 >> 7;
        for (;;) {
            v5 = v4 & v2;
            v6 = ((char *)(a2)) + (uint64_t)v5 * 272;
            v7 = *(uint128_t *)v6;
            v8 = movemask8x16(v_eq8x16(v7, v_shuffle8x16(v3, v3, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
            if (v8 != 0) {
                v9 = ((char *)(v6)) + 16;
                v10 = (uint16_t)v8;
                do {
                    v11 = ctz32(v10);
                    if (*(uint32_u *)(((char *)(v9)) + (v11 << 4)) != a3) goto continue_142b77b98;
                    v12 = v11 | (v5 << 4);
                    if (v12 == -1) {
                        v1 = (uint32_t)a1 << 4;
                        v13 = (uint64_t)(v1 >> 4) * 272 + (uint8_t)(v1 << 4);
                        if (v13 != (uint64_t)((uint32_t)a1 & 0xfffffff) * 272) {
                            v14 = *(uint64_u *)(((char *)(a2)) + (v13 + 16) + 8);
                        } else {
                            v14 = 0;
                        }
                        return v14;
                    }
                    v15 = (uint32_t)a1 << 4;
                    if (__builtin_expect(!!(v12 == v15), 0)) {
                        v1 = v12;
                        v13 = (uint64_t)(v1 >> 4) * 272 + (uint8_t)(v1 << 4);
                        if (v13 != (uint64_t)((uint32_t)a1 & 0xfffffff) * 272) {
                            v14 = *(uint64_u *)(((char *)(a2)) + (v13 + 16) + 8);
                        } else {
                            v14 = 0;
                        }
                        return v14;
                    }
                    v1 = v12;
                    do {
                        if (sub_overflow_s8(0, *(uint8_t *)(((char *)(a2)) + (uint64_t)(v1 >> 4) * 272 + (v1 & 0xf)))) goto continue_142b77bea;
                        v13 = (uint64_t)(v1 >> 4) * 272 + (uint8_t)(v1 << 4);
                        if (v13 != (uint64_t)((uint32_t)a1 & 0xfffffff) * 272) {
                            v14 = *(uint64_u *)(((char *)(a2)) + (v13 + 16) + 8);
                        } else {
                            v14 = 0;
                        }
                        return v14;
                    continue_142b77bea:
                        v16 = v1 + 1;
                        v1 = v16;
                    } while (v15 != v1);
                    v1 = v15;
                    v13 = (uint64_t)(v1 >> 4) * 272 + (uint8_t)(v1 << 4);
                    if (v13 != (uint64_t)((uint32_t)a1 & 0xfffffff) * 272) {
                        v14 = *(uint64_u *)(((char *)(a2)) + (v13 + 16) + 8);
                    } else {
                        v14 = 0;
                    }
                    return v14;
                continue_142b77b98:
                    v17 = (v10 - 1) & v10;
                    v10 = v17;
                } while (v10 != 0);
            }
            if (movemask8x16(v_select8x16(v7, v_neg8x16(v7), v7) & v_ne8x16(v7, 0)) != 0) {
                v1 = (uint32_t)a1 << 4;
                break;
            }
            v4 = v5 + 1;
        }
    }
    v13 = (uint64_t)(v1 >> 4) * 272 + (uint8_t)(v1 << 4);
    if (v13 != (uint64_t)((uint32_t)a1 & 0xfffffff) * 272) {
        v14 = *(uint64_u *)(((char *)(a2)) + (v13 + 16) + 8);
    } else {
        v14 = 0;
    }
    return v14;
}

void sub_142b77c40(struct s_142b77c40_0 *a1, struct s_142b77c40_1 *a2)
{
    uint32_t v1, v2, v4, v7, v10, v14, v16, v17, v19, v20, v22, v26, v36, v38, v39, v42, v43, v45, v49,
        v52, v53, v55, v56, v60;
    void *v3, *v6, *v9, *v12, *v13, *v15, *v21, *v24, *v25, *v28, *v30, *v31, *v33, *v34, *v35, *v37,
        *v41, *v44, *v51, *v57, *v59, *v61;
    uint64_t v5, v8, v11, v18, v23, v27, v29, v32, v40, v46, v47, v48, v50, v54, v58, v62;

    v1 = a1->f0x4_32;
    if (a2->f0x0_32 >= v1) {
        v2 = v1;
    } else {
        v3 = (void *)sub_144d9c140(8, (uint64_t)v1 << 3);
        v4 = a2->f0x4_32;
        if (v4 != 0) {
            memcpy(v3, ((void *)(a2->f0x8_64)), (uint64_t)v4 << 3);
        }
        v5 = a2->f0x8_64;
        if (v5 != 0) {
            sub_144d9c130(v5);
        }
        a2->f0x8_64 = (uint64_t)v3;
        a2->f0x0_32 = v1;
        v2 = a1->f0x4_32;
    }
    if (v2 != 0) {
        v6 = (void *)a1->f0x8_64;
        do {
            v7 = a2->f0x4_32;
            if (v7 == 0) {
                v8 = 0;
            } else {
                v9 = (void *)a2->f0x8_64;
                v10 = *(uint32_u *)(((char *)(v6)) + 4);
                v11 = (uint64_t)v7 << 3;
                v12 = ((char *)(v9)) + v11;
                for (;;) {
                    v13 = ((char *)(v9)) + 8;
                    if (*(uint32_u *)(*(uint64_u *)v9 + 4) == v10) break;
                    if (v11 == 8) {
                        v8 = v7;
                        goto L_b15;
                    }
                    v9 = v13;
                    v11 = v11 - 8;
                }
                memmove(v9, v13, ((uint64_t)(((char *)(v12)) - (uint64_t)v13)));
                v14 = a2->f0x4_32 - 1;
                a2->f0x4_32 = v14;
                v8 = v14;
            }
        L_b15:
            if ((uint32_t)v8 != a2->f0x0_32) {
                v15 = (void *)a2->f0x8_64;
            } else {
                v16 = ((uint32_t)v8 < 2 ? 1 : (uint32_t)v8 >> 1) + (uint32_t)v8;
                v15 = (void *)sub_144d9c140(8, (uint64_t)v16 << 3);
                v17 = a2->f0x4_32;
                if (v17 != 0) {
                    memcpy(v15, ((void *)(a2->f0x8_64)), (uint64_t)v17 << 3);
                }
                v18 = a2->f0x8_64;
                if (v18 != 0) {
                    sub_144d9c130(v18);
                }
                a2->f0x8_64 = (uint64_t)v15;
                a2->f0x0_32 = v16;
                v8 = a2->f0x4_32;
            }
            a2->f0x4_32 = v8 + 1;
            *(ptr_u *)(((char *)(v15)) + ((uint64_t)(uint32_t)v8 << 3)) = v6;
            v6 = ((char *)(v6)) + 40;
        } while ((uint64_t)v6 != (uint64_t)a1->f0x4_32 * 40 + a1->f0x8_64);
    }
    v19 = a1->f0x14_32;
    if (a2->f0x10_32 >= v19) {
        v20 = v19;
    } else {
        v21 = (void *)sub_144d9c140(8, (uint64_t)v19 << 3);
        v22 = a2->f0x14_32;
        if (__builtin_expect(!!(v22 != 0), 0)) {
            memcpy(v21, ((void *)(a2->f0x18_64)), (uint64_t)v22 << 3);
        }
        v23 = a2->f0x18_64;
        if (__builtin_expect(!!(v23 != 0), 0)) {
            sub_144d9c130(v23);
        }
        a2->f0x18_64 = (uint64_t)v21;
        a2->f0x10_32 = v19;
        v20 = a1->f0x14_32;
    }
    if (v20 != 0) {
        v24 = (void *)a1->f0x18_64;
        do {
            v25 = (void *)a2->f0x18_64;
            v26 = a2->f0x14_32;
            if (v26 == 0) {
                v27 = 0;
                v28 = v25;
            } else {
                v29 = (uint64_t)v26 << 3;
                v30 = ((char *)(v25)) + v29;
                for (;;) {
                    v31 = *(ptr_u *)v25;
                    v32 = VCALL(v31, 1)(v31);
                    v33 = *(ptr_u *)v24;
                    if (v32 == VCALL(v33, 1)(v33)) break;
                    if (__builtin_expect(!!(v29 == 8), 0)) {
                        v25 = v30;
                        break;
                    }
                    v25 = ((char *)(v25)) + 8;
                    v29 = v29 - 8;
                }
                v27 = a2->f0x14_32;
                v28 = v25;
                v25 = (void *)a2->f0x18_64;
            }
            v34 = ((char *)(v25)) + ((uint64_t)(uint32_t)v27 << 3);
            if (v28 != v34) {
                v35 = ((char *)(v28)) + 8;
                memmove(v28, v35, ((uint64_t)(((char *)(v34)) - (uint64_t)v35)));
                v36 = a2->f0x14_32 - 1;
                a2->f0x14_32 = v36;
                v27 = v36;
            }
            if ((uint32_t)v27 != a2->f0x10_32) {
                v37 = (void *)a2->f0x18_64;
            } else {
                v38 = ((uint32_t)v27 < 2 ? 1 : (uint32_t)v27 >> 1) + (uint32_t)v27;
                v37 = (void *)sub_144d9c140(8, (uint64_t)v38 << 3);
                v39 = a2->f0x14_32;
                if (__builtin_expect(!!(v39 != 0), 0)) {
                    memcpy(v37, ((void *)(a2->f0x18_64)), (uint64_t)v39 << 3);
                }
                v40 = a2->f0x18_64;
                if (__builtin_expect(!!(v40 != 0), 0)) {
                    sub_144d9c130(v40);
                }
                a2->f0x18_64 = (uint64_t)v37;
                a2->f0x10_32 = v38;
                v27 = a2->f0x14_32;
            }
            a2->f0x14_32 = v27 + 1;
            v41 = ((char *)(v24)) + 8;
            *(uint64_u *)(((char *)(v37)) + ((uint64_t)(uint32_t)v27 << 3)) = *(uint64_u *)v24;
            v24 = v41;
        } while ((uint64_t)v24 != ((uint64_t)a1->f0x14_32 << 3) + a1->f0x18_64);
    }
    v42 = a1->f0x24_32;
    if (a2->f0x20_32 >= v42) {
        v43 = v42;
    } else {
        v44 = (void *)sub_144d9c140(8, (uint64_t)v42 << 3);
        v45 = a2->f0x24_32;
        if (v45 != 0) {
            memcpy(v44, ((void *)(a2->f0x28_64)), (uint64_t)v45 << 3);
        }
        v46 = a2->f0x28_64;
        if (v46 != 0) {
            sub_144d9c130(v46);
        }
        a2->f0x28_64 = (uint64_t)v44;
        a2->f0x20_32 = v42;
        v43 = a1->f0x24_32;
    }
    if (v43 != 0) {
        v47 = a1->f0x28_64;
        v48 = v47;
        do {
            v49 = a2->f0x24_32;
            if (v49 != a2->f0x20_32) {
                v50 = v49;
                v51 = (void *)a2->f0x28_64;
            } else {
                v52 = (v49 < 2 ? 1 : v49 >> 1) + v49;
                v51 = (void *)sub_144d9c140(8, (uint64_t)v52 << 3);
                v53 = a2->f0x24_32;
                if (v53 != 0) {
                    memcpy(v51, ((void *)(a2->f0x28_64)), (uint64_t)v53 << 3);
                }
                v54 = a2->f0x28_64;
                if (v54 != 0) {
                    sub_144d9c130(v54);
                }
                a2->f0x28_64 = (uint64_t)v51;
                a2->f0x20_32 = v52;
                v50 = a2->f0x24_32;
            }
            v47 = v47 + 40;
            a2->f0x24_32 = v50 + 1;
            *(uint64_u *)(((char *)(v51)) + ((uint64_t)(uint32_t)v50 << 3)) = v48;
            v48 = v48 + 40;
        } while (v47 != (uint64_t)a1->f0x24_32 * 40 + a1->f0x28_64);
    }
    v55 = a1->f0x34_32;
    if (v55 == 0) {
        return;
    }
    v56 = a2->f0x24_32;
    if (v56 == 0) {
        return;
    }
    v57 = (void *)a1->f0x38_64;
    v58 = (uint64_t)v56 << 3;
    v59 = v57;
    do {
        v60 = *(uint32_u *)(((char *)(v57)) + 4);
        v61 = (void *)a2->f0x28_64;
        v62 = v58;
        for (;;) {
            if (*(uint32_u *)(*(uint64_u *)v61 + 4) == v60) {
                *(ptr_u *)v61 = v57;
                v59 = (void *)a1->f0x38_64;
                break;
            }
            if (v62 == 8) break;
            v61 = ((char *)(v61)) + 8;
            v62 = v62 - 8;
        }
        v57 = ((char *)(v57)) + 40;
    } while ((uint64_t)v57 != (uint64_t)v59 + (uint64_t)v55 * 40);
    return;
}

void sub_142b78060(struct s_142b78060_0 *a1, struct s_142b78060_1 *a2)
{
    int32_t v1, v9, v13, v17;
    void *v2, *v4, *v6, *v7, *v11, *v15, *v19, *v20, *v21, *v22;
    uint64_t v3, v5, v8, v10, v12, v14, v18;
    uint128_t v16;

    v1 = a2->f0x0_32;
    if (v1 != 0) {
        v2 = (void *)a2->f0x8_64;
        v3 = (uint64_t)v1 * 400 + (uint64_t)v2;
        do {
            v4 = ((char *)(v2)) + 16;
            v5 = 0;
            do {
                v6 = ((char *)(v2)) + v5;
                if (sub_overflow_s8(0, *(uint8_t *)v6)) goto continue_b8;
                v7 = ((char *)(v4)) + v5 * 24;
                v8 = *(uint64_u *)v7;
                v9 = a1->f0x0_32 - 1;
                v10 = ((v8 >> 33) ^ v8) * 0xff51afd7ed558ccd;
                v11 = (void *)a1->f0x8_64;
                v12 = ((v10 >> 33) ^ v10) * 0xc4ceb9fe1a85ec53;
                v13 = (v12 >> 33) ^ v12;
                v14 = (v13 >> 7) & v9;
                for (;;) {
                    v15 = ((char *)(v11)) + v14 * 400;
                    v16 = *(uint128_t *)v15;
                    v17 = movemask8x16(v_select8x16(v16, v_neg8x16(v16), v16) & v_ne8x16(v16, 0));
                    if (v17 != 0) break;
                    v14 = ((uint32_t)v14 + 1) & v9;
                }
                v18 = ctz32(v17);
                v19 = ((char *)(v7)) + 8;
                *(uint8_t *)(((char *)(v15)) + v18) = (uint8_t)v13 & 0x7f;
                v20 = ((char *)(v15)) + v18 * 24;
                v21 = ((char *)(v20)) + 24;
                *(uint64_u *)(((char *)(v20)) + 16) = *(uint64_u *)v7;
                sub_145105bb0(((struct s_1412cc0e0_32 *)(v21)));
                v22 = ((char *)(v20)) + 28;
                *(uint32_u *)v22 = (*(uint32_u *)v22 & 0xfffffff0) | (*(uint32_u *)(((char *)(v7)) + 12) & 0xf);
                sub_145105bc0(((struct s_1412cc0e0_32 *)(v21)), ((struct s_1412cc0e0_32 *)(v19)));
                *(uint8_t *)v6 = 128;
            continue_b8:
                v5 = v5 + 1;
            } while (v5 != 16);
            v2 = ((char *)(v2)) + 400;
        } while ((uint64_t)v2 != v3);
    }
    a1->f0x4_32 = a2->f0x4_32;
    a2->f0x4_32 = 0;
    return;
}

struct class_14659e650 *sub_142b781c0(void)
{
    return ((struct class_14659e650 *)(*(ptr_u *)&g_1469bd178));
}

struct s_140192220_0 *sub_142b781d0(void)
{
    struct s_140192220_0 *v1;

    v1 = (struct s_140192220_0 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(56, 4);
    if (v1 != NULL) {
        sub_140192220(v1);
    }
    return v1;
}

void sub_142b78200(uint64_t a1, struct s_140192220_0 *a2)
{
    if (a2 == NULL) {
        return;
    }
    sub_140192220(a2); return;
}

void sub_142b78210(uint64_t a1, struct class_1463358b8 *a2)
{
    if (a2 != NULL) {
        a2->vt = ((struct class_1463358b8_vtbl *)((void *)&g_1463358b8));
        *(uint128_u *)(((char *)((void *)a2)) + 8) = 0;
    }
    return;
}

struct class_1463358b8 *class_1463358b8::deleting_dtor(uint32_t a2)
{
    uint64_t v1;

    this->vt = ((struct class_1463358b8_vtbl *)((void *)&g_1463358b8));
    this->f0xc_32 = 0;
    v1 = this->f0x10_64;
    if (v1 != 0) {
        sub_144d9c130(v1);
    }
    this->f0x8_32 = 0;
    this->f0x10_64 = 0;
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 24);
    }
    return this;
}

void sub_142b78290(uint64_t a1, struct class_1463358a8 *a2)
{
    if (a2 != NULL) {
        a2->vt = ((struct class_1463358a8_vtbl *)((void *)&g_1463358a8));
        *(uint128_u *)(((char *)((void *)a2)) + 8) = 0;
    }
    return;
}

struct class_1463358a8 *class_1463358a8::deleting_dtor(uint32_t a2)
{
    uint64_t v1;

    this->vt = ((struct class_1463358a8_vtbl *)((void *)&g_1463358a8));
    this->f0xc_32 = 0;
    v1 = this->f0x10_64;
    if (v1 != 0) {
        sub_144d9c130(v1);
    }
    this->f0x8_32 = 0;
    this->f0x10_64 = 0;
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 24);
    }
    return this;
}

void sub_142b78310(uint64_t a1, struct s_142b78310_1 *a2)
{
    uint64_t v1;

    sub_142b6e870(a2);
    v1 = a2->f0x8_64;
    if (v1 != 0) {
        sub_144d9c130(v1);
    }
    a2->f0x8_64 = 0;
    return;
}

struct class_14659e650 *sub_142b78340(void)
{
    return ((struct class_14659e650 *)(*(ptr_u *)&g_1469bccd0));
}

void *sub_142b78350(void)
{
    void *v1;

    v1 = (void *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(112, 8);
    if (v1 != NULL) {
        *(v256_u *)(((char *)(v1)) + 80) = v256(0, 0, 0, 0);
        *(v256_u *)(((char *)(v1)) + 64) = v256(0, 0, 0, 0);
        *(v256_u *)(((char *)(v1)) + 32) = v256(0, 0, 0, 0);
        *(v256_u *)v1 = v256(0, 0, 0, 0);
    }
    return v1;
}

void sub_142b78390(uint64_t a1, struct s_142b6ea90_0 *a2)
{
    sub_142b6ea90(a2); return;
}

struct class_14659e650 *sub_142b783a0(void)
{
    return ((struct class_14659e650 *)(*(ptr_u *)&g_1469bc828));
}

struct s_1411c2700_0 *sub_142b783b0(void)
{
    struct s_1411c2700_0 *v1;

    v1 = (struct s_1411c2700_0 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(88, 8);
    if (v1 != NULL) {
        sub_1411c2700(v1);
    }
    return v1;
}

void sub_142b783e0(uint64_t a1, struct s_142b6f3e0_0 *a2)
{
    sub_142b6f3e0(a2); return;
}

struct class_14659e650 *sub_142b783f0(void)
{
    return ((struct class_14659e650 *)(*(ptr_u *)&g_1469bc4c0));
}

void sub_142b78400(uint64_t a1, struct s_142b6f1f0_0 *a2)
{
    sub_142b6f1f0(a2); return;
}

struct class_146335810 *sub_142b78410(void)
{
    struct class_146335810 *v1;

    v1 = (struct class_146335810 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(72, 8);
    if (v1 != NULL) {
        ((struct class_146335810 *)(v1))->ctor();
    }
    return v1;
}

void sub_142b78440(uint64_t a1, struct class_146335810 *a2)
{
    if (a2 == NULL) {
        return;
    }
    ((struct class_146335810 *)(a2))->ctor(); return;
}

struct class_146335810 *class_146335810::ctor()
{
    ((struct class_1463357e0 *)((struct class_1463357e0 *)this))->ctor();
    this->vt = ((struct class_146335810_vtbl *)((void *)&g_146335810));
    *(uint64_u *)(((char *)((void *)this)) + 48) = 0x3f800000;
    *(uint64_u *)(((char *)((void *)this)) + 56) = 0x3f800000;
    this->f0x40_64 = 0x3f800000;
    return this;
}

struct class_146335810 *class_146335810::deleting_dtor(uint32_t a2)
{
    uint64_t v1, v2;

    this->vt = ((struct class_146335810_vtbl *)((void *)&g_1463357e0));
    this->f0x1c_32 = 0;
    v1 = this->f0x20_64;
    if (v1 != 0) {
        sub_144d9c130(v1);
    }
    this->f0x18_32 = 0;
    this->f0x20_64 = 0;
    this->f0xc_32 = 0;
    v2 = this->f0x10_64;
    if (v2 != 0) {
        sub_144d9c130(v2);
    }
    this->f0x8_32 = 0;
    this->f0x10_64 = 0;
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 72);
    }
    return this;
}

struct class_14659e650 *class_146335810__vf1(void)
{
    return ((struct class_14659e650 *)(*(ptr_u *)&g_1469bc1e8));
}

struct class_1463357e0 *class_1463357e0::deleting_dtor(uint32_t a2)
{
    uint64_t v1, v2;

    this->vt = ((struct class_1463357e0_vtbl *)((void *)&g_1463357e0));
    this->f0x1c_32 = 0;
    v1 = this->f0x20_64;
    if (v1 != 0) {
        sub_144d9c130(v1);
    }
    this->f0x18_32 = 0;
    this->f0x20_64 = 0;
    this->f0xc_32 = 0;
    v2 = this->f0x10_64;
    if (v2 != 0) {
        sub_144d9c130(v2);
    }
    this->f0x8_32 = 0;
    this->f0x10_64 = 0;
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 48);
    }
    return this;
}

struct class_14659e650 *class_1463357e0__vf1(void)
{
    return ((struct class_14659e650 *)(*(ptr_u *)&g_1469bb6b8));
}

void sub_142b785b0(uint64_t a1, struct class_146335800 *a2)
{
    if (a2 == NULL) {
        return;
    }
    ((struct class_146335800 *)(a2))->ctor(); return;
}

struct class_146335800 *class_146335800::deleting_dtor(uint32_t a2)
{
    uint64_t v1, v2;

    this->vt = ((struct class_146335800_vtbl *)((void *)&g_1463357e0));
    this->f0x1c_32 = 0;
    v1 = this->f0x20_64;
    if (v1 != 0) {
        sub_144d9c130(v1);
    }
    this->f0x18_32 = 0;
    this->f0x20_64 = 0;
    this->f0xc_32 = 0;
    v2 = this->f0x10_64;
    if (v2 != 0) {
        sub_144d9c130(v2);
    }
    this->f0x8_32 = 0;
    this->f0x10_64 = 0;
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 64);
    }
    return this;
}

void sub_142b78640(uint64_t a1, struct class_1463357f0 *a2)
{
    if (a2 == NULL) {
        return;
    }
    ((struct class_1463357f0 *)(a2))->ctor(); return;
}

struct class_1463357f0 *class_1463357f0::deleting_dtor(uint32_t a2)
{
    uint64_t v1, v2;

    this->vt = ((struct class_1463357f0_vtbl *)((void *)&g_1463357e0));
    this->f0x1c_32 = 0;
    v1 = this->f0x20_64;
    if (v1 != 0) {
        sub_144d9c130(v1);
    }
    this->f0x18_32 = 0;
    this->f0x20_64 = 0;
    this->f0xc_32 = 0;
    v2 = this->f0x10_64;
    if (v2 != 0) {
        sub_144d9c130(v2);
    }
    this->f0x8_32 = 0;
    this->f0x10_64 = 0;
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 160);
    }
    return this;
}

struct class_14659e650 *sub_142b786d0(void)
{
    return ((struct class_14659e650 *)(*(ptr_u *)&g_1469bbdc8));
}

void sub_142b786e0(uint64_t a1, struct s_14134a620_0 *a2)
{
    if (a2 == NULL) {
        return;
    }
    sub_14134a620(a2); return;
}

void sub_142b786f0(uint64_t a1, struct s_142b6f180_0 *a2)
{
    sub_142b6f180(a2); return;
}
