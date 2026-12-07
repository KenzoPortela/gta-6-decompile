#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_14235c630.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_140003340.h"
#include "americas/src/sub_story/game/scene/scene_140003fc0.h"
#include "americas/src/sub_story/game/network/network_140004850.h"
#include "americas/src/sub_story/game/network/network_140005030.h"
#include "americas/src/sub_story/game/audio/audio_140008d40.h"
#include "americas/src/sub_story/game/stats/stats_14003aff0.h"
#include "americas/src/sub_story/game/physics/physics_140057650.h"
#include "americas/src/sub_story/game/renderer/renderer_14006ceb0.h"
#include "americas/src/sub_story/game/scene/scene_1400fe7d0.h"
#include "americas/src/sub_story/game/streaming/streaming_1401bd1f0.h"
#include "americas/src/sub_story/game/system/system_1401f4640.h"
#include "americas/src/sub_story/game/peds/peds_140218100.h"
#include "americas/src/sub_story/game/audio/audio_14027aa70.h"
#include "americas/src/sub_story/game/renderer/renderer_140308b50.h"
#include "americas/src/sub_story/game/renderer/renderer_1403c9020.h"
#include "americas/src/sub_story/game/renderer/renderer_14049b7c0.h"
#include "americas/src/sub_story/game/renderer/renderer_14049b7f0.h"
#include "americas/src/sub_story/game/vfx/vfx_1404bfe40.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1405dcc20.h"
#include "americas/src/sub_story/game/camera/camera_1407ecf30.h"
#include "americas/src/sub_story/game/renderer/renderer_140b0bec0.h"
#include "americas/src/sub_story/game/system/system_140b12cc0.h"
#include "americas/src/sub_story/game/task/ai_140e4f990.h"
#include "americas/src/sub_story/game/task/ai_140e4f9e0.h"
#include "americas/src/sub_story/game/task/ai_140e4fa00.h"
#include "americas/src/sub_story/game/task/ai_140e4fa20.h"
#include "americas/src/sub_story/game/streaming/streaming_1410a7a00.h"
#include "americas/src/sub_story/game/network/network_1412db420.h"
#include "americas/src/sub_story/game/control/control_14139b230.h"
#include "americas/src/sub_story/game/renderer/OverpassMedium.h"
#include "americas/src/sub_story/game/task/ai_141440760.h"
#include "americas/src/sub_story/game/renderer/FoamTrails.h"
#include "americas/src/sub_story/game/renderer/renderer_14164bd00.h"
#include "americas/src/sub_story/game/text/text_1419936d0.h"
#include "americas/src/sub_story/game/network/network_141a59d00.h"
#include "americas/src/sub_story/game/audio/audio_141cd5210.h"
#include "americas/src/sub_story/game/animation/animation_141db5b50.h"
#include "americas/src/sub_story/game/renderer/renderer_141dbcf60.h"
#include "americas/src/sub_story/game/renderer/renderer_141dcf3a0.h"
#include "americas/src/sub_story/game/physics/physics_141e03d30.h"
#include "americas/src/sub_story/game/task/ai_141f6c160.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/frontend/frontend_145807260.h"
#include "americas/src/sub_story/game/frontend/frontend_1458072c0.h"
#include "americas/src/sub_story/game/network/network_14583bf50.h"
#include "americas/src/sub_story/game/task/ai_145902790.h"
#include "americas/src/sub_story/game/scene/scene_14591e5c0.h"
#include "americas/src/sub_story/game/task/ai_145a1ef50.h"
#include "americas/src/sub_story/game/task/ai_145a1efa0.h"
#include "americas/src/sub_story/game/task/ai_145a1efc0.h"
#include "americas/src/sub_story/game/renderer/renderer_145b8f820.h"
#include "americas/src/sub_story/game/task/ai_145c17070.h"
#include "americas/src/sub_story/game/task/ai_145ca3600.h"
#include "americas/src/sub_story/game/task/ai_145eaae20.h"

void sub_14235c630(void)
{
    uint16_t v1, v5, v12, v19;
    struct s_14235c630_32 *v2, *v4;
    void *v3, *v6, *v9, *v20, *v23;
    uint64_t v7, v8, v10, v11, v14, v18, v21, v22, v24, v27, v28, v29, v30, v31, v32;
    uint32_t v13, v15, v26;
    struct s_14235c630_33 *v16, *v17;
    struct s_1403c9020_0 *v25;

    v1 = *(uint16_u *)&g_14ab46542;
    if (v1 != 0) {
        v2 = ((struct s_1412db420_34 *)(*(ptr_u *)&g_14ab46538));
        v3 = ((char *)((void *)v2)) + (uint64_t)v1 * 24;
        v4 = v2;
        do {
            v5 = v4->f0x12_16;
            if (v5 == 0) goto continue_b13;
            v6 = (void *)v4->f0x8_64;
            v7 = (uint64_t)((uint32_t)v5 << 3) * 5;
            v8 = 0;
            do {
                v9 = ((char *)(v6)) + v8;
                if (*(uint16_u *)(((char *)(v9)) + 34) != 0) {
                    v10 = *(uint64_u *)(((char *)(v9)) + 24);
                    if (v10 != 0) {
                        sub_144d9c130(v10);
                    }
                }
                if (*(uint16_u *)(((char *)(v9)) + 18) == 0) goto continue_b10;
                v11 = *(uint64_u *)(((char *)(v9)) + 8);
                if (v11 != 0) {
                    sub_144d9c130(v11);
                }
            continue_b10:
                v8 = v8 + 40;
            } while (v7 != v8);
            if (v6 != NULL) {
                sub_144d9c130(((uint64_t)(v6)));
            }
        continue_b13:
            v4 = ((struct s_1412db420_34 *)(((char *)((void *)v4)) + 24));
        } while (v4 != v3);
        if (v2 != NULL) {
            sub_144d9c130(((uint64_t)(v2)));
        }
    }
    v12 = *(uint16_u *)&g_14ab46532;
    if (v12 != 0) {
        sub_14235e4c0(((void *)(*(uint64_u *)&g_14ab46528)), v12);
    }
    v13 = *(uint32_u *)&g_14ab464d0;
    if (v13 != 0) {
        v14 = 0;
        v15 = v13;
        do {
            v16 = ((struct s_14235c630_33 *)(*(ptr_u *)(*(uint64_u *)&g_14ab464c8 + (v14 << 3))));
            if (v16 == NULL) goto continue_b23;
            do {
                v17 = (struct s_14235c630_33 *)v16->f0x100_64;
                ((struct class_1461c01c0 *)((struct class_1461c01c0 *)((uint64_t)v16 + 16)))->dtor();
                ((void (*)(FD_ANYARGS))sub_144d9c130)(v16, 16);
                v16 = v17;
            } while (v16 != NULL);
            v15 = *(uint32_u *)&g_14ab464d0;
        continue_b23:
            v14 = v14 + 1;
        } while (v14 < v15);
    }
    v18 = *(uint64_u *)&g_14ab464c8;
    if (v18 != 0) {
        sub_144d9c130(v18);
    }
    *(uint64_u *)&g_14ab464c8 = 0;
    *(uint32_u *)&g_14ab464d8 = 0;
    *(uint32_u *)&g_14ab464d0 = 0;
    v19 = *(uint16_u *)&g_14ab46132;
    if (v19 != 0) {
        v20 = *(ptr_u *)&g_14ab46128;
        v21 = (uint64_t)((uint32_t)v19 << 3) * 3;
        v22 = 0;
        do {
            v23 = ((char *)(v20)) + v22;
            if (*(uint16_u *)(((char *)(v23)) + 18) == 0) goto continue_b31;
            v24 = *(uint64_u *)(((char *)(v23)) + 8);
            if (v24 != 0) {
                sub_144d9c130(v24);
            }
        continue_b31:
            v22 = v22 + 24;
        } while (v21 != v22);
        if (v20 != NULL) {
            sub_144d9c130(((uint64_t)(v20)));
        }
    }
    sub_14139b230(((struct s_14139b230_0 *)(&g_14ab45f14)));
    sub_14139b230(((struct s_14139b230_0 *)(&g_14ab45f08)));
    sub_14139b230(((struct s_14139b230_0 *)(&g_14ab45efc)));
    sub_14139b230(((struct s_14139b230_0 *)(&g_14ab45ef0)));
    v25 = ((struct s_140008d40_0 *)(*(ptr_u *)&g_14ab45ee8));
    v26 = *(uint32_u *)&g_14ab45ee4;
    if (v26 != 0) {
        v27 = (uint64_t)v26 << 4;
        do {
            sub_1403c9020(v25);
            v25 = ((struct s_140008d40_0 *)(((char *)((void *)v25)) + 16));
            v27 = v27 - 16;
        } while (v27 != 0);
        v25 = ((struct s_140008d40_0 *)(*(ptr_u *)&g_14ab45ee8));
    }
    *(uint32_u *)&g_14ab45ee4 = 0;
    if (v25 != NULL) {
        sub_144d9c130(((uint64_t)(v25)));
    }
    *(uint32_u *)&g_14ab45ee0 = 0;
    *(uint64_u *)&g_14ab45ee8 = 0;
    *(uint32_u *)&g_14ab45ed4 = 0;
    v28 = *(uint64_u *)&g_14ab45ed8;
    if (v28 != 0) {
        sub_144d9c130(v28);
    }
    *(uint32_u *)&g_14ab45ed0 = 0;
    *(uint64_u *)&g_14ab45ed8 = 0;
    *(uint32_u *)&g_14ab45ec4 = 0;
    v29 = *(uint64_u *)&g_14ab45ec8;
    if (v29 != 0) {
        sub_144d9c130(v29);
    }
    *(uint32_u *)&g_14ab45ec0 = 0;
    *(uint64_u *)&g_14ab45ec8 = 0;
    *(uint32_u *)&g_14ab45eb4 = 0;
    v30 = *(uint64_u *)&g_14ab45eb8;
    if (v30 != 0) {
        sub_144d9c130(v30);
    }
    *(uint32_u *)&g_14ab45eb0 = 0;
    *(uint64_u *)&g_14ab45eb8 = 0;
    *(uint32_u *)&g_14ab45ea4 = 0;
    v31 = *(uint64_u *)&g_14ab45ea8;
    if (v31 != 0) {
        sub_144d9c130(v31);
    }
    *(uint32_u *)&g_14ab45ea0 = 0;
    *(uint64_u *)&g_14ab45ea8 = 0;
    *(uint32_u *)&g_14ab45e94 = 0;
    v32 = *(uint64_u *)&g_14ab45e98;
    if (v32 != 0) {
        sub_144d9c130(v32);
    }
    *(uint32_u *)&g_14ab45e90 = 0;
    *(uint64_u *)&g_14ab45e98 = 0;
    return;
}

uint64_t sub_14235c920(void)
{
    uint32_t v1, v20, v39;
    uint64_t v2, v3, v4, v5, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v21, v22,
        v23, v24, v25, v26, v27, v28, v29, v30, v31, v32, v33, v34, v35, v36, v37, v38, v40, v41, v42,
        v43, v44, v45, v46, v47, v48, v49, v50, v51, v52, v53, v54, v55, v56, v57;

    v1 = *(uint32_u *)&g_14751e4a0;
    if (v1 != 0) {
        v2 = (uint64_t)v1 * 272;
        v3 = 0;
        do {
            v4 = v3 + (uint64_t)g_14751e4b0;
            if (!sub_overflow_s8(0, *(uint8_t *)v4)) {
                *(uint8_t *)v4 = 128;
            }
            v5 = v3 + (uint64_t)g_14751e4b1;
            if (!sub_overflow_s8(0, *(uint8_t *)v5)) {
                *(uint8_t *)v5 = 128;
            }
            v6 = v3 + (uint64_t)g_14751e4b2;
            if (!sub_overflow_s8(0, *(uint8_t *)v6)) {
                *(uint8_t *)v6 = 128;
            }
            v7 = v3 + (uint64_t)g_14751e4b3;
            if (!sub_overflow_s8(0, *(uint8_t *)v7)) {
                *(uint8_t *)v7 = 128;
            }
            v8 = v3 + (uint64_t)g_14751e4b4;
            if (!sub_overflow_s8(0, *(uint8_t *)v8)) {
                *(uint8_t *)v8 = 128;
            }
            v9 = v3 + (uint64_t)g_14751e4b5;
            if (!sub_overflow_s8(0, *(uint8_t *)v9)) {
                *(uint8_t *)v9 = 128;
            }
            v10 = v3 + (uint64_t)g_14751e4b6;
            if (!sub_overflow_s8(0, *(uint8_t *)v10)) {
                *(uint8_t *)v10 = 128;
            }
            v11 = v3 + (uint64_t)g_14751e4b7;
            if (!sub_overflow_s8(0, *(uint8_t *)v11)) {
                *(uint8_t *)v11 = 128;
            }
            v12 = v3 + (uint64_t)g_14751e4b8;
            if (!sub_overflow_s8(0, *(uint8_t *)v12)) {
                *(uint8_t *)v12 = 128;
            }
            v13 = v3 + (uint64_t)g_14751e4b9;
            if (!sub_overflow_s8(0, *(uint8_t *)v13)) {
                *(uint8_t *)v13 = 128;
            }
            v14 = v3 + (uint64_t)g_14751e4ba;
            if (!sub_overflow_s8(0, *(uint8_t *)v14)) {
                *(uint8_t *)v14 = 128;
            }
            v15 = v3 + (uint64_t)g_14751e4bb;
            if (!sub_overflow_s8(0, *(uint8_t *)v15)) {
                *(uint8_t *)v15 = 128;
            }
            v16 = v3 + (uint64_t)g_14751e4bc;
            if (!sub_overflow_s8(0, *(uint8_t *)v16)) {
                *(uint8_t *)v16 = 128;
            }
            v17 = v3 + (uint64_t)g_14751e4bd;
            if (!sub_overflow_s8(0, *(uint8_t *)v17)) {
                *(uint8_t *)v17 = 128;
            }
            v18 = v3 + (uint64_t)g_14751e4be;
            if (!sub_overflow_s8(0, *(uint8_t *)v18)) {
                *(uint8_t *)v18 = 128;
            }
            v19 = v3 + (uint64_t)g_14751e4bf;
            if (!sub_overflow_s8(0, *(uint8_t *)v19)) {
                *(uint8_t *)v19 = 128;
            }
            v3 = v3 + 272;
        } while (v2 != v3);
    }
    *(uint64_u *)&g_14751e4a0 = 16;
    v20 = *(uint32_u *)&g_14751d390;
    if (v20 != 0) {
        v21 = (uint64_t)v20 * 272;
        v22 = 0;
        do {
            v23 = v22 + (uint64_t)g_14751d3a0;
            if (!sub_overflow_s8(0, *(uint8_t *)v23)) {
                *(uint8_t *)v23 = 128;
            }
            v24 = v22 + (uint64_t)g_14751d3a1;
            if (!sub_overflow_s8(0, *(uint8_t *)v24)) {
                *(uint8_t *)v24 = 128;
            }
            v25 = v22 + (uint64_t)g_14751d3a2;
            if (!sub_overflow_s8(0, *(uint8_t *)v25)) {
                *(uint8_t *)v25 = 128;
            }
            v26 = v22 + (uint64_t)g_14751d3a3;
            if (!sub_overflow_s8(0, *(uint8_t *)v26)) {
                *(uint8_t *)v26 = 128;
            }
            v27 = v22 + (uint64_t)g_14751d3a4;
            if (!sub_overflow_s8(0, *(uint8_t *)v27)) {
                *(uint8_t *)v27 = 128;
            }
            v28 = v22 + (uint64_t)g_14751d3a5;
            if (!sub_overflow_s8(0, *(uint8_t *)v28)) {
                *(uint8_t *)v28 = 128;
            }
            v29 = v22 + (uint64_t)g_14751d3a6;
            if (!sub_overflow_s8(0, *(uint8_t *)v29)) {
                *(uint8_t *)v29 = 128;
            }
            v30 = v22 + (uint64_t)g_14751d3a7;
            if (!sub_overflow_s8(0, *(uint8_t *)v30)) {
                *(uint8_t *)v30 = 128;
            }
            v31 = v22 + (uint64_t)g_14751d3a8;
            if (!sub_overflow_s8(0, *(uint8_t *)v31)) {
                *(uint8_t *)v31 = 128;
            }
            v32 = v22 + (uint64_t)g_14751d3a9;
            if (!sub_overflow_s8(0, *(uint8_t *)v32)) {
                *(uint8_t *)v32 = 128;
            }
            v33 = v22 + (uint64_t)g_14751d3aa;
            if (!sub_overflow_s8(0, *(uint8_t *)v33)) {
                *(uint8_t *)v33 = 128;
            }
            v34 = v22 + (uint64_t)g_14751d3ab;
            if (!sub_overflow_s8(0, *(uint8_t *)v34)) {
                *(uint8_t *)v34 = 128;
            }
            v35 = v22 + (uint64_t)g_14751d3ac;
            if (!sub_overflow_s8(0, *(uint8_t *)v35)) {
                *(uint8_t *)v35 = 128;
            }
            v36 = v22 + (uint64_t)g_14751d3ad;
            if (!sub_overflow_s8(0, *(uint8_t *)v36)) {
                *(uint8_t *)v36 = 128;
            }
            v37 = v22 + (uint64_t)g_14751d3ae;
            if (!sub_overflow_s8(0, *(uint8_t *)v37)) {
                *(uint8_t *)v37 = 128;
            }
            v38 = v22 + (uint64_t)g_14751d3af;
            if (!sub_overflow_s8(0, *(uint8_t *)v38)) {
                *(uint8_t *)v38 = 128;
            }
            v22 = v22 + 272;
        } while (v21 != v22);
    }
    *(uint64_u *)&g_14751d390 = 16;
    v39 = *(uint32_u *)&g_14751b180;
    if (v39 == 0) {
        v40 = v39;
        *(uint64_u *)&g_14751b180 = 32;
        return v40;
    }
    v40 = (uint64_t)v39 * 272;
    v41 = 0;
    do {
        v42 = v41 + (uint64_t)g_14751b190;
        if (!sub_overflow_s8(0, *(uint8_t *)v42)) {
            *(uint8_t *)v42 = 128;
        }
        v43 = v41 + (uint64_t)g_14751b191;
        if (!sub_overflow_s8(0, *(uint8_t *)v43)) {
            *(uint8_t *)v43 = 128;
        }
        v44 = v41 + (uint64_t)g_14751b192;
        if (!sub_overflow_s8(0, *(uint8_t *)v44)) {
            *(uint8_t *)v44 = 128;
        }
        v45 = v41 + (uint64_t)g_14751b193;
        if (!sub_overflow_s8(0, *(uint8_t *)v45)) {
            *(uint8_t *)v45 = 128;
        }
        v46 = v41 + (uint64_t)g_14751b194;
        if (!sub_overflow_s8(0, *(uint8_t *)v46)) {
            *(uint8_t *)v46 = 128;
        }
        v47 = v41 + (uint64_t)g_14751b195;
        if (!sub_overflow_s8(0, *(uint8_t *)v47)) {
            *(uint8_t *)v47 = 128;
        }
        v48 = v41 + (uint64_t)g_14751b196;
        if (!sub_overflow_s8(0, *(uint8_t *)v48)) {
            *(uint8_t *)v48 = 128;
        }
        v49 = v41 + (uint64_t)g_14751b197;
        if (!sub_overflow_s8(0, *(uint8_t *)v49)) {
            *(uint8_t *)v49 = 128;
        }
        v50 = v41 + (uint64_t)g_14751b198;
        if (!sub_overflow_s8(0, *(uint8_t *)v50)) {
            *(uint8_t *)v50 = 128;
        }
        v51 = v41 + (uint64_t)g_14751b199;
        if (!sub_overflow_s8(0, *(uint8_t *)v51)) {
            *(uint8_t *)v51 = 128;
        }
        v52 = v41 + (uint64_t)g_14751b19a;
        if (!sub_overflow_s8(0, *(uint8_t *)v52)) {
            *(uint8_t *)v52 = 128;
        }
        v53 = v41 + (uint64_t)g_14751b19b;
        if (!sub_overflow_s8(0, *(uint8_t *)v53)) {
            *(uint8_t *)v53 = 128;
        }
        v54 = v41 + (uint64_t)g_14751b19c;
        if (!sub_overflow_s8(0, *(uint8_t *)v54)) {
            *(uint8_t *)v54 = 128;
        }
        v55 = v41 + (uint64_t)g_14751b19d;
        if (!sub_overflow_s8(0, *(uint8_t *)v55)) {
            *(uint8_t *)v55 = 128;
        }
        v56 = v41 + (uint64_t)g_14751b19e;
        if (!sub_overflow_s8(0, *(uint8_t *)v56)) {
            *(uint8_t *)v56 = 128;
        }
        v57 = v41 + (uint64_t)g_14751b19f;
        if (!sub_overflow_s8(0, *(uint8_t *)v57)) {
            *(uint8_t *)v57 = 128;
        }
        v41 = v41 + 272;
    } while (v40 != v41);
    *(uint64_u *)&g_14751b180 = 32;
    return v40;
}

void sub_14235cd10(void)
{
    uint32_t v1, v20;
    uint64_t v2, v3, v4, v5, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v21, v22,
        v23, v24, v25, v26, v27, v28, v29, v30, v31, v32, v33, v34, v35, v36, v37, v38, v39, v40, v41,
        v42;

    v1 = *(uint32_u *)&g_14a019c30;
    if (v1 != 0) {
        v2 = (uint64_t)v1 * 272;
        v3 = 0;
        do {
            v4 = v3 + (uint64_t)g_14a019c40;
            if (!sub_overflow_s8(0, *(uint8_t *)v4)) {
                *(uint8_t *)v4 = 128;
            }
            v5 = v3 + (uint64_t)g_14a019c41;
            if (!sub_overflow_s8(0, *(uint8_t *)v5)) {
                *(uint8_t *)v5 = 128;
            }
            v6 = v3 + (uint64_t)g_14a019c42;
            if (!sub_overflow_s8(0, *(uint8_t *)v6)) {
                *(uint8_t *)v6 = 128;
            }
            v7 = v3 + (uint64_t)g_14a019c43;
            if (!sub_overflow_s8(0, *(uint8_t *)v7)) {
                *(uint8_t *)v7 = 128;
            }
            v8 = v3 + (uint64_t)g_14a019c44;
            if (!sub_overflow_s8(0, *(uint8_t *)v8)) {
                *(uint8_t *)v8 = 128;
            }
            v9 = v3 + (uint64_t)g_14a019c45;
            if (!sub_overflow_s8(0, *(uint8_t *)v9)) {
                *(uint8_t *)v9 = 128;
            }
            v10 = v3 + (uint64_t)g_14a019c46;
            if (!sub_overflow_s8(0, *(uint8_t *)v10)) {
                *(uint8_t *)v10 = 128;
            }
            v11 = v3 + (uint64_t)g_14a019c47;
            if (!sub_overflow_s8(0, *(uint8_t *)v11)) {
                *(uint8_t *)v11 = 128;
            }
            v12 = v3 + (uint64_t)g_14a019c48;
            if (!sub_overflow_s8(0, *(uint8_t *)v12)) {
                *(uint8_t *)v12 = 128;
            }
            v13 = v3 + (uint64_t)g_14a019c49;
            if (!sub_overflow_s8(0, *(uint8_t *)v13)) {
                *(uint8_t *)v13 = 128;
            }
            v14 = v3 + (uint64_t)g_14a019c4a;
            if (!sub_overflow_s8(0, *(uint8_t *)v14)) {
                *(uint8_t *)v14 = 128;
            }
            v15 = v3 + (uint64_t)g_14a019c4b;
            if (!sub_overflow_s8(0, *(uint8_t *)v15)) {
                *(uint8_t *)v15 = 128;
            }
            v16 = v3 + (uint64_t)g_14a019c4c;
            if (!sub_overflow_s8(0, *(uint8_t *)v16)) {
                *(uint8_t *)v16 = 128;
            }
            v17 = v3 + (uint64_t)g_14a019c4d;
            if (!sub_overflow_s8(0, *(uint8_t *)v17)) {
                *(uint8_t *)v17 = 128;
            }
            v18 = v3 + (uint64_t)g_14a019c4e;
            if (!sub_overflow_s8(0, *(uint8_t *)v18)) {
                *(uint8_t *)v18 = 128;
            }
            v19 = v3 + (uint64_t)g_14a019c4f;
            if (!sub_overflow_s8(0, *(uint8_t *)v19)) {
                *(uint8_t *)v19 = 128;
            }
            v3 = v3 + 272;
        } while (v2 != v3);
    }
    *(uint64_u *)&g_14a019c30 = 16;
    v20 = *(uint32_u *)&g_149ff8320;
    if (v20 != 0) {
        v21 = (uint64_t)v20 * 8592;
        v22 = 0;
        do {
            v23 = v22 + (uint64_t)g_149ff8330;
            if (!sub_overflow_s8(0, *(uint8_t *)v23)) {
                *(uint8_t *)v23 = 128;
            }
            v24 = v22 + (uint64_t)g_149ff8331;
            if (!sub_overflow_s8(0, *(uint8_t *)v24)) {
                *(uint8_t *)v24 = 128;
            }
            v25 = v22 + (uint64_t)g_149ff8332;
            if (!sub_overflow_s8(0, *(uint8_t *)v25)) {
                *(uint8_t *)v25 = 128;
            }
            v26 = v22 + (uint64_t)g_149ff8333;
            if (!sub_overflow_s8(0, *(uint8_t *)v26)) {
                *(uint8_t *)v26 = 128;
            }
            v27 = v22 + (uint64_t)g_149ff8334;
            if (!sub_overflow_s8(0, *(uint8_t *)v27)) {
                *(uint8_t *)v27 = 128;
            }
            v28 = v22 + (uint64_t)g_149ff8335;
            if (!sub_overflow_s8(0, *(uint8_t *)v28)) {
                *(uint8_t *)v28 = 128;
            }
            v29 = v22 + (uint64_t)g_149ff8336;
            if (!sub_overflow_s8(0, *(uint8_t *)v29)) {
                *(uint8_t *)v29 = 128;
            }
            v30 = v22 + (uint64_t)g_149ff8337;
            if (!sub_overflow_s8(0, *(uint8_t *)v30)) {
                *(uint8_t *)v30 = 128;
            }
            v31 = v22 + (uint64_t)g_149ff8338;
            if (!sub_overflow_s8(0, *(uint8_t *)v31)) {
                *(uint8_t *)v31 = 128;
            }
            v32 = v22 + (uint64_t)g_149ff8339;
            if (!sub_overflow_s8(0, *(uint8_t *)v32)) {
                *(uint8_t *)v32 = 128;
            }
            v33 = v22 + (uint64_t)g_149ff833a;
            if (!sub_overflow_s8(0, *(uint8_t *)v33)) {
                *(uint8_t *)v33 = 128;
            }
            v34 = v22 + (uint64_t)g_149ff833b;
            if (!sub_overflow_s8(0, *(uint8_t *)v34)) {
                *(uint8_t *)v34 = 128;
            }
            v35 = v22 + (uint64_t)g_149ff833c;
            if (!sub_overflow_s8(0, *(uint8_t *)v35)) {
                *(uint8_t *)v35 = 128;
            }
            v36 = v22 + (uint64_t)g_149ff833d;
            if (!sub_overflow_s8(0, *(uint8_t *)v36)) {
                *(uint8_t *)v36 = 128;
            }
            v37 = v22 + (uint64_t)g_149ff833e;
            if (!sub_overflow_s8(0, *(uint8_t *)v37)) {
                *(uint8_t *)v37 = 128;
            }
            v38 = v22 + (uint64_t)g_149ff833f;
            if (!sub_overflow_s8(0, *(uint8_t *)v38)) {
                *(uint8_t *)v38 = 128;
            }
            v22 = v22 + 8592;
        } while (v21 != v22);
    }
    *(uint64_u *)&g_149ff8320 = 16;
    sub_14235db60(((struct s_1401f48c0_0 *)(&g_149ff00f0)));
    *(uint32_u *)&g_149ff00dc = 0;
    v39 = *(uint64_u *)&g_149ff00e0;
    if (v39 != 0) {
        sub_144d9c130(v39);
    }
    *(uint32_u *)&g_149ff00d8 = 0;
    *(uint64_u *)&g_149ff00e0 = 0;
    *(uint32_u *)&g_149ff00cc = 0;
    v40 = *(uint64_u *)&g_149ff00d0;
    if (v40 != 0) {
        sub_144d9c130(v40);
    }
    *(uint32_u *)&g_149ff00c8 = 0;
    *(uint64_u *)&g_149ff00d0 = 0;
    *(uint32_u *)&g_149ff00bc = 0;
    v41 = *(uint64_u *)&g_149ff00c0;
    if (v41 != 0) {
        sub_144d9c130(v41);
    }
    *(uint32_u *)&g_149ff00b8 = 0;
    *(uint64_u *)&g_149ff00c0 = 0;
    *(uint32_u *)&g_149ff009c = 0;
    v42 = *(uint64_u *)&g_149ff00a0;
    if (v42 != 0) {
        sub_144d9c130(v42);
    }
    *(uint32_u *)&g_149ff0098 = 0;
    *(uint64_u *)&g_149ff00a0 = 0;
    return;
}

int32_t sub_14235d0b0(void)
{
    *(uint64_u *)&g_1475264dc = 5;
    *(uint64_u *)&g_147526458 = 5;
    *(uint64_u *)&g_1475263d4 = 5;
    *(uint64_u *)&g_147526350 = 5;
    return 5;
}

void sub_14235d0e0(void)
{
    ((struct class_146727710 *)((struct class_146727710 *)&g_147526580))->dtor(); return;
}

struct s_145b8f820_0 *sub_14235d0f0(void)
{
    struct s_145b8f820_0 *v1;

    v1 = (struct s_145b8f820_0 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(104, 8);
    if (__builtin_expect(!!(v1 != NULL), 0)) {
        sub_145b8f820(v1);
    }
    return v1;
}

void sub_14235d120(uint64_t a1, struct s_145b8f820_0 *a2)
{
    if (__builtin_expect(!!(a2 != NULL), 0)) {
        sub_145b8f820(a2); return;
    }
    return;
}

void sub_14235d130(uint64_t a1, struct s_14235d130_1 *a2)
{
    uint64_t v1, v2, v5, v6, v9, v10;
    uint16_t v3;
    void *v4, *v7, *v8;

    sub_14235d200(((struct s_140003fc0_0 *)(((char *)((void *)a2)) + 48)));
    v1 = a2->f0x38_64;
    if (v1 != 0) {
        sub_144d9c130(v1);
    }
    a2->f0x30_32 = 0;
    a2->f0x38_64 = 0;
    if (a2->f0x2a_16 != 0) {
        v2 = a2->f0x20_64;
        if (v2 != 0) {
            sub_144d9c130(v2);
        }
    }
    v3 = a2->f0x12_16;
    if (v3 == 0) {
        return;
    }
    v4 = (void *)a2->f0x8_64;
    v5 = (uint32_t)v3 << 8;
    v6 = 0;
    do {
        v7 = ((char *)(v4)) + v6;
        *(uint32_u *)(((char *)(v7)) + 236) = 0;
        v8 = ((char *)(v7)) + 240;
        v9 = *(uint64_u *)v8;
        if (v9 != 0) {
            sub_144d9c130(v9);
        }
        *(uint32_u *)(((char *)(v7)) + 232) = 0;
        *(uint64_u *)v8 = 0;
        if (*(uint16_u *)(((char *)(v7)) + 226) == 0) goto continue_b12;
        v10 = *(uint64_u *)(((char *)(v7)) + 216);
        if (v10 != 0) {
            sub_144d9c130(v10);
        }
    continue_b12:
        v6 = v6 + 256;
    } while (v5 != v6);
    if (v4 != NULL) {
        sub_144d9c130(((uint64_t)(v4))); return;
    }
    return;
}

void sub_14235d200(struct s_14235d200_0 *a1)
{
    uint32_t v1, v11;
    void *v2, *v4, *v6, *v7, *v8, *v9, *v10, *v14, *v15, *v16, *v17, *v18, *v19, *v20, *v21, *v22, *v23,
        *v24, *v25, *v26, *v27, *v28, *v29;
    uint64_t v3, v5, v12, v13;

    v1 = a1->f0x0_32;
    if (v1 == 0) {
        a1->f0x4_32 = 0;
        return;
    }
    v2 = (void *)a1->f0x8_64;
    v3 = (uint64_t)v1 * 400 + (uint64_t)v2;
    do {
        v4 = ((char *)(v2)) + 16;
        v5 = 0;
        do {
            v6 = ((char *)(v2)) + v5;
            if (sub_overflow_s8(0, *(uint8_t *)v6)) goto continue_b43;
            *(uint8_t *)v6 = 128;
            v7 = ((char *)(v4)) + v5 * 24;
            v8 = ((char *)(v7)) + 16;
            v9 = *(ptr_u *)v8;
            v10 = ((char *)(v7)) + 8;
            v11 = *(uint32_u *)v10;
            if (v11 != 0) {
                v12 = (uint64_t)v11 * 3152;
                v13 = 0;
                do {
                    v14 = ((char *)(v9)) + v13;
                    if (!sub_overflow_s8(0, *(uint8_t *)v14)) {
                        *(uint8_t *)v14 = 128;
                    }
                    v15 = ((char *)(v14)) + 1;
                    if (!sub_overflow_s8(0, *(uint8_t *)v15)) {
                        *(uint8_t *)v15 = 128;
                    }
                    v16 = ((char *)(v14)) + 2;
                    if (!sub_overflow_s8(0, *(uint8_t *)v16)) {
                        *(uint8_t *)v16 = 128;
                    }
                    v17 = ((char *)(v14)) + 3;
                    if (!sub_overflow_s8(0, *(uint8_t *)v17)) {
                        *(uint8_t *)v17 = 128;
                    }
                    v18 = ((char *)(v14)) + 4;
                    if (!sub_overflow_s8(0, *(uint8_t *)v18)) {
                        *(uint8_t *)v18 = 128;
                    }
                    v19 = ((char *)(v14)) + 5;
                    if (!sub_overflow_s8(0, *(uint8_t *)v19)) {
                        *(uint8_t *)v19 = 128;
                    }
                    v20 = ((char *)(v14)) + 6;
                    if (!sub_overflow_s8(0, *(uint8_t *)v20)) {
                        *(uint8_t *)v20 = 128;
                    }
                    v21 = ((char *)(v14)) + 7;
                    if (!sub_overflow_s8(0, *(uint8_t *)v21)) {
                        *(uint8_t *)v21 = 128;
                    }
                    v22 = ((char *)(v14)) + 8;
                    if (!sub_overflow_s8(0, *(uint8_t *)v22)) {
                        *(uint8_t *)v22 = 128;
                    }
                    v23 = ((char *)(v14)) + 9;
                    if (!sub_overflow_s8(0, *(uint8_t *)v23)) {
                        *(uint8_t *)v23 = 128;
                    }
                    v24 = ((char *)(v14)) + 10;
                    if (!sub_overflow_s8(0, *(uint8_t *)v24)) {
                        *(uint8_t *)v24 = 128;
                    }
                    v25 = ((char *)(v14)) + 11;
                    if (!sub_overflow_s8(0, *(uint8_t *)v25)) {
                        *(uint8_t *)v25 = 128;
                    }
                    v26 = ((char *)(v14)) + 12;
                    if (!sub_overflow_s8(0, *(uint8_t *)v26)) {
                        *(uint8_t *)v26 = 128;
                    }
                    v27 = ((char *)(v14)) + 13;
                    if (!sub_overflow_s8(0, *(uint8_t *)v27)) {
                        *(uint8_t *)v27 = 128;
                    }
                    v28 = ((char *)(v14)) + 14;
                    if (!sub_overflow_s8(0, *(uint8_t *)v28)) {
                        *(uint8_t *)v28 = 128;
                    }
                    v29 = ((char *)(v14)) + 15;
                    if (!sub_overflow_s8(0, *(uint8_t *)v29)) {
                        *(uint8_t *)v29 = 128;
                    }
                    v13 = v13 + 3152;
                } while (v12 != v13);
                v9 = *(ptr_u *)v8;
            }
            *(uint32_u *)(((char *)(v7)) + 12) = 0;
            if (v9 != NULL) {
                sub_144d9c130(((uint64_t)(v9)));
            }
            *(uint32_u *)v10 = 0;
            *(uint64_u *)v8 = 0;
        continue_b43:
            v5 = v5 + 1;
        } while (v5 != 16);
        v2 = ((char *)(v2)) + 400;
    } while ((uint64_t)v2 != v3);
    a1->f0x4_32 = 0;
    return;
}

struct class_14659e650 *sub_14235d390(void)
{
    return ((struct class_14659e650 *)(*(ptr_u *)&g_1468730d8));
}

struct s_145807270_0 *sub_14235d3a0(void)
{
    struct s_145807270_0 *v1;

    v1 = (struct s_145807270_0 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(120, 4);
    if (__builtin_expect(!!(v1 != NULL), 0)) {
        sub_145807270(v1);
    }
    return v1;
}

struct class_14659e650 *sub_14235d3d0(void)
{
    return ((struct class_14659e650 *)(*(ptr_u *)&g_146872ca0));
}

struct s_1458072c0_0 *sub_14235d3e0(void)
{
    struct s_1458072c0_0 *v1;

    v1 = (struct s_1458072c0_0 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(24, 4);
    if (__builtin_expect(!!(v1 != NULL), 0)) {
        sub_1458072c0(v1);
    }
    return v1;
}

void sub_14235d410(uint64_t a1, struct s_1458072c0_0 *a2)
{
    if (__builtin_expect(!!(a2 != NULL), 0)) {
        sub_1458072c0(a2); return;
    }
    return;
}

struct class_14659e650 *sub_14235d420(void)
{
    return ((struct class_14659e650 *)(*(ptr_u *)&g_146872b30));
}

struct s_141a59d10_0 *sub_14235d430(void)
{
    struct s_141a59d10_0 *v1;

    v1 = (struct s_141a59d10_0 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(248, 8);
    if (v1 != NULL) {
        sub_141a59d10(v1);
    }
    return v1;
}

void sub_14235d460(uint64_t a1, struct s_14235d460_1 *a2)
{
    uint64_t v1, v2;

    a2->f0xe4_32 = 0;
    v1 = a2->f0xe8_64;
    if (v1 != 0) {
        sub_144d9c130(v1);
    }
    a2->f0xe0_32 = 0;
    a2->f0xe8_64 = 0;
    if (a2->f0xda_16 != 0) {
        v2 = a2->f0xd0_64;
        if (v2 != 0) {
            sub_144d9c130(v2); return;
        }
    }
    return;
}

struct class_14659e650 *sub_14235d4c0(void)
{
    return ((struct class_14659e650 *)(*(ptr_u *)&g_146872a48));
}

void sub_14235d4d0(uint64_t a1, struct s_14235d4d0_1 *a2)
{
    void *v1, *v5, *v6, *v7, *v8, *v9, *v10, *v11, *v12, *v13, *v14, *v15, *v16, *v17, *v18, *v19, *v20;
    uint32_t v2;
    uint64_t v3, v4;

    v1 = (void *)a2->f0x8_64;
    v2 = a2->f0x0_32;
    if (v2 != 0) {
        v3 = (uint64_t)v2 * 3152;
        v4 = 0;
        do {
            v5 = ((char *)(v1)) + v4;
            if (!sub_overflow_s8(0, *(uint8_t *)v5)) {
                *(uint8_t *)v5 = 128;
            }
            v6 = ((char *)(v5)) + 1;
            if (!sub_overflow_s8(0, *(uint8_t *)v6)) {
                *(uint8_t *)v6 = 128;
            }
            v7 = ((char *)(v5)) + 2;
            if (!sub_overflow_s8(0, *(uint8_t *)v7)) {
                *(uint8_t *)v7 = 128;
            }
            v8 = ((char *)(v5)) + 3;
            if (!sub_overflow_s8(0, *(uint8_t *)v8)) {
                *(uint8_t *)v8 = 128;
            }
            v9 = ((char *)(v5)) + 4;
            if (!sub_overflow_s8(0, *(uint8_t *)v9)) {
                *(uint8_t *)v9 = 128;
            }
            v10 = ((char *)(v5)) + 5;
            if (!sub_overflow_s8(0, *(uint8_t *)v10)) {
                *(uint8_t *)v10 = 128;
            }
            v11 = ((char *)(v5)) + 6;
            if (!sub_overflow_s8(0, *(uint8_t *)v11)) {
                *(uint8_t *)v11 = 128;
            }
            v12 = ((char *)(v5)) + 7;
            if (!sub_overflow_s8(0, *(uint8_t *)v12)) {
                *(uint8_t *)v12 = 128;
            }
            v13 = ((char *)(v5)) + 8;
            if (!sub_overflow_s8(0, *(uint8_t *)v13)) {
                *(uint8_t *)v13 = 128;
            }
            v14 = ((char *)(v5)) + 9;
            if (!sub_overflow_s8(0, *(uint8_t *)v14)) {
                *(uint8_t *)v14 = 128;
            }
            v15 = ((char *)(v5)) + 10;
            if (!sub_overflow_s8(0, *(uint8_t *)v15)) {
                *(uint8_t *)v15 = 128;
            }
            v16 = ((char *)(v5)) + 11;
            if (!sub_overflow_s8(0, *(uint8_t *)v16)) {
                *(uint8_t *)v16 = 128;
            }
            v17 = ((char *)(v5)) + 12;
            if (!sub_overflow_s8(0, *(uint8_t *)v17)) {
                *(uint8_t *)v17 = 128;
            }
            v18 = ((char *)(v5)) + 13;
            if (!sub_overflow_s8(0, *(uint8_t *)v18)) {
                *(uint8_t *)v18 = 128;
            }
            v19 = ((char *)(v5)) + 14;
            if (!sub_overflow_s8(0, *(uint8_t *)v19)) {
                *(uint8_t *)v19 = 128;
            }
            v20 = ((char *)(v5)) + 15;
            if (!sub_overflow_s8(0, *(uint8_t *)v20)) {
                *(uint8_t *)v20 = 128;
            }
            v4 = v4 + 3152;
        } while (v3 != v4);
        v1 = (void *)a2->f0x8_64;
    }
    a2->f0x4_32 = 0;
    if (v1 != NULL) {
        sub_144d9c130(((uint64_t)(v1)));
    }
    a2->f0x0_32 = 0;
    a2->f0x8_64 = 0;
    return;
}

struct class_14659e650 *sub_14235d600(void)
{
    return ((struct class_14659e650 *)(*(ptr_u *)&g_146872950));
}

struct s_141f6c160_0 *sub_14235d610(void)
{
    struct s_141f6c160_0 *v1;

    v1 = (struct s_141f6c160_0 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(240, 8);
    if (v1 != NULL) {
        sub_141f6c160(v1);
    }
    return v1;
}

void sub_14235d640(uint64_t a1, struct s_141f6c160_0 *a2)
{
    if (a2 == NULL) {
        return;
    }
    sub_141f6c160(a2); return;
}

void sub_14235d650(uint64_t a1, struct s_14235d650_1 *a2)
{
    uint64_t v1, v2;

    a2->f0xdc_32 = 0;
    v1 = a2->f0xe0_64;
    if (v1 != 0) {
        sub_144d9c130(v1);
    }
    a2->f0xd8_32 = 0;
    a2->f0xe0_64 = 0;
    if (a2->f0xd2_16 != 0) {
        v2 = a2->f0xc8_64;
        if (v2 != 0) {
            sub_144d9c130(v2); return;
        }
    }
    return;
}

struct class_14659e650 *sub_14235d6b0(void)
{
    return ((struct class_14659e650 *)(*(ptr_u *)&g_146872798));
}

struct s_140e4f990_0 *sub_14235d6c0(void)
{
    struct s_140e4f990_0 *v1;

    v1 = (struct s_140e4f990_0 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(192, 4);
    if (v1 != NULL) {
        sub_140e4f990(v1);
        sub_140e4f990(((struct s_140004850_16 *)(((char *)((void *)v1)) + 96)));
    }
    return v1;
}

struct class_14659e650 *sub_14235d700(void)
{
    return ((struct class_14659e650 *)(*(ptr_u *)&g_1468726a8));
}

struct s_140e4f990_0 *sub_14235d710(void)
{
    struct s_140e4f990_0 *v1;

    v1 = (struct s_140e4f990_0 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(96, 4);
    if (v1 != NULL) {
        sub_140e4f990(v1);
    }
    return v1;
}

void sub_14235d740(uint64_t a1, struct s_140e4f990_0 *a2)
{
    if (a2 == NULL) {
        return;
    }
    sub_140e4f990(a2); return;
}

struct class_14659e650 *sub_14235d750(void)
{
    return ((struct class_14659e650 *)(*(ptr_u *)&g_146872528));
}

struct s_140e4fa00_0 *sub_14235d760(void)
{
    struct s_140e4fa00_0 *v1;

    v1 = (struct s_140e4fa00_0 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(20, 4);
    if (v1 != NULL) {
        sub_140e4fa00(v1);
    }
    return v1;
}

void sub_14235d790(uint64_t a1, struct s_140e4fa00_0 *a2)
{
    if (a2 == NULL) {
        return;
    }
    sub_140e4fa00(a2); return;
}

struct class_14659e650 *sub_14235d7a0(void)
{
    return ((struct class_14659e650 *)(*(ptr_u *)&g_146872410));
}

void *sub_14235d7b0(void)
{
    void *v1;

    v1 = (void *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(32, 4);
    if (v1 != NULL) {
        sub_14235d7f0(v1);
    }
    return v1;
}

void sub_14235d7e0(uint64_t a1, void *a2)
{
    if (a2 == NULL) {
        return;
    }
    sub_14235d7f0(a2); return;
}

void *sub_14235d7f0(void *a1)
{
    sub_140e4f9e0(a1);
    sub_140e4f9e0(((char *)(a1)) + 8);
    sub_140e4f9e0(((char *)(a1)) + 16);
    sub_140e4f9e0(((char *)(a1)) + 24);
    return a1;
}

struct class_14659e650 *sub_14235d830(void)
{
    return ((struct class_14659e650 *)(*(ptr_u *)&g_146872270));
}

void *sub_14235d840(void)
{
    void *v1;

    v1 = (void *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(8, 4);
    if (v1 != NULL) {
        sub_140e4f9e0(v1);
    }
    return v1;
}

void sub_14235d870(uint64_t a1, void *a2)
{
    if (a2 == NULL) {
        return;
    }
    sub_140e4f9e0(a2); return;
}

struct class_14659e650 *sub_14235d880(void)
{
    return ((struct class_14659e650 *)(*(ptr_u *)&g_1468721c8));
}

struct s_140e4fa20_0 *sub_14235d890(void)
{
    struct s_140e4fa20_0 *v1;

    v1 = (struct s_140e4fa20_0 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(40, 4);
    if (v1 != NULL) {
        sub_140e4fa20(v1);
    }
    return v1;
}

void sub_14235d8c0(uint64_t a1, struct s_140e4fa20_0 *a2)
{
    if (a2 == NULL) {
        return;
    }
    sub_140e4fa20(a2); return;
}

void sub_14235d8d0(uint64_t a1, struct class_1461c0210 *a2)
{
    if (__builtin_expect(!!(a2 != NULL), 0)) {
        ((struct class_1461c0210 *)(a2))->ctor(); return;
    }
    return;
}

void *sub_14235d8e0(void)
{
    void *v1;

    v1 = (void *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(176, 8);
    if (__builtin_expect(!!(v1 != NULL), 0)) {
        sub_145a1ef50(v1);
    }
    return v1;
}

void sub_14235d910(uint64_t a1, void *a2)
{
    if (__builtin_expect(!!(a2 != NULL), 0)) {
        sub_145a1ef50(a2); return;
    }
    return;
}

void sub_14235d920(uint64_t a1, struct s_14235d920_1 *a2)
{
    struct s_1403c9020_0 *v1;
    uint32_t v2;
    uint64_t v3, v4, v5;

    v1 = (struct s_1403c9020_0 *)a2->f0xa8_64;
    v2 = a2->f0xa4_32;
    if (v2 != 0) {
        v3 = (uint64_t)v2 << 6;
        do {
            sub_1403c9020(v1);
            v1 = ((struct s_140008d40_0 *)(((char *)((void *)v1)) + 64));
            v3 = v3 - 64;
        } while (v3 != 0);
        v1 = (struct s_1403c9020_0 *)a2->f0xa8_64;
    }
    a2->f0xa4_32 = 0;
    if (v1 != NULL) {
        sub_144d9c130(((uint64_t)(v1)));
    }
    a2->f0xa0_32 = 0;
    a2->f0xa8_64 = 0;
    a2->f0x14_32 = 0;
    v4 = a2->f0x18_64;
    if (v4 != 0) {
        sub_144d9c130(v4);
    }
    a2->f0x10_32 = 0;
    a2->f0x18_64 = 0;
    a2->f0x4_32 = 0;
    v5 = a2->f0x8_64;
    if (v5 != 0) {
        sub_144d9c130(v5);
    }
    a2->f0x0_32 = 0;
    a2->f0x8_64 = 0;
    return;
}

struct class_14659e650 *sub_14235d9c0(void)
{
    return ((struct class_14659e650 *)(*(ptr_u *)&g_146871c00));
}

struct s_145a1efc0_0 *sub_14235d9d0(void)
{
    struct s_145a1efc0_0 *v1;

    v1 = (struct s_145a1efc0_0 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(52, 4);
    if (__builtin_expect(!!(v1 != NULL), 0)) {
        sub_145a1efc0(v1);
    }
    return v1;
}

void sub_14235da00(uint64_t a1, struct s_145a1efc0_0 *a2)
{
    if (__builtin_expect(!!(a2 != NULL), 0)) {
        sub_145a1efc0(a2); return;
    }
    return;
}

struct class_14659e650 *sub_14235da10(void)
{
    return ((struct class_14659e650 *)(*(ptr_u *)&g_146871990));
}

void sub_14235da20(uint64_t a1, struct s_14235da20_1 *a2)
{
    struct s_1403c9020_0 *v1;
    uint32_t v2;
    uint64_t v3;

    v1 = (struct s_1403c9020_0 *)a2->f0x8_64;
    v2 = a2->f0x4_32;
    if (v2 != 0) {
        v3 = (uint64_t)v2 << 6;
        do {
            sub_1403c9020(v1);
            v1 = ((struct s_140008d40_0 *)(((char *)((void *)v1)) + 64));
            v3 = v3 - 64;
        } while (v3 != 0);
        v1 = (struct s_1403c9020_0 *)a2->f0x8_64;
    }
    a2->f0x4_32 = 0;
    if (v1 != NULL) {
        sub_144d9c130(((uint64_t)(v1)));
    }
    a2->f0x0_32 = 0;
    a2->f0x8_64 = 0;
    return;
}

struct class_14659e650 *sub_14235da80(void)
{
    return ((struct class_14659e650 *)(*(ptr_u *)&g_1468718a8));
}

struct s_14591e5d0_0 *sub_14235da90(void)
{
    struct s_14591e5d0_0 *v1;

    v1 = (struct s_14591e5d0_0 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(64, 16);
    if (__builtin_expect(!!(v1 != NULL), 0)) {
        sub_14591e5d0(v1);
    }
    return v1;
}

uint64_t sub_14235dac0(uint64_t a1, struct s_1403c9020_0 *a2)
{
    return sub_1403c9020(a2);
}

struct class_14659e650 *sub_14235dad0(void)
{
    return ((struct class_14659e650 *)(*(ptr_u *)&g_146871660));
}

struct s_145a1efa0_0 *sub_14235dae0(void)
{
    struct s_145a1efa0_0 *v1;

    v1 = (struct s_145a1efa0_0 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(36, 4);
    if (__builtin_expect(!!(v1 != NULL), 0)) {
        sub_145a1efa0(v1);
    }
    return v1;
}

void sub_14235db10(uint64_t a1, struct s_145a1efa0_0 *a2)
{
    if (__builtin_expect(!!(a2 != NULL), 0)) {
        sub_145a1efa0(a2); return;
    }
    return;
}

struct class_14659e650 *sub_14235db20(void)
{
    return ((struct class_14659e650 *)(*(ptr_u *)&g_146871498));
}

struct s_1459027a0_0 *sub_14235db30(void)
{
    struct s_1459027a0_0 *v1;

    v1 = (struct s_1459027a0_0 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(48, 4);
    if (__builtin_expect(!!(v1 != NULL), 0)) {
        sub_1459027a0(v1);
    }
    return v1;
}

void sub_14235db60(struct s_14235db60_0 *a1)
{
    void *v1, *v5, *v6, *v8, *v9, *v11, *v12, *v14, *v15, *v17, *v18, *v20, *v21, *v23, *v24, *v26, *v27,
        *v29, *v30, *v32, *v33, *v35, *v36, *v38, *v39, *v41, *v42, *v44, *v45, *v47, *v48, *v50, *v51,
        *v56, *v57, *v58, *v59, *v60, *v61, *v62, *v63, *v64, *v65, *v66, *v67, *v68, *v69, *v70, *v71,
        *v72, *v76, *v77, *v78, *v79, *v80, *v81, *v82, *v83, *v84, *v85, *v86, *v87, *v88, *v89, *v90,
        *v91, *v92, *v96, *v97, *v98, *v99, *v100, *v101, *v102, *v103, *v104, *v105, *v106, *v107, *v108,
        *v109, *v110, *v111, *v112;
    uint32_t v2, v53, v73, v93;
    uint64_t v3, v4, v7, v10, v13, v16, v19, v22, v25, v28, v31, v34, v37, v40, v43, v46, v49, v52, v54,
        v55, v74, v75, v94, v95, v113;

    v1 = (void *)a1->f0x8190_64;
    v2 = a1->f0x8188_32;
    if (v2 != 0) {
        v3 = (uint64_t)v2 * 1040;
        v4 = 0;
        do {
            v5 = ((char *)(v1)) + v4;
            if (!sub_overflow_s8(0, *(uint8_t *)v5)) {
                *(uint8_t *)v5 = 128;
                *(uint32_u *)(((char *)(v5)) + 36) = 0;
                v6 = ((char *)(v5)) + 40;
                v7 = *(uint64_u *)v6;
                if (v7 != 0) {
                    sub_144d9c130(v7);
                }
                *(uint32_u *)(((char *)(v5)) + 32) = 0;
                *(uint64_u *)v6 = 0;
            }
            v8 = ((char *)(v5)) + 1;
            if (!sub_overflow_s8(0, *(uint8_t *)v8)) {
                *(uint8_t *)v8 = 128;
                *(uint32_u *)(((char *)(v5)) + 100) = 0;
                v9 = ((char *)(v5)) + 104;
                v10 = *(uint64_u *)v9;
                if (v10 != 0) {
                    sub_144d9c130(v10);
                }
                *(uint32_u *)(((char *)(v5)) + 96) = 0;
                *(uint64_u *)v9 = 0;
            }
            v11 = ((char *)(v5)) + 2;
            if (!sub_overflow_s8(0, *(uint8_t *)v11)) {
                *(uint8_t *)v11 = 128;
                *(uint32_u *)(((char *)(v5)) + 164) = 0;
                v12 = ((char *)(v5)) + 168;
                v13 = *(uint64_u *)v12;
                if (v13 != 0) {
                    sub_144d9c130(v13);
                }
                *(uint32_u *)(((char *)(v5)) + 160) = 0;
                *(uint64_u *)v12 = 0;
            }
            v14 = ((char *)(v5)) + 3;
            if (!sub_overflow_s8(0, *(uint8_t *)v14)) {
                *(uint8_t *)v14 = 128;
                *(uint32_u *)(((char *)(v5)) + 228) = 0;
                v15 = ((char *)(v5)) + 232;
                v16 = *(uint64_u *)v15;
                if (v16 != 0) {
                    sub_144d9c130(v16);
                }
                *(uint32_u *)(((char *)(v5)) + 224) = 0;
                *(uint64_u *)v15 = 0;
            }
            v17 = ((char *)(v5)) + 4;
            if (!sub_overflow_s8(0, *(uint8_t *)v17)) {
                *(uint8_t *)v17 = 128;
                *(uint32_u *)(((char *)(v5)) + 292) = 0;
                v18 = ((char *)(v5)) + 296;
                v19 = *(uint64_u *)v18;
                if (v19 != 0) {
                    sub_144d9c130(v19);
                }
                *(uint32_u *)(((char *)(v5)) + 288) = 0;
                *(uint64_u *)v18 = 0;
            }
            v20 = ((char *)(v5)) + 5;
            if (!sub_overflow_s8(0, *(uint8_t *)v20)) {
                *(uint8_t *)v20 = 128;
                *(uint32_u *)(((char *)(v5)) + 356) = 0;
                v21 = ((char *)(v5)) + 360;
                v22 = *(uint64_u *)v21;
                if (v22 != 0) {
                    sub_144d9c130(v22);
                }
                *(uint32_u *)(((char *)(v5)) + 352) = 0;
                *(uint64_u *)v21 = 0;
            }
            v23 = ((char *)(v5)) + 6;
            if (!sub_overflow_s8(0, *(uint8_t *)v23)) {
                *(uint8_t *)v23 = 128;
                *(uint32_u *)(((char *)(v5)) + 420) = 0;
                v24 = ((char *)(v5)) + 424;
                v25 = *(uint64_u *)v24;
                if (v25 != 0) {
                    sub_144d9c130(v25);
                }
                *(uint32_u *)(((char *)(v5)) + 416) = 0;
                *(uint64_u *)v24 = 0;
            }
            v26 = ((char *)(v5)) + 7;
            if (!sub_overflow_s8(0, *(uint8_t *)v26)) {
                *(uint8_t *)v26 = 128;
                *(uint32_u *)(((char *)(v5)) + 484) = 0;
                v27 = ((char *)(v5)) + 488;
                v28 = *(uint64_u *)v27;
                if (v28 != 0) {
                    sub_144d9c130(v28);
                }
                *(uint32_u *)(((char *)(v5)) + 480) = 0;
                *(uint64_u *)v27 = 0;
            }
            v29 = ((char *)(v5)) + 8;
            if (!sub_overflow_s8(0, *(uint8_t *)v29)) {
                *(uint8_t *)v29 = 128;
                *(uint32_u *)(((char *)(v5)) + 548) = 0;
                v30 = ((char *)(v5)) + 552;
                v31 = *(uint64_u *)v30;
                if (v31 != 0) {
                    sub_144d9c130(v31);
                }
                *(uint32_u *)(((char *)(v5)) + 544) = 0;
                *(uint64_u *)v30 = 0;
            }
            v32 = ((char *)(v5)) + 9;
            if (!sub_overflow_s8(0, *(uint8_t *)v32)) {
                *(uint8_t *)v32 = 128;
                *(uint32_u *)(((char *)(v5)) + 612) = 0;
                v33 = ((char *)(v5)) + 616;
                v34 = *(uint64_u *)v33;
                if (v34 != 0) {
                    sub_144d9c130(v34);
                }
                *(uint32_u *)(((char *)(v5)) + 608) = 0;
                *(uint64_u *)v33 = 0;
            }
            v35 = ((char *)(v5)) + 10;
            if (!sub_overflow_s8(0, *(uint8_t *)v35)) {
                *(uint8_t *)v35 = 128;
                *(uint32_u *)(((char *)(v5)) + 676) = 0;
                v36 = ((char *)(v5)) + 680;
                v37 = *(uint64_u *)v36;
                if (v37 != 0) {
                    sub_144d9c130(v37);
                }
                *(uint32_u *)(((char *)(v5)) + 672) = 0;
                *(uint64_u *)v36 = 0;
            }
            v38 = ((char *)(v5)) + 11;
            if (!sub_overflow_s8(0, *(uint8_t *)v38)) {
                *(uint8_t *)v38 = 128;
                *(uint32_u *)(((char *)(v5)) + 740) = 0;
                v39 = ((char *)(v5)) + 744;
                v40 = *(uint64_u *)v39;
                if (v40 != 0) {
                    sub_144d9c130(v40);
                }
                *(uint32_u *)(((char *)(v5)) + 736) = 0;
                *(uint64_u *)v39 = 0;
            }
            v41 = ((char *)(v5)) + 12;
            if (!sub_overflow_s8(0, *(uint8_t *)v41)) {
                *(uint8_t *)v41 = 128;
                *(uint32_u *)(((char *)(v5)) + 804) = 0;
                v42 = ((char *)(v5)) + 808;
                v43 = *(uint64_u *)v42;
                if (v43 != 0) {
                    sub_144d9c130(v43);
                }
                *(uint32_u *)(((char *)(v5)) + 800) = 0;
                *(uint64_u *)v42 = 0;
            }
            v44 = ((char *)(v5)) + 13;
            if (!sub_overflow_s8(0, *(uint8_t *)v44)) {
                *(uint8_t *)v44 = 128;
                *(uint32_u *)(((char *)(v5)) + 868) = 0;
                v45 = ((char *)(v5)) + 872;
                v46 = *(uint64_u *)v45;
                if (v46 != 0) {
                    sub_144d9c130(v46);
                }
                *(uint32_u *)(((char *)(v5)) + 864) = 0;
                *(uint64_u *)v45 = 0;
            }
            v47 = ((char *)(v5)) + 14;
            if (!sub_overflow_s8(0, *(uint8_t *)v47)) {
                *(uint8_t *)v47 = 128;
                *(uint32_u *)(((char *)(v5)) + 932) = 0;
                v48 = ((char *)(v5)) + 936;
                v49 = *(uint64_u *)v48;
                if (v49 != 0) {
                    sub_144d9c130(v49);
                }
                *(uint32_u *)(((char *)(v5)) + 928) = 0;
                *(uint64_u *)v48 = 0;
            }
            v50 = ((char *)(v5)) + 15;
            if (sub_overflow_s8(0, *(uint8_t *)v50)) goto continue_b66;
            *(uint8_t *)v50 = 128;
            *(uint32_u *)(((char *)(v5)) + 996) = 0;
            v51 = ((char *)(v5)) + 1000;
            v52 = *(uint64_u *)v51;
            if (v52 != 0) {
                sub_144d9c130(v52);
            }
            *(uint32_u *)(((char *)(v5)) + 992) = 0;
            *(uint64_u *)v51 = 0;
        continue_b66:
            v4 = v4 + 1040;
        } while (v3 != v4);
        v1 = (void *)a1->f0x8190_64;
    }
    a1->f0x818c_32 = 0;
    if (v1 != NULL) {
        sub_144d9c130(((uint64_t)(v1)));
    }
    a1->f0x8188_32 = 0;
    a1->f0x8190_64 = 0;
    v53 = a1->f0x7060_32;
    if (v53 != 0) {
        v54 = (uint64_t)v53 * 272;
        v55 = 0;
        do {
            v56 = ((char *)((void *)a1)) + v55;
            v57 = ((char *)(v56)) + 0x7070;
            if (!sub_overflow_s8(0, *(uint8_t *)v57)) {
                *(uint8_t *)v57 = 128;
            }
            v58 = ((char *)(v56)) + 0x7071;
            if (!sub_overflow_s8(0, *(uint8_t *)v58)) {
                *(uint8_t *)v58 = 128;
            }
            v59 = ((char *)(v56)) + 0x7072;
            if (!sub_overflow_s8(0, *(uint8_t *)v59)) {
                *(uint8_t *)v59 = 128;
            }
            v60 = ((char *)(v56)) + 0x7073;
            if (!sub_overflow_s8(0, *(uint8_t *)v60)) {
                *(uint8_t *)v60 = 128;
            }
            v61 = ((char *)(v56)) + 0x7074;
            if (!sub_overflow_s8(0, *(uint8_t *)v61)) {
                *(uint8_t *)v61 = 128;
            }
            v62 = ((char *)(v56)) + 0x7075;
            if (!sub_overflow_s8(0, *(uint8_t *)v62)) {
                *(uint8_t *)v62 = 128;
            }
            v63 = ((char *)(v56)) + 0x7076;
            if (!sub_overflow_s8(0, *(uint8_t *)v63)) {
                *(uint8_t *)v63 = 128;
            }
            v64 = ((char *)(v56)) + 0x7077;
            if (!sub_overflow_s8(0, *(uint8_t *)v64)) {
                *(uint8_t *)v64 = 128;
            }
            v65 = ((char *)(v56)) + 0x7078;
            if (!sub_overflow_s8(0, *(uint8_t *)v65)) {
                *(uint8_t *)v65 = 128;
            }
            v66 = ((char *)(v56)) + 0x7079;
            if (!sub_overflow_s8(0, *(uint8_t *)v66)) {
                *(uint8_t *)v66 = 128;
            }
            v67 = ((char *)(v56)) + 0x707a;
            if (!sub_overflow_s8(0, *(uint8_t *)v67)) {
                *(uint8_t *)v67 = 128;
            }
            v68 = ((char *)(v56)) + 0x707b;
            if (!sub_overflow_s8(0, *(uint8_t *)v68)) {
                *(uint8_t *)v68 = 128;
            }
            v69 = ((char *)(v56)) + 0x707c;
            if (!sub_overflow_s8(0, *(uint8_t *)v69)) {
                *(uint8_t *)v69 = 128;
            }
            v70 = ((char *)(v56)) + 0x707d;
            if (!sub_overflow_s8(0, *(uint8_t *)v70)) {
                *(uint8_t *)v70 = 128;
            }
            v71 = ((char *)(v56)) + 0x707e;
            if (!sub_overflow_s8(0, *(uint8_t *)v71)) {
                *(uint8_t *)v71 = 128;
            }
            v72 = ((char *)(v56)) + 0x707f;
            if (!sub_overflow_s8(0, *(uint8_t *)v72)) {
                *(uint8_t *)v72 = 128;
            }
            v55 = v55 + 272;
        } while (v54 != v55);
    }
    a1->f0x7060_64 = 16;
    v73 = a1->f0x5750_32;
    if (v73 != 0) {
        v74 = (uint64_t)v73 * 400;
        v75 = 0;
        do {
            v76 = ((char *)((void *)a1)) + v75;
            v77 = ((char *)(v76)) + 0x5760;
            if (!sub_overflow_s8(0, *(uint8_t *)v77)) {
                *(uint8_t *)v77 = 128;
            }
            v78 = ((char *)(v76)) + 0x5761;
            if (!sub_overflow_s8(0, *(uint8_t *)v78)) {
                *(uint8_t *)v78 = 128;
            }
            v79 = ((char *)(v76)) + 0x5762;
            if (!sub_overflow_s8(0, *(uint8_t *)v79)) {
                *(uint8_t *)v79 = 128;
            }
            v80 = ((char *)(v76)) + 0x5763;
            if (!sub_overflow_s8(0, *(uint8_t *)v80)) {
                *(uint8_t *)v80 = 128;
            }
            v81 = ((char *)(v76)) + 0x5764;
            if (!sub_overflow_s8(0, *(uint8_t *)v81)) {
                *(uint8_t *)v81 = 128;
            }
            v82 = ((char *)(v76)) + 0x5765;
            if (!sub_overflow_s8(0, *(uint8_t *)v82)) {
                *(uint8_t *)v82 = 128;
            }
            v83 = ((char *)(v76)) + 0x5766;
            if (!sub_overflow_s8(0, *(uint8_t *)v83)) {
                *(uint8_t *)v83 = 128;
            }
            v84 = ((char *)(v76)) + 0x5767;
            if (!sub_overflow_s8(0, *(uint8_t *)v84)) {
                *(uint8_t *)v84 = 128;
            }
            v85 = ((char *)(v76)) + 0x5768;
            if (!sub_overflow_s8(0, *(uint8_t *)v85)) {
                *(uint8_t *)v85 = 128;
            }
            v86 = ((char *)(v76)) + 0x5769;
            if (!sub_overflow_s8(0, *(uint8_t *)v86)) {
                *(uint8_t *)v86 = 128;
            }
            v87 = ((char *)(v76)) + 0x576a;
            if (!sub_overflow_s8(0, *(uint8_t *)v87)) {
                *(uint8_t *)v87 = 128;
            }
            v88 = ((char *)(v76)) + 0x576b;
            if (!sub_overflow_s8(0, *(uint8_t *)v88)) {
                *(uint8_t *)v88 = 128;
            }
            v89 = ((char *)(v76)) + 0x576c;
            if (!sub_overflow_s8(0, *(uint8_t *)v89)) {
                *(uint8_t *)v89 = 128;
            }
            v90 = ((char *)(v76)) + 0x576d;
            if (!sub_overflow_s8(0, *(uint8_t *)v90)) {
                *(uint8_t *)v90 = 128;
            }
            v91 = ((char *)(v76)) + 0x576e;
            if (!sub_overflow_s8(0, *(uint8_t *)v91)) {
                *(uint8_t *)v91 = 128;
            }
            v92 = ((char *)(v76)) + 0x576f;
            if (!sub_overflow_s8(0, *(uint8_t *)v92)) {
                *(uint8_t *)v92 = 128;
            }
            v75 = v75 + 400;
        } while (v74 != v75);
    }
    a1->f0x5750_64 = 16;
    v93 = a1->f0x3640_32;
    if (v93 != 0) {
        v94 = (uint64_t)v93 * 528;
        v95 = 0;
        do {
            v96 = ((char *)((void *)a1)) + v95;
            v97 = ((char *)(v96)) + 0x3650;
            if (!sub_overflow_s8(0, *(uint8_t *)v97)) {
                *(uint8_t *)v97 = 128;
            }
            v98 = ((char *)(v96)) + 0x3651;
            if (!sub_overflow_s8(0, *(uint8_t *)v98)) {
                *(uint8_t *)v98 = 128;
            }
            v99 = ((char *)(v96)) + 0x3652;
            if (!sub_overflow_s8(0, *(uint8_t *)v99)) {
                *(uint8_t *)v99 = 128;
            }
            v100 = ((char *)(v96)) + 0x3653;
            if (!sub_overflow_s8(0, *(uint8_t *)v100)) {
                *(uint8_t *)v100 = 128;
            }
            v101 = ((char *)(v96)) + 0x3654;
            if (!sub_overflow_s8(0, *(uint8_t *)v101)) {
                *(uint8_t *)v101 = 128;
            }
            v102 = ((char *)(v96)) + 0x3655;
            if (!sub_overflow_s8(0, *(uint8_t *)v102)) {
                *(uint8_t *)v102 = 128;
            }
            v103 = ((char *)(v96)) + 0x3656;
            if (!sub_overflow_s8(0, *(uint8_t *)v103)) {
                *(uint8_t *)v103 = 128;
            }
            v104 = ((char *)(v96)) + 0x3657;
            if (!sub_overflow_s8(0, *(uint8_t *)v104)) {
                *(uint8_t *)v104 = 128;
            }
            v105 = ((char *)(v96)) + 0x3658;
            if (!sub_overflow_s8(0, *(uint8_t *)v105)) {
                *(uint8_t *)v105 = 128;
            }
            v106 = ((char *)(v96)) + 0x3659;
            if (!sub_overflow_s8(0, *(uint8_t *)v106)) {
                *(uint8_t *)v106 = 128;
            }
            v107 = ((char *)(v96)) + 0x365a;
            if (!sub_overflow_s8(0, *(uint8_t *)v107)) {
                *(uint8_t *)v107 = 128;
            }
            v108 = ((char *)(v96)) + 0x365b;
            if (!sub_overflow_s8(0, *(uint8_t *)v108)) {
                *(uint8_t *)v108 = 128;
            }
            v109 = ((char *)(v96)) + 0x365c;
            if (!sub_overflow_s8(0, *(uint8_t *)v109)) {
                *(uint8_t *)v109 = 128;
            }
            v110 = ((char *)(v96)) + 0x365d;
            if (!sub_overflow_s8(0, *(uint8_t *)v110)) {
                *(uint8_t *)v110 = 128;
            }
            v111 = ((char *)(v96)) + 0x365e;
            if (!sub_overflow_s8(0, *(uint8_t *)v111)) {
                *(uint8_t *)v111 = 128;
            }
            v112 = ((char *)(v96)) + 0x365f;
            if (!sub_overflow_s8(0, *(uint8_t *)v112)) {
                *(uint8_t *)v112 = 128;
            }
            v95 = v95 + 528;
        } while (v94 != v95);
    }
    a1->f0x3640_64 = 16;
    a1->f0x1d38_64 = 64;
    a1->f0x430_64 = 64;
    a1->f0x17c_32 = 0;
    v113 = a1->f0x180_64;
    if (v113 != 0) {
        sub_144d9c130(v113);
    }
    a1->f0x178_32 = 0;
    a1->f0x180_64 = 0;
    return;
}

struct s_1401bd1f0_0 *sub_14235e410(void)
{
    struct s_1401bd1f0_0 *v1;

    v1 = (struct s_1401bd1f0_0 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(32, 8);
    if (__builtin_expect(!!(v1 != NULL), 0)) {
        sub_145ca3600(v1);
    }
    return v1;
}

void sub_14235e440(uint64_t a1, struct s_1401bd1f0_0 *a2)
{
    if (__builtin_expect(!!(a2 != NULL), 0)) {
        sub_145ca3600(a2); return;
    }
    return;
}

uint64_t sub_14235e450(uint64_t a1, struct s_14235e450_1 *a2)
{
    uint64_t v1;

    a2->f0x14_32 = 0;
    v1 = a2->f0x18_64;
    if (v1 != 0) {
        sub_144d9c130(v1);
    }
    a2->f0x10_32 = 0;
    a2->f0x18_64 = 0;
    return sub_1403c9020(a2);
}

struct class_14659e650 *sub_14235e480(void)
{
    return ((struct class_14659e650 *)(*(ptr_u *)&g_146871150));
}

struct s_14583bf60_0 *sub_14235e490(void)
{
    struct s_14583bf60_0 *v1;

    v1 = (struct s_14583bf60_0 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(160, 16);
    if (__builtin_expect(!!(v1 != NULL), 0)) {
        sub_14583bf60(v1);
    }
    return v1;
}

void sub_14235e4c0(void *a1, uint32_t a2)
{
    uint64_t v1, v2, v3, v5, v6, v7, v8;
    void *v4;

    v1 = a2;
    v2 = (v1 << 4) + (v1 << 6);
    v3 = 0;
    do {
        v4 = ((char *)(a1)) + v3;
        if (*(uint16_u *)(((char *)(v4)) + 74) != 0) {
            v5 = *(uint64_u *)(((char *)(v4)) + 64);
            if (v5 != 0) {
                sub_144d9c130(v5);
            }
        }
        if (*(uint16_u *)(((char *)(v4)) + 58) != 0) {
            v6 = *(uint64_u *)(((char *)(v4)) + 48);
            if (v6 != 0) {
                sub_144d9c130(v6);
            }
        }
        if (*(uint16_u *)(((char *)(v4)) + 42) != 0) {
            v7 = *(uint64_u *)(((char *)(v4)) + 32);
            if (v7 != 0) {
                sub_144d9c130(v7);
            }
        }
        if (*(uint16_u *)(((char *)(v4)) + 26) == 0) goto continue_b13;
        v8 = *(uint64_u *)(((char *)(v4)) + 16);
        if (v8 != 0) {
            sub_144d9c130(v8);
        }
    continue_b13:
        sub_1403c9020(((struct s_140008d40_0 *)(v4)));
        v3 = v3 + 80;
    } while (v2 != v3);
    if (a1 == NULL) {
        return;
    }
    sub_144d9c130(((uint64_t)(a1))); return;
}

struct class_1461c01c0 *class_1461c01c0::deleting_dtor(uint32_t a2)
{
    this->dtor();
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 240);
    }
    return this;
}

struct s_14235e5a0_16 *sub_14235e5a0(void)
{
    struct s_14235e5a0_16 *v1;

    v1 = (struct s_14235e5a0_16 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(48, 8);
    if (v1 != NULL) {
        v1->f0x20_64 = 0;
        v1->f0x28_32 = 0;
        *(uint128_u *)(((char *)((void *)v1)) + 12) = 0;
    }
    return v1;
}

uint128_t sub_14235e5d0(uint128_t a1, struct s_14235e5d0_1 *a2)
{
    if (a2 != NULL) {
        a2->f0x20_64 = 0;
        a2->f0x28_32 = 0;
        *(uint128_u *)(((char *)((void *)a2)) + 12) = 0;
        a1 = 0;
    }
    return a1;
}

void sub_14235e5f0(uint64_t a1, struct s_14235e5f0_1 *a2)
{
    uint16_t v1, v2, v6;
    struct s_14235e5f0_32 *v3, *v5;
    uint64_t v4, v8, v9, v11, v12;
    void *v7, *v10;

    v1 = a2->f0x2a_16;
    if (v1 == 0) {
        v2 = a2->f0x1a_16;
        if (v2 == 0) {
            return;
        }
        sub_14235e4c0(((void *)(a2->f0x10_64)), v2); return;
    }
    v3 = (struct s_14235e5f0_32 *)a2->f0x20_64;
    v4 = (uint64_t)v1 * 24 + (uint64_t)v3;
    v5 = v3;
    do {
        v6 = v5->f0x12_16;
        if (v6 == 0) goto continue_b13;
        v7 = (void *)v5->f0x8_64;
        v8 = (uint64_t)v6 * 40;
        v9 = 0;
        do {
            v10 = ((char *)(v7)) + v9;
            if (*(uint16_u *)(((char *)(v10)) + 34) != 0) {
                v11 = *(uint64_u *)(((char *)(v10)) + 24);
                if (v11 != 0) {
                    sub_144d9c130(v11);
                }
            }
            if (*(uint16_u *)(((char *)(v10)) + 18) == 0) goto continue_b10;
            v12 = *(uint64_u *)(((char *)(v10)) + 8);
            if (v12 != 0) {
                sub_144d9c130(v12);
            }
        continue_b10:
            v9 = v9 + 40;
        } while (v8 != v9);
        if (v7 != NULL) {
            sub_144d9c130(((uint64_t)(v7)));
        }
    continue_b13:
        v5 = ((struct s_1412db420_34 *)(((char *)((void *)v5)) + 24));
    } while ((uint64_t)v5 != v4);
    if (v3 != NULL) {
        sub_144d9c130(((uint64_t)(v3)));
    }
    v2 = a2->f0x1a_16;
    if (v2 == 0) {
        return;
    }
    sub_14235e4c0(((void *)(a2->f0x10_64)), v2); return;
}
