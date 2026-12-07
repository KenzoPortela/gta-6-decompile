#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/animation/animation_1420be920.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140003730.h"
#include "americas/src/sub_story/game/audio/audio_1400095a0.h"
#include "americas/src/sub_story/game/audio/audio_140040120.h"
#include "americas/src/sub_story/game/audio/audio_140049600.h"
#include "americas/src/sub_story/game/physics/physics_140066af0.h"
#include "americas/src/sub_story/game/renderer/renderer_1400b1120.h"
#include "americas/src/sub_story/game/renderer/renderer_1400b28f0.h"
#include "americas/src/sub_story/game/renderer/renderer_14013d990.h"
#include "americas/src/sub_story/game/physics/physics_1401d85a0.h"
#include "americas/src/sub_story/game/system/system_1401ebae0.h"
#include "americas/src/sub_story/game/network/network_1403731f0.h"
#include "americas/src/sub_story/game/network/network_14041fe20.h"
#include "americas/src/sub_story/game/stats/stats_1404e8620.h"
#include "americas/src/sub_story/game/scene/scene_1409c9560.h"
#include "americas/src/sub_story/game/peds/peds_140a36880.h"
#include "americas/src/sub_story/game/audio/audio_1413a8e60.h"
#include "americas/src/sub_story/game/system/system_141b9a130.h"
#include "americas/src/sub_story/game/camera/camera_1442b6ee0.h"
#include "americas/src/sub_story/game/audio/audio_144db7a60.h"
#include "americas/src/sub_story/game/camera/camera_144dd7160.h"
#include "americas/src/sub_story/game/task/ai_144edb0d0.h"
#include "americas/src/sub_story/game/camera/camera_144f39a00.h"
#include "americas/src/sub_story/game/camera/camera_1450e1520.h"
#include "americas/src/sub_story/game/renderer/renderer_145272f60.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_1453896f0.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_1453a0550.h"
#include "americas/src/sub_story/game/network/network_14553bf20.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

void sub_1420be920(struct s_144db7a60_0 *a1, struct s_145392fe0_0 *a2)
{
    struct s_1420be920_33 *v1;
    uint32_t v2, v7, v9, v12, v13, v14, v15, v17, v19, v25, v36, v37, v38, v40, v43, v48, v49, v50, v51,
        v53;
    struct s_1420be920_34 *v3;
    void *v4, *v6, *v8, *v39, *v41;
    struct s_1420be920_35 *v5;
    uint64_t v10, v11, v16, v18, v20, v26, v33, v45, v46, v52;
    struct s_1420be920_36 *v21;
    struct s_1420be920_37 *v22;
    struct s_1420be920_38 *v23;
    int32_t v24, v44, v47;
    struct s_1420be920_39 *v27;
    struct s_1420be920_40 *v28;
    struct s_1409c9560_2 *v29;
    struct s_1420be920_41 *v30;
    struct s_1409c9560_3 *v31;
    struct s_1420be920_42 *v32;
    struct s_1420be920_44 *v34;
    uint16_t v35;
    struct s_1420be920_45 *v42;
    uint32_t local_80;
    uint32_t local_7c;
    uint8_t local_78[24];
    uint8_t local_60[32];

    v1 = (struct s_1420be920_33 *)sub_144db7a60(a1);
    v2 = v1->f0x9c_32;
    v3 = (struct s_1420be920_34 *)sub_144dd7540(v2);
    if ((v3->f0x3d_8 & 0x20) == 0) {
        return;
    }
    v4 = (void *)sub_144f3a1d0(v2);
    if (v4 == NULL) {
        v3->f0x648_64 = 0;
        return;
    }
    v5 = (struct s_1420be920_35 *)sub_144f3a0a0(v4);
    if (v5 == NULL) {
        v3->f0x648_64 = 0;
        return;
    }
    v6 = (void *)v5->f0x28_64;
    if (v6 == NULL) {
        v3->f0x648_64 = 0;
        return;
    }
    if (*(uint32_u *)(v6 + 4) != 9) {
        v3->f0x648_64 = 0;
        return;
    }
    v7 = *(uint32_u *)&g_149fefaf8;
    local_7c = 0x651df323;
    if (v7 == 0) {
        v3->f0x648_64 = 0;
        return;
    }
    v8 = *(ptr_u *)&g_149fefb00;
    v9 = v7 - 1;
    v10 = v9 & 0x651df323;
    for (;;) {
        v11 = v10 << 3;
        v12 = *(uint32_u *)(v8 + v11);
        if (v12 == 0) break;
        if (v12 != 0x651df323) goto continue_1420be9df;
        sub_14013dc10(&g_149fefaf8, local_78, &local_7c);
        v13 = *(uint32_u *)(*(uint64_u *)local_78 + ((uint64_t)*(uint32_u *)&local_78[12] << 3) + 4);
        if ((int32_t)v13 < 0) break;
        if (!((*(uint32_u *)(v6 + ((uint64_t)(v13 >> 5) << 2) + 24) >> (v13 & 0x1f)) & 1)) break;
        v14 = v3->f0x648_32;
        if (v14 == 0) {
            if (v3->f0x64c_32 != 0) goto L_b16;
            v15 = v1->f0x9c_32;
            v16 = sub_144edb7b0(v15);
            if (v16 == 0) {
                v17 = v15;
            } else {
                v18 = sub_1404ecc60(v16 + 6016);
                v19 = v1->f0x9c_32;
                v20 = (uint32_t)v18;
                v21 = (struct s_1420be920_36 *)sub_1450e1520(v19);
                if (v21 != NULL) {
                    v22 = (struct s_1420be920_37 *)v21->f0x88_64;
                    if (v22 != NULL) {
                        v23 = (struct s_1420be920_38 *)sub_14553bf20(v22->f0x18_32);
                        if (v23 != NULL) {
                            if ((v23->f0x11cb_8 & 2) == 0) {
                                v24 = 0;
                            } else {
                                v25 = v23->f0x338_32;
                                v24 = *(uint32_u *)((v25 < v23->f0x330_16 ? (uint64_t)v25 * 20 + v23->f0x328_64 : 0) + 12);
                            }
                            v20 = (int32_t)v18 < v24 ? (uint32_t)v18 : (uint32_t)v24;
                        }
                    }
                }
                if ((uint32_t)(v20 - 1) > 3) {
                    v17 = v19;
                } else {
                    v3->f0x648_32 = v20;
                    v17 = v1->f0x9c_32;
                }
            }
            v26 = sub_144f3a1d0(v17);
            if (v26 == 0) {
                return;
            }
            v27 = (struct s_1420be920_39 *)sub_141b9a130(v26 + 5160, v17);
            if (v27 == NULL) {
                return;
            }
            v28 = (struct s_1420be920_40 *)v27->f0x78_64;
            if (v28 == NULL) {
                return;
            }
            v29 = (struct s_1409c9560_2 *)v28->f0x28_64;
            if (v29 == NULL || v3->f0x648_32 == 0) {
                return;
            }
            v30 = (struct s_1420be920_41 *)sub_141b9a130(v26 + 5176, v1->f0x9c_32);
            if (v30 == NULL) {
                v31 = NULL;
            } else {
                v32 = (struct s_1420be920_42 *)v30->f0x78_64;
                if (v32 == NULL) {
                    v31 = NULL;
                } else {
                    v31 = (struct s_1409c9560_3 *)v32->f0x28_64;
                }
            }
            v33 = sub_1413a8e60(v1, v29, v31, 0x651df323, 0);
            if (v33 == 0) {
                return;
            }
            if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                sub_1455db994();
            }
            v34 = (struct s_1420be920_44 *)sub_1403744e0(v33);
            v35 = v34->f0x8_16;
            if (v35 == 0) {
                local_80 = 0;
                v36 = 0;
                v37 = 0;
            } else {
                v38 = v3->f0x648_32;
                v39 = (void *)v34->f0x0_64;
                local_80 = 0;
                v40 = v38 + 21;
                v41 = v39 + ((uint64_t)v35 << 3);
                v36 = 0;
                v37 = 0;
                do {
                    v42 = (struct s_1420be920_45 *)sub_1401ebf30(*(uint32_u *)v39, *(uint32_u *)(v39 + 4));
                    if (v42 == NULL) goto continue_b46;
                    if ((uint8_t)sub_145272f60((void *)v42 + 24, 2, v40) != 0) {
                        v36 = v36 | v42->f0x34_32;
                        v37 = v37 | v42->f0x38_32;
                        local_80 = local_80 | v42->f0x30_32;
                    }
                continue_b46:
                    v39 = v39 + 8;
                } while (v39 != v41);
            }
            if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                sub_1455db994();
            }
            *(uint64_u *)local_78 = 0;
            *(uint32_u *)&local_78[8] = 0;
            sub_1453a0550(local_78, 2, 26, 1);
            sub_1453a0550(local_78, 2, 27, 1);
            sub_1453a0550(local_78, 2, 28, 1);
            v43 = local_80 & *(uint32_u *)local_78;
            v44 = popcnt32(v37 & *(uint32_u *)&local_78[8]) + (popcnt32(v36 & *(uint32_u *)&local_78[4]) + popcnt32(v43));
            if (v44 == 0) {
                return;
            }
            v45 = *(uint64_u *)&g_146df5b88;
            v46 = (uint64_t)(uint32_t)v45 * 0x5cdcfaa7 + (v45 >> 32);
            *(uint64_u *)&g_146df5b88 = v46;
            v47 = f32_to_i32_trunc((float)v44 * 3.0517578e-5f * (float)(int32_t)((uint32_t)v46 & 0x7fff));
            if ((v43 >> 26) & 1) {
                v48 = v47;
            } else {
                if (v47 == 0) {
                    v49 = 26;
                    v3->f0x64c_32 = v49;
                    goto L_1420bee0e;
                }
                v48 = v47 - 1;
            }
            if (!((v43 >> 27) & 1)) {
                if (v48 == 0) {
                    v50 = 27;
                    v3->f0x64c_32 = v50;
                    goto L_1420bee0e;
                }
                v48 = v48 - 1;
            }
            if (!((v43 >> 28) & 1)) {
                if (v48 != 0) {
                    return;
                }
                v51 = 28;
                v3->f0x64c_32 = v51;
            }
        L_1420bee0e:
            v52 = v3->f0x648_32;
        } else {
            v52 = v14;
        }
        if ((uint32_t)(v52 - 1) <= 3) {
            sub_1442b6ee0(local_78);
            *(uint64_u *)&local_78[12] = 0x200000006;
            *(uint32_u *)&local_78[20] = 1;
            sub_1453a0550(local_60, 2, (uint32_t)v52 + 21, 1);
            sub_145392fb0(a2, local_78, 1);
        }
    L_b16:
        v53 = v3->f0x64c_32;
        if (v53 - 26 > 2) {
            return;
        }
        sub_1442b6ee0(local_78);
        *(uint64_u *)&local_78[12] = 0x200000006;
        *(uint32_u *)&local_78[20] = 1;
        sub_1453a0550(local_60, 2, v53, 1);
        sub_145392fb0(a2, local_78, 1);
        return;
    continue_1420be9df:
        v10 = (uint32_t)((v11 + 8) >> 3) & v9;
    }
    v3->f0x648_64 = 0;
    return;
}
