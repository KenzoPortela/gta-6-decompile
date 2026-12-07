#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_142bdc110.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_140003340.h"
#include "americas/src/sub_story/game/peds/peds_140003c30.h"
#include "americas/src/sub_story/game/scene/scene_140003fc0.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/network/network_140004ce0.h"
#include "americas/src/sub_story/game/peds/peds_140005d90.h"
#include "americas/src/sub_story/game/streaming/streaming_1400065c0.h"
#include "americas/src/sub_story/game/audio/audio_1400093e0.h"
#include "americas/src/sub_story/game/audio/audio_1400095e0.h"
#include "americas/src/sub_story/game/audio/audio_14000eac0.h"
#include "americas/src/sub_story/game/audio/audio_140014c60.h"
#include "americas/src/sub_story/game/system/system_1400189b0.h"
#include "americas/src/sub_story/game/system/system_14001ae10.h"
#include "americas/src/sub_story/game/camera/camera_14001cc30.h"
#include "americas/src/sub_story/game/renderer/renderer_14002eb40.h"
#include "americas/src/sub_story/game/renderer/renderer_140034cb0.h"
#include "americas/src/sub_story/game/scene/scene_14003a110.h"
#include "americas/src/sub_story/game/audio/audio_14003ee70.h"
#include "americas/src/sub_story/game/audio/audio_14003ef50.h"
#include "americas/src/sub_story/game/physics/physics_1400525e0.h"
#include "americas/src/sub_story/game/physics/physics_140052c00.h"
#include "americas/src/sub_story/game/physics/physics_140057650.h"
#include "americas/src/sub_story/game/audio/audio_14005aef0.h"
#include "americas/src/sub_story/game/renderer/renderer_140072420.h"
#include "americas/src/sub_story/game/audio/audio_140094f60.h"
#include "americas/src/sub_story/game/physics/physics_1400c2400.h"
#include "americas/src/sub_story/game/peds/peds_1400c8190.h"
#include "americas/src/sub_story/game/physics/physics_1400f1480.h"
#include "americas/src/sub_story/game/renderer/renderer_14010a760.h"
#include "americas/src/sub_story/game/camera/camera_1401175d0.h"
#include "americas/src/sub_story/game/audio/audio_140129180.h"
#include "americas/src/sub_story/game/task/ai_14013f690.h"
#include "americas/src/sub_story/game/task/ai_140140e40.h"
#include "americas/src/sub_story/game/task/ai_14014ede0.h"
#include "americas/src/sub_story/game/physics/physics_14017d8b0.h"
#include "americas/src/sub_story/game/system/system_14019a000.h"
#include "americas/src/sub_story/game/renderer/renderer_1401a5f20.h"
#include "americas/src/sub_story/game/system/system_1401ebae0.h"
#include "americas/src/sub_story/game/system/system_1401f4640.h"
#include "americas/src/sub_story/game/peds/peds_1402150f0.h"
#include "americas/src/sub_story/game/scene/scene_140260530.h"
#include "americas/src/sub_story/game/vfx/vfx_1403a85f0.h"
#include "americas/src/sub_story/game/network/network_1403dc2f0.h"
#include "americas/src/sub_story/game/audio/audio_1403e0520.h"
#include "americas/src/sub_story/game/streaming/streaming_140462760.h"
#include "americas/src/sub_story/game/scene/scene_140529b10.h"
#include "americas/src/sub_story/game/audio/audio_14055ff80.h"
#include "americas/src/sub_story/game/renderer/renderer_140643cd0.h"
#include "americas/src/sub_story/game/renderer/renderer_140643e70.h"
#include "americas/src/sub_story/game/audio/audio_14067b120.h"
#include "americas/src/sub_story/game/network/network_1406d2230.h"
#include "americas/src/sub_story/game/renderer/renderer_1406d28d0.h"
#include "americas/src/sub_story/game/frontend/frontend_1407ecc50.h"
#include "americas/src/sub_story/game/network/network_140867100.h"
#include "americas/src/sub_story/game/system/system_140867120.h"
#include "americas/src/sub_story/game/network/network_140976fc0.h"
#include "americas/src/sub_story/game/renderer/renderer_1409770c0.h"
#include "americas/src/sub_story/game/renderer/renderer_140977140.h"
#include "americas/src/sub_story/game/renderer/renderer_140b7b6b0.h"
#include "americas/src/sub_story/game/peds/peds_140c18b60.h"
#include "americas/src/sub_story/game/renderer/renderer_140c3f380.h"
#include "americas/src/sub_story/game/renderer/renderer_140cb9ac0.h"
#include "americas/src/sub_story/game/renderer/renderer_140ce7bf0.h"
#include "americas/src/sub_story/game/network/network_140ddd730.h"
#include "americas/src/sub_story/game/renderer/renderer_1410bcf30.h"
#include "americas/src/sub_story/game/audio/audio_14121ba90.h"
#include "americas/src/sub_story/game/streaming/applyInheritance.h"
#include "americas/src/sub_story/game/renderer/renderer_14153c960.h"
#include "americas/src/sub_story/game/renderer/renderer_141621ae0.h"
#include "americas/src/sub_story/game/renderer/renderer_141b7b630.h"
#include "americas/src/sub_story/game/audio/audio_141c77200.h"
#include "americas/src/sub_story/game/physics/physics_141fc8ad0.h"
#include "americas/src/sub_story/game/peds/peds_141fcaa70.h"
#include "americas/src/sub_story/game/audio/audio_141fcc550.h"
#include "americas/src/sub_story/game/physics/physics_141fcc610.h"
#include "americas/src/sub_story/game/task/ai_14235f710.h"
#include "americas/src/sub_story/game/peds/peds_1427a6fc0.h"
#include "americas/src/sub_story/game/script/script_142aa4720.h"
#include "americas/src/sub_story/game/animation/AnimSceneStore.h"
#include "americas/src/sub_story/game/animation/animation_142b96ba0.h"
#include "americas/src/sub_story/game/animation/animation_142b96be0.h"
#include "americas/src/sub_story/game/scene/scene_142b98300.h"
#include "americas/src/sub_story/game/animation/animation_142ba5e50.h"
#include "americas/src/sub_story/game/animation/animation_142ba60e0.h"
#include "americas/src/sub_story/game/animation/animation_142bb3280.h"
#include "americas/src/sub_story/game/physics/physics_142bc1610.h"
#include "americas/src/sub_story/game/camera/camera_142bcb9c0.h"
#include "americas/src/sub_story/game/camera/camera_142bd0ce0.h"
#include "americas/src/sub_story/game/system/system_143ef79c0.h"
#include "americas/src/sub_story/game/audio/audio_143ef7a00.h"
#include "americas/src/sub_story/game/system/system_14428ba90.h"
#include "americas/src/sub_story/game/audio/audio_1443845d0.h"
#include "americas/src/sub_story/game/physics/physics_1444560b0.h"
#include "americas/src/sub_story/game/physics/physics_1447d3060.h"
#include "americas/src/sub_story/game/physics/physics_1447d30d0.h"
#include "americas/src/sub_story/game/physics/physics_1448aa100.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"
#include "americas/src/sub_story/game/system/system_144daa1f0.h"
#include "americas/src/sub_story/game/audio/audio_144dab470.h"
#include "americas/src/sub_story/game/physics/physics_144db77b0.h"
#include "americas/src/sub_story/game/animation/animation_144e4cd10.h"
#include "americas/src/sub_story/game/audio/audio_144eac4a0.h"
#include "americas/src/sub_story/game/physics/physics_144ee3000.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97b70.h"
#include "americas/src/sub_story/game/physics/physics_144fd5ea0.h"
#include "americas/src/sub_story/game/physics/physics_144fda6a0.h"
#include "americas/src/sub_story/game/renderer/renderer_144fefc30.h"
#include "americas/src/sub_story/game/animation/animation_144ff7ca0.h"
#include "americas/src/sub_story/game/system/system_145121f70.h"
#include "americas/src/sub_story/game/physics/physics_14517eba0.h"
#include "americas/src/sub_story/game/system/system_1451fb510.h"
#include "americas/src/sub_story/game/renderer/renderer_145304830.h"
#include "americas/src/sub_story/game/audio/audio_14545bbf0.h"
#include "americas/src/sub_story/game/renderer/renderer_145520220.h"
#include "americas/src/sub_story/game/scene/scene_14556cfa0.h"
#include "americas/src/sub_story/game/streaming/streaming_1455b4d80.h"
#include "americas/src/sub_story/game/streaming/streaming_1455b5360.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"
#include "americas/src/sub_story/game/renderer/renderer_14594f0a0.h"
#include "americas/src/sub_story/game/renderer/renderer_145a306f0.h"
#include "americas/src/sub_story/game/renderer/renderer_145cf1d50.h"

void class_14633bc80::dtor()
{
    void *v1, *v5, *v6, *v8, *v9, *v11, *v12, *v14, *v15, *v17, *v18, *v20, *v21, *v23, *v24, *v26, *v27,
        *v29, *v30, *v32, *v33, *v35, *v36, *v38, *v39, *v41, *v42, *v44, *v45, *v47, *v48, *v50, *v51,
        *v53, *v58, *v60, *v63, *v65;
    uint32_t v2, v59, v61, v62, v64, v66, v67;
    uint64_t v3, v4, v7, v10, v13, v16, v19, v22, v25, v28, v31, v34, v37, v40, v43, v46, v49, v52, v54,
        v55, v56, v57, v68, v69;

    this->vt = ((struct class_14633bc80_vtbl *)((void *)&g_14633bc80));
    sub_144fefc30(((char *)((void *)this)) + 0x823d8);
    sub_144fefc30(((char *)((void *)this)) + 0x823d4);
    sub_144fefc30(((char *)((void *)this)) + 0x823d0);
    sub_144fefc30(((char *)((void *)this)) + 0x823cc);
    sub_144fefc30(((char *)((void *)this)) + 0x823c8);
    sub_144fefc30(((char *)((void *)this)) + 0x823c4);
    sub_144fefc30(((char *)((void *)this)) + 0x823c0);
    sub_144fefc30(((char *)((void *)this)) + 0x823bc);
    sub_144fefc30(((char *)((void *)this)) + 0x823b8);
    sub_144fefc30(((char *)((void *)this)) + 0x823b4);
    sub_144fefc30(((char *)((void *)this)) + 0x823b0);
    this->vt = ((struct class_14633bc80_vtbl *)((void *)&g_1461d20b0));
    v1 = (void *)this->f0x82380_64;
    v2 = this->f0x82378_32;
    if (v2 != 0) {
        v3 = (uint64_t)v2 * 400;
        v4 = 0;
        do {
            v5 = ((char *)(v1)) + v4;
            if (!sub_overflow_s8(0, *(uint8_t *)v5)) {
                *(uint8_t *)v5 = 128;
                sub_140cb9ac0(((struct s_140005570_0 *)(((char *)(v5)) + 24)));
                v6 = ((char *)(v5)) + 32;
                v7 = *(uint64_u *)v6;
                if (v7 != 0) {
                    sub_144d9c130(v7);
                }
                *(uint64_u *)v6 = 0;
            }
            v8 = ((char *)(v5)) + 1;
            if (!sub_overflow_s8(0, *(uint8_t *)v8)) {
                *(uint8_t *)v8 = 128;
                sub_140cb9ac0(((struct s_140005570_0 *)(((char *)(v5)) + 48)));
                v9 = ((char *)(v5)) + 56;
                v10 = *(uint64_u *)v9;
                if (v10 != 0) {
                    sub_144d9c130(v10);
                }
                *(uint64_u *)v9 = 0;
            }
            v11 = ((char *)(v5)) + 2;
            if (!sub_overflow_s8(0, *(uint8_t *)v11)) {
                *(uint8_t *)v11 = 128;
                sub_140cb9ac0(((struct s_140005570_0 *)(((char *)(v5)) + 72)));
                v12 = ((char *)(v5)) + 80;
                v13 = *(uint64_u *)v12;
                if (v13 != 0) {
                    sub_144d9c130(v13);
                }
                *(uint64_u *)v12 = 0;
            }
            v14 = ((char *)(v5)) + 3;
            if (!sub_overflow_s8(0, *(uint8_t *)v14)) {
                *(uint8_t *)v14 = 128;
                sub_140cb9ac0(((struct s_140005570_0 *)(((char *)(v5)) + 96)));
                v15 = ((char *)(v5)) + 104;
                v16 = *(uint64_u *)v15;
                if (v16 != 0) {
                    sub_144d9c130(v16);
                }
                *(uint64_u *)v15 = 0;
            }
            v17 = ((char *)(v5)) + 4;
            if (!sub_overflow_s8(0, *(uint8_t *)v17)) {
                *(uint8_t *)v17 = 128;
                sub_140cb9ac0(((struct s_140005570_0 *)(((char *)(v5)) + 120)));
                v18 = ((char *)(v5)) + 128;
                v19 = *(uint64_u *)v18;
                if (v19 != 0) {
                    sub_144d9c130(v19);
                }
                *(uint64_u *)v18 = 0;
            }
            v20 = ((char *)(v5)) + 5;
            if (!sub_overflow_s8(0, *(uint8_t *)v20)) {
                *(uint8_t *)v20 = 128;
                sub_140cb9ac0(((struct s_140005570_0 *)(((char *)(v5)) + 144)));
                v21 = ((char *)(v5)) + 152;
                v22 = *(uint64_u *)v21;
                if (v22 != 0) {
                    sub_144d9c130(v22);
                }
                *(uint64_u *)v21 = 0;
            }
            v23 = ((char *)(v5)) + 6;
            if (!sub_overflow_s8(0, *(uint8_t *)v23)) {
                *(uint8_t *)v23 = 128;
                sub_140cb9ac0(((struct s_140005570_0 *)(((char *)(v5)) + 168)));
                v24 = ((char *)(v5)) + 176;
                v25 = *(uint64_u *)v24;
                if (v25 != 0) {
                    sub_144d9c130(v25);
                }
                *(uint64_u *)v24 = 0;
            }
            v26 = ((char *)(v5)) + 7;
            if (!sub_overflow_s8(0, *(uint8_t *)v26)) {
                *(uint8_t *)v26 = 128;
                sub_140cb9ac0(((struct s_140005570_0 *)(((char *)(v5)) + 192)));
                v27 = ((char *)(v5)) + 200;
                v28 = *(uint64_u *)v27;
                if (v28 != 0) {
                    sub_144d9c130(v28);
                }
                *(uint64_u *)v27 = 0;
            }
            v29 = ((char *)(v5)) + 8;
            if (!sub_overflow_s8(0, *(uint8_t *)v29)) {
                *(uint8_t *)v29 = 128;
                sub_140cb9ac0(((struct s_140005570_0 *)(((char *)(v5)) + 216)));
                v30 = ((char *)(v5)) + 224;
                v31 = *(uint64_u *)v30;
                if (v31 != 0) {
                    sub_144d9c130(v31);
                }
                *(uint64_u *)v30 = 0;
            }
            v32 = ((char *)(v5)) + 9;
            if (!sub_overflow_s8(0, *(uint8_t *)v32)) {
                *(uint8_t *)v32 = 128;
                sub_140cb9ac0(((struct s_140005570_0 *)(((char *)(v5)) + 240)));
                v33 = ((char *)(v5)) + 248;
                v34 = *(uint64_u *)v33;
                if (v34 != 0) {
                    sub_144d9c130(v34);
                }
                *(uint64_u *)v33 = 0;
            }
            v35 = ((char *)(v5)) + 10;
            if (!sub_overflow_s8(0, *(uint8_t *)v35)) {
                *(uint8_t *)v35 = 128;
                sub_140cb9ac0(((struct s_140005570_0 *)(((char *)(v5)) + 264)));
                v36 = ((char *)(v5)) + 272;
                v37 = *(uint64_u *)v36;
                if (v37 != 0) {
                    sub_144d9c130(v37);
                }
                *(uint64_u *)v36 = 0;
            }
            v38 = ((char *)(v5)) + 11;
            if (!sub_overflow_s8(0, *(uint8_t *)v38)) {
                *(uint8_t *)v38 = 128;
                sub_140cb9ac0(((struct s_140005570_0 *)(((char *)(v5)) + 288)));
                v39 = ((char *)(v5)) + 296;
                v40 = *(uint64_u *)v39;
                if (v40 != 0) {
                    sub_144d9c130(v40);
                }
                *(uint64_u *)v39 = 0;
            }
            v41 = ((char *)(v5)) + 12;
            if (!sub_overflow_s8(0, *(uint8_t *)v41)) {
                *(uint8_t *)v41 = 128;
                sub_140cb9ac0(((struct s_140005570_0 *)(((char *)(v5)) + 312)));
                v42 = ((char *)(v5)) + 320;
                v43 = *(uint64_u *)v42;
                if (v43 != 0) {
                    sub_144d9c130(v43);
                }
                *(uint64_u *)v42 = 0;
            }
            v44 = ((char *)(v5)) + 13;
            if (!sub_overflow_s8(0, *(uint8_t *)v44)) {
                *(uint8_t *)v44 = 128;
                sub_140cb9ac0(((struct s_140005570_0 *)(((char *)(v5)) + 336)));
                v45 = ((char *)(v5)) + 344;
                v46 = *(uint64_u *)v45;
                if (v46 != 0) {
                    sub_144d9c130(v46);
                }
                *(uint64_u *)v45 = 0;
            }
            v47 = ((char *)(v5)) + 14;
            if (!sub_overflow_s8(0, *(uint8_t *)v47)) {
                *(uint8_t *)v47 = 128;
                sub_140cb9ac0(((struct s_140005570_0 *)(((char *)(v5)) + 360)));
                v48 = ((char *)(v5)) + 368;
                v49 = *(uint64_u *)v48;
                if (v49 != 0) {
                    sub_144d9c130(v49);
                }
                *(uint64_u *)v48 = 0;
            }
            v50 = ((char *)(v5)) + 15;
            if (sub_overflow_s8(0, *(uint8_t *)v50)) goto continue_b66;
            *(uint8_t *)v50 = 128;
            sub_140cb9ac0(((struct s_140005570_0 *)(((char *)(v5)) + 384)));
            v51 = ((char *)(v5)) + 392;
            v52 = *(uint64_u *)v51;
            if (v52 != 0) {
                sub_144d9c130(v52);
            }
            *(uint64_u *)v51 = 0;
        continue_b66:
            v4 = v4 + 400;
        } while (v3 != v4);
        v1 = (void *)this->f0x82380_64;
    }
    this->f0x8237c_32 = 0;
    if (v1 != NULL) {
        sub_144d9c130(((uint64_t)(v1)));
    }
    this->f0x82378_32 = 0;
    this->f0x82380_64 = 0;
    sub_141c785f0(((struct s_1400056a0_0 *)(((char *)((void *)this)) + 304)));
    v53 = (void *)this->f0x140_64;
    if (((v53 == NULL) | ((uint64_t)this + 336 == (uint64_t)v53)) == 0) {
        sub_144d9c130(((uint64_t)(v53)));
    }
    this->f0x140_64 = 0;
    sub_142bdc750(((struct s_1406d2490_32 *)(((char *)((void *)this)) + 248)));
    v54 = this->f0x100_64;
    if (v54 != 0) {
        sub_144d9c130(v54);
    }
    this->f0xf8_32 = 0;
    this->f0x100_64 = 0;
    sub_142bdc750(((struct s_1406d2490_32 *)(((char *)((void *)this)) + 200)));
    v55 = this->f0xd0_64;
    if (v55 != 0) {
        sub_144d9c130(v55);
    }
    this->f0xc8_32 = 0;
    this->f0xd0_64 = 0;
    sub_142bdc750(((struct s_1406d2490_32 *)(((char *)((void *)this)) + 152)));
    v56 = this->f0xa0_64;
    if (v56 != 0) {
        sub_144d9c130(v56);
    }
    this->f0x98_32 = 0;
    this->f0xa0_64 = 0;
    sub_142bdc750(((struct s_1406d2490_32 *)(((char *)((void *)this)) + 104)));
    v57 = this->f0x70_64;
    if (v57 != 0) {
        sub_144d9c130(v57);
    }
    this->f0x68_32 = 0;
    this->f0x70_64 = 0;
    v58 = (void *)this->f0x60_64;
    v59 = this->f0x5c_32;
    v60 = v58;
    v61 = v59;
    while (v61 != 0) {
        if (*(uint32_u *)v60 != 0) {
            v62 = v61 - 1;
            *(uint32_u *)v60 = 0;
            this->f0x5c_32 = v62;
            v61 = v62;
        }
        v60 = ((char *)(v60)) + 8;
    }
    if (v58 != NULL) {
        sub_144d9c130(((uint64_t)(v58)));
    }
    this->f0x58_32 = 0;
    this->f0x60_64 = 0;
    v63 = (void *)this->f0x50_64;
    v64 = this->f0x4c_32;
    v65 = v63;
    v66 = v64;
    while (v66 != 0) {
        if (*(uint32_u *)v65 != 0) {
            v67 = v66 - 1;
            *(uint32_u *)v65 = 0;
            this->f0x4c_32 = v67;
            v66 = v67;
        }
        v65 = ((char *)(v65)) + 8;
    }
    if (v63 != NULL) {
        sub_144d9c130(((uint64_t)(v63)));
    }
    this->f0x48_32 = 0;
    this->f0x50_64 = 0;
    this->f0x10_64 = (uint64_t)&g_1465eb118;
    this->f0x30_64 = (uint64_t)&g_1465eb108;
    if (this->f0x42_16 != 0) {
        v68 = this->f0x38_64;
        if (v68 != 0) {
            sub_144d9c130(v68);
        }
    }
    this->f0x18_64 = (uint64_t)&g_1465eb0f8;
    if (this->f0x2a_16 != 0) {
        v69 = this->f0x20_64;
        if (v69 != 0) {
            sub_144d9c130(v69); return;
        }
    }
    return;
}

struct s_142bdc750_0 *sub_142bdc750(struct s_142bdc750_0 *a1)
{
    uint32_t v1, v11, v20;
    void *v2, *v4, *v6, *v7, *v8, *v9, *v10, *v13, *v15, *v16, *v17, *v18, *v19, *v23, *v24, *v25, *v26,
        *v27, *v28, *v29, *v30, *v31, *v32, *v33, *v34, *v35, *v36, *v37, *v38;
    uint64_t v3, v5, v12, v14, v21, v22;

    v1 = a1->f0x0_32;
    if (v1 == 0) {
        a1->f0x4_32 = 0;
        return a1;
    }
    v2 = (void *)a1->f0x8_64;
    v3 = (uint64_t)v1 * 400 + (uint64_t)v2;
    do {
        v4 = ((char *)(v2)) + 16;
        v5 = 0;
        do {
            v6 = ((char *)(v2)) + v5;
            if (sub_overflow_s8(0, *(uint8_t *)v6)) goto continue_b53;
            *(uint8_t *)v6 = 128;
            v7 = ((char *)(v4)) + v5 * 24;
            v8 = ((char *)(v7)) + 16;
            v9 = *(ptr_u *)v8;
            v10 = ((char *)(v7)) + 8;
            v11 = *(uint32_u *)v10;
            if (v11 != 0) {
                v12 = (uint64_t)v11 * 400 + (uint64_t)v9;
                do {
                    v13 = ((char *)(v9)) + 16;
                    v14 = 0;
                    do {
                        v15 = ((char *)(v9)) + v14;
                        if (sub_overflow_s8(0, *(uint8_t *)v15)) goto continue_b47;
                        *(uint8_t *)v15 = 128;
                        v16 = ((char *)(v13)) + v14 * 24;
                        v17 = ((char *)(v16)) + 16;
                        v18 = *(ptr_u *)v17;
                        v19 = ((char *)(v16)) + 8;
                        v20 = *(uint32_u *)v19;
                        if (v20 != 0) {
                            v21 = ((uint64_t)v20 << 4) + ((uint64_t)v20 << 6);
                            v22 = 0;
                            do {
                                v23 = ((char *)(v18)) + v22;
                                if (!sub_overflow_s8(0, *(uint8_t *)v23)) {
                                    *(uint8_t *)v23 = 128;
                                }
                                v24 = ((char *)(v23)) + 1;
                                if (!sub_overflow_s8(0, *(uint8_t *)v24)) {
                                    *(uint8_t *)v24 = 128;
                                }
                                v25 = ((char *)(v23)) + 2;
                                if (!sub_overflow_s8(0, *(uint8_t *)v25)) {
                                    *(uint8_t *)v25 = 128;
                                }
                                v26 = ((char *)(v23)) + 3;
                                if (!sub_overflow_s8(0, *(uint8_t *)v26)) {
                                    *(uint8_t *)v26 = 128;
                                }
                                v27 = ((char *)(v23)) + 4;
                                if (!sub_overflow_s8(0, *(uint8_t *)v27)) {
                                    *(uint8_t *)v27 = 128;
                                }
                                v28 = ((char *)(v23)) + 5;
                                if (!sub_overflow_s8(0, *(uint8_t *)v28)) {
                                    *(uint8_t *)v28 = 128;
                                }
                                v29 = ((char *)(v23)) + 6;
                                if (!sub_overflow_s8(0, *(uint8_t *)v29)) {
                                    *(uint8_t *)v29 = 128;
                                }
                                v30 = ((char *)(v23)) + 7;
                                if (!sub_overflow_s8(0, *(uint8_t *)v30)) {
                                    *(uint8_t *)v30 = 128;
                                }
                                v31 = ((char *)(v23)) + 8;
                                if (!sub_overflow_s8(0, *(uint8_t *)v31)) {
                                    *(uint8_t *)v31 = 128;
                                }
                                v32 = ((char *)(v23)) + 9;
                                if (!sub_overflow_s8(0, *(uint8_t *)v32)) {
                                    *(uint8_t *)v32 = 128;
                                }
                                v33 = ((char *)(v23)) + 10;
                                if (!sub_overflow_s8(0, *(uint8_t *)v33)) {
                                    *(uint8_t *)v33 = 128;
                                }
                                v34 = ((char *)(v23)) + 11;
                                if (!sub_overflow_s8(0, *(uint8_t *)v34)) {
                                    *(uint8_t *)v34 = 128;
                                }
                                v35 = ((char *)(v23)) + 12;
                                if (!sub_overflow_s8(0, *(uint8_t *)v35)) {
                                    *(uint8_t *)v35 = 128;
                                }
                                v36 = ((char *)(v23)) + 13;
                                if (!sub_overflow_s8(0, *(uint8_t *)v36)) {
                                    *(uint8_t *)v36 = 128;
                                }
                                v37 = ((char *)(v23)) + 14;
                                if (!sub_overflow_s8(0, *(uint8_t *)v37)) {
                                    *(uint8_t *)v37 = 128;
                                }
                                v38 = ((char *)(v23)) + 15;
                                if (!sub_overflow_s8(0, *(uint8_t *)v38)) {
                                    *(uint8_t *)v38 = 128;
                                }
                                v22 = v22 + 80;
                            } while (v21 != v22);
                            v18 = *(ptr_u *)v17;
                        }
                        *(uint32_u *)(((char *)(v16)) + 12) = 0;
                        if (v18 != NULL) {
                            sub_144d9c130(((uint64_t)(v18)));
                        }
                        *(uint32_u *)v19 = 0;
                        *(uint64_u *)v17 = 0;
                    continue_b47:
                        v14 = v14 + 1;
                    } while (v14 != 16);
                    v9 = ((char *)(v9)) + 400;
                } while ((uint64_t)v9 != v12);
                v9 = *(ptr_u *)v8;
            }
            *(uint32_u *)(((char *)(v7)) + 12) = 0;
            if (v9 != NULL) {
                sub_144d9c130(((uint64_t)(v9)));
            }
            *(uint32_u *)v10 = 0;
            *(uint64_u *)v8 = 0;
        continue_b53:
            v5 = v5 + 1;
        } while (v5 != 16);
        v2 = ((char *)(v2)) + 400;
    } while ((uint64_t)v2 != v3);
    a1->f0x4_32 = 0;
    return a1;
}

struct class_1465eb0f8 *class_1465eb0f8::deleting_dtor(uint32_t a2)
{
    uint64_t v1;

    this->vt = ((struct class_1465eb0f8_vtbl *)((void *)&g_1465eb0f8));
    if (this->f0x12_16 != 0) {
        v1 = this->f0x8_64;
        if (v1 != 0) {
            sub_144d9c130(v1);
        }
    }
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 24);
    }
    return this;
}

struct class_14659e650 *class_1465eb0f8__vf1(void)
{
    return ((struct class_14659e650 *)(*(ptr_u *)&g_146cdf2d8));
}

struct class_1465eb108 *class_1465eb108::deleting_dtor(uint32_t a2)
{
    uint64_t v1;

    this->vt = ((struct class_1465eb108_vtbl *)((void *)&g_1465eb108));
    if (this->f0x12_16 != 0) {
        v1 = this->f0x8_64;
        if (v1 != 0) {
            sub_144d9c130(v1);
        }
    }
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 24);
    }
    return this;
}

struct class_14659e650 *class_1465eb108__vf1(void)
{
    return ((struct class_14659e650 *)(*(ptr_u *)&g_146cdf368));
}

struct class_1465eb118 *class_1465eb118::deleting_dtor(uint32_t a2)
{
    uint64_t v1, v2;

    this->vt = ((struct class_1465eb118_vtbl *)((void *)&g_1465eb118));
    this->f0x20_64 = (uint64_t)&g_1465eb108;
    if (this->f0x32_16 != 0) {
        v1 = this->f0x28_64;
        if (v1 != 0) {
            ((void (*)(FD_ANYARGS))sub_144d9c130)(v1, 8);
        }
    }
    this->f0x8_64 = (uint64_t)&g_1465eb0f8;
    if (this->f0x1a_16 != 0) {
        v2 = this->f0x10_64;
        if (v2 != 0) {
            sub_144d9c130(v2);
        }
    }
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 56);
    }
    return this;
}

struct class_14633bc80 *class_14633bc80::deleting_dtor(uint32_t a2)
{
    this->dtor();
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 224);
    }
    return this;
}

void class_14633bc80::vf2()
{
    if (this->f0x82360_64 == 0) {
        sub_1406d28d0(0x7ed04634, ((char *)((void *)this)) + 0x82360, ((char *)((void *)this)) + 0x823d0); return;
    }
    return;
}

void class_14633bc80::vf3()
{
    if (this->f0x82368_64 == 0) {
        sub_1406d28d0(0x7c8d5441, ((char *)((void *)this)) + 0x82368, ((char *)((void *)this)) + 0x823d4); return;
    }
    return;
}

void class_14633bc80::vf4()
{
    if (this->f0x82370_64 == 0) {
        sub_1406d28d0(0xd2df39d7, ((char *)((void *)this)) + 0x82370, ((char *)((void *)this)) + 0x823d8); return;
    }
    return;
}

void sub_142bdcb70(void)
{
    struct class_14633bc80 *v1;

    v1 = ((struct class_14633bc80 *)(*(ptr_u *)&g_149aafae8));
    if (v1 != NULL) {
        v1->vt->vf0(v1, 1);
        *(uint64_u *)&g_149aafae8 = 0;
    }
    return;
}

void sub_142bdcba0(void)
{
    sub_142bdcbd0(((struct class_14633bc80 *)(sub_145a30760())));
    sub_142bdcc20(((struct class_14633bc80 *)(sub_145a30760())));
    sub_142bdcc80(((struct class_14633bc80 *)(sub_145a30760()))); return;
}

void sub_142bdcbd0(struct class_14633bc80 *a1)
{
    uint64_t v1, v2;

    v1 = a1->f0x20_64;
    if (v1 != 0) {
        sub_144d9c130(v1);
    }
    a1->f0x20_64 = 0;
    a1->f0x28_32 = 0;
    v2 = a1->f0x38_64;
    if (v2 != 0) {
        sub_144d9c130(v2);
    }
    a1->f0x38_64 = 0;
    a1->f0x40_32 = 0;
    return;
}

void sub_142bdcc20(struct class_14633bc80 *a1)
{
    void *v1, *v3;
    uint32_t v2, v4, v5;

    v1 = (void *)a1->f0x50_64;
    v2 = a1->f0x4c_32;
    v3 = v1;
    v4 = v2;
    while (v4 != 0) {
        if (*(uint32_u *)v3 != 0) {
            v5 = v4 - 1;
            *(uint32_u *)v3 = 0;
            a1->f0x4c_32 = v5;
            v4 = v5;
        }
        v3 = ((char *)(v3)) + 8;
    }
    if (a1->f0x48_32 != 0) {
        if (v1 != NULL) {
            sub_144d9c130(((uint64_t)(v1)));
        }
        a1->f0x50_64 = 0;
        a1->f0x48_32 = 0;
    }
    return;
}

void sub_142bdcc80(struct class_14633bc80 *a1)
{
    void *v1, *v3;
    uint32_t v2, v4, v5;

    v1 = (void *)a1->f0x60_64;
    v2 = a1->f0x5c_32;
    v3 = v1;
    v4 = v2;
    while (v4 != 0) {
        if (*(uint32_u *)v3 != 0) {
            v5 = v4 - 1;
            *(uint32_u *)v3 = 0;
            a1->f0x5c_32 = v5;
            v4 = v5;
        }
        v3 = ((char *)(v3)) + 8;
    }
    if (a1->f0x58_32 != 0) {
        if (v1 != NULL) {
            sub_144d9c130(((uint64_t)(v1)));
        }
        a1->f0x60_64 = 0;
        a1->f0x58_32 = 0;
    }
    return;
}

void sub_142bdcce0(void)
{
    sub_14594f2e0();
    sub_142bdcd00(((struct class_14633bc80 *)(sub_145a30760())));
    sub_1443848f0(); return;
}

void sub_142bdcd00(struct class_14633bc80 *a1)
{
    void *v1, *v2, *v3;
    uint64_t v4, v5, v6, v7;

    v1 = ((char *)((void *)a1)) + 0x82388;
    sub_140004b40(((struct s_140004b40_0 *)(v1)));
    v2 = ((char *)((void *)a1)) + 0x823b0;
    v3 = ((char *)((void *)a1)) + 0x823c0;
    sub_144fefc30(((char *)((void *)a1)) + ((int64_t)(int32_t)a1->f0x90_32 << 2) + 0x823b0);
    sub_144fefc30(((char *)((void *)a1)) + ((int64_t)(int32_t)a1->f0x90_32 << 2) + 0x823c0);
    a1->f0x88_64 = 0;
    *(uint128_u *)(((char *)((void *)a1)) + 120) = 0;
    sub_142bdc750(((struct s_1406d2490_32 *)(((char *)((void *)a1)) + 104)));
    v4 = a1->f0x70_64;
    if (v4 != 0) {
        sub_144d9c130(v4);
    }
    a1->f0x70_64 = 0;
    a1->f0x68_32 = 0;
    sub_144fefc30(((char *)(v2)) + ((int64_t)(int32_t)a1->f0xc0_32 << 2));
    sub_144fefc30(((char *)(v3)) + ((int64_t)(int32_t)a1->f0xc0_32 << 2));
    a1->f0xb8_64 = 0;
    *(uint128_u *)(((char *)((void *)a1)) + 168) = 0;
    sub_142bdc750(((struct s_1406d2490_32 *)(((char *)((void *)a1)) + 152)));
    v5 = a1->f0xa0_64;
    if (v5 != 0) {
        sub_144d9c130(v5);
    }
    a1->f0xa0_64 = 0;
    a1->f0x98_32 = 0;
    sub_144fefc30(((char *)(v2)) + ((int64_t)(int32_t)a1->f0xf0_32 << 2));
    sub_144fefc30(((char *)(v3)) + ((int64_t)(int32_t)a1->f0xf0_32 << 2));
    a1->f0xe8_64 = 0;
    *(uint128_u *)(((char *)((void *)a1)) + 216) = 0;
    sub_142bdc750(((struct s_1406d2490_32 *)(((char *)((void *)a1)) + 200)));
    v6 = a1->f0xd0_64;
    if (v6 != 0) {
        sub_144d9c130(v6);
    }
    a1->f0xd0_64 = 0;
    a1->f0xc8_32 = 0;
    sub_144fefc30(((char *)(v2)) + ((int64_t)(int32_t)a1->f0x120_32 << 2));
    sub_144fefc30(((char *)(v3)) + ((int64_t)(int32_t)a1->f0x120_32 << 2));
    a1->f0x118_64 = 0;
    *(uint128_u *)(((char *)((void *)a1)) + 264) = 0;
    sub_142bdc750(((struct s_1406d2490_32 *)(((char *)((void *)a1)) + 248)));
    v7 = a1->f0x100_64;
    if (v7 != 0) {
        sub_144d9c130(v7);
    }
    a1->f0x100_64 = 0;
    a1->f0xf8_32 = 0;
    sub_144d9dab0(((struct s_140004b40_0 *)(v1))); return;
}

void sub_142bdcee0(uint32_t a1)
{
    struct s_142bdcf20_0 *v1;

    if (a1 == 4) {
        v1 = ((struct s_142bdcf20_0 *)(*(ptr_u *)&g_14ab83db8));
        if (v1 != NULL) {
            sub_142bdcf20(v1);
            ((void (*)(FD_ANYARGS))sub_144d9c130)(v1, 96);
        }
        *(uint64_u *)&g_14ab83db8 = 0;
    }
    return;
}

void sub_142bdcf20(struct s_142bdcf20_0 *a1)
{
    uint64_t v1, v2, v3;

    sub_14545bbf0(a1, 0, 0, a1->f0x4_16);
    sub_14545bbf0(a1, 1, 0, a1->f0x24_16);
    sub_14545bbf0(a1, 2, 0, a1->f0x44_16);
    a1->f0x44_32 = 0;
    v1 = a1->f0x48_64;
    if (v1 != 0) {
        sub_144d9c130(v1);
    }
    a1->f0x40_32 = 0;
    a1->f0x48_64 = 0;
    a1->f0x24_32 = 0;
    v2 = a1->f0x28_64;
    if (v2 != 0) {
        sub_144d9c130(v2);
    }
    a1->f0x20_32 = 0;
    a1->f0x28_64 = 0;
    a1->f0x4_32 = 0;
    v3 = a1->f0x8_64;
    if (v3 != 0) {
        sub_144d9c130(v3);
    }
    a1->f0x0_32 = 0;
    a1->f0x8_64 = 0;
    return;
}

void sub_142bdcfd0(struct s_142bdcfd0_0 *a1, uint32_t a2)
{
    uint32_t v1, v11, v14, v17, v18, v21, v28, v30, v32, v44, v47, v48, v50, v51, v53, v54, v62, v65,
        v69, v71;
    struct s_142bdcfd0_33 *v2;
    uint64_t v3, v4, v15, v16, v19, v22, v23, v24, v26, v27, v31, v33, v37, v43, v45, v46, v49, v56, v63,
        v64;
    uint8_t v5, v6, v7, v8, v9, v57, v58, v59, v60, v61;
    struct s_142bdcfd0_34 *v10, *v20;
    void *v12, *v29, *v34, *v35, *v38, *v40, *v42, *v52, *v66, *v67, *v68, *v70;
    bool v13, v25, v36, v39, v41;
    struct s_142bdcfd0_32 *v55;
    uint8_t local_878[17];
    uint8_t local_860[12];
    uint8_t local_850[16];
    uint8_t local_840[2048];

    if (a1->f0x10c_32 == a2) {
        return;
    }
    *(ptr_u *)&local_850[8] = local_840;
    *(uint64_u *)local_850 = 256;
    memset(local_840, 0, 2048);
    v1 = a1->f0x64_32;
    if (v1 != 0) {
        v2 = (struct s_142bdcfd0_33 *)(a1->f0x68_64 + 24);
        v3 = __clobbered_rdx;
        v4 = (uint64_t)v1 * 56;
        do {
            v5 = v2->f0x11_8;
            v3 = (v3 & 0xffffffffffffff00) | v5;
            v6 = v2->f0x10_8;
            v7 = (v6 & 0x10) == 0;
            v8 = v2->f0x18_64 == 0;
            v9 = (uint8_t)(v3 - 3) < 2;
            if ((v6 & 8) == 0 || v5 == 5) goto continue_b7;
            if ((v9 & (v7 | v8)) == 0) {
                sub_142ba60e0(((struct s_140003fc0_0 *)(local_850)), ((struct s_1400155c0_1 *)(local_878)), v2);
                v3 = __clobbered_rdx;
            }
        continue_b7:
            v2 = ((struct s_142bdcfd0_33 *)(((char *)((void *)v2)) + 56));
            v4 = v4 - 56;
        } while (v4 != 0);
    }
    a1->f0x10c_32 = a2;
    sub_142ba5e50(((struct s_14001b020_1 *)(local_860)), a2);
    v10 = ((struct s_142bdcfd0_34 *)(*(ptr_u *)local_860));
    v11 = *(uint32_u *)&local_860[8];
    v12 = ((char *)((void *)v10)) + (uint64_t)v11 * 40;
    v13 = v11 == 0;
    if (v13) {
        v14 = 0;
        v15 = __clobbered_rdx;
        v16 = __clobbered_r10;
    } else {
        v17 = *(uint32_u *)local_850;
        v18 = v17 - 1;
        if (v17 != 0) {
            v19 = *(uint64_u *)&local_850[8];
            v15 = v19 + 8;
            v20 = v10;
            v14 = 0;
            v16 = __clobbered_r10;
            do {
                if (v20->f0x8_64 != 0) {
                    v21 = 0;
                    goto continue_b22;
                }
                v22 = v20->f0x18_64;
                if (v22 != 0) {
                    v16 = (uint32_t)v22 & v18;
                    for (;;) {
                        v23 = v16 << 3;
                        v24 = *(uint64_u *)(v19 + v23);
                        v25 = v24 != 0;
                        if (v24 == 0 || v24 == v22) break;
                        v16 = v18 & (uint32_t)((v15 + v23 - v19) >> 3);
                    }
                    if (v25) {
                        v21 = 0;
                        goto continue_b22;
                    }
                }
                v21 = 1;
            continue_b22:
                v14 = v14 + v21;
                v20 = ((struct s_142bdcfd0_34 *)(((char *)((void *)v20)) + 40));
            } while (v20 != v12);
        } else {
            v26 = ((uint64_t)v11 << 3) + ((uint64_t)v11 << 5);
            v27 = 0;
            v14 = 0;
            do {
                v14 = v14 + (*(uint64_u *)(((char *)((void *)v10)) + v27 + 8) == 0);
                v27 = v27 + 40;
            } while (v26 != v27);
            v15 = __clobbered_rdx;
            v16 = __clobbered_r10;
        }
    }
    v28 = v14 + a1->f0x64_32;
    if (a1->f0x60_32 < v28) {
        sub_1451fb510(((struct s_140003fc0_0 *)(((char *)((void *)a1)) + 96)), v28);
        v15 = __clobbered_rdx;
        v16 = __clobbered_r10;
    }
    if (!v13) {
        v29 = ((char *)((void *)a1)) + 128;
        do {
            v30 = *(uint32_u *)local_850;
            if (v30 != 0) {
                v15 = v10->f0x18_64;
                if (v15 != 0) {
                    v31 = *(uint64_u *)&local_850[8];
                    v32 = v30 - 1;
                    v33 = v32 & (uint32_t)v15;
                    v34 = (void *)(v31 + (v33 << 3));
                    v35 = *(ptr_u *)v34;
                    v36 = v35 == NULL;
                    if (!(v36 || (uint64_t)v35 == v15)) {
                        v16 = v31 + 8;
                        v37 = v33;
                        do {
                            v37 = (uint32_t)((v16 + (v37 << 3) - v31) >> 3) & v32;
                            v38 = *(ptr_u *)(v31 + (v37 << 3));
                            v39 = v38 == NULL;
                        } while (!v39 && (uint64_t)v38 != v15);
                        if (v39) goto L_b47;
                        do {
                            v33 = v32 & (uint32_t)((v16 + (v33 << 3) - v31) >> 3);
                            v34 = (void *)(v31 + (v33 << 3));
                            v40 = *(ptr_u *)v34;
                            v41 = v40 == NULL;
                        } while (!v41 && (uint64_t)v40 != v15);
                        if (v41) goto continue_b51;
                    } else {
                        if (v36) goto L_b47;
                    }
                    v42 = (void *)(v31 + ((uint64_t)(v32 & (uint32_t)(((uint64_t)v34 - v31 + 8) >> 3)) << 3));
                    v16 = *(uint64_u *)v42;
                    v43 = v30;
                    while (v16 != 0) {
                        v44 = v43 - 1;
                        v45 = (uint32_t)v43;
                        v46 = v31 + ((uint64_t)((uint32_t)v16 & v44) << 3);
                        if ((uint32_t)(((uint64_t)v34 + (((uint64_t)v34 < v46 ? v45 : 0) << 3) - v46) >> 3) >= (uint32_t)(((uint64_t)v42 + (((uint64_t)v42 >= v46 ? 0 : v45) << 3) - v46) >> 3)) {
                            v47 = v44;
                        } else {
                            *(uint64_u *)v34 = v16;
                            v48 = *(uint32_u *)local_850;
                            v31 = *(uint64_u *)&local_850[8];
                            v47 = v48 - 1;
                            v43 = v48;
                            v34 = v42;
                        }
                        v42 = (void *)(v31 + ((uint64_t)(v47 & (uint32_t)(((uint64_t)v42 - v31 + 8) >> 3)) << 3));
                        v16 = *(uint64_u *)v42;
                    }
                    *(uint64_u *)v34 = 0;
                    *(uint32_u *)&local_850[4] = *(uint32_u *)&local_850[4] - 1;
                    v15 = (uint64_t)v34;
                    goto continue_b51;
                }
            }
        L_b47:
            if (v10->f0x8_64 == 0) {
                sub_141fc99f0(a1, ((struct s_141fc99f0_1 *)(v10)));
                v15 = __clobbered_rdx;
                v16 = __clobbered_r10;
            } else {
                v49 = sub_140867340(v10->f0x10_32);
                sub_14556cfa0(((struct s_140003fc0_0 *)(((char *)(v29)) + ((uint32_t)sub_1455b4d80((uint8_t)v49) << 4))), ((struct s_1400155c0_1 *)(local_878)), ((char *)((void *)v10)) + 8);
                if (*(uint8_t *)&local_878[16] != 1) {
                    v15 = __clobbered_rdx;
                    v16 = __clobbered_r10;
                } else {
                    v50 = *(uint32_u *)&local_878[12];
                    v15 = v10->f0x8_64;
                    *(uint64_u *)((uint64_t)(v50 >> 4) * 144 + *(uint64_u *)local_878 + ((uint64_t)(v50 & 0xf) << 3) + 16) = v15;
                    v16 = __clobbered_r10;
                }
            }
        continue_b51:
            v10 = ((struct s_142bdcfd0_34 *)(((char *)((void *)v10)) + 40));
        } while (v10 != v12);
    }
    v51 = *(uint32_u *)&local_850[4];
    if (v51 == 0) {
        v52 = *(ptr_u *)&local_850[8];
    } else {
        v53 = a1->f0x64_32;
        if (v53 == 0) {
            v52 = *(ptr_u *)&local_850[8];
            v54 = v51;
        } else {
            v55 = (struct s_142bdcfd0_32 *)a1->f0x68_64;
            v56 = (uint64_t)v53 * 56 + (uint64_t)v55;
            do {
                v57 = v55->f0x29_8;
                v15 = (v15 & 0xffffffffffffff00) | v57;
                v58 = v55->f0x28_8;
                v59 = (v58 & 0x10) == 0;
                v60 = v55->f0x30_64 == 0;
                v61 = (uint8_t)(v15 - 3) < 2;
                if ((v58 & 8) == 0 || v57 == 5) goto continue_b67;
                if ((v61 & (v59 | v60)) != 0) goto continue_b67;
                v62 = *(uint32_u *)local_850;
                if (v62 == 0) goto continue_b67;
                v63 = v55->f0x18_64;
                if (v63 == 0) goto continue_b67;
                v64 = *(uint64_u *)&local_850[8];
                v65 = v62 - 1;
                v15 = v65 & (uint32_t)v63;
                v66 = *(ptr_u *)(v64 + (v15 << 3));
                v16 = (v16 & 0xffffffffffffff00) | (uint8_t)(v66 != NULL);
                if (v66 != NULL && (uint64_t)v66 != v63) {
                    v67 = (void *)(v64 + 8);
                    do {
                        v15 = (uint32_t)(((uint64_t)v67 + (v15 << 3) - v64) >> 3) & v65;
                        v68 = *(ptr_u *)(v64 + (v15 << 3));
                        v16 = (v16 & 0xffffffffffffff00) | (uint8_t)(v68 != NULL);
                    } while (v68 != NULL && (uint64_t)v68 != v63);
                }
                if ((uint8_t)v16 != 0) {
                    sub_140867100(a1, v55, 1);
                    v15 = __clobbered_rdx;
                    v16 = __clobbered_r10;
                }
            continue_b67:
                v55 = ((struct s_1403e0bc0_32 *)(((char *)((void *)v55)) + 56));
            } while ((uint64_t)v55 != v56);
            v69 = *(uint32_u *)&local_850[4];
            v52 = *(ptr_u *)&local_850[8];
            if (v69 == 0) goto L_b76;
            v54 = v69;
        }
        v70 = v52;
        do {
            if (*(uint64_u *)v70 != 0) {
                v71 = v54 - 1;
                *(uint64_u *)v70 = 0;
                *(uint32_u *)&local_850[4] = v71;
                v54 = v71;
            }
            v70 = ((char *)(v70)) + 8;
        } while (v54 != 0);
    }
L_b76:
    if (((v52 == NULL) | ((void *)local_840 == v52)) == 0) {
        sub_144d9c130(((uint64_t)(v52)));
    }
    return;
}

int8_t sub_142bdd450(struct s_142bdd450_0 *a1)
{
    uint64_t r10;
    uint32_t v1;
    void *v2, *v5;
    uint64_t v3, v4, v7;
    uint8_t v6, v8, v10, v11;
    bool v9;

    if (__builtin_expect(!!(*(uint8_t *)&g_1469c3f40 != 1), 0)) {
        v1 = a1->f0x64_32;
        if (v1 == 0) {
            return 0;
        }
        v2 = (void *)a1->f0x68_64;
        v3 = (uint64_t)v1 * 56;
        v4 = 0;
        do {
            v5 = ((char *)(v2)) + v4;
            v6 = *(uint8_t *)(((char *)(v5)) + 41);
            v7 = (r10 & 0xffffffffffffff00) | v6;
            v8 = *(uint64_u *)(((char *)(v5)) + 48) != 0;
            v9 = (uint8_t)(v7 - 5) < 254;
            if (v6 == 5) {
                r10 = v7;
                goto continue_b8;
            }
            v10 = (*(uint8_t *)(((char *)(v5)) + 40) >> 4) & v8;
            r10 = (r10 & 0xffffffffffffff00) | v10;
            if ((v9 | v10) == 0) goto continue_b8;
            if ((*(uint8_t *)(*(uint64_u *)v5 + 26) & 0xfe) == 2) {
                return 1;
            }
        continue_b8:
            v4 = v4 + 56;
        } while (v3 != v4);
        v11 = 0;
    } else {
        v11 = (a1->f0x1f3_8 & 2) >> 1;
    }
    return v11;
}

void sub_142bdd4d0(struct s_142bdd4d0_0 *a1)
{
    a1->f0x164_32 = *(uint32_u *)&g_14abbef44;
    a1->f0x168_8 = 1;
    return;
}

void sub_142bdd4f0(struct s_142bdd4f0_0 *a1)
{
    a1->f0x16c_32 = *(uint32_u *)&g_14abbef44;
    a1->f0x170_32 = 0x40600000;
    return;
}

void sub_142bdd510(struct s_142bdd510_0 *a1, struct s_142bdd510_1 *a2)
{
    uint32_t v1, v2, v4, v9, v10, v13, v14;
    void *v3, *v6, *v12;
    uint64_t v5, v7, v8, v11, v15;

    a1->f0x74_32 = 0;
    v1 = a2->f0x8_32;
    if (a1->f0x70_32 >= v1) {
        v2 = v1;
    } else {
        v3 = (void *)sub_144d9c140(4, (uint64_t)v1 << 2);
        v4 = a1->f0x74_32;
        if (__builtin_expect(!!(v4 != 0), 0)) {
            memcpy(v3, ((void *)(a1->f0x78_64)), (uint64_t)v4 << 2);
        }
        v5 = a1->f0x78_64;
        if (__builtin_expect(!!(v5 != 0), 0)) {
            sub_144d9c130(v5);
        }
        a1->f0x78_64 = (uint64_t)v3;
        a1->f0x70_32 = v1;
        v2 = a2->f0x8_32;
    }
    if (v2 == 0) {
        return;
    }
    v7 = (uint64_t)v2 << 2;
    v6 = (void *)a2->f0x0_64;
    v8 = 0;
    do {
        v9 = *(uint32_u *)(((char *)(v6)) + v8);
        v10 = a1->f0x74_32;
        if (v10 != a1->f0x70_32) {
            v11 = v10;
            v12 = (void *)a1->f0x78_64;
        } else {
            v13 = (v10 < 2 ? 1 : v10 >> 1) + v10;
            v12 = (void *)sub_144d9c140(4, (uint64_t)v13 << 2);
            v14 = a1->f0x74_32;
            if (__builtin_expect(!!(v14 != 0), 0)) {
                memcpy(v12, ((void *)(a1->f0x78_64)), (uint64_t)v14 << 2);
            }
            v15 = a1->f0x78_64;
            if (__builtin_expect(!!(v15 != 0), 0)) {
                sub_144d9c130(v15);
            }
            a1->f0x78_64 = (uint64_t)v12;
            a1->f0x70_32 = v13;
            v11 = a1->f0x74_32;
        }
        v8 = v8 + 4;
        a1->f0x74_32 = v11 + 1;
        *(uint32_u *)(((char *)(v12)) + ((uint64_t)(uint32_t)v11 << 2)) = v9;
    } while (v7 != v8);
    return;
}

void sub_142bdd650(uint32_t a1, void *a2)
{
    uint32_t v1, v2;
    void *v3;
    uint64_t v4;

    v1 = *(uint32_u *)&g_149a9c824;
    if (v1 == 0) {
        v2 = 0;
        *(uint32_u *)a2 = v2;
        return;
    }
    v3 = (void *)&g_149a9c828;
    v4 = (uint64_t)v1 << 3;
    while (*(uint32_u *)(((char *)(v3)) + 4) != a1) {
        if (v4 == 8) {
            v2 = 0;
            *(uint32_u *)a2 = v2;
            return;
        }
        v3 = ((char *)(v3)) + 8;
        v4 = v4 - 8;
    }
    v2 = *(uint32_u *)v3;
    *(uint32_u *)a2 = v2;
    return;
}

void sub_142bdd690(struct s_142bdd690_0 *a1, uint32_t a2)
{
    struct s_142bdd690_32 *v1;

    a1->f0x1e4_32 = a2;
    if (__builtin_expect(!!(a2 < 4), 0)) {
        v1 = (struct s_142bdd690_32 *)a1->f0xd8_64;
        if (v1 != NULL) {
            v1->f0x295_8 = *(uint8_t *)(g_149a9d454 + a2);
        }
    }
    return;
}

uint64_t sub_142bdd6c0(struct s_142bdd6c0_0 *a1)
{
    float v1;
    uint64_t v2;
    uint8_t v3;
    uint8_t local_42;
    uint8_t local_41;
    uint8_t local_40[24];
    uint8_t local_28[32];

    if (__builtin_expect(!!((a1->f0x1f0_8 & 1) == 0), 0)) {
        v1 = a1->f0x188_f32;
        if (__builtin_expect(!!(1.0f > v1), 0)) {
            v2 = 4;
        } else {
            v2 = (uint64_t)(2.0f > v1) * 3;
        }
    } else {
        local_41 = 0;
        local_42 = 255;
        if (2.0f > a1->f0x188_f32) {
            *(ptr_u *)local_40 = a1;
            *(ptr_u *)&local_40[8] = &local_41;
            *(ptr_u *)local_28 = local_40;
            *(ptr_u *)&local_28[8] = (void *)sub_142bdd7d0;
            *(ptr_u *)&local_28[16] = (void *)sub_141b7b630;
            *(ptr_u *)&local_40[16] = &local_42;
            *(ptr_u *)&local_28[24] = (void *)sub_140004380;
            sub_14005aef0(((void *)(a1->f0x8_64)), 4, ((struct s_140007b80_0 *)(local_28)));
        }
        v3 = a1->f0x1c7_8;
        if (v3 > 200) {
            v2 = 4;
        } else if (v3 > 150) {
            v2 = 3;
        } else if (v3 > 100) {
            v2 = 2;
        } else {
            v2 = v3 > 50;
        }
        if (local_41 == 1) {
            if (local_42 == 0) {
                v2 = 4;
            } else {
                v2 = ((uint32_t)v2 < 3 ? (uint32_t)v2 : 3) + 1;
            }
        }
    }
    return v2;
}

uint64_t sub_142bdd7d0(struct s_142bdd7d0_0 *a1, struct s_142bdd7d0_1 *a2)
{
    struct s_142bdd7d0_32 *v1;
    int32_t v2, v6;
    struct s_142bdd7d0_33 *v3;
    uint64_t v4, v7;
    int64_t v5, v11;
    uint8_t v8;
    void *v9, *v10;
    uint8_t local_39;

    v1 = (struct s_142bdd7d0_32 *)sub_144daa1f0(((struct class_146636ac0 *)(a2->f0x40_64)));
    v2 = v1->f0x4_32;
    if (__builtin_expect(!!(v2 < 1), 0)) {
        return (uint64_t)v1;
    }
    v3 = (struct s_142bdd7d0_33 *)a1->f0x0_64;
    v4 = 0;
    v5 = 0;
    v6 = v2;
    for (;;) {
        v7 = v1->f0x8_64;
        local_39 = 0;
        if ((uint8_t)sub_14429ca90(((struct s_14429ca90_0 *)(v7 + v4)), v3->f0x188_32, v3->f0x1b0_32, &local_39) == 0) goto continue_b6;
        *(uint8_t *)a1->f0x8_64 = 1;
        v8 = local_39;
        v9 = (void *)a1->f0x10_64;
        if (v8 >= *(uint8_t *)v9) goto continue_b6;
        *(uint8_t *)v9 = v8;
        v10 = (void *)a1->f0x10_64;
        if (*(uint8_t *)v10 == 0) {
            v1 = (struct s_142bdd7d0_32 *)v10;
            break;
        }
        v6 = v1->f0x4_32;
    continue_b6:
        v5 = v5 + 1;
        v11 = v6;
        if (v5 >= v11) {
            v1 = (struct s_142bdd7d0_32 *)(uint64_t)v11;
            break;
        }
        v4 = v4 + 464;
    }
    return (uint64_t)v1;
}

uint64_t sub_142bdd870(struct s_142bdd870_0 *a1, uint64_t a2, void *a3, void *a4)
{
    uint8_t local_40[32];
    uint8_t local_20[32];

    *(uint64_u *)local_40 = a2;
    *(ptr_u *)&local_40[8] = a1;
    *(ptr_u *)&local_40[16] = a3;
    *(ptr_u *)&local_40[24] = a4;
    *(ptr_u *)local_20 = local_40;
    *(ptr_u *)&local_20[8] = (void *)sub_142bdd8d0;
    *(ptr_u *)&local_20[16] = (void *)sub_1403a85f0;
    *(ptr_u *)&local_20[24] = (void *)sub_140004380;
    return sub_14005aef0(((void *)(a1->f0x8_64)), 4, ((struct s_140007b80_0 *)(local_20)));
}

uint64_t sub_142bdd8d0(struct s_142bdd8d0_0 *a1, struct s_142bdd8d0_1 *a2)
{
    struct s_142bdd8d0_32 *v1;
    struct s_142bdd8d0_33 *v2;
    struct s_142bdd8d0_34 *v3;
    float v4;
    int32_t v5;
    void *v6, *v14, *v19, *v24, *v27;
    uint64_t v7, v9, v11, v13, v15, v18, v22, v26, v30;
    uint32_t v8, v10, v12, v17, v20, v21, v25, v28, v29;
    struct s_142bdd8d0_36 *v16;
    struct s_142bdd8d0_37 *v23;
    uint64_t local_68;
    uint32_t local_5c;

    v1 = (struct s_142bdd8d0_32 *)a1->f0x8_64;
    v2 = (struct s_142bdd8d0_33 *)a2->f0x40_64;
    local_5c = 0;
    v3 = (struct s_142bdd8d0_34 *)sub_1442a7d20(v2->f0x10_32, ((void *)(v2->f0x18_64)), *(uint32_u *)a1->f0x0_64, &local_5c);
    v4 = as_f32(local_5c);
    if (!(v4 > 0.0f)) {
        return (uint64_t)v3;
    }
    v3 = (struct s_142bdd8d0_34 *)sub_144daa1f0(((struct class_146636ac0 *)(v2)));
    v5 = v3->f0x4_32;
    if (v5 == 0) {
        return (uint64_t)v3;
    }
    v6 = (void *)v3->f0x8_64;
    v7 = (int64_t)v5 * 464 + (uint64_t)v6;
    do {
        v3 = ((struct s_1400095e0_32 *)(*(ptr_u *)(((char *)(v6)) + 8)));
        if (v3 == NULL) goto continue_b29;
        v8 = *(uint32_u *)(((char *)((void *)v3)) + 556);
        if (v8 == 0) goto continue_b29;
        v3 = ((struct s_1400095e0_32 *)(*(ptr_u *)(((char *)((void *)v3)) + 560)));
        v10 = *(uint32_u *)a1->f0x0_64;
        v9 = ((uint64_t)v8 << 3) + ((uint64_t)v8 << 4);
        v11 = 0;
        while (*(uint32_u *)(((char *)((void *)v3)) + v11) != v10) {
            v11 = v11 + 24;
            if (v9 == v11) goto continue_b29;
        }
        v12 = v1->f0x64_32;
        if (__builtin_expect(!!(v12 == 0), 0)) {
            v3 = (struct s_142bdd8d0_34 *)(uint64_t)v12;
            goto continue_b29;
        }
        v13 = *(uint64_u *)v6;
        v14 = (void *)v1->f0x68_64;
        v15 = 0;
        while (*(uint64_u *)v14 != v13) {
            v15 = v15 + 1;
            if (v12 == v15) {
                v3 = (struct s_142bdd8d0_34 *)(uint64_t)v12;
                goto continue_b29;
            }
            v14 = ((char *)(v14)) + 56;
        }
        v16 = (struct s_142bdd8d0_36 *)a1->f0x10_64;
        v17 = v16->f0x4_32;
        if (v17 != v16->f0x0_32) {
            v18 = v17;
            v19 = (void *)v16->f0x8_64;
        } else {
            v20 = (v17 < 2 ? 1 : v17 >> 1) + v17;
            v19 = (void *)sub_144d9c140(4, (uint64_t)v20 << 2);
            v21 = v16->f0x4_32;
            if (v21 != 0) {
                memcpy(v19, ((void *)(v16->f0x8_64)), (uint64_t)v21 << 2);
            }
            v22 = v16->f0x8_64;
            if (v22 != 0) {
                sub_144d9c130(v22);
            }
            v16->f0x8_64 = (uint64_t)v19;
            v16->f0x0_32 = v20;
            v18 = v16->f0x4_32;
        }
        v16->f0x4_32 = v18 + 1;
        *(float_u *)(((char *)(v19)) + ((uint64_t)(uint32_t)v18 << 2)) = v4;
        v23 = (struct s_142bdd8d0_37 *)a1->f0x18_64;
        v25 = v23->f0x4_32;
        v24 = (void *)v1->f0x68_64;
        if (v25 != v23->f0x0_32) {
            v26 = v25;
            v27 = (void *)v23->f0x8_64;
        } else {
            local_68 = (uint64_t)v24;
            v28 = (v25 < 2 ? 1 : v25 >> 1) + v25;
            v27 = (void *)sub_144d9c140(8, (uint64_t)v28 << 3);
            v29 = v23->f0x4_32;
            if (v29 != 0) {
                memcpy(v27, ((void *)(v23->f0x8_64)), (uint64_t)v29 << 3);
            }
            v30 = v23->f0x8_64;
            if (v30 != 0) {
                sub_144d9c130(v30);
            }
            v23->f0x8_64 = (uint64_t)v27;
            v23->f0x0_32 = v28;
            v26 = v23->f0x4_32;
            v24 = (void *)local_68;
        }
        v3 = (struct s_142bdd8d0_34 *)(uint64_t)(uint32_t)v26;
        v23->f0x4_32 = v26 + 1;
        *(uint64_u *)(((char *)(v27)) + ((uint64_t)v3 << 3)) = *(uint64_u *)(((char *)(v24)) + v15 * 56 + 24);
    continue_b29:
        v6 = ((char *)(v6)) + 464;
    } while ((uint64_t)v6 != v7);
    return (uint64_t)v3;
}

void sub_142bddb00(struct s_142bddb00_0 *a1, uint32_t a2, uint128_t a3)
{
    uint64_t v1;
    void *v2;

    if (a2 != 0) {
        v1 = ((uint64_t)(sub_142bd0ce0(a2)));
        a1->f0x1d0_64 = v1;
        if (v1 != 0) {
            a1->f0x1e0_8 = f32_to_i32_trunc(as_f32((uint32_t)v_select32x4(insert128(a3, (uint32_t)-(int32_t)(as_f32((uint32_t)a3) < 0.0f), 0, 32), u128(0x3f0000003f000000, 0x3f0000003f000000), insert128(0x437f0000, as_u32(f32_fma(f32_min_x86(1.0f, as_f32((uint32_t)a3)), 255.0f, 0.5f)), 0, 32))));
            if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                sub_1455db994();
            }
            if ((*(uint8_t *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4824) & 6) == 0) {
                v2 = (void *)&g_14abce29c;
            } else {
                v2 = *(ptr_u *)&g_14abce2a8;
            }
            a1->f0x1d8_32 = *(uint32_u *)v2;
            return;
        }
    }
    a1->f0x1d0_64 = 0;
    a1->f0x1e0_8 = 0;
    return;
}

void sub_142bddbe0(struct s_142bddbe0_0 *a1)
{
    a1->f0x174_32 = *(uint32_u *)&g_14abbef44;
    return;
}

int8_t sub_142bddbf0(uint32_t a1, void *a2)
{
    uint64_t r10;
    uint64_t v1, v2, v5;
    void *v3;
    uint8_t v4, v6, v8;
    bool v7;

    if (a1 == 0) {
        return 0;
    }
    v1 = (uint64_t)a1 * 56;
    v2 = 0;
    do {
        v3 = ((char *)(a2)) + v2;
        v4 = *(uint8_t *)(((char *)(v3)) + 41);
        v5 = (r10 & 0xffffffffffffff00) | v4;
        v6 = *(uint64_u *)(((char *)(v3)) + 48) != 0;
        v7 = (uint8_t)(v5 - 5) < 254;
        if (v4 == 5) {
            r10 = v5;
            goto continue_b5;
        }
        v8 = (*(uint8_t *)(((char *)(v3)) + 40) >> 4) & v6;
        r10 = (r10 & 0xffffffffffffff00) | v8;
        if ((v7 | v8) == 0) goto continue_b5;
        if (*(uint8_t *)(*(uint64_u *)v3 + 26) == 1) {
            return 1;
        }
    continue_b5:
        v2 = v2 + 56;
    } while (v1 != v2);
    return 0;
}

int32_t sub_142bddc50(struct s_142bddc50_0 *a1, uint32_t a2)
{
    uint32_t v1, v3, v5, v11, v13, v14, v23, v27;
    struct s_142bddc50_32 *v2, *v4;
    void *v6, *v15, *v16, *v18, *v19, *v20, *v25, *v26;
    uint64_t v7, v10, v12, v17, v21, v22, v24;
    uint128_t v8;
    uint8_t v9;
    uint64_t local_d8;
    uint32_t local_cc;
    uint64_t local_c8;
    uint64_t local_c0;
    uint64_t local_b8;
    uint8_t local_b0[24];
    uint8_t local_98[64];

    *(ptr_u *)&local_b0[8] = local_98;
    *(uint64_u *)local_b0 = 16;
    v1 = a1->f0x2cc_32;
    if (v1 == 0) {
        return v1;
    }
    v2 = (struct s_142bddc50_32 *)a1->f0x2d0_64;
    local_b8 = (uint64_t)a1 + 200;
    v3 = v1;
    v4 = v2;
    do {
        if (__builtin_expect(!!(v2->f0x4_32 != a2), 0)) {
            v2 = ((struct s_142bcb9c0_34 *)(((char *)((void *)v2)) + 12));
        } else {
            *(uint32_u *)&local_b0[4] = 0;
            sub_142bc1610(v2->f0x4_32, ((struct s_1400095e0_32 *)(local_b0)));
            v5 = *(uint32_u *)&local_b0[4];
            if (v5 != 0) {
                v6 = *(ptr_u *)&local_b0[8];
                v7 = 0;
                do {
                    v8 = v2->f0x0_64;
                    v9 = v2->f0x8_8;
                    v10 = sub_142bb3870(*(uint32_u *)(((char *)(v6)) + (v7 << 2)));
                    v11 = a1->f0xbc_32;
                    if (__builtin_expect(!!(v11 == a1->f0xb8_32), 0)) {
                        v12 = local_b8;
                        *(uint64_u *)&local_b0[16] = v10;
                        v13 = (v11 < 2 ? 1 : v11 >> 1) + v11;
                        local_cc = v13;
                        if (v13 < 17) {
                            v14 = v11;
                        } else {
                            v12 = sub_144d9c140(8, (uint64_t)local_cc << 5);
                            v14 = a1->f0xbc_32;
                        }
                        local_d8 = a1->f0xc0_64;
                        if (v14 != 0) {
                            v15 = (void *)local_d8;
                            local_c0 = (uint64_t)v14 << 5;
                            v16 = ((char *)(v15)) + 24;
                            v17 = 0;
                            do {
                                v18 = (void *)(v12 + v17);
                                if (v18 != NULL) {
                                    v19 = ((char *)(v16)) + v17;
                                    *(uint16_u *)(((char *)(v18)) + 16) = *(uint16_u *)(((char *)(v19)) - 8);
                                    *(uint128_u *)v18 = *(uint128_u *)(((char *)(v19)) - 24);
                                    *(uint64_u *)(((char *)(v18)) + 24) = *(uint64_u *)v19;
                                    *(uint64_u *)v19 = 0;
                                }
                                v17 = v17 + 32;
                            } while (local_c0 != v17);
                            local_c8 = 0;
                            do {
                                v20 = *(ptr_u *)(local_d8 + local_c8 + 24);
                                if (v20 != NULL) {
                                    VCALL(v20, 2)(v20);
                                }
                                v21 = local_c8 + 32;
                                local_c8 = v21;
                            } while (local_c0 != v21);
                            local_d8 = a1->f0xc0_64;
                        }
                        v22 = local_d8;
                        if (((v22 == 0) | (local_b8 == v22)) == 0) {
                            sub_144d9c130(local_d8);
                        }
                        v23 = local_cc;
                        a1->f0xc0_64 = v12;
                        a1->f0xb8_32 = v23;
                        v24 = a1->f0xbc_32;
                        v10 = *(uint64_u *)&local_b0[16];
                    } else {
                        v24 = v11;
                        v12 = a1->f0xc0_64;
                    }
                    a1->f0xbc_32 = v24 + 1;
                    if (v12 != 0) {
                        v25 = (void *)(v12 + ((uint64_t)(uint32_t)v24 << 5));
                        *(uint64_u *)v25 = v10;
                        *(uint64_u *)(((char *)(v25)) + 8) = v_shuffle32x4(v8, v8, 1, 0, 6, 7);
                        *(uint8_t *)(((char *)(v25)) + 16) = v9;
                        *(uint8_t *)(((char *)(v25)) + 17) = 0;
                        *(uint64_u *)(((char *)(v25)) + 24) = 0;
                    }
                    v7 = v7 + 1;
                } while (v7 != v5);
            }
            v26 = ((char *)((void *)v2)) + 12;
            memmove(v2, v26, (uint64_t)a1->f0x2cc_32 * 12 + a1->f0x2d0_64 - (uint64_t)v26);
            v27 = a1->f0x2cc_32 - 1;
            a1->f0x2cc_32 = v27;
            v3 = v27;
            v4 = (struct s_142bddc50_32 *)a1->f0x2d0_64;
        }
    } while ((uint64_t)v2 != (uint64_t)v4 + (uint64_t)v3 * 12);
    return v3;
}

void sub_142bddef0(struct s_140ddd730_0 *a1, struct s_142bddef0_1 *a2)
{
    uint64_t v1;

    if (a2->f0x4_32 != 0) {
        v1 = 0;
        do {
            sub_140ddd730(a1, *(uint32_u *)(a2->f0x8_64 + (v1 << 2)), 2);
            v1 = v1 + 1;
        } while (v1 < a2->f0x4_32);
    }
    return;
}

int32_t sub_142bddf30(struct s_142bddf30_0 *a1, uint32_t a2)
{
    uint32_t v1, v4, v7, v8, v10, v16;
    void *v2, *v3, *v5, *v6, *v9, *v11, *v14, *v15, *v17;
    struct s_142bddf30_32 *v12;
    uint64_t v13;

    v1 = a1->f0x2cc_32;
    if (v1 != 0) {
        v2 = (void *)a1->f0x2d0_64;
        v3 = ((char *)(v2)) + (uint64_t)v1 * 12;
        v4 = v1;
        v5 = v2;
        do {
            v6 = ((char *)(v2)) + 12;
            if (*(uint32_u *)(((char *)(v2)) + 4) != a2) {
                v2 = v6;
            } else {
                memmove(v2, v6, ((uint64_t)(((char *)(v3)) - (uint64_t)v6)));
                v7 = a1->f0x2cc_32 - 1;
                a1->f0x2cc_32 = v7;
                v4 = v7;
                v5 = (void *)a1->f0x2d0_64;
            }
            v3 = ((char *)(v5)) + (uint64_t)v4 * 12;
        } while (v2 != v3);
    }
    v8 = a1->f0xbc_32;
    if (v8 == 0) {
        return v8;
    }
    v9 = (void *)a1->f0xc0_64;
    v10 = v8;
    v11 = v9;
    do {
        if (*(uint32_u *)(((char *)(v9)) + 8) != a2) {
            v9 = ((char *)(v9)) + 32;
        } else {
            v12 = ((struct s_140c3f620_0 *)(((char *)(v9)) + 32));
            v13 = ((uint64_t)v10 << 5) + (uint64_t)v11;
            if ((uint64_t)v12 != v13) {
                do {
                    *(uint16_u *)(((char *)((void *)v12)) - 16) = v12->f0x10_16;
                    *(uint128_u *)(((char *)((void *)v12)) - 32) = *(uint128_u *)v12;
                    v14 = ((char *)((void *)v12)) - 8;
                    v15 = *(ptr_u *)v14;
                    *(uint64_u *)v14 = v12->f0x18_64;
                    v12->f0x18_64 = 0;
                    if (v15 != NULL) {
                        VCALL(v15, 2)(v15);
                    }
                    v12 = ((struct s_140c3f620_0 *)(((char *)((void *)v12)) + 32));
                } while ((uint64_t)v12 != v13);
                v11 = (void *)a1->f0xc0_64;
                v10 = a1->f0xbc_32;
            }
            v16 = v10 - 1;
            a1->f0xbc_32 = v16;
            v17 = *(ptr_u *)(((char *)(v11)) + ((uint64_t)v16 << 5) + 24);
            if (v17 == NULL) {
                v10 = v16;
            } else {
                VCALL(v17, 2)(v17, v11);
                v11 = (void *)a1->f0xc0_64;
                v10 = a1->f0xbc_32;
            }
        }
    } while ((uint64_t)v9 != ((uint64_t)v10 << 5) + (uint64_t)v11);
    return v10;
}

void sub_142bde070(struct s_142bde070_0 *a1, uint32_t a2)
{
    uint32_t v1, v4, v7, v8, v10, v16;
    void *v2, *v3, *v5, *v6, *v9, *v11, *v14, *v15, *v17;
    struct s_142bde070_32 *v12;
    uint64_t v13;

    v1 = a1->f0x2cc_32;
    if (v1 != 0) {
        v2 = (void *)a1->f0x2d0_64;
        v3 = ((char *)(v2)) + (uint64_t)v1 * 12;
        v4 = v1;
        v5 = v2;
        do {
            v6 = ((char *)(v2)) + 12;
            if (*(uint32_u *)v2 != a2) {
                v2 = v6;
            } else {
                memmove(v2, v6, ((uint64_t)(((char *)(v3)) - (uint64_t)v6)));
                v7 = a1->f0x2cc_32 - 1;
                a1->f0x2cc_32 = v7;
                v4 = v7;
                v5 = (void *)a1->f0x2d0_64;
            }
            v3 = ((char *)(v5)) + (uint64_t)v4 * 12;
        } while (v2 != v3);
    }
    v8 = a1->f0xbc_32;
    if (v8 == 0) {
        return;
    }
    v9 = (void *)a1->f0xc0_64;
    v10 = v8;
    v11 = v9;
    do {
        if (*(uint32_u *)(((char *)(v9)) + 12) != a2) {
            v9 = ((char *)(v9)) + 32;
        } else {
            v12 = ((struct s_140c3f620_0 *)(((char *)(v9)) + 32));
            v13 = ((uint64_t)v10 << 5) + (uint64_t)v11;
            if ((uint64_t)v12 != v13) {
                do {
                    *(uint16_u *)(((char *)((void *)v12)) - 16) = v12->f0x10_16;
                    *(uint128_u *)(((char *)((void *)v12)) - 32) = *(uint128_u *)v12;
                    v14 = ((char *)((void *)v12)) - 8;
                    v15 = *(ptr_u *)v14;
                    *(uint64_u *)v14 = v12->f0x18_64;
                    v12->f0x18_64 = 0;
                    if (v15 != NULL) {
                        VCALL(v15, 2)(v15);
                    }
                    v12 = ((struct s_140c3f620_0 *)(((char *)((void *)v12)) + 32));
                } while ((uint64_t)v12 != v13);
                v11 = (void *)a1->f0xc0_64;
                v10 = a1->f0xbc_32;
            }
            v16 = v10 - 1;
            a1->f0xbc_32 = v16;
            v17 = *(ptr_u *)(((char *)(v11)) + ((uint64_t)v16 << 5) + 24);
            if (v17 == NULL) {
                v10 = v16;
            } else {
                VCALL(v17, 2)(v17, v11);
                v11 = (void *)a1->f0xc0_64;
                v10 = a1->f0xbc_32;
            }
        }
    } while ((uint64_t)v9 != ((uint64_t)v10 << 5) + (uint64_t)v11);
    return;
}

void sub_142bde1b0(struct s_1410bcf30_0 *a1, struct s_142bde1b0_1 *a2)
{
    uint64_t v1;

    if (a2->f0x4_32 != 0) {
        v1 = 0;
        do {
            sub_1410bcf30(a1, *(uint32_u *)(a2->f0x8_64 + (v1 << 2)));
            v1 = v1 + 1;
        } while (v1 < a2->f0x4_32);
    }
    return;
}

void sub_142bde1f0(struct s_142bde1f0_0 *a1, struct s_142bde1f0_1 *a2)
{
    uint32_t v1, v4, v6;
    struct s_142bde1f0_32 *v2;
    void *v3, *v5;
    uint64_t v7, v8;

    v1 = a1->f0x2c_32;
    if (v1 == 0) {
        return;
    }
    v2 = (struct s_142bde1f0_32 *)a1->f0x30_64;
    v3 = ((char *)((void *)v2)) + ((uint64_t)v1 << 3);
    do {
        if ((v2->f0x4_8 & 2) == 0) goto continue_142bde238;
        v4 = a2->f0x4_32;
        if (v4 != 0) {
            v5 = (void *)a2->f0x8_64;
            v6 = v2->f0x0_32;
            v7 = (uint64_t)v4 << 2;
            v8 = 0;
            do {
                if (v6 == *(uint32_u *)(((char *)(v5)) + v8)) goto continue_142bde238;
                v8 = v8 + 4;
            } while (v7 != v8);
        }
        v2->f0x7_8 = 1;
        a1->f0x2d8_8 = a1->f0x2d8_8 | 0x1f;
    continue_142bde238:
        v2 = ((struct s_142aa7910_0 *)(((char *)((void *)v2)) + 8));
    } while (v2 != v3);
    return;
}

int8_t sub_142bde250(struct s_142bde250_0 *a1, void *a2)
{
    uint32_t v1, v3;
    uint64_t v2, v5;
    struct s_142bde250_33 *v4;

    if (a1->f0x340_64 == 0) {
        return 0;
    }
    v1 = a1->f0x1c_32;
    if (v1 == 0) {
        return 0;
    }
    v2 = 0;
    v3 = v1;
    do {
        v4 = ((struct s_142bde250_33 *)(*(ptr_u *)(*(uint64_u *)(a1->f0x20_64 + (v2 << 3)) + 8)));
        if (v4 == NULL) goto continue_b6;
        v5 = sub_1448b4090(((struct s_14000eac0_32 *)(v4->f0xe0_64)), *(uint8_t *)(((char *)(a2)) + 4), *(uint8_t *)(((char *)(a2)) + 5));
        if ((uint8_t)v5 != 0) {
            return 1;
        }
        v3 = a1->f0x1c_32;
    continue_b6:
        v2 = v2 + 1;
    } while (v2 < v3);
    return 0;
}

struct class_14651fd30 *sub_142bde2c0(struct s_142bde2c0_0 *a1)
{
    uint64_t v1;
    struct class_14651fd30 *v2, *v4;
    uint16_t v3, v5;

    if (a1->f0x350_64 == 0) {
        v1 = sub_1455b5360(((void *)(a1->f0x8_64)));
        v2 = (struct class_14651fd30 *)sub_144f97130(72);
        ((struct class_1461ae0e0 *)((struct class_1461ae0e0 *)v2))->ctor();
        v2->vt = ((struct class_14651fd30_vtbl *)((void *)&g_14651fd30));
        v2->f0x40_8 = v1;
        v3 = atomic_add16((uint64_t)&v2->f0x38_16, 1);
        v4 = (struct class_14651fd30 *)atomic_cas64((uint64_t)&a1->f0x350_64, 0, (uint64_t)v2);
        if (-(uint64_t)v4 != 0) {
            v5 = atomic_add16((uint64_t)&v2->f0x38_16, 0xffff);
            if (v5 == 1) {
                ((struct class_1461ae0e0 *)((struct class_1461ae0e0 *)v2))->dtor();
                ((void (*)(FD_ANYARGS))sub_144d9c130)(v2, 72);
            }
        }
    }
    return (struct class_14651fd30 *)a1->f0x350_64;
}

struct class_14651fd50 *class_14651fd50::vf4()
{
    struct class_14651fd50 *v1;

    v1 = (struct class_14651fd50 *)sub_144f97130(64);
    if (v1 != NULL) {
        ((struct class_14655e4e0 *)((struct class_14655e4e0 *)v1))->ctor_2(((struct class_14655e4e0 *)(this)));
        v1->vt = ((struct class_14651fd50_vtbl *)((void *)&g_14651fd50));
        sub_143ef7a00(((struct s_1400f8e20_33 *)(((char *)((void *)v1)) + 48)), ((struct s_1400f8e20_33 *)(((char *)((void *)this)) + 48)));
    }
    return v1;
}

struct class_14633dc00 *sub_142bde3a0(struct s_142bde3a0_0 *a1)
{
    uint8_t v1;
    struct class_14633dc00 *v2, *v4;
    uint16_t v3, v5;
    uint8_t local_19;

    sub_144f97b70(((void *)(a1->f0x8_64)), &local_19);
    if (a1->f0x348_64 == 0) {
        v1 = local_19;
        v2 = (struct class_14633dc00 *)sub_144f97130(72);
        ((struct class_1461ae0e0 *)((struct class_1461ae0e0 *)v2))->ctor();
        v2->vt = ((struct class_14633dc00_vtbl *)((void *)&g_14633dc00));
        v2->f0x40_32 = v1;
        v3 = atomic_add16((uint64_t)&v2->f0x38_16, 1);
        v4 = (struct class_14633dc00 *)atomic_cas64((uint64_t)&a1->f0x348_64, 0, (uint64_t)v2);
        if (-(uint64_t)v4 != 0) {
            v5 = atomic_add16((uint64_t)&v2->f0x38_16, 0xffff);
            if (v5 == 1) {
                ((struct class_1461ae0e0 *)((struct class_1461ae0e0 *)v2))->dtor();
                ((void (*)(FD_ANYARGS))sub_144d9c130)(v2, 72);
            }
        }
    }
    return (struct class_14633dc00 *)a1->f0x348_64;
}

uint64_t class_14633dc00::vf2(uint64_t a2)
{
    struct s_142bde430_32 *v1;
    void *v2;
    struct class_14633dc20 *v3;

    v1 = (struct s_142bde430_32 *)sub_145121f70();
    if (v1 != NULL) {
        v2 = *(ptr_u *)(*(uint64_u *)(v1->f0x78_64 + 8) + (int64_t)(int32_t)v1->f0x80_32 * 48 + 8);
        v3 = (struct class_14633dc20 *)sub_144f97130(64);
        if (v3 != NULL) {
            ((struct class_14655e4e0 *)((struct class_14655e4e0 *)v3))->ctor(v2);
            v3->vt = ((struct class_14633dc20_vtbl *)((void *)&g_14633dc20));
            sub_140977140(((struct s_1400f8e20_33 *)(((char *)((void *)v3)) + 48)), a2, *(uint32_u *)(*(uint64_u *)v2 + 24));
            return (uint64_t)v3;
        }
    }
    return 0;
}

struct class_14633dc20 *class_14633dc20::vf0(uint32_t a2)
{
    this->vt = ((struct class_14633dc20_vtbl *)((void *)&g_14633dc20));
    sub_140c18b60(this->f0x38_32);
    ((struct class_14655e4e0 *)((struct class_14655e4e0 *)this))->dtor();
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 64);
    }
    return this;
}

struct class_14633dc20 *class_14633dc20::vf4()
{
    struct class_14633dc20 *v1;

    v1 = (struct class_14633dc20 *)sub_144f97130(64);
    if (v1 != NULL) {
        ((struct class_14655e4e0 *)((struct class_14655e4e0 *)v1))->ctor_2(((struct class_14655e4e0 *)(this)));
        v1->vt = ((struct class_14633dc20_vtbl *)((void *)&g_14633dc20));
        sub_143ef7a00(((struct s_1400f8e20_33 *)(((char *)((void *)v1)) + 48)), ((struct s_1400f8e20_33 *)(((char *)((void *)this)) + 48)));
    }
    return v1;
}

void class_14633dc20::vf5(void *a2)
{
    struct s_142bde540_32 *v1;
    uint32_t v2;
    uint64_t v3, v4, v5, v6, v7, v8;
    uint64_t local_e0;
    uint64_t local_d8;
    uint8_t local_d0[8];
    uint8_t local_c8[16];
    uint8_t local_b8[24];
    uint8_t local_a0[136];

    if (a2 == NULL) {
        return;
    }
    v1 = (struct s_142bde540_32 *)this->f0x30_64;
    v2 = *(uint32_u *)a2;
    sub_145304830(v1, ((struct s_140ba3960_32 *)(local_a0)), sub_14055ff80(v1->f0x4_32, ((void *)(v1->f0x8_64)), this->f0x3c_32));
    sub_140644ef0();
    v3 = sub_140976fc0(this->f0x38_32);
    if (v3 != 0) {
        v4 = *(uint64_u *)&g_14abce178;
        local_e0 = v3;
        if (((v4 + 0x1fffff >= v3) & (v4 <= v3)) == 1) {
            v5 = *(uint64_u *)&g_14abce1e8;
            v6 = (uint64_t)&local_e0 - v5;
            if (__builtin_expect(!!(((v6 > 0xffffff) | ((uint64_t)&local_e0 < v5)) == 0), 1)) {
                *(uint8_t *)(*(uint64_u *)&g_14abce1f8 + (v6 >> 9)) = 1;
                v4 = *(uint64_u *)&g_14abce178;
                v3 = local_e0;
            }
        }
        local_d8 = v3;
        if (((v4 + 0x1fffff >= v3) & (v4 <= v3)) == 1) {
            v7 = *(uint64_u *)&g_14abce1e8;
            v8 = (uint64_t)&local_d8 - v7;
            if (((v8 > 0xffffff) | ((uint64_t)&local_d8 < v7)) == 0) {
                *(uint8_t *)(*(uint64_u *)&g_14abce1f8 + (v8 >> 9)) = 1;
                v3 = local_d8;
            }
        }
        *(uint64_u *)local_c8 = v3;
        *(uint32_u *)&local_c8[8] = v2;
        *(ptr_u *)local_b8 = local_c8;
        *(uint32_u *)&local_c8[12] = 0;
        *(uint64_u *)&local_b8[16] = 0x100000002;
        *(ptr_u *)&local_b8[8] = local_d0;
        sub_140b7b6b0(((struct s_1400634d0_0 *)(local_b8)));
    }
    sub_140645130();
    sub_144eac600(((struct s_144eac600_0 *)(local_a0)));
    return;
}

uint64_t sub_142bde6a0(struct s_142bde6a0_0 *a1)
{
    void *v1, *v3;
    uint64_t v2, v12;
    uint8_t v4, v5, v6, v7, v8, v9, v10;
    struct s_142bde6a0_32 *v11;

    v1 = (void *)a1->f0x8_64;
    v2 = (uint64_t)((uint32_t)*(uint8_t *)&g_14abc3ad8 << 1) * 3;
    v3 = ((char *)(v1)) + v2;
    v4 = *(uint8_t *)(((char *)(v3)) + 24);
    if (v4 != 30) {
        v5 = v4;
    } else {
        v6 = *(uint8_t *)(((char *)(v3)) + 25);
        if (v6 != 30) {
            v5 = v6;
        } else {
            v7 = *(uint8_t *)(((char *)(v3)) + 26);
            if (v7 != 30) {
                v5 = v7;
            } else {
                v8 = *(uint8_t *)(((char *)(v3)) + 27);
                if (v8 != 30) {
                    v5 = v8;
                } else {
                    v9 = *(uint8_t *)(((char *)(v3)) + 28);
                    if (v9 != 30) {
                        v5 = v9;
                    } else {
                        v10 = *(uint8_t *)(((char *)(v3)) + 29);
                        if (v10 == 30) {
                            return 0;
                        }
                        v5 = v10;
                    }
                }
            }
        }
    }
    v11 = ((struct s_140014c60_34 *)(*(ptr_u *)(((char *)(v1)) + ((uint64_t)v5 << 3) + 160)));
    if (v11 == NULL) {
        return 0;
    }
    v12 = *(uint64_u *)(sub_144db7870(v1) + 128);
    if (v12 == 0) {
        return 0;
    }
    VCALL(&a1->f0x2f0_64, 8)(((char *)((void *)a1)) + 752, v11->f0x18_64, v12);
    return (uint64_t)a1 + 744;
}

void sub_142bde740(struct s_142bde740_0 *a1, uint32_t a2, uint32_t a3)
{
    uint32_t v1, v3, v4, v5, v8, v10, v11, v12, v14, v16, v18, v19, v22, v24, v25, v26, v29, v38, v41,
        v42, v44, v46, v48, v49, v52, v54, v55, v56, v60, v69, v72;
    void *v2, *v6, *v9, *v15, *v20, *v23, *v30, *v31, *v34, *v45, *v50, *v53, *v61, *v62, *v65;
    uint128_t v7, v17, v21, v47, v51;
    struct s_142bde740_33 *v13;
    uint64_t v27, v28, v32, v33, v35, v40, v57, v59, v63, v64, v66, v71;
    uint8_t v36, v67;
    struct s_14153c960_0 *v37;
    struct s_145520220_0 *v39;
    struct s_142bde740_32 *v43;
    bool v58;
    struct s_14153c960_0 *v68;
    struct s_145520220_0 *v70;

    if (!(a2 == 0x67a02fc1)) {
        if (a2 != 0xe2c1b4ec) {
            return;
        }
        v43 = ((struct s_1400262f0_0 *)(*(ptr_u *)&g_147c17ea0));
        v44 = v43->f0x0_32;
        if (v44 == 0) {
            return;
        }
        v45 = (void *)v43->f0x8_64;
        v46 = v44 - 1;
        v47 = (uint8_t)a3 & 0x7f;
        v48 = a3 >> 7;
        for (;;) {
            v49 = v48 & v46;
            v50 = ((char *)(v45)) + (uint64_t)v49 * 784;
            v51 = *(uint128_t *)v50;
            v52 = movemask8x16(v_eq8x16(v51, v_shuffle8x16(v47, v47, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
            if (v52 != 0) {
                v53 = ((char *)(v50)) + 16;
                v54 = (uint16_t)v52;
                do {
                    v55 = ctz32(v54);
                    if (*(uint32_u *)(((char *)(v53)) + v55 * 48) != a3) goto continue_142bde7d4;
                    v56 = (v49 << 4) | v55;
                    v57 = (v55 & 0xf) * 48 + ((uint64_t)v45 + (uint64_t)(v56 >> 4) * 784);
                    v58 = v56 == -1;
                    v59 = v58 ? 0 : (v58 ? 0 : v57 + 16) + 8;
                    if (v58) {
                        return;
                    }
                    v60 = *(uint32_u *)(v57 + 36);
                    if (v60 != 0) {
                        v61 = *(ptr_u *)(v57 + 40);
                        v62 = ((char *)((void *)a1)) + 168;
                        v63 = (uint64_t)v60 << 3;
                        v64 = 0;
                        do {
                            v65 = *(ptr_u *)(((char *)(v61)) + v64);
                            VCALL(v65, 1)(v65, v62);
                            v64 = v64 + 8;
                        } while (v63 != v64);
                    }
                    v66 = sub_144db7870(((void *)(a1->f0x8_64)));
                    v67 = *(uint8_t *)(v66 + *(uint8_t *)&g_14a95df30 + 192);
                    if (v67 == 255) {
                        return;
                    }
                    v68 = ((struct s_14153c960_0 *)(*(ptr_u *)(v66 + ((uint64_t)v67 << 3) + 16)));
                    if (v68 == NULL) {
                        return;
                    }
                    v69 = *(uint32_u *)(v59 + 28);
                                if (__builtin_expect(!!(v29 != 0), 0)) {
                        return;
                    }
                    v70 = ((struct s_1401eda10_0 *)(*(ptr_u *)(v59 + 32)));
                    v71 = (uint64_t)v69 << 5;
                    do {
                        sub_145520220(v70, v68);
                        v70 = ((struct s_1401eda10_0 *)(((char *)((void *)v70)) + 32));
                        v71 = v71 - 32;
                    } while (v71 != 0);
                    return;
                continue_142bde7d4:
                    v72 = (v54 - 1) & v54;
                    v54 = v72;
                } while (v54 != 0);
            }
            if (movemask8x16(v_select8x16(v51, v_neg8x16(v51), v51) & v_ne8x16(v51, 0)) != 0) break;
            v48 = v49 + 1;
        }
    } else {
        v1 = *(uint32_u *)&g_147c17ea8;
        if (v1 == 0) {
            return;
        }
        v2 = *(ptr_u *)&g_147c17eb0;
        v3 = v1 - 1;
        v4 = 0xcf405f;
        for (;;) {
            v5 = v4 & v3;
            v6 = ((char *)(v2)) + (uint64_t)v5 * 272;
            v7 = *(uint128_t *)v6;
            v8 = movemask8x16(v_eq8x16(v7, u128(0x4141414141414141, 0x4141414141414141)));
            if (v8 != 0) {
                v9 = ((char *)(v6)) + 16;
                v10 = (uint16_t)v8;
                do {
                    v11 = ctz32(v10);
                    if (*(uint32_u *)(((char *)(v9)) + (v11 << 4)) != 0x67a02fc1) goto continue_142bde85a;
                    v12 = (v5 << 4) | v11;
                        if (__builtin_expect(!!(movemask8x16(v_select8x16(v21, v_neg8x16(v21), v21) & v_ne8x16(v21, 0)) != 0), 0)) {
                        return;
                    }
                    v13 = ((struct s_1400262f0_0 *)(*(ptr_u *)(((char *)(v2)) + (uint64_t)(v12 >> 4) * 272 + ((v11 & 0xf) << 4) + 24)));
                    if (v13 == NULL) {
                        return;
                    }
                    v14 = v13->f0x0_32;
                    if (v14 == 0) {
                        return;
                    }
                    v15 = (void *)v13->f0x8_64;
                    v16 = v14 - 1;
                    v17 = (uint8_t)a3 & 0x7f;
                    v18 = a3 >> 7;
                    for (;;) {
                        v19 = v18 & v16;
                        v20 = ((char *)(v15)) + (uint64_t)v19 * 784;
                        v21 = *(uint128_t *)v20;
                        v22 = movemask8x16(v_eq8x16(v21, v_shuffle8x16(v17, v17, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                        if (v22 != 0) {
                            v23 = ((char *)(v20)) + 16;
                            v24 = (uint16_t)v22;
                            do {
                                v25 = ctz32(v24);
                                if (*(uint32_u *)(((char *)(v23)) + v25 * 48) != a3) goto continue_142bde9e8;
                                v26 = (v19 << 4) | v25;
                                v27 = (v25 & 0xf) * 48 + ((uint64_t)v15 + (uint64_t)(v26 >> 4) * 784);
                                v28 = v26 != -1 ? v27 + 16 : 0;
                                if (v26 == -1) {
                                    return;
                                }
                                v29 = *(uint32_u *)(v27 + 36);
                                if (v29 != 0) {
                                    v30 = *(ptr_u *)(v27 + 40);
                                    v31 = ((char *)((void *)a1)) + 168;
                                    v32 = (uint64_t)v29 << 3;
                                    v33 = 0;
                                    do {
                                        v34 = *(ptr_u *)(((char *)(v30)) + v33);
                                        VCALL(v34, 1)(v34, v31);
                                        v33 = v33 + 8;
                                    } while (v32 != v33);
                                }
                                v35 = sub_144db7870(((void *)(a1->f0x8_64)));
                                v36 = *(uint8_t *)(v35 + *(uint8_t *)&g_14a95df30 + 192);
                                if (v36 == 255) {
                                    return;
                                }
                                v37 = ((struct s_14153c960_0 *)(*(ptr_u *)(v35 + ((uint64_t)v36 << 3) + 16)));
                                if (v37 == NULL) {
                                    return;
                                }
                                v38 = *(uint32_u *)(v28 + 36);
                                if (v38 == 0) {
                                    return;
                                }
                                v39 = ((struct s_1401eda10_0 *)(*(ptr_u *)(v28 + 40)));
                                v40 = (uint64_t)v38 << 5;
                                for (;;) {
                                    sub_145520220(v39, v37);
                                    if (v40 == 32) {
                                        return;
                                    }
                                    v39 = ((struct s_1401eda10_0 *)(((char *)((void *)v39)) + 32));
                                    v40 = v40 - 32;
                                }
                            continue_142bde9e8:
                                v41 = (v24 - 1) & v24;
                                v24 = v41;
                            } while (v24 != 0);
                        }
                        if (movemask8x16(v_select8x16(v21, v_neg8x16(v21), v21) & v_ne8x16(v21, 0)) != 0) {
                            return;
                        }
                        v18 = v19 + 1;
                    }
                continue_142bde85a:
                    v42 = (v10 - 1) & v10;
                    v10 = v42;
                } while (v10 != 0);
            }
            if (movemask8x16(v_select8x16(v7, v_neg8x16(v7), v7) & v_ne8x16(v7, 0)) != 0) break;
            v4 = v5 + 1;
        }
    }
    return;
}

void sub_142bdead0(struct s_142bdead0_0 *a1, uint32_t a2)
{
    struct s_142bdead0_32 *v1;
    uint32_t v2, v4, v6, v7, v10, v12, v13, v14, v18, v27, v30;
    void *v3, *v8, *v11, *v19, *v20, *v23, *v28;
    uint128_t v5, v9;
    uint64_t v15, v17, v21, v22, v24, v29;
    bool v16;
    uint8_t v25;
    struct s_14153c960_0 *v26;

    v1 = ((struct s_1400262f0_0 *)(*(ptr_u *)&g_147c17ea0));
    v2 = v1->f0x0_32;
    if (v2 == 0) {
        return;
    }
    v3 = (void *)v1->f0x8_64;
    v4 = v2 - 1;
    v5 = (uint8_t)a2 & 0x7f;
    v6 = a2 >> 7;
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
                if (*(uint32_u *)(((char *)(v11)) + v13 * 48) != a2) goto continue_142bdeb47;
                v14 = (v7 << 4) | v13;
                v15 = (v13 & 0xf) * 48 + ((uint64_t)v3 + (uint64_t)(v14 >> 4) * 784);
                v16 = v14 == -1;
                v17 = v16 ? 0 : (v16 ? 0 : v15 + 16) + 8;
                if (v16) {
                    return;
                }
                v18 = *(uint32_u *)(v15 + 36);
                if (v18 != 0) {
                    v19 = *(ptr_u *)(v15 + 40);
                    v20 = ((char *)((void *)a1)) + 168;
                    v21 = (uint64_t)v18 << 3;
                    v22 = 0;
                    do {
                        v23 = *(ptr_u *)(((char *)(v19)) + v22);
                        VCALL(v23, 2)(v23, v20);
                        v22 = v22 + 8;
                    } while (v21 != v22);
                }
                v24 = sub_144db7870(((void *)(a1->f0x8_64)));
                v25 = *(uint8_t *)(v24 + *(uint8_t *)&g_14a95df30 + 192);
                if (v25 == 255) {
                    return;
                }
                v26 = ((struct s_14153c960_0 *)(*(ptr_u *)(v24 + ((uint64_t)v25 << 3) + 16)));
                if (v26 == NULL) {
                    return;
                }
                v27 = *(uint32_u *)(v17 + 28);
                if (v27 == 0) {
                    return;
                }
                v28 = *(ptr_u *)(v17 + 32);
                v29 = ((uint64_t)v27 << 5) + (uint64_t)v28;
                for (;;) {
                    sub_141fcaa70(*(uint32_u *)v28, *(uint32_u *)(((char *)(v28)) + 4), v26);
                    v28 = ((char *)(v28)) + 32;
                    if ((uint64_t)v28 == v29) {
                        return;
                    }
                }
            continue_142bdeb47:
                v30 = (v12 - 1) & v12;
                v12 = v30;
            } while (v12 != 0);
        }
        if (movemask8x16(v_select8x16(v9, v_neg8x16(v9), v9) & v_ne8x16(v9, 0)) != 0) break;
        v6 = v7 + 1;
    }
    return;
}

void *sub_142bdec40(uint32_t a1)
{
    struct s_142bdec40_32 *v1;
    uint32_t v2, v4, v6, v7, v10, v12, v13, v14, v17;
    void *v3, *v8, *v11;
    uint128_t v5, v9;
    bool v15;
    uint64_t v16;

    v1 = ((struct s_1400262f0_0 *)(*(ptr_u *)&g_147c17ea0));
    v2 = v1->f0x0_32;
    if (v2 == 0) {
        return NULL;
    }
    v3 = (void *)v1->f0x8_64;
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
                if (*(uint32_u *)(((char *)(v11)) + v13 * 48) != a1) goto continue_142bdecab;
                v14 = (v7 << 4) | v13;
                v15 = v14 == -1;
                v16 = v15 ? 0 : (v15 ? 0 : (v13 & 0xf) * 48 + ((uint64_t)v3 + (uint64_t)(v14 >> 4) * 784) + 16) + 8;
                if (v15) {
                    return NULL;
                }
                return (void *)(v16 + 8);
            continue_142bdecab:
                v17 = (v12 - 1) & v12;
                v12 = v17;
            } while (v12 != 0);
        }
        if (movemask8x16(v_select8x16(v9, v_neg8x16(v9), v9) & v_ne8x16(v9, 0)) != 0) break;
        v6 = v7 + 1;
    }
    return NULL;
}

void *sub_142bded10(uint32_t a1)
{
    struct s_142bded10_32 *v1;
    uint32_t v2, v4, v6, v7, v10, v12, v13, v14, v17;
    void *v3, *v8, *v11;
    uint128_t v5, v9;
    bool v15;
    uint64_t v16;

    v1 = ((struct s_1400262f0_0 *)(*(ptr_u *)&g_147c17ea0));
    v2 = v1->f0x0_32;
    if (v2 == 0) {
        return NULL;
    }
    v3 = (void *)v1->f0x8_64;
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
                if (*(uint32_u *)(((char *)(v11)) + v13 * 48) != a1) goto continue_142bded7b;
                v14 = (v7 << 4) | v13;
                v15 = v14 == -1;
                v16 = v15 ? 0 : (v15 ? 0 : (v13 & 0xf) * 48 + ((uint64_t)v3 + (uint64_t)(v14 >> 4) * 784) + 16) + 8;
                if (v15) {
                    return NULL;
                }
                return (void *)(v16 + 24);
            continue_142bded7b:
                v17 = (v12 - 1) & v12;
                v12 = v17;
            } while (v12 != 0);
        }
        if (movemask8x16(v_select8x16(v9, v_neg8x16(v9), v9) & v_ne8x16(v9, 0)) != 0) break;
        v6 = v7 + 1;
    }
    return NULL;
}

int8_t sub_142bdede0(void *a1)
{
    uint8_t local_2c8[8];
    uint8_t local_2c0[24];
    uint8_t local_2a8[127];
    uint8_t local_228[520];

    memset(local_228, 0, 512);
    sub_140643cd0();
    sub_14128bb70(local_228, 512, a1, ((void *)("zmt")));
    sub_145cf1d50(((struct s_140107cf0_0 *)(local_2c0)));
    *(uint64_u *)local_2a8 = *(uint64_u *)&g_147c17ea0;
    *(uint64_u *)&local_2a8[8] = 0;
    *(uint32_u *)&local_2a8[120] = 0;
    *(uint32_u *)&local_2a8[123] = 0;
    sub_141621ae0(((struct s_140107cf0_0 *)(local_2c0)), local_2c8, local_228, ((struct s_141621ae0_3 *)(local_2a8)));
    return *(uint8_t *)&local_2a8[120] != 0;
}

void sub_142bdee80(struct s_142bdee80_0 *a1, struct s_142bdef50_1 *a2, uint128_t a3, uint128_t a4, uint32_t a5, uint8_t a6)
{
    uint8_t v1;
    void *v2, *v5;
    uint128_t v3;
    struct s_142bdee80_33 *v4;

    v1 = a6;
    v2 = (void *)a1->f0x8_64;
    v3 = a5;
    v4 = ((struct s_140003340_34 *)(*(ptr_u *)(*(uint64_u *)(((char *)(v2)) + ((uint64_t)*(uint8_t *)(((char *)(v2)) + (uint64_t)*(uint8_t *)&g_14abbe908 * 6 + 25) << 3) + 160) + 24)));
    v5 = ((char *)((void *)v4)) + (uint64_t)v4->f0x10_32 * 48 + 24;
    sub_144e4df00(((struct s_14003bdc0_0 *)(v5)), 0xd143833d, a3);
    sub_144e4df00(((struct s_14003bdc0_0 *)(v5)), 0x47f943b, a4);
    sub_144e4e150(((struct s_14003bdc0_0 *)(v5)), 0x23927363, v1);
    sub_144e4df00(((struct s_14003bdc0_0 *)(v5)), 0x1857395d, v3);
    sub_144ff7ca0(((struct s_14003bdc0_0 *)(v5)), 0x7f424c18);
    sub_142bdef50(((struct s_142bdef50_0 *)(a1)), a2); return;
}

void sub_142bdef50(struct s_142bdef50_0 *a1, struct s_142bdef50_1 *a2)
{
    struct s_142bdef50_1 *v1;
    uint32_t v2, v4, v6, v7;
    struct s_142bdef50_32 *v3, *v5;

    v1 = (struct s_142bdef50_1 *)a1->f0x18_64;
    if (v1 == a2) {
        return;
    }
    if (a2 != NULL) {
        v2 = atomic_add32((uint64_t)&a2->f0x10_32, 1);
        v3 = (struct s_142bdef50_32 *)a2->f0x18_64;
        if (v3 != NULL) {
            v4 = atomic_add32((uint64_t)&v3->f0x10_32, 1);
        }
        v1 = (struct s_142bdef50_1 *)a1->f0x18_64;
    }
    if (__builtin_expect(!!(v1 == NULL), 1)) {
        a1->f0x18_64 = (uint64_t)a2;
        return;
    }
    v5 = (struct s_142bdef50_32 *)v1->f0x18_64;
    v6 = atomic_add32((uint64_t)&v1->f0x10_32, 0xffffffff);
    if (v6 == 1) {
        VCALL(v1, 0)(v1, 1);
    }
    if (v5 != NULL) {
        v7 = atomic_add32((uint64_t)&v5->f0x10_32, 0xffffffff);
        if (v7 == 1) {
            VCALL(v5, 0)(v5, 1);
        }
    }
    a1->f0x18_64 = (uint64_t)a2;
    return;
}

void sub_142bdefe0(struct s_142bdefe0_0 *a1, uint128_t a2)
{
    void *v1, *v3;
    struct s_142bdefe0_33 *v2;

    v1 = (void *)a1->f0x8_64;
    v2 = ((struct s_140003340_34 *)(*(ptr_u *)(*(uint64_u *)(((char *)(v1)) + ((uint64_t)*(uint8_t *)(((char *)(v1)) + (uint64_t)*(uint8_t *)&g_14abbe908 * 6 + 25) << 3) + 160) + 24)));
    v3 = ((char *)((void *)v2)) + (uint64_t)v2->f0x10_32 * 48 + 24;
    sub_144e4df00(((struct s_14003bdc0_0 *)(v3)), 0xd143833d, a2);
    sub_144ff7ca0(((struct s_14003bdc0_0 *)(v3)), 0x7f424c18);
    sub_142bdef50(((struct s_142bdef50_0 *)(a1)), 0); return;
}

void sub_142bdf050(struct s_142bdf050_0 *a1, struct s_142bdf050_1 *a2)
{
    struct s_142bdf050_1 *v1;
    uint32_t v2, v4, v6, v7;
    struct s_142bdf050_32 *v3, *v5;

    v1 = (struct s_142bdf050_1 *)a1->f0x20_64;
    if (v1 == a2) {
        return;
    }
    if (a2 != NULL) {
        v2 = atomic_add32((uint64_t)&a2->f0x10_32, 1);
        v3 = (struct s_142bdf050_32 *)a2->f0x18_64;
        if (v3 != NULL) {
            v4 = atomic_add32((uint64_t)&v3->f0x10_32, 1);
        }
        v1 = (struct s_142bdf050_1 *)a1->f0x20_64;
    }
    if (__builtin_expect(!!(v1 == NULL), 1)) {
        a1->f0x20_64 = (uint64_t)a2;
        return;
    }
    v5 = (struct s_142bdf050_32 *)v1->f0x18_64;
    v6 = atomic_add32((uint64_t)&v1->f0x10_32, 0xffffffff);
    if (v6 == 1) {
        VCALL(v1, 0)(v1, 1);
    }
    if (v5 != NULL) {
        v7 = atomic_add32((uint64_t)&v5->f0x10_32, 0xffffffff);
        if (v7 == 1) {
            VCALL(v5, 0)(v5, 1);
        }
    }
    a1->f0x20_64 = (uint64_t)a2;
    return;
}

void sub_142bdf0e0(struct s_142bdf0e0_0 *a1)
{
    a1->f0x28_32 = *(uint32_u *)&g_14ab5d014;
    return;
}

int8_t sub_142bdf0f0(struct s_142bdf0f0_0 *a1, struct s_142bdf0f0_1 *a2)
{
    struct s_142bdf0f0_32 *v1;
    uint128_t v2, v3, v4, v5, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21,
        v22, v23, v24, v25, v26, v27, v28, v29, v30, v31, v32;

    v1 = ((struct s_140462760_32 *)(*(ptr_u *)a1->f0x8_64));
    v2 = *(uint128_t *)&v1->f0x40_32;
    v3 = *(uint128_t *)(((char *)((void *)v1)) + 80);
    v4 = *(uint128_t *)(((char *)((void *)v1)) + 96);
    v5 = v_shuffle32x4(v4, v_shuffle32x4(v2, v3, 0, 5, 2, 3), 4, 5, 2, 3);
    v6 = v_fadd32x4(v_shuffle32x4(v5, v5, 2, 0, 5, 6), v_shuffle32x4(v5, v5, 1, 2, 4, 5));
    v7 = v_fadd32x4(v6, v_shuffle32x4(v5, v5, 0, 1, 6, 4));
    v8 = v_fadd32x4(v_shuffle32x4(v_fsub32x4(v5, v6), v7, 0, 1, 2, 7), u128(0x3f8000003f800000, 0x3f8000003f800000));
    v9 = rsqrtps(v8);
    v10 = v_shuffle32x4(v_shuffle32x4(v3, v4, 4, 5, 2, 3), v2, 2, 0, 5, 4);
    v11 = v_shuffle32x4(v_shuffle32x4(v2, v3, 4, 5, 2, 3), v4, 0, 5, 2, 3);
    v12 = v_shuffle32x4(v11, v11, 1, 2, 4, 4);
    v13 = v_fadd32x4(v10, v12);
    v14 = v_fsub32x4(v10, v12);
    v15 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v9, v9), v8), u128(0x3f0000003f000000, 0x3f0000003f000000)), v9, v9), u128(0x3f0000003f000000, 0x3f0000003f000000));
    v16 = v1->f0x68_32;
    v17 = v_shuffle32x4(v16, v16, 0, 0, 0, 0);
    v18 = v_shuffle32x4(v13, v14, 1, 0, 4, 6);
    v19 = v_shuffle32x4(v13, v14, 0, 5, 2, 3);
    v20 = (uint32_t)v15;
    v21 = v1->f0x40_32;
    v22 = v_shuffle32x4(v21, v21, 0, 0, 0, 0);
    v23 = v1->f0x54_32;
    v24 = v_shuffle32x4(v23, v23, 0, 0, 0, 0);
    v25 = (uint32_t)v_fcmp_olt32x4(0, v7);
    v26 = v_select32x4(v_shuffle32x4(v25, v25, 0, 0, 0, 0), v_fmul32x4(v_shuffle32x4(v15, v15, 3, 3, 7, 7), v_shuffle32x4(v14, v8, 0, 1, 2, 7)), v_select32x4(v_fcmp_olt32x4(v22, v17) & v_fcmp_olt32x4(v24, v17), v_fmul32x4(v_shuffle32x4(v15, v15, 2, 2, 6, 6), v_shuffle32x4(v18, v8, 0, 1, 6, 3)), v_select32x4(v_fcmp_olt32x4(v22, v24), v_fmul32x4(v_shuffle32x4(v15, v15, 1, 1, 5, 5), v_shuffle32x4(v_shuffle64x2(v19, v19, 1, 2), v8, 0, 5, 2, 3)), v_fmul32x4(v_shuffle32x4(v20, v20, 0, 0, 0, 0), v_shuffle32x4(v_shuffle32x4(v13, v18, 0, 2, 4, 6), v8, 4, 1, 2, 3)))));
    v27 = v_shuffle32x4(v26 ^ u128(0x8000000080000000, 0x8000000080000000), v26, 0, 1, 2, 7);
    v28 = v_shuffle32x4(v27, v27, 1, 2, 4, 7);
    v29 = v_shuffle32x4(v27, v27, 2, 0, 5, 7);
    v30 = v_fmuladd32x4(v29, u128(0x8000000080000000, 0x80000000bf800000), v_fmul32x4(v28, u128(0x3f800000, 0x0)));
    v31 = v_fadd32x4(v30, v30);
    v32 = v_fadd32x4(v_fmuladd32x4(v31, v_shuffle32x4(v26, v26, 3, 3, 7, 7), 0x3f80000000000000), v_fmuladd32x4(v_fneg32x4(v29), v_shuffle32x4(v31, v31, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v31, v31, 2, 0, 5, 7), v28)));
    a2->f0x0_64 = v32;
    a2->f0x8_32 = (uint32_t)(v32 >> 64);
    return 1;
}

int8_t sub_142bdf2b0(struct s_142bdf2b0_0 *a1, struct s_142bdf2b0_1 *a2)
{
    struct s_142bdf2b0_32 *v1;
    uint128_t v2, v3, v4, v5, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21,
        v22, v23, v24, v25, v26, v27, v28, v29, v30, v31, v32;

    v1 = ((struct s_140462760_32 *)(*(ptr_u *)a1->f0x8_64));
    v2 = *(uint128_t *)&v1->f0x40_32;
    v3 = *(uint128_t *)(((char *)((void *)v1)) + 80);
    v4 = *(uint128_t *)(((char *)((void *)v1)) + 96);
    v5 = v_shuffle32x4(v4, v_shuffle32x4(v2, v3, 0, 5, 2, 3), 4, 5, 2, 3);
    v6 = v_fadd32x4(v_shuffle32x4(v5, v5, 2, 0, 5, 6), v_shuffle32x4(v5, v5, 1, 2, 4, 5));
    v7 = v_fadd32x4(v6, v_shuffle32x4(v5, v5, 0, 1, 6, 4));
    v8 = v_fadd32x4(v_shuffle32x4(v_fsub32x4(v5, v6), v7, 0, 1, 2, 7), u128(0x3f8000003f800000, 0x3f8000003f800000));
    v9 = rsqrtps(v8);
    v10 = v_shuffle32x4(v_shuffle32x4(v3, v4, 4, 5, 2, 3), v2, 2, 0, 5, 4);
    v11 = v_shuffle32x4(v_shuffle32x4(v2, v3, 4, 5, 2, 3), v4, 0, 5, 2, 3);
    v12 = v_shuffle32x4(v11, v11, 1, 2, 4, 4);
    v13 = v_fadd32x4(v10, v12);
    v14 = v_fsub32x4(v10, v12);
    v15 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v9, v9), v8), u128(0x3f0000003f000000, 0x3f0000003f000000)), v9, v9), u128(0x3f0000003f000000, 0x3f0000003f000000));
    v16 = v1->f0x68_32;
    v17 = v_shuffle32x4(v16, v16, 0, 0, 0, 0);
    v18 = v_shuffle32x4(v13, v14, 1, 0, 4, 6);
    v19 = v_shuffle32x4(v13, v14, 0, 5, 2, 3);
    v20 = (uint32_t)v15;
    v21 = v1->f0x40_32;
    v22 = v_shuffle32x4(v21, v21, 0, 0, 0, 0);
    v23 = v1->f0x54_32;
    v24 = v_shuffle32x4(v23, v23, 0, 0, 0, 0);
    v25 = (uint32_t)v_fcmp_olt32x4(0, v7);
    v26 = v_select32x4(v_shuffle32x4(v25, v25, 0, 0, 0, 0), v_fmul32x4(v_shuffle32x4(v15, v15, 3, 3, 7, 7), v_shuffle32x4(v14, v8, 0, 1, 2, 7)), v_select32x4(v_fcmp_olt32x4(v22, v17) & v_fcmp_olt32x4(v24, v17), v_fmul32x4(v_shuffle32x4(v15, v15, 2, 2, 6, 6), v_shuffle32x4(v18, v8, 0, 1, 6, 3)), v_select32x4(v_fcmp_olt32x4(v22, v24), v_fmul32x4(v_shuffle32x4(v15, v15, 1, 1, 5, 5), v_shuffle32x4(v_shuffle64x2(v19, v19, 1, 2), v8, 0, 5, 2, 3)), v_fmul32x4(v_shuffle32x4(v20, v20, 0, 0, 0, 0), v_shuffle32x4(v_shuffle32x4(v13, v18, 0, 2, 4, 6), v8, 4, 1, 2, 3)))));
    v27 = v_shuffle32x4(v26 ^ u128(0x8000000080000000, 0x8000000080000000), v26, 0, 1, 2, 7);
    v28 = v_shuffle32x4(v27, v27, 1, 2, 4, 7);
    v29 = v_shuffle32x4(v27, v27, 2, 0, 5, 7);
    v30 = v_fmuladd32x4(v29, u128(0x8000000080000000, 0xbf80000080000000), v_fmul32x4(v28, 0x3f800000));
    v31 = v_fadd32x4(v30, v30);
    v32 = v_fadd32x4(v_fmuladd32x4(v31, v_shuffle32x4(v26, v26, 3, 3, 7, 7), u128(0x3f800000, 0x0)), v_fmuladd32x4(v_fneg32x4(v29), v_shuffle32x4(v31, v31, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v31, v31, 2, 0, 5, 7), v28)));
    a2->f0x0_64 = v32;
    a2->f0x8_32 = (uint32_t)(v32 >> 64);
    return 1;
}

int8_t sub_142bdf470(uint64_t a1, uint32_t a2, struct s_142bdf470_2 *a3, uint32_t a4, uint64_t a5)
{
    void *v1;
    int32_t v2;
    uint32_t v3, v7, v12, v18, v21;
    struct s_140005d90_0 *v4, *v15;
    uint64_t v5, v6, v9, v11, v14, v16, v17, v20;
    bool v8, v13, v19, v22;
    uint128_t v10;
    uint32_t local_1c;

    v1 = (void *)a5;
    if (__builtin_expect(!!(((a3 == NULL) | (a2 != 0xdd03a6b9)) != 0), 0)) {
        *(uint32_u *)v1 = 0;
        return 0;
    }
    if ((uint8_t)sub_14003a110(((struct s_140005d90_0 *)(a3->f0x0_64)), a4, &local_1c) == 0) {
        *(uint32_u *)v1 = 0;
        return 0;
    }
    v2 = a3->f0x8_32;
    v3 = local_1c;
    if (v3 == 9) {
        v4 = (struct s_140005d90_0 *)a3->f0x0_64;
        v5 = (uint64_t)v4 + (int64_t)v2 * 24 + 32;
        for (;;) {
            v6 = *(uint32_u *)v5;
            for (;;) {
                if ((uint32_t)v6 == -1) break;
                v7 = atomic_cas32(v5, (uint32_t)v6, (uint32_t)(v6 + 1));
                v8 = (uint32_t)v6 == v7;
                if ((uint32_t)v6 != v7) {
                    v6 = v8 ? v6 : (uint64_t)v7;
                } else {
                    v9 = ((uint64_t)(((void * (*)(FD_ANYARGS))sub_140005d90)(v4, a4, (uint32_t)v2,   &v10)));
                    if (v9 != 0) {
                        v10 = *(uint128_t *)(v9 + 32);
                    }
                    v11 = *(uint32_u *)v5;
                    for (;;) {
                        v12 = atomic_cas32(v5, (uint32_t)v11, (uint32_t)(v11 - 1));
                        v13 = (uint32_t)v11 == v12;
                        v14 = v13 ? v11 : (uint64_t)v12;
                        if ((uint32_t)v11 == v12) goto break_b23;
                        v11 = v14;
                    }
                }
            }
            pause();
        }
    } else {
        if (__builtin_expect(!!(v3 != 0), 0)) {
            *(uint32_u *)v1 = 0;
            return 0;
        }
        v15 = (struct s_140005d90_0 *)a3->f0x0_64;
        v16 = (uint64_t)v15 + (int64_t)v2 * 24 + 32;
        for (;;) {
            v17 = *(uint32_u *)v16;
            for (;;) {
                if ((uint32_t)v17 == -1) break;
                v18 = atomic_cas32(v16, (uint32_t)v17, (uint32_t)(v17 + 1));
                v19 = (uint32_t)v17 == v18;
                if ((uint32_t)v17 == v18) {
                    v9 = ((uint64_t)(((void * (*)(FD_ANYARGS))sub_140005d90)(v15, a4, (uint32_t)v2,   &v10)));
                    if (v9 != 0) {
                        v10 = *(uint128_t *)(v9 + 32);
                    }
                    v20 = *(uint32_u *)v16;
                    for (;;) {
                        v21 = atomic_cas32(v16, (uint32_t)v20, (uint32_t)(v20 - 1));
                        v22 = (uint32_t)v20 == v21;
                        v14 = v22 ? v20 : (uint64_t)v21;
                        if ((uint32_t)v20 != v21) {
                            v20 = v14;
                        } else {
                            break;
                        }
                    }
                    goto break_b23;
                }
                v17 = v19 ? v17 : (uint64_t)v18;
            }
            pause();
        }
    }
break_b23:
    if (v9 != 0) {
        *(uint32_u *)v1 = v10;
        return 1;
    }
    *(uint32_u *)v1 = 0;
    return 0;
}

int8_t sub_142bdf580(void *a1, uint32_t a2, uint64_t a3, uint32_t a4, uint64_t a5)
{
    uint128_t xmm6;
    struct s_142bdf580_32 *v1;
    uint64_t v2, v7, v8, v9, v15, v20, v26, v27, v28, v31, v33;
    uint8_t v3;
    int32_t v4;
    uint32_t v5, v10, v16, v21, v23, v29, v34, v38;
    struct s_140005d90_0 *v6, *v19, *v25, *v37;
    bool v11, v13, v17, v30, v32, v35;
    struct s_142bdf580_33 *v12;
    uint128_t v14, v18, v36;
    struct s_142bdf580_34 *v22;
    v256_t v24;
    uint8_t local_7c[36];

    v1 = (struct s_142bdf580_32 *)a5;
    if (__builtin_expect(!!(((v1 == NULL) | (a4 != 0xdd03a6b9)) == 0), 1)) {
        v2 = sub_14003a110(((struct s_140005d90_0 *)(v1->f0x0_64)), a2, local_7c);
        if ((uint8_t)v2 == 0) {
            v3 = 0;
            return (uint8_t)v2 & v3;
        }
        v4 = v1->f0x8_32;
        v5 = *(uint32_u *)local_7c;
        if (!(v5 == 9)) {
            if (v5 != 0) {
                v2 = v5;
                v3 = 0;
                return (uint8_t)v2 & v3;
            }
            v25 = (struct s_140005d90_0 *)v1->f0x0_64;
            v26 = (int64_t)v4 * 24;
            v27 = (uint64_t)v25 + v26 + 32;
            for (;;) {
                v28 = *(uint32_u *)v27;
                for (;;) {
                    if ((uint32_t)v28 == -1) break;
                    v29 = atomic_cas32(v27, (uint32_t)v28, (uint32_t)(v28 + 1));
                    v30 = (uint32_t)v28 == v29;
                    if ((uint32_t)v28 == v29) {
                        v31 = ((uint64_t)(sub_140005d90(v25, a2, (uint32_t)v4)));
                        v32 = v31 == 0;
                        if (!v32) {
                            xmm6 = *(uint128_t *)(v31 + 32);
                        }
                        v33 = *(uint32_u *)v27;
                        for (;;) {
                            v34 = atomic_cas32(v27, (uint32_t)v33, (uint32_t)(v33 - 1));
                            v35 = (uint32_t)v33 == v34;
                            v2 = v35 ? v33 : (uint64_t)v34;
                            if ((uint32_t)v33 != v34) {
                                v33 = v2;
                            } else {
                                break;
                            }
                        }
                        if (v32) {
                            v3 = 0;
                            return (uint8_t)v2 & v3;
                        }
                        v36 = *(uint32_u *)a1;
                        v37 = (struct s_140005d90_0 *)v1->f0x0_64;
                        v20 = (uint64_t)v37 + v26 + 32;
                        for (;;) {
                            v38 = atomic_cas32(v20, 0, 0xffffffff);
                            if (-v38 == 0) break;
                            pause();
                        }
                        v22 = (struct s_142bdf580_34 *)sub_144dab470(v37, a2, (uint32_t)v4);
                        if (v22 == NULL) {
                            v2 = 0;
                            v23 = atomic_add32(v20, 1);
                            v3 = 1;
                            return (uint8_t)v2 & v3;
                        }
                        *(uint128_t *)(((char *)((void *)v22)) + 32) = v_shuffle32x4(xmm6, v36, 4, 1, 2, 3);
                        v2 = ((uint64_t)v22 & 0xffffffffffffff00) | 1;
                        v23 = atomic_add32(v20, 1);
                        v3 = 1;
                        return (uint8_t)v2 & v3;
                    }
                    v28 = v30 ? v28 : (uint64_t)v29;
                }
                pause();
            }
        } else {
            v6 = (struct s_140005d90_0 *)v1->f0x0_64;
            v7 = (int64_t)v4 * 24;
            v8 = (uint64_t)v6 + v7 + 32;
            for (;;) {
                v9 = *(uint32_u *)v8;
                for (;;) {
                    if ((uint32_t)v9 == -1) break;
                    v10 = atomic_cas32(v8, (uint32_t)v9, (uint32_t)(v9 + 1));
                    v11 = (uint32_t)v9 == v10;
                    if ((uint32_t)v9 == v10) {
                        v12 = (struct s_142bdf580_33 *)sub_140005d90(v6, a2, (uint32_t)v4);
                        v13 = v12 == NULL;
                    if (__builtin_expect(!!((uint32_t)v28 == v29), 0)) {
                            v14 = v12->f0x30_32;
                            *(v256_u *)&local_7c[4] = concat256_128(v_shuffle32x4(v14, v14, 0, 0, 0, 0), *(uint128_t *)(((char *)((void *)v12)) + 32));
                        }
                        v15 = *(uint32_u *)v8;
                        for (;;) {
                            v16 = atomic_cas32(v8, (uint32_t)v15, (uint32_t)(v15 - 1));
                            v17 = (uint32_t)v15 == v16;
                            v2 = v17 ? v15 : (uint64_t)v16;
                            if ((uint32_t)v15 != v16) {
                                v15 = v2;
                            } else {
                                break;
                            }
                        }
                        if (v13) {
                            v3 = 0;
                            return (uint8_t)v2 & v3;
                        }
                        v18 = *(uint32_u *)a1;
                        v19 = (struct s_140005d90_0 *)v1->f0x0_64;
                        v20 = (uint64_t)v19 + v7 + 32;
                        for (;;) {
                            v21 = atomic_cas32(v20, 0, 0xffffffff);
                            if (-v21 == 0) break;
                            pause();
                        }
                        v22 = (struct s_142bdf580_34 *)sub_144dab470(v19, a2, (uint32_t)v4);
                        if (v22 == NULL) {
                            v2 = 0;
                            v23 = atomic_add32(v20, 1);
                            v3 = 1;
                            return (uint8_t)v2 & v3;
                        }
                        v24 = *(v256_u *)&local_7c[4];
                        *(uint128_t *)(((char *)((void *)v22)) + 32) = v_shuffle32x4(trunc128_256(v24), v18, 4, 1, 2, 3);
                        v22->f0x30_32 = extract32_256(v24, 128);
                        v2 = ((uint64_t)v22 & 0xffffffffffffff00) | 1;
                        v23 = atomic_add32(v20, 1);
                        v3 = 1;
                        return (uint8_t)v2 & v3;
                    }
                    v9 = v11 ? v9 : (uint64_t)v10;
                }
                pause();
            }
        }
    }
    return 0;
}

int8_t sub_142bdf760(uint64_t a1, uint32_t a2, struct s_142bdf760_2 *a3, uint32_t a4, uint64_t a5)
{
    void *v1;
    int32_t v2;
    struct s_140005d90_0 *v3;
    uint64_t v4, v5, v8, v11, v14;
    uint32_t v6, v12;
    bool v7, v10, v13;
    uint128_t v9;
    uint32_t local_1c;

    v1 = (void *)a5;
    if (__builtin_expect(!!(((a3 == NULL) | (a2 != 0xdd03a6b9)) != 0), 1)) {
        *(uint32_u *)v1 = 0;
        return 0;
    }
    if ((uint8_t)sub_14003a110(((struct s_140005d90_0 *)(a3->f0x0_64)), a4, &local_1c) == 0 || local_1c != 9) {
        *(uint32_u *)v1 = 0;
        return 0;
    }
    v2 = a3->f0x8_32;
    v3 = (struct s_140005d90_0 *)a3->f0x0_64;
    v4 = (uint64_t)v3 + (int64_t)v2 * 24 + 32;
    for (;;) {
        v5 = *(uint32_u *)v4;
        for (;;) {
            if ((uint32_t)v5 == -1) break;
            v6 = atomic_cas32(v4, (uint32_t)v5, (uint32_t)(v5 + 1));
            v7 = (uint32_t)v5 == v6;
            if ((uint32_t)v5 == v6) {
                v8 = ((uint64_t)(((void * (*)(FD_ANYARGS))sub_140005d90)(v3, a4, (uint32_t)v2,   &v9)));
                v10 = v8 == 0;
                if (!v10) {
                    v9 = *(uint128_t *)(v8 + 32);
                }
                v11 = *(uint32_u *)v4;
                for (;;) {
                    v12 = atomic_cas32(v4, (uint32_t)v11, (uint32_t)(v11 - 1));
                    v13 = (uint32_t)v11 == v12;
                    v14 = v13 ? v11 : (uint64_t)v12;
                    if ((uint32_t)v11 != v12) {
                        v11 = v14;
                    } else {
                        break;
                    }
                }
                if (__builtin_expect(!!(v10), 1)) {
                    *(uint32_u *)v1 = 0;
                    return 0;
                }
                *(uint32_u *)v1 = (uint32_t)(v9 >> 32);
                return 1;
            }
            v5 = v7 ? v5 : (uint64_t)v6;
        }
        pause();
    }
}

int8_t sub_142bdf820(void *a1, uint32_t a2, uint64_t a3, uint32_t a4, uint64_t a5)
{
    struct s_142bdf820_32 *v1;
    uint64_t v2, v6, v7, v8, v16, v21;
    uint8_t v3;
    int32_t v4;
    struct s_140005d90_0 *v5, *v20;
    uint32_t v9, v17, v22, v25;
    bool v10, v14, v18;
    struct s_142bdf820_33 *v11;
    uint128_t v12, v13, v15, v19;
    struct s_142bdf820_34 *v23;
    v256_t v24;
    uint8_t local_6c[36];

    v1 = (struct s_142bdf820_32 *)a5;
    if (__builtin_expect(!!(((v1 == NULL) | (a4 != 0xdd03a6b9)) == 0), 1)) {
        v2 = sub_14003a110(((struct s_140005d90_0 *)(v1->f0x0_64)), a2, local_6c);
        if ((uint8_t)v2 == 0 || *(uint32_u *)local_6c != 9) {
            v3 = 0;
            return (uint8_t)v2 & v3;
        }
        v4 = v1->f0x8_32;
        v5 = (struct s_140005d90_0 *)v1->f0x0_64;
        v6 = (int64_t)v4 * 24;
        v7 = (uint64_t)v5 + v6 + 32;
        for (;;) {
            v8 = *(uint32_u *)v7;
            for (;;) {
                if ((uint32_t)v8 == -1) break;
                v9 = atomic_cas32(v7, (uint32_t)v8, (uint32_t)(v8 + 1));
                v10 = (uint32_t)v8 == v9;
                if ((uint32_t)v8 == v9) {
                    v11 = (struct s_142bdf820_33 *)((void * (*)(FD_ANYARGS))sub_140005d90)(v5, a2, (uint32_t)v4,   &v12,   &v13);
                    v14 = v11 == NULL;
                    if (!v14) {
                        v15 = v11->f0x30_32;
                        v13 = *(uint128_t *)(((char *)((void *)v11)) + 32);
                        v12 = v_shuffle32x4(v15, v15, 0, 0, 0, 0);
                    }
                    v16 = *(uint32_u *)v7;
                    for (;;) {
                        v17 = atomic_cas32(v7, (uint32_t)v16, (uint32_t)(v16 - 1));
                        v18 = (uint32_t)v16 == v17;
                        v2 = v18 ? v16 : (uint64_t)v17;
                        if ((uint32_t)v16 != v17) {
                            v16 = v2;
                        } else {
                            break;
                        }
                    }
                    if (__builtin_expect(!!(v14), 1)) {
                        v3 = 0;
                        return (uint8_t)v2 & v3;
                    }
                    v19 = v_shuffle32x4(v13, (uint128_t)*(uint32_u *)a1, 0, 4, 2, 3);
                    v20 = (struct s_140005d90_0 *)v1->f0x0_64;
                    *(v256_u *)&local_6c[4] = concat256_128(v12, v13);
                    v21 = (uint64_t)v20 + v6 + 32;
                    for (;;) {
                        v22 = atomic_cas32(v21, 0, 0xffffffff);
                        if (-v22 == 0) break;
                        pause();
                    }
                    v23 = (struct s_142bdf820_34 *)sub_144dab470(v20, a2, (uint32_t)v4);
                    v2 = ((uint64_t)v23 & 0xffffffffffffff00) | (uint8_t)(v23 != NULL);
                    if (v23 != NULL) {
                        v24 = *(v256_u *)&local_6c[4];
                        *(uint128_t *)(((char *)((void *)v23)) + 32) = v19;
                        v23->f0x30_32 = extract32_256(v24, 128);
                    }
                    v25 = atomic_add32(v21, 1);
                    v3 = 1;
                    return (uint8_t)v2 & v3;
                }
                v8 = v10 ? v8 : (uint64_t)v9;
            }
            pause();
        }
    }
    return 0;
}

int8_t sub_142bdf960(uint64_t a1, uint32_t a2, struct s_142bdf960_2 *a3, uint32_t a4, uint64_t a5)
{
    void *v1;
    int32_t v2;
    uint32_t v3, v7, v13, v16, v20, v26;
    struct s_140005d90_0 *v4, *v17;
    uint64_t v5, v6, v9, v12, v15, v18, v19, v22, v25;
    bool v8, v11, v14, v21, v24, v27;
    uint128_t v10, v23;
    uint32_t local_1c;

    v1 = (void *)a5;
    if (__builtin_expect(!!(((a3 == NULL) | (a2 != 0xdd03a6b9)) != 0), 0)) {
        *(uint32_u *)v1 = 0;
        return 0;
    }
    if ((uint8_t)sub_14003a110(((struct s_140005d90_0 *)(a3->f0x0_64)), a4, &local_1c) == 0) {
        *(uint32_u *)v1 = 0;
        return 0;
    }
    v2 = a3->f0x8_32;
    v3 = local_1c;
    if (v3 == 9) {
        v4 = (struct s_140005d90_0 *)a3->f0x0_64;
        v5 = (uint64_t)v4 + (int64_t)v2 * 24 + 32;
        for (;;) {
            v6 = *(uint32_u *)v5;
            for (;;) {
                if ((uint32_t)v6 == -1) break;
                v7 = atomic_cas32(v5, (uint32_t)v6, (uint32_t)(v6 + 1));
                v8 = (uint32_t)v6 == v7;
                if ((uint32_t)v6 == v7) {
                    v9 = ((uint64_t)(((void * (*)(FD_ANYARGS))sub_140005d90)(v4, a4, (uint32_t)v2,   &v10)));
                    v11 = v9 == 0;
                    if (!v11) {
                        v10 = *(uint128_t *)(v9 + 32);
                    }
                    v12 = *(uint32_u *)v5;
                    for (;;) {
                        v13 = atomic_cas32(v5, (uint32_t)v12, (uint32_t)(v12 - 1));
                        v14 = (uint32_t)v12 == v13;
                        v15 = v14 ? v12 : (uint64_t)v13;
                        if ((uint32_t)v12 != v13) {
                            v12 = v15;
                        } else {
                            break;
                        }
                    }
                    if (v11) {
                        *(uint32_u *)v1 = 0;
                        return 0;
                    }
                    v16 = v_shuffle64x2(v10, v10, 1, 2);
                    *(uint32_u *)v1 = v16;
                    return 1;
                }
                v6 = v8 ? v6 : (uint64_t)v7;
            }
            pause();
        }
    } else {
        if (__builtin_expect(!!(v3 != 0), 0)) {
            *(uint32_u *)v1 = 0;
            return 0;
        }
        v17 = (struct s_140005d90_0 *)a3->f0x0_64;
        v18 = (uint64_t)v17 + (int64_t)v2 * 24 + 32;
        for (;;) {
            v19 = *(uint32_u *)v18;
            for (;;) {
                if ((uint32_t)v19 == -1) break;
                v20 = atomic_cas32(v18, (uint32_t)v19, (uint32_t)(v19 + 1));
                v21 = (uint32_t)v19 == v20;
                if ((uint32_t)v19 == v20) {
                    v22 = ((uint64_t)(((void * (*)(FD_ANYARGS))sub_140005d90)(v17, a4, (uint32_t)v2,   &v23)));
                    v24 = v22 == 0;
                    if (!v24) {
                        v23 = *(uint128_t *)(v22 + 32);
                    }
                    v25 = *(uint32_u *)v18;
                    for (;;) {
                        v26 = atomic_cas32(v18, (uint32_t)v25, (uint32_t)(v25 - 1));
                        v27 = (uint32_t)v25 == v26;
                        v15 = v27 ? v25 : (uint64_t)v26;
                        if ((uint32_t)v25 != v26) {
                            v25 = v15;
                        } else {
                            break;
                        }
                    }
                    if (v24) {
                        *(uint32_u *)v1 = 0;
                        return 0;
                    }
                    v16 = v_shuffle64x2(v23, v23, 1, 2);
                    *(uint32_u *)v1 = v16;
                    return 1;
                }
                v19 = v21 ? v19 : (uint64_t)v20;
            }
            pause();
        }
    }
}

int8_t sub_142bdfa80(void *a1, uint32_t a2, uint64_t a3, uint32_t a4, uint64_t a5)
{
    struct s_142bdfa80_32 *v1;
    uint64_t v2, v7, v8, v9, v17, v22, v28, v29, v30, v33, v36;
    uint8_t v3;
    int32_t v4;
    uint32_t v5, v10, v18, v23, v25, v31, v37, v41;
    struct s_140005d90_0 *v6, *v21, *v27, *v40;
    bool v11, v15, v19, v32, v35, v38;
    struct s_142bdfa80_33 *v12;
    uint128_t v13, v14, v16, v20, v34, v39;
    struct s_142bdfa80_34 *v24;
    v256_t v26;
    uint8_t local_6c[36];

    v1 = (struct s_142bdfa80_32 *)a5;
    if (__builtin_expect(!!(((v1 == NULL) | (a4 != 0xdd03a6b9)) == 0), 1)) {
        v2 = sub_14003a110(((struct s_140005d90_0 *)(v1->f0x0_64)), a2, local_6c);
        if ((uint8_t)v2 == 0) {
            v3 = 0;
            return (uint8_t)v2 & v3;
        }
        v4 = v1->f0x8_32;
        v5 = *(uint32_u *)local_6c;
        if (!(v5 == 9)) {
            if (v5 != 0) {
                v2 = v5;
                v3 = 0;
                return (uint8_t)v2 & v3;
            }
            v27 = (struct s_140005d90_0 *)v1->f0x0_64;
            v28 = (int64_t)v4 * 24;
            v29 = (uint64_t)v27 + v28 + 32;
            for (;;) {
                v30 = *(uint32_u *)v29;
                for (;;) {
                    if ((uint32_t)v30 == -1) break;
                    v31 = atomic_cas32(v29, (uint32_t)v30, (uint32_t)(v30 + 1));
                    v32 = (uint32_t)v30 == v31;
                    if ((uint32_t)v30 == v31) {
                        v33 = ((uint64_t)(((void * (*)(FD_ANYARGS))sub_140005d90)(v27, a2, (uint32_t)v4,   &v34)));
                        v35 = v33 == 0;
                        if (!v35) {
                            v34 = *(uint128_t *)(v33 + 32);
                        }
                        v36 = *(uint32_u *)v29;
                        for (;;) {
                            v37 = atomic_cas32(v29, (uint32_t)v36, (uint32_t)(v36 - 1));
                            v38 = (uint32_t)v36 == v37;
                            v2 = v38 ? v36 : (uint64_t)v37;
                            if ((uint32_t)v36 != v37) {
                                v36 = v2;
                            } else {
                                break;
                            }
                        }
                        if (v35) {
                            v3 = 0;
                            return (uint8_t)v2 & v3;
                        }
                        v39 = v_shuffle32x4(v34, (uint128_t)*(uint32_u *)a1, 0, 1, 4, 3);
                        v40 = (struct s_140005d90_0 *)v1->f0x0_64;
                        v22 = (uint64_t)v40 + v28 + 32;
                        for (;;) {
                            v41 = atomic_cas32(v22, 0, 0xffffffff);
                            if (-v41 == 0) break;
                            pause();
                        }
                        v24 = (struct s_142bdfa80_34 *)sub_144dab470(v40, a2, (uint32_t)v4);
                        if (v24 == NULL) {
                            v2 = 0;
                            v25 = atomic_add32(v22, 1);
                            v3 = 1;
                            return (uint8_t)v2 & v3;
                        }
                        *(uint128_t *)(((char *)((void *)v24)) + 32) = v39;
                        v2 = ((uint64_t)v24 & 0xffffffffffffff00) | 1;
                        v25 = atomic_add32(v22, 1);
                        v3 = 1;
                        return (uint8_t)v2 & v3;
                    }
                    v30 = v32 ? v30 : (uint64_t)v31;
                }
                pause();
            }
        } else {
            v6 = (struct s_140005d90_0 *)v1->f0x0_64;
            v7 = (int64_t)v4 * 24;
            v8 = (uint64_t)v6 + v7 + 32;
            for (;;) {
                v9 = *(uint32_u *)v8;
                for (;;) {
                    if ((uint32_t)v9 == -1) break;
                    v10 = atomic_cas32(v8, (uint32_t)v9, (uint32_t)(v9 + 1));
                    v11 = (uint32_t)v9 == v10;
                    if ((uint32_t)v9 == v10) {
                        v12 = (struct s_142bdfa80_33 *)((void * (*)(FD_ANYARGS))sub_140005d90)(v6, a2, (uint32_t)v4,   &v13,   &v14);
                        v15 = v12 == NULL;
                        if (!v15) {
                            v16 = v12->f0x30_32;
                            v14 = *(uint128_t *)(((char *)((void *)v12)) + 32);
                            v13 = v_shuffle32x4(v16, v16, 0, 0, 0, 0);
                        }
                        v17 = *(uint32_u *)v8;
                        for (;;) {
                            v18 = atomic_cas32(v8, (uint32_t)v17, (uint32_t)(v17 - 1));
                            v19 = (uint32_t)v17 == v18;
                            v2 = v19 ? v17 : (uint64_t)v18;
                            if ((uint32_t)v17 != v18) {
                                v17 = v2;
                            } else {
                                break;
                            }
                        }
                        if (v15) {
                            v3 = 0;
                            return (uint8_t)v2 & v3;
                        }
                        v20 = v_shuffle32x4(v14, (uint128_t)*(uint32_u *)a1, 0, 1, 4, 3);
                        v21 = (struct s_140005d90_0 *)v1->f0x0_64;
                        *(v256_u *)&local_6c[4] = concat256_128(v13, v14);
                        v22 = (uint64_t)v21 + v7 + 32;
                        for (;;) {
                            v23 = atomic_cas32(v22, 0, 0xffffffff);
                            if (-v23 == 0) break;
                            pause();
                        }
                        v24 = (struct s_142bdfa80_34 *)sub_144dab470(v21, a2, (uint32_t)v4);
                        if (v24 == NULL) {
                            v2 = 0;
                            v25 = atomic_add32(v22, 1);
                            v3 = 1;
                            return (uint8_t)v2 & v3;
                        }
                        v26 = *(v256_u *)&local_6c[4];
                        *(uint128_t *)(((char *)((void *)v24)) + 32) = v20;
                        v24->f0x30_32 = extract32_256(v26, 128);
                        v2 = ((uint64_t)v24 & 0xffffffffffffff00) | 1;
                        v25 = atomic_add32(v22, 1);
                        v3 = 1;
                        return (uint8_t)v2 & v3;
                    }
                    v9 = v11 ? v9 : (uint64_t)v10;
                }
                pause();
            }
        }
    }
    return 0;
}

int8_t sub_142bdfc50(uint64_t a1, uint32_t a2, struct s_142bdfc50_2 *a3, uint32_t a4, uint64_t a5)
{
    void *v1;
    int32_t v2;
    struct s_140005d90_0 *v3;
    uint64_t v4, v5, v8, v11, v14;
    uint32_t v6, v12;
    bool v7, v10, v13;
    uint128_t v9;
    uint32_t local_1c;

    v1 = (void *)a5;
    if (__builtin_expect(!!(((a3 == NULL) | (a2 != 0xdd03a6b9)) != 0), 1)) {
        *(uint32_u *)v1 = 0;
        return 0;
    }
    if ((uint8_t)sub_14003a110(((struct s_140005d90_0 *)(a3->f0x0_64)), a4, &local_1c) == 0 || local_1c != 9) {
        *(uint32_u *)v1 = 0;
        return 0;
    }
    v2 = a3->f0x8_32;
    v3 = (struct s_140005d90_0 *)a3->f0x0_64;
    v4 = (uint64_t)v3 + (int64_t)v2 * 24 + 32;
    for (;;) {
        v5 = *(uint32_u *)v4;
        for (;;) {
            if ((uint32_t)v5 == -1) break;
            v6 = atomic_cas32(v4, (uint32_t)v5, (uint32_t)(v5 + 1));
            v7 = (uint32_t)v5 == v6;
            if ((uint32_t)v5 == v6) {
                v8 = ((uint64_t)(((void * (*)(FD_ANYARGS))sub_140005d90)(v3, a4, (uint32_t)v2,   &v9)));
                v10 = v8 == 0;
                if (!v10) {
                    v9 = *(uint128_t *)(v8 + 32);
                }
                v11 = *(uint32_u *)v4;
                for (;;) {
                    v12 = atomic_cas32(v4, (uint32_t)v11, (uint32_t)(v11 - 1));
                    v13 = (uint32_t)v11 == v12;
                    v14 = v13 ? v11 : (uint64_t)v12;
                    if ((uint32_t)v11 != v12) {
                        v11 = v14;
                    } else {
                        break;
                    }
                }
                if (__builtin_expect(!!(v10), 1)) {
                    *(uint32_u *)v1 = 0;
                    return 0;
                }
                *(uint32_u *)v1 = (uint32_t)(v9 >> 96);
                return 1;
            }
            v5 = v7 ? v5 : (uint64_t)v6;
        }
        pause();
    }
}

int8_t sub_142bdfd10(void *a1, uint32_t a2, uint64_t a3, uint32_t a4, uint64_t a5)
{
    struct s_142bdfd10_32 *v1;
    uint64_t v2, v6, v7, v8, v16, v21;
    uint8_t v3;
    int32_t v4;
    struct s_140005d90_0 *v5, *v20;
    uint32_t v9, v17, v22, v25;
    bool v10, v14, v18;
    struct s_142bdfd10_33 *v11;
    uint128_t v12, v13, v15, v19;
    struct s_142bdfd10_34 *v23;
    v256_t v24;
    uint8_t local_6c[36];

    v1 = (struct s_142bdfd10_32 *)a5;
    if (__builtin_expect(!!(((v1 == NULL) | (a4 != 0xdd03a6b9)) == 0), 1)) {
        v2 = sub_14003a110(((struct s_140005d90_0 *)(v1->f0x0_64)), a2, local_6c);
        if ((uint8_t)v2 == 0 || *(uint32_u *)local_6c != 9) {
            v3 = 0;
            return (uint8_t)v2 & v3;
        }
        v4 = v1->f0x8_32;
        v5 = (struct s_140005d90_0 *)v1->f0x0_64;
        v6 = (int64_t)v4 * 24;
        v7 = (uint64_t)v5 + v6 + 32;
        for (;;) {
            v8 = *(uint32_u *)v7;
            for (;;) {
                if ((uint32_t)v8 == -1) break;
                v9 = atomic_cas32(v7, (uint32_t)v8, (uint32_t)(v8 + 1));
                v10 = (uint32_t)v8 == v9;
                if ((uint32_t)v8 == v9) {
                    v11 = (struct s_142bdfd10_33 *)((void * (*)(FD_ANYARGS))sub_140005d90)(v5, a2, (uint32_t)v4,   &v12,   &v13);
                    v14 = v11 == NULL;
                    if (!v14) {
                        v15 = v11->f0x30_32;
                        v13 = *(uint128_t *)(((char *)((void *)v11)) + 32);
                        v12 = v_shuffle32x4(v15, v15, 0, 0, 0, 0);
                    }
                    v16 = *(uint32_u *)v7;
                    for (;;) {
                        v17 = atomic_cas32(v7, (uint32_t)v16, (uint32_t)(v16 - 1));
                        v18 = (uint32_t)v16 == v17;
                        v2 = v18 ? v16 : (uint64_t)v17;
                        if ((uint32_t)v16 != v17) {
                            v16 = v2;
                        } else {
                            break;
                        }
                    }
                    if (__builtin_expect(!!(v14), 1)) {
                        v3 = 0;
                        return (uint8_t)v2 & v3;
                    }
                    v19 = v_shuffle32x4(v13, (uint128_t)*(uint32_u *)a1, 0, 1, 2, 4);
                    v20 = (struct s_140005d90_0 *)v1->f0x0_64;
                    *(v256_u *)&local_6c[4] = concat256_128(v12, v13);
                    v21 = (uint64_t)v20 + v6 + 32;
                    for (;;) {
                        v22 = atomic_cas32(v21, 0, 0xffffffff);
                        if (-v22 == 0) break;
                        pause();
                    }
                    v23 = (struct s_142bdfd10_34 *)sub_144dab470(v20, a2, (uint32_t)v4);
                    v2 = ((uint64_t)v23 & 0xffffffffffffff00) | (uint8_t)(v23 != NULL);
                    if (v23 != NULL) {
                        v24 = *(v256_u *)&local_6c[4];
                        *(uint128_t *)(((char *)((void *)v23)) + 32) = v19;
                        v23->f0x30_32 = extract32_256(v24, 128);
                    }
                    v25 = atomic_add32(v21, 1);
                    v3 = 1;
                    return (uint8_t)v2 & v3;
                }
                v8 = v10 ? v8 : (uint64_t)v9;
            }
            pause();
        }
    }
    return 0;
}

int8_t sub_142bdfe50(struct s_142bdfe50_0 *a1, uint64_t a2, uint64_t a3, uint32_t a4, uint64_t a5)
{
    struct s_142bdfe50_32 *v1;
    void *v2, *v9, *v11;
    struct s_142bdfe50_33 *v3;
    struct s_142bdfe50_34 *v4;
    uint32_t v5;
    struct s_142bdfe50_36 *v6;
    uint64_t v7, v8;
    uint16_t v10;
    uint128_t v12;
    uint8_t local_28[6];

    v1 = (struct s_142bdfe50_32 *)a5;
    v2 = *(ptr_u *)a1->f0x8_64;
    v3 = (struct s_142bdfe50_33 *)VCALL(v2, 32)(v2);
    if (v3 != NULL) {
        v4 = (struct s_142bdfe50_34 *)v3->f0x170_64;
        if (v4 != NULL) {
            sub_1444560b0(((struct s_14002cd70_0 *)(v3)), ((struct s_1402c5990_0 *)(local_28)), a4);
            v5 = *(uint32_u *)local_28;
            if (v5 != 0) {
                v6 = (struct s_142bdfe50_36 *)v4->f0x108_64;
                v7 = *(uint64_u *)(*(uint64_u *)&g_14abbf348 + 40) + ((uint32_t)(uint16_t)v5 << 4);
                if (*(uint16_u *)(v7 + 8) != (uint16_t)(v5 >> 16)) {
                    v8 = 0xffff;
                } else {
                    v9 = *(ptr_u *)v7;
                    if (v9 == NULL) {
                        v8 = 0xffff;
                    } else {
                        v10 = *(uint16_u *)&local_28[4];
                        if (v10 == 0xfffe) {
                            v8 = 0xfffe;
                        } else {
                            v8 = (uint16_t)sub_1403dc2f0(v9, v10);
                        }
                    }
                }
                v11 = *(ptr_u *)(v6->f0x70_64 + (v8 << 3));
                v12 = *(uint128_t *)(((char *)(v11)) + 64);
                v1->f0x0_64 = v12;
                v1->f0x8_32 = (uint32_t)(v12 >> 64);
                return 1;
            }
        }
    }
    v1->f0x0_64 = 0;
    v1->f0x8_32 = 0;
    return 0;
}

int8_t sub_142bdff30(struct s_142bdff30_0 *a1, uint32_t a2, struct s_142bdff30_2 *a3)
{
    void *v1, *v8, *v12;
    struct s_142bdff30_32 *v2;
    struct s_142bdff30_33 *v3;
    uint32_t v4;
    struct s_142bdff30_35 *v5;
    uint64_t v6, v7, v10;
    uint16_t v9;
    uint128_t v11, v13;
    uint8_t local_40[6];
    uint128_t local_38;

    v1 = *(ptr_u *)a3->f0x8_64;
    v2 = (struct s_142bdff30_32 *)VCALL(v1, 32)(v1);
    if (v2 == NULL) {
        return 0;
    }
    v3 = (struct s_142bdff30_33 *)v2->f0x170_64;
    if (v3 == NULL) {
        return 0;
    }
    sub_1444560b0(((struct s_14002cd70_0 *)(v2)), ((struct s_1402c5990_0 *)(local_40)), a2);
    v4 = *(uint32_u *)local_40;
    if (v4 == 0) {
        return 0;
    }
    v5 = (struct s_142bdff30_35 *)v3->f0x108_64;
    v6 = *(uint64_u *)(*(uint64_u *)&g_14abbf348 + 40) + ((uint32_t)(uint16_t)v4 << 4);
    if (*(uint16_u *)(v6 + 8) != (uint16_t)(v4 >> 16)) {
        v7 = 0xffff;
    } else {
        v8 = *(ptr_u *)v6;
        if (v8 == NULL) {
            v7 = 0xffff;
        } else {
            v9 = *(uint16_u *)&local_40[4];
            if (v9 == 0xfffe) {
                v7 = 0xfffe;
            } else {
                v7 = (uint16_t)sub_1403dc2f0(v8, v9);
            }
        }
    }
    v10 = a1->f0x4_64;
    v11 = a1->f0x0_32;
    v12 = *(ptr_u *)(v5->f0x70_64 + (v7 << 3));
    v13 = insert128(v11, v10, 64, 64);
    local_38 = v_shuffle32x4(v_shuffle32x4(v13, (uint128_t)v10, 0, 2, 5, 7), v11, 0, 1, 2, 4);
    VCALL(v12, 4)(v12, &local_38, v13);
    return 1;
}

int8_t sub_142be0020(struct s_142be0020_0 *a1, uint64_t a2, uint64_t a3, uint32_t a4, uint64_t a5)
{
    void *v1, *v2, *v9;
    struct s_142be0020_32 *v3;
    struct s_142be0020_33 *v4;
    uint32_t v5;
    struct s_142be0020_35 *v6;
    uint64_t v7, v8, v13;
    uint16_t v10;
    struct s_142be0020_36 *v11;
    uint8_t v12;
    uint8_t local_28[6];

    v1 = (void *)a5;
    v2 = *(ptr_u *)a1->f0x8_64;
    v3 = (struct s_142be0020_32 *)VCALL(v2, 32)(v2);
    if (v3 == NULL) {
        *(uint32_u *)v1 = 0;
        return 0;
    }
    v4 = (struct s_142be0020_33 *)v3->f0x170_64;
    if (v4 == NULL) {
        *(uint32_u *)v1 = 0;
        return 0;
    }
    sub_1444560b0(((struct s_14002cd70_0 *)(v3)), ((struct s_1402c5990_0 *)(local_28)), a4);
    v5 = *(uint32_u *)local_28;
    if (v5 == 0) {
        *(uint32_u *)v1 = 0;
        return 0;
    }
    v6 = (struct s_142be0020_35 *)v4->f0x108_64;
    v7 = *(uint64_u *)(*(uint64_u *)&g_14abbf348 + 40) + ((uint32_t)(uint16_t)v5 << 4);
    if (*(uint16_u *)(v7 + 8) != (uint16_t)(v5 >> 16)) {
        v8 = 0xffff;
    } else {
        v9 = *(ptr_u *)v7;
        if (v9 == NULL) {
            v8 = 0xffff;
        } else {
            v10 = *(uint16_u *)&local_28[4];
            if (v10 == 0xfffe) {
                v8 = 0xfffe;
            } else {
                v8 = (uint16_t)sub_1403dc2f0(v9, v10);
            }
        }
    }
    v11 = ((struct s_140003c30_33 *)(*(ptr_u *)(v6->f0x70_64 + (v8 << 3))));
    v12 = v11->f0x10_8;
    if (__builtin_expect(!!(v12 == 1), 1)) {
        v13 = 44;
    } else {
        if (v12 != 2) {
            *(uint32_u *)v1 = 0;
            return 0;
        }
        v13 = 112;
    }
    *(uint32_u *)v1 = *(uint32_u *)(((char *)((void *)v11)) + v13);
    return 1;
}

int8_t sub_142be0110(void *a1, uint32_t a2, struct s_142be0110_2 *a3)
{
    void *v1, *v8;
    struct s_142be0110_32 *v2;
    struct s_142be0110_33 *v3;
    int32_t v4, v11;
    struct s_142be0110_35 *v5;
    uint64_t v6, v7, v14;
    uint16_t v9;
    struct class_14667b290 *v10;
    uint8_t v12;
    uint128_t v13;
    uint8_t local_60[6];
    uint8_t local_58[16];
    uint8_t local_48[16];

    v1 = *(ptr_u *)a3->f0x8_64;
    v2 = (struct s_142be0110_32 *)VCALL(v1, 32)(v1);
    if (v2 == NULL) {
        return 0;
    }
    v3 = (struct s_142be0110_33 *)v2->f0x170_64;
    if (v3 == NULL) {
        return 0;
    }
    sub_1444560b0(((struct s_14002cd70_0 *)(v2)), ((struct s_1402c5990_0 *)(local_60)), a2);
    v4 = *(uint32_u *)local_60;
    if (v4 == 0) {
        return 0;
    }
    v5 = (struct s_142be0110_35 *)v3->f0x108_64;
    v6 = *(uint64_u *)(*(uint64_u *)&g_14abbf348 + 40) + ((uint32_t)(uint16_t)v4 << 4);
    if (*(uint16_u *)(v6 + 8) != (uint16_t)(v4 >> 16)) {
        v7 = 0xffff;
    } else {
        v8 = *(ptr_u *)v6;
        if (v8 == NULL) {
            v7 = 0xffff;
        } else {
            v9 = *(uint16_u *)&local_60[4];
            if (__builtin_expect(!!(v9 == 0xfffe), 0)) {
                v7 = 0xfffe;
            } else {
                v7 = (uint16_t)sub_1403dc2f0(v8, v9);
            }
        }
    }
    v10 = ((struct class_14667b290 *)(*(ptr_u *)(v5->f0x70_64 + (v7 << 3))));
    if (v10 == NULL) {
        return 0;
    }
    v11 = *(uint32_u *)a1;
    v12 = v10->f0x10_8;
    if (!(v12 == 2)) {
        if (v12 != 1) {
            return 0;
        }
        v13 = *(uint128_t *)(((char *)((void *)v10)) + 64);
        sub_144fd5ea0(v10, v11);
        v14 = (uint64_t)local_48;
    } else {
        v13 = *(uint128_t *)(((char *)((void *)v10)) + 64);
        sub_144ee4910(((struct class_14667bba0 *)(v10)), v11, v10->f0x74_32, v10->f0x78_32);
        v14 = (uint64_t)local_58;
    }
    *(uint128_t *)v14 = v13;
    v10->vt->vf4(v10, v14);
    return 1;
}

int8_t sub_142be0230(struct s_142be0230_0 *a1, uint64_t a2, uint64_t a3, uint32_t a4, uint64_t a5)
{
    void *v1, *v2, *v9;
    struct s_142be0230_32 *v3;
    struct s_142be0230_33 *v4;
    uint32_t v5;
    struct s_142be0230_35 *v6;
    uint64_t v7, v8;
    uint16_t v10;
    struct s_142be0230_36 *v11;
    uint8_t local_28[6];

    v1 = (void *)a5;
    v2 = *(ptr_u *)a1->f0x8_64;
    v3 = (struct s_142be0230_32 *)VCALL(v2, 32)(v2);
    if (v3 == NULL) {
        *(uint32_u *)v1 = 0;
        return 0;
    }
    v4 = (struct s_142be0230_33 *)v3->f0x170_64;
    if (v4 == NULL) {
        *(uint32_u *)v1 = 0;
        return 0;
    }
    sub_1444560b0(((struct s_14002cd70_0 *)(v3)), ((struct s_1402c5990_0 *)(local_28)), a4);
    v5 = *(uint32_u *)local_28;
    if (v5 == 0) {
        *(uint32_u *)v1 = 0;
        return 0;
    }
    v6 = (struct s_142be0230_35 *)v4->f0x108_64;
    v7 = *(uint64_u *)(*(uint64_u *)&g_14abbf348 + 40) + ((uint32_t)(uint16_t)v5 << 4);
    if (*(uint16_u *)(v7 + 8) != (uint16_t)(v5 >> 16)) {
        v8 = 0xffff;
    } else {
        v9 = *(ptr_u *)v7;
        if (v9 == NULL) {
            v8 = 0xffff;
        } else {
            v10 = *(uint16_u *)&local_28[4];
            if (__builtin_expect(!!(v10 == 0xfffe), 0)) {
                v8 = 0xfffe;
            } else {
                v8 = (uint16_t)sub_1403dc2f0(v9, v10);
            }
        }
    }
    v11 = ((struct s_142be0230_36 *)(*(ptr_u *)(v6->f0x70_64 + (v8 << 3))));
    if (v11->f0x10_8 == 2) {
        *(uint32_u *)v1 = v11->f0x74_32;
        return 1;
    }
    *(uint32_u *)v1 = 0;
    return 0;
}

int8_t sub_142be0300(void *a1, uint32_t a2, struct s_142be0300_2 *a3)
{
    void *v1, *v8;
    struct s_142be0300_32 *v2;
    struct s_142be0300_33 *v3;
    uint32_t v4;
    struct s_142be0300_35 *v5;
    uint64_t v6, v7;
    int16_t v9;
    struct class_14667bba0 *v10;
    uint128_t v11;
    uint8_t local_50[6];
    uint128_t local_48;

    v1 = *(ptr_u *)a3->f0x8_64;
    v2 = (struct s_142be0300_32 *)VCALL(v1, 32)(v1);
    if (v2 == NULL) {
        return 0;
    }
    v3 = (struct s_142be0300_33 *)v2->f0x170_64;
    if (v3 == NULL) {
        return 0;
    }
    sub_1444560b0(((struct s_14002cd70_0 *)(v2)), ((struct s_1402c5990_0 *)(local_50)), a2);
    v4 = *(uint32_u *)local_50;
    if (v4 == 0) {
        return 0;
    }
    v5 = (struct s_142be0300_35 *)v3->f0x108_64;
    v6 = *(uint64_u *)(*(uint64_u *)&g_14abbf348 + 40) + ((uint32_t)(uint16_t)v4 << 4);
    if (*(uint16_u *)(v6 + 8) != (uint16_t)(v4 >> 16)) {
        v7 = 0xffff;
    } else {
        v8 = *(ptr_u *)v6;
        if (v8 == NULL) {
            v7 = 0xffff;
        } else {
            v9 = *(uint16_u *)&local_50[4];
            if (v9 == 0xfffe) {
                v7 = 0xfffe;
            } else {
                v7 = (uint16_t)sub_1403dc2f0(v8, v9);
            }
        }
    }
    v10 = ((struct class_14667bba0 *)(*(ptr_u *)(v5->f0x70_64 + (v7 << 3))));
    if (v10 != NULL && v10->f0x10_8 == 2) {
        v11 = *(uint128_t *)(((char *)((void *)v10)) + 64);
        sub_144ee4910(v10, v10->f0x70_32, *(uint32_u *)a1, v10->f0x78_32);
        local_48 = v11;
        v10->vt->vf4(v10, &local_48);
        return 1;
    }
    return 0;
}

int8_t sub_142be0400(struct s_142be0400_0 *a1, uint64_t a2, uint64_t a3, uint32_t a4, uint64_t a5)
{
    void *v1, *v2, *v9;
    struct s_142be0400_32 *v3;
    struct s_142be0400_33 *v4;
    uint32_t v5;
    struct s_142be0400_35 *v6;
    uint64_t v7, v8;
    uint16_t v10;
    struct s_142be0400_36 *v11;
    uint8_t v12;
    float v13, v14;
    uint8_t local_28[6];

    v1 = (void *)a5;
    v2 = *(ptr_u *)a1->f0x8_64;
    v3 = (struct s_142be0400_32 *)VCALL(v2, 32)(v2);
    if (v3 == NULL) {
        *(uint32_u *)v1 = 0;
        return 0;
    }
    v4 = (struct s_142be0400_33 *)v3->f0x170_64;
    if (v4 == NULL) {
        *(uint32_u *)v1 = 0;
        return 0;
    }
    sub_1444560b0(((struct s_14002cd70_0 *)(v3)), ((struct s_1402c5990_0 *)(local_28)), a4);
    v5 = *(uint32_u *)local_28;
    if (v5 == 0) {
        *(uint32_u *)v1 = 0;
        return 0;
    }
    v6 = (struct s_142be0400_35 *)v4->f0x108_64;
    v7 = *(uint64_u *)(*(uint64_u *)&g_14abbf348 + 40) + ((uint32_t)(uint16_t)v5 << 4);
    if (*(uint16_u *)(v7 + 8) != (uint16_t)(v5 >> 16)) {
        v8 = 0xffff;
    } else {
        v9 = *(ptr_u *)v7;
        if (v9 == NULL) {
            v8 = 0xffff;
        } else {
            v10 = *(uint16_u *)&local_28[4];
            if (__builtin_expect(!!(v10 == 0xfffe), 0)) {
                v8 = 0xfffe;
            } else {
                v8 = (uint16_t)sub_1403dc2f0(v9, v10);
            }
        }
    }
    v11 = ((struct s_142be0400_36 *)(*(ptr_u *)(v6->f0x70_64 + (v8 << 3))));
    v12 = v11->f0x10_8;
    if (v12 == 1) {
        v13 = v11->f0x14_f32 - v11->f0x2c_f32;
        v14 = v13 + v13;
    } else if (v12 == 2) {
        v14 = as_f32(v11->f0x78_32);
    } else {
        if (v12 != 3) {
            *(uint32_u *)v1 = 0;
            return 0;
        }
        v14 = v11->f0x24_f32 - v11->f0x34_f32;
    }
    *(float_u *)v1 = v14;
    return 1;
}

int8_t sub_142be0500(void *a1, uint32_t a2, struct s_142be0500_2 *a3)
{
    void *v1, *v8;
    struct s_142be0500_32 *v2;
    struct s_142be0500_33 *v3;
    uint32_t v4;
    struct s_142be0500_35 *v5;
    uint64_t v6, v7, v14;
    uint16_t v9;
    struct class_14667b290 *v10;
    uint128_t v11, v13;
    uint8_t v12;
    uint8_t local_80[6];
    uint128_t local_78;
    uint8_t local_68[16];
    uint8_t local_58[16];
    uint8_t local_48[16];

    v1 = *(ptr_u *)a3->f0x8_64;
    v2 = (struct s_142be0500_32 *)VCALL(v1, 32)(v1);
    if (v2 == NULL) {
        return 0;
    }
    v3 = (struct s_142be0500_33 *)v2->f0x170_64;
    if (v3 == NULL) {
        return 0;
    }
    sub_1444560b0(((struct s_14002cd70_0 *)(v2)), ((struct s_1402c5990_0 *)(local_80)), a2);
    v4 = *(uint32_u *)local_80;
    if (v4 == 0) {
        return 0;
    }
    v5 = (struct s_142be0500_35 *)v3->f0x108_64;
    v6 = *(uint64_u *)(*(uint64_u *)&g_14abbf348 + 40) + ((uint32_t)(uint16_t)v4 << 4);
    if (*(uint16_u *)(v6 + 8) != (uint16_t)(v4 >> 16)) {
        v7 = 0xffff;
    } else {
        v8 = *(ptr_u *)v6;
        if (v8 == NULL) {
            v7 = 0xffff;
        } else {
            v9 = *(uint16_u *)&local_80[4];
            if (v9 == 0xfffe) {
                v7 = 0xfffe;
            } else {
                v7 = (uint16_t)sub_1403dc2f0(v8, v9);
            }
        }
    }
    v10 = ((struct class_14667b290 *)(*(ptr_u *)(v5->f0x70_64 + (v7 << 3))));
    if (v10 == NULL) {
        return 0;
    }
    v11 = *(uint32_u *)a1;
    v12 = v10->f0x10_8;
    if (v12 == 1) {
        v13 = *(uint128_t *)(((char *)((void *)v10)) + 64);
        sub_14517f870(v10, v10->f0x2c_32, v11);
        v14 = (uint64_t)local_58;
    } else if (v12 == 2) {
        v13 = *(uint128_t *)(((char *)((void *)v10)) + 64);
        sub_144ee4910(((struct class_14667bba0 *)(v10)), v10->f0x70_32, v10->f0x74_32, v11);
        v14 = (uint64_t)local_68;
    } else {
        if (v12 != 3) {
            return 0;
        }
        v13 = *(uint128_t *)(((char *)((void *)v10)) + 64);
        local_78 = v_shuffle32x4(v_fsub32x4(*(uint128_t *)(((char *)((void *)v10)) + 32), *(uint128_u *)(((char *)((void *)v10)) + 48)), v11, 0, 4, 2, 3);
        sub_144fda6a0(((struct class_14667b090 *)(v10)), &local_78);
        v14 = (uint64_t)local_48;
    }
    *(uint128_t *)v14 = v13;
    v10->vt->vf4(v10, v14);
    return 1;
}

int8_t sub_142be0660(struct s_142be0660_0 *a1, uint64_t a2, uint64_t a3, uint32_t a4, uint64_t a5)
{
    void *v1, *v2, *v9;
    struct s_142be0660_32 *v3;
    struct s_142be0660_33 *v4;
    uint32_t v5;
    struct s_142be0660_35 *v6;
    uint64_t v7, v8;
    uint16_t v10;
    struct s_142be0660_36 *v11;
    uint8_t local_28[6];

    v1 = (void *)a5;
    v2 = *(ptr_u *)a1->f0x8_64;
    v3 = (struct s_142be0660_32 *)VCALL(v2, 32)(v2);
    if (v3 == NULL) {
        *(uint32_u *)v1 = 0;
        return 0;
    }
    v4 = (struct s_142be0660_33 *)v3->f0x170_64;
    if (v4 == NULL) {
        *(uint32_u *)v1 = 0;
        return 0;
    }
    sub_1444560b0(((struct s_14002cd70_0 *)(v3)), ((struct s_1402c5990_0 *)(local_28)), a4);
    v5 = *(uint32_u *)local_28;
    if (v5 == 0) {
        *(uint32_u *)v1 = 0;
        return 0;
    }
    v6 = (struct s_142be0660_35 *)v4->f0x108_64;
    v7 = *(uint64_u *)(*(uint64_u *)&g_14abbf348 + 40) + ((uint32_t)(uint16_t)v5 << 4);
    if (*(uint16_u *)(v7 + 8) != (uint16_t)(v5 >> 16)) {
        v8 = 0xffff;
    } else {
        v9 = *(ptr_u *)v7;
        if (v9 == NULL) {
            v8 = 0xffff;
        } else {
            v10 = *(uint16_u *)&local_28[4];
            if (v10 == 0xfffe) {
                v8 = 0xfffe;
            } else {
                v8 = (uint16_t)sub_1403dc2f0(v9, v10);
            }
        }
    }
    v11 = ((struct s_142be0660_36 *)(*(ptr_u *)(v6->f0x70_64 + (v8 << 3))));
    if (v11->f0x10_8 == 3) {
        *(float_u *)v1 = v11->f0x20_f32 - v11->f0x30_f32;
        return 1;
    }
    *(uint32_u *)v1 = 0;
    return 0;
}

int8_t sub_142be0740(void *a1, uint32_t a2, struct s_142be0740_2 *a3)
{
    void *v1, *v8;
    struct s_142be0740_32 *v2;
    struct s_142be0740_33 *v3;
    uint32_t v4;
    struct s_142be0740_35 *v5;
    uint64_t v6, v7;
    uint16_t v9;
    struct class_14667b090 *v10;
    uint128_t v11;
    uint8_t local_60[6];
    uint128_t local_58;
    uint128_t local_48;

    v1 = *(ptr_u *)a3->f0x8_64;
    v2 = (struct s_142be0740_32 *)VCALL(v1, 32)(v1);
    if (v2 == NULL) {
        return 0;
    }
    v3 = (struct s_142be0740_33 *)v2->f0x170_64;
    if (v3 == NULL) {
        return 0;
    }
    sub_1444560b0(((struct s_14002cd70_0 *)(v2)), ((struct s_1402c5990_0 *)(local_60)), a2);
    v4 = *(uint32_u *)local_60;
    if (v4 == 0) {
        return 0;
    }
    v5 = (struct s_142be0740_35 *)v3->f0x108_64;
    v6 = *(uint64_u *)(*(uint64_u *)&g_14abbf348 + 40) + ((uint32_t)(uint16_t)v4 << 4);
    if (*(uint16_u *)(v6 + 8) != (uint16_t)(v4 >> 16)) {
        v7 = 0xffff;
    } else {
        v8 = *(ptr_u *)v6;
        if (v8 == NULL) {
            v7 = 0xffff;
        } else {
            v9 = *(uint16_u *)&local_60[4];
            if (v9 == 0xfffe) {
                v7 = 0xfffe;
            } else {
                v7 = (uint16_t)sub_1403dc2f0(v8, v9);
            }
        }
    }
    v10 = ((struct class_14667b090 *)(*(ptr_u *)(v5->f0x70_64 + (v7 << 3))));
    if (v10 != NULL && v10->f0x10_8 == 3) {
        v11 = *(uint128_t *)(((char *)((void *)v10)) + 64);
        local_58 = v_shuffle32x4(v_fsub32x4(*(uint128_t *)(((char *)((void *)v10)) + 32), *(uint128_u *)(((char *)((void *)v10)) + 48)), (uint128_t)*(uint32_u *)a1, 4, 1, 2, 3);
        sub_144fda6a0(v10, &local_58);
        local_48 = v11;
        v10->vt->vf4(v10, &local_48);
        return 1;
    }
    return 0;
}

int8_t sub_142be0850(struct s_142be0850_0 *a1, uint64_t a2, uint64_t a3, uint32_t a4, uint64_t a5)
{
    void *v1, *v2, *v9;
    struct s_142be0850_32 *v3;
    struct s_142be0850_33 *v4;
    uint32_t v5;
    struct s_142be0850_35 *v6;
    uint64_t v7, v8;
    uint16_t v10;
    struct s_142be0850_36 *v11;
    uint8_t local_28[6];

    v1 = (void *)a5;
    v2 = *(ptr_u *)a1->f0x8_64;
    v3 = (struct s_142be0850_32 *)VCALL(v2, 32)(v2);
    if (v3 == NULL) {
        *(uint32_u *)v1 = 0;
        return 0;
    }
    v4 = (struct s_142be0850_33 *)v3->f0x170_64;
    if (v4 == NULL) {
        *(uint32_u *)v1 = 0;
        return 0;
    }
    sub_1444560b0(((struct s_14002cd70_0 *)(v3)), ((struct s_1402c5990_0 *)(local_28)), a4);
    v5 = *(uint32_u *)local_28;
    if (v5 == 0) {
        *(uint32_u *)v1 = 0;
        return 0;
    }
    v6 = (struct s_142be0850_35 *)v4->f0x108_64;
    v7 = *(uint64_u *)(*(uint64_u *)&g_14abbf348 + 40) + ((uint32_t)(uint16_t)v5 << 4);
    if (*(uint16_u *)(v7 + 8) != (uint16_t)(v5 >> 16)) {
        v8 = 0xffff;
    } else {
        v9 = *(ptr_u *)v7;
        if (v9 == NULL) {
            v8 = 0xffff;
        } else {
            v10 = *(uint16_u *)&local_28[4];
            if (v10 == 0xfffe) {
                v8 = 0xfffe;
            } else {
                v8 = (uint16_t)sub_1403dc2f0(v9, v10);
            }
        }
    }
    v11 = ((struct s_142be0850_36 *)(*(ptr_u *)(v6->f0x70_64 + (v8 << 3))));
    if (v11->f0x10_8 == 3) {
        *(float_u *)v1 = v11->f0x28_f32 - v11->f0x38_f32;
        return 1;
    }
    *(uint32_u *)v1 = 0;
    return 0;
}

int8_t sub_142be0930(void *a1, uint32_t a2, struct s_142be0930_2 *a3)
{
    void *v1, *v8;
    struct s_142be0930_32 *v2;
    struct s_142be0930_33 *v3;
    uint32_t v4;
    struct s_142be0930_35 *v5;
    uint64_t v6, v7;
    uint16_t v9;
    struct class_14667b090 *v10;
    uint128_t v11;
    uint8_t local_60[6];
    uint128_t local_58;
    uint128_t local_48;

    v1 = *(ptr_u *)a3->f0x8_64;
    v2 = (struct s_142be0930_32 *)VCALL(v1, 32)(v1);
    if (v2 == NULL) {
        return 0;
    }
    v3 = (struct s_142be0930_33 *)v2->f0x170_64;
    if (v3 == NULL) {
        return 0;
    }
    sub_1444560b0(((struct s_14002cd70_0 *)(v2)), ((struct s_1402c5990_0 *)(local_60)), a2);
    v4 = *(uint32_u *)local_60;
    if (v4 == 0) {
        return 0;
    }
    v5 = (struct s_142be0930_35 *)v3->f0x108_64;
    v6 = *(uint64_u *)(*(uint64_u *)&g_14abbf348 + 40) + ((uint32_t)(uint16_t)v4 << 4);
    if (*(uint16_u *)(v6 + 8) != (uint16_t)(v4 >> 16)) {
        v7 = 0xffff;
    } else {
        v8 = *(ptr_u *)v6;
        if (v8 == NULL) {
            v7 = 0xffff;
        } else {
            v9 = *(uint16_u *)&local_60[4];
            if (v9 == 0xfffe) {
                v7 = 0xfffe;
            } else {
                v7 = (uint16_t)sub_1403dc2f0(v8, v9);
            }
        }
    }
    v10 = ((struct class_14667b090 *)(*(ptr_u *)(v5->f0x70_64 + (v7 << 3))));
    if (v10 != NULL && v10->f0x10_8 == 3) {
        v11 = *(uint128_t *)(((char *)((void *)v10)) + 64);
        local_58 = v_shuffle32x4(v_fsub32x4(*(uint128_t *)(((char *)((void *)v10)) + 32), *(uint128_u *)(((char *)((void *)v10)) + 48)), (uint128_t)*(uint32_u *)a1, 0, 1, 4, 3);
        sub_144fda6a0(v10, &local_58);
        local_48 = v11;
        v10->vt->vf4(v10, &local_48);
        return 1;
    }
    return 0;
}

int8_t sub_142be0a40(struct s_142be0a40_0 *a1, uint64_t a2, uint64_t a3, uint32_t a4, uint64_t a5)
{
    uint64_t v1, v10;
    void *v2, *v3, *v4;
    struct s_142be0a40_32 *v5;
    int16_t v6;
    struct s_14003ee70_0 *v7;
    struct s_142be0a40_33 *v8;
    uint8_t v9;
    float v11;
    uint8_t local_58[64];

    v1 = (uint64_t)local_58 & 0xffffffffffffffe0;
    v2 = (void *)a5;
    v3 = *(ptr_u *)a1->f0x8_64;
    v4 = (void *)VCALL(v3, 32)(v3);
    if (v4 == NULL) {
        *(uint32_u *)v2 = 0;
        return 0;
    }
    v5 = (struct s_142be0a40_32 *)VCALL(v4, 172)(v4);
    if (v5 == NULL) {
        *(uint32_u *)v2 = 0;
        return 0;
    }
    v6 = *(uint16_u *)(((char *)((void *)v5)) + ((uint64_t)*(uint8_t *)&g_148007900 << 2) + 122);
    if (v6 == -1) {
        *(uint32_u *)v2 = 0;
        return 0;
    }
    v7 = ((struct s_14003ee70_0 *)(*(ptr_u *)(v5->f0x10_64 + ((uint64_t)(uint32_t)v6 << 3))));
    if (v7 == NULL) {
        *(uint32_u *)v2 = 0;
        return 0;
    }
    v8 = (struct s_142be0a40_33 *)sub_14003ee70(v7, a4);
    if (__builtin_expect(!!(v8 == NULL), 1)) {
        *(uint32_u *)v2 = 0;
        return 0;
    }
    v9 = v8->f0x10_8;
    if (v9 == 13) {
        v10 = v1 + 32;
        sub_1447d3060(((struct s_1447d3060_0 *)(v8)), ((void *)(v10)));
        v11 = *(float_u *)v10;
    } else {
        if (v9 != 3) {
            *(uint32_u *)v2 = 0;
            return 0;
        }
        v11 = v8->f0x20_f32 - v8->f0x30_f32;
    }
    *(float_u *)v2 = v11;
    return 1;
}

int32_t sub_142be0af0(struct class_14667b090 *a1, uint32_t a2, struct s_142be0af0_2 *a3)
{
    uint64_t v1, v10, v14, v15, v19, v20;
    void *v2, *v3;
    struct s_142be0af0_32 *v4;
    uint16_t v5;
    struct s_142be0af0_33 *v6;
    struct class_14667b090 *v7;
    uint32_t v8;
    uint8_t v9;
    uint128_t v11, v12, v13, v16, v18;
    v256_t v17;
    uint8_t local_d8[160];

    v1 = (uint64_t)local_d8 & 0xffffffffffffffe0;
    v2 = *(ptr_u *)a3->f0x8_64;
    v3 = (void *)VCALL(v2, 32)(v2);
    if (v3 == NULL) {
        return 0;
    }
    v4 = (struct s_142be0af0_32 *)VCALL(v3, 172)(v3);
    if (v4 == NULL) {
        return 0;
    }
    v5 = *(uint16_u *)(((char *)((void *)v4)) + ((uint64_t)*(uint8_t *)&g_148007900 << 2) + 122);
    if (v5 == -1) {
        return 0;
    }
    v6 = ((struct s_141fcc610_33 *)(*(ptr_u *)(v4->f0x10_64 + ((uint64_t)(uint32_t)v5 << 3))));
    if (v6 == NULL) {
        return 0;
    }
    v7 = (struct class_14667b090 *)sub_140129180(((struct s_140129180_0 *)(v6)), a2);
    if (__builtin_expect(!!(v7 == NULL), 1)) {
        v8 = 0;
        sub_144ee3be0(((struct s_14002cd70_0 *)(v6->f0x0_64)), v6->f0x54_8);
        return v8;
    }
    v9 = v7->f0x10_8;
    if (v9 == 13) {
        v10 = v1 + 128;
        sub_1447d3060(((struct s_1447d3060_0 *)(v7)), ((void *)(v10)));
        v11 = *(uint64_u *)(v1 + 148);
        v12 = *(uint32_u *)(v1 + 144);
        v13 = *(uint32_u *)(v1 + 136);
        v14 = v1 + 64;
        v15 = v1 + 96;
        v16 = v_shuffle32x4(v_shuffle32x4(v_shuffle32x4(v13, v13, 0, 0, 0, 0), v_shuffle32x4((uint128_t)*(uint32_u *)a1, *(uint128_u *)(v1 + 132), 0, 4, 1, 5), 4, 5, 2, 3), (uint128_t)*(uint32_u *)(v1 + 140), 0, 1, 2, 4);
        v17 = *(v256_t *)v10;
        *(uint128_t *)(v1 + 80) = v_shuffle32x4(v_shuffle32x4(v_shuffle32x4(v_shuffle32x4(v12, v12, 0, 0, 0, 0), v11, 0, 4, 2, 3), v11, 0, 1, 5, 3), (uint128_t)*(uint32_u *)(v1 + 156), 0, 1, 2, 4);
        *(uint128_t *)v14 = v16;
        *(v256_t *)v15 = v17;
        sub_1447d30d0(((struct s_1447d30d0_0 *)(v7)), ((void *)(v15)), ((void *)(v14)));
        v7 = a1;
    } else {
        if (v9 != 3) {
            v8 = 0;
            sub_144ee3be0(((struct s_14002cd70_0 *)(v6->f0x0_64)), v6->f0x54_8);
            return v8;
        }
        v18 = *(uint128_t *)(((char *)((void *)v7)) + 64);
        v19 = v1 + 32;
        *(uint128_t *)v19 = v_shuffle32x4(v_fsub32x4(*(uint128_t *)(((char *)((void *)v7)) + 32), *(uint128_u *)(((char *)((void *)v7)) + 48)), (uint128_t)*(uint32_u *)a1, 4, 1, 2, 3);
        sub_144fda6a0(v7, ((void *)(v19)));
        v20 = v1 + 48;
        *(uint128_t *)v20 = v18;
        v7->vt->vf4(v7, v20);
    }
    v8 = ((uint64_t)v7 & 0xffffffffffffff00) | 1;
    sub_144ee3be0(((struct s_14002cd70_0 *)(v6->f0x0_64)), v6->f0x54_8);
    return v8;
}

int8_t sub_142be0c70(struct s_142be0c70_0 *a1, uint64_t a2, uint64_t a3, uint32_t a4, uint64_t a5)
{
    uint64_t v1;
    void *v2, *v3, *v4;
    struct s_142be0c70_32 *v5;
    int16_t v6;
    struct s_14003ee70_0 *v7;
    struct s_142be0c70_33 *v8;
    uint8_t local_58[64];

    v1 = (uint64_t)local_58 & 0xffffffffffffffe0;
    v2 = (void *)a5;
    v3 = *(ptr_u *)a1->f0x8_64;
    v4 = (void *)VCALL(v3, 32)(v3);
    if (v4 == NULL) {
        *(uint32_u *)v2 = 0;
        return 0;
    }
    v5 = (struct s_142be0c70_32 *)VCALL(v4, 172)(v4);
    if (v5 == NULL) {
        *(uint32_u *)v2 = 0;
        return 0;
    }
    v6 = *(uint16_u *)(((char *)((void *)v5)) + ((uint64_t)*(uint8_t *)&g_148007900 << 2) + 122);
    if (v6 == -1) {
        *(uint32_u *)v2 = 0;
        return 0;
    }
    v7 = ((struct s_14003ee70_0 *)(*(ptr_u *)(v5->f0x10_64 + ((uint64_t)(uint32_t)v6 << 3))));
    if (v7 != NULL) {
        v8 = (struct s_142be0c70_33 *)sub_14003ee70(v7, a4);
        if (__builtin_expect(!!(v8 != NULL && v8->f0x10_8 == 13), 1)) {
            sub_1447d3060(((struct s_1447d3060_0 *)(v8)), ((void *)(v1 + 32)));
            *(uint32_u *)v2 = *(uint32_u *)(v1 + 36);
            return 1;
        }
    }
    *(uint32_u *)v2 = 0;
    return 0;
}

int32_t sub_142be0d10(void *a1, uint32_t a2, struct s_142be0d10_2 *a3)
{
    uint64_t v1, v9, v10, v11;
    void *v2, *v3;
    struct s_142be0d10_32 *v4;
    uint16_t v5;
    struct s_142be0d10_33 *v6;
    struct s_142be0d10_34 *v7;
    uint32_t v8;
    v256_t v12, v13;
    uint128_t v14;
    uint8_t local_b8[144];

    v1 = (uint64_t)local_b8 & 0xffffffffffffffe0;
    v2 = *(ptr_u *)a3->f0x8_64;
    v3 = (void *)VCALL(v2, 32)(v2);
    if (v3 == NULL) {
        return 0;
    }
    v4 = (struct s_142be0d10_32 *)VCALL(v3, 172)(v3);
    if (v4 == NULL) {
        return 0;
    }
    v5 = *(uint16_u *)(((char *)((void *)v4)) + ((uint64_t)*(uint8_t *)&g_148007900 << 2) + 122);
    if (v5 == -1) {
        return 0;
    }
    v6 = ((struct s_141fcc610_33 *)(*(ptr_u *)(v4->f0x10_64 + ((uint64_t)(uint32_t)v5 << 3))));
    if (v6 == NULL) {
        return 0;
    }
    v7 = (struct s_142be0d10_34 *)sub_140129180(((struct s_140129180_0 *)(v6)), a2);
    if (v7 == NULL || v7->f0x10_8 != 13) {
        v8 = 0;
    } else {
        v9 = v1 + 96;
        sub_1447d3060(((struct s_1447d3060_0 *)(v7)), ((void *)(v9)));
        v10 = v1 + 64;
        v11 = v1 + 32;
        v12 = concat256_128((uint128_t)*(uint64_u *)(v1 + 120), *(uint128_u *)(v1 + 104));
        v13 = v_shuffle64x4(v12, v12, 0, 0, 1, 2);
        v14 = v_shuffle32x4(v_shuffle32x4(trunc128_256(v13), (uint128_t)*(uint32_u *)v9, 4, 5, 2, 3), (uint128_t)*(uint32_u *)a1, 0, 4, 2, 3);
        *(v256_t *)v10 = *(v256_t *)v9;
        *(v256_t *)v11 = v_shuffle32x8(v13, zext256_128(v14), 8, 9, 10, 11, 4, 5, 6, 7);
        sub_1447d30d0(((struct s_1447d30d0_0 *)(v7)), ((void *)(v10)), ((void *)(v11)));
        v8 = ((uint64_t)a1 & 0xffffffffffffff00) | 1;
    }
    sub_144ee3be0(((struct s_14002cd70_0 *)(v6->f0x0_64)), v6->f0x54_8);
    return v8;
}

int8_t sub_142be0e20(struct s_142be0e20_0 *a1, uint64_t a2, uint64_t a3, uint32_t a4, uint64_t a5)
{
    uint64_t v1;
    void *v2, *v3, *v4;
    struct s_142be0e20_32 *v5;
    int16_t v6;
    struct s_14003ee70_0 *v7;
    struct s_142be0e20_33 *v8;
    uint8_t v9;
    float v10;
    uint8_t local_58[64];

    v1 = (uint64_t)local_58 & 0xffffffffffffffe0;
    v2 = (void *)a5;
    v3 = *(ptr_u *)a1->f0x8_64;
    v4 = (void *)VCALL(v3, 32)(v3);
    if (v4 == NULL) {
        *(uint32_u *)v2 = 0;
        return 0;
    }
    v5 = (struct s_142be0e20_32 *)VCALL(v4, 172)(v4);
    if (v5 == NULL) {
        *(uint32_u *)v2 = 0;
        return 0;
    }
    v6 = *(uint16_u *)(((char *)((void *)v5)) + ((uint64_t)*(uint8_t *)&g_148007900 << 2) + 122);
    if (v6 == -1) {
        *(uint32_u *)v2 = 0;
        return 0;
    }
    v7 = ((struct s_14003ee70_0 *)(*(ptr_u *)(v5->f0x10_64 + ((uint64_t)(uint32_t)v6 << 3))));
    if (v7 == NULL) {
        *(uint32_u *)v2 = 0;
        return 0;
    }
    v8 = (struct s_142be0e20_33 *)sub_14003ee70(v7, a4);
    if (__builtin_expect(!!(v8 == NULL), 1)) {
        *(uint32_u *)v2 = 0;
        return 0;
    }
    v9 = v8->f0x10_8;
    if (v9 == 13) {
        sub_1447d3060(((struct s_1447d3060_0 *)(v8)), ((void *)(v1 + 32)));
        v10 = *(float_u *)(v1 + 40);
    } else {
        if (v9 != 3) {
            *(uint32_u *)v2 = 0;
            return 0;
        }
        v10 = v8->f0x28_f32 - v8->f0x38_f32;
    }
    *(float_u *)v2 = v10;
    return 1;
}

int32_t sub_142be0ee0(struct class_14667b090 *a1, uint32_t a2, struct s_142be0ee0_2 *a3)
{
    uint64_t v1, v10, v12, v13, v18, v19;
    void *v2, *v3;
    struct s_142be0ee0_32 *v4;
    uint16_t v5;
    struct s_142be0ee0_33 *v6;
    struct class_14667b090 *v7;
    uint32_t v8;
    uint8_t v9;
    v256_t v11;
    uint128_t v14, v15, v16, v17;
    uint8_t local_d8[160];

    v1 = (uint64_t)local_d8 & 0xffffffffffffffe0;
    v2 = *(ptr_u *)a3->f0x8_64;
    v3 = (void *)VCALL(v2, 32)(v2);
    if (v3 == NULL) {
        return 0;
    }
    v4 = (struct s_142be0ee0_32 *)VCALL(v3, 172)(v3);
    if (v4 == NULL) {
        return 0;
    }
    v5 = *(uint16_u *)(((char *)((void *)v4)) + ((uint64_t)*(uint8_t *)&g_148007900 << 2) + 122);
    if (v5 == -1) {
        return 0;
    }
    v6 = ((struct s_141fcc610_33 *)(*(ptr_u *)(v4->f0x10_64 + ((uint64_t)(uint32_t)v5 << 3))));
    if (v6 == NULL) {
        return 0;
    }
    v7 = (struct class_14667b090 *)sub_140129180(((struct s_140129180_0 *)(v6)), a2);
    if (v7 == NULL) {
        v8 = 0;
        sub_144ee3be0(((struct s_14002cd70_0 *)(v6->f0x0_64)), v6->f0x54_8);
        return v8;
    }
    v9 = v7->f0x10_8;
    if (v9 == 13) {
        v10 = v1 + 128;
        sub_1447d3060(((struct s_1447d3060_0 *)(v7)), ((void *)(v10)));
        v11 = *(v256_t *)v10;
        v12 = v1 + 96;
        v13 = v1 + 64;
        __unknown("unlifted vpermd",   *(uint128_u *)(v1 + 140),   0.0,   *(uint32_u *)(v1 + 156),   u128(0x400000003, 0x200000001),   &v14,   &v15);
        v16 = insert128(v_shuffle32x4(v15, *(uint128_u *)v10, 4, 5, 2, 3), *(uint32_u *)a1, 64, 32);
        *(v256_t *)v12 = v11;
        *(v256_t *)v13 = v_shuffle32x8(concat256_128(v14, v15), zext256_128(v16), 8, 9, 10, 11, 4, 5, 6, 7);
        sub_1447d30d0(((struct s_1447d30d0_0 *)(v7)), ((void *)(v12)), ((void *)(v13)));
        v7 = a1;
    } else {
        if (v9 != 3) {
            v8 = 0;
            sub_144ee3be0(((struct s_14002cd70_0 *)(v6->f0x0_64)), v6->f0x54_8);
            return v8;
        }
        v17 = *(uint128_t *)(((char *)((void *)v7)) + 64);
        v18 = v1 + 32;
        *(uint128_t *)v18 = v_shuffle32x4(v_fsub32x4(*(uint128_t *)(((char *)((void *)v7)) + 32), *(uint128_u *)(((char *)((void *)v7)) + 48)), (uint128_t)*(uint32_u *)a1, 0, 1, 4, 3);
        sub_144fda6a0(v7, ((void *)(v18)));
        v19 = v1 + 48;
        *(uint128_t *)v19 = v17;
        v7->vt->vf4(v7, v19);
    }
    v8 = ((uint64_t)v7 & 0xffffffffffffff00) | 1;
    sub_144ee3be0(((struct s_14002cd70_0 *)(v6->f0x0_64)), v6->f0x54_8);
    return v8;
}

int8_t sub_142be1040(struct s_142be1040_0 *a1, uint64_t a2, uint64_t a3, uint32_t a4, uint64_t a5)
{
    uint64_t v1;
    void *v2, *v3, *v4;
    struct s_142be1040_32 *v5;
    int16_t v6;
    struct s_14003ee70_0 *v7;
    struct s_142be1040_33 *v8;
    uint8_t local_58[64];

    v1 = (uint64_t)local_58 & 0xffffffffffffffe0;
    v2 = (void *)a5;
    v3 = *(ptr_u *)a1->f0x8_64;
    v4 = (void *)VCALL(v3, 32)(v3);
    if (v4 == NULL) {
        *(uint32_u *)v2 = 0;
        return 0;
    }
    v5 = (struct s_142be1040_32 *)VCALL(v4, 172)(v4);
    if (v5 == NULL) {
        *(uint32_u *)v2 = 0;
        return 0;
    }
    v6 = *(uint16_u *)(((char *)((void *)v5)) + ((uint64_t)*(uint8_t *)&g_148007900 << 2) + 122);
    if (v6 == -1) {
        *(uint32_u *)v2 = 0;
        return 0;
    }
    v7 = ((struct s_14003ee70_0 *)(*(ptr_u *)(v5->f0x10_64 + ((uint64_t)(uint32_t)v6 << 3))));
    if (v7 != NULL) {
        v8 = (struct s_142be1040_33 *)sub_14003ee70(v7, a4);
        if (__builtin_expect(!!(v8 != NULL && v8->f0x10_8 == 13), 1)) {
            sub_1447d3060(((struct s_1447d3060_0 *)(v8)), ((void *)(v1 + 32)));
            *(uint32_u *)v2 = *(uint32_u *)(v1 + 44);
            return 1;
        }
    }
    *(uint32_u *)v2 = 0;
    return 0;
}

int32_t sub_142be10e0(void *a1, uint32_t a2, struct s_142be10e0_2 *a3)
{
    uint64_t v1, v9, v11, v12;
    void *v2, *v3;
    struct s_142be10e0_32 *v4;
    uint16_t v5;
    struct s_142be10e0_33 *v6;
    struct s_142be10e0_34 *v7;
    uint32_t v8;
    v256_t v10;
    uint128_t v13;
    uint8_t local_b8[144];

    v1 = (uint64_t)local_b8 & 0xffffffffffffffe0;
    v2 = *(ptr_u *)a3->f0x8_64;
    v3 = (void *)VCALL(v2, 32)(v2);
    if (v3 == NULL) {
        return 0;
    }
    v4 = (struct s_142be10e0_32 *)VCALL(v3, 172)(v3);
    if (v4 == NULL) {
        return 0;
    }
    v5 = *(uint16_u *)(((char *)((void *)v4)) + ((uint64_t)*(uint8_t *)&g_148007900 << 2) + 122);
    if (v5 == -1) {
        return 0;
    }
    v6 = ((struct s_141fcc610_33 *)(*(ptr_u *)(v4->f0x10_64 + ((uint64_t)(uint32_t)v5 << 3))));
    if (v6 == NULL) {
        return 0;
    }
    v7 = (struct s_142be10e0_34 *)sub_140129180(((struct s_140129180_0 *)(v6)), a2);
    if (v7 == NULL || v7->f0x10_8 != 13) {
        v8 = 0;
    } else {
        v9 = v1 + 96;
        sub_1447d3060(((struct s_1447d3060_0 *)(v7)), ((void *)(v9)));
        v10 = *(v256_t *)v9;
        v11 = v1 + 32;
        v12 = v1 + 64;
        v13 = v_shuffle32x4(*(uint128_t *)v9, (uint128_t)*(uint32_u *)a1, 0, 1, 2, 4);
        *(uint128_t *)(v1 + 48) = *(uint128_t *)(v1 + 112);
        *(uint128_t *)v11 = v13;
        *(v256_t *)v12 = v10;
        sub_1447d30d0(((struct s_1447d30d0_0 *)(v7)), ((void *)(v12)), ((void *)(v11)));
        v8 = ((uint64_t)a1 & 0xffffffffffffff00) | 1;
    }
    sub_144ee3be0(((struct s_14002cd70_0 *)(v6->f0x0_64)), v6->f0x54_8);
    return v8;
}

uint64_t sub_142be11d0(struct s_142be11d0_0 *a1, uint32_t a2)
{
    void *v1, *v3, *v5, *v6;
    uint32_t v2;
    uint64_t v4;

    v1 = (void *)a1->f0xc8_64;
    v2 = a1->f0xc4_32;
    if (v2 == 0) {
        v3 = v1;
    } else {
        v3 = v1;
        v4 = (uint64_t)v2 << 2;
        while (*(uint32_u *)v3 != a2) {
            if (v4 == 4) {
                return (uint64_t)v1;
            }
            v3 = ((char *)(v3)) + 4;
            v4 = v4 - 4;
        }
    }
    v5 = ((char *)(v1)) + ((uint64_t)v2 << 2);
    if (v3 == v5) {
        return (uint64_t)v1;
    }
    v6 = ((char *)(v3)) + 4;
    v1 = (void *)memmove(v3, v6, ((uint64_t)(((char *)(v5)) - (uint64_t)v6)));
    a1->f0xc4_32 = a1->f0xc4_32 - 1;
    a1->f0x104_8 = 1;
    return (uint64_t)v1;
}

void sub_142be1240(void)
{
    sub_142bdcb70(); return;
}

void sub_142be1250(void)
{
    sub_142bdcce0(); return;
}
