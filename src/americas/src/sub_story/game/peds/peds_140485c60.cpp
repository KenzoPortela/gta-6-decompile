#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_140485c60.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_140003340.h"
#include "americas/src/sub_story/game/streaming/streaming_140007210.h"
#include "americas/src/sub_story/game/network/network_140007980.h"
#include "americas/src/sub_story/game/renderer/renderer_14002fb50.h"
#include "americas/src/sub_story/game/peds/peds_14004c030.h"
#include "americas/src/sub_story/game/physics/physics_140066af0.h"
#include "americas/src/sub_story/game/physics/physics_14010e540.h"
#include "americas/src/sub_story/game/audio/audio_14010fe80.h"
#include "americas/src/sub_story/game/peds/peds_14017c2d0.h"
#include "americas/src/sub_story/game/peds/peds_14020c490.h"
#include "americas/src/sub_story/game/network/network_140266990.h"
#include "americas/src/sub_story/game/network/network_140373150.h"
#include "americas/src/sub_story/game/peds/peds_14044bda0.h"
#include "americas/src/sub_story/game/frontend/frontend_14047d440.h"
#include "americas/src/sub_story/game/camera/camera_1404caea0.h"
#include "americas/src/sub_story/game/streaming/streaming_1405ec1b0.h"
#include "americas/src/sub_story/game/task/ai_140626740.h"
#include "americas/src/sub_story/game/scene/scene_1406e55d0.h"
#include "americas/src/sub_story/game/physics/physics_140771dd0.h"
#include "americas/src/sub_story/game/system/system_14077bb40.h"
#include "americas/src/sub_story/game/camera/camera_1407e99f0.h"
#include "americas/src/sub_story/game/script/script_140888c50.h"
#include "americas/src/sub_story/game/task/ai_1408a0f70.h"
#include "americas/src/sub_story/game/renderer/renderer_1408e7310.h"
#include "americas/src/sub_story/game/scene/scene_14095ca20.h"
#include "americas/src/sub_story/game/peds/peds_140a358b0.h"
#include "americas/src/sub_story/game/physics/physics_140c03ec0.h"
#include "americas/src/sub_story/game/renderer/renderer_140d10a30.h"
#include "americas/src/sub_story/game/frontend/frontend_140da3300.h"
#include "americas/src/sub_story/game/task/ai_1411e3e80.h"
#include "americas/src/sub_story/game/scene/scene_141fda4c0.h"
#include "americas/src/sub_story/game/peds/peds_142006d60.h"
#include "americas/src/sub_story/game/audio/audio_1420ce900.h"
#include "americas/src/sub_story/game/audio/audio_1420ce980.h"
#include "americas/src/sub_story/game/peds/peds_142da95c0.h"
#include "americas/src/sub_story/game/peds/peds_143493660.h"
#include "americas/src/sub_story/game/task/ai_143625500.h"
#include "americas/src/sub_story/game/scene/scene_1439c5ec0.h"
#include "americas/src/sub_story/game/peds/peds_143c91db0.h"
#include "americas/src/sub_story/game/peds/peds_144d9f7c0.h"
#include "americas/src/sub_story/game/peds/peds_144da28f0.h"
#include "americas/src/sub_story/game/task/ai_144dd79f0.h"
#include "americas/src/sub_story/game/scene/scene_144e634f0.h"
#include "americas/src/sub_story/game/peds/peds_144e6d7e0.h"
#include "americas/src/sub_story/game/camera/camera_144eda820.h"
#include "americas/src/sub_story/game/task/ai_144edb0d0.h"
#include "americas/src/sub_story/game/audio/audio_1450bc930.h"
#include "americas/src/sub_story/game/scene/scene_1450d8ed0.h"
#include "americas/src/sub_story/game/camera/camera_1451cabb0.h"
#include "americas/src/sub_story/game/script/script_14520f7a0.h"
#include "americas/src/sub_story/game/camera/camera_14529f300.h"
#include "americas/src/sub_story/game/camera/camera_14529f340.h"
#include "americas/src/sub_story/game/scene/scene_14547dc20.h"

void class_1465f5bf0::vf5()
{
    struct s_140485c60_32 *v1;
    bool v2, v12, v23, v27, v36;
    uint8_t v3;
    struct s_140485c60_33 *v4;
    uint32_t v5, v13, v17, v22, v24, v29;
    int32_t v6, v32;
    struct s_140485c60_34 *v7;
    uint64_t v8, v9, v10, v11, v14, v28, v33;
    void *v15, *v16, *v35;
    struct s_140485c60_35 *v18;
    struct s_140626740_0 *v19;
    struct s_1439c5ec0_0 *v20;
    struct s_1408e7330_0 *v21;
    struct s_141fda4c0_0 *v25;
    struct s_1406e55d0_0 *v26;
    struct s_14547dc20_0 *v30;
    struct s_142dac1e0_0 *v31;
    struct s_140485c60_36 *v34;
    uint8_t local_51[17];

    this->f0xc9_8 = this->f0xc9_8 | 1;
    v1 = (struct s_140485c60_32 *)this->f0x8_64;
    v2 = v1 == NULL;
    if (v2) {
        if ((uint8_t)((int32_t (*)(FD_ANYARGS))sub_14529f300)(*(uint32_u *)156, 2)   == 0) {
            return;
        }
        sub_1420ce900(this);
        v3 = 1;
        v4 = NULL;
    } else {
        v5 = v1->f0x9c_32;
        v4 = (struct s_140485c60_33 *)sub_144dd79f0(v5);
        if ((uint8_t)((int32_t (*)(FD_ANYARGS))sub_14529f300)(v5, 2)   == 0) {
            if (v4 == NULL) goto L_b25;
            if ((uint8_t)sub_14529f340(((struct s_1403e5eb0_0 *)(v4))) == 0) goto L_b25;
            sub_1408a0f70(((struct s_1403e5eb0_0 *)(v4)));
            goto L_b25;
        }
        sub_1420ce900(this);
        if (v4 == NULL) {
            v3 = 1;
            v4 = NULL;
        } else {
            if ((uint8_t)sub_1404cb630(v4) != 0) {
                sub_1408a0f70(((struct s_1403e5eb0_0 *)(v4)));
                goto L_b24;
            }
            v3 = 0;
        }
    }
    v6 = this->f0x188_32;
    if (v6 >= 0) {
        if (*(uint64_u *)(((char *)((void *)this)) + ((int64_t)v6 << 3) + 32) == 0) {
            v7 = ((struct class_146628a10 *)(*(ptr_u *)&g_14ab56668));
            v8 = v7->f0x20_64;
            for (;;) {
                if ((uint32_t)v8 == 0x1fffe) break;
                v9 = (uint64_t)(uint32_t)v8 << 2;
                v10 = (*(uint32_u *)(v7->f0x28_64 + v9) & 0x1ffff) | (v8 & 0xffffffff00000000);
                v11 = atomic_cas64((uint64_t)&v7->f0x20_64, v8, v10);
                v12 = v8 == v11;
                if (v8 == v11) {
                    v13 = atomic_add32((uint64_t)&v7->f0x10_32, 1);
                    v14 = v7->f0x28_64 + v9;
                    *(uint32_u *)v14 = *(uint32_u *)v14 | v7->f0x30_32;
                    v15 = (void *)v7->f0x0_64;
                    if (v15 == NULL) break;
                    v16 = ((char *)(v15)) + v7->f0x8_32 * (uint32_t)v8;
                    if (v7->f0x18_64 != 0) {
                        sub_14004c030(v7, v16);
                    }
                    ((struct class_1466d9ae0 *)((struct class_1466d9ae0 *)v16))->ctor();
                    this->vt->vf8(this, v16, (uint32_t)v6);
                    goto L_b22;
                }
                v8 = v12 ? v8 : v11;
            }
            __trap("bp");
        }
    }
L_b22:
    if (v3 == 0) {
        sub_1408a0f70(((struct s_1403e5eb0_0 *)(v4)));
    }
L_b24:
    if (v2) {
        return;
    }
L_b25:
    v17 = v1->f0x9c_32;
    v18 = (struct s_140485c60_35 *)sub_144d9f7c0(v17);
    v19 = (struct s_140626740_0 *)sub_1451cada0(v17);
    v20 = (struct s_1439c5ec0_0 *)sub_144edb7b0(v17);
    v21 = (struct s_1408e7330_0 *)sub_144eda820(v17);
    *(uint64_u *)&local_51[1] = sub_144e63d10(v17);
    *(uint64_u *)&local_51[9] = ((uint64_u)(sub_14520f7a0(v17)));
    if (v21 != NULL) {
        sub_1408e7310(v21);
    }
    if (v20 != NULL) {
        sub_1439c5ec0(v20);
    }
    v22 = v1->f0x9c_32;
    v23 = ((v18 == NULL) | (uint8_t)sub_1420ce980(v22)) != 0;
    if (v23) {
        v24 = v22;
    } else {
        sub_140da39a0(v18, 0);
        v25 = (struct s_141fda4c0_0 *)sub_1450dbe50(v1->f0x9c_32);
        if (v25 != NULL) {
            sub_141fda4c0(v25);
        }
        sub_140373150(v18);
        sub_140d10a30(((struct s_14026c9d0_0 *)(((char *)((void *)v18)) + 440)), v1);
        v26 = (struct s_1406e55d0_0 *)sub_1450bd950(v1->f0x9c_32);
        v27 = v26 == NULL;
        if (!v27) {
            sub_1406e55d0(v26);
        }
        sub_1407e99f0(v18);
        sub_143c91db0(v18);
        if (v4 != NULL) {
            *(uint8_t *)local_51 = 0;
            v28 = sub_143625500(((struct s_1409c33f0_0 *)(v18->f0x1db8_64)), local_51);
            v29 = v4->f0x10_32;
            v4->f0x10_32 = ((-(uint32_t)*(uint8_t *)local_51 ^ v29) & 0x80) ^ ((v29 & 0xffffffbf) | ((uint32_t)(uint8_t)v28 << 6));
        }
        sub_140c03ec0(v18);
        v30 = ((struct class_14653e240 *)(*(ptr_u *)&local_51[1]));
        if (v30 != NULL) {
            sub_14547dc20(v30);
        }
        v31 = ((struct s_142dac1e0_0 *)(*(ptr_u *)&local_51[9]));
        if (v31 != NULL) {
            sub_142dac1e0(v31);
        }
        sub_140266990(v18);
        sub_14017c2d0(v18);
        sub_14047d440(v18);
        if ((uint8_t)sub_144da28f0(v1->f0x9c_32) != 0) {
            v32 = this->f0x50_32;
            if (v32 >= 1) {
                v33 = 0;
                for (;;) {
                    v34 = ((struct s_140485c60_36 *)(*(ptr_u *)(((char *)((void *)this)) + (v33 << 3) + 32)));
                    if (v34 != NULL && (v34->f0xc0_8 & 2) == 0) break;
                    v33 = v33 + 1;
                    if ((uint64_t)v32 == v33) goto L_b49;
                }
                if ((v34->f0xd0_32 & 0x7ff) == 14) {
                    sub_143496620(((struct s_140545160_32 *)(v34)), v18);
                }
            }
        }
    L_b49:
        sub_142006d60(((struct s_1400016d0_33 *)(v18->f0x1fd0_64)), v18->f0x62f9_8);
        if (!v27) {
            sub_14095ca20(v26);
        }
        if (v18->f0x1400_8 == 1) {
            sub_14077bd00(v18);
            sub_142006d60(((struct s_1400016d0_33 *)(v18->f0x1fd0_64)), v18->f0x62f9_8);
        }
        sub_14010e540(v18);
        v24 = v1->f0x9c_32;
    }
    v35 = (void *)sub_144e6ea40(v24);
    if (v35 != NULL) {
        sub_140771dd0(v35);
    }
    v36 = v19 == NULL;
    if (!v36) {
        sub_140626740(v19);
    }
    if (!v23) {
        sub_14010fe80(v18);
        sub_1405ec1b0(v18);
        sub_140888c50(v18);
    }
    if (v36) {
        return;
    }
    sub_140a358b0(v19); return;
}
