#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_142a1c3d0.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/audio/audio_14007a980.h"
#include "americas/src/sub_story/game/camera/camera_140117a50.h"
#include "americas/src/sub_story/game/vfx/vfx_1403a85f0.h"
#include "americas/src/sub_story/game/camera/camera_1404dd870.h"
#include "americas/src/sub_story/game/script/script_140aede00.h"
#include "americas/src/sub_story/game/script/script_1419fb9e0.h"
#include "americas/src/sub_story/game/streaming/streaming_142995040.h"
#include "americas/src/sub_story/game/audio/audio_142a1a5e0.h"
#include "americas/src/sub_story/game/system/system_142a1c670.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"

int32_t sub_142a1c3d0(struct s_142a1c3d0_0 *a1, struct s_142a1c3d0_1 *a2, uint32_t a3, uint8_t a4)
{
    uint64_t v1, v9, v11, v12, v25;
    uint32_t v2, v5, v7, v8, v13, v15, v16, v19, v21, v22, v24, v28, v30, v32, v33, v36, v38, v39, v40,
        v41;
    struct s_142a1a5e0_0 *v3;
    struct s_142a1c3d0_32 *v4;
    int32_t v6;
    void *v10, *v17, *v20, *v23, *v26, *v29, *v34, *v37;
    uint128_t v14, v18, v31, v35;
    struct s_142a1c3d0_33 *v27;
    uint8_t local_6a;
    uint8_t local_69;
    uint64_t local_68;
    uint8_t local_60[32];
    uint8_t local_40[32];

    v1 = a3;
    local_6a = a4;
    local_68 = (uint64_t)a2;
    sub_140004b40(&g_149df78b0);
    if (a2 == NULL) {
        v2 = 0;
        sub_144d9dab0(&g_149df78b0);
        return v2;
    }
    v3 = (struct s_142a1a5e0_0 *)sub_1419fb9e0(a2);
    if (v3 == NULL) {
        v2 = 0;
        sub_144d9dab0(&g_149df78b0);
        return v2;
    }
    v4 = (struct s_142a1c3d0_32 *)sub_142a1a5e0(v3, a3);
    if (v4 == NULL) {
        v2 = (v1 & 0xffffffffffffff00) | 1;
        sub_144d9dab0(&g_149df78b0);
        return v2;
    }
    if ((int8_t)v4->f0x5_8 >= 1) {
        v2 = 0;
        sub_144d9dab0(&g_149df78b0);
        return v2;
    }
    sub_140004b40(&g_149df78b0);
    v5 = a1->f0x130f0_32;
    if (v5 == 0) {
        sub_144d9dab0(&g_149df78b0);
    } else {
        v6 = a2->f0x4_32;
        v7 = a2->f0x0_32;
        v8 = v5 - 1;
        v9 = (int64_t)v6 << 32;
        v10 = (void *)a1->f0x130f8_64;
        v11 = ((v9 >> 33) ^ (v9 + v7)) * 0xff51afd7ed558ccd;
        v12 = ((v11 >> 33) ^ v11) * 0xc4ceb9fe1a85ec53;
        v13 = (v12 >> 33) ^ v12;
        v14 = (uint8_t)v13 & 0x7f;
        v15 = v13 >> 7;
        for (;;) {
            v16 = v15 & v8;
            v17 = v10 + (uint64_t)v16 * 656;
            v18 = *(uint128_t *)v17;
            v19 = movemask8x16(v_eq8x16(v18, v_shuffle8x16(v14, v14, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
            if (v19 != 0) {
                v20 = v17 + 16;
                v21 = (uint16_t)v19;
                do {
                    v22 = ctz32(v21);
                    v23 = v20 + (uint64_t)v22 * 40;
                    if (*(uint32_u *)v23 != v7 || *(uint32_u *)(v23 + 4) != (uint32_t)v6) goto continue_142a1c4f9;
                    v24 = (v16 << 4) | v22;
                    v25 = v24 != -1 ? (uint64_t)v10 + (uint64_t)(v24 >> 4) * 656 + (uint64_t)(v22 & 0xf) * 40 + 16 : 0;
                    if (v24 == -1) {
                        sub_144d9dab0(&g_149df78b0);
                        v2 = 0;
                        sub_144d9dab0(&g_149df78b0);
                        return v2;
                    }
                    v26 = (void *)(v25 + 8);
                    sub_144d9dab0(&g_149df78b0);
                    v27 = *(ptr_u *)v26;
                    if (v27 == NULL) {
                        v2 = 0;
                        sub_144d9dab0(&g_149df78b0);
                        return v2;
                    }
                    v28 = v27->f0x50_32;
                    if (v28 == 0) {
                        v2 = 0;
                        sub_144d9dab0(&g_149df78b0);
                        return v2;
                    }
                    v29 = (void *)v27->f0x58_64;
                    v30 = v28 - 1;
                    v31 = (uint8_t)a3 & 0x7f;
                    v32 = a3 >> 7;
                    for (;;) {
                        v33 = v32 & v30;
                        v34 = v29 + (uint64_t)v33 * 784;
                        v35 = *(uint128_t *)v34;
                        v36 = movemask8x16(v_eq8x16(v35, v_shuffle8x16(v31, v31, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                        if (v36 != 0) {
                            v37 = v34 + 16;
                            v38 = (uint16_t)v36;
                            do {
                                v39 = ctz32(v38);
                                if (*(uint32_u *)(v37 + v39 * 48) != a3) goto continue_142a1c5c4;
                                if ((v39 | (v33 << 4)) == -1) {
                                    v2 = 0;
                                    sub_144d9dab0(&g_149df78b0);
                                    return v2;
                                }
                                *(ptr_u *)local_60 = a1;
                                *(ptr_u *)&local_60[8] = &local_68;
                                *(ptr_u *)&local_60[16] = &local_6a;
                                local_69 = 1;
                                *(ptr_u *)&local_60[24] = &local_69;
                                *(ptr_u *)local_40 = local_60;
                                *(ptr_u *)&local_40[8] = (void *)sub_142a1c670;
                                *(ptr_u *)&local_40[16] = (void *)sub_1403a85f0;
                                *(ptr_u *)&local_40[24] = (void *)sub_140004380;
                                sub_1429995f0(v26, a3, local_40);
                                v2 = (v1 & 0xffffffffffffff00) | local_69;
                                sub_144d9dab0(&g_149df78b0);
                                return v2;
                            continue_142a1c5c4:
                                v40 = (v38 - 1) & v38;
                                v38 = v40;
                            } while (v38 != 0);
                        }
                        if (movemask8x16(v_select8x16(v35, v_neg8x16(v35), v35) & v_ne8x16(v35, 0)) != 0) {
                            v2 = 0;
                            sub_144d9dab0(&g_149df78b0);
                            return v2;
                        }
                        v32 = v33 + 1;
                    }
                continue_142a1c4f9:
                    v41 = (v21 - 1) & v21;
                    v21 = v41;
                } while (v21 != 0);
            }
            if (movemask8x16(v_select8x16(v18, v_neg8x16(v18), v18) & v_ne8x16(v18, 0)) != 0) {
                sub_144d9dab0(&g_149df78b0);
                break;
            }
            v15 = v16 + 1;
        }
    }
    v2 = 0;
    sub_144d9dab0(&g_149df78b0);
    return v2;
}
