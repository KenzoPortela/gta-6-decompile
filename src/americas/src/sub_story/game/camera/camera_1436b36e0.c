#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/camera/camera_1436b36e0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140003730.h"
#include "americas/src/sub_story/game/audio/audio_1400095a0.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/task/ai_140080df0.h"
#include "americas/src/sub_story/game/renderer/renderer_1400b1dd0.h"
#include "americas/src/sub_story/game/animation/animation_1405e7fe0.h"
#include "americas/src/sub_story/game/peds/peds_1408a62e0.h"
#include "americas/src/sub_story/game/scene/scene_1409cc560.h"
#include "americas/src/sub_story/game/streaming/streaming_140a087c0.h"
#include "americas/src/sub_story/game/network/network_141226960.h"
#include "americas/src/sub_story/game/renderer/renderer_14156c390.h"
#include "americas/src/sub_story/game/network/network_14255ca20.h"
#include "americas/src/sub_story/game/physics/physics_14300cfb0.h"
#include "americas/src/sub_story/game/streaming/streaming_14369d1e0.h"
#include "americas/src/sub_story/game/camera/camera_1436b10d0.h"
#include "americas/src/sub_story/game/peds/peds_144eaa5a0.h"
#include "americas/src/sub_story/game/camera/camera_144f39a00.h"
#include "americas/src/sub_story/game/peds/peds_144f3e760.h"
#include "americas/src/sub_story/game/task/ai_145072460.h"
#include "americas/src/sub_story/game/peds/peds_1450e0d10.h"
#include "americas/src/sub_story/game/camera/camera_1450e1520.h"
#include "americas/src/sub_story/game/peds/peds_1451ac320.h"
#include "americas/src/sub_story/game/script/script_1458e3040.h"

int32_t sub_1436b36e0(void *a1, void *a2)
{
    return sub_1436b3740(a1, a2);
}

void *sub_1436b36f0(struct s_1436b36f0_0 *a1, void *a2, void *a3)
{
    uint32_t v1, v2;
    struct s_1436b36f0_32 *v3;
    uint32_t local_1c;

    sub_1436b1ab0(&local_1c, a1, a3);
    v1 = local_1c;
    if (v1 != 0) {
        v2 = v1;
    } else {
        v3 = (struct s_1436b36f0_32 *)sub_1450735b0(a1->f0xf0_64, a1->f0x1e0_64);
        if (v3 == NULL) {
            v2 = 0;
        } else {
            v2 = v3->f0x1c_32;
        }
    }
    *(uint32_u *)a2 = v2;
    return a2;
}

int32_t sub_1436b3740(void *a1, void *a2)
{
    uint32_t v1, v3, v10, v13, v14, v17, v20, v21, v31, v33, v34, v36;
    struct s_1436b3740_32 *v2;
    struct s_1436b3740_33 *v4;
    struct s_1436b3740_34 *v5;
    uint64_t v6, v11, v18, v25, v30;
    struct s_14300cfb0_0 *v7;
    void *v8, *v15, *v16, *v22, *v24, *v26, *v35;
    bool v9, v29;
    struct s_1436b3740_40 *v12;
    struct s_1436b3740_41 *v19;
    struct s_1436b3740_42 *v23;
    struct s_1436b3740_37 *v27;
    struct s_1436b3740_38 *v28;
    struct s_1436b3740_39 *v32;
    uint32_t local_3c;

    v1 = *(uint32_u *)(*(uint64_u *)a2 + 156);
    if (sub_1436b1f10(v1) == 0) {
        return 0;
    }
    if ((uint8_t)sub_1451ac320(v1) != 0) {
        return 0;
    }
    sub_1436b1ab0(&local_3c, a1, a2);
    if (local_3c == 0) {
        return 0;
    }
    v2 = *(ptr_u *)a2;
    v3 = v2->f0x9c_32;
    v4 = (struct s_1436b3740_33 *)sub_144f3e9a0(v3, 0, 0xffffffff);
    if (v4 == NULL) {
        return 0;
    }
    if ((uint8_t)sub_1409cca30(v4->f0x1e0_64, v4->f0x3f0_64) != 0) {
        return 0;
    }
    v5 = (struct s_1436b3740_34 *)sub_144f3f020(v3);
    if (v5 == NULL) {
        return 0;
    }
    v6 = sub_1408a62e0(v4->f0x550_32);
    v7 = (struct s_14300cfb0_0 *)v5->f0x30_64;
    v8 = (void *)v5->f0x40_64;
    v9 = (uint8_t)v6 != 0;
    v10 = *(uint32_u *)(sub_140081ac0(v7, v8, v9 ? (uint32_t)0xe4b1cf68 : 0xc9843c43) + 8);
    v11 = (uint64_t)v10 & 0x1ffff;
    if (v11 != 0x1ffff) {
        v12 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v10 >> 17) & 0x1f) << 3));
        if (v12 != NULL) {
            v13 = *(uint32_u *)(v12->f0x28_64 + (v11 << 2));
            if (((v13 >> 17) & 0x3ff) == v10 >> 22) {
                v14 = v12->f0x30_32;
                if ((v13 & v14) == v14) {
                    v15 = (void *)v12->f0x0_64;
                    if (v15 != NULL) {
                        v16 = v15 + (uint32_t)v11 * v12->f0x8_32;
                        if ((*(uint8_t *)(v16 + 237) & 1) == 0) goto L_b8;
                        if ((uint8_t)sub_1458e3040(v4->f0x138_64, v4->f0x140_16, v16) != 0) goto L_b8;
                        return 0x4e18fd04;
                    }
                }
            }
        }
    }
    v17 = *(uint32_u *)(sub_140081ac0(v7, v8, v9 ? (uint32_t)0x150504d5 : 0x512a07bd) + 8);
    v18 = (uint64_t)v17 & 0x1ffff;
    if (v18 != 0x1ffff) {
        v19 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v17 >> 17) & 0x1f) << 3));
        if (v19 != NULL) {
            v20 = *(uint32_u *)(v19->f0x28_64 + (v18 << 2));
            if (((v20 >> 17) & 0x3ff) == v17 >> 22) {
                v21 = v19->f0x30_32;
                if ((v20 & v21) == v21) {
                    v22 = (void *)v19->f0x0_64;
                    if (v22 != NULL) {
                        v23 = (struct s_1436b3740_42 *)sub_144eaa5a0(*(uint32_u *)(v22 + (uint32_t)v18 * v19->f0x8_32 + 156));
                        if (v23 != NULL) {
                            if ((uint64_t)v23 == sub_14369d690(v2)) {
                                return 0x4e18fd04;
                            }
                            v24 = (void *)v23->f0x28_64;
                            if (v24 != NULL) {
                                if ((uint8_t)sub_1450e1330(v24, 213) != 0) {
                                    return 0x4e18fd04;
                                }
                                if ((uint8_t)sub_1450e1330(v24, 156) != 0) {
                                    return 0x4e18fd04;
                                }
                            }
                        }
                    }
                }
            }
        }
    }
L_b8:
    v25 = sub_144f3a1d0(*(uint32_u *)(*(uint64_u *)a2 + 156));
    if (v25 == 0) {
        return 0;
    }
    v26 = (void *)sub_142563420(v25 + 5136);
    if (v26 != NULL) {
        if ((uint8_t)sub_1450e1330(v26, 23) != 0) {
            return 0x4e18fd04;
        }
    }
    v27 = (struct s_1436b3740_37 *)sub_1450e1520(*(uint32_u *)(*(uint64_u *)a2 + 156));
    if (v27 == NULL) {
        return 0;
    }
    v28 = (struct s_1436b3740_38 *)v27->f0x90_64;
    v29 = v28 == NULL;
    if (v29) {
        v30 = 0;
    } else {
        v31 = v28->f0x18_32;
        if (v31 == 0x1ffff) {
            v30 = 0;
        } else {
            v32 = *(ptr_u *)&g_14abbe2e8;
            v33 = v31 & 0x1ffff;
            v34 = *(uint32_u *)(v32->f0x28_64 + ((uint64_t)v33 << 2));
            if ((~v34 & v32->f0x30_32) != 0) {
                v30 = 0;
            } else if ((v34 & 0x7fe0000) != (v31 & 0xfffe0000)) {
                v30 = 0;
            } else {
                v30 = v33 * v32->f0x8_32 + v32->f0x0_64;
            }
        }
    }
    if (v30 == sub_140a09cc0(v4->f0x138_64, v4->f0x140_16) || v29) {
        return 0;
    }
    v35 = (void *)v28->f0x20_64;
    if (v35 == NULL) {
        return 0;
    }
    v36 = (uint8_t)sub_1450e1330(v35, 23) == 0 ? (uint32_t)0 : 0x4e18fd04;
    return v36;
}
