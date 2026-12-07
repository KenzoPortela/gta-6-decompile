#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/text/text_141b118f0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_14000ae60.h"
#include "americas/src/sub_story/game/audio/audio_14003c8e0.h"
#include "americas/src/sub_story/game/audio/audio_140073ea0.h"
#include "americas/src/sub_story/game/audio/audio_1401272f0.h"
#include "americas/src/sub_story/game/camera/camera_1401881b0.h"
#include "americas/src/sub_story/game/scene/scene_140317110.h"
#include "americas/src/sub_story/game/stats/stats_14034f950.h"
#include "americas/src/sub_story/game/renderer/renderer_140651480.h"
#include "americas/src/sub_story/game/streaming/streaming_141493590.h"
#include "americas/src/sub_story/game/weapons/weapons_1414935e0.h"
#include "americas/src/sub_story/game/weapons/weapons_14150ba40.h"
#include "americas/src/sub_story/game/text/text_141b117e0.h"
#include "americas/src/sub_story/game/text/text_141b118d0.h"
#include "americas/src/sub_story/game/system/system_141fc0360.h"
#include "americas/src/sub_story/game/script/script_142989380.h"
#include "americas/src/sub_story/game/audio/SPOKEN.h"
#include "americas/src/sub_story/game/audio/audio_142a966d0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"
#include "americas/src/sub_story/game/scene/scene_144fb28c0.h"
#include "americas/src/sub_story/game/task/ai_145008a70.h"
#include "americas/src/sub_story/game/renderer/renderer_145ce04d0.h"
#include "americas/src/sub_story/game/renderer/renderer_145ce0510.h"

struct s_141b118f0_16 *sub_141b118f0(struct s_141b118f0_0 *a1, struct s_141b118f0_1 *a2, void *a3)
{
    uint16_t v1, v23, v32, v35, v44, v47;
    struct s_14150ba40_0 *v2, *v5, *v24;
    struct s_141b118f0_16 *v3;
    uint64_t v4, v11, v12, v25, v26, v28, v33, v34, v43, v45, v46;
    uint32_t v6, v18, v27, v30, v31, v37, v39;
    void *v7, *v8, *v9, *v10, *v13, *v14, *v16, *v17, *v19, *v20, *v22, *v36, *v41, *v48;
    uint128_t v15;
    v256_t v21;
    struct s_141b118f0_32 *v29;
    struct s_141b118f0_33 *v38;
    struct s_141b118f0_34 *v40;
    struct s_141b118f0_35 *v42;
    uint64_t local_78;
    uint64_t local_70;
    uint64_t local_68;
    uint64_t local_60;
    uint64_t local_58;
    uint64_t local_50;
    uint64_t local_48;

    v1 = a1->f0x40_16;
    v2 = (struct s_14150ba40_0 *)a1->f0x38_64;
    v3 = (struct s_141b118f0_16 *)sub_141b118d0(v2, v1, *(uint32_u *)a3);
    if (v3 == NULL) {
        if (v1 != a1->f0x42_16) {
            v4 = v1;
            v5 = v2;
        } else {
            v6 = (uint64_t)v1 + 16;
            v5 = (struct s_14150ba40_0 *)sub_144d9c140(16, (uint64_t)(v6 << 4) * 9);
            if (v1 != 0) {
                v7 = ((char *)((void *)v2)) + 96;
                v8 = ((char *)((void *)v5)) + 96;
                v9 = ((char *)((void *)v5)) + 16;
                local_70 = (uint64_t)v7;
                v10 = ((char *)((void *)v2)) + 16;
                local_78 = (uint64_t)v8;
                local_58 = (uint64_t)v9;
                local_50 = (uint64_t)v10;
                v11 = (uint64_t)((uint32_t)v1 << 4) * 9;
                local_48 = v11;
                v12 = 0;
                for (;;) {
                    if ((uint64_t)v5 + v12 != 0) {
                        v13 = ((char *)(v7)) + v12;
                        v14 = ((char *)(v13)) - 96;
                        v15 = *(uint128_t *)v14;
                        local_60 = (uint64_t)v14;
                        v16 = ((char *)(v8)) + v12;
                        v17 = ((char *)(v16)) - 96;
                        local_68 = (uint64_t)v17;
                        *(uint128_t *)v17 = v15;
                        ((struct class_146307620 *)((struct class_146307620 *)((uint64_t)v9 + v12)))->ctor_3(((struct s_140014c20_0 *)(((char *)(v10)) + v12)));
                        *(ptr_u *)(((char *)(v16)) - 80) = (void *)&g_1466836d0;
                        *(uint32_u *)(((char *)(v16)) - 64) = *(uint32_u *)(((char *)(v13)) - 64);
                        v18 = *(uint64_u *)(((char *)(v13)) - 48);
                        v19 = ((char *)(v16)) - 48;
                        *(uint32_u *)v19 = v18;
                        if ((uint16_t)v18 == 0) {
                            *(uint64_u *)(((char *)(v16)) - 56) = 0;
                        } else {
                            v20 = (void *)sub_144f97130((uint32_t)(uint16_t)v18 << 2);
                            *(ptr_u *)(((char *)(v16)) - 56) = v20;
                            memcpy(v20, ((void *)(*(uint64_u *)(((char *)(v13)) - 56))), (uint32_t)*(uint16_u *)v19 << 2);
                        }
                        *(uint32_u *)(((char *)(v16)) - 40) = *(uint32_u *)(((char *)(v13)) - 40);
                        *(uint128_t *)(((char *)(v16)) - 32) = *(uint128_t *)(((char *)(v13)) - 32);
                        *(uint64_u *)(((char *)(v16)) - 16) = *(uint64_u *)(((char *)(v13)) - 16);
                        *(uint32_u *)(((char *)(v16)) - 8) = *(uint32_u *)(((char *)(v13)) - 8);
                        v21 = *(v256_u *)v13;
                        *(v256_u *)(((char *)(v16)) + 12) = *(v256_u *)(((char *)(v13)) + 12);
                        *(v256_u *)v16 = v21;
                    }
                    v12 = v12 + 144;
                    if (v11 == v12) break;
                }
            }
            v22 = ((char *)((void *)v5)) + ((uint32_t)((uint64_t)v1 * 9) << 4);
            if (v5 != NULL) {
                sub_141493590(((struct s_141493590_0 *)(v22)));
            }
            sub_141493590(((struct s_141493590_0 *)(((char *)(v22)) + 144)));
            sub_141493590(((struct s_141493590_0 *)(((char *)(v22)) + 288)));
            sub_141493590(((struct s_141493590_0 *)(((char *)(v22)) + 432)));
            sub_141493590(((struct s_141493590_0 *)(((char *)(v22)) + 576)));
            sub_141493590(((struct s_141493590_0 *)(((char *)(v22)) + 720)));
            sub_141493590(((struct s_141493590_0 *)(((char *)(v22)) + 864)));
            sub_141493590(((struct s_141493590_0 *)(((char *)(v22)) + 1008)));
            sub_141493590(((struct s_141493590_0 *)(((char *)(v22)) + 1152)));
            sub_141493590(((struct s_141493590_0 *)(((char *)(v22)) + 1296)));
            sub_141493590(((struct s_141493590_0 *)(((char *)(v22)) + 1440)));
            sub_141493590(((struct s_141493590_0 *)(((char *)(v22)) + 1584)));
            sub_141493590(((struct s_141493590_0 *)(((char *)(v22)) + 1728)));
            sub_141493590(((struct s_141493590_0 *)(((char *)(v22)) + 1872)));
            sub_141493590(((struct s_141493590_0 *)(((char *)(v22)) + 2016)));
            sub_141493590(((struct s_141493590_0 *)(((char *)(v22)) + 2160)));
            v23 = a1->f0x42_16;
            if (v23 != 0) {
                v24 = v2;
                v25 = (uint64_t)((uint32_t)v23 << 4) * 9;
                for (;;) {
                    sub_14150ba40(v24);
                    v24 = ((struct s_14150ba40_0 *)(((char *)((void *)v24)) + 144));
                    v26 = v25 - 144;
                    if (v25 == 144) break;
                    v25 = v26;
                }
            }
            if (v2 != NULL) {
                sub_144d9c130(((uint64_t)(v2)));
            }
            a1->f0x42_16 = v6;
            a1->f0x38_64 = (uint64_t)v5;
            v4 = a1->f0x40_16;
        }
        a1->f0x40_16 = v4 + 1;
        v3 = ((struct s_141b11840_32 *)(((char *)((void *)v5)) + ((uint32_t)((uint64_t)(uint16_t)v4 * 9) << 4)));
        sub_142a96f10(v3, a1);
        *(uint32_u *)(((char *)((void *)v3)) + 108) = *(uint32_u *)a3;
        *(ptr_u *)(((char *)((void *)v3)) + 80) = (void *)&g_14a9fbfa0;
        if (a1->f0x194_32 == 1) {
            sub_142a96f50(v3);
            a1->f0x1a4_32 = 1;
        }
    }
    v27 = v3->f0x58_32;
    if (v27 == 0x1ffff) {
        v28 = 0;
    } else {
        v29 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abb6918));
        v30 = v27 & 0x1ffff;
        v31 = *(uint32_u *)(v29->f0x28_64 + ((uint64_t)v30 << 2));
        if ((~v31 & v29->f0x30_32) != 0) {
            v28 = 0;
        } else if ((v31 & 0x7fe0000) != (v27 & 0xfffe0000)) {
            v28 = 0;
        } else {
            v28 = v30 * v29->f0x8_32 + v29->f0x0_64;
        }
    }
    if (v28 != (uint64_t)a2) {
        if (a2 == NULL) {
            sub_141fc0360(v3, 0);
        }
        v32 = a1->f0x30_16;
        if (v32 != 0) {
            v33 = 0;
            v34 = 0;
            v35 = v32;
            do {
                v36 = (void *)(a1->f0x28_64 + v33);
                if (*(uint64_u *)(((char *)(v36)) + 168) == (uint64_t)v3) {
                    sub_145ce04d0(((struct s_1402249b0_0 *)(v36)));
                    v35 = a1->f0x30_16;
                }
                v34 = v34 + 1;
                v33 = v33 + 224;
            } while (v34 < v35);
        }
    }
    if (a2 == NULL) {
        return v3;
    }
    v37 = v3->f0x58_32;
    if (v37 != 0x1ffff) {
        v38 = ((struct s_14000b5b0_33 *)(*(ptr_u *)&g_14abb6918));
        v39 = *(uint32_u *)(v38->f0x28_64 + ((uint64_t)(v37 & 0x1ffff) << 2));
        if ((~v39 & v38->f0x30_32) == 0) {
            if ((v39 & 0x7fe0000) == (v37 & 0xfffe0000) && v38->f0x0_64 != 0) goto L_b42;
        }
    }
    v40 = ((struct s_140001440_32 *)(*(ptr_u *)&g_14ab56e38));
    if ((void *)v40 == a2 && *(uint32_u *)a3 != 0x6f0783f5) {
        v41 = (void *)sub_145009180(v40->f0x9c_32);
        if (v41 != NULL) {
            v42 = (struct s_141b118f0_35 *)VCALL(v41, 8)(v41);
            if (v42 != NULL) {
                v43 = sub_142a94b70(((struct s_14034fa30_0 *)(v42->f0x20_64)));
                if ((uint32_t)v43 != *(uint32_u *)a3) {
                    v3->f0x70_8 = 1;
                    goto L_b42;
                }
            }
        }
    }
    sub_141fc0360(v3, a2);
    v3->f0x70_8 = 0;
    v44 = a1->f0x30_16;
    if (v44 != 0) {
        v45 = 0;
        v46 = 0;
        v47 = v44;
        do {
            v48 = (void *)(a1->f0x28_64 + v45);
            if (*(uint64_u *)(((char *)(v48)) + 176) == (uint64_t)v3) {
                sub_145ce0510(((struct s_145ce0510_0 *)(v48)));
                v47 = a1->f0x30_16;
            }
            v46 = v46 + 1;
            v45 = v45 + 224;
        } while (v46 < v47);
    }
L_b42:
    if ((uint8_t)sub_144fb28c0(a2->f0x9c_32) == 0) {
        sub_140651480(((struct class_1465a8b10 *)(*(uint64_u *)&g_14ab56e30)), a2, 0x20009, 0, 1, 5);
    }
    return v3;
}
