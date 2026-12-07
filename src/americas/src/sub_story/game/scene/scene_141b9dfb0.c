#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_141b9dfb0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/renderer/renderer_1402044c0.h"
#include "americas/src/sub_story/game/physics/physics_1402e75d0.h"
#include "americas/src/sub_story/game/peds/peds_140307190.h"
#include "americas/src/sub_story/game/streaming/streaming_140313580.h"
#include "americas/src/sub_story/game/renderer/renderer_1409385f0.h"
#include "americas/src/sub_story/game/stats/stats_141ab0c80.h"
#include "americas/src/sub_story/game/frontend/frontend_141d11c60.h"
#include "americas/src/sub_story/game/renderer/StudioShotExporter.h"
#include "americas/src/sub_story/game/renderer/renderer_143281ca0.h"
#include "americas/src/sub_story/game/system/system_144e3af50.h"
#include "americas/src/sub_story/game/renderer/InstanceCulling.h"
#include "americas/src/sub_story/game/weapons/weapons_1458beab0.h"
#include "americas/src/sub_story/game/system/system_145b35720.h"
#include "americas/src/sub_story/game/streaming/streaming_145b5b060.h"
#include "americas/src/sub_story/game/streaming/streaming_145c8eb00.h"
#include "americas/src/sub_story/game/scene/scene_145cb57a0.h"

void sub_141b9dfb0(struct s_141b9dfb0_0 *a1)
{
    uint32_t v1, v5, v9, v10, v11, v12, v13, v17, v18, v20, v22, v23, v26, v28, v29, v30, v31, v32, v34,
        v37, v40, v41, v44;
    void *v2, *v3, *v4, *v15, *v16, *v19, *v24, *v27, *v35, *v36, *v42, *v45, *v48, *v49, *v50, *v51,
        *v52, *v53, *v54, *v55, *v56, *v57, *v58, *v59, *v60, *v61, *v62, *v63;
    uint64_t v6, v14, v33, v39, v43, v46, v47;
    struct s_141ab0c80_0 *v7;
    struct s_141b9dfb0_32 *v8;
    uint128_t v21, v25;
    int16_t v38;
    uint128_t local_68;
    uint8_t local_58[16];

    if (a1->f0x568_32 == 0) {
        return;
    }
    v1 = a1->f0x564_32;
    v2 = (void *)a1 + (int64_t)(int32_t)(v1 != 7 ? v1 + 1 : 0) * 160;
    v3 = v2 + 96;
    v4 = v2 + 120;
    if (*(uint32_u *)v4 == 0) {
        sub_1458beab0(v3, 8);
    }
    v5 = *(uint32_u *)(v2 + 108);
    v6 = (uint64_t)v5 & 0x1ffff;
    if (v6 == 0x1ffff) {
        v7 = NULL;
    } else {
        v8 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v5 >> 17) & 0x1f) << 3));
        if (v8 == NULL) {
            v7 = NULL;
        } else {
            v9 = v8->f0x30_32;
            v10 = *(uint32_u *)(v8->f0x28_64 + (v6 << 2));
            v7 = (struct s_141ab0c80_0 *)((((v5 >> 22) ^ ((v10 >> 17) & 0x3ff)) | ((v10 & v9) ^ v9)) == 0 ? v8->f0x8_32 * (uint32_t)v6 + v8->f0x0_64 : 0);
        }
    }
    v11 = *(uint32_u *)v4;
    if (v11 - 2 > 3) {
        v12 = v11;
    } else {
        if (v7 == NULL) {
            sub_1458beab0(v3, 8);
        } else {
            sub_141d11c60(a1, v7);
            sub_141ab0c80(v7);
        }
        v12 = *(uint32_u *)v4;
    }
    v13 = v12 - 2;
    if (v13 > 6) {
        return;
    }
    switch ((uint64_t)v13) {
    case 0:
        if ((uint8_t)sub_14261ac20(v2 + 116, v7) == 0) {
            v14 = 8;
            sub_1458beab0(v3, v14); return;
        }
        *(uint32_u *)&g_147669040 = *(uint32_u *)&g_14abbef40;
        v14 = 3;
        sub_1458beab0(v3, v14); return;
    case 1:
        v15 = v2 + 116;
        sub_14261acd0(*(uint32_u *)v15);
        sub_14261ad50(*(uint32_u *)v15);
        sub_14261ae50(*(uint32_u *)v15);
        v16 = (void *)a1->f0x58_64;
        if (v16 != NULL) {
            v17 = a1->f0x18_32;
            if (v17 != 0) {
                v18 = *(uint32_u *)v16;
                v19 = (void *)a1->f0x20_64;
                v20 = v17 - 1;
                v21 = (uint8_t)v18 & 0x7f;
                v22 = v18 >> 7;
                for (;;) {
                    v23 = v22 & v20;
                    v24 = v19 + (uint64_t)v23 * 6416;
                    v25 = *(uint128_t *)v24;
                    v26 = movemask8x16(v_eq8x16(v25, v_shuffle8x16(v21, v21, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                    if (v26 != 0) {
                        v27 = v24 + 16;
                        v28 = (uint16_t)v26;
                        do {
                            v29 = ctz32(v28);
                            if (*(uint32_u *)(v27 + (uint64_t)v29 * 400) != v18) goto continue_141b9e138;
                            v30 = (v23 << 4) | v29;
                            if (v30 == -1) goto break_b71;
                            sub_14261ae90(*(uint32_u *)v15, v19 + (uint64_t)(v29 & 0xf) * 400 + (uint64_t)(v30 >> 4) * 6416 + (uint64_t)*(uint32_u *)(v2 + 232) * 48 + 56);
                            goto break_b71;
                        continue_141b9e138:
                            v31 = (v28 - 1) & v28;
                            v28 = v31;
                        } while (v28 != 0);
                    }
                    if (movemask8x16(v_select8x16(v25, v_neg8x16(v25), v25) & v_ne8x16(v25, 0)) != 0) break;
                    v22 = v23 + 1;
                }
            }
        }
    break_b71:
        if ((uint8_t)sub_1409385f0(v3) != 0) {
            if ((uint8_t)sub_14261afc0(*(uint32_u *)v15) != 0) {
                sub_14261ad10(*(uint32_u *)v15);
                sub_145b35720();
                v14 = 4;
                sub_1458beab0(v3, v14); return;
            }
        }
        if (*(uint32_u *)&g_14abbef40 - *(uint32_u *)&g_147669040 > 5000) {
            v14 = 8;
            sub_1458beab0(v3, v14); return;
        }
        break;
    case 2:
        v32 = *(uint32_u *)&g_1484ce0a0;
        v33 = 0;
        v34 = 0;
        do {
            v35 = (void *)(sub_143281ca0(v32) + v33);
            if ((*(uint8_t *)(v35 + 285) & 0x10) == 0) goto continue_b24;
            v36 = v35 + 568;
            if (*(uint64_u *)v36 != 0) {
                local_68 = *(uint128_t *)&g_147666b40;
                sub_145b5b060(local_58, v36);
                v37 = *(uint32_u *)&local_58[12];
                v38 = *(uint16_u *)(v35 + 582);
                v39 = (uint64_t)(v37 & 0xf) * 152 + ((uint64_t)(v37 >> 4) * 2448 + *(uint64_u *)local_58);
                *(uint16_u *)(v39 + 160) = v38;
                sub_1402044c0(v35, &local_68, v34, (uint32_t)v38, 1, 0, v39 + 24);
                v32 = *(uint32_u *)&g_1484ce0a0;
            }
        continue_b24:
            v33 = v33 + 752;
            v34 = v34 + 1;
        } while (v33 != 0x3ac0);
        if ((uint8_t)sub_145cb57a0() != 0) {
            v14 = 5;
            sub_1458beab0(v3, v14); return;
        }
        break;
    case 3: case 4:
        break;
    case 5: case 6:
        sub_1456fec70(v3);
        a1->f0x568_32 = a1->f0x568_32 - 1;
        v40 = a1->f0x564_32;
        a1->f0x564_32 = v40 != 7 ? v40 + 1 : 0;
        v41 = *(uint32_u *)&g_147667184;
        if (v41 != 0) {
            v42 = (void *)&g_147667450;
            v43 = (uint64_t)v41 * 976;
            do {
                sub_144e3af50(v42);
                v42 = v42 + 976;
                v43 = v43 - 976;
            } while (v43 != 0);
        }
        *(uint32_u *)&g_147667184 = 0;
        v44 = *(uint32_u *)&g_147669010;
        if (v44 != 0) {
            v45 = *(ptr_u *)&g_147669018;
            v46 = (uint64_t)v44 * 2448;
            v47 = 0;
            do {
                v48 = v45 + v47;
                if (!sub_overflow_s8(0, *(uint8_t *)v48)) {
                    *(uint8_t *)v48 = 128;
                }
                v49 = v48 + 1;
                if (!sub_overflow_s8(0, *(uint8_t *)v49)) {
                    *(uint8_t *)v49 = 128;
                }
                v50 = v48 + 2;
                if (!sub_overflow_s8(0, *(uint8_t *)v50)) {
                    *(uint8_t *)v50 = 128;
                }
                v51 = v48 + 3;
                if (!sub_overflow_s8(0, *(uint8_t *)v51)) {
                    *(uint8_t *)v51 = 128;
                }
                v52 = v48 + 4;
                if (!sub_overflow_s8(0, *(uint8_t *)v52)) {
                    *(uint8_t *)v52 = 128;
                }
                v53 = v48 + 5;
                if (!sub_overflow_s8(0, *(uint8_t *)v53)) {
                    *(uint8_t *)v53 = 128;
                }
                v54 = v48 + 6;
                if (!sub_overflow_s8(0, *(uint8_t *)v54)) {
                    *(uint8_t *)v54 = 128;
                }
                v55 = v48 + 7;
                if (!sub_overflow_s8(0, *(uint8_t *)v55)) {
                    *(uint8_t *)v55 = 128;
                }
                v56 = v48 + 8;
                if (!sub_overflow_s8(0, *(uint8_t *)v56)) {
                    *(uint8_t *)v56 = 128;
                }
                v57 = v48 + 9;
                if (!sub_overflow_s8(0, *(uint8_t *)v57)) {
                    *(uint8_t *)v57 = 128;
                }
                v58 = v48 + 10;
                if (!sub_overflow_s8(0, *(uint8_t *)v58)) {
                    *(uint8_t *)v58 = 128;
                }
                v59 = v48 + 11;
                if (!sub_overflow_s8(0, *(uint8_t *)v59)) {
                    *(uint8_t *)v59 = 128;
                }
                v60 = v48 + 12;
                if (!sub_overflow_s8(0, *(uint8_t *)v60)) {
                    *(uint8_t *)v60 = 128;
                }
                v61 = v48 + 13;
                if (!sub_overflow_s8(0, *(uint8_t *)v61)) {
                    *(uint8_t *)v61 = 128;
                }
                v62 = v48 + 14;
                if (!sub_overflow_s8(0, *(uint8_t *)v62)) {
                    *(uint8_t *)v62 = 128;
                }
                v63 = v48 + 15;
                if (!sub_overflow_s8(0, *(uint8_t *)v63)) {
                    *(uint8_t *)v63 = 128;
                }
                v47 = v47 + 2448;
            } while (v46 != v47);
        }
        *(uint32_u *)&g_147669014 = 0;
        if (*(uint64_u *)&g_147669020 != 0) {
            sub_145c8eb00(&g_147669020); return;
        }
        break;
    default:
        __unreachable();
    }
    return;
}
