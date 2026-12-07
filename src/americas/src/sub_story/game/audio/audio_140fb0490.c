#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_140fb0490.h"
#include "americas/src/sub_story/game/audio/audio_140007c20.h"
#include "americas/src/sub_story/game/audio/audio_1400095a0.h"
#include "americas/src/sub_story/game/camera/camera_14002cb00.h"
#include "americas/src/sub_story/game/renderer/renderer_14002eb40.h"
#include "americas/src/sub_story/game/renderer/renderer_140031d50.h"
#include "americas/src/sub_story/game/physics/physics_140066af0.h"
#include "americas/src/sub_story/game/audio/audio_140079d80.h"
#include "americas/src/sub_story/game/scene/scene_1400fd6e0.h"
#include "americas/src/sub_story/game/audio/audio_140178600.h"
#include "americas/src/sub_story/game/script/script_1401936f0.h"
#include "americas/src/sub_story/game/physics/physics_1401e5b10.h"
#include "americas/src/sub_story/game/peds/peds_140238170.h"
#include "americas/src/sub_story/game/peds/peds_140239ef0.h"
#include "americas/src/sub_story/game/camera/camera_14048ec90.h"
#include "americas/src/sub_story/game/control/control_14060e890.h"
#include "americas/src/sub_story/game/system/system_1409d5b50.h"
#include "americas/src/sub_story/game/physics/physics_140fb0a10.h"
#include "americas/src/sub_story/game/frontend/frontend_140fb0b80.h"
#include "americas/src/sub_story/game/renderer/renderer_1410770d0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_14108ad20.h"
#include "americas/src/sub_story/game/audio/audio_14129ffd0.h"
#include "americas/src/sub_story/game/system/system_144df2420.h"
#include "americas/src/sub_story/game/streaming/streaming_144e98ae0.h"
#include "americas/src/sub_story/game/scene/scene_144e98af0.h"
#include "americas/src/sub_story/game/audio/audio_144f20ec0.h"
#include "americas/src/sub_story/game/renderer/renderer_144ff4fe0.h"
#include "americas/src/sub_story/game/physics/physics_1452a5b60.h"
#include "americas/src/sub_story/game/physics/physics_14532beb0.h"
#include "americas/src/sub_story/game/physics/physics_1453c71d0.h"

int8_t sub_140fb0490(struct s_140fb0490_0 *a1, uint32_t a2, uint32_t a3)
{
    uint64_t v1, v7, v18, v22, v25, v34, v35, v39;
    int64_t v2;
    struct s_140fb0490_32 *v3;
    struct s_144e98ae0_0 *v4;
    struct s_140fb0490_33 *v5;
    struct s_140fb0490_34 *v6;
    void *v8, *v12, *v16, *v19, *v28, *v32;
    uint16_t v9, v10, v26, v27;
    struct s_140fb0490_35 *v11;
    uint32_t v13, v14, v17, v23, v29, v30, v33;
    bool v15, v21, v31, v37;
    struct s_140fb0490_37 *v20;
    struct s_140fb0490_40 *v24;
    struct s_140fb0490_42 *v36;
    struct s_140fb0490_43 *v38;
    struct s_140fb0850_1 *v40;
    uint32_t local_94;
    uint64_t local_90;
    uint8_t local_88[48];
    uint8_t local_58[24];

    v1 = a1->f0x8_64;
    v2 = a2;
    v3 = (struct s_140fb0490_32 *)sub_144e98af0(v1);
    v4 = (struct s_144e98ae0_0 *)v3->f0x170_64;
    local_90 = (uint64_t)v3;
    v5 = (struct s_140fb0490_33 *)sub_144e98ae0(v4);
    if (v5 == NULL) {
        return 0;
    }
    if ((uint8_t)sub_14048f6d0(v5->f0x12c_32, v5->f0x130_64, a2) == 0) {
        return 0;
    }
    if ((uint8_t)a3 == 0) {
        v6 = (struct s_140fb0490_34 *)v5->f0x78_64;
        *(ptr_u *)&local_88[40] = a1;
        *(ptr_u *)&local_88[32] = v5;
        *(uint32_u *)&local_88[12] = a2;
        v7 = sub_1409d7040(v6->f0x30_64, a2);
        v8 = (void *)(v1 & 0xfffffffffffffff0);
        local_94 = v7;
        *(uint64_u *)&local_88[16] = VCALL(v8, 21)(v8, __noarg, v2);
        sub_1400fd6e0(&g_14a95dee8);
        sub_144ff4fe0(local_90, local_58);
        v9 = *(uint16_u *)*(uint64_u *)&local_58[16];
        v10 = *(uint16_u *)*(uint64_u *)&local_58[8];
        v11 = (struct s_140fb0490_35 *)local_90;
        if ((v10 | v9) != 0) {
            v12 = *(ptr_u *)local_58;
            v13 = v10;
            v14 = v9;
            do {
                v15 = (uint16_t)v13 == 0;
                v16 = v12 + ((v15 ? v14 : v13) & 0xffff) * 144;
                v17 = *(uint32_u *)v16;
                v18 = *(uint64_u *)(*(uint64_u *)&g_14abbf348 + 40) + ((v17 & 0xffff) << 4);
                if (*(uint16_u *)(v18 + 8) != (uint16_t)(v17 >> 16)) {
                    v19 = NULL;
                } else {
                    v19 = *(ptr_u *)v18;
                }
                v20 = *(ptr_u *)(v16 + 8);
                v21 = v19 != v11;
                if (v20 != NULL) {
                    for (;;) {
                        sub_144f20ec0(v20, local_88, v21, *(uint64_u *)(*(uint64_u *)(*(uint64_u *)&g_14abbf348 + 40) + ((uint32_t)*(uint16_u *)(v16 + ((uint64_t)v21 << 2)) << 4)));
                        v22 = sub_14108d2a0(*(uint64_u *)local_88);
                        v23 = local_94;
                        if (v23 == (uint32_t)v22) {
                            sub_1453c71d0(v20);
                        } else if ((uint8_t)sub_144e06070(*(uint64_u *)&local_88[16], v23, (uint32_t)v22) != 0) {
                            sub_1453c71d0(v20);
                        }
                        v20 = (struct s_140fb0490_37 *)v20->f0x20_64;
                        if (v20 == NULL) {
                            v11 = (struct s_140fb0490_35 *)local_90;
                            break;
                        }
                    }
                }
                if (v15) {
                    v13 = 0;
                    v14 = *(uint16_u *)(v12 + ((uint32_t)((uint64_t)(uint16_t)v14 * 9) << 4) + 86);
                } else {
                    v13 = *(uint16_u *)(v12 + ((uint32_t)((uint64_t)(uint16_t)v13 * 9) << 4) + 82);
                }
            } while (((uint16_t)v13 | (uint16_t)v14) != 0);
        }
        v24 = *(ptr_u *)(v11->f0x170_64 + 1160);
        for (; v24 != NULL; v24 = v24->f0x478_64) {
            v25 = v24->f0x100_64;
            sub_144ff4fe0(v25, local_58);
            v26 = *(uint16_u *)*(uint64_u *)&local_58[16];
            v27 = *(uint16_u *)*(uint64_u *)&local_58[8];
            if ((v27 | v26) == 0) continue;
            v28 = *(ptr_u *)local_58;
            v29 = v27;
            v30 = v26;
            do {
                v31 = (uint16_t)v29 == 0;
                v32 = v28 + ((v31 ? v30 : v29) & 0xffff) * 144;
                v33 = *(uint32_u *)v32;
                v34 = *(uint64_u *)(*(uint64_u *)&g_14abbf348 + 40) + ((v33 & 0xffff) << 4);
                if (*(uint16_u *)(v34 + 8) != (uint16_t)(v33 >> 16)) {
                    v35 = 0;
                } else {
                    v35 = *(uint64_u *)v34;
                }
                v36 = *(ptr_u *)(v32 + 8);
                v37 = v35 != v25;
                if (v36 != NULL) {
                    for (;;) {
                        v38 = *(ptr_u *)&g_14abbf348;
                        *(uint64_u *)&local_88[24] = v25;
                        sub_144f20ec0(v36, local_88, v37, *(uint64_u *)(v38->f0x28_64 + ((uint32_t)*(uint16_u *)(v32 + ((uint64_t)(v35 != v25) << 2)) << 4)));
                        v39 = sub_14108d2a0(*(uint64_u *)local_88);
                        if (local_94 == (uint32_t)v39) {
                            sub_1453c71d0(v36);
                        } else if ((uint8_t)sub_144e06070(*(uint64_u *)&local_88[16], local_94, (uint32_t)v39) != 0) {
                            sub_1453c71d0(v36);
                        }
                        v36 = (struct s_140fb0490_42 *)v36->f0x20_64;
                        v25 = *(uint64_u *)&local_88[24];
                        if (v36 == NULL) break;
                    }
                }
                if (v31) {
                    v29 = 0;
                    v30 = *(uint16_u *)(v28 + ((uint32_t)((uint64_t)(uint16_t)v30 * 9) << 4) + 86);
                } else {
                    v29 = *(uint16_u *)(v28 + ((uint32_t)((uint64_t)(uint16_t)v29 * 9) << 4) + 82);
                }
            } while (((uint16_t)v29 | (uint16_t)v30) != 0);
        }
        sub_140fb0a10();
        v5 = *(ptr_u *)&local_88[32];
        v2 = *(uint32_u *)&local_88[12];
        v40 = (struct s_140fb0850_1 *)local_90;
        a1 = *(ptr_u *)&local_88[40];
    } else {
        v40 = (struct s_140fb0850_1 *)local_90;
    }
    if ((uint8_t)sub_140fb0850(v5, v40, (uint32_t)v2) != 0) {
        sub_1401e5b10(a1, (uint32_t)v2, 0);
        return 1;
    }
    return 0;
}

int32_t sub_140fb0850(struct s_140fb08a0_0 *a1, struct s_140fb0850_1 *a2, uint32_t a3)
{
    uint32_t v1;
    uint64_t v2;

    if (a2->f0x170_64 == 0) {
        v1 = 0;
    } else {
        sub_14532d530();
        v2 = sub_140fb08a0(a1, a2, a3);
        sub_14532d4c0();
        v1 = v2;
    }
    return v1;
}

int8_t sub_140fb08a0(struct s_140fb08a0_0 *a1, struct s_140fb0910_1 *a2, int32_t a3)
{
    uint64_t v1;

    if ((uint8_t)sub_14048f6d0(a1->f0x12c_32, a1->f0x130_64, (uint32_t)a3) != 0) {
        if ((uint8_t)sub_140fb0910(a1->f0xe0_64, a2, (uint32_t)a3) != 0) {
            v1 = a1->f0x130_64 + (uint32_t)a3;
            *(uint8_t *)v1 = *(uint8_t *)v1 & 0xf8;
            sub_1452a6610(a1, (uint32_t)a3);
            return 1;
        }
    }
    return 0;
}

int8_t sub_140fb0910(struct s_140fb0910_0 *a1, struct s_140fb0910_1 *a2, uint64_t a3)
{
    uint64_t v1, v2, v5;
    void *v3;
    uint8_t v4;

    v1 = (uint32_t)a3;
    v2 = a1->f0x38_64 + (v1 << 2);
    v3 = (void *)(v2 + 1);
    v4 = *(uint8_t *)v3 & 3;
    if (v4 != 3) {
        return v4 == 3;
    }
    v5 = (uint64_t)*(uint8_t *)v2 * 608 + a1->f0x48_64;
    if (a1->f0x8_16 != (uint32_t)a3) {
        sub_1412a0060(a1->f0x28_64);
        sub_1410770d0(a1->f0x28_64, *(uint32_u *)(v5 + 12));
        sub_1412a0070(a1->f0x28_64);
        a3 = v1;
    } else {
        a1->f0x20_64 = a1->f0x18_64;
        a1->f0x18_64 = 0;
    }
    *(uint8_t *)v3 = *(uint8_t *)v3 & 0xf0;
    *(uint8_t *)(v2 + 2) = 255;
    *(uint16_u *)(v5 + 8) = 0;
    *(uint32_u *)(v5 + 12) = 0;
    *(uint32_u *)(v5 + 404) = 0;
    *(uint32_u *)(v5 + 548) = 0;
    *(uint32_u *)(v5 + 472) = 0;
    *(uint32_u *)(v5 + 576) = 0;
    *(uint128_t *)(v5 + 592) = 0;
    if (a2->f0x20_64 != 0) {
        sub_140fb0b80(a1, a2, a3);
    }
    sub_14060e890(a1, a2);
    return v4 == 3;
}
