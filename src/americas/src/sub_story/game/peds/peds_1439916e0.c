#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_1439916e0.h"
#include "americas/src/sub_story/game/audio/audio_14000a040.h"
#include "americas/src/sub_story/game/renderer/renderer_140034cb0.h"
#include "americas/src/sub_story/game/audio/audio_14004b660.h"
#include "americas/src/sub_story/game/physics/physics_1400546e0.h"
#include "americas/src/sub_story/game/audio/audio_14007a7d0.h"
#include "americas/src/sub_story/game/renderer/renderer_1400b0580.h"
#include "americas/src/sub_story/game/camera/camera_14013b010.h"
#include "americas/src/sub_story/game/peds/peds_14038d530.h"
#include "americas/src/sub_story/game/peds/peds_140487ac0.h"
#include "americas/src/sub_story/game/animation/animation_1404b0ab0.h"
#include "americas/src/sub_story/game/renderer/renderer_1406128c0.h"
#include "americas/src/sub_story/game/renderer/renderer_140612aa0.h"
#include "americas/src/sub_story/game/renderer/renderer_1406438b0.h"
#include "americas/src/sub_story/game/task/ai_14088dc30.h"
#include "americas/src/sub_story/game/control/control_140a11d80.h"
#include "americas/src/sub_story/game/task/ai_14235f710.h"
#include "americas/src/sub_story/game/camera/camera_143401e40.h"
#include "americas/src/sub_story/game/system/system_144dacd70.h"
#include "americas/src/sub_story/game/scene/scene_144e23700.h"
#include "americas/src/sub_story/game/system/system_144e37130.h"
#include "americas/src/sub_story/game/audio/audio_144eebc90.h"
#include "americas/src/sub_story/game/audio/audio_144f7b6a0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97b70.h"
#include "americas/src/sub_story/game/camera/camera_1451d3090.h"
#include "americas/src/sub_story/game/peds/peds_145346680.h"
#include "americas/src/sub_story/game/vfx/vfx_14540baa0.h"
#include "americas/src/sub_story/game/physics/physics_145440ee0.h"
#include "americas/src/sub_story/game/network/network_1455c2c50.h"

void sub_1439916e0(struct s_1439916e0_0 *a1)
{
    uint64_t v1, v4, v8, v24;
    void *v2, *v7, *v9, *v23, *v25;
    struct s_145346680_0 *v3, *v20;
    uint32_t v5, v19, v21;
    struct s_1439916e0_35 *v6;
    uint8_t v10, v11, v12, v13, v14, v15, v16, v26, v27, v29, v30, v31, v32, v33;
    struct s_1439916e0_37 *v17;
    struct s_1439916e0_38 *v18;
    struct s_1439916e0_32 *v22;
    struct s_1439916e0_36 *v28;
    uint8_t local_44;

    v1 = a1->f0x8_64;
    v2 = (void *)(v1 & 0xfffffffffffffff0);
    if (*(uint8_t *)&g_14abbe2e0 == 0) {
        if ((uint8_t)sub_144f7b6a0() == 0) {
            if (*(uint8_t *)&g_14abbe2e1 != 1) {
                if ((uint8_t)sub_145440ee0(v1) == 0) {
                    v3 = (struct s_145346680_0 *)a1->f0x5f0_64;
                    if (v3 != NULL) {
                        sub_145346680(v3);
                    }
                    sub_1455c2c50(a1); return;
                }
                v4 = sub_144dacd70();
                v5 = *(uint32_u *)(v2 + 156);
                v6 = (struct s_1439916e0_35 *)sub_144e371c0(v5);
                if (a1->f0x228_8 == 1) {
                    if (v6 == NULL) {
                        if ((uint8_t)v4 == 0) goto L_b43;
                    } else if (((uint8_t)v4 | ((v6->f0x63_8 & 2) >> 1)) == 0) goto L_b43;
                    v7 = (void *)a1->f0x30_64;
                    if (v7 != NULL) {
                        sub_144f97b70(v7, &local_44);
                        if (local_44 <= 3) {
                            v8 = (uint64_t)((uint32_t)*(uint8_t *)&g_14ab83ab0 << 1) * 3;
                            v9 = v7 + v8;
                            v10 = *(uint8_t *)(v9 + 24);
                            if (v10 != 30) {
                                v11 = v10;
                            } else {
                                v12 = *(uint8_t *)(v9 + 25);
                                if (v12 != 30) {
                                    v11 = v12;
                                } else {
                                    v13 = *(uint8_t *)(v9 + 26);
                                    if (v13 != 30) {
                                        v11 = v13;
                                    } else {
                                        v14 = *(uint8_t *)(v9 + 27);
                                        if (v14 != 30) {
                                            v11 = v14;
                                        } else {
                                            v15 = *(uint8_t *)(v9 + 28);
                                            if (v15 != 30) {
                                                v11 = v15;
                                            } else {
                                                v16 = *(uint8_t *)(v9 + 29);
                                                if (v16 == 30) goto L_b43;
                                                v11 = v16;
                                            }
                                        }
                                    }
                                }
                            }
                            v17 = *(ptr_u *)(v7 + ((uint64_t)v11 << 3) + 160);
                            if (v17 != NULL && (v17->f0x648_8 & 3) != 0) {
                                v18 = (struct s_1439916e0_38 *)sub_144e23bb0(v5);
                                if (v18 != NULL) {
                                    v19 = v18->f0x10_32;
                                    if (((uint8_t)v19 & 1) != 0) {
                                        if ((uint8_t)sub_140a11d80(v18->f0x200_64) != 0) {
                                            if ((uint8_t)sub_14088dc30(v19, v18->f0x210_32, 1) != 0) goto L_b43;
                                        }
                                    }
                                }
                                sub_143401e40(&local_44, v17->f0x5e4_32, v17->f0x5e8_32, v17->f0x5ec_32);
                                sub_1451d3090(v17, &local_44);
                            }
                        }
                    }
                }
            L_b43:
                sub_14540baa0(a1);
                v20 = (struct s_145346680_0 *)a1->f0x5f0_64;
                if (v20 != NULL) {
                    sub_145346680(v20);
                }
                sub_1455c2c50(a1);
                v21 = a1->f0x214_32;
                if (((uint8_t)v21 & 0x20) != 0) {
                    if ((uint8_t)sub_1406438b0(v2) != 0) {
                        sub_140487ac0(*(uint64_u *)(*(uint64_u *)(*(uint64_u *)&g_14a02dfb8 + 1088) + 96), a1);
                        return;
                    }
                }
                a1->f0x214_32 = v21 & 0xffffff9f;
                return;
            }
        }
    }
    v22 = *(ptr_u *)&g_14a02d000;
    if ((uint8_t)sub_144eec1e0(v22->f0x0_32) == 0 && (a1->f0x21b_8 & 0x20) == 0) {
        return;
    }
    if ((uint8_t)sub_1423621a0(v22, v2) != 0 || (a1->f0x21b_8 & 0xa0) != 0) {
        sub_140487ac0(*(uint64_u *)(*(uint64_u *)(*(uint64_u *)&g_14a02dfb8 + 1088) + 96), a1); return;
    }
    v23 = (void *)a1->f0x30_64;
    if (v23 == NULL) {
        return;
    }
    v24 = (uint64_t)((uint32_t)*(uint8_t *)&g_14ab83d80 << 1) * 3;
    v25 = v23 + v24;
    v26 = *(uint8_t *)(v25 + 24);
    if (v26 != 30) {
        v27 = v26;
        v28 = *(ptr_u *)(v23 + ((uint64_t)v27 << 3) + 160);
        if (v28 == NULL || (v28->f0x1f0_8 & 2) == 0) {
            return;
        }
        sub_14007a7d0(v28, 1); return;
    }
    v29 = *(uint8_t *)(v25 + 25);
    if (v29 != 30) {
        v27 = v29;
        v28 = *(ptr_u *)(v23 + ((uint64_t)v27 << 3) + 160);
        if (v28 == NULL || (v28->f0x1f0_8 & 2) == 0) {
            return;
        }
        sub_14007a7d0(v28, 1); return;
    }
    v30 = *(uint8_t *)(v25 + 26);
    if (v30 != 30) {
        v27 = v30;
    } else {
        v31 = *(uint8_t *)(v25 + 27);
        if (v31 != 30) {
            v27 = v31;
        } else {
            v32 = *(uint8_t *)(v25 + 28);
            if (v32 != 30) {
                v27 = v32;
            } else {
                v33 = *(uint8_t *)(v25 + 29);
                if (v33 == 30) {
                    return;
                }
                v27 = v33;
            }
        }
    }
    v28 = *(ptr_u *)(v23 + ((uint64_t)v27 << 3) + 160);
    if (v28 == NULL || (v28->f0x1f0_8 & 2) == 0) {
        return;
    }
    sub_14007a7d0(v28, 1); return;
}
