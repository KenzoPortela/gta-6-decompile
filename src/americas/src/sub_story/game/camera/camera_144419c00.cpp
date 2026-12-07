#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/camera/camera_144419c00.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_1400095e0.h"
#include "americas/src/sub_story/game/audio/audio_14003c8e0.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/physics/physics_1400525e0.h"
#include "americas/src/sub_story/game/peds/peds_1400c8190.h"
#include "americas/src/sub_story/game/scene/scene_1400ff260.h"
#include "americas/src/sub_story/game/streaming/streaming_14025e1e0.h"
#include "americas/src/sub_story/game/task/ai_140874510.h"
#include "americas/src/sub_story/game/audio/audio_141ad8510.h"
#include "americas/src/sub_story/game/camera/camera_141b3d080.h"
#include "americas/src/sub_story/game/camera/camera_1420e8640.h"
#include "americas/src/sub_story/game/peds/peds_142789f80.h"
#include "americas/src/sub_story/game/peds/peds_1427a6fc0.h"
#include "americas/src/sub_story/game/camera/camera_142f7fdb0.h"
#include "americas/src/sub_story/game/network/network_143e46560.h"
#include "americas/src/sub_story/game/peds/peds_144da2350.h"
#include "americas/src/sub_story/game/peds/peds_144e6d7e0.h"
#include "americas/src/sub_story/game/task/ai_144f9fd70.h"
#include "americas/src/sub_story/game/stats/stats_1450a1260.h"
#include "americas/src/sub_story/game/scene/scene_14537e320.h"

int32_t class_14660a2b0::vf4(struct s_14004dc20_0 *a2)
{
    struct s_144419c00_32 *v1;
    uint32_t v2, v4, v5, v6, v8, v11, v12, v15, v16, v21, v25, v26, v27, v30, v31, v35;
    struct s_144419c00_35 *v3;
    uint64_t v7, v9, v17, v23, v24, v28, v29;
    struct s_144419c00_36 *v10;
    void *v13, *v18, *v22, *v32;
    struct s_144419c00_39 *v14;
    struct s_144419c00_37 *v19;
    struct s_144419c00_38 *v20;
    struct s_144fa4cb0_1 *v33;
    struct s_144419c00_33 *v34;
    struct s_144419c00_34 *v36;
    struct s_142f80350_1 *v37;
    uint32_t local_44;

    v1 = (struct s_144419c00_32 *)sub_144e6ea00(a2, this->f0x10_32);
    if (v1 == NULL) {
        v2 = 0;
        return (uint64_t)v2;
    }
    if (this->f0x28_8 != 1) {
        v3 = (struct s_144419c00_35 *)sub_1450a16e0(v1->f0x9c_32);
        if (v3 == NULL) {
            v2 = 0;
            return (uint64_t)v2;
        }
        v4 = this->f0x20_32;
        v5 = this->f0x24_32;
        if ((v4 | v5) != 0) {
            v6 = v3->f0x160_32;
            if (v6 == 0) {
                v2 = 0;
                return (uint64_t)v2;
            }
            v7 = 0;
            for (;;) {
                v8 = (uint32_t)sub_144da2350(((void *)(v7)));
                v9 = *(uint64_u *)(((char *)((void *)v3)) + ((uint64_t)(v8 / 3) << 3) + 360) + (uint64_t)(v8 % 3) * 40;
                v10 = ((struct s_14278cff0_50 *)(*(ptr_u *)v9));
                if (v10 != NULL && (v4 == 0 || v10->f0x54_32 == v4) && (v5 == 0 || v10->f0x3c_32 == v5)) break;
                v7 = v7 + 1;
                if (v6 == v7) {
                    v2 = 0;
                    return (uint64_t)v2;
                }
            }
            v11 = this->f0x1c_32;
            if (v11 == 0) {
                v12 = this->f0x18_32;
                v2 = ((uint64_t)this & 0xffffffffffffff00) | 1;
                if (v12 == 0) {
                    return (uint64_t)v2;
                }
                v13 = *(ptr_u *)(v9 + 24);
                if (v13 != NULL) {
                    v14 = ((struct s_1400dd220_36 *)(*(ptr_u *)v13));
                    if (v14 != NULL) {
                        if ((uint8_t)sub_142f80540(v14->f0x1c_16, v12) != 0) {
                            return (uint64_t)v2;
                        }
                    }
                }
                v15 = v10->f0x3c_32;
                v16 = v10->f0x50_32;
                v17 = sub_14537e320(v3->f0x154_32, ((void *)(v3->f0x158_64)));
                return sub_143e49080((uint8_t)v17, v16, v15, v12);
            }
            v18 = *(ptr_u *)(v9 + 24);
            if (v18 != NULL) {
                v19 = ((struct s_1400dd220_36 *)(*(ptr_u *)v18));
                if (v19 != NULL) {
                    v20 = (struct s_144419c00_38 *)sub_140874510(v19->f0x1c_16, this->f0x18_32);
                    if (v20 != NULL) {
                        v21 = v20->f0x4_32;
                        if (v21 != 0) {
                            v22 = (void *)v20->f0x8_64;
                            v23 = (uint64_t)v21 << 2;
                            v24 = 0;
                            do {
                                if (*(uint32_u *)(((char *)(v22)) + v24) == v11) {
                                    v2 = ((uint64_t)this & 0xffffffffffffff00) | 1;
                                    return (uint64_t)v2;
                                }
                                v24 = v24 + 4;
                            } while (v23 != v24);
                        }
                    }
                }
            }
            v25 = this->f0x18_32;
            v26 = v10->f0x3c_32;
            v27 = v10->f0x50_32;
            v28 = sub_14537e320(v3->f0x154_32, ((void *)(v3->f0x158_64)));
            v29 = sub_143e49210((uint8_t)v28, v27, v26, v25, v11);
            return v29;
        }
        v30 = this->f0x18_32;
        v31 = this->f0x1c_32;
        v32 = ((char *)((void *)v3)) + 200;
        if (v31 != 0) {
            return sub_1427a8b60(((struct s_140864e20_0 *)(v32)), v30, 7, v31);
        }
        if (v30 != 0) {
            return sub_1427a8890(((struct s_140864e20_0 *)(v32)), v30);
        }
    } else {
        v33 = (struct s_144fa4cb0_1 *)sub_144e6ea00(a2, this->f0x14_32);
        if (v33 == NULL) {
            v2 = 0;
            return (uint64_t)v2;
        }
        v34 = (struct s_144419c00_33 *)sub_144fa4cb0(((struct s_1401004e0_38 *)(*(uint64_u *)&g_14ab7f650)), v33, 0);
        if (v34 == NULL) {
            v2 = 0;
            return (uint64_t)v2;
        }
        v35 = v34->f0x78_32;
        if (v35 != 0) {
            v36 = ((struct s_141b3d080_38 *)(*(ptr_u *)&g_14ab7f650));
            v37 = (struct s_142f80350_1 *)sub_1400ff260(((struct s_1400262f0_0 *)(v36->f0x1d8_64)), v36->f0x1e0_16, v35);
            if (v37 != NULL) {
                sub_142f80350(&local_44, v37, v1);
                v2 = ((uint64_t)&local_44 & 0xffffffffffffff00) | (uint8_t)(local_44 != 0);
                return (uint64_t)v2;
            }
        }
    }
    v2 = 0;
    return (uint64_t)v2;
}
