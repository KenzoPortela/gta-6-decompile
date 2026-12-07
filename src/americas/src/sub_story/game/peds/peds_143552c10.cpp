#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_143552c10.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/scene/scene_140003fc0.h"
#include "americas/src/sub_story/game/audio/audio_140008d40.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/audio/audio_14000cce0.h"
#include "americas/src/sub_story/game/camera/camera_14001cc30.h"
#include "americas/src/sub_story/game/renderer/renderer_140035fd0.h"
#include "americas/src/sub_story/game/audio/audio_140049600.h"
#include "americas/src/sub_story/game/physics/physics_140057650.h"
#include "americas/src/sub_story/game/audio/audio_1400598b0.h"
#include "americas/src/sub_story/game/system/system_14006dc20.h"
#include "americas/src/sub_story/game/network/network_1400f9050.h"
#include "americas/src/sub_story/game/network/network_1400faaa0.h"
#include "americas/src/sub_story/game/system/system_140107ca0.h"
#include "americas/src/sub_story/game/system/system_14011f640.h"
#include "americas/src/sub_story/game/renderer/renderer_140164010.h"
#include "americas/src/sub_story/game/streaming/streaming_1401bd1f0.h"
#include "americas/src/sub_story/game/physics/physics_1401db7a0.h"
#include "americas/src/sub_story/game/peds/peds_14023cba0.h"
#include "americas/src/sub_story/game/scene/scene_140317110.h"
#include "americas/src/sub_story/game/physics/physics_1403365c0.h"
#include "americas/src/sub_story/game/text/text_140341730.h"
#include "americas/src/sub_story/game/renderer/renderer_1403c9020.h"
#include "americas/src/sub_story/game/stats/stats_140469a20.h"
#include "americas/src/sub_story/game/audio/audio_1404d3af0.h"
#include "americas/src/sub_story/game/network/network_1407a03d0.h"
#include "americas/src/sub_story/game/peds/peds_1407b9bd0.h"
#include "americas/src/sub_story/game/script/script_14087d240.h"
#include "americas/src/sub_story/game/audio/audio_140885a80.h"
#include "americas/src/sub_story/game/camera/camera_140a4db30.h"
#include "americas/src/sub_story/game/system/system_140b21990.h"
#include "americas/src/sub_story/game/renderer/alphaOit.h"
#include "americas/src/sub_story/game/renderer/renderer_140cd0da0.h"
#include "americas/src/sub_story/game/control/control_140d04d10.h"
#include "americas/src/sub_story/game/scene/scene_140ec14f0.h"
#include "americas/src/sub_story/game/system/system_140fa4160.h"
#include "americas/src/sub_story/game/task/ai_14109e7b0.h"
#include "americas/src/sub_story/game/streaming/streaming_1410a7a00.h"
#include "americas/src/sub_story/game/network/network_14112e060.h"
#include "americas/src/sub_story/game/system/system_141149570.h"
#include "americas/src/sub_story/game/audio/audio_141167530.h"
#include "americas/src/sub_story/game/audio/audio_141167e20.h"
#include "americas/src/sub_story/game/network/network_14120e120.h"
#include "americas/src/sub_story/game/renderer/renderer_14123afd0.h"
#include "americas/src/sub_story/game/task/ai_141440760.h"
#include "americas/src/sub_story/game/scene/scene_141586460.h"
#include "americas/src/sub_story/game/renderer/renderer_141621ae0.h"
#include "americas/src/sub_story/game/peds/peds_1416f8260.h"
#include "americas/src/sub_story/game/network/network_14186e1d0.h"
#include "americas/src/sub_story/game/animation/animation_1418d5260.h"
#include "americas/src/sub_story/game/renderer/renderer_141a666a0.h"
#include "americas/src/sub_story/game/network/network_141d269b0.h"
#include "americas/src/sub_story/game/system/system_141e197f0.h"
#include "americas/src/sub_story/game/renderer/renderer_14202cd40.h"
#include "americas/src/sub_story/game/frontend/frontend_14354c7b0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/system/system_144e3af50.h"
#include "americas/src/sub_story/game/renderer/renderer_144e4cc20.h"
#include "americas/src/sub_story/game/peds/peds_144faf600.h"
#include "americas/src/sub_story/game/system/system_144faf710.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"
#include "americas/src/sub_story/game/animation/animation_1457438d0.h"
#include "americas/src/sub_story/game/network/network_14587c810.h"
#include "americas/src/sub_story/game/renderer/renderer_145a4d9c0.h"
#include "americas/src/sub_story/game/system/system_145b35b50.h"
#include "americas/src/sub_story/game/renderer/renderer_145d5cf80.h"
#include "americas/src/sub_story/game/frontend/frontend_145ede1a0.h"

void sub_143552c10(void)
{
    sub_1435577b0(((struct s_140a4e3c0_0 *)(&g_14999e8d0))); return;
}

void sub_143552c20(void)
{
    ((struct class_146727710 *)((struct class_146727710 *)&g_148d3bdb0))->dtor(); return;
}

int32_t sub_143552c30(void)
{
    uint32_t v1, v8;
    uint64_t v2, v3, v4, v5, v6, v7;

    v1 = *(uint32_u *)&g_148d3be6c;
    if (v1 != 0) {
        v2 = ((uint64_t)v1 << 4) + ((uint64_t)v1 << 5);
        v3 = 0;
        do {
            *(uint32_u *)(g_148d3be84 + v3) = 0;
            v4 = v3 + (uint64_t)g_148d3be88;
            v5 = *(uint64_u *)v4;
            if (v5 != 0) {
                sub_144d9c130(v5);
            }
            *(uint32_u *)(g_148d3be80 + v3) = 0;
            *(uint64_u *)v4 = 0;
            *(uint32_u *)(g_148d3be74 + v3) = 0;
            v6 = v3 + (uint64_t)g_148d3be78;
            v7 = *(uint64_u *)v6;
            if (v7 != 0) {
                sub_144d9c130(v7);
            }
            *(uint32_u *)(g_148d3be70 + v3) = 0;
            *(uint64_u *)v6 = 0;
            v3 = v3 + 48;
        } while (v2 != v3);
    }
    v8 = atomic_xchg32((uint64_t)&g_148d3be6c, 0);
    *(uint32_u *)&g_148d3be68 = 500;
    return v8;
}

void sub_143552cd0(void)
{
    *(uint64_u *)&g_148d41c30 = 3;
    return;
}

void sub_143552ce0(void)
{
    uint64_t v1;

    *(uint32_u *)&g_148d41c4c = 0;
    v1 = *(uint64_u *)&g_148d41c50;
    if (((v1 == 0) | (v1 == (uint64_t)&g_148d41c58)) == 0) {
        sub_144d9c130(v1);
    }
    *(uint32_u *)&g_148d41c48 = 20;
    *(uint64_u *)&g_148d41c50 = 0;
    return;
}

void sub_143552d30(void)
{
    ((struct class_1461e0350 *)((struct class_1461e0350 *)&g_148d42258))->dtor(); return;
}

void sub_143552d40(void)
{
    sub_144e3af50(&g_148d42b40); return;
}

void sub_143552d50(void)
{
    struct s_143552d50_32 *v1;
    uint32_t v2, v3, v5, v12, v13, v15, v19, v20, v22, v26, v27;
    void *v4, *v7, *v9, *v10, *v14, *v21;
    uint64_t v6, v8, v16, v17, v23, v24, v28;
    struct s_143552d50_33 *v11;
    struct s_143552d50_34 *v18;
    struct s_143552d50_35 *v25;

    v1 = ((struct s_140003fc0_36 *)(*(ptr_u *)&g_148d44de0));
    if (v1 != NULL) {
        v2 = atomic_add32((uint64_t)&v1->f0x8_32, 0xffffffff);
        if (v2 == 1) {
            VCALL(v1, 1)(v1);
            v3 = atomic_add32((uint64_t)&v1->f0xc_32, 0xffffffff);
            if (v3 == 1) {
                VCALL(v1, 2)(v1);
            }
        }
    }
    v4 = *(ptr_u *)&g_148d44db0;
    v5 = *(uint32_u *)&g_148d44da8;
    if (v5 != 0) {
        v6 = (uint64_t)v5 * 400 + (uint64_t)v4;
        v7 = ((char *)(v4)) + 32;
        do {
            v8 = 0;
            v9 = v7;
            do {
                v10 = ((char *)(v4)) + v8;
                if (sub_overflow_s8(0, *(uint8_t *)v10)) goto continue_b12;
                *(uint8_t *)v10 = 128;
                v11 = ((struct s_140003fc0_36 *)(*(ptr_u *)v9));
                if (v11 == NULL) goto continue_b12;
                v12 = atomic_add32((uint64_t)&v11->f0x8_32, 0xffffffff);
                if (v12 != 1) goto continue_b12;
                VCALL(v11, 1)(v11);
                v13 = atomic_add32((uint64_t)&v11->f0xc_32, 0xffffffff);
                if (v13 == 1) {
                    VCALL(v11, 2)(v11);
                }
            continue_b12:
                v8 = v8 + 1;
                v9 = ((char *)(v9)) + 24;
            } while (v8 != 16);
            v4 = ((char *)(v4)) + 400;
            v7 = ((char *)(v7)) + 400;
        } while ((uint64_t)v4 != v6);
        v4 = *(ptr_u *)&g_148d44db0;
    }
    *(uint32_u *)&g_148d44dac = 0;
    if (v4 != NULL) {
        sub_144d9c130(((uint64_t)(v4)));
    }
    *(uint32_u *)&g_148d44da8 = 0;
    *(uint64_u *)&g_148d44db0 = 0;
    v14 = *(ptr_u *)&g_148d44da0;
    v15 = *(uint32_u *)&g_148d44d9c;
    if (v15 != 0) {
        v16 = (uint64_t)v15 * 3856;
        v17 = 0;
        do {
            v18 = ((struct s_140003fc0_36 *)(*(ptr_u *)(((char *)(v14)) + v17 + 8)));
            if (v18 == NULL) goto continue_b23;
            v19 = atomic_add32((uint64_t)&v18->f0x8_32, 0xffffffff);
            if (v19 != 1) goto continue_b23;
            VCALL(v18, 1)(v18);
            v20 = atomic_add32((uint64_t)&v18->f0xc_32, 0xffffffff);
            if (v20 == 1) {
                VCALL(v18, 2)(v18);
            }
        continue_b23:
            v17 = v17 + 3856;
        } while (v16 != v17);
        v14 = *(ptr_u *)&g_148d44da0;
    }
    *(uint32_u *)&g_148d44d9c = 0;
    if (v14 != NULL) {
        sub_144d9c130(((uint64_t)(v14)));
    }
    *(uint32_u *)&g_148d44d98 = 0;
    *(uint64_u *)&g_148d44da0 = 0;
    v21 = *(ptr_u *)&g_148d44d90;
    v22 = *(uint32_u *)&g_148d44d8c;
    if (v22 != 0) {
        v23 = (uint64_t)v22 * 3856;
        v24 = 0;
        do {
            v25 = ((struct s_140003fc0_36 *)(*(ptr_u *)(((char *)(v21)) + v24 + 8)));
            if (v25 == NULL) goto continue_b33;
            v26 = atomic_add32((uint64_t)&v25->f0x8_32, 0xffffffff);
            if (v26 != 1) goto continue_b33;
            VCALL(v25, 1)(v25);
            v27 = atomic_add32((uint64_t)&v25->f0xc_32, 0xffffffff);
            if (v27 == 1) {
                VCALL(v25, 2)(v25);
            }
        continue_b33:
            v24 = v24 + 3856;
        } while (v23 != v24);
        v21 = *(ptr_u *)&g_148d44d90;
    }
    *(uint32_u *)&g_148d44d8c = 0;
    if (v21 != NULL) {
        sub_144d9c130(((uint64_t)(v21)));
    }
    *(uint32_u *)&g_148d44d88 = 0;
    *(uint64_u *)&g_148d44d90 = 0;
    v28 = *(uint64_u *)&g_148d44b78;
    if (v28 != 0) {
        sub_144d9c130(v28);
    }
    *(uint64_u *)&g_148d44b78 = 0;
    *(uint32_u *)&g_148d44b80 = 0;
    sub_144faf600(((struct class_1461e0350 *)(*(uint64_u *)&g_148d44b70))); return;
}

void sub_143552f80(void)
{
    struct s_143552f80_32 *v1;
    uint32_t v2, v3, v5, v12, v13, v15, v19, v20, v22, v26, v27;
    void *v4, *v7, *v9, *v10, *v14, *v21;
    uint64_t v6, v8, v16, v17, v23, v24, v28;
    struct s_143552f80_33 *v11;
    struct s_143552f80_34 *v18;
    struct s_143552f80_35 *v25;

    v1 = ((struct s_140003fc0_36 *)(*(ptr_u *)&g_148d45060));
    if (v1 != NULL) {
        v2 = atomic_add32((uint64_t)&v1->f0x8_32, 0xffffffff);
        if (v2 == 1) {
            VCALL(v1, 1)(v1);
            v3 = atomic_add32((uint64_t)&v1->f0xc_32, 0xffffffff);
            if (v3 == 1) {
                VCALL(v1, 2)(v1);
            }
        }
    }
    v4 = *(ptr_u *)&g_148d45030;
    v5 = *(uint32_u *)&g_148d45028;
    if (v5 != 0) {
        v6 = (uint64_t)v5 * 400 + (uint64_t)v4;
        v7 = ((char *)(v4)) + 32;
        do {
            v8 = 0;
            v9 = v7;
            do {
                v10 = ((char *)(v4)) + v8;
                if (sub_overflow_s8(0, *(uint8_t *)v10)) goto continue_b12;
                *(uint8_t *)v10 = 128;
                v11 = ((struct s_140003fc0_36 *)(*(ptr_u *)v9));
                if (v11 == NULL) goto continue_b12;
                v12 = atomic_add32((uint64_t)&v11->f0x8_32, 0xffffffff);
                if (v12 != 1) goto continue_b12;
                VCALL(v11, 1)(v11);
                v13 = atomic_add32((uint64_t)&v11->f0xc_32, 0xffffffff);
                if (v13 == 1) {
                    VCALL(v11, 2)(v11);
                }
            continue_b12:
                v8 = v8 + 1;
                v9 = ((char *)(v9)) + 24;
            } while (v8 != 16);
            v4 = ((char *)(v4)) + 400;
            v7 = ((char *)(v7)) + 400;
        } while ((uint64_t)v4 != v6);
        v4 = *(ptr_u *)&g_148d45030;
    }
    *(uint32_u *)&g_148d4502c = 0;
    if (v4 != NULL) {
        sub_144d9c130(((uint64_t)(v4)));
    }
    *(uint32_u *)&g_148d45028 = 0;
    *(uint64_u *)&g_148d45030 = 0;
    v14 = *(ptr_u *)&g_148d45020;
    v15 = *(uint32_u *)&g_148d4501c;
    if (v15 != 0) {
        v16 = (uint64_t)v15 * 4064;
        v17 = 0;
        do {
            v18 = ((struct s_140003fc0_36 *)(*(ptr_u *)(((char *)(v14)) + v17 + 8)));
            if (v18 == NULL) goto continue_b23;
            v19 = atomic_add32((uint64_t)&v18->f0x8_32, 0xffffffff);
            if (v19 != 1) goto continue_b23;
            VCALL(v18, 1)(v18);
            v20 = atomic_add32((uint64_t)&v18->f0xc_32, 0xffffffff);
            if (v20 == 1) {
                VCALL(v18, 2)(v18);
            }
        continue_b23:
            v17 = v17 + 4064;
        } while (v16 != v17);
        v14 = *(ptr_u *)&g_148d45020;
    }
    *(uint32_u *)&g_148d4501c = 0;
    if (v14 != NULL) {
        sub_144d9c130(((uint64_t)(v14)));
    }
    *(uint32_u *)&g_148d45018 = 0;
    *(uint64_u *)&g_148d45020 = 0;
    v21 = *(ptr_u *)&g_148d45010;
    v22 = *(uint32_u *)&g_148d4500c;
    if (v22 != 0) {
        v23 = (uint64_t)v22 * 4064;
        v24 = 0;
        do {
            v25 = ((struct s_140003fc0_36 *)(*(ptr_u *)(((char *)(v21)) + v24 + 8)));
            if (v25 == NULL) goto continue_b33;
            v26 = atomic_add32((uint64_t)&v25->f0x8_32, 0xffffffff);
            if (v26 != 1) goto continue_b33;
            VCALL(v25, 1)(v25);
            v27 = atomic_add32((uint64_t)&v25->f0xc_32, 0xffffffff);
            if (v27 == 1) {
                VCALL(v25, 2)(v25);
            }
        continue_b33:
            v24 = v24 + 4064;
        } while (v23 != v24);
        v21 = *(ptr_u *)&g_148d45010;
    }
    *(uint32_u *)&g_148d4500c = 0;
    if (v21 != NULL) {
        sub_144d9c130(((uint64_t)(v21)));
    }
    *(uint32_u *)&g_148d45008 = 0;
    *(uint64_u *)&g_148d45010 = 0;
    v28 = *(uint64_u *)&g_148d44df8;
    if (v28 != 0) {
        sub_144d9c130(v28);
    }
    *(uint64_u *)&g_148d44df8 = 0;
    *(uint32_u *)&g_148d44e00 = 0;
    sub_144faf600(((struct class_1461e0350 *)(*(uint64_u *)&g_148d44df0))); return;
}

void sub_1435531b0(void)
{
    struct s_1435531b0_32 *v1;
    uint32_t v2, v3, v5, v12, v13, v15, v19, v20, v22, v26, v27;
    void *v4, *v7, *v9, *v10, *v14, *v21;
    uint64_t v6, v8, v16, v17, v23, v24, v28;
    struct s_1435531b0_33 *v11;
    struct s_1435531b0_34 *v18;
    struct s_1435531b0_35 *v25;

    v1 = ((struct s_140003fc0_36 *)(*(ptr_u *)&g_148d452e0));
    if (v1 != NULL) {
        v2 = atomic_add32((uint64_t)&v1->f0x8_32, 0xffffffff);
        if (v2 == 1) {
            VCALL(v1, 1)(v1);
            v3 = atomic_add32((uint64_t)&v1->f0xc_32, 0xffffffff);
            if (v3 == 1) {
                VCALL(v1, 2)(v1);
            }
        }
    }
    v4 = *(ptr_u *)&g_148d452b0;
    v5 = *(uint32_u *)&g_148d452a8;
    if (v5 != 0) {
        v6 = (uint64_t)v5 * 400 + (uint64_t)v4;
        v7 = ((char *)(v4)) + 32;
        do {
            v8 = 0;
            v9 = v7;
            do {
                v10 = ((char *)(v4)) + v8;
                if (sub_overflow_s8(0, *(uint8_t *)v10)) goto continue_b12;
                *(uint8_t *)v10 = 128;
                v11 = ((struct s_140003fc0_36 *)(*(ptr_u *)v9));
                if (v11 == NULL) goto continue_b12;
                v12 = atomic_add32((uint64_t)&v11->f0x8_32, 0xffffffff);
                if (v12 != 1) goto continue_b12;
                VCALL(v11, 1)(v11);
                v13 = atomic_add32((uint64_t)&v11->f0xc_32, 0xffffffff);
                if (v13 == 1) {
                    VCALL(v11, 2)(v11);
                }
            continue_b12:
                v8 = v8 + 1;
                v9 = ((char *)(v9)) + 24;
            } while (v8 != 16);
            v4 = ((char *)(v4)) + 400;
            v7 = ((char *)(v7)) + 400;
        } while ((uint64_t)v4 != v6);
        v4 = *(ptr_u *)&g_148d452b0;
    }
    *(uint32_u *)&g_148d452ac = 0;
    if (v4 != NULL) {
        sub_144d9c130(((uint64_t)(v4)));
    }
    *(uint32_u *)&g_148d452a8 = 0;
    *(uint64_u *)&g_148d452b0 = 0;
    v14 = *(ptr_u *)&g_148d452a0;
    v15 = *(uint32_u *)&g_148d4529c;
    if (v15 != 0) {
        v16 = (uint64_t)v15 * 152;
        v17 = 0;
        do {
            v18 = ((struct s_140003fc0_36 *)(*(ptr_u *)(((char *)(v14)) + v17 + 8)));
            if (v18 == NULL) goto continue_b23;
            v19 = atomic_add32((uint64_t)&v18->f0x8_32, 0xffffffff);
            if (v19 != 1) goto continue_b23;
            VCALL(v18, 1)(v18);
            v20 = atomic_add32((uint64_t)&v18->f0xc_32, 0xffffffff);
            if (v20 == 1) {
                VCALL(v18, 2)(v18);
            }
        continue_b23:
            v17 = v17 + 152;
        } while (v16 != v17);
        v14 = *(ptr_u *)&g_148d452a0;
    }
    *(uint32_u *)&g_148d4529c = 0;
    if (v14 != NULL) {
        sub_144d9c130(((uint64_t)(v14)));
    }
    *(uint32_u *)&g_148d45298 = 0;
    *(uint64_u *)&g_148d452a0 = 0;
    v21 = *(ptr_u *)&g_148d45290;
    v22 = *(uint32_u *)&g_148d4528c;
    if (v22 != 0) {
        v23 = (uint64_t)v22 * 152;
        v24 = 0;
        do {
            v25 = ((struct s_140003fc0_36 *)(*(ptr_u *)(((char *)(v21)) + v24 + 8)));
            if (v25 == NULL) goto continue_b33;
            v26 = atomic_add32((uint64_t)&v25->f0x8_32, 0xffffffff);
            if (v26 != 1) goto continue_b33;
            VCALL(v25, 1)(v25);
            v27 = atomic_add32((uint64_t)&v25->f0xc_32, 0xffffffff);
            if (v27 == 1) {
                VCALL(v25, 2)(v25);
            }
        continue_b33:
            v24 = v24 + 152;
        } while (v23 != v24);
        v21 = *(ptr_u *)&g_148d45290;
    }
    *(uint32_u *)&g_148d4528c = 0;
    if (v21 != NULL) {
        sub_144d9c130(((uint64_t)(v21)));
    }
    *(uint32_u *)&g_148d45288 = 0;
    *(uint64_u *)&g_148d45290 = 0;
    v28 = *(uint64_u *)&g_148d45078;
    if (v28 != 0) {
        sub_144d9c130(v28);
    }
    *(uint64_u *)&g_148d45078 = 0;
    *(uint32_u *)&g_148d45080 = 0;
    sub_144faf600(((struct class_1461e0350 *)(*(uint64_u *)&g_148d45070))); return;
}

void sub_1435533e0(void)
{
    struct s_1435533e0_32 *v1;
    uint32_t v2, v3, v5, v12, v13, v15, v19, v20, v22, v26, v27;
    void *v4, *v7, *v9, *v10, *v14, *v21;
    uint64_t v6, v8, v16, v17, v23, v24, v28;
    struct s_1435533e0_33 *v11;
    struct s_1435533e0_34 *v18;
    struct s_1435533e0_35 *v25;

    v1 = ((struct s_140003fc0_36 *)(*(ptr_u *)&g_148d45560));
    if (v1 != NULL) {
        v2 = atomic_add32((uint64_t)&v1->f0x8_32, 0xffffffff);
        if (v2 == 1) {
            VCALL(v1, 1)(v1);
            v3 = atomic_add32((uint64_t)&v1->f0xc_32, 0xffffffff);
            if (v3 == 1) {
                VCALL(v1, 2)(v1);
            }
        }
    }
    v4 = *(ptr_u *)&g_148d45530;
    v5 = *(uint32_u *)&g_148d45528;
    if (v5 != 0) {
        v6 = (uint64_t)v5 * 400 + (uint64_t)v4;
        v7 = ((char *)(v4)) + 32;
        do {
            v8 = 0;
            v9 = v7;
            do {
                v10 = ((char *)(v4)) + v8;
                if (sub_overflow_s8(0, *(uint8_t *)v10)) goto continue_b12;
                *(uint8_t *)v10 = 128;
                v11 = ((struct s_140003fc0_36 *)(*(ptr_u *)v9));
                if (v11 == NULL) goto continue_b12;
                v12 = atomic_add32((uint64_t)&v11->f0x8_32, 0xffffffff);
                if (v12 != 1) goto continue_b12;
                VCALL(v11, 1)(v11);
                v13 = atomic_add32((uint64_t)&v11->f0xc_32, 0xffffffff);
                if (v13 == 1) {
                    VCALL(v11, 2)(v11);
                }
            continue_b12:
                v8 = v8 + 1;
                v9 = ((char *)(v9)) + 24;
            } while (v8 != 16);
            v4 = ((char *)(v4)) + 400;
            v7 = ((char *)(v7)) + 400;
        } while ((uint64_t)v4 != v6);
        v4 = *(ptr_u *)&g_148d45530;
    }
    *(uint32_u *)&g_148d4552c = 0;
    if (v4 != NULL) {
        sub_144d9c130(((uint64_t)(v4)));
    }
    *(uint32_u *)&g_148d45528 = 0;
    *(uint64_u *)&g_148d45530 = 0;
    v14 = *(ptr_u *)&g_148d45520;
    v15 = *(uint32_u *)&g_148d4551c;
    if (v15 != 0) {
        v16 = (uint64_t)v15 * 88;
        v17 = 0;
        do {
            v18 = ((struct s_140003fc0_36 *)(*(ptr_u *)(((char *)(v14)) + v17 + 8)));
            if (v18 == NULL) goto continue_b23;
            v19 = atomic_add32((uint64_t)&v18->f0x8_32, 0xffffffff);
            if (v19 != 1) goto continue_b23;
            VCALL(v18, 1)(v18);
            v20 = atomic_add32((uint64_t)&v18->f0xc_32, 0xffffffff);
            if (v20 == 1) {
                VCALL(v18, 2)(v18);
            }
        continue_b23:
            v17 = v17 + 88;
        } while (v16 != v17);
        v14 = *(ptr_u *)&g_148d45520;
    }
    *(uint32_u *)&g_148d4551c = 0;
    if (v14 != NULL) {
        sub_144d9c130(((uint64_t)(v14)));
    }
    *(uint32_u *)&g_148d45518 = 0;
    *(uint64_u *)&g_148d45520 = 0;
    v21 = *(ptr_u *)&g_148d45510;
    v22 = *(uint32_u *)&g_148d4550c;
    if (v22 != 0) {
        v23 = (uint64_t)v22 * 88;
        v24 = 0;
        do {
            v25 = ((struct s_140003fc0_36 *)(*(ptr_u *)(((char *)(v21)) + v24 + 8)));
            if (v25 == NULL) goto continue_b33;
            v26 = atomic_add32((uint64_t)&v25->f0x8_32, 0xffffffff);
            if (v26 != 1) goto continue_b33;
            VCALL(v25, 1)(v25);
            v27 = atomic_add32((uint64_t)&v25->f0xc_32, 0xffffffff);
            if (v27 == 1) {
                VCALL(v25, 2)(v25);
            }
        continue_b33:
            v24 = v24 + 88;
        } while (v23 != v24);
        v21 = *(ptr_u *)&g_148d45510;
    }
    *(uint32_u *)&g_148d4550c = 0;
    if (v21 != NULL) {
        sub_144d9c130(((uint64_t)(v21)));
    }
    *(uint32_u *)&g_148d45508 = 0;
    *(uint64_u *)&g_148d45510 = 0;
    v28 = *(uint64_u *)&g_148d452f8;
    if (v28 != 0) {
        sub_144d9c130(v28);
    }
    *(uint64_u *)&g_148d452f8 = 0;
    *(uint32_u *)&g_148d45300 = 0;
    sub_144faf600(((struct class_1461e0350 *)(*(uint64_u *)&g_148d452f0))); return;
}

void sub_143553600(void)
{
    struct s_1435549a0_0 *v1;

    v1 = ((struct s_140ec14f0_3 *)(*(ptr_u *)&g_148d47538));
    if (v1 == NULL) {
        return;
    }
    sub_1435549a0(v1);
    ((void (*)(FD_ANYARGS))sub_144d9c130)(v1, 64); return;
}

void sub_143553640(void)
{
    uint64_t v1;

    v1 = *(uint64_u *)&g_148d47540;
    if (v1 == 0) {
        return;
    }
    ((void (*)(FD_ANYARGS))sub_144d9c130)(v1, 128); return;
}

void sub_143553660(void)
{
    struct s_1435539d0_0 *v1;

    v1 = ((struct s_140cc5b40_0 *)(*(ptr_u *)&g_1487703a0));
    if (v1 == NULL) {
        return;
    }
    sub_1435539d0(v1);
    ((void (*)(FD_ANYARGS))sub_144d9c130)(v1, 72); return;
}

void sub_1435536a0(void)
{
    sub_140164010(0); return;
}

void sub_1435536b0(void)
{
    struct class_1464716c0 *v1;

    v1 = ((struct class_1464716c0 *)(*(ptr_u *)&g_148d479f0));
    if (v1 == NULL) {
        return;
    }
    v1->vt->vf0(v1, 1); return;
}

void sub_1435536d0(void)
{
    sub_145ede1a0(((struct s_141e197f0_0 *)(*(uint64_u *)&g_148d479f8))); return;
}

void sub_1435536e0(uint64_t a1, struct s_1435536e0_1 *a2)
{
    uint64_t v1, v2;

    sub_140248650(((struct s_140003fc0_0 *)(((char *)((void *)a2)) + 16)));
    v1 = a2->f0x18_64;
    if (v1 != 0) {
        sub_144d9c130(v1);
    }
    a2->f0x18_64 = 0;
    sub_143553730(a2);
    v2 = a2->f0x8_64;
    if (v2 != 0) {
        sub_144d9c130(v2);
    }
    a2->f0x8_64 = 0;
    return;
}

void sub_143553730(struct s_143553730_0 *a1)
{
    void *v1, *v5, *v6, *v7, *v8, *v9, *v10, *v11, *v12, *v13, *v14, *v15, *v16, *v17, *v18, *v19, *v20;
    uint32_t v2;
    uint64_t v3, v4;

    v1 = (void *)a1->f0x8_64;
    v2 = a1->f0x0_32;
    if (v2 != 0) {
        v3 = (uint64_t)v2 * 656;
        v4 = 0;
        do {
            v5 = ((char *)(v1)) + v4;
            if (!sub_overflow_s8(0, *(uint8_t *)v5)) {
                *(uint8_t *)v5 = 128;
                sub_143553940(*(uint64_u *)(((char *)(v5)) + 40));
            }
            v6 = ((char *)(v5)) + 1;
            if (!sub_overflow_s8(0, *(uint8_t *)v6)) {
                *(uint8_t *)v6 = 128;
                sub_143553940(*(uint64_u *)(((char *)(v5)) + 80));
            }
            v7 = ((char *)(v5)) + 2;
            if (!sub_overflow_s8(0, *(uint8_t *)v7)) {
                *(uint8_t *)v7 = 128;
                sub_143553940(*(uint64_u *)(((char *)(v5)) + 120));
            }
            v8 = ((char *)(v5)) + 3;
            if (!sub_overflow_s8(0, *(uint8_t *)v8)) {
                *(uint8_t *)v8 = 128;
                sub_143553940(*(uint64_u *)(((char *)(v5)) + 160));
            }
            v9 = ((char *)(v5)) + 4;
            if (!sub_overflow_s8(0, *(uint8_t *)v9)) {
                *(uint8_t *)v9 = 128;
                sub_143553940(*(uint64_u *)(((char *)(v5)) + 200));
            }
            v10 = ((char *)(v5)) + 5;
            if (!sub_overflow_s8(0, *(uint8_t *)v10)) {
                *(uint8_t *)v10 = 128;
                sub_143553940(*(uint64_u *)(((char *)(v5)) + 240));
            }
            v11 = ((char *)(v5)) + 6;
            if (!sub_overflow_s8(0, *(uint8_t *)v11)) {
                *(uint8_t *)v11 = 128;
                sub_143553940(*(uint64_u *)(((char *)(v5)) + 280));
            }
            v12 = ((char *)(v5)) + 7;
            if (!sub_overflow_s8(0, *(uint8_t *)v12)) {
                *(uint8_t *)v12 = 128;
                sub_143553940(*(uint64_u *)(((char *)(v5)) + 320));
            }
            v13 = ((char *)(v5)) + 8;
            if (!sub_overflow_s8(0, *(uint8_t *)v13)) {
                *(uint8_t *)v13 = 128;
                sub_143553940(*(uint64_u *)(((char *)(v5)) + 360));
            }
            v14 = ((char *)(v5)) + 9;
            if (!sub_overflow_s8(0, *(uint8_t *)v14)) {
                *(uint8_t *)v14 = 128;
                sub_143553940(*(uint64_u *)(((char *)(v5)) + 400));
            }
            v15 = ((char *)(v5)) + 10;
            if (!sub_overflow_s8(0, *(uint8_t *)v15)) {
                *(uint8_t *)v15 = 128;
                sub_143553940(*(uint64_u *)(((char *)(v5)) + 440));
            }
            v16 = ((char *)(v5)) + 11;
            if (!sub_overflow_s8(0, *(uint8_t *)v16)) {
                *(uint8_t *)v16 = 128;
                sub_143553940(*(uint64_u *)(((char *)(v5)) + 480));
            }
            v17 = ((char *)(v5)) + 12;
            if (!sub_overflow_s8(0, *(uint8_t *)v17)) {
                *(uint8_t *)v17 = 128;
                sub_143553940(*(uint64_u *)(((char *)(v5)) + 520));
            }
            v18 = ((char *)(v5)) + 13;
            if (!sub_overflow_s8(0, *(uint8_t *)v18)) {
                *(uint8_t *)v18 = 128;
                sub_143553940(*(uint64_u *)(((char *)(v5)) + 560));
            }
            v19 = ((char *)(v5)) + 14;
            if (!sub_overflow_s8(0, *(uint8_t *)v19)) {
                *(uint8_t *)v19 = 128;
                sub_143553940(*(uint64_u *)(((char *)(v5)) + 600));
            }
            v20 = ((char *)(v5)) + 15;
            if (!sub_overflow_s8(0, *(uint8_t *)v20)) {
                *(uint8_t *)v20 = 128;
                sub_143553940(*(uint64_u *)(((char *)(v5)) + 640));
            }
            v4 = v4 + 656;
        } while (v3 != v4);
        v1 = (void *)a1->f0x8_64;
    }
    a1->f0x4_32 = 0;
    if (v1 != NULL) {
        sub_144d9c130(((uint64_t)(v1)));
    }
    a1->f0x8_64 = 0;
    a1->f0x0_32 = 0;
    return;
}

void sub_143553940(uint64_t a1)
{
    if (a1 == 0) {
        return;
    }
    ((void (*)(FD_ANYARGS))sub_144d9c130)(a1, 88); return;
}

struct class_14659e650 *sub_143553950(void)
{
    return ((struct class_14659e650 *)(*(ptr_u *)&g_146b55a60));
}

void sub_143553960(uint64_t a1, struct s_143553960_1 *a2)
{
    sub_143553940(a2->f0x10_64); return;
}

struct class_14659e650 *sub_143553970(void)
{
    return ((struct class_14659e650 *)(*(ptr_u *)&g_146b558e0));
}

void sub_143553980(uint64_t a1, struct s_140b219c0_0 *a2)
{
    if (a2 == NULL) {
        return;
    }
    sub_140b219c0(a2); return;
}

struct class_14659e650 *sub_143553990(void)
{
    return ((struct class_14659e650 *)(*(ptr_u *)&g_146b556e8));
}

struct s_141586470_0 *sub_1435539a0(void)
{
    struct s_141586470_0 *v1;

    v1 = (struct s_141586470_0 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(24, 8);
    if (v1 != NULL) {
        sub_141586470(v1);
    }
    return v1;
}

void sub_1435539d0(struct s_1435539d0_0 *a1)
{
    void *v1, *v5, *v6, *v7, *v8, *v9, *v10, *v11, *v12, *v13, *v14, *v15, *v16, *v17, *v18, *v19, *v20,
        *v21, *v22, *v23, *v24, *v25, *v26, *v27, *v28, *v29, *v30, *v31, *v32, *v33, *v34, *v35, *v36,
        *v37, *v41, *v42, *v43, *v44, *v45, *v46, *v47, *v48, *v49, *v50, *v51, *v52, *v53, *v54, *v55,
        *v56;
    uint32_t v2, v38;
    uint64_t v3, v4, v39, v40;

    v1 = (void *)a1->f0x18_64;
    v2 = a1->f0x10_32;
    if (v2 != 0) {
        v3 = (uint64_t)v2 * 272;
        v4 = 0;
        do {
            v5 = ((char *)(v1)) + v4;
            if (!sub_overflow_s8(0, *(uint8_t *)v5)) {
                *(uint8_t *)v5 = 128;
                v6 = *(ptr_u *)(((char *)(v5)) + 24);
                if (v6 != NULL) {
                    VCALL(v6, 0)(v6, 1);
                }
            }
            v7 = ((char *)(v5)) + 1;
            if (!sub_overflow_s8(0, *(uint8_t *)v7)) {
                *(uint8_t *)v7 = 128;
                v8 = *(ptr_u *)(((char *)(v5)) + 40);
                if (v8 != NULL) {
                    VCALL(v8, 0)(v8, 1);
                }
            }
            v9 = ((char *)(v5)) + 2;
            if (!sub_overflow_s8(0, *(uint8_t *)v9)) {
                *(uint8_t *)v9 = 128;
                v10 = *(ptr_u *)(((char *)(v5)) + 56);
                if (v10 != NULL) {
                    VCALL(v10, 0)(v10, 1);
                }
            }
            v11 = ((char *)(v5)) + 3;
            if (!sub_overflow_s8(0, *(uint8_t *)v11)) {
                *(uint8_t *)v11 = 128;
                v12 = *(ptr_u *)(((char *)(v5)) + 72);
                if (v12 != NULL) {
                    VCALL(v12, 0)(v12, 1);
                }
            }
            v13 = ((char *)(v5)) + 4;
            if (!sub_overflow_s8(0, *(uint8_t *)v13)) {
                *(uint8_t *)v13 = 128;
                v14 = *(ptr_u *)(((char *)(v5)) + 88);
                if (v14 != NULL) {
                    VCALL(v14, 0)(v14, 1);
                }
            }
            v15 = ((char *)(v5)) + 5;
            if (!sub_overflow_s8(0, *(uint8_t *)v15)) {
                *(uint8_t *)v15 = 128;
                v16 = *(ptr_u *)(((char *)(v5)) + 104);
                if (v16 != NULL) {
                    VCALL(v16, 0)(v16, 1);
                }
            }
            v17 = ((char *)(v5)) + 6;
            if (!sub_overflow_s8(0, *(uint8_t *)v17)) {
                *(uint8_t *)v17 = 128;
                v18 = *(ptr_u *)(((char *)(v5)) + 120);
                if (v18 != NULL) {
                    VCALL(v18, 0)(v18, 1);
                }
            }
            v19 = ((char *)(v5)) + 7;
            if (!sub_overflow_s8(0, *(uint8_t *)v19)) {
                *(uint8_t *)v19 = 128;
                v20 = *(ptr_u *)(((char *)(v5)) + 136);
                if (v20 != NULL) {
                    VCALL(v20, 0)(v20, 1);
                }
            }
            v21 = ((char *)(v5)) + 8;
            if (!sub_overflow_s8(0, *(uint8_t *)v21)) {
                *(uint8_t *)v21 = 128;
                v22 = *(ptr_u *)(((char *)(v5)) + 152);
                if (v22 != NULL) {
                    VCALL(v22, 0)(v22, 1);
                }
            }
            v23 = ((char *)(v5)) + 9;
            if (!sub_overflow_s8(0, *(uint8_t *)v23)) {
                *(uint8_t *)v23 = 128;
                v24 = *(ptr_u *)(((char *)(v5)) + 168);
                if (v24 != NULL) {
                    VCALL(v24, 0)(v24, 1);
                }
            }
            v25 = ((char *)(v5)) + 10;
            if (!sub_overflow_s8(0, *(uint8_t *)v25)) {
                *(uint8_t *)v25 = 128;
                v26 = *(ptr_u *)(((char *)(v5)) + 184);
                if (v26 != NULL) {
                    VCALL(v26, 0)(v26, 1);
                }
            }
            v27 = ((char *)(v5)) + 11;
            if (!sub_overflow_s8(0, *(uint8_t *)v27)) {
                *(uint8_t *)v27 = 128;
                v28 = *(ptr_u *)(((char *)(v5)) + 200);
                if (v28 != NULL) {
                    VCALL(v28, 0)(v28, 1);
                }
            }
            v29 = ((char *)(v5)) + 12;
            if (!sub_overflow_s8(0, *(uint8_t *)v29)) {
                *(uint8_t *)v29 = 128;
                v30 = *(ptr_u *)(((char *)(v5)) + 216);
                if (v30 != NULL) {
                    VCALL(v30, 0)(v30, 1);
                }
            }
            v31 = ((char *)(v5)) + 13;
            if (!sub_overflow_s8(0, *(uint8_t *)v31)) {
                *(uint8_t *)v31 = 128;
                v32 = *(ptr_u *)(((char *)(v5)) + 232);
                if (v32 != NULL) {
                    VCALL(v32, 0)(v32, 1);
                }
            }
            v33 = ((char *)(v5)) + 14;
            if (!sub_overflow_s8(0, *(uint8_t *)v33)) {
                *(uint8_t *)v33 = 128;
                v34 = *(ptr_u *)(((char *)(v5)) + 248);
                if (v34 != NULL) {
                    VCALL(v34, 0)(v34, 1);
                }
            }
            v35 = ((char *)(v5)) + 15;
            if (sub_overflow_s8(0, *(uint8_t *)v35)) goto continue_b50;
            *(uint8_t *)v35 = 128;
            v36 = *(ptr_u *)(((char *)(v5)) + 264);
            if (v36 != NULL) {
                VCALL(v36, 0)(v36, 1);
            }
        continue_b50:
            v4 = v4 + 272;
        } while (v3 != v4);
        v1 = (void *)a1->f0x18_64;
    }
    a1->f0x14_32 = 0;
    if (v1 != NULL) {
        sub_144d9c130(((uint64_t)(v1)));
    }
    a1->f0x10_32 = 0;
    a1->f0x18_64 = 0;
    v37 = (void *)a1->f0x8_64;
    v38 = a1->f0x0_32;
    if (v38 != 0) {
        v39 = (uint64_t)v38 * 272;
        v40 = 0;
        do {
            v41 = ((char *)(v37)) + v40;
            if (!sub_overflow_s8(0, *(uint8_t *)v41)) {
                *(uint8_t *)v41 = 128;
            }
            v42 = ((char *)(v41)) + 1;
            if (!sub_overflow_s8(0, *(uint8_t *)v42)) {
                *(uint8_t *)v42 = 128;
            }
            v43 = ((char *)(v41)) + 2;
            if (!sub_overflow_s8(0, *(uint8_t *)v43)) {
                *(uint8_t *)v43 = 128;
            }
            v44 = ((char *)(v41)) + 3;
            if (!sub_overflow_s8(0, *(uint8_t *)v44)) {
                *(uint8_t *)v44 = 128;
            }
            v45 = ((char *)(v41)) + 4;
            if (!sub_overflow_s8(0, *(uint8_t *)v45)) {
                *(uint8_t *)v45 = 128;
            }
            v46 = ((char *)(v41)) + 5;
            if (!sub_overflow_s8(0, *(uint8_t *)v46)) {
                *(uint8_t *)v46 = 128;
            }
            v47 = ((char *)(v41)) + 6;
            if (!sub_overflow_s8(0, *(uint8_t *)v47)) {
                *(uint8_t *)v47 = 128;
            }
            v48 = ((char *)(v41)) + 7;
            if (!sub_overflow_s8(0, *(uint8_t *)v48)) {
                *(uint8_t *)v48 = 128;
            }
            v49 = ((char *)(v41)) + 8;
            if (!sub_overflow_s8(0, *(uint8_t *)v49)) {
                *(uint8_t *)v49 = 128;
            }
            v50 = ((char *)(v41)) + 9;
            if (!sub_overflow_s8(0, *(uint8_t *)v50)) {
                *(uint8_t *)v50 = 128;
            }
            v51 = ((char *)(v41)) + 10;
            if (!sub_overflow_s8(0, *(uint8_t *)v51)) {
                *(uint8_t *)v51 = 128;
            }
            v52 = ((char *)(v41)) + 11;
            if (!sub_overflow_s8(0, *(uint8_t *)v52)) {
                *(uint8_t *)v52 = 128;
            }
            v53 = ((char *)(v41)) + 12;
            if (!sub_overflow_s8(0, *(uint8_t *)v53)) {
                *(uint8_t *)v53 = 128;
            }
            v54 = ((char *)(v41)) + 13;
            if (!sub_overflow_s8(0, *(uint8_t *)v54)) {
                *(uint8_t *)v54 = 128;
            }
            v55 = ((char *)(v41)) + 14;
            if (!sub_overflow_s8(0, *(uint8_t *)v55)) {
                *(uint8_t *)v55 = 128;
            }
            v56 = ((char *)(v41)) + 15;
            if (!sub_overflow_s8(0, *(uint8_t *)v56)) {
                *(uint8_t *)v56 = 128;
            }
            v40 = v40 + 272;
        } while (v39 != v40);
        v37 = (void *)a1->f0x8_64;
    }
    a1->f0x4_32 = 0;
    if (v37 != NULL) {
        sub_144d9c130(((uint64_t)(v37)));
    }
    a1->f0x0_32 = 0;
    a1->f0x8_64 = 0;
    return;
}

struct class_14659e650 *sub_143553d90(void)
{
    return ((struct class_14659e650 *)(*(ptr_u *)&g_146b555a0));
}

void sub_143553da0(uint64_t a1, struct s_143553da0_1 *a2)
{
    void *v1, *v4, *v6, *v7, *v8, *v9, *v11;
    uint32_t v2, v12;
    uint64_t v3, v5, v13;
    struct s_1403c9020_0 *v10;
    uint64_t local_48;

    v1 = (void *)a2->f0x8_64;
    v2 = a2->f0x0_32;
    if (v2 != 0) {
        local_48 = (uint64_t)a2;
        v3 = (uint64_t)v2 * 1040 + (uint64_t)v1;
        do {
            v4 = ((char *)(v1)) + 16;
            v5 = 0;
            do {
                v6 = ((char *)(v1)) + v5;
                if (sub_overflow_s8(0, *(uint8_t *)v6)) goto continue_b11;
                *(uint8_t *)v6 = 128;
                v7 = ((char *)(v4)) + (v5 << 6);
                v8 = ((char *)(v7)) + 48;
                v9 = ((char *)(v7)) + 56;
                v10 = ((struct s_140008d40_0 *)(*(ptr_u *)v9));
                v11 = ((char *)(v7)) + 52;
                v12 = *(uint32_u *)v11;
                if (v12 != 0) {
                    v13 = (uint64_t)v12 << 4;
                    do {
                        sub_1403c9020(v10);
                        v10 = ((struct s_140008d40_0 *)(((char *)((void *)v10)) + 16));
                        v13 = v13 - 16;
                    } while (v13 != 0);
                    v10 = ((struct s_140008d40_0 *)(*(ptr_u *)v9));
                }
                *(uint32_u *)v11 = 0;
                if (v10 != NULL) {
                    sub_144d9c130(((uint64_t)(v10)));
                }
                *(uint32_u *)v8 = 0;
                *(uint64_u *)v9 = 0;
            continue_b11:
                v5 = v5 + 1;
            } while (v5 != 16);
            v1 = ((char *)(v1)) + 1040;
        } while ((uint64_t)v1 != v3);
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

struct class_14659e650 *sub_143553e80(void)
{
    return ((struct class_14659e650 *)(*(ptr_u *)&g_146b554a8));
}

void sub_143553e90(uint64_t a1, void *a2)
{
    sub_141a66d00(((struct s_1413b6810_0 *)(((char *)(a2)) + 40))); return;
}

struct class_14659e650 *sub_143553ea0(void)
{
    return ((struct class_14659e650 *)(*(ptr_u *)&g_146b55340));
}

void sub_143553eb0(uint64_t a1, struct s_143553eb0_1 *a2)
{
    void *v1, *v4, *v6, *v7, *v10, *v12, *v13;
    uint32_t v2;
    uint64_t v3, v5, v9, v11, v14;
    uint16_t v8;
    uint64_t local_48;

    v1 = (void *)a2->f0x8_64;
    v2 = a2->f0x0_32;
    if (v2 != 0) {
        local_48 = (uint64_t)a2;
        v3 = (uint64_t)v2 * 528 + (uint64_t)v1;
        do {
            v4 = ((char *)(v1)) + 16;
            v5 = 0;
            do {
                v6 = ((char *)(v1)) + v5;
                if (sub_overflow_s8(0, *(uint8_t *)v6)) goto continue_b11;
                *(uint8_t *)v6 = 128;
                v7 = ((char *)(v4)) + (v5 << 5);
                v8 = *(uint16_u *)(((char *)(v7)) + 26);
                if (v8 == 0) goto continue_b11;
                v9 = (uint64_t)v8 * 24;
                v10 = *(ptr_u *)(((char *)(v7)) + 16);
                v11 = 0;
                do {
                    v12 = ((char *)(v10)) + v11;
                    *(uint32_u *)(((char *)(v12)) + 12) = 0;
                    v13 = ((char *)(v12)) + 16;
                    v14 = *(uint64_u *)v13;
                    if (__builtin_expect(!!(v14 != 0), 0)) {
                        sub_144d9c130(v14);
                    }
                    *(uint32_u *)(((char *)(v12)) + 8) = 0;
                    *(uint64_u *)v13 = 0;
                    v11 = v11 + 24;
                } while (v9 != v11);
                if (v10 != NULL) {
                    sub_144d9c130(((uint64_t)(v10)));
                }
            continue_b11:
                v5 = v5 + 1;
            } while (v5 != 16);
            v1 = ((char *)(v1)) + 528;
        } while ((uint64_t)v1 != v3);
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

void sub_143553fa0(uint64_t a1, struct s_143553fa0_1 *a2)
{
    void *v1, *v5, *v6, *v7, *v8, *v9, *v10, *v11, *v12, *v13, *v14, *v15, *v16, *v17, *v18, *v19, *v20,
        *v22, *v26, *v27, *v28, *v29, *v30, *v31, *v32, *v33, *v34, *v35, *v36, *v37, *v38, *v39, *v40,
        *v41;
    uint32_t v2, v23;
    uint64_t v3, v4, v21, v24, v25, v42;

    v1 = (void *)a2->f0x38_64;
    v2 = a2->f0x30_32;
    if (v2 != 0) {
        v3 = (uint64_t)v2 * 272;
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
            v4 = v4 + 272;
        } while (v3 != v4);
        v1 = (void *)a2->f0x38_64;
    }
    a2->f0x34_32 = 0;
    if (v1 != NULL) {
        sub_144d9c130(((uint64_t)(v1)));
    }
    a2->f0x30_32 = 0;
    a2->f0x38_64 = 0;
    sub_14087d240(((struct s_1400598b0_0 *)(((char *)((void *)a2)) + 32)));
    v21 = a2->f0x28_64;
    if (v21 != 0) {
        sub_144d9c130(v21);
    }
    a2->f0x28_64 = 0;
    v22 = (void *)a2->f0x18_64;
    v23 = a2->f0x10_32;
    if (v23 != 0) {
        v24 = (uint64_t)v23 * 144;
        v25 = 0;
        do {
            v26 = ((char *)(v22)) + v25;
            if (!sub_overflow_s8(0, *(uint8_t *)v26)) {
                *(uint8_t *)v26 = 128;
            }
            v27 = ((char *)(v26)) + 1;
            if (!sub_overflow_s8(0, *(uint8_t *)v27)) {
                *(uint8_t *)v27 = 128;
            }
            v28 = ((char *)(v26)) + 2;
            if (!sub_overflow_s8(0, *(uint8_t *)v28)) {
                *(uint8_t *)v28 = 128;
            }
            v29 = ((char *)(v26)) + 3;
            if (!sub_overflow_s8(0, *(uint8_t *)v29)) {
                *(uint8_t *)v29 = 128;
            }
            v30 = ((char *)(v26)) + 4;
            if (!sub_overflow_s8(0, *(uint8_t *)v30)) {
                *(uint8_t *)v30 = 128;
            }
            v31 = ((char *)(v26)) + 5;
            if (!sub_overflow_s8(0, *(uint8_t *)v31)) {
                *(uint8_t *)v31 = 128;
            }
            v32 = ((char *)(v26)) + 6;
            if (!sub_overflow_s8(0, *(uint8_t *)v32)) {
                *(uint8_t *)v32 = 128;
            }
            v33 = ((char *)(v26)) + 7;
            if (!sub_overflow_s8(0, *(uint8_t *)v33)) {
                *(uint8_t *)v33 = 128;
            }
            v34 = ((char *)(v26)) + 8;
            if (!sub_overflow_s8(0, *(uint8_t *)v34)) {
                *(uint8_t *)v34 = 128;
            }
            v35 = ((char *)(v26)) + 9;
            if (!sub_overflow_s8(0, *(uint8_t *)v35)) {
                *(uint8_t *)v35 = 128;
            }
            v36 = ((char *)(v26)) + 10;
            if (!sub_overflow_s8(0, *(uint8_t *)v36)) {
                *(uint8_t *)v36 = 128;
            }
            v37 = ((char *)(v26)) + 11;
            if (!sub_overflow_s8(0, *(uint8_t *)v37)) {
                *(uint8_t *)v37 = 128;
            }
            v38 = ((char *)(v26)) + 12;
            if (!sub_overflow_s8(0, *(uint8_t *)v38)) {
                *(uint8_t *)v38 = 128;
            }
            v39 = ((char *)(v26)) + 13;
            if (!sub_overflow_s8(0, *(uint8_t *)v39)) {
                *(uint8_t *)v39 = 128;
            }
            v40 = ((char *)(v26)) + 14;
            if (!sub_overflow_s8(0, *(uint8_t *)v40)) {
                *(uint8_t *)v40 = 128;
            }
            v41 = ((char *)(v26)) + 15;
            if (!sub_overflow_s8(0, *(uint8_t *)v41)) {
                *(uint8_t *)v41 = 128;
            }
            v25 = v25 + 144;
        } while (v24 != v25);
        v22 = (void *)a2->f0x18_64;
    }
    a2->f0x14_32 = 0;
    if (v22 != NULL) {
        sub_144d9c130(((uint64_t)(v22)));
    }
    a2->f0x10_32 = 0;
    a2->f0x18_64 = 0;
    sub_14087d240(a2);
    v42 = a2->f0x8_64;
    if (v42 != 0) {
        sub_144d9c130(v42);
    }
    a2->f0x8_64 = 0;
    return;
}

struct class_14659e650 *sub_143554210(void)
{
    return ((struct class_14659e650 *)(*(ptr_u *)&g_146b54f38));
}

void sub_143554220(uint64_t a1, struct s_143554220_1 *a2)
{
    uint64_t v1, v2, v3, v6, v7;
    void *v4, *v8, *v9, *v10, *v11, *v12, *v13, *v14, *v15, *v16, *v17, *v18, *v19, *v20, *v21, *v22,
        *v23, *v24, *v25, *v26, *v27, *v28, *v29, *v30, *v31, *v32, *v33, *v34, *v35, *v36, *v37, *v38,
        *v39;
    uint32_t v5;

    sub_143554590(((struct s_140003fc0_0 *)(((char *)((void *)a2)) + 48)));
    v1 = a2->f0x38_64;
    if (v1 != 0) {
        sub_144d9c130(v1);
    }
    a2->f0x30_32 = 0;
    a2->f0x38_64 = 0;
    sub_143554590(((struct s_140003fc0_0 *)(((char *)((void *)a2)) + 32)));
    v2 = a2->f0x28_64;
    if (v2 != 0) {
        sub_144d9c130(v2);
    }
    a2->f0x20_32 = 0;
    a2->f0x28_64 = 0;
    sub_143554590(((struct s_140003fc0_0 *)(((char *)((void *)a2)) + 16)));
    v3 = a2->f0x18_64;
    if (v3 != 0) {
        sub_144d9c130(v3);
    }
    a2->f0x10_32 = 0;
    a2->f0x18_64 = 0;
    v4 = (void *)a2->f0x8_64;
    v5 = a2->f0x0_32;
    if (v5 != 0) {
        v6 = (uint64_t)v5 * 1040;
        v7 = 0;
        do {
            v8 = ((char *)(v4)) + v7;
            if (!sub_overflow_s8(0, *(uint8_t *)v8)) {
                v9 = ((char *)(v8)) + 24;
                *(uint8_t *)v8 = 128;
                sub_1403c9020(((struct s_140008d40_0 *)(((char *)(v8)) + 40)));
                sub_1403c9020(((struct s_140008d40_0 *)(v9)));
            }
            v10 = ((char *)(v8)) + 1;
            if (!sub_overflow_s8(0, *(uint8_t *)v10)) {
                v11 = ((char *)(v8)) + 88;
                *(uint8_t *)v10 = 128;
                sub_1403c9020(((struct s_140008d40_0 *)(((char *)(v8)) + 104)));
                sub_1403c9020(((struct s_140008d40_0 *)(v11)));
            }
            v12 = ((char *)(v8)) + 2;
            if (!sub_overflow_s8(0, *(uint8_t *)v12)) {
                v13 = ((char *)(v8)) + 152;
                *(uint8_t *)v12 = 128;
                sub_1403c9020(((struct s_140008d40_0 *)(((char *)(v8)) + 168)));
                sub_1403c9020(((struct s_140008d40_0 *)(v13)));
            }
            v14 = ((char *)(v8)) + 3;
            if (!sub_overflow_s8(0, *(uint8_t *)v14)) {
                v15 = ((char *)(v8)) + 216;
                *(uint8_t *)v14 = 128;
                sub_1403c9020(((struct s_140008d40_0 *)(((char *)(v8)) + 232)));
                sub_1403c9020(((struct s_140008d40_0 *)(v15)));
            }
            v16 = ((char *)(v8)) + 4;
            if (!sub_overflow_s8(0, *(uint8_t *)v16)) {
                v17 = ((char *)(v8)) + 280;
                *(uint8_t *)v16 = 128;
                sub_1403c9020(((struct s_140008d40_0 *)(((char *)(v8)) + 296)));
                sub_1403c9020(((struct s_140008d40_0 *)(v17)));
            }
            v18 = ((char *)(v8)) + 5;
            if (!sub_overflow_s8(0, *(uint8_t *)v18)) {
                v19 = ((char *)(v8)) + 344;
                *(uint8_t *)v18 = 128;
                sub_1403c9020(((struct s_140008d40_0 *)(((char *)(v8)) + 360)));
                sub_1403c9020(((struct s_140008d40_0 *)(v19)));
            }
            v20 = ((char *)(v8)) + 6;
            if (!sub_overflow_s8(0, *(uint8_t *)v20)) {
                v21 = ((char *)(v8)) + 408;
                *(uint8_t *)v20 = 128;
                sub_1403c9020(((struct s_140008d40_0 *)(((char *)(v8)) + 424)));
                sub_1403c9020(((struct s_140008d40_0 *)(v21)));
            }
            v22 = ((char *)(v8)) + 7;
            if (!sub_overflow_s8(0, *(uint8_t *)v22)) {
                v23 = ((char *)(v8)) + 472;
                *(uint8_t *)v22 = 128;
                sub_1403c9020(((struct s_140008d40_0 *)(((char *)(v8)) + 488)));
                sub_1403c9020(((struct s_140008d40_0 *)(v23)));
            }
            v24 = ((char *)(v8)) + 8;
            if (!sub_overflow_s8(0, *(uint8_t *)v24)) {
                v25 = ((char *)(v8)) + 536;
                *(uint8_t *)v24 = 128;
                sub_1403c9020(((struct s_140008d40_0 *)(((char *)(v8)) + 552)));
                sub_1403c9020(((struct s_140008d40_0 *)(v25)));
            }
            v26 = ((char *)(v8)) + 9;
            if (!sub_overflow_s8(0, *(uint8_t *)v26)) {
                v27 = ((char *)(v8)) + 600;
                *(uint8_t *)v26 = 128;
                sub_1403c9020(((struct s_140008d40_0 *)(((char *)(v8)) + 616)));
                sub_1403c9020(((struct s_140008d40_0 *)(v27)));
            }
            v28 = ((char *)(v8)) + 10;
            if (!sub_overflow_s8(0, *(uint8_t *)v28)) {
                v29 = ((char *)(v8)) + 664;
                *(uint8_t *)v28 = 128;
                sub_1403c9020(((struct s_140008d40_0 *)(((char *)(v8)) + 680)));
                sub_1403c9020(((struct s_140008d40_0 *)(v29)));
            }
            v30 = ((char *)(v8)) + 11;
            if (!sub_overflow_s8(0, *(uint8_t *)v30)) {
                v31 = ((char *)(v8)) + 728;
                *(uint8_t *)v30 = 128;
                sub_1403c9020(((struct s_140008d40_0 *)(((char *)(v8)) + 744)));
                sub_1403c9020(((struct s_140008d40_0 *)(v31)));
            }
            v32 = ((char *)(v8)) + 12;
            if (!sub_overflow_s8(0, *(uint8_t *)v32)) {
                v33 = ((char *)(v8)) + 792;
                *(uint8_t *)v32 = 128;
                sub_1403c9020(((struct s_140008d40_0 *)(((char *)(v8)) + 808)));
                sub_1403c9020(((struct s_140008d40_0 *)(v33)));
            }
            v34 = ((char *)(v8)) + 13;
            if (!sub_overflow_s8(0, *(uint8_t *)v34)) {
                v35 = ((char *)(v8)) + 856;
                *(uint8_t *)v34 = 128;
                sub_1403c9020(((struct s_140008d40_0 *)(((char *)(v8)) + 872)));
                sub_1403c9020(((struct s_140008d40_0 *)(v35)));
            }
            v36 = ((char *)(v8)) + 14;
            if (!sub_overflow_s8(0, *(uint8_t *)v36)) {
                v37 = ((char *)(v8)) + 920;
                *(uint8_t *)v36 = 128;
                sub_1403c9020(((struct s_140008d40_0 *)(((char *)(v8)) + 936)));
                sub_1403c9020(((struct s_140008d40_0 *)(v37)));
            }
            v38 = ((char *)(v8)) + 15;
            if (!sub_overflow_s8(0, *(uint8_t *)v38)) {
                v39 = ((char *)(v8)) + 984;
                *(uint8_t *)v38 = 128;
                sub_1403c9020(((struct s_140008d40_0 *)(((char *)(v8)) + 1000)));
                sub_1403c9020(((struct s_140008d40_0 *)(v39)));
            }
            v7 = v7 + 1040;
        } while (v6 != v7);
        v4 = (void *)a2->f0x8_64;
    }
    a2->f0x4_32 = 0;
    if (v4 != NULL) {
        sub_144d9c130(((uint64_t)(v4)));
    }
    a2->f0x0_32 = 0;
    a2->f0x8_64 = 0;
    return;
}

void sub_143554590(struct s_143554590_0 *a1)
{
    uint32_t v1;
    void *v2, *v5, *v6, *v7, *v8, *v9, *v10, *v11, *v12, *v13, *v14, *v15, *v16, *v17, *v18, *v19, *v20,
        *v21, *v22, *v23, *v24, *v25, *v26, *v27, *v28, *v29, *v30, *v31, *v32, *v33, *v34, *v35, *v36;
    uint64_t v3, v4;

    v1 = a1->f0x0_32;
    if (v1 == 0) {
        a1->f0x4_32 = 0;
        return;
    }
    v2 = (void *)a1->f0x8_64;
    v3 = (uint64_t)v1 * 784;
    v4 = 0;
    do {
        v5 = ((char *)(v2)) + v4;
        if (!sub_overflow_s8(0, *(uint8_t *)v5)) {
            v6 = ((char *)(v5)) + 24;
            *(uint8_t *)v5 = 128;
            sub_1403c9020(((struct s_140008d40_0 *)(((char *)(v5)) + 40)));
            sub_1403c9020(((struct s_140008d40_0 *)(v6)));
        }
        v7 = ((char *)(v5)) + 1;
        if (!sub_overflow_s8(0, *(uint8_t *)v7)) {
            v8 = ((char *)(v5)) + 72;
            *(uint8_t *)v7 = 128;
            sub_1403c9020(((struct s_140008d40_0 *)(((char *)(v5)) + 88)));
            sub_1403c9020(((struct s_140008d40_0 *)(v8)));
        }
        v9 = ((char *)(v5)) + 2;
        if (!sub_overflow_s8(0, *(uint8_t *)v9)) {
            v10 = ((char *)(v5)) + 120;
            *(uint8_t *)v9 = 128;
            sub_1403c9020(((struct s_140008d40_0 *)(((char *)(v5)) + 136)));
            sub_1403c9020(((struct s_140008d40_0 *)(v10)));
        }
        v11 = ((char *)(v5)) + 3;
        if (!sub_overflow_s8(0, *(uint8_t *)v11)) {
            v12 = ((char *)(v5)) + 168;
            *(uint8_t *)v11 = 128;
            sub_1403c9020(((struct s_140008d40_0 *)(((char *)(v5)) + 184)));
            sub_1403c9020(((struct s_140008d40_0 *)(v12)));
        }
        v13 = ((char *)(v5)) + 4;
        if (!sub_overflow_s8(0, *(uint8_t *)v13)) {
            v14 = ((char *)(v5)) + 216;
            *(uint8_t *)v13 = 128;
            sub_1403c9020(((struct s_140008d40_0 *)(((char *)(v5)) + 232)));
            sub_1403c9020(((struct s_140008d40_0 *)(v14)));
        }
        v15 = ((char *)(v5)) + 5;
        if (!sub_overflow_s8(0, *(uint8_t *)v15)) {
            v16 = ((char *)(v5)) + 264;
            *(uint8_t *)v15 = 128;
            sub_1403c9020(((struct s_140008d40_0 *)(((char *)(v5)) + 280)));
            sub_1403c9020(((struct s_140008d40_0 *)(v16)));
        }
        v17 = ((char *)(v5)) + 6;
        if (!sub_overflow_s8(0, *(uint8_t *)v17)) {
            v18 = ((char *)(v5)) + 312;
            *(uint8_t *)v17 = 128;
            sub_1403c9020(((struct s_140008d40_0 *)(((char *)(v5)) + 328)));
            sub_1403c9020(((struct s_140008d40_0 *)(v18)));
        }
        v19 = ((char *)(v5)) + 7;
        if (!sub_overflow_s8(0, *(uint8_t *)v19)) {
            v20 = ((char *)(v5)) + 360;
            *(uint8_t *)v19 = 128;
            sub_1403c9020(((struct s_140008d40_0 *)(((char *)(v5)) + 376)));
            sub_1403c9020(((struct s_140008d40_0 *)(v20)));
        }
        v21 = ((char *)(v5)) + 8;
        if (!sub_overflow_s8(0, *(uint8_t *)v21)) {
            v22 = ((char *)(v5)) + 408;
            *(uint8_t *)v21 = 128;
            sub_1403c9020(((struct s_140008d40_0 *)(((char *)(v5)) + 424)));
            sub_1403c9020(((struct s_140008d40_0 *)(v22)));
        }
        v23 = ((char *)(v5)) + 9;
        if (!sub_overflow_s8(0, *(uint8_t *)v23)) {
            v24 = ((char *)(v5)) + 456;
            *(uint8_t *)v23 = 128;
            sub_1403c9020(((struct s_140008d40_0 *)(((char *)(v5)) + 472)));
            sub_1403c9020(((struct s_140008d40_0 *)(v24)));
        }
        v25 = ((char *)(v5)) + 10;
        if (!sub_overflow_s8(0, *(uint8_t *)v25)) {
            v26 = ((char *)(v5)) + 504;
            *(uint8_t *)v25 = 128;
            sub_1403c9020(((struct s_140008d40_0 *)(((char *)(v5)) + 520)));
            sub_1403c9020(((struct s_140008d40_0 *)(v26)));
        }
        v27 = ((char *)(v5)) + 11;
        if (!sub_overflow_s8(0, *(uint8_t *)v27)) {
            v28 = ((char *)(v5)) + 552;
            *(uint8_t *)v27 = 128;
            sub_1403c9020(((struct s_140008d40_0 *)(((char *)(v5)) + 568)));
            sub_1403c9020(((struct s_140008d40_0 *)(v28)));
        }
        v29 = ((char *)(v5)) + 12;
        if (!sub_overflow_s8(0, *(uint8_t *)v29)) {
            v30 = ((char *)(v5)) + 600;
            *(uint8_t *)v29 = 128;
            sub_1403c9020(((struct s_140008d40_0 *)(((char *)(v5)) + 616)));
            sub_1403c9020(((struct s_140008d40_0 *)(v30)));
        }
        v31 = ((char *)(v5)) + 13;
        if (!sub_overflow_s8(0, *(uint8_t *)v31)) {
            v32 = ((char *)(v5)) + 648;
            *(uint8_t *)v31 = 128;
            sub_1403c9020(((struct s_140008d40_0 *)(((char *)(v5)) + 664)));
            sub_1403c9020(((struct s_140008d40_0 *)(v32)));
        }
        v33 = ((char *)(v5)) + 14;
        if (!sub_overflow_s8(0, *(uint8_t *)v33)) {
            v34 = ((char *)(v5)) + 696;
            *(uint8_t *)v33 = 128;
            sub_1403c9020(((struct s_140008d40_0 *)(((char *)(v5)) + 712)));
            sub_1403c9020(((struct s_140008d40_0 *)(v34)));
        }
        v35 = ((char *)(v5)) + 15;
        if (!sub_overflow_s8(0, *(uint8_t *)v35)) {
            v36 = ((char *)(v5)) + 744;
            *(uint8_t *)v35 = 128;
            sub_1403c9020(((struct s_140008d40_0 *)(((char *)(v5)) + 760)));
            sub_1403c9020(((struct s_140008d40_0 *)(v36)));
        }
        v4 = v4 + 784;
    } while (v3 != v4);
    a1->f0x4_32 = 0;
    return;
}

struct class_14659e650 *sub_143554880(void)
{
    return ((struct class_14659e650 *)(*(ptr_u *)&g_146b54be0));
}

struct s_1435548d0_0 *sub_143554890(void)
{
    struct s_1435548d0_0 *v1;

    v1 = (struct s_1435548d0_0 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(56, 8);
    if (v1 != NULL) {
        sub_1435548d0(v1);
    }
    return v1;
}

void sub_1435548c0(uint64_t a1, struct s_1435548d0_0 *a2)
{
    if (a2 == NULL) {
        return;
    }
    sub_1435548d0(a2); return;
}

struct s_1435548d0_0 *sub_1435548d0(struct s_1435548d0_0 *a1)
{
    sub_143554900(((struct s_140008d40_0 *)(a1)));
    a1->f0x28_64 = 0;
    a1->f0x30_32 = 0;
    return a1;
}

struct s_143554900_0 *sub_143554900(struct s_143554900_0 *a1)
{
    sub_1401bd1f0(a1, 0, 0);
    sub_1401bd1f0(((struct s_140008d40_0 *)(((char *)((void *)a1)) + 16)), 0, 0);
    a1->f0x20_32 = 0xffff0000;
    return a1;
}

struct class_14659e650 *sub_143554930(void)
{
    return ((struct class_14659e650 *)(*(ptr_u *)&g_146b54b20));
}

struct s_143554900_0 *sub_143554940(void)
{
    struct s_143554900_0 *v1;

    v1 = (struct s_143554900_0 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(40, 8);
    if (v1 != NULL) {
        sub_143554900(v1);
    }
    return v1;
}

void sub_143554970(uint64_t a1, struct s_143554900_0 *a2)
{
    if (a2 == NULL) {
        return;
    }
    sub_143554900(a2); return;
}

struct class_14659e650 *sub_143554980(void)
{
    return ((struct class_14659e650 *)(*(ptr_u *)&g_146b549e0));
}

void sub_143554990(uint64_t a1, struct s_1435549a0_0 *a2)
{
    sub_1435549a0(a2); return;
}

void sub_1435549a0(struct s_1435549a0_0 *a1)
{
    void *v1, *v4, *v6, *v7, *v9, *v11, *v13, *v15, *v18, *v20, *v21, *v23, *v25, *v27, *v30, *v32, *v33,
        *v35, *v37, *v39, *v41, *v44, *v46, *v47, *v49, *v51;
    uint32_t v2, v16, v28, v42;
    uint64_t v3, v5, v8, v10, v12, v14, v17, v19, v22, v24, v26, v29, v31, v34, v36, v38, v40, v43, v45,
        v48, v50, v52;

    v1 = (void *)a1->f0x38_64;
    v2 = a1->f0x30_32;
    if (v2 != 0) {
        v3 = (uint64_t)v2 * 2832 + (uint64_t)v1;
        v4 = ((char *)(v1)) + 184;
        do {
            v5 = 0;
            v6 = v4;
            do {
                v7 = ((char *)(v1)) + v5;
                if (sub_overflow_s8(0, *(uint8_t *)v7)) goto continue_b13;
                *(uint8_t *)v7 = 128;
                *(uint32_u *)(((char *)(v6)) - 4) = 0;
                v8 = *(uint64_u *)v6;
                if (v8 != 0) {
                    sub_144d9c130(v8);
                }
                *(uint32_u *)(((char *)(v6)) - 8) = 0;
                *(uint64_u *)v6 = 0;
                *(uint32_u *)(((char *)(v6)) - 20) = 0;
                v9 = ((char *)(v6)) - 16;
                v10 = *(uint64_u *)v9;
                if (v10 != 0) {
                    sub_144d9c130(v10);
                }
                *(uint32_u *)(((char *)(v6)) - 24) = 0;
                *(uint64_u *)v9 = 0;
                *(uint32_u *)(((char *)(v6)) - 36) = 0;
                v11 = ((char *)(v6)) - 32;
                v12 = *(uint64_u *)v11;
                if (v12 != 0) {
                    sub_144d9c130(v12);
                }
                *(uint32_u *)(((char *)(v6)) - 40) = 0;
                *(uint64_u *)v11 = 0;
                *(uint32_u *)(((char *)(v6)) - 52) = 0;
                v13 = ((char *)(v6)) - 48;
                v14 = *(uint64_u *)v13;
                if (v14 != 0) {
                    sub_144d9c130(v14);
                }
                *(uint32_u *)(((char *)(v6)) - 56) = 0;
                *(uint64_u *)v13 = 0;
            continue_b13:
                v5 = v5 + 1;
                v6 = ((char *)(v6)) + 176;
            } while (v5 != 16);
            v1 = ((char *)(v1)) + 2832;
            v4 = ((char *)(v4)) + 2832;
        } while ((uint64_t)v1 != v3);
        v1 = (void *)a1->f0x38_64;
    }
    a1->f0x34_32 = 0;
    if (v1 != NULL) {
        sub_144d9c130(((uint64_t)(v1)));
    }
    a1->f0x30_32 = 0;
    a1->f0x38_64 = 0;
    v15 = (void *)a1->f0x28_64;
    v16 = a1->f0x20_32;
    if (v16 != 0) {
        v17 = (uint64_t)v16 * 912 + (uint64_t)v15;
        v18 = ((char *)(v15)) + 64;
        do {
            v19 = 0;
            v20 = v18;
            do {
                v21 = ((char *)(v15)) + v19;
                if (sub_overflow_s8(0, *(uint8_t *)v21)) goto continue_b29;
                *(uint8_t *)v21 = 128;
                *(uint32_u *)(((char *)(v20)) - 4) = 0;
                v22 = *(uint64_u *)v20;
                if (v22 != 0) {
                    sub_144d9c130(v22);
                }
                *(uint32_u *)(((char *)(v20)) - 8) = 0;
                *(uint64_u *)v20 = 0;
                *(uint32_u *)(((char *)(v20)) - 20) = 0;
                v23 = ((char *)(v20)) - 16;
                v24 = *(uint64_u *)v23;
                if (v24 != 0) {
                    sub_144d9c130(v24);
                }
                *(uint32_u *)(((char *)(v20)) - 24) = 0;
                *(uint64_u *)v23 = 0;
                *(uint32_u *)(((char *)(v20)) - 36) = 0;
                v25 = ((char *)(v20)) - 32;
                v26 = *(uint64_u *)v25;
                if (v26 != 0) {
                    sub_144d9c130(v26);
                }
                *(uint32_u *)(((char *)(v20)) - 40) = 0;
                *(uint64_u *)v25 = 0;
            continue_b29:
                v19 = v19 + 1;
                v20 = ((char *)(v20)) + 56;
            } while (v19 != 16);
            v15 = ((char *)(v15)) + 912;
            v18 = ((char *)(v18)) + 912;
        } while ((uint64_t)v15 != v17);
        v15 = (void *)a1->f0x28_64;
    }
    a1->f0x24_32 = 0;
    if (v15 != NULL) {
        sub_144d9c130(((uint64_t)(v15)));
    }
    a1->f0x20_32 = 0;
    a1->f0x28_64 = 0;
    v27 = (void *)a1->f0x18_64;
    v28 = a1->f0x10_32;
    if (v28 != 0) {
        v29 = (uint64_t)v28 * 1424 + (uint64_t)v27;
        v30 = ((char *)(v27)) + 88;
        do {
            v31 = 0;
            v32 = v30;
            do {
                v33 = ((char *)(v27)) + v31;
                if (sub_overflow_s8(0, *(uint8_t *)v33)) goto continue_b47;
                *(uint8_t *)v33 = 128;
                *(uint32_u *)(((char *)(v32)) - 4) = 0;
                v34 = *(uint64_u *)v32;
                if (v34 != 0) {
                    sub_144d9c130(v34);
                }
                *(uint32_u *)(((char *)(v32)) - 8) = 0;
                *(uint64_u *)v32 = 0;
                *(uint32_u *)(((char *)(v32)) - 20) = 0;
                v35 = ((char *)(v32)) - 16;
                v36 = *(uint64_u *)v35;
                if (v36 != 0) {
                    sub_144d9c130(v36);
                }
                *(uint32_u *)(((char *)(v32)) - 24) = 0;
                *(uint64_u *)v35 = 0;
                *(uint32_u *)(((char *)(v32)) - 36) = 0;
                v37 = ((char *)(v32)) - 32;
                v38 = *(uint64_u *)v37;
                if (v38 != 0) {
                    sub_144d9c130(v38);
                }
                *(uint32_u *)(((char *)(v32)) - 40) = 0;
                *(uint64_u *)v37 = 0;
                *(uint32_u *)(((char *)(v32)) - 52) = 0;
                v39 = ((char *)(v32)) - 48;
                v40 = *(uint64_u *)v39;
                if (v40 != 0) {
                    sub_144d9c130(v40);
                }
                *(uint32_u *)(((char *)(v32)) - 56) = 0;
                *(uint64_u *)v39 = 0;
            continue_b47:
                v31 = v31 + 1;
                v32 = ((char *)(v32)) + 88;
            } while (v31 != 16);
            v27 = ((char *)(v27)) + 1424;
            v30 = ((char *)(v30)) + 1424;
        } while ((uint64_t)v27 != v29);
        v27 = (void *)a1->f0x18_64;
    }
    a1->f0x14_32 = 0;
    if (v27 != NULL) {
        sub_144d9c130(((uint64_t)(v27)));
    }
    a1->f0x10_32 = 0;
    a1->f0x18_64 = 0;
    v41 = (void *)a1->f0x8_64;
    v42 = a1->f0x0_32;
    if (v42 != 0) {
        v43 = (uint64_t)v42 * 1040 + (uint64_t)v41;
        v44 = ((char *)(v41)) + 72;
        do {
            v45 = 0;
            v46 = v44;
            do {
                v47 = ((char *)(v41)) + v45;
                if (sub_overflow_s8(0, *(uint8_t *)v47)) goto continue_b63;
                *(uint8_t *)v47 = 128;
                *(uint32_u *)(((char *)(v46)) - 4) = 0;
                v48 = *(uint64_u *)v46;
                if (v48 != 0) {
                    sub_144d9c130(v48);
                }
                *(uint32_u *)(((char *)(v46)) - 8) = 0;
                *(uint64_u *)v46 = 0;
                *(uint32_u *)(((char *)(v46)) - 20) = 0;
                v49 = ((char *)(v46)) - 16;
                v50 = *(uint64_u *)v49;
                if (v50 != 0) {
                    sub_144d9c130(v50);
                }
                *(uint32_u *)(((char *)(v46)) - 24) = 0;
                *(uint64_u *)v49 = 0;
                *(uint32_u *)(((char *)(v46)) - 36) = 0;
                v51 = ((char *)(v46)) - 32;
                v52 = *(uint64_u *)v51;
                if (v52 != 0) {
                    sub_144d9c130(v52);
                }
                *(uint32_u *)(((char *)(v46)) - 40) = 0;
                *(uint64_u *)v51 = 0;
            continue_b63:
                v45 = v45 + 1;
                v46 = ((char *)(v46)) + 64;
            } while (v45 != 16);
            v41 = ((char *)(v41)) + 1040;
            v44 = ((char *)(v44)) + 1040;
        } while ((uint64_t)v41 != v43);
        v41 = (void *)a1->f0x8_64;
    }
    a1->f0x4_32 = 0;
    if (v41 != NULL) {
        sub_144d9c130(((uint64_t)(v41)));
    }
    a1->f0x0_32 = 0;
    a1->f0x8_64 = 0;
    return;
}

struct class_14659e650 *sub_143554d80(void)
{
    return ((struct class_14659e650 *)(*(ptr_u *)&g_146b54670));
}

struct s_1457438d0_0 *sub_143554d90(void)
{
    struct s_1457438d0_0 *v1;

    v1 = (struct s_1457438d0_0 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(168, 8);
    if (v1 != NULL) {
        sub_1457438d0(v1);
    }
    return v1;
}

void sub_143554dc0(uint64_t a1, struct s_1457438d0_0 *a2)
{
    if (a2 == NULL) {
        return;
    }
    sub_1457438d0(a2); return;
}

void sub_143554dd0(uint64_t a1, struct s_143554dd0_1 *a2)
{
    uint64_t v1, v2, v3, v4;

    a2->f0x9c_32 = 0;
    v1 = a2->f0xa0_64;
    if (v1 != 0) {
        sub_144d9c130(v1);
    }
    a2->f0x98_32 = 0;
    a2->f0xa0_64 = 0;
    a2->f0x8c_32 = 0;
    v2 = a2->f0x90_64;
    if (v2 != 0) {
        sub_144d9c130(v2);
    }
    a2->f0x88_32 = 0;
    a2->f0x90_64 = 0;
    a2->f0x7c_32 = 0;
    v3 = a2->f0x80_64;
    if (v3 != 0) {
        sub_144d9c130(v3);
    }
    a2->f0x78_32 = 0;
    a2->f0x80_64 = 0;
    a2->f0x6c_32 = 0;
    v4 = a2->f0x70_64;
    if (v4 != 0) {
        sub_144d9c130(v4);
    }
    a2->f0x68_32 = 0;
    a2->f0x70_64 = 0;
    return;
}

struct class_14659e650 *sub_143554e70(void)
{
    return ((struct class_14659e650 *)(*(ptr_u *)&g_146b54218));
}

struct class_14659e650 *sub_143554e80(void)
{
    return ((struct class_14659e650 *)(*(ptr_u *)&g_146b54000));
}

void *sub_143554e90(void)
{
    void *v1;

    v1 = (void *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(80, 8);
    if (v1 != NULL) {
        sub_1416f8260(v1);
    }
    return v1;
}

void sub_143554ec0(uint64_t a1, void *a2)
{
    if (a2 == NULL) {
        return;
    }
    sub_1416f8260(a2); return;
}

void sub_143554ed0(uint64_t a1, struct s_143554ed0_1 *a2)
{
    uint64_t v1, v2, v3, v4;

    a2->f0x3c_32 = 0;
    v1 = a2->f0x40_64;
    if (v1 != 0) {
        sub_144d9c130(v1);
    }
    a2->f0x38_32 = 0;
    a2->f0x40_64 = 0;
    a2->f0x2c_32 = 0;
    v2 = a2->f0x30_64;
    if (v2 != 0) {
        sub_144d9c130(v2);
    }
    a2->f0x28_32 = 0;
    a2->f0x30_64 = 0;
    a2->f0x1c_32 = 0;
    v3 = a2->f0x20_64;
    if (v3 != 0) {
        sub_144d9c130(v3);
    }
    a2->f0x18_32 = 0;
    a2->f0x20_64 = 0;
    a2->f0xc_32 = 0;
    v4 = a2->f0x10_64;
    if (v4 != 0) {
        sub_144d9c130(v4);
    }
    a2->f0x8_32 = 0;
    a2->f0x10_64 = 0;
    return;
}

struct class_14659e650 *sub_143554f50(void)
{
    return ((struct class_14659e650 *)(*(ptr_u *)&g_146b53cc8));
}

void *sub_143554f60(void)
{
    void *v1;

    v1 = (void *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(56, 8);
    if (v1 != NULL) {
        sub_143554fa0(v1);
    }
    return v1;
}

void sub_143554f90(uint64_t a1, void *a2)
{
    if (a2 == NULL) {
        return;
    }
    sub_143554fa0(a2); return;
}

void *sub_143554fa0(void *a1)
{
    *(uint32_u *)a1 = 0;
    *(v256_u *)(((char *)(a1)) + 8) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)(a1)) + 24) = v256(0, 0, 0, 0);
    return a1;
}

struct class_14659e650 *sub_143554fc0(void)
{
    return ((struct class_14659e650 *)(*(ptr_u *)&g_146b53a60));
}

struct s_143555010_0 *sub_143554fd0(void)
{
    struct s_143555010_0 *v1;

    v1 = (struct s_143555010_0 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(24, 8);
    if (v1 != NULL) {
        sub_143555010(v1);
    }
    return v1;
}

void sub_143555000(uint64_t a1, struct s_143555010_0 *a2)
{
    if (a2 == NULL) {
        return;
    }
    sub_143555010(a2); return;
}

struct s_143555010_0 *sub_143555010(struct s_143555010_0 *a1)
{
    a1->f0x0_32 = 0;
    a1->f0x8_64 = 0;
    a1->f0x10_16 = 0;
    return a1;
}

struct class_14659e650 *sub_143555030(void)
{
    return ((struct class_14659e650 *)(*(ptr_u *)&g_146b53980));
}

struct class_14659e650 *sub_143555040(void)
{
    return ((struct class_14659e650 *)(*(ptr_u *)&g_146b53898));
}

struct class_14659e650 *sub_143555050(void)
{
    return ((struct class_14659e650 *)(*(ptr_u *)&g_146b537b0));
}

int32_t sub_143555060(uint64_t a1, struct s_143555060_1 *a2)
{
    uint32_t v1;
    uint64_t v2, v6;
    struct s_143555060_33 *v3, *v4, *v5;

    v1 = a2->f0x90_32;
    if (__builtin_expect(!!(v1 == 468), 0)) {
        v2 = *(uint64_u *)&g_146b549e0 + 120;
        *(uint16_u *)v2 = *(uint16_u *)v2 | 0x40;
        return sub_1435551e0(a2);
    }
    if (__builtin_expect(!!(v1 != 573), 1)) {
        return 0;
    }
    v3 = (struct s_143555060_33 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(128, 8);
    if (__builtin_expect(!!(v3 == NULL), 0)) {
        v4 = ((struct s_143555060_33 *)(*(ptr_u *)&g_148d47540));
        *(uint64_u *)&g_148d47540 = 0;
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v4, 128);
        v3 = ((struct s_143555060_33 *)(*(ptr_u *)&g_148d47540));
    } else {
        *(uint128_u *)v3 = 0;
        v3->f0x78_32 = 0;
        v3->f0x7b_32 = 0;
        v5 = ((struct s_143555060_33 *)(*(ptr_u *)&g_148d47540));
        if (v5 != v3) {
            *(ptr_u *)&g_148d47540 = v3;
            if (v5 != NULL) {
                ((void (*)(FD_ANYARGS))sub_144d9c130)(v5, 128);
                v3 = ((struct s_143555060_33 *)(*(ptr_u *)&g_148d47540));
            }
        } else {
            ((void (*)(FD_ANYARGS))sub_144d9c130)(v3, 128);
            v3 = ((struct s_143555060_33 *)(*(ptr_u *)&g_148d47540));
        }
    }
    if ((uint8_t)sub_145b35b50(a2, ((struct s_141621ae0_3 *)(v3))) != 0) {
        v6 = *(uint64_u *)*(uint64_u *)&g_148d47540;
        *(uint64_u *)&g_148d47520 = v6;
        return (v6 & 0xffffffffffffff00) | 1;
    }
    return 0;
}

void sub_143555140(uint64_t a1, struct s_143555140_1 *a2)
{
    uint32_t v1;
    uint64_t v2;
    struct s_1435549a0_0 *v3;
    uint8_t local_20[24];

    v1 = a2->f0x90_32;
    if (__builtin_expect(!!(v1 == 573), 1)) {
        if (__builtin_expect(!!(*(uint64_u *)&g_148d47540 != 0), 0)) {
            sub_145b35bb0(((struct s_140107cf0_0 *)(local_20)));
            sub_140107cf0(((struct s_140107cf0_0 *)(local_20)), ((struct s_140108000_1 *)(*(uint64_u *)&g_148d47540)), 0);
            v2 = *(uint64_u *)&g_148d47540;
            if (v2 != 0) {
                ((void (*)(FD_ANYARGS))sub_144d9c130)(v2, 128);
            }
            *(uint64_u *)&g_148d47540 = 0;
        }
    } else if (v1 == 468) {
        v3 = ((struct s_140ec14f0_3 *)(*(ptr_u *)&g_148d47538));
        if (v3 != NULL) {
            sub_1435549a0(v3);
            ((void (*)(FD_ANYARGS))sub_144d9c130)(v3, 64);
        }
        *(uint64_u *)&g_148d47538 = 0;
    }
    return;
}

int32_t sub_1435551e0(void *a1)
{
    struct s_1435551e0_32 *v1;
    struct s_1435551e0_33 *v2;
    struct s_1435551e0_34 *v3, *v4;
    uint32_t v5, v6, v8, v9, v10, v15, v17, v19, v21, v24, v26, v27, v28, v29, v31, v32, v33, v34, v35,
        v36, v38, v39, v40, v43, v48, v53, v57, v59, v61, v62, v64, v65, v66, v70, v72, v74, v76, v79,
        v81, v82, v83, v84, v85, v87, v88, v89, v90, v91, v92, v94, v95, v96, v99, v104, v109, v114, v118,
        v119, v121, v123, v124, v126, v127, v128, v133, v134, v136, v138, v141, v143, v144, v145, v146,
        v147, v149, v150, v151, v152, v153, v154, v156, v157, v158, v159, v161, v163, v165, v166, v168,
        v169, v170, v173, v175, v177, v179, v181, v184, v186, v187, v188, v189, v191, v193, v194, v195,
        v196, v197, v198, v200, v201, v202, v205, v210, v214, v218, v219, v221;
    void *v7, *v16, *v18, *v22, *v25, *v37, *v42, *v44, *v46, *v47, *v49, *v51, *v52, *v54, *v56, *v63,
        *v71, *v73, *v77, *v80, *v93, *v98, *v100, *v102, *v103, *v105, *v107, *v108, *v110, *v112, *v113,
        *v115, *v117, *v125, *v135, *v139, *v142, *v148, *v155, *v167, *v176, *v178, *v182, *v185, *v190,
        *v199, *v204, *v206, *v208, *v209, *v211, *v213, *v215, *v217;
    uint64_t v11, v12, v13, v14, v30, v41, v45, v50, v55, v58, v67, v68, v69, v86, v97, v101, v106, v111,
        v116, v120, v129, v130, v131, v132, v160, v162, v171, v172, v174, v192, v203, v207, v212, v216,
        v220;
    uint8_t v20, v75, v137, v180;
    uint128_t v23, v78, v140, v183;
    bool v60, v122, v164, v222;
    uint32_t local_214;
    uint64_t local_210;
    uint8_t local_208[8];
    uint64_t local_200;
    uint64_t local_1f8;
    uint8_t local_1f0[20];
    uint8_t local_1d8[127];
    uint8_t local_158[256];

    sub_144e4cc20(local_158, ((void *)("%s.%s")), a1, "zmt");
    sub_145d5cf80(((struct s_140107cf0_0 *)(local_1f0)));
    *(uint64_u *)&local_1f0[12] = 0x100000000;
    *(uint8_t *)&local_1f0[8] = *(uint8_t *)&local_1f0[8] & 0xfe;
    *(uint128_t *)local_1d8 = 0;
    *(uint32_u *)&local_1d8[120] = 0;
    *(uint32_u *)&local_1d8[123] = 0;
    sub_141621ae0(((struct s_140107cf0_0 *)(local_1f0)), &local_1f8, local_158, ((struct s_141621ae0_3 *)(local_1d8)));
    if (*(uint8_t *)&local_1d8[120] == 0) {
        return 0;
    }
    v1 = (struct s_1435551e0_32 *)local_1f8;
    if (__builtin_expect(!!(v1 == NULL || v1->f0x68_32 == 0x8419ab01), 1)) {
        v2 = ((struct s_140ec14f0_3 *)(*(ptr_u *)local_1d8));
        v3 = ((struct s_140ec14f0_3 *)(*(ptr_u *)&g_148d47538));
        if (v3 == NULL) {
            v3 = (struct s_1435551e0_34 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(64, 8);
            if (v3 == NULL) {
                v4 = ((struct s_140ec14f0_3 *)(*(ptr_u *)&g_148d47538));
                *(uint64_u *)&g_148d47538 = 0;
            } else {
                *(v256_u *)&v3->f0x20_32 = v256(0, 0, 0, 0);
                *(v256_u *)v3 = v256(0, 0, 0, 0);
                v4 = ((struct s_140ec14f0_3 *)(*(ptr_u *)&g_148d47538));
                if (v4 == v3) {
                    v4 = v3;
                } else {
                    *(ptr_u *)&g_148d47538 = v3;
                    if (v4 == NULL) goto L_b12;
                }
            }
            sub_1435549a0(v4);
            ((void (*)(FD_ANYARGS))sub_144d9c130)(v4, 64);
            v3 = ((struct s_140ec14f0_3 *)(*(ptr_u *)&g_148d47538));
        }
    L_b12:
        v5 = v2->f0x4_32 + v3->f0x4_32;
        if (v3->f0x0_32 * 1392 / 100 < v5) {
            sub_1435561d0(v3, v5);
            v3 = ((struct s_140ec14f0_3 *)(*(ptr_u *)&g_148d47538));
        }
        v6 = v2->f0x0_32;
        v7 = (void *)v2->f0x8_64;
        v8 = v6 << 4;
        if (v8 == 0) {
            v9 = 0;
        } else {
            v9 = 0;
            for (;;) {
                if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v7)) + (uint64_t)(v9 >> 4) * 1040 + (v9 & 0xf)))) break;
                v10 = v9 + 1;
                if (v8 == v10) {
                    v9 = v8;
                    break;
                }
                v9 = v10;
            }
        }
        local_200 = (uint64_t)v2;
        v11 = (uint64_t)(v6 & 0xfffffff) * 1040;
        v12 = (uint64_t)(v9 >> 4) * 1040 + ((v9 & 0xf) << 6);
        if (v12 == v11) {
            v13 = 0;
        } else {
            local_210 = v11 + 16;
            v14 = v12 + 16;
            do {
                local_214 = v9;
                for (;;) {
                    v15 = v3->f0x0_32;
                    if (v15 != 0) {
                        v16 = ((char *)(v7)) + v14;
                        v18 = (void *)v3->f0x8_64;
                        v17 = *(uint32_u *)v16;
                        v19 = v15 - 1;
                        v20 = (uint8_t)v17 & 0x7f;
                        v21 = (v17 >> 7) & v19;
                        for (;;) {
                            v22 = ((char *)(v18)) + (uint64_t)v21 * 1040;
                            v23 = *(uint128_t *)v22;
                            v24 = movemask8x16(v_eq8x16(v23, v_shuffle8x16((uint128_t)v20, (uint128_t)v20, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                            if (__builtin_expect(!!(v24 != 0), 0)) {
                                v25 = ((char *)(v22)) + 16;
                                v13 = (uint16_t)v24;
                                do {
                                    v26 = ctz32((uint32_t)v13);
                                    if (*(uint32_u *)(((char *)(v25)) + (v26 << 6)) != v17) goto continue_14355543a;
                                    v27 = v15 << 4;
                                    v28 = v26 | (v21 << 4);
                                    if (v28 == v27) goto break_b39;
                                    v29 = v27 - 1;
                                    v30 = v28;
                                    for (;;) {
                                        if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v18)) + (uint64_t)((uint32_t)v30 >> 4) * 1040 + ((uint32_t)v30 & 0xf)))) goto break_b39;
                                        if (v29 == (uint32_t)v30) goto break_b39;
                                        v30 = (uint32_t)(v30 + 1);
                                    }
                                continue_14355543a:
                                    v31 = ((uint32_t)v13 - 1) & (uint32_t)v13;
                                    v13 = v31;
                                } while (v31 != 0);
                            }
                            v32 = movemask8x16(v_select8x16(v23, v_neg8x16(v23), v23) & v_ne8x16(v23, 0));
                            if (v32 != 0) break;
                            v21 = (v21 + 1) & v19;
                        }
                        v33 = v3->f0x4_32;
                        if (__builtin_expect(!!(v33 == v15 * 1392 / 100), 1)) {
                            v34 = v33;
                            goto continue_b34;
                        }
                        v35 = ctz32(v32);
                        *(uint8_t *)(((char *)(v22)) + v35) = v20;
                        v3->f0x4_32 = v3->f0x4_32 + 1;
                        v36 = (v21 << 4) | v35;
                        v37 = (void *)v3->f0x8_64;
                        v38 = v3->f0x0_32 << 4;
                        if (__builtin_expect(!!(v36 == v38), 0)) {
                            v39 = v36;
                        } else {
                            v39 = v36;
                            for (;;) {
                                if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v37)) + (uint64_t)(v39 >> 4) * 1040 + (v39 & 0xf)))) break;
                                v40 = v39 + 1;
                                if (v38 == v40) {
                                    v39 = v38;
                                    break;
                                }
                                v39 = v40;
                            }
                        }
                        v41 = ((v39 & 0xf) << 6) + ((uint64_t)v37 + (uint64_t)(v39 >> 4) * 1040);
                        *(uint32_u *)(v41 + 16) = *(uint32_u *)v16;
                        *(uint32_u *)(v41 + 24) = *(uint32_u *)(((char *)(v16)) + 8);
                        v42 = (void *)(v41 + 32);
                        *(uint128_u *)v42 = 0;
                        v43 = *(uint32_u *)(((char *)(v16)) + 20);
                        if (__builtin_expect(!!(v43 != 0), 0)) {
                            v44 = *(ptr_u *)(((char *)(v16)) + 24);
                            v45 = ((uint64_t)v43 << 2) + ((uint64_t)v43 << 3);
                            v46 = (void *)sub_144d9c140(4, v45);
                            *(ptr_u *)(v41 + 40) = v46;
                            if (__builtin_expect(!!(v46 == NULL), 1)) {
                                __trap("bp");
                            }
                            *(uint32_u *)v42 = v43;
                            memcpy(v46, v44, v45);
                            *(uint32_u *)(v41 + 36) = v43;
                        }
                        v47 = (void *)(v41 + 48);
                        *(uint128_u *)v47 = 0;
                        v48 = *(uint32_u *)(((char *)(v16)) + 36);
                        if (__builtin_expect(!!(v48 != 0), 0)) {
                            v49 = *(ptr_u *)(((char *)(v16)) + 40);
                            v50 = ((uint64_t)v48 << 3) + ((uint64_t)v48 << 4);
                            v51 = (void *)sub_144d9c140(8, v50);
                            *(ptr_u *)(v41 + 56) = v51;
                            if (v51 == NULL) {
                                __trap("bp");
                            }
                            *(uint32_u *)v47 = v48;
                            memcpy(v51, v49, v50);
                            *(uint32_u *)(v41 + 52) = v48;
                        }
                        v52 = (void *)(v41 + 64);
                        *(uint128_u *)v52 = 0;
                        v53 = *(uint32_u *)(((char *)(v16)) + 52);
                        if (__builtin_expect(!!(v53 == 0), 1)) {
                            v13 = v53;
                            break;
                        }
                        v54 = *(ptr_u *)(((char *)(v16)) + 56);
                        v55 = ((uint64_t)v53 << 2) + ((uint64_t)v53 << 3);
                        v56 = (void *)sub_144d9c140(4, v55);
                        *(ptr_u *)(v41 + 72) = v56;
                        if (v56 == NULL) {
                            __trap("bp");
                        }
                        *(uint32_u *)v52 = v53;
                        memcpy(v56, v54, v55);
                        *(uint32_u *)(v41 + 68) = v53;
                        v13 = v53;
                        break;
                    }
                    v34 = 0;
                continue_b34:
                    sub_1435561d0(v3, v34 << 1);
                }
            break_b39:
                v57 = local_214;
                v58 = local_210;
                if (v57 == v8) {
                    v59 = v8;
                    goto continue_b47;
                }
                v59 = v57 + 1;
                for (;;) {
                    v60 = v59 == v8;
                    if (v59 >= v8) {
                        if (v60) break;
                    } else if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v7)) + (uint64_t)(v59 >> 4) * 1040 + (v59 & 0xf)))) goto continue_b47;
                    v59 = v59 + 1;
                }
                v59 = v8;
            continue_b47:
                v14 = (uint64_t)(v59 >> 4) * 1040 + ((v59 & 0xf) << 6) + 16;
                v9 = v59;
            } while (v14 != v58);
            v3 = ((struct s_140ec14f0_3 *)(*(ptr_u *)&g_148d47538));
            v2 = (struct s_1435551e0_33 *)local_200;
        }
        v61 = v2->f0x14_32 + v3->f0x14_32;
        if (v3->f0x10_32 * 1392 / 100 < v61) {
            sub_1435565f0(((struct s_1400262f0_0 *)(((char *)((void *)v3)) + 16)), v61);
            v3 = ((struct s_140ec14f0_3 *)(*(ptr_u *)&g_148d47538));
        }
        v62 = v2->f0x10_32;
        v63 = (void *)v2->f0x18_64;
        v64 = v62 << 4;
        if (__builtin_expect(!!(v64 == 0), 1)) {
            v65 = 0;
        } else {
            v65 = 0;
            for (;;) {
                if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v63)) + (uint64_t)(v65 >> 4) * 1424 + (v65 & 0xf)))) break;
                v66 = v65 + 1;
                if (v64 == v66) {
                    v65 = v64;
                    break;
                }
                v65 = v66;
            }
        }
        v67 = (uint64_t)(v62 & 0xfffffff) * 1424;
        v68 = (uint64_t)(v65 >> 4) * 1424 + (v65 & 0xf) * 88;
        if (v68 != v67) {
            *(uint32_u *)local_208 = v64;
            local_210 = v67 + 16;
            v69 = v68 + 16;
            do {
                local_214 = v65;
                for (;;) {
                    v70 = v3->f0x10_32;
                    if (v70 != 0) {
                        v71 = ((char *)(v63)) + v69;
                        v73 = (void *)v3->f0x18_64;
                        v72 = *(uint32_u *)v71;
                        v74 = v70 - 1;
                        v75 = (uint8_t)v72 & 0x7f;
                        v76 = (v72 >> 7) & v74;
                        for (;;) {
                            v77 = ((char *)(v73)) + (uint64_t)v76 * 1424;
                            v78 = *(uint128_t *)v77;
                            v79 = movemask8x16(v_eq8x16(v78, v_shuffle8x16((uint128_t)v75, (uint128_t)v75, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                            if (v79 != 0) {
                                v80 = ((char *)(v77)) + 16;
                                v81 = (uint16_t)v79;
                                do {
                                    v82 = ctz32(v81);
                                    if (*(uint32_u *)(((char *)(v80)) + (uint64_t)v82 * 88) != v72) goto continue_143555804;
                                    v83 = v70 << 4;
                                    v84 = v82 | (v76 << 4);
                                    if (v84 == v83) {
                                        v13 = (uint64_t)v63;
                                        goto break_b109;
                                    }
                                    v85 = v83 - 1;
                                    v86 = v84;
                                    for (;;) {
                                        if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v73)) + (uint64_t)((uint32_t)v86 >> 4) * 1424 + ((uint32_t)v86 & 0xf)))) {
                                            v13 = (uint64_t)v63;
                                            goto break_b109;
                                        }
                                        if (v85 == (uint32_t)v86) {
                                            v13 = (uint64_t)v63;
                                            goto break_b109;
                                        }
                                        v86 = (uint32_t)(v86 + 1);
                                    }
                                continue_143555804:
                                    v87 = (v81 - 1) & v81;
                                    v81 = v87;
                                } while (v81 != 0);
                            }
                            v88 = movemask8x16(v_select8x16(v78, v_neg8x16(v78), v78) & v_ne8x16(v78, 0));
                            if (v88 != 0) break;
                            v76 = (v76 + 1) & v74;
                        }
                        v89 = v3->f0x14_32;
                        if (v89 == v70 * 1392 / 100) {
                            v90 = v89;
                            goto continue_b86;
                        }
                        v91 = ctz32(v88);
                        *(uint8_t *)(((char *)(v77)) + v91) = v75;
                        v3->f0x14_32 = v3->f0x14_32 + 1;
                        v92 = (v76 << 4) | v91;
                        v93 = (void *)v3->f0x18_64;
                        v94 = v3->f0x10_32 << 4;
                        if (v92 == v94) {
                            v95 = v92;
                        } else {
                            v95 = v92;
                            for (;;) {
                                if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v93)) + (uint64_t)(v95 >> 4) * 1424 + (v95 & 0xf)))) break;
                                v96 = v95 + 1;
                                if (v94 == v96) {
                                    v95 = v94;
                                    break;
                                }
                                v95 = v96;
                            }
                        }
                        v97 = (uint64_t)(v95 & 0xf) * 88 + ((uint64_t)v93 + (uint64_t)(v95 >> 4) * 1424);
                        *(uint32_u *)(v97 + 16) = *(uint32_u *)v71;
                        *(uint64_u *)(v97 + 24) = *(uint64_u *)(((char *)(v71)) + 8);
                        v98 = (void *)(v97 + 32);
                        *(uint128_u *)v98 = 0;
                        v99 = *(uint32_u *)(((char *)(v71)) + 20);
                        if (v99 != 0) {
                            v100 = *(ptr_u *)(((char *)(v71)) + 24);
                            v101 = ((uint64_t)v99 << 2) + ((uint64_t)v99 << 3);
                            v102 = (void *)sub_144d9c140(4, v101);
                            *(ptr_u *)(v97 + 40) = v102;
                            if (v102 == NULL) {
                                __trap("bp");
                            }
                            *(uint32_u *)v98 = v99;
                            memcpy(v102, v100, v101);
                            *(uint32_u *)(v97 + 36) = v99;
                        }
                        v103 = (void *)(v97 + 48);
                        *(uint128_u *)v103 = 0;
                        v104 = *(uint32_u *)(((char *)(v71)) + 36);
                        if (v104 != 0) {
                            v105 = *(ptr_u *)(((char *)(v71)) + 40);
                            v106 = ((uint64_t)v104 << 2) + ((uint64_t)v104 << 3);
                            v107 = (void *)sub_144d9c140(4, v106);
                            *(ptr_u *)(v97 + 56) = v107;
                            if (v107 == NULL) {
                                __trap("bp");
                            }
                            *(uint32_u *)v103 = v104;
                            memcpy(v107, v105, v106);
                            *(uint32_u *)(v97 + 52) = v104;
                        }
                        v108 = (void *)(v97 + 64);
                        *(uint128_u *)v108 = 0;
                        v109 = *(uint32_u *)(((char *)(v71)) + 52);
                        if (v109 != 0) {
                            v110 = *(ptr_u *)(((char *)(v71)) + 56);
                            v111 = ((uint64_t)v109 << 2) + ((uint64_t)v109 << 3);
                            v112 = (void *)sub_144d9c140(4, v111);
                            *(ptr_u *)(v97 + 72) = v112;
                            if (v112 == NULL) {
                                __trap("bp");
                            }
                            *(uint32_u *)v108 = v109;
                            memcpy(v112, v110, v111);
                            *(uint32_u *)(v97 + 68) = v109;
                        }
                        v113 = (void *)(v97 + 80);
                        *(uint128_u *)v113 = 0;
                        v114 = *(uint32_u *)(((char *)(v71)) + 68);
                        if (v114 != 0) {
                            v115 = *(ptr_u *)(((char *)(v71)) + 72);
                            v116 = ((uint64_t)v114 << 3) + ((uint64_t)v114 << 4);
                            v117 = (void *)sub_144d9c140(8, v116);
                            *(ptr_u *)(v97 + 88) = v117;
                            if (v117 == NULL) {
                                __trap("bp");
                            }
                            *(uint32_u *)v113 = v114;
                            memcpy(v117, v115, v116);
                            *(uint32_u *)(v97 + 84) = v114;
                        }
                        *(uint32_u *)(v97 + 96) = *(uint32_u *)(((char *)(v71)) + 80);
                        v13 = v114;
                        break;
                    }
                    v90 = 0;
                continue_b86:
                    sub_1435565f0(((struct s_1400262f0_0 *)(((char *)((void *)v3)) + 16)), v90 << 1);
                }
            break_b109:
                v118 = *(uint32_u *)local_208;
                v119 = local_214;
                v120 = local_210;
                if (__builtin_expect(!!(v119 == v118), 0)) {
                    v121 = v118;
                    goto continue_b117;
                }
                v121 = v119 + 1;
                for (;;) {
                    v122 = v121 == v118;
                    if (v121 >= v118) {
                        if (v122) break;
                    } else if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v63)) + (uint64_t)(v121 >> 4) * 1424 + (v121 & 0xf)))) goto continue_b117;
                    v121 = v121 + 1;
                }
                v121 = v118;
            continue_b117:
                v69 = (uint64_t)(v121 >> 4) * 1424 + (v121 & 0xf) * 88 + 16;
                v65 = v121;
            } while (v69 != v120);
            v3 = ((struct s_140ec14f0_3 *)(*(ptr_u *)&g_148d47538));
            v2 = (struct s_1435551e0_33 *)local_200;
        }
        v123 = v2->f0x34_32 + v3->f0x34_32;
        if (v3->f0x30_32 * 1392 / 100 < v123) {
            sub_143556af0(((struct s_1400262f0_0 *)(((char *)((void *)v3)) + 48)), v123);
            v3 = ((struct s_140ec14f0_3 *)(*(ptr_u *)&g_148d47538));
        }
        v124 = v2->f0x30_32;
        v125 = (void *)v2->f0x38_64;
        v126 = v124 << 4;
        if (v126 == 0) {
            v127 = 0;
        } else {
            v127 = 0;
            for (;;) {
                if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v125)) + (uint64_t)(v127 >> 4) * 2832 + (v127 & 0xf)))) break;
                v128 = v127 + 1;
                if (__builtin_expect(!!(v126 == v128), 1)) {
                    v127 = v126;
                    break;
                }
                v127 = v128;
            }
        }
        v129 = (uint64_t)(v124 & 0xfffffff) * 2832;
        v130 = (uint64_t)(v127 >> 4) * 2832 + (v127 & 0xf) * 176;
        if (v130 != v129) {
            local_210 = (uint64_t)v125;
            *(uint64_u *)local_208 = v129 + 16;
            v131 = v130 + 16;
            do {
                v132 = v131 + (uint64_t)v125;
                local_214 = v127;
                for (;;) {
                    v133 = v3->f0x30_32;
                    if (v133 != 0) {
                        v134 = *(uint32_u *)v132;
                        v135 = (void *)v3->f0x38_64;
                        v136 = v133 - 1;
                        v137 = (uint8_t)v134 & 0x7f;
                        v138 = (v134 >> 7) & v136;
                        for (;;) {
                            v139 = ((char *)(v135)) + (uint64_t)v138 * 2832;
                            v140 = *(uint128_t *)v139;
                            v141 = movemask8x16(v_eq8x16(v140, v_shuffle8x16((uint128_t)v137, (uint128_t)v137, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                            if (v141 != 0) {
                                v142 = ((char *)(v139)) + 16;
                                v143 = (uint16_t)v141;
                                do {
                                    v144 = ctz32(v143);
                                    if (*(uint32_u *)(((char *)(v142)) + (uint64_t)v144 * 176) != v134) goto continue_143555c41;
                                    v145 = v133 << 4;
                                    v146 = v144 | (v138 << 4);
                                    if (v146 == v145) {
                                        v13 = v146;
                                        goto break_b156;
                                    }
                                    v147 = v145 - 1;
                                    v13 = v146;
                                    for (;;) {
                                        if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v135)) + (uint64_t)((uint32_t)v13 >> 4) * 2832 + ((uint32_t)v13 & 0xf)))) goto break_b156;
                                        v148 = (void *)(uint64_t)(uint32_t)(v13 + 1);
                                        if (v147 == (uint32_t)v13) {
                                            v13 = (uint64_t)v148;
                                            goto break_b156;
                                        }
                                        v13 = (uint64_t)v148;
                                    }
                                continue_143555c41:
                                    v149 = (v143 - 1) & v143;
                                    v143 = v149;
                                } while (v143 != 0);
                            }
                            v150 = movemask8x16(v_select8x16(v140, v_neg8x16(v140), v140) & v_ne8x16(v140, 0));
                            if (v150 != 0) break;
                            v138 = (v138 + 1) & v136;
                        }
                        v151 = v3->f0x34_32;
                        if (v151 == v133 * 1392 / 100) {
                            v152 = v151;
                            goto continue_b145;
                        }
                        v153 = ctz32(v150);
                        *(uint8_t *)(((char *)(v139)) + v153) = v137;
                        v3->f0x34_32 = v3->f0x34_32 + 1;
                        v154 = (v138 << 4) | v153;
                        v155 = (void *)v3->f0x38_64;
                        v156 = v3->f0x30_32 << 4;
                        if (v154 == v156) {
                            v157 = v154;
                        } else {
                            v157 = v154;
                            for (;;) {
                                if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v155)) + (uint64_t)(v157 >> 4) * 2832 + (v157 & 0xf)))) break;
                                v158 = v157 + 1;
                                if (v156 == v158) {
                                    v157 = v156;
                                    break;
                                }
                                v157 = v158;
                            }
                        }
                        v159 = *(uint32_u *)v132;
                        v160 = (uint64_t)(v157 & 0xf) * 176 + ((uint64_t)v155 + (uint64_t)(v157 >> 4) * 2832);
                        *(uint32_u *)(v160 + 16) = v159;
                        ((struct s_141211f50_0 * (*)(FD_ANYARGS))sub_141211f50)(v160 + 24, v132 + 8, (uint8_t)v159);
                        v13 = v150;
                        break;
                    }
                    v152 = 0;
                continue_b145:
                    sub_143556af0(((struct s_1400262f0_0 *)(((char *)((void *)v3)) + 48)), v152 << 1);
                }
            break_b156:
                v161 = local_214;
                v125 = (void *)local_210;
                v162 = *(uint64_u *)local_208;
                if (v161 == v126) {
                    v163 = v126;
                    goto continue_b164;
                }
                v163 = v161 + 1;
                for (;;) {
                    v164 = v163 == v126;
                    if (v163 >= v126) {
                        if (v164) break;
                    } else if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v125)) + (uint64_t)(v163 >> 4) * 2832 + (v163 & 0xf)))) goto continue_b164;
                    v163 = v163 + 1;
                }
                v163 = v126;
            continue_b164:
                v131 = (uint64_t)(v163 >> 4) * 2832 + (v163 & 0xf) * 176 + 16;
                v127 = v163;
            } while (v131 != v162);
            v3 = ((struct s_140ec14f0_3 *)(*(ptr_u *)&g_148d47538));
            v2 = (struct s_1435551e0_33 *)local_200;
        }
        v165 = v2->f0x24_32 + v3->f0x24_32;
        if (v3->f0x20_32 * 1392 / 100 < v165) {
            sub_143557160(((struct s_1400262f0_0 *)(((char *)((void *)v3)) + 32)), v165);
            v3 = ((struct s_140ec14f0_3 *)(*(ptr_u *)&g_148d47538));
        }
        v166 = v2->f0x20_32;
        v167 = (void *)v2->f0x28_64;
        v168 = v166 << 4;
        if (v168 == 0) {
            v169 = 0;
        } else {
            v169 = 0;
            for (;;) {
                if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v167)) + (uint64_t)(v169 >> 4) * 912 + (v169 & 0xf)))) break;
                v170 = v169 + 1;
                if (v168 == v170) {
                    v169 = v168;
                    break;
                }
                v169 = v170;
            }
        }
        v171 = (uint64_t)(v166 & 0xfffffff) * 912;
        v172 = (uint64_t)(v169 >> 4) * 912 + (v169 & 0xf) * 56;
        if (__builtin_expect(!!(v172 == v171), 1)) {
            v173 = (v13 & 0xffffffffffffff00) | 1;
            sub_140107cf0(((struct s_140107cf0_0 *)(local_1f0)), ((struct s_140108000_1 *)(local_1d8)), 0);
            return v173;
        }
        *(uint32_u *)local_208 = v168;
        local_210 = v171 + 16;
        v174 = v172 + 16;
        do {
            local_214 = v169;
            for (;;) {
                v175 = v3->f0x20_32;
                if (__builtin_expect(!!(v175 != 0), 1)) {
                    v176 = ((char *)(v167)) + v174;
                    v177 = *(uint32_u *)v176;
                    v178 = (void *)v3->f0x28_64;
                    v179 = v175 - 1;
                    v180 = (uint8_t)v177 & 0x7f;
                    v181 = (v177 >> 7) & v179;
                    for (;;) {
                        v182 = ((char *)(v178)) + (uint64_t)v181 * 912;
                        v183 = *(uint128_t *)v182;
                        v184 = movemask8x16(v_eq8x16(v183, v_shuffle8x16((uint128_t)v180, (uint128_t)v180, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                        if (v184 != 0) {
                            v185 = ((char *)(v182)) + 16;
                            v186 = (uint16_t)v184;
                            do {
                                v187 = ctz32(v186);
                                if (*(uint32_u *)(((char *)(v185)) + (uint64_t)v187 * 56) != v177) goto continue_143555f06;
                                v188 = v175 << 4;
                                v189 = v187 | (v181 << 4);
                                if (v189 == v188) {
                                    v190 = v167;
                                    goto break_b193;
                                }
                                v191 = v188 - 1;
                                v192 = v189;
                                for (;;) {
                                    if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v178)) + (uint64_t)((uint32_t)v192 >> 4) * 912 + ((uint32_t)v192 & 0xf)))) {
                                        v190 = v167;
                                        goto break_b193;
                                    }
                                    if (v191 == (uint32_t)v192) {
                                        v190 = v167;
                                        goto break_b193;
                                    }
                                    v192 = (uint32_t)(v192 + 1);
                                }
                            continue_143555f06:
                                v193 = (v186 - 1) & v186;
                                v186 = v193;
                            } while (v186 != 0);
                        }
                        v194 = movemask8x16(v_select8x16(v183, v_neg8x16(v183), v183) & v_ne8x16(v183, 0));
                        if (v194 != 0) break;
                        v181 = (v181 + 1) & v179;
                    }
                    v195 = v3->f0x24_32;
                    if (v195 == v175 * 1392 / 100) {
                        v196 = v195;
                        goto continue_b188;
                    }
                    v197 = ctz32(v194);
                    *(uint8_t *)(((char *)(v182)) + v197) = v180;
                    v3->f0x24_32 = v3->f0x24_32 + 1;
                    v198 = (v181 << 4) | v197;
                    v199 = (void *)v3->f0x28_64;
                    v200 = v3->f0x20_32 << 4;
                    if (v198 == v200) {
                        v201 = v198;
                    } else {
                        v201 = v198;
                        for (;;) {
                            if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v199)) + (uint64_t)(v201 >> 4) * 912 + (v201 & 0xf)))) break;
                            v202 = v201 + 1;
                            if (v200 == v202) {
                                v201 = v200;
                                break;
                            }
                            v201 = v202;
                        }
                    }
                    v203 = (uint64_t)(v201 & 0xf) * 56 + ((uint64_t)v199 + (uint64_t)(v201 >> 4) * 912);
                    v204 = (void *)(v203 + 24);
                    *(uint32_u *)(v203 + 16) = *(uint32_u *)v176;
                    *(uint128_u *)v204 = 0;
                    v205 = *(uint32_u *)(((char *)(v176)) + 12);
                    if (v205 != 0) {
                        v206 = *(ptr_u *)(((char *)(v176)) + 16);
                        v207 = ((uint64_t)v205 << 2) + ((uint64_t)v205 << 3);
                        v208 = (void *)sub_144d9c140(4, v207);
                        *(ptr_u *)(v203 + 32) = v208;
                        if (v208 == NULL) {
                            __trap("bp");
                        }
                        *(uint32_u *)v204 = v205;
                        memcpy(v208, v206, v207);
                        *(uint32_u *)(v203 + 28) = v205;
                    }
                    v209 = (void *)(v203 + 40);
                    *(uint128_u *)v209 = 0;
                    v210 = *(uint32_u *)(((char *)(v176)) + 28);
                    if (v210 != 0) {
                        v211 = *(ptr_u *)(((char *)(v176)) + 32);
                        v212 = ((uint64_t)v210 << 2) + ((uint64_t)v210 << 3);
                        sub_145a4d9c0(((struct s_140058f30_0 *)(v209)), v210);
                        memcpy(((void *)(*(uint64_u *)(v203 + 48))), v211, v212);
                        *(uint32_u *)(v203 + 44) = v210;
                    }
                    v213 = (void *)(v203 + 56);
                    *(uint128_u *)v213 = 0;
                    v214 = *(uint32_u *)(((char *)(v176)) + 44);
                    if (v214 == 0) {
                        v190 = (void *)(uint64_t)v214;
                        break;
                    }
                    v215 = *(ptr_u *)(((char *)(v176)) + 48);
                    v216 = ((uint64_t)v214 << 2) + ((uint64_t)v214 << 3);
                    v217 = (void *)sub_144d9c140(4, v216);
                    *(ptr_u *)(v203 + 64) = v217;
                    if (v217 == NULL) {
                        __trap("bp");
                    }
                    *(uint32_u *)v213 = v214;
                    memcpy(v217, v215, v216);
                    *(uint32_u *)(v203 + 60) = v214;
                    v190 = (void *)(uint64_t)v214;
                    break;
                }
                v196 = 0;
            continue_b188:
                sub_143557160(((struct s_1400262f0_0 *)(((char *)((void *)v3)) + 32)), v196 << 1);
            }
        break_b193:
            v218 = *(uint32_u *)local_208;
            v219 = local_214;
            v220 = local_210;
            if (v219 == v218) {
                v221 = v218;
                goto continue_b201;
            }
            v221 = v219 + 1;
            for (;;) {
                v222 = v221 == v218;
                if (v221 >= v218) {
                    if (v222) break;
                } else if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v167)) + (uint64_t)(v221 >> 4) * 912 + (v221 & 0xf)))) goto continue_b201;
                v221 = v221 + 1;
            }
            v221 = v218;
        continue_b201:
            v174 = (uint64_t)(v221 >> 4) * 912 + (v221 & 0xf) * 56 + 16;
            v169 = v221;
        } while (v174 != v220);
        v173 = ((uint64_t)v190 & 0xffffffffffffff00) | 1;
    } else {
        v173 = 0;
    }
    sub_140107cf0(((struct s_140107cf0_0 *)(local_1f0)), ((struct s_140108000_1 *)(local_1d8)), 0);
    return v173;
}

void sub_1435561d0(struct s_1435561d0_0 *a1, uint32_t a2)
{
    void *v1, *v14, *v15, *v17, *v18, *v19, *v23, *v27, *v28, *v29, *v31, *v33, *v34, *v37, *v38, *v39,
        *v40, *v42, *v44, *v45, *v48, *v49, *v50, *v51, *v53, *v55, *v56, *v59, *v60;
    uint32_t v2, v20, v21, v25, v26, v30, v32, v41, v43, v52, v54;
    uint64_t v3, v4, v5, v6, v7, v8, v9, v10, v11, v12, v13, v16, v22, v35, v36, v46, v47, v57, v58, v61,
        v62, v63;
    uint128_t v24;

    v1 = (void *)a1->f0x8_64;
    v2 = a1->f0x0_32;
    v3 = mulhi_u64((uint64_t)(a2 > 16 ? a2 : 16) * 100 + 86, 0x2f149902f149903) - 1;
    v4 = (v3 >> 1) | v3;
    v5 = (v4 >> 2) | v4;
    v6 = (v5 >> 4) | v5;
    v7 = (v6 >> 8) | v6;
    v8 = (v7 >> 16) | v7;
    v9 = ((v8 >> 32) | v8) + 1;
    v10 = (v9 >> 4) * 1040;
    v11 = sub_144d9c140(16, v10);
    a1->f0x8_64 = v11;
    a1->f0x0_32 = (uint32_t)(v9 >> 4);
    v12 = 0;
    do {
        *(uint64_u *)(v11 + v12) = 0x8080808080808080;
        *(uint64_u *)(((char *)((void *)(v11 + v12))) + 8) = 0x8080808080808080;
        v12 = v12 + 1040;
    } while (v10 != v12);
    if (v2 == 0) {
        if (v1 == NULL) {
            return;
        }
        sub_144d9c130(((uint64_t)(v1))); return;
    }
    v13 = (uint64_t)v2 * 1040 + (uint64_t)v1;
    v14 = v1;
    do {
        v15 = ((char *)(v14)) + 16;
        v16 = 0;
        do {
            v17 = ((char *)(v14)) + v16;
            if (sub_overflow_s8(0, *(uint8_t *)v17)) goto continue_b22;
            v18 = (void *)a1->f0x8_64;
            v19 = ((char *)(v15)) + (v16 << 6);
            v20 = *(uint32_u *)v19;
            v21 = a1->f0x0_32 - 1;
            v22 = (v20 >> 7) & v21;
            for (;;) {
                v23 = ((char *)(v18)) + v22 * 1040;
                v24 = *(uint128_t *)v23;
                v25 = movemask8x16(v_select8x16(v24, v_neg8x16(v24), v24) & v_ne8x16(v24, 0));
                if (v25 != 0) break;
                v22 = ((uint32_t)v22 + 1) & v21;
            }
            v26 = ctz32(v25);
            *(uint8_t *)(((char *)(v23)) + v26) = (uint8_t)v20 & 0x7f;
            v27 = ((char *)(v23)) + (v26 << 6);
            *(uint32_u *)(((char *)(v27)) + 16) = *(uint32_u *)v19;
            *(uint32_u *)(((char *)(v27)) + 24) = *(uint32_u *)(((char *)(v19)) + 8);
            v28 = ((char *)(v27)) + 32;
            *(uint128_u *)v28 = 0;
            v29 = ((char *)(v19)) + 20;
            v30 = *(uint32_u *)v29;
            v31 = ((char *)(v19)) + 16;
            v32 = *(uint32_u *)v31;
            if (((v32 != 0) | (v30 == 0)) != 1) {
                v33 = (void *)sub_144d9c140(4, ((uint64_t)v30 << 2) + ((uint64_t)v30 << 3));
                v34 = ((char *)(v27)) + 40;
                *(ptr_u *)v34 = v33;
                if (v33 == NULL) {
                    __trap("bp");
                }
                *(uint32_u *)v28 = v30;
                v35 = *(uint32_u *)v29;
                memcpy(v33, ((void *)(*(uint64_u *)(((char *)(v19)) + 24))), (v35 << 2) + (v35 << 3));
                v36 = *(uint64_u *)v34;
                *(uint64_u *)v31 = 0;
                *(uint64_u *)v28 = *(uint64_u *)v31;
                if (v36 != 0) {
                    sub_144d9c130(v36);
                }
            } else {
                *(uint32_u *)v28 = v32;
                *(uint32_u *)(((char *)(v27)) + 36) = v30;
                *(uint32_u *)v29 = 0;
            }
            v37 = ((char *)(v27)) + 40;
            *(uint64_u *)v37 = 0;
            v38 = ((char *)(v19)) + 24;
            *(uint64_u *)v38 = 0;
            *(uint64_u *)v37 = *(uint64_u *)v38;
            *(uint32_u *)v31 = 0;
            v39 = ((char *)(v27)) + 48;
            *(uint128_u *)v39 = 0;
            v40 = ((char *)(v19)) + 36;
            v41 = *(uint32_u *)v40;
            v42 = ((char *)(v19)) + 32;
            v43 = *(uint32_u *)v42;
            if (((v43 != 0) | (v41 == 0)) != 1) {
                v44 = (void *)sub_144d9c140(8, ((uint64_t)v41 << 3) + ((uint64_t)v41 << 4));
                v45 = ((char *)(v27)) + 56;
                *(ptr_u *)v45 = v44;
                if (v44 == NULL) {
                    __trap("bp");
                }
                *(uint32_u *)v39 = v41;
                v46 = *(uint32_u *)v40;
                memcpy(v44, ((void *)(*(uint64_u *)(((char *)(v19)) + 40))), (v46 << 3) + (v46 << 4));
                v47 = *(uint64_u *)v45;
                *(uint64_u *)v42 = 0;
                *(uint64_u *)v39 = *(uint64_u *)v42;
                if (v47 != 0) {
                    sub_144d9c130(v47);
                }
            } else {
                *(uint32_u *)v39 = v43;
                *(uint32_u *)(((char *)(v27)) + 52) = v41;
                *(uint32_u *)v40 = 0;
            }
            v48 = ((char *)(v27)) + 56;
            *(uint64_u *)v48 = 0;
            v49 = ((char *)(v19)) + 40;
            *(uint64_u *)v49 = 0;
            *(uint64_u *)v48 = *(uint64_u *)v49;
            *(uint32_u *)v42 = 0;
            v50 = ((char *)(v27)) + 64;
            *(uint128_u *)v50 = 0;
            v51 = ((char *)(v19)) + 52;
            v52 = *(uint32_u *)v51;
            v53 = ((char *)(v19)) + 48;
            v54 = *(uint32_u *)v53;
            if (((v54 != 0) | (v52 == 0)) != 1) {
                v55 = (void *)sub_144d9c140(4, ((uint64_t)v52 << 2) + ((uint64_t)v52 << 3));
                v56 = ((char *)(v27)) + 72;
                *(ptr_u *)v56 = v55;
                if (v55 == NULL) {
                    __trap("bp");
                }
                *(uint32_u *)v50 = v52;
                v57 = *(uint32_u *)v51;
                memcpy(v55, ((void *)(*(uint64_u *)(((char *)(v19)) + 56))), (v57 << 2) + (v57 << 3));
                v58 = *(uint64_u *)v56;
                *(uint64_u *)v53 = 0;
                *(uint64_u *)v50 = *(uint64_u *)v53;
                if (v58 != 0) {
                    sub_144d9c130(v58);
                }
            } else {
                *(uint32_u *)v50 = v54;
                *(uint32_u *)(((char *)(v27)) + 68) = v52;
            }
            v59 = ((char *)(v27)) + 72;
            *(uint64_u *)v59 = 0;
            v60 = ((char *)(v19)) + 56;
            *(uint64_u *)v60 = 0;
            *(uint64_u *)v59 = *(uint64_u *)v60;
            *(uint8_t *)v17 = 128;
            *(uint32_u *)v53 = 0;
            *(uint32_u *)v51 = 0;
            v61 = *(uint64_u *)v60;
            if (v61 != 0) {
                sub_144d9c130(v61);
            }
            *(uint32_u *)v53 = 0;
            *(uint64_u *)v60 = 0;
            *(uint32_u *)v40 = 0;
            v62 = *(uint64_u *)v49;
            if (v62 != 0) {
                sub_144d9c130(v62);
            }
            *(uint32_u *)v42 = 0;
            *(uint64_u *)v49 = 0;
            *(uint32_u *)v29 = 0;
            v63 = *(uint64_u *)v38;
            if (v63 != 0) {
                sub_144d9c130(v63);
            }
            *(uint32_u *)v31 = 0;
            *(uint64_u *)v38 = 0;
        continue_b22:
            v16 = v16 + 1;
        } while (v16 != 16);
        v14 = ((char *)(v14)) + 1040;
    } while ((uint64_t)v14 != v13);
    if (v1 == NULL) {
        return;
    }
    sub_144d9c130(((uint64_t)(v1))); return;
}

void sub_1435565f0(struct s_1435565f0_0 *a1, uint32_t a2)
{
    void *v1, *v14, *v15, *v17, *v18, *v19, *v23, *v27, *v28, *v29, *v31, *v33, *v34, *v37, *v38, *v39,
        *v40, *v42, *v44, *v45, *v48, *v49, *v50, *v51, *v53, *v55, *v56, *v59, *v60, *v61, *v62, *v64,
        *v66, *v67, *v70, *v71;
    uint32_t v2, v20, v21, v25, v30, v32, v41, v43, v52, v54, v63, v65;
    uint64_t v3, v4, v5, v6, v7, v8, v9, v10, v11, v12, v13, v16, v22, v26, v35, v36, v46, v47, v57, v58,
        v68, v69, v72, v73, v74, v75;
    uint128_t v24;

    v1 = (void *)a1->f0x8_64;
    v2 = a1->f0x0_32;
    v3 = mulhi_u64((uint64_t)(a2 > 16 ? a2 : 16) * 100 + 86, 0x2f149902f149903) - 1;
    v4 = (v3 >> 1) | v3;
    v5 = (v4 >> 2) | v4;
    v6 = (v5 >> 4) | v5;
    v7 = (v6 >> 8) | v6;
    v8 = (v7 >> 16) | v7;
    v9 = ((v8 >> 32) | v8) + 1;
    v10 = (v9 >> 4) * 1424;
    v11 = sub_144d9c140(16, v10);
    a1->f0x8_64 = v11;
    a1->f0x0_32 = (uint32_t)(v9 >> 4);
    v12 = 0;
    do {
        *(uint64_u *)(v11 + v12) = 0x8080808080808080;
        *(uint64_u *)(((char *)((void *)(v11 + v12))) + 8) = 0x8080808080808080;
        v12 = v12 + 1424;
    } while (v10 != v12);
    if (v2 == 0) {
        if (v1 == NULL) {
            return;
        }
        sub_144d9c130(((uint64_t)(v1))); return;
    }
    v13 = (uint64_t)v2 * 1424 + (uint64_t)v1;
    v14 = v1;
    for (;;) {
        v15 = ((char *)(v14)) + 16;
        v16 = 0;
        do {
            v17 = ((char *)(v14)) + v16;
            if (sub_overflow_s8(0, *(uint8_t *)v17)) goto continue_b26;
            v18 = (void *)a1->f0x8_64;
            v19 = ((char *)(v15)) + v16 * 88;
            v20 = *(uint32_u *)v19;
            v21 = a1->f0x0_32 - 1;
            v22 = (v20 >> 7) & v21;
            for (;;) {
                v23 = ((char *)(v18)) + v22 * 1424;
                v24 = *(uint128_t *)v23;
                v25 = movemask8x16(v_select8x16(v24, v_neg8x16(v24), v24) & v_ne8x16(v24, 0));
                if (v25 != 0) break;
                v22 = ((uint32_t)v22 + 1) & v21;
            }
            v26 = ctz32(v25);
            *(uint8_t *)(((char *)(v23)) + v26) = (uint8_t)v20 & 0x7f;
            v27 = ((char *)(v23)) + v26 * 88;
            *(uint32_u *)(((char *)(v27)) + 16) = *(uint32_u *)v19;
            *(uint64_u *)(((char *)(v27)) + 24) = *(uint64_u *)(((char *)(v19)) + 8);
            v28 = ((char *)(v27)) + 32;
            *(uint128_u *)v28 = 0;
            v29 = ((char *)(v19)) + 20;
            v30 = *(uint32_u *)v29;
            v31 = ((char *)(v19)) + 16;
            v32 = *(uint32_u *)v31;
            if (((v32 != 0) | (v30 == 0)) != 1) {
                v33 = (void *)sub_144d9c140(4, ((uint64_t)v30 << 2) + ((uint64_t)v30 << 3));
                v34 = ((char *)(v27)) + 40;
                *(ptr_u *)v34 = v33;
                if (v33 == NULL) {
                    __trap("bp");
                }
                *(uint32_u *)v28 = v30;
                v35 = *(uint32_u *)v29;
                memcpy(v33, ((void *)(*(uint64_u *)(((char *)(v19)) + 24))), (v35 << 2) + (v35 << 3));
                v36 = *(uint64_u *)v34;
                *(uint64_u *)v31 = 0;
                *(uint64_u *)v28 = *(uint64_u *)v31;
                if (v36 != 0) {
                    sub_144d9c130(v36);
                }
            } else {
                *(uint32_u *)v28 = v32;
                *(uint32_u *)(((char *)(v27)) + 36) = v30;
                *(uint32_u *)v29 = 0;
            }
            v37 = ((char *)(v27)) + 40;
            *(uint64_u *)v37 = 0;
            v38 = ((char *)(v19)) + 24;
            *(uint64_u *)v38 = 0;
            *(uint64_u *)v37 = *(uint64_u *)v38;
            *(uint32_u *)v31 = 0;
            v39 = ((char *)(v27)) + 48;
            *(uint128_u *)v39 = 0;
            v40 = ((char *)(v19)) + 36;
            v41 = *(uint32_u *)v40;
            v42 = ((char *)(v19)) + 32;
            v43 = *(uint32_u *)v42;
            if (((v43 != 0) | (v41 == 0)) != 1) {
                v44 = (void *)sub_144d9c140(4, ((uint64_t)v41 << 2) + ((uint64_t)v41 << 3));
                v45 = ((char *)(v27)) + 56;
                *(ptr_u *)v45 = v44;
                if (v44 == NULL) {
                    __trap("bp");
                }
                *(uint32_u *)v39 = v41;
                v46 = *(uint32_u *)v40;
                memcpy(v44, ((void *)(*(uint64_u *)(((char *)(v19)) + 40))), (v46 << 2) + (v46 << 3));
                v47 = *(uint64_u *)v45;
                *(uint64_u *)v42 = 0;
                *(uint64_u *)v39 = *(uint64_u *)v42;
                if (v47 != 0) {
                    sub_144d9c130(v47);
                }
            } else {
                *(uint32_u *)v39 = v43;
                *(uint32_u *)(((char *)(v27)) + 52) = v41;
                *(uint32_u *)v40 = 0;
            }
            v48 = ((char *)(v27)) + 56;
            *(uint64_u *)v48 = 0;
            v49 = ((char *)(v19)) + 40;
            *(uint64_u *)v49 = 0;
            *(uint64_u *)v48 = *(uint64_u *)v49;
            *(uint32_u *)v42 = 0;
            v50 = ((char *)(v27)) + 64;
            *(uint128_u *)v50 = 0;
            v51 = ((char *)(v19)) + 52;
            v52 = *(uint32_u *)v51;
            v53 = ((char *)(v19)) + 48;
            v54 = *(uint32_u *)v53;
            if (((v54 != 0) | (v52 == 0)) != 1) {
                v55 = (void *)sub_144d9c140(4, ((uint64_t)v52 << 2) + ((uint64_t)v52 << 3));
                v56 = ((char *)(v27)) + 72;
                *(ptr_u *)v56 = v55;
                if (v55 == NULL) {
                    __trap("bp");
                }
                *(uint32_u *)v50 = v52;
                v57 = *(uint32_u *)v51;
                memcpy(v55, ((void *)(*(uint64_u *)(((char *)(v19)) + 56))), (v57 << 2) + (v57 << 3));
                v58 = *(uint64_u *)v56;
                *(uint64_u *)v53 = 0;
                *(uint64_u *)v50 = *(uint64_u *)v53;
                if (v58 != 0) {
                    sub_144d9c130(v58);
                }
            } else {
                *(uint32_u *)v50 = v54;
                *(uint32_u *)(((char *)(v27)) + 68) = v52;
                *(uint32_u *)v51 = 0;
            }
            v59 = ((char *)(v27)) + 72;
            *(uint64_u *)v59 = 0;
            v60 = ((char *)(v19)) + 56;
            *(uint64_u *)v60 = 0;
            *(uint64_u *)v59 = *(uint64_u *)v60;
            *(uint32_u *)v53 = 0;
            v61 = ((char *)(v27)) + 80;
            *(uint128_u *)v61 = 0;
            v62 = ((char *)(v19)) + 68;
            v63 = *(uint32_u *)v62;
            v64 = ((char *)(v19)) + 64;
            v65 = *(uint32_u *)v64;
            if (((v65 != 0) | (v63 == 0)) != 1) {
                v66 = (void *)sub_144d9c140(8, ((uint64_t)v63 << 3) + ((uint64_t)v63 << 4));
                v67 = ((char *)(v27)) + 88;
                *(ptr_u *)v67 = v66;
                if (v66 == NULL) {
                    __trap("bp");
                }
                *(uint32_u *)v61 = v63;
                v68 = *(uint32_u *)v62;
                memcpy(v66, ((void *)(*(uint64_u *)(((char *)(v19)) + 72))), (v68 << 3) + (v68 << 4));
                v69 = *(uint64_u *)v67;
                *(uint64_u *)v64 = 0;
                *(uint64_u *)v61 = *(uint64_u *)v64;
                if (v69 != 0) {
                    sub_144d9c130(v69);
                }
            } else {
                *(uint32_u *)v61 = v65;
                *(uint32_u *)(((char *)(v27)) + 84) = v63;
            }
            v70 = ((char *)(v27)) + 88;
            *(uint64_u *)v70 = 0;
            v71 = ((char *)(v19)) + 72;
            *(uint64_u *)v71 = 0;
            *(uint64_u *)v70 = *(uint64_u *)v71;
            *(uint32_u *)v64 = 0;
            *(uint32_u *)(((char *)(v27)) + 96) = *(uint32_u *)(((char *)(v19)) + 80);
            *(uint8_t *)v17 = 128;
            *(uint32_u *)v62 = 0;
            v72 = *(uint64_u *)v71;
            if (v72 != 0) {
                sub_144d9c130(v72);
            }
            *(uint32_u *)v64 = 0;
            *(uint64_u *)v71 = 0;
            *(uint32_u *)v51 = 0;
            v73 = *(uint64_u *)v60;
            if (v73 != 0) {
                sub_144d9c130(v73);
            }
            *(uint32_u *)v53 = 0;
            *(uint64_u *)v60 = 0;
            *(uint32_u *)v40 = 0;
            v74 = *(uint64_u *)v49;
            if (v74 != 0) {
                sub_144d9c130(v74);
            }
            *(uint32_u *)v42 = 0;
            *(uint64_u *)v49 = 0;
            *(uint32_u *)v29 = 0;
            v75 = *(uint64_u *)v38;
            if (v75 != 0) {
                sub_144d9c130(v75);
            }
            *(uint32_u *)v31 = 0;
            *(uint64_u *)v38 = 0;
        continue_b26:
            v16 = v16 + 1;
        } while (v16 != 16);
        v14 = ((char *)(v14)) + 1424;
        if ((uint64_t)v14 == v13) {
            if (v1 == NULL) {
                return;
            }
            sub_144d9c130(((uint64_t)(v1))); return;
        }
    }
}

void sub_143556af0(struct s_143556af0_0 *a1, uint32_t a2)
{
    void *v1, *v15, *v16, *v18, *v19, *v20, *v24, *v28, *v31, *v32, *v34, *v36, *v37, *v40, *v41, *v42,
        *v43, *v45, *v47, *v48, *v51, *v52, *v53, *v54, *v56, *v58, *v59, *v62, *v63, *v64, *v65, *v67,
        *v69, *v70, *v73, *v74;
    uint32_t v2, v21, v22, v26, v33, v35, v44, v46, v55, v57, v66, v68;
    uint64_t v3, v4, v5, v6, v7, v8, v9, v10, v11, v12, v13, v14, v17, v23, v27, v38, v39, v49, v50, v60,
        v61, v71, v72, v75, v76, v77, v78;
    uint128_t v25;
    v256_t v29, v30;

    v1 = (void *)a1->f0x8_64;
    v2 = a1->f0x0_32;
    v3 = mulhi_u64((uint64_t)(a2 > 16 ? a2 : 16) * 100 + 86, 0x2f149902f149903) - 1;
    v4 = (v3 >> 1) | v3;
    v5 = (v4 >> 2) | v4;
    v6 = (v5 >> 4) | v5;
    v7 = (v6 >> 8) | v6;
    v8 = (v7 >> 16) | v7;
    v9 = ((v8 >> 32) | v8) + 1;
    v10 = (v9 >> 4) * 2832;
    v11 = sub_144d9c140(16, v10);
    a1->f0x8_64 = v11;
    a1->f0x0_32 = (uint32_t)(v9 >> 4);
    v12 = 0;
    do {
        *(uint64_u *)(v11 + v12) = 0x8080808080808080;
        *(uint64_u *)(((char *)((void *)(v11 + v12))) + 8) = 0x8080808080808080;
        v12 = v12 + 2832;
    } while (v10 != v12);
    if (v2 == 0) {
        if (v1 == NULL) {
            return;
        }
        sub_144d9c130(((uint64_t)(v1))); return;
    }
    v13 = (uint64_t)v2 * 2832 + (uint64_t)v1;
    v14 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5192;
    v15 = v1;
    for (;;) {
        v16 = ((char *)(v15)) + 16;
        v17 = 0;
        do {
            v18 = ((char *)(v15)) + v17;
            if (sub_overflow_s8(0, *(uint8_t *)v18)) goto continue_b30;
            v19 = (void *)a1->f0x8_64;
            v20 = ((char *)(v16)) + v17 * 176;
            v21 = *(uint32_u *)v20;
            v22 = a1->f0x0_32 - 1;
            v23 = (v21 >> 7) & v22;
            for (;;) {
                v24 = ((char *)(v19)) + v23 * 2832;
                v25 = *(uint128_t *)v24;
                v26 = movemask8x16(v_select8x16(v25, v_neg8x16(v25), v25) & v_ne8x16(v25, 0));
                if (v26 != 0) break;
                v23 = ((uint32_t)v23 + 1) & v22;
            }
            v27 = ctz32(v26);
            *(uint8_t *)(((char *)(v24)) + v27) = (uint8_t)v21 & 0x7f;
            v28 = ((char *)(v24)) + v27 * 176;
            *(uint32_u *)(((char *)(v28)) + 16) = *(uint32_u *)v20;
            *(uint32_u *)(((char *)(v28)) + 24) = *(uint32_u *)(((char *)(v20)) + 8);
            if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                sub_1455db994();
            }
            if (*(uint64_u *)v14 == 0) {
                *(uint32_u *)(((char *)(v28)) + 28) = 0;
            }
            *(uint32_u *)(((char *)(v28)) + 28) = *(uint32_u *)(((char *)(v20)) + 12);
            v29 = *(v256_u *)(((char *)(v20)) + 48);
            v30 = *(v256_u *)(((char *)(v20)) + 80);
            *(v256_u *)(((char *)(v28)) + 32) = *(v256_u *)(((char *)(v20)) + 16);
            *(v256_u *)(((char *)(v28)) + 64) = v29;
            *(v256_u *)(((char *)(v28)) + 96) = v30;
            v31 = ((char *)(v28)) + 128;
            *(uint128_u *)v31 = 0;
            v32 = ((char *)(v20)) + 116;
            v33 = *(uint32_u *)v32;
            v34 = ((char *)(v20)) + 112;
            v35 = *(uint32_u *)v34;
            if (((v35 != 0) | (v33 == 0)) != 1) {
                v36 = (void *)sub_144d9c140(4, ((uint64_t)v33 << 2) + ((uint64_t)v33 << 3));
                v37 = ((char *)(v28)) + 136;
                *(ptr_u *)v37 = v36;
                if (v36 == NULL) {
                    __trap("bp");
                }
                *(uint32_u *)v31 = v33;
                v38 = *(uint32_u *)v32;
                memcpy(v36, ((void *)(*(uint64_u *)(((char *)(v20)) + 120))), (v38 << 2) + (v38 << 3));
                v39 = *(uint64_u *)v37;
                *(uint64_u *)v34 = 0;
                *(uint64_u *)v31 = *(uint64_u *)v34;
                if (v39 != 0) {
                    sub_144d9c130(v39);
                }
            } else {
                *(uint32_u *)v31 = v35;
                *(uint32_u *)(((char *)(v28)) + 132) = v33;
                *(uint32_u *)v32 = 0;
            }
            v40 = ((char *)(v28)) + 136;
            *(uint64_u *)v40 = 0;
            v41 = ((char *)(v20)) + 120;
            *(uint64_u *)v41 = 0;
            *(uint64_u *)v40 = *(uint64_u *)v41;
            *(uint32_u *)v34 = 0;
            v42 = ((char *)(v28)) + 144;
            *(uint128_u *)v42 = 0;
            v43 = ((char *)(v20)) + 132;
            v44 = *(uint32_u *)v43;
            v45 = ((char *)(v20)) + 128;
            v46 = *(uint32_u *)v45;
            if (((v46 != 0) | (v44 == 0)) != 1) {
                v47 = (void *)sub_144d9c140(4, ((uint64_t)v44 << 2) + ((uint64_t)v44 << 3));
                v48 = ((char *)(v28)) + 152;
                *(ptr_u *)v48 = v47;
                if (v47 == NULL) {
                    __trap("bp");
                }
                *(uint32_u *)v42 = v44;
                v49 = *(uint32_u *)v43;
                memcpy(v47, ((void *)(*(uint64_u *)(((char *)(v20)) + 136))), (v49 << 2) + (v49 << 3));
                v50 = *(uint64_u *)v48;
                *(uint64_u *)v45 = 0;
                *(uint64_u *)v42 = *(uint64_u *)v45;
                if (v50 != 0) {
                    sub_144d9c130(v50);
                }
            } else {
                *(uint32_u *)v42 = v46;
                *(uint32_u *)(((char *)(v28)) + 148) = v44;
                *(uint32_u *)v43 = 0;
            }
            v51 = ((char *)(v28)) + 152;
            *(uint64_u *)v51 = 0;
            v52 = ((char *)(v20)) + 136;
            *(uint64_u *)v52 = 0;
            *(uint64_u *)v51 = *(uint64_u *)v52;
            *(uint32_u *)v45 = 0;
            v53 = ((char *)(v28)) + 160;
            *(uint128_u *)v53 = 0;
            v54 = ((char *)(v20)) + 148;
            v55 = *(uint32_u *)v54;
            v56 = ((char *)(v20)) + 144;
            v57 = *(uint32_u *)v56;
            if (((v57 != 0) | (v55 == 0)) != 1) {
                v58 = (void *)sub_144d9c140(4, ((uint64_t)v55 << 2) + ((uint64_t)v55 << 3));
                v59 = ((char *)(v28)) + 168;
                *(ptr_u *)v59 = v58;
                if (v58 == NULL) {
                    __trap("bp");
                }
                *(uint32_u *)v53 = v55;
                v60 = *(uint32_u *)v54;
                memcpy(v58, ((void *)(*(uint64_u *)(((char *)(v20)) + 152))), (v60 << 2) + (v60 << 3));
                v61 = *(uint64_u *)v59;
                *(uint64_u *)v56 = 0;
                *(uint64_u *)v53 = *(uint64_u *)v56;
                if (v61 != 0) {
                    sub_144d9c130(v61);
                }
            } else {
                *(uint32_u *)v53 = v57;
                *(uint32_u *)(((char *)(v28)) + 164) = v55;
                *(uint32_u *)v54 = 0;
            }
            v62 = ((char *)(v28)) + 168;
            *(uint64_u *)v62 = 0;
            v63 = ((char *)(v20)) + 152;
            *(uint64_u *)v63 = 0;
            *(uint64_u *)v62 = *(uint64_u *)v63;
            *(uint32_u *)v56 = 0;
            v64 = ((char *)(v28)) + 176;
            *(uint128_u *)v64 = 0;
            v65 = ((char *)(v20)) + 164;
            v66 = *(uint32_u *)v65;
            v67 = ((char *)(v20)) + 160;
            v68 = *(uint32_u *)v67;
            if (((v68 != 0) | (v66 == 0)) != 1) {
                v69 = (void *)sub_144d9c140(8, ((uint64_t)v66 << 3) + ((uint64_t)v66 << 4));
                v70 = ((char *)(v28)) + 184;
                *(ptr_u *)v70 = v69;
                if (v69 == NULL) {
                    __trap("bp");
                }
                *(uint32_u *)v64 = v66;
                v71 = *(uint32_u *)v65;
                memcpy(v69, ((void *)(*(uint64_u *)(((char *)(v20)) + 168))), (v71 << 3) + (v71 << 4));
                v72 = *(uint64_u *)v70;
                *(uint64_u *)v67 = 0;
                *(uint64_u *)v64 = *(uint64_u *)v67;
                if (v72 != 0) {
                    sub_144d9c130(v72);
                }
            } else {
                *(uint32_u *)v64 = v68;
                *(uint32_u *)(((char *)(v28)) + 180) = v66;
            }
            v73 = ((char *)(v28)) + 184;
            *(uint64_u *)v73 = 0;
            v74 = ((char *)(v20)) + 168;
            *(uint64_u *)v74 = 0;
            *(uint64_u *)v73 = *(uint64_u *)v74;
            *(uint8_t *)v18 = 128;
            *(uint32_u *)v67 = 0;
            *(uint32_u *)v65 = 0;
            v75 = *(uint64_u *)v74;
            if (v75 != 0) {
                sub_144d9c130(v75);
            }
            *(uint32_u *)v67 = 0;
            *(uint64_u *)v74 = 0;
            *(uint32_u *)v54 = 0;
            v76 = *(uint64_u *)v63;
            if (v76 != 0) {
                sub_144d9c130(v76);
            }
            *(uint32_u *)v56 = 0;
            *(uint64_u *)v63 = 0;
            *(uint32_u *)v43 = 0;
            v77 = *(uint64_u *)v52;
            if (v77 != 0) {
                sub_144d9c130(v77);
            }
            *(uint32_u *)v45 = 0;
            *(uint64_u *)v52 = 0;
            *(uint32_u *)v32 = 0;
            v78 = *(uint64_u *)v41;
            if (v78 != 0) {
                sub_144d9c130(v78);
            }
            *(uint32_u *)v34 = 0;
            *(uint64_u *)v41 = 0;
        continue_b30:
            v17 = v17 + 1;
        } while (v17 != 16);
        v15 = ((char *)(v15)) + 2832;
        if (__builtin_expect(!!((uint64_t)v15 == v13), 1)) {
            if (v1 == NULL) {
                return;
            }
            sub_144d9c130(((uint64_t)(v1))); return;
        }
    }
}

void sub_143557160(struct s_143557160_0 *a1, uint32_t a2)
{
    void *v1, *v14, *v15, *v17, *v18, *v19, *v23, *v27, *v28, *v29, *v31, *v33, *v34, *v37, *v38, *v39,
        *v40, *v42, *v45, *v47, *v48, *v49, *v50, *v52, *v54, *v55, *v58, *v59;
    int32_t v2, v20, v21, v25, v30, v32, v41, v43, v51, v53;
    uint64_t v3, v4, v5, v6, v7, v8, v9, v10, v11, v12, v13, v16, v22, v26, v35, v36, v44, v46, v56, v57,
        v60, v61, v62;
    uint128_t v24;

    v1 = (void *)a1->f0x8_64;
    v2 = a1->f0x0_32;
    v3 = mulhi_u64((uint64_t)(a2 > 16 ? a2 : 16) * 100 + 86, 0x2f149902f149903) - 1;
    v4 = (v3 >> 1) | v3;
    v5 = (v4 >> 2) | v4;
    v6 = (v5 >> 4) | v5;
    v7 = (v6 >> 8) | v6;
    v8 = (v7 >> 16) | v7;
    v9 = ((v8 >> 32) | v8) + 1;
    v10 = (v9 >> 4) * 912;
    v11 = sub_144d9c140(16, v10);
    a1->f0x8_64 = v11;
    a1->f0x0_32 = (uint32_t)(v9 >> 4);
    v12 = 0;
    do {
        *(uint64_u *)(v11 + v12) = 0x8080808080808080;
        *(uint64_u *)(((char *)((void *)(v11 + v12))) + 8) = 0x8080808080808080;
        v12 = v12 + 912;
    } while (v10 != v12);
    if (v2 == 0) {
        if (v1 == NULL) {
            return;
        }
        sub_144d9c130(((uint64_t)(v1))); return;
    }
    v13 = (uint64_t)v2 * 912 + (uint64_t)v1;
    v14 = v1;
    do {
        v15 = ((char *)(v14)) + 16;
        v16 = 0;
        do {
            v17 = ((char *)(v14)) + v16;
            if (sub_overflow_s8(0, *(uint8_t *)v17)) goto continue_b22;
            v18 = (void *)a1->f0x8_64;
            v19 = ((char *)(v15)) + v16 * 56;
            v20 = *(uint32_u *)v19;
            v21 = a1->f0x0_32 - 1;
            v22 = (v20 >> 7) & v21;
            for (;;) {
                v23 = ((char *)(v18)) + v22 * 912;
                v24 = *(uint128_t *)v23;
                v25 = movemask8x16(v_select8x16(v24, v_neg8x16(v24), v24) & v_ne8x16(v24, 0));
                if (v25 != 0) break;
                v22 = ((uint32_t)v22 + 1) & v21;
            }
            v26 = ctz32(v25);
            *(uint8_t *)(((char *)(v23)) + v26) = (uint8_t)v20 & 0x7f;
            v27 = ((char *)(v23)) + v26 * 56;
            *(uint32_u *)(((char *)(v27)) + 16) = *(uint32_u *)v19;
            v28 = ((char *)(v27)) + 24;
            *(uint128_u *)v28 = 0;
            v29 = ((char *)(v19)) + 12;
            v30 = *(uint32_u *)v29;
            v31 = ((char *)(v19)) + 8;
            v32 = *(uint32_u *)v31;
            if (__builtin_expect(!!(((v32 != 0) | (v30 == 0)) != 1), 0)) {
                v33 = (void *)sub_144d9c140(4, ((uint64_t)v30 << 2) + ((uint64_t)v30 << 3));
                v34 = ((char *)(v27)) + 32;
                *(ptr_u *)v34 = v33;
                if (v33 == NULL) {
                    __trap("bp");
                }
                *(uint32_u *)v28 = v30;
                v35 = *(uint32_u *)v29;
                memcpy(v33, ((void *)(*(uint64_u *)(((char *)(v19)) + 16))), (v35 << 2) + (v35 << 3));
                v36 = *(uint64_u *)v34;
                *(uint64_u *)v31 = 0;
                *(uint64_u *)v28 = *(uint64_u *)v31;
                if (v36 != 0) {
                    sub_144d9c130(v36);
                }
            } else {
                *(uint32_u *)v28 = v32;
                *(uint32_u *)(((char *)(v27)) + 28) = v30;
                *(uint32_u *)v29 = 0;
            }
            v37 = ((char *)(v27)) + 32;
            *(uint64_u *)v37 = 0;
            v38 = ((char *)(v19)) + 16;
            *(uint64_u *)v38 = 0;
            *(uint64_u *)v37 = *(uint64_u *)v38;
            *(uint32_u *)v31 = 0;
            v39 = ((char *)(v27)) + 40;
            *(uint128_u *)v39 = 0;
            v40 = ((char *)(v19)) + 28;
            v41 = *(uint32_u *)v40;
            v42 = ((char *)(v19)) + 24;
            v43 = *(uint32_u *)v42;
            if (__builtin_expect(!!(((v43 != 0) | (v41 == 0)) != 1), 1)) {
                sub_145a4d9c0(((struct s_140058f30_0 *)(v39)), v41);
                v44 = *(uint32_u *)v40;
                v45 = ((char *)(v27)) + 48;
                memcpy(((void *)(*(uint64_u *)v45)), ((void *)(*(uint64_u *)(((char *)(v19)) + 32))), (v44 << 2) + (v44 << 3));
                v46 = *(uint64_u *)v45;
                *(uint64_u *)v42 = 0;
                *(uint64_u *)v39 = *(uint64_u *)v42;
                if (v46 != 0) {
                    sub_144d9c130(v46);
                }
            } else {
                *(uint32_u *)v39 = v43;
                *(uint32_u *)(((char *)(v27)) + 44) = v41;
                *(uint32_u *)v40 = 0;
            }
            v47 = ((char *)(v27)) + 48;
            *(uint64_u *)v47 = 0;
            v48 = ((char *)(v19)) + 32;
            *(uint64_u *)v48 = 0;
            *(uint64_u *)v47 = *(uint64_u *)v48;
            *(uint32_u *)v42 = 0;
            v49 = ((char *)(v27)) + 56;
            *(uint128_u *)v49 = 0;
            v50 = ((char *)(v19)) + 44;
            v51 = *(uint32_u *)v50;
            v52 = ((char *)(v19)) + 40;
            v53 = *(uint32_u *)v52;
            if (__builtin_expect(!!(((v53 != 0) | (v51 == 0)) != 1), 0)) {
                v54 = (void *)sub_144d9c140(4, ((uint64_t)v51 << 2) + ((uint64_t)v51 << 3));
                v55 = ((char *)(v27)) + 64;
                *(ptr_u *)v55 = v54;
                if (v54 == NULL) {
                    __trap("bp");
                }
                *(uint32_u *)v49 = v51;
                v56 = *(uint32_u *)v50;
                memcpy(v54, ((void *)(*(uint64_u *)(((char *)(v19)) + 48))), (v56 << 2) + (v56 << 3));
                v57 = *(uint64_u *)v55;
                *(uint64_u *)v52 = 0;
                *(uint64_u *)v49 = *(uint64_u *)v52;
                if (v57 != 0) {
                    sub_144d9c130(v57);
                }
            } else {
                *(uint32_u *)v49 = v53;
                *(uint32_u *)(((char *)(v27)) + 60) = v51;
            }
            v58 = ((char *)(v27)) + 64;
            *(uint64_u *)v58 = 0;
            v59 = ((char *)(v19)) + 48;
            *(uint64_u *)v59 = 0;
            *(uint64_u *)v58 = *(uint64_u *)v59;
            *(uint32_u *)v52 = 0;
            *(uint8_t *)v17 = 128;
            *(uint32_u *)v50 = 0;
            v60 = *(uint64_u *)v59;
            if (v60 != 0) {
                sub_144d9c130(v60);
            }
            *(uint32_u *)v52 = 0;
            *(uint64_u *)v59 = 0;
            *(uint32_u *)v40 = 0;
            v61 = *(uint64_u *)v48;
            if (v61 != 0) {
                sub_144d9c130(v61);
            }
            *(uint32_u *)v42 = 0;
            *(uint64_u *)v48 = 0;
            *(uint32_u *)v29 = 0;
            v62 = *(uint64_u *)v38;
            if (v62 != 0) {
                sub_144d9c130(v62);
            }
            *(uint32_u *)v31 = 0;
            *(uint64_u *)v38 = 0;
        continue_b22:
            v16 = v16 + 1;
        } while (v16 != 16);
        v14 = ((char *)(v14)) + 912;
    } while ((uint64_t)v14 != v13);
    if (v1 == NULL) {
        return;
    }
    sub_144d9c130(((uint64_t)(v1))); return;
}

struct class_14659e650 *sub_143557560(void)
{
    return ((struct class_14659e650 *)(*(ptr_u *)&g_146b535e0));
}

void sub_143557570(uint64_t a1, struct s_143557570_1 *a2)
{
    struct s_143557570_32 *v1;
    uint32_t v2, v5;
    uint64_t v3, v6, v7, v10;
    void *v4, *v8, *v9;

    v1 = (struct s_143557570_32 *)a2->f0x20_64;
    v2 = a2->f0x1c_32;
    if (v2 != 0) {
        v3 = (uint64_t)v2 * 24 + (uint64_t)v1;
        do {
            v4 = (void *)v1->f0x10_64;
            v5 = v1->f0xc_32;
            if (v5 != 0) {
                v6 = (uint64_t)v5 << 5;
                v7 = 0;
                do {
                    v8 = ((char *)(v4)) + v7;
                    *(uint32_u *)(((char *)(v8)) + 20) = 0;
                    v9 = ((char *)(v8)) + 24;
                    v10 = *(uint64_u *)v9;
                    if (v10 != 0) {
                        sub_144d9c130(v10);
                    }
                    *(uint32_u *)(((char *)(v8)) + 16) = 0;
                    *(uint64_u *)v9 = 0;
                    v7 = v7 + 32;
                } while (v6 != v7);
                v4 = (void *)v1->f0x10_64;
            }
            v1->f0xc_32 = 0;
            if (v4 != NULL) {
                sub_144d9c130(((uint64_t)(v4)));
            }
            v1->f0x8_32 = 0;
            v1->f0x10_64 = 0;
            v1 = ((struct s_14000cce0_41 *)(((char *)((void *)v1)) + 24));
        } while ((uint64_t)v1 != v3);
        v1 = (struct s_143557570_32 *)a2->f0x20_64;
    }
    a2->f0x1c_32 = 0;
    if (v1 != NULL) {
        sub_144d9c130(((uint64_t)(v1)));
    }
    a2->f0x18_32 = 0;
    a2->f0x20_64 = 0;
    return;
}

struct class_14659e650 *sub_143557630(void)
{
    return ((struct class_14659e650 *)(*(ptr_u *)&g_146b53478));
}

void sub_143557640(uint64_t a1, struct s_143557640_1 *a2)
{
    void *v1, *v5, *v6;
    uint32_t v2;
    uint64_t v3, v4, v7;

    v1 = (void *)a2->f0x10_64;
    v2 = a2->f0xc_32;
    if (v2 != 0) {
        v3 = (uint64_t)v2 << 5;
        v4 = 0;
        do {
            v5 = ((char *)(v1)) + v4;
            *(uint32_u *)(((char *)(v5)) + 20) = 0;
            v6 = ((char *)(v5)) + 24;
            v7 = *(uint64_u *)v6;
            if (v7 != 0) {
                sub_144d9c130(v7);
            }
            *(uint32_u *)(((char *)(v5)) + 16) = 0;
            *(uint64_u *)v6 = 0;
            v4 = v4 + 32;
        } while (v3 != v4);
        v1 = (void *)a2->f0x10_64;
    }
    a2->f0xc_32 = 0;
    if (v1 != NULL) {
        sub_144d9c130(((uint64_t)(v1)));
    }
    a2->f0x8_32 = 0;
    a2->f0x10_64 = 0;
    return;
}

struct class_14659e650 *sub_1435576c0(void)
{
    return ((struct class_14659e650 *)(*(ptr_u *)&g_146b53380));
}

struct s_143557710_0 *sub_1435576d0(void)
{
    struct s_143557710_0 *v1;

    v1 = (struct s_143557710_0 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(32, 8);
    if (v1 != NULL) {
        sub_143557710(v1);
    }
    return v1;
}

void sub_143557700(uint64_t a1, struct s_143557710_0 *a2)
{
    if (a2 == NULL) {
        return;
    }
    sub_143557710(a2); return;
}

struct s_143557710_0 *sub_143557710(struct s_143557710_0 *a1)
{
    a1->f0x6_64 = 0;
    a1->f0x0_64 = 0;
    *(uint128_u *)(((char *)((void *)a1)) + 16) = 0;
    return a1;
}

struct class_146470430 *sub_143557730(void)
{
    struct class_146470430 *v1;

    v1 = (struct class_146470430 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(176, 16);
    if (v1 != NULL) {
        ((struct class_146470430 *)(v1))->ctor();
    }
    return v1;
}

void sub_143557760(uint64_t a1, struct class_146470430 *a2)
{
    if (a2 == NULL) {
        return;
    }
    ((struct class_146470430 *)(a2))->ctor(); return;
}

struct class_14659e650 *sub_143557770(void)
{
    return ((struct class_14659e650 *)(*(ptr_u *)&g_146b52cc8));
}

struct s_14587c820_0 *sub_143557780(void)
{
    struct s_14587c820_0 *v1;

    v1 = (struct s_14587c820_0 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(704, 16);
    if (__builtin_expect(!!(v1 != NULL), 0)) {
        sub_14587c820(v1);
    }
    return v1;
}

void sub_1435577b0(struct s_1435577b0_0 *a1)
{
    uint16_t v1, v3, v6, v9, v11;
    uint64_t v2, v4, v8, v13, v14, v16;
    void *v5, *v7, *v10, *v12, *v15;

    v1 = a1->f0x10_16;
    if (v1 != 0) {
        v2 = 0;
        v3 = v1;
        do {
            v4 = a1->f0x8_64 + v2 * 24;
            v5 = (void *)(v4 + 16);
            v6 = *(uint16_u *)v5;
            if (v6 == 0) goto continue_b8;
            v7 = (void *)(v4 + 8);
            v8 = 0;
            v9 = v6;
            do {
                v10 = *(ptr_u *)(*(uint64_u *)v7 + (v8 << 3));
                if (v10 != NULL) {
                    VCALL(v10, 0)(v10, 1);
                    v9 = *(uint16_u *)v5;
                }
                v8 = v8 + 1;
            } while (v8 < v9);
            v3 = a1->f0x10_16;
        continue_b8:
            v2 = v2 + 1;
        } while (v2 < v3);
    }
    v11 = a1->f0x12_16;
    if (v11 == 0) {
        return;
    }
    v12 = (void *)a1->f0x8_64;
    v13 = (uint64_t)((uint32_t)v11 << 3) * 3;
    v14 = 0;
    do {
        v15 = ((char *)(v12)) + v14;
        if (*(uint16_u *)(((char *)(v15)) + 18) == 0) goto continue_b14;
        v16 = *(uint64_u *)(((char *)(v15)) + 8);
        if (v16 != 0) {
            sub_144d9c130(v16);
        }
    continue_b14:
        v14 = v14 + 24;
    } while (v13 != v14);
    if (v12 != NULL) {
        sub_144d9c130(((uint64_t)(v12))); return;
    }
    return;
}

void sub_143557870(uint64_t a1, struct s_1435577b0_0 *a2)
{
    sub_1435577b0(a2); return;
}
