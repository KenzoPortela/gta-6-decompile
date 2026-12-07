#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_142e08680.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/streaming/streaming_1400056a0.h"
#include "americas/src/sub_story/game/network/network_140007980.h"
#include "americas/src/sub_story/game/system/system_14001ae10.h"
#include "americas/src/sub_story/game/peds/peds_14004c030.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/physics/physics_140057650.h"
#include "americas/src/sub_story/game/camera/camera_1400bf270.h"
#include "americas/src/sub_story/game/scene/scene_140128cb0.h"
#include "americas/src/sub_story/game/physics/physics_1401dda30.h"
#include "americas/src/sub_story/game/peds/peds_14020c490.h"
#include "americas/src/sub_story/game/network/network_1402669c0.h"
#include "americas/src/sub_story/game/camera/camera_1402e5290.h"
#include "americas/src/sub_story/game/task/ai_1402ed0e0.h"
#include "americas/src/sub_story/game/task/ai_1402f0b40.h"
#include "americas/src/sub_story/game/system/system_14040d1b0.h"
#include "americas/src/sub_story/game/vfx/vfx_14040d870.h"
#include "americas/src/sub_story/game/renderer/renderer_14040dae0.h"
#include "americas/src/sub_story/game/vfx/vfx_14040dbd0.h"
#include "americas/src/sub_story/game/system/system_14048dba0.h"
#include "americas/src/sub_story/game/camera/camera_1406044d0.h"
#include "americas/src/sub_story/game/network/network_140744ef0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140792040.h"
#include "americas/src/sub_story/game/task/ai_1408a0f70.h"
#include "americas/src/sub_story/game/script/script_140c281e0.h"
#include "americas/src/sub_story/game/renderer/renderer_140cb5b20.h"
#include "americas/src/sub_story/game/renderer/renderer_140cb9ac0.h"
#include "americas/src/sub_story/game/stats/stats_140f996b0.h"
#include "americas/src/sub_story/game/frontend/frontend_14104c7b0.h"
#include "americas/src/sub_story/game/streaming/streaming_1410a7a00.h"
#include "americas/src/sub_story/game/vfx/vfx_1410c19f0.h"
#include "americas/src/sub_story/game/network/network_141226960.h"
#include "americas/src/sub_story/game/renderer/renderer_1413a1d90.h"
#include "americas/src/sub_story/game/task/ai_141440760.h"
#include "americas/src/sub_story/game/frontend/frontend_14144db20.h"
#include "americas/src/sub_story/game/script/script_1416a96d0.h"
#include "americas/src/sub_story/game/renderer/renderer_141828b00.h"
#include "americas/src/sub_story/game/scene/scene_1419a5680.h"
#include "americas/src/sub_story/game/peds/peds_1419b72e0.h"
#include "americas/src/sub_story/game/frontend/frontend_141b1d7c0.h"
#include "americas/src/sub_story/game/text/text_141be4d30.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141c15290.h"
#include "americas/src/sub_story/game/camera/camera_141c9d520.h"
#include "americas/src/sub_story/game/network/network_141df0d70.h"
#include "americas/src/sub_story/game/scene/scene_141fe0400.h"
#include "americas/src/sub_story/game/scene/scene_142e06fc0.h"
#include "americas/src/sub_story/game/scene/scene_142e0ad90.h"
#include "americas/src/sub_story/game/vehicles/vehicles_142e0cfa0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_142e0e950.h"
#include "americas/src/sub_story/game/vehicles/vehicles_142e0e9c0.h"
#include "americas/src/sub_story/game/renderer/renderer_142e0f140.h"
#include "americas/src/sub_story/game/network/network_143ebf590.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/task/ai_144e510e0.h"
#include "americas/src/sub_story/game/task/ai_144f924c0.h"
#include "americas/src/sub_story/game/physics/physics_144fdb1a0.h"
#include "americas/src/sub_story/game/task/ai_1450cb0e0.h"
#include "americas/src/sub_story/game/network/network_1452d56f0.h"
#include "americas/src/sub_story/game/renderer/renderer_145302dc0.h"
#include "americas/src/sub_story/game/audio/audio_1458356b0.h"
#include "americas/src/sub_story/game/audio/audio_145836a20.h"
#include "americas/src/sub_story/game/peds/peds_1458c7770.h"
#include "americas/src/sub_story/game/peds/peds_1458c77d0.h"
#include "americas/src/sub_story/game/script/script_1458e3bd0.h"
#include "americas/src/sub_story/game/script/script_1458e3c20.h"
#include "americas/src/sub_story/game/system/system_1458e3c90.h"
#include "americas/src/sub_story/game/scene/scene_1458f2590.h"
#include "americas/src/sub_story/game/camera/camera_145a0a440.h"
#include "americas/src/sub_story/game/renderer/renderer_145a2e240.h"

void sub_142e08680(void)
{
    ((struct class_146727710 *)((struct class_146727710 *)&g_14a1e8390))->dtor(); return;
}

void sub_142e08690(void)
{
    uint64_t v1, v2, v3;

    sub_140cb9ac0(((struct s_140005570_0 *)(&g_147c363d8)));
    v1 = *(uint64_u *)&g_147c363e0;
    if (v1 != 0) {
        sub_144d9c130(v1);
    }
    *(uint64_u *)&g_147c363e0 = 0;
    sub_142e0f140(((struct s_140003fc0_0 *)(&g_147c363c8)));
    v2 = *(uint64_u *)&g_147c363d0;
    if (v2 != 0) {
        sub_144d9c130(v2);
    }
    *(uint64_u *)&g_147c363d0 = 0;
    sub_142e0f270(((struct s_142e0f270_0 *)(&g_147c363b8)));
    v3 = *(uint64_u *)&g_147c363c0;
    if (v3 != 0) {
        sub_144d9c130(v3);
    }
    *(uint64_u *)&g_147c363c0 = 0;
    return;
}

void sub_142e08720(void)
{
    ((struct class_146727710 *)((struct class_146727710 *)&g_147c36428))->dtor(); return;
}

void sub_142e08730(void)
{
    uint64_t v1;

    sub_142e0e9c0(((struct s_140003fc0_0 *)(&g_147c365f8)));
    v1 = *(uint64_u *)&g_147c36600;
    if (v1 != 0) {
        sub_144d9c130(v1);
    }
    *(uint64_u *)&g_147c36600 = 0;
    return;
}

void sub_142e08770(void)
{
    ((struct class_146384178 *)((struct class_146384178 *)&g_14a1efc60))->dtor(); return;
}

void sub_142e08780(void)
{
    uint32_t v1, v9, v13, v17, v22, v42;
    uint64_t v2, v7, v8, v11, v15, v18, v19, v23, v24, v43, v44;
    struct s_142e08780_32 *v3;
    void *v4, *v5, *v6, *v10, *v14, *v20, *v21, *v25, *v26, *v27, *v28, *v29, *v30, *v31, *v32, *v33,
        *v34, *v35, *v36, *v37, *v38, *v39, *v40, *v41, *v45, *v46, *v47, *v48, *v49, *v50, *v51, *v52,
        *v53, *v54, *v55, *v56, *v57, *v58, *v59, *v60;
    struct s_1450cb0e0_0 *v12;
    struct s_1450cb0e0_0 *v16;
    uint64_t local_48;

    v1 = *(uint32_u *)&g_147c366a4;
    if (v1 != 0) {
        v2 = (uint64_t)v1 * 0x7a70 + (uint64_t)g_147c366b0;
        local_48 = v2;
        v3 = (struct s_142e08780_32 *)g_147c366b0;
        v4 = (void *)&g_147c383c0;
        v5 = (void *)&g_147c36eb0;
        v6 = (void *)&g_147c367bc;
        do {
            v3->f0x79d0_64 = (uint64_t)&g_146385e20;
            if (v3->f0x7a1a_16 != 0) {
                v7 = v3->f0x7a10_64;
                if (v7 != 0) {
                    sub_144d9c130(v7);
                }
            }
            if (v3->f0x7a0a_16 != 0) {
                v8 = v3->f0x7a00_64;
                if (v8 != 0) {
                    sub_144d9c130(v8);
                }
            }
            sub_144e510e0(((struct class_1463708a0 *)(((char *)((void *)v3)) + 0x7958)));
            sub_144e510e0(((struct class_1463708a0 *)(((char *)((void *)v3)) + 0x7920)));
            sub_144e510e0(((struct class_1463708a0 *)(((char *)((void *)v3)) + 0x78e8)));
            sub_144e510e0(((struct class_1463708a0 *)(((char *)((void *)v3)) + 0x78b0)));
            sub_144e510e0(((struct class_1463708a0 *)(((char *)((void *)v3)) + 0x7878)));
            sub_144e510e0(((struct class_1463708a0 *)(((char *)((void *)v3)) + 0x7840)));
            sub_144e510e0(((struct class_1463708a0 *)(((char *)((void *)v3)) + 0x7808)));
            sub_144e510e0(((struct class_1463708a0 *)(((char *)((void *)v3)) + 0x77d0)));
            sub_144e510e0(((struct class_1463708a0 *)(((char *)((void *)v3)) + 0x7798)));
            sub_144e510e0(((struct class_1463708a0 *)(((char *)((void *)v3)) + 0x7760)));
            sub_144e510e0(((struct class_1463708a0 *)(((char *)((void *)v3)) + 0x7728)));
            sub_144e510e0(((struct class_1463708a0 *)(((char *)((void *)v3)) + 0x76f0)));
            sub_144e510e0(((struct class_1463708a0 *)(((char *)((void *)v3)) + 0x76b8)));
            sub_144e510e0(((struct class_1463708a0 *)(((char *)((void *)v3)) + 0x7680)));
            sub_144e510e0(((struct class_1463708a0 *)(((char *)((void *)v3)) + 0x7648)));
            sub_144e510e0(((struct class_1463708a0 *)(((char *)((void *)v3)) + 0x7610)));
            sub_144e510e0(((struct class_1463708a0 *)(((char *)((void *)v3)) + 0x75d8)));
            sub_144e510e0(((struct class_1463708a0 *)(((char *)((void *)v3)) + 0x75a0)));
            sub_144e510e0(((struct class_1463708a0 *)(((char *)((void *)v3)) + 0x7568)));
            sub_144e510e0(((struct class_1463708a0 *)(((char *)((void *)v3)) + 0x7530)));
            v3->f0x7504_64 = 8;
            v3->f0x74dc_64 = 8;
            v3->f0x7344_64 = 100;
            v3->f0x70e4_64 = 150;
            v9 = v3->f0x1cd4_32;
            if (v9 != 0) {
                v10 = v4;
                v11 = (uint64_t)v9 * 112;
                do {
                    v12 = ((struct s_1400016d0_33 *)(*(ptr_u *)v10));
                    if (v12 != NULL) {
                        sub_1450cb0e0(v12, v10);
                    }
                    *(uint64_u *)v10 = 0;
                    v10 = ((char *)(v10)) + 112;
                    v11 = v11 - 112;
                } while (v11 != 0);
            }
            v3->f0x1cd0_64 = 192;
            v13 = v3->f0x7c4_32;
            if (v13 != 0) {
                v14 = v5;
                v15 = (uint64_t)v13 * 112;
                do {
                    v16 = ((struct s_1400016d0_33 *)(*(ptr_u *)v14));
                    if (v16 != NULL) {
                        sub_1450cb0e0(v16, v14);
                    }
                    *(uint64_u *)v14 = 0;
                    v14 = ((char *)(v14)) + 112;
                    v15 = v15 - 112;
                } while (v15 != 0);
            }
            v3->f0x7c0_64 = 48;
            v17 = v3->f0xb4_32;
            if (v17 == 0) goto continue_142e089db;
            v18 = (uint64_t)v17 * 112;
            v19 = 0;
            do {
                v20 = ((char *)(v6)) + v19;
                *(uint64_u *)(((char *)(v20)) - 4) = 4;
                *(uint64_u *)(((char *)(v20)) - 44) = 4;
                v19 = v19 + 112;
            } while (v18 != v19);
        continue_142e089db:
            v3->f0xb0_64 = 16;
            v3->f0x90_64 = 3;
            v3 = ((struct s_142e08780_32 *)(((char *)((void *)v3)) + 0x7a70));
            v4 = ((char *)(v4)) + 0x7a70;
            v5 = ((char *)(v5)) + 0x7a70;
            v6 = ((char *)(v6)) + 0x7a70;
        } while ((uint64_t)v3 != v2);
    }
    *(uint64_u *)&g_147c366a0 = 8;
    v21 = *(ptr_u *)&g_147c36698;
    v22 = *(uint32_u *)&g_147c36690;
    if (v22 != 0) {
        v23 = (uint64_t)v22 * 272;
        v24 = 0;
        do {
            v25 = ((char *)(v21)) + v24;
            if (!sub_overflow_s8(0, *(uint8_t *)v25)) {
                *(uint8_t *)v25 = 128;
            }
            v26 = ((char *)(v25)) + 1;
            if (!sub_overflow_s8(0, *(uint8_t *)v26)) {
                *(uint8_t *)v26 = 128;
            }
            v27 = ((char *)(v25)) + 2;
            if (!sub_overflow_s8(0, *(uint8_t *)v27)) {
                *(uint8_t *)v27 = 128;
            }
            v28 = ((char *)(v25)) + 3;
            if (!sub_overflow_s8(0, *(uint8_t *)v28)) {
                *(uint8_t *)v28 = 128;
            }
            v29 = ((char *)(v25)) + 4;
            if (!sub_overflow_s8(0, *(uint8_t *)v29)) {
                *(uint8_t *)v29 = 128;
            }
            v30 = ((char *)(v25)) + 5;
            if (!sub_overflow_s8(0, *(uint8_t *)v30)) {
                *(uint8_t *)v30 = 128;
            }
            v31 = ((char *)(v25)) + 6;
            if (!sub_overflow_s8(0, *(uint8_t *)v31)) {
                *(uint8_t *)v31 = 128;
            }
            v32 = ((char *)(v25)) + 7;
            if (!sub_overflow_s8(0, *(uint8_t *)v32)) {
                *(uint8_t *)v32 = 128;
            }
            v33 = ((char *)(v25)) + 8;
            if (!sub_overflow_s8(0, *(uint8_t *)v33)) {
                *(uint8_t *)v33 = 128;
            }
            v34 = ((char *)(v25)) + 9;
            if (!sub_overflow_s8(0, *(uint8_t *)v34)) {
                *(uint8_t *)v34 = 128;
            }
            v35 = ((char *)(v25)) + 10;
            if (!sub_overflow_s8(0, *(uint8_t *)v35)) {
                *(uint8_t *)v35 = 128;
            }
            v36 = ((char *)(v25)) + 11;
            if (!sub_overflow_s8(0, *(uint8_t *)v36)) {
                *(uint8_t *)v36 = 128;
            }
            v37 = ((char *)(v25)) + 12;
            if (!sub_overflow_s8(0, *(uint8_t *)v37)) {
                *(uint8_t *)v37 = 128;
            }
            v38 = ((char *)(v25)) + 13;
            if (!sub_overflow_s8(0, *(uint8_t *)v38)) {
                *(uint8_t *)v38 = 128;
            }
            v39 = ((char *)(v25)) + 14;
            if (!sub_overflow_s8(0, *(uint8_t *)v39)) {
                *(uint8_t *)v39 = 128;
            }
            v40 = ((char *)(v25)) + 15;
            if (!sub_overflow_s8(0, *(uint8_t *)v40)) {
                *(uint8_t *)v40 = 128;
            }
            v24 = v24 + 272;
        } while (v23 != v24);
        v21 = *(ptr_u *)&g_147c36698;
    }
    *(uint32_u *)&g_147c36694 = 0;
    if (v21 != NULL) {
        sub_144d9c130(((uint64_t)(v21)));
    }
    *(uint32_u *)&g_147c36690 = 0;
    *(uint64_u *)&g_147c36698 = 0;
    v41 = *(ptr_u *)&g_147c36688;
    v42 = *(uint32_u *)&g_147c36680;
    if (v42 != 0) {
        v43 = (uint64_t)v42 * 272;
        v44 = 0;
        do {
            v45 = ((char *)(v41)) + v44;
            if (!sub_overflow_s8(0, *(uint8_t *)v45)) {
                *(uint8_t *)v45 = 128;
            }
            v46 = ((char *)(v45)) + 1;
            if (!sub_overflow_s8(0, *(uint8_t *)v46)) {
                *(uint8_t *)v46 = 128;
            }
            v47 = ((char *)(v45)) + 2;
            if (!sub_overflow_s8(0, *(uint8_t *)v47)) {
                *(uint8_t *)v47 = 128;
            }
            v48 = ((char *)(v45)) + 3;
            if (!sub_overflow_s8(0, *(uint8_t *)v48)) {
                *(uint8_t *)v48 = 128;
            }
            v49 = ((char *)(v45)) + 4;
            if (!sub_overflow_s8(0, *(uint8_t *)v49)) {
                *(uint8_t *)v49 = 128;
            }
            v50 = ((char *)(v45)) + 5;
            if (!sub_overflow_s8(0, *(uint8_t *)v50)) {
                *(uint8_t *)v50 = 128;
            }
            v51 = ((char *)(v45)) + 6;
            if (!sub_overflow_s8(0, *(uint8_t *)v51)) {
                *(uint8_t *)v51 = 128;
            }
            v52 = ((char *)(v45)) + 7;
            if (!sub_overflow_s8(0, *(uint8_t *)v52)) {
                *(uint8_t *)v52 = 128;
            }
            v53 = ((char *)(v45)) + 8;
            if (!sub_overflow_s8(0, *(uint8_t *)v53)) {
                *(uint8_t *)v53 = 128;
            }
            v54 = ((char *)(v45)) + 9;
            if (!sub_overflow_s8(0, *(uint8_t *)v54)) {
                *(uint8_t *)v54 = 128;
            }
            v55 = ((char *)(v45)) + 10;
            if (!sub_overflow_s8(0, *(uint8_t *)v55)) {
                *(uint8_t *)v55 = 128;
            }
            v56 = ((char *)(v45)) + 11;
            if (!sub_overflow_s8(0, *(uint8_t *)v56)) {
                *(uint8_t *)v56 = 128;
            }
            v57 = ((char *)(v45)) + 12;
            if (!sub_overflow_s8(0, *(uint8_t *)v57)) {
                *(uint8_t *)v57 = 128;
            }
            v58 = ((char *)(v45)) + 13;
            if (!sub_overflow_s8(0, *(uint8_t *)v58)) {
                *(uint8_t *)v58 = 128;
            }
            v59 = ((char *)(v45)) + 14;
            if (!sub_overflow_s8(0, *(uint8_t *)v59)) {
                *(uint8_t *)v59 = 128;
            }
            v60 = ((char *)(v45)) + 15;
            if (!sub_overflow_s8(0, *(uint8_t *)v60)) {
                *(uint8_t *)v60 = 128;
            }
            v44 = v44 + 272;
        } while (v43 != v44);
        v41 = *(ptr_u *)&g_147c36688;
    }
    *(uint32_u *)&g_147c36684 = 0;
    if (v41 != NULL) {
        sub_144d9c130(((uint64_t)(v41)));
    }
    *(uint32_u *)&g_147c36680 = 0;
    *(uint64_u *)&g_147c36688 = 0;
    return;
}

uint64_t sub_142e08c90(void)
{
    return ((struct class_14630bae0 *)((struct class_14630bae0 *)&g_147c73a50))->dtor();
}

void sub_142e08ca0(void)
{
    ((struct class_146727710 *)((struct class_146727710 *)&g_147c73aa8))->dtor(); return;
}

int32_t sub_142e08cb0(void)
{
    *(uint64_u *)&g_14a4ac190 = 500;
    *(uint64_u *)&g_14a4ab9b8 = 500;
    *(uint64_u *)&g_14a4ab1e0 = 500;
    *(uint64_u *)&g_14a4aaa08 = 500;
    *(uint64_u *)&g_14a4aa230 = 500;
    *(uint64_u *)&g_14a4a9a58 = 500;
    *(uint64_u *)&g_14a4a9280 = 500;
    *(uint64_u *)&g_14a4a8aa8 = 500;
    *(uint64_u *)&g_14a4a82d0 = 500;
    return 500;
}

void sub_142e08d00(void)
{
    struct s_1458356b0_0 *v1;

    v1 = ((struct s_140268ef0_0 *)(*(ptr_u *)&g_147c73cf0));
    if (__builtin_expect(!!(v1 != NULL), 0)) {
        sub_1458356b0(v1, ((struct s_140268ef0_32 *)(&g_147c73cd0))); return;
    }
    return;
}

int32_t sub_142e08d20(struct s_142e08d20_0 *a1)
{
    void *v1;
    uint32_t v2, v3, v7, v8;
    uint64_t v4, v5, v6, v9;

    v1 = *(ptr_u *)&g_14a01e7d0;
    v2 = *(uint32_u *)&g_14a01e7cc;
    if (v2 != 0) {
        v3 = a1->f0x14_32;
        v4 = (uint64_t)v2 << 2;
        v5 = 0;
        do {
            if (*(uint32_u *)(((char *)(v1)) + v5) == v3) {
                return (uint64_t)v2;
            }
            v5 = v5 + 4;
        } while (v4 != v5);
    }
    if (v2 != *(uint32_u *)&g_14a01e7c8) {
        v6 = v2;
    } else {
        v7 = (v2 > 1 ? v2 >> 1 : 1) + v2;
        v1 = (void *)sub_144d9c140(4, (uint64_t)v7 << 2);
        v8 = *(uint32_u *)&g_14a01e7cc;
        if (v8 != 0) {
            memcpy(v1, ((void *)(*(uint64_u *)&g_14a01e7d0)), (uint64_t)v8 << 2);
        }
        v9 = *(uint64_u *)&g_14a01e7d0;
        if (v9 != 0) {
            sub_144d9c130(v9);
        }
        *(ptr_u *)&g_14a01e7d0 = v1;
        *(uint32_u *)&g_14a01e7c8 = v7;
        v6 = *(uint32_u *)&g_14a01e7cc;
    }
    *(uint32_u *)&g_14a01e7cc = (uint32_t)v6 + 1;
    *(uint32_u *)(((char *)(v1)) + (v6 << 2)) = a1->f0x14_32;
    return v6;
}

void sub_142e08df0(void)
{
    struct s_1458356b0_0 *v1;

    v1 = ((struct s_140268ef0_0 *)(*(ptr_u *)&g_147c73d18));
    if (__builtin_expect(!!(v1 != NULL), 0)) {
        sub_1458356b0(v1, ((struct s_140268ef0_32 *)(&g_147c73cf8))); return;
    }
    return;
}

void sub_142e08e10(void)
{
    struct s_1458356b0_0 *v1;

    v1 = ((struct s_140268ef0_0 *)(*(ptr_u *)&g_147c73d40));
    if (__builtin_expect(!!(v1 != NULL), 0)) {
        sub_1458356b0(v1, ((struct s_140268ef0_32 *)(&g_147c73d20))); return;
    }
    return;
}

void sub_142e08e30(void)
{
    struct s_1458356b0_0 *v1;

    v1 = ((struct s_140268ef0_0 *)(*(ptr_u *)&g_147c73d68));
    if (__builtin_expect(!!(v1 != NULL), 0)) {
        sub_1458356b0(v1, ((struct s_140268ef0_32 *)(&g_147c73d48))); return;
    }
    return;
}

void sub_142e08e50(void)
{
    struct s_1458356b0_0 *v1;

    v1 = ((struct s_140268ef0_0 *)(*(ptr_u *)&g_147c73d90));
    if (__builtin_expect(!!(v1 != NULL), 0)) {
        sub_1458356b0(v1, ((struct s_140268ef0_32 *)(&g_147c73d70))); return;
    }
    return;
}

void sub_142e08e70(void)
{
    struct s_1458356b0_0 *v1;

    v1 = ((struct s_140268ef0_0 *)(*(ptr_u *)&g_147c73db8));
    if (__builtin_expect(!!(v1 != NULL), 0)) {
        sub_1458356b0(v1, ((struct s_140268ef0_32 *)(&g_147c73d98))); return;
    }
    return;
}

void sub_142e08e90(void)
{
    struct s_1458356b0_0 *v1;

    v1 = ((struct s_140268ef0_0 *)(*(ptr_u *)&g_147c73de0));
    if (__builtin_expect(!!(v1 != NULL), 0)) {
        sub_1458356b0(v1, ((struct s_140268ef0_32 *)(&g_147c73dc0))); return;
    }
    return;
}

void sub_142e08eb0(void)
{
    struct s_1458356b0_0 *v1;

    v1 = ((struct s_140268ef0_0 *)(*(ptr_u *)&g_147c73e08));
    if (__builtin_expect(!!(v1 != NULL), 0)) {
        sub_1458356b0(v1, ((struct s_140268ef0_32 *)(&g_147c73de8))); return;
    }
    return;
}

void sub_142e08ed0(void)
{
    sub_142e0cfa0(); return;
}

void sub_142e08ee0(void)
{
    ((struct class_146727710 *)((struct class_146727710 *)&g_1492dcdb0))->dtor(); return;
}

void sub_142e08ef0(void)
{
    *(ptr_u *)&g_147c73e30 = (void *)&g_146385020;
    ((struct class_146727710 *)((struct class_146727710 *)&g_147c73e30))->dtor(); return;
}

int32_t sub_142e08f10(void)
{
    uint32_t v1;

    v1 = atomic_xchg32((uint64_t)&g_147c742b8, 0);
    *(uint32_u *)&g_147c742b4 = 64;
    return v1;
}

int32_t sub_142e08f30(void)
{
    uint32_t v1;

    v1 = atomic_xchg32((uint64_t)&g_147c743c0, 0);
    *(uint32_u *)&g_147c743bc = 128;
    return v1;
}

void sub_142e08f50(void)
{
    uint64_t v1, v2;

    *(uint64_u *)&g_14a4a79b0 = 6;
    *(uint64_u *)&g_14a4a7948 = 6;
    *(uint64_u *)&g_14a4a78e0 = 6;
    *(uint64_u *)&g_14a4a7878 = 6;
    *(uint64_u *)&g_14a4a7810 = 6;
    *(uint64_u *)&g_14a4a77a8 = 6;
    *(uint32_u *)&g_14a4a5a44 = 0;
    v1 = *(uint64_u *)&g_14a4a5a48;
    if (((v1 == 0) | (v1 == (uint64_t)&g_14a4a5a50)) == 0) {
        sub_144d9c130(v1);
    }
    *(uint32_u *)&g_14a4a5a40 = 300;
    *(uint64_u *)&g_14a4a5a48 = 0;
    *(uint64_u *)&g_14a4a5708 = 51;
    *(uint64_u *)&g_14a4a53d0 = 51;
    *(uint64_u *)&g_14a4a5098 = 51;
    *(uint64_u *)&g_14a4a4d60 = 51;
    *(uint64_u *)&g_14a4a4a28 = 51;
    *(uint64_u *)&g_14a4a46f0 = 51;
    *(uint64_u *)&g_14a4a4220 = 51;
    *(uint64_u *)&g_14a4a3d50 = 51;
    *(uint64_u *)&g_14a4a3880 = 51;
    *(uint64_u *)&g_14a4a33b0 = 51;
    *(uint64_u *)&g_14a4a2ee0 = 51;
    *(uint64_u *)&g_14a4a2a10 = 51;
    *(uint32_u *)&g_14a4a2a04 = 0;
    v2 = *(uint64_u *)&g_14a4a2a08;
    if (v2 != 0) {
        sub_144d9c130(v2);
    }
    *(uint32_u *)&g_14a4a2a00 = 0;
    *(uint64_u *)&g_14a4a2a08 = 0;
    return;
}

uint64_t sub_142e09060(void)
{
    return ((struct class_14630bae0 *)((struct class_14630bae0 *)&g_147c74818))->dtor();
}

uint64_t sub_142e09070(void)
{
    uint32_t v1, v6;
    uint64_t v2, v3, v7, v8;
    struct s_142e09070_32 *v4;
    void *v5, *v9, *v10, *v11, *v12;

    v1 = *(uint32_u *)&g_147c749e4;
    if (v1 == 0) {
        v2 = v1;
        *(uint64_u *)&g_147c749e0 = 16;
        return v2;
    }
    v2 = (uint64_t)v1 * 2384;
    v3 = v2 + (uint64_t)g_147c749f0;
    v4 = (struct s_142e09070_32 *)g_147c749f0;
    v5 = (void *)&g_147c74a28;
    do {
        v6 = v4->f0x14_32;
        if (v6 == 0) goto continue_b7;
        v7 = (uint64_t)v6 << 6;
        v8 = 0;
        do {
            v9 = ((char *)(v5)) + v8;
            v10 = ((char *)(v9)) + 1;
            *(uint8_t *)v10 = *(uint8_t *)v10 & 0xed;
            v11 = ((char *)(v9)) - 8;
            v12 = *(ptr_u *)v11;
            if (v12 != NULL) {
                v2 = VCALL(v12, 0)(v12, 1);
                *(uint64_u *)v11 = 0;
            }
            v8 = v8 + 64;
        } while (v7 != v8);
    continue_b7:
        v4->f0x10_64 = 32;
        v4 = ((struct s_141227e50_0 *)(((char *)((void *)v4)) + 2384));
        v5 = ((char *)(v5)) + 2384;
    } while ((uint64_t)v4 != v3);
    *(uint64_u *)&g_147c749e0 = 16;
    return v2;
}

uint64_t sub_142e09120(void)
{
    uint32_t v1, v6;
    uint64_t v2, v3, v7, v8;
    struct s_142e09120_32 *v4;
    void *v5, *v9, *v10, *v11, *v12;

    v1 = *(uint32_u *)&g_147c7def4;
    if (v1 == 0) {
        v2 = v1;
        *(uint64_u *)&g_147c7def0 = 4;
        return v2;
    }
    v2 = (uint64_t)v1 * 2384;
    v3 = v2 + (uint64_t)g_147c7df00;
    v4 = (struct s_142e09120_32 *)g_147c7df00;
    v5 = (void *)&g_147c7df38;
    do {
        v6 = v4->f0x14_32;
        if (v6 == 0) goto continue_b7;
        v7 = (uint64_t)v6 << 6;
        v8 = 0;
        do {
            v9 = ((char *)(v5)) + v8;
            v10 = ((char *)(v9)) + 1;
            *(uint8_t *)v10 = *(uint8_t *)v10 & 0xed;
            v11 = ((char *)(v9)) - 8;
            v12 = *(ptr_u *)v11;
            if (v12 != NULL) {
                v2 = VCALL(v12, 0)(v12, 1);
                *(uint64_u *)v11 = 0;
            }
            v8 = v8 + 64;
        } while (v7 != v8);
    continue_b7:
        v4->f0x10_64 = 32;
        v4 = ((struct s_141227e50_0 *)(((char *)((void *)v4)) + 2384));
        v5 = ((char *)(v5)) + 2384;
    } while ((uint64_t)v4 != v3);
    *(uint64_u *)&g_147c7def0 = 4;
    return v2;
}

uint64_t sub_142e091d0(void)
{
    return ((struct class_14630bae0 *)((struct class_14630bae0 *)&g_147c80440))->dtor();
}

uint64_t sub_142e091e0(void)
{
    return ((struct class_14630bae0 *)((struct class_14630bae0 *)&g_147c80478))->dtor();
}

uint64_t sub_142e091f0(void)
{
    return ((struct class_14630bae0 *)((struct class_14630bae0 *)&g_147c804b0))->dtor();
}

uint64_t sub_142e09200(void)
{
    return ((struct class_14630bae0 *)((struct class_14630bae0 *)&g_147c804e8))->dtor();
}

void sub_142e09210(void)
{
    sub_142e0ad90(); return;
}

uint64_t sub_142e09220(void)
{
    return ((struct class_14630bae0 *)((struct class_14630bae0 *)&g_147c80620))->dtor();
}

void sub_142e09230(void)
{
    ((struct class_146727710 *)((struct class_146727710 *)&g_147c80758))->dtor(); return;
}

void sub_142e09240(void)
{
    ((struct class_146727710 *)((struct class_146727710 *)&g_147c807a8))->dtor(); return;
}

void sub_142e09250(void)
{
    *(uint64_u *)&g_14a1e8300 = 32;
    return;
}

void sub_142e09260(void)
{
    ((struct class_146727710 *)((struct class_146727710 *)&g_147c807e8))->dtor(); return;
}

void sub_142e09270(void)
{
    ((struct class_146385398 *)((struct class_146385398 *)&g_14a020eb0))->dtor(); return;
}

void sub_142e09280(void)
{
    struct s_1458356b0_0 *v1;

    v1 = ((struct s_140268ef0_0 *)(*(ptr_u *)&g_147c80820));
    if (__builtin_expect(!!(v1 != NULL), 0)) {
        sub_1458356b0(v1, ((struct s_140268ef0_32 *)(&g_147c80800))); return;
    }
    return;
}

uint64_t sub_142e092a0(struct s_142e092a0_0 *a1)
{
    uint32_t v1;
    uint64_t v2, v3, v9, v11, v15;
    uint64_t v4, v7, v12;
    void *v5, *v6, *v8, *v10, *v13, *v14, *v16;
    struct s_1450cb0e0_0 *v17;

    v1 = *(uint32_u *)&g_14a020ec4 - 1;
    if (v1 < 0) {
        return (uint32_t)v1;
    }
    v2 = *(uint64_u *)&g_14a020ec8;
    v3 = (uint64_t)(uint32_t)v1 * 48 + 24;
    v4 = (uint32_t)v1;
    for (;;) {
        v5 = (void *)(v2 + v3 - 24);
        if (*(uint32_u *)v5 != a1->f0x14_32) goto continue_b13;
        sub_142e099f0(((struct s_14040d250_0 *)(v5)));
        v6 = *(ptr_u *)&g_14a020ec8;
        v7 = *(uint32_u *)&g_14a020ec4 - 1;
        if (v4 != v7) {
            v8 = ((char *)(v6)) + v3;
            v9 = v7 * 48 + (uint64_t)v6;
            *(uint32_u *)(((char *)(v8)) - 24) = *(uint32_u *)v9;
            sub_145302dc0(((char *)(v8)) - 16, ((struct s_1400016d0_33 *)(*(uint64_u *)(v9 + 8))));
            *(uint64_u *)(((char *)(v8)) - 8) = *(uint64_u *)(v9 + 16);
            *(uint32_u *)(((char *)(v8)) + 4) = 0;
            v10 = ((char *)(v8)) + 8;
            v11 = *(uint64_u *)v10;
            if (v11 != 0) {
                sub_144d9c130(v11);
            }
            *(uint64_u *)v10 = 0;
            *(uint32_u *)v8 = 0;
            sub_1458f2590(((struct s_14082a380_0 *)(v8)), ((struct s_14082a380_0 *)(v9 + 24)));
            *(uint32_u *)(((char *)(v8)) + 16) = *(uint32_u *)(v9 + 40);
            v12 = *(uint32_u *)&g_14a020ec4 - 1;
            v7 = v12;
            v6 = *(ptr_u *)&g_14a020ec8;
        } else {
            v12 = v4;
        }
        *(uint32_u *)&g_14a020ec4 = v7;
        v13 = ((char *)(v6)) + v12 * 48;
        *(uint32_u *)(((char *)(v13)) + 28) = 0;
        v14 = ((char *)(v13)) + 32;
        v15 = *(uint64_u *)v14;
        if (v15 != 0) {
            sub_144d9c130(v15);
        }
        *(uint32_u *)(((char *)(v13)) + 24) = 0;
        *(uint64_u *)v14 = 0;
        v16 = ((char *)(v13)) + 8;
        v17 = ((struct s_1400016d0_33 *)(*(ptr_u *)v16));
        if (v17 != NULL) {
            sub_1450cb0e0(v17, v16);
        }
        *(uint64_u *)v16 = 0;
        v2 = *(uint64_u *)&g_14a020ec8;
    continue_b13:
        if (v4 > 0) {
            v3 = v3 - 48;
            v4 = v4 - 1;
        } else {
            break;
        }
    }
    return v2;
}

void sub_142e09400(void)
{
    struct s_1458356b0_0 *v1;

    v1 = ((struct s_140268ef0_0 *)(*(ptr_u *)&g_147c80848));
    if (__builtin_expect(!!(v1 != NULL), 0)) {
        sub_1458356b0(v1, ((struct s_140268ef0_32 *)(&g_147c80828))); return;
    }
    return;
}

uint64_t sub_142e09420(struct s_1419a5730_1 *a1, void *a2)
{
    sub_142e092a0(a1);
    return sub_1419a5680(a1, a2);
}

void sub_142e09450(void)
{
    struct s_1458356b0_0 *v1;

    v1 = ((struct s_140268ef0_0 *)(*(ptr_u *)&g_147c80870));
    if (__builtin_expect(!!(v1 != NULL), 0)) {
        sub_1458356b0(v1, ((struct s_140268ef0_32 *)(&g_147c80850))); return;
    }
    return;
}

void sub_142e09470(void)
{
    struct s_1458356b0_0 *v1;

    v1 = ((struct s_140268ef0_0 *)(*(ptr_u *)&g_147c80898));
    if (__builtin_expect(!!(v1 != NULL), 0)) {
        sub_1458356b0(v1, ((struct s_140268ef0_32 *)(&g_147c80878))); return;
    }
    return;
}

void sub_142e09490(void)
{
    struct s_1458356b0_0 *v1;

    v1 = ((struct s_140268ef0_0 *)(*(ptr_u *)&g_147c808c0));
    if (__builtin_expect(!!(v1 != NULL), 0)) {
        sub_1458356b0(v1, ((struct s_140268ef0_32 *)(&g_147c808a0))); return;
    }
    return;
}

void sub_142e094b0(struct s_142e094b0_0 *a1)
{
    uint64_t v1, v6;
    uint32_t v2, v4;
    void *v3, *v5;
    uint32_t v7;

    v1 = ((uint64_t)(sub_144f93d60(a1->f0x24_32, ((void *)(a1->f0x28_64)), 205)));
    if (v1 == 0) {
        sub_1413a1d90(a1);
        sub_140f996b0(a1); return;
    }
    v2 = *(uint32_u *)&g_14a020ec4;
    if (v2 == 0) {
        sub_1413a1d90(a1);
        sub_140f996b0(a1); return;
    }
    v3 = *(ptr_u *)&g_14a020ec8;
    v4 = a1->f0x14_32;
    v5 = v3;
    v6 = ((uint64_t)v2 << 4) + ((uint64_t)v2 << 5);
    while (*(uint32_u *)v5 != v4) {
        if (v6 == 48) {
            sub_1413a1d90(a1);
            sub_140f996b0(a1); return;
        }
        v5 = ((char *)(v5)) + 48;
        v6 = v6 - 48;
    }
    v7 = ((int64_t)((uint64_t)v5 - (uint64_t)v3) >> 4) * -6148914691236517205;
    if (v7 >= 0) {
        if (__builtin_expect(!!(*(uint64_u *)(((char *)(v3)) + (uint64_t)((uint32_t)v7 & 0x7fffffff) * 48 + 16) != v1), 1)) {
            return;
        }
    }
    sub_1413a1d90(a1);
    sub_140f996b0(a1); return;
}

void sub_142e09550(void)
{
    struct s_1458356b0_0 *v1;

    v1 = ((struct s_140268ef0_0 *)(*(ptr_u *)&g_147c808e8));
    if (__builtin_expect(!!(v1 != NULL), 0)) {
        sub_1458356b0(v1, ((struct s_140268ef0_32 *)(&g_147c808c8))); return;
    }
    return;
}

struct class_1463854a0 *sub_142e09570(void)
{
    struct class_1463854a0 *v1;

    v1 = (struct class_1463854a0 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(128, 8);
    if (__builtin_expect(!!(v1 != NULL), 0)) {
        ((struct class_1463854a0 *)(v1))->ctor();
    }
    return v1;
}

uint128_t class_1463854c0__vf9(uint64_t a1, void *a2, void *a3)
{
    v256_t v1, v2, v3;

    v1 = *(v256_u *)a3;
    v2 = *(v256_u *)(((char *)(a3)) + 32);
    v3 = *(v256_u *)(((char *)(a3)) + 64);
    *(v256_u *)(((char *)(a2)) + 80) = *(v256_u *)(((char *)(a3)) + 80);
    *(v256_u *)(((char *)(a2)) + 64) = v3;
    *(v256_u *)(((char *)(a2)) + 32) = v2;
    *(v256_u *)a2 = v1;
    return trunc128_256(v1);
}

struct class_14659e650 *class_146385460__vf2(void)
{
    return ((struct class_14659e650 *)(*(ptr_u *)&g_146a381d0));
}

struct class_146386f90 *sub_142e095e0(void)
{
    struct class_146386f90 *v1;

    v1 = (struct class_146386f90 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(112, 8);
    if (__builtin_expect(!!(v1 != NULL), 0)) {
        ((struct class_146385460 *)((struct class_146385460 *)v1))->ctor();
        v1->vt = ((struct class_146386f90_vtbl *)((void *)&g_146386f90));
    }
    return v1;
}

struct class_146385480 *sub_142e09620(void)
{
    struct class_146385480 *v1;

    v1 = (struct class_146385480 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(120, 8);
    if (__builtin_expect(!!(v1 != NULL), 0)) {
        ((struct class_146385480 *)(v1))->ctor();
    }
    return v1;
}

struct class_14659e650 *sub_142e09650(void)
{
    return ((struct class_14659e650 *)(*(ptr_u *)&g_146a37d78));
}

struct s_1458e3c90_0 *sub_142e09660(void)
{
    struct s_1458e3c90_0 *v1;

    v1 = (struct s_1458e3c90_0 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(12, 4);
    if (__builtin_expect(!!(v1 != NULL), 0)) {
        sub_1458e3c90(v1);
    }
    return v1;
}

void sub_142e09690(uint64_t a1, struct s_1458e3c90_0 *a2)
{
    if (__builtin_expect(!!(a2 != NULL), 0)) {
        sub_1458e3c90(a2); return;
    }
    return;
}

struct class_146385440 *sub_142e096a0(void)
{
    struct class_146385440 *v1;

    v1 = (struct class_146385440 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(80, 16);
    if (__builtin_expect(!!(v1 != NULL), 0)) {
        ((struct class_146385440 *)(v1))->ctor();
    }
    return v1;
}

struct class_14659e650 *class_146385400__vf2(void)
{
    return ((struct class_14659e650 *)(*(ptr_u *)&g_146a379d8));
}

struct class_146385420 *sub_142e096e0(void)
{
    struct class_146385420 *v1;

    v1 = (struct class_146385420 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(24, 8);
    if (__builtin_expect(!!(v1 != NULL), 0)) {
        ((struct class_146385420 *)(v1))->ctor();
    }
    return v1;
}

struct class_146386f70 *sub_142e09710(void)
{
    struct class_146386f70 *v1;

    v1 = (struct class_146386f70 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(16, 8);
    if (__builtin_expect(!!(v1 != NULL), 0)) {
        ((struct class_146385400 *)((struct class_146385400 *)v1))->ctor();
        v1->vt = ((struct class_146386f70_vtbl *)((void *)&g_146386f70));
    }
    return v1;
}

struct class_1466b19f0 *class_146386f70::vf1(struct s_140050480_36 *a2)
{
    uint128_t v1;
    struct s_142e09750_32 *v2;
    uint64_t v3, v4, v5, v6, v9;
    bool v7;
    uint32_t v8;
    void *v10;
    struct class_1466b19f0 *v11;
    uint8_t local_188[305];
    uint128_t local_48;
    uint128_t local_38;

    *(uint32_u *)&local_188[40] = 0;
    *(v256_u *)&local_188[8] = v256(0, 0, 0, 0);
    *(ptr_u *)local_188 = (void *)&g_146714218;
    *(uint128_t *)&local_188[48] = 0;
    *(uint32_u *)&local_188[64] = 0x104083;
    *(uint128_u *)&local_188[72] = 0;
    *(uint32_u *)&local_188[88] = 0;
    *(uint64_u *)&local_188[92] = 0xbf800000;
    *(uint8_t *)&local_188[100] = 0;
    *(v256_u *)&local_188[112] = v256(0, 0, 0, 0);
    *(v256_u *)&local_188[129] = v256(0, 0, 0, 0);
    *(uint128_u *)&local_188[168] = 0;
    *(uint8_t *)&local_188[184] = 0;
    *(uint128_t *)&local_188[192] = 0;
    *(uint32_u *)&local_188[208] = 0;
    *(uint64_u *)&local_188[212] = 0x42700000;
    *(uint128_t *)&local_188[224] = 0;
    *(uint8_t *)&local_188[220] = 0;
    *(uint32_u *)&local_188[244] = 0;
    *(v256_u *)&local_188[273] = v256(0, 0, 0, 0);
    *(v256_u *)&local_188[256] = v256(0, 0, 0, 0);
    *(uint32_u *)&local_188[92] = 0x40800000;
    *(uint32_u *)&local_188[240] = 0x1ffff;
    local_48 = 0;
    local_38 = 0;
    if ((uint8_t)sub_144fdb1a0(&local_38, &local_48) == 0) {
        *(uint32_u *)&local_188[244] = 0;
    }
    *(uint128_t *)&local_188[272] = 0;
    *(uint128_t *)&local_188[128] = 0;
    ((float (*)(FD_ANYARGS))sub_140792040)(&local_38, &local_48, a2->f0xf8_16,   &v1);
    v2 = ((struct class_146628a10 *)(*(ptr_u *)&g_14ab56668));
    *(uint32_u *)&local_188[212] = v1;
    *(uint32_u *)&local_188[64] = 0x104187;
    v3 = v2->f0x20_64;
    for (;;) {
        if ((uint32_t)v3 == 0x1fffe) break;
        v4 = (uint64_t)(uint32_t)v3 << 2;
        v5 = (*(uint32_u *)(v2->f0x28_64 + v4) & 0x1ffff) | (v3 & 0xffffffff00000000);
        v6 = atomic_cas64((uint64_t)&v2->f0x20_64, v3, v5);
        v7 = v3 == v6;
        if (v3 == v6) {
            v8 = atomic_add32((uint64_t)&v2->f0x10_32, 1);
            v9 = v2->f0x28_64 + v4;
            *(uint32_u *)v9 = *(uint32_u *)v9 | v2->f0x30_32;
            v10 = (void *)v2->f0x0_64;
            if (v10 == NULL) break;
            v11 = ((struct class_1466b19f0 *)(((char *)(v10)) + v2->f0x8_32 * (uint32_t)v3));
            if (v2->f0x18_64 != 0) {
                sub_14004c030(v2, v11);
            }
            ((struct class_1466b19f0 *)(v11))->ctor(((struct s_140fdecc0_1 *)(local_188)), 0);
            return v11;
        }
        v3 = v7 ? v3 : v6;
    }
    __trap("bp");
}

struct class_146386f50 *sub_142e09950(void)
{
    struct class_146386f50 *v1;

    v1 = (struct class_146386f50 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(16, 8);
    if (__builtin_expect(!!(v1 != NULL), 0)) {
        ((struct class_146385400 *)((struct class_146385400 *)v1))->ctor();
        v1->vt = ((struct class_146386f50_vtbl *)((void *)&g_146386f50));
    }
    return v1;
}

uint128_t sub_142e09990(uint128_t a1)
{
    float v1, v2;

    v1 = *(float_u *)&g_14a02422c;
    if (__builtin_expect(!!(v1 > 1.0f), 0)) {
        if (1000.0f > as_f32((uint32_t)a1)) {
            v2 = v1 + -1.0f;
            a1 = insert128(a1, as_u32(f32_fma(as_f32((uint32_t)~(int32_t)-(int32_t)(v2 < 0.0f) & as_u32(f32_min_x86(1.0f, v2))), 1200.0f - as_f32((uint32_t)a1), as_f32((uint32_t)a1))), 0, 32);
        }
    }
    return a1;
}

void sub_142e099f0(struct s_14040d250_0 *a1)
{
    sub_14040d250(a1); return;
}

void class_146385398::dtor()
{
    void *v1, *v5, *v6, *v7, *v8, *v9, *v10, *v11, *v12, *v13, *v14, *v15, *v16, *v17, *v18, *v19, *v20,
        *v21, *v22, *v23, *v24;
    uint32_t v2, v25;
    uint64_t v3, v4, v27, v28;
    struct s_142e09a00_32 *v26;
    struct s_1450cb0e0_0 *v29;

    this->vt = ((struct class_146385398_vtbl *)((void *)&g_146385398));
    sub_142e09cb0(((struct s_1400056a0_0 *)(((char *)((void *)this)) + 0x2ec0)));
    v1 = (void *)this->f0x2ed0_64;
    if (((v1 == NULL) | ((uint64_t)this + 0x2ee0 == (uint64_t)v1)) == 0) {
        sub_144d9c130(((uint64_t)(v1)));
    }
    this->f0x2ed0_64 = 0;
    v2 = this->f0x2a30_32;
    if (v2 != 0) {
        v3 = ((uint64_t)v2 << 4) + ((uint64_t)v2 << 7);
        v4 = 0;
        do {
            v5 = ((char *)((void *)this)) + v4;
            v6 = ((char *)(v5)) + 0x2a40;
            if (!sub_overflow_s8(0, *(uint8_t *)v6)) {
                *(uint8_t *)v6 = 128;
            }
            v7 = ((char *)(v5)) + 0x2a41;
            if (!sub_overflow_s8(0, *(uint8_t *)v7)) {
                *(uint8_t *)v7 = 128;
            }
            v8 = ((char *)(v5)) + 0x2a42;
            if (!sub_overflow_s8(0, *(uint8_t *)v8)) {
                *(uint8_t *)v8 = 128;
            }
            v9 = ((char *)(v5)) + 0x2a43;
            if (!sub_overflow_s8(0, *(uint8_t *)v9)) {
                *(uint8_t *)v9 = 128;
            }
            v10 = ((char *)(v5)) + 0x2a44;
            if (!sub_overflow_s8(0, *(uint8_t *)v10)) {
                *(uint8_t *)v10 = 128;
            }
            v11 = ((char *)(v5)) + 0x2a45;
            if (!sub_overflow_s8(0, *(uint8_t *)v11)) {
                *(uint8_t *)v11 = 128;
            }
            v12 = ((char *)(v5)) + 0x2a46;
            if (!sub_overflow_s8(0, *(uint8_t *)v12)) {
                *(uint8_t *)v12 = 128;
            }
            v13 = ((char *)(v5)) + 0x2a47;
            if (!sub_overflow_s8(0, *(uint8_t *)v13)) {
                *(uint8_t *)v13 = 128;
            }
            v14 = ((char *)(v5)) + 0x2a48;
            if (!sub_overflow_s8(0, *(uint8_t *)v14)) {
                *(uint8_t *)v14 = 128;
            }
            v15 = ((char *)(v5)) + 0x2a49;
            if (!sub_overflow_s8(0, *(uint8_t *)v15)) {
                *(uint8_t *)v15 = 128;
            }
            v16 = ((char *)(v5)) + 0x2a4a;
            if (!sub_overflow_s8(0, *(uint8_t *)v16)) {
                *(uint8_t *)v16 = 128;
            }
            v17 = ((char *)(v5)) + 0x2a4b;
            if (!sub_overflow_s8(0, *(uint8_t *)v17)) {
                *(uint8_t *)v17 = 128;
            }
            v18 = ((char *)(v5)) + 0x2a4c;
            if (!sub_overflow_s8(0, *(uint8_t *)v18)) {
                *(uint8_t *)v18 = 128;
            }
            v19 = ((char *)(v5)) + 0x2a4d;
            if (!sub_overflow_s8(0, *(uint8_t *)v19)) {
                *(uint8_t *)v19 = 128;
            }
            v20 = ((char *)(v5)) + 0x2a4e;
            if (!sub_overflow_s8(0, *(uint8_t *)v20)) {
                *(uint8_t *)v20 = 128;
            }
            v21 = ((char *)(v5)) + 0x2a4f;
            if (!sub_overflow_s8(0, *(uint8_t *)v21)) {
                *(uint8_t *)v21 = 128;
            }
            v4 = v4 + 144;
        } while (v3 != v4);
    }
    this->f0x2a30_64 = 8;
    this->f0x494_32 = 0;
    v22 = (void *)this->f0x4a0_64;
    if (((v22 == NULL) | ((uint64_t)this + 1200 == (uint64_t)v22)) == 0) {
        sub_144d9c130(((uint64_t)(v22)));
    }
    this->f0x490_32 = 150;
    this->f0x4a0_64 = 0;
    this->f0x284_32 = 0;
    v23 = (void *)this->f0x288_64;
    if (((v23 == NULL) | ((uint64_t)this + 656 == (uint64_t)v23)) == 0) {
        sub_144d9c130(((uint64_t)(v23)));
    }
    this->f0x280_32 = 64;
    this->f0x288_64 = 0;
    this->f0x20_64 = 150;
    v24 = (void *)this->f0x18_64;
    v25 = this->f0x14_32;
    if (v25 != 0) {
        v26 = ((struct s_1419a5780_33 *)(((char *)(v24)) + 8));
        v27 = ((uint64_t)v25 << 4) + ((uint64_t)v25 << 5);
        do {
            v26->f0x14_32 = 0;
            v28 = v26->f0x18_64;
            if (v28 != 0) {
                sub_144d9c130(v28);
            }
            v26->f0x10_32 = 0;
            v26->f0x18_64 = 0;
            v29 = (struct s_1450cb0e0_0 *)v26->f0x0_64;
            if (v29 != NULL) {
                sub_1450cb0e0(v29, v26);
            }
            v26->f0x0_64 = 0;
            v26 = ((struct s_1419a5780_33 *)(((char *)((void *)v26)) + 48));
            v27 = v27 - 48;
        } while (v27 != 0);
        v24 = (void *)this->f0x18_64;
    }
    this->f0x14_32 = 0;
    if (v24 != NULL) {
        sub_144d9c130(((uint64_t)(v24)));
    }
    this->f0x10_32 = 0;
    this->f0x18_64 = 0;
    return;
}

void sub_142e09cb0(struct s_142e09cb0_0 *a1)
{
    void *v1, *v5, *v6, *v7, *v8, *v9, *v10, *v11, *v12, *v13, *v14, *v15, *v16, *v17, *v18, *v19, *v20,
        *v21;
    uint32_t v2;
    uint64_t v3, v4;

    v1 = (void *)a1->f0x10_64;
    v2 = a1->f0x0_32;
    if (v2 != 0) {
        v3 = ((uint64_t)v2 << 4) + ((uint64_t)v2 << 7);
        v4 = 0;
        do {
            v5 = ((char *)(v1)) + v4;
            if (!sub_overflow_s8(0, *(uint8_t *)v5)) {
                *(uint8_t *)v5 = 128;
                sub_1452d56f0(((struct s_1404dfad0_0 *)(((char *)(v5)) + 20)));
            }
            v6 = ((char *)(v5)) + 1;
            if (!sub_overflow_s8(0, *(uint8_t *)v6)) {
                *(uint8_t *)v6 = 128;
                sub_1452d56f0(((struct s_1404dfad0_0 *)(((char *)(v5)) + 28)));
            }
            v7 = ((char *)(v5)) + 2;
            if (!sub_overflow_s8(0, *(uint8_t *)v7)) {
                *(uint8_t *)v7 = 128;
                sub_1452d56f0(((struct s_1404dfad0_0 *)(((char *)(v5)) + 36)));
            }
            v8 = ((char *)(v5)) + 3;
            if (!sub_overflow_s8(0, *(uint8_t *)v8)) {
                *(uint8_t *)v8 = 128;
                sub_1452d56f0(((struct s_1404dfad0_0 *)(((char *)(v5)) + 44)));
            }
            v9 = ((char *)(v5)) + 4;
            if (!sub_overflow_s8(0, *(uint8_t *)v9)) {
                *(uint8_t *)v9 = 128;
                sub_1452d56f0(((struct s_1404dfad0_0 *)(((char *)(v5)) + 52)));
            }
            v10 = ((char *)(v5)) + 5;
            if (!sub_overflow_s8(0, *(uint8_t *)v10)) {
                *(uint8_t *)v10 = 128;
                sub_1452d56f0(((struct s_1404dfad0_0 *)(((char *)(v5)) + 60)));
            }
            v11 = ((char *)(v5)) + 6;
            if (!sub_overflow_s8(0, *(uint8_t *)v11)) {
                *(uint8_t *)v11 = 128;
                sub_1452d56f0(((struct s_1404dfad0_0 *)(((char *)(v5)) + 68)));
            }
            v12 = ((char *)(v5)) + 7;
            if (!sub_overflow_s8(0, *(uint8_t *)v12)) {
                *(uint8_t *)v12 = 128;
                sub_1452d56f0(((struct s_1404dfad0_0 *)(((char *)(v5)) + 76)));
            }
            v13 = ((char *)(v5)) + 8;
            if (!sub_overflow_s8(0, *(uint8_t *)v13)) {
                *(uint8_t *)v13 = 128;
                sub_1452d56f0(((struct s_1404dfad0_0 *)(((char *)(v5)) + 84)));
            }
            v14 = ((char *)(v5)) + 9;
            if (!sub_overflow_s8(0, *(uint8_t *)v14)) {
                *(uint8_t *)v14 = 128;
                sub_1452d56f0(((struct s_1404dfad0_0 *)(((char *)(v5)) + 92)));
            }
            v15 = ((char *)(v5)) + 10;
            if (!sub_overflow_s8(0, *(uint8_t *)v15)) {
                *(uint8_t *)v15 = 128;
                sub_1452d56f0(((struct s_1404dfad0_0 *)(((char *)(v5)) + 100)));
            }
            v16 = ((char *)(v5)) + 11;
            if (!sub_overflow_s8(0, *(uint8_t *)v16)) {
                *(uint8_t *)v16 = 128;
                sub_1452d56f0(((struct s_1404dfad0_0 *)(((char *)(v5)) + 108)));
            }
            v17 = ((char *)(v5)) + 12;
            if (!sub_overflow_s8(0, *(uint8_t *)v17)) {
                *(uint8_t *)v17 = 128;
                sub_1452d56f0(((struct s_1404dfad0_0 *)(((char *)(v5)) + 116)));
            }
            v18 = ((char *)(v5)) + 13;
            if (!sub_overflow_s8(0, *(uint8_t *)v18)) {
                *(uint8_t *)v18 = 128;
                sub_1452d56f0(((struct s_1404dfad0_0 *)(((char *)(v5)) + 124)));
            }
            v19 = ((char *)(v5)) + 14;
            if (!sub_overflow_s8(0, *(uint8_t *)v19)) {
                *(uint8_t *)v19 = 128;
                sub_1452d56f0(((struct s_1404dfad0_0 *)(((char *)(v5)) + 132)));
            }
            v20 = ((char *)(v5)) + 15;
            if (!sub_overflow_s8(0, *(uint8_t *)v20)) {
                *(uint8_t *)v20 = 128;
                sub_1452d56f0(((struct s_1404dfad0_0 *)(((char *)(v5)) + 140)));
            }
            v4 = v4 + 144;
        } while (v3 != v4);
        v1 = (void *)a1->f0x10_64;
    }
    v21 = ((char *)((void *)a1)) + 32;
    a1->f0x4_32 = 0;
    if (((v1 == NULL) | (v21 == v1)) == 0) {
        sub_144d9c130(((uint64_t)(v1)));
    }
    a1->f0x10_64 = (uint64_t)v21;
    a1->f0x0_32 = 8;
    return;
}

struct class_146385398 *class_146385398::deleting_dtor(uint32_t a2)
{
    this->dtor();
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 128);
    }
    return this;
}
