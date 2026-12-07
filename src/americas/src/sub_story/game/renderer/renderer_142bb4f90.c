#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_142bb4f90.h"
#include "americas/src/sub_story/game/scene/scene_140151c40.h"
#include "americas/src/sub_story/game/streaming/streaming_1405f1e60.h"
#include "americas/src/sub_story/game/system/system_141c7beb0.h"
#include "americas/src/sub_story/game/animation/AnimSceneStore.h"
#include "americas/src/sub_story/game/audio/audio_143efa900.h"
#include "americas/src/sub_story/game/system/system_14435bf80.h"
#include "americas/src/sub_story/game/animation/animation_14478cbf0.h"
#include "americas/src/sub_story/game/animation/animation_1447ac370.h"
#include "americas/src/sub_story/game/physics/physics_144814d00.h"
#include "americas/src/sub_story/game/renderer/renderer_144822e20.h"
#include "americas/src/sub_story/game/physics/physics_1448a57b0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

void sub_142bb4f90(void)
{
    uint64_t v1;

    sub_14435c480();
    sub_142bb5000();
    sub_142bb5190();
    sub_14478f870();
    sub_144830a00();
    sub_1448a57b0();
    sub_1447aee30();
    sub_144814d90();
    sub_143efa900();
    sub_1447ac370();
    *(uint32_u *)&g_147bdd5bc = 0;
    v1 = *(uint64_u *)&g_147bdd5c0;
    if (v1 != 0) {
        sub_144d9c130(v1);
    }
    *(uint64_u *)&g_147bdd5c0 = 0;
    *(uint32_u *)&g_147bdd5b8 = 0;
    return;
}

void sub_142bb5000(void)
{
    struct s_142bb5000_32 *v1;
    uint64_t v2, v3, v4, v14, v16, v17;
    void *v5, *v7, *v11, *v13;
    uint32_t v6, v8, v9, v10, v12, v15;

    v1 = *(ptr_u *)&g_147c181f8;
    if (v1 == NULL) {
        *(uint64_u *)&g_147c181f8 = 0;
        return;
    }
    v1->f0xac_32 = 0;
    v2 = v1->f0xb0_64;
    if (v2 != 0) {
        sub_144d9c130(v2);
    }
    v1->f0xa8_32 = 0;
    v1->f0xb0_64 = 0;
    v1->f0x9c_32 = 0;
    v3 = v1->f0xa0_64;
    if (v3 != 0) {
        sub_144d9c130(v3);
    }
    v1->f0x98_32 = 0;
    v1->f0xa0_64 = 0;
    v1->f0x8c_32 = 0;
    v4 = v1->f0x90_64;
    if (v4 != 0) {
        sub_144d9c130(v4);
    }
    v1->f0x88_32 = 0;
    v1->f0x90_64 = 0;
    v5 = (void *)v1->f0x80_64;
    v6 = v1->f0x7c_32;
    if (__builtin_expect(!!(v6 != 0), 0)) {
        v7 = v5;
        v8 = v6;
        for (;;) {
            if (*(uint64_u *)v7 != 0) {
                v9 = v8 - 1;
                *(uint64_u *)v7 = 0;
                v1->f0x7c_32 = v9;
                v8 = v9;
            }
            v7 = v7 + 16;
            if (v8 == 0) break;
        }
    }
    if (v5 != NULL) {
        sub_144d9c130(v5);
    }
    v1->f0x78_32 = 0;
    v1->f0x80_64 = 0;
    v10 = v1->f0x6c_32;
    v11 = (void *)(v1->f0x70_64 + 16);
    v12 = v10;
    while (v12 != 0) {
        v13 = v11 - 16;
        if (*(uint32_u *)v13 == 0) goto continue_b15;
        *(uint32_u *)v13 = 0;
        *(uint32_u *)(v11 - 4) = 0;
        v14 = *(uint64_u *)v11;
        if (v14 != 0) {
            sub_144d9c130(v14);
        }
        *(uint32_u *)(v11 - 8) = 0;
        *(uint64_u *)v11 = 0;
        v15 = v1->f0x6c_32 - 1;
        v1->f0x6c_32 = v15;
        v12 = v15;
    continue_b15:
        v11 = v11 + 24;
    }
    v16 = v1->f0x70_64;
    if (v16 != 0) {
        sub_144d9c130(v16);
    }
    v1->f0x68_32 = 0;
    v1->f0x70_64 = 0;
    sub_141c7db10(v1);
    v17 = v1->f0x8_64;
    if (v17 != 0) {
        sub_144d9c130(v17);
    }
    ((void (*)(FD_ANYARGS))sub_144d9c130)(v1, 184);
    *(uint64_u *)&g_147c181f8 = 0;
    return;
}

void sub_142bb5190(void)
{
    struct s_142bb5190_32 *v1, *v24;
    void *v2, *v3, *v4, *v5, *v6, *v7, *v8, *v9, *v10, *v11, *v12, *v13, *v14, *v15, *v16, *v17, *v18,
        *v19, *v20, *v21, *v22, *v23;

    v1 = *(ptr_u *)&g_147c17958;
    v2 = (void *)v1->f0x0_64;
    if (v2 != NULL) {
        VTCALL(v2, 6)(v1);
        ((fn_t)*(uint64_u *)(*(uint64_u *)*(uint64_u *)&g_147c17958 + 32))();
        v1 = *(ptr_u *)&g_147c17958;
    }
    v3 = (void *)v1->f0x8_64;
    if (v3 != NULL) {
        VTCALL(v3, 6)(v1);
        ((fn_t)*(uint64_u *)(*(uint64_u *)(*(uint64_u *)&g_147c17958 + 8) + 32))();
        v1 = *(ptr_u *)&g_147c17958;
    }
    v4 = (void *)v1->f0x10_64;
    if (v4 != NULL) {
        VTCALL(v4, 6)(v1);
        ((fn_t)*(uint64_u *)(*(uint64_u *)(*(uint64_u *)&g_147c17958 + 16) + 32))();
        v1 = *(ptr_u *)&g_147c17958;
    }
    v5 = (void *)v1->f0x18_64;
    if (v5 != NULL) {
        VTCALL(v5, 6)(v1);
        ((fn_t)*(uint64_u *)(*(uint64_u *)(*(uint64_u *)&g_147c17958 + 24) + 32))();
        v1 = *(ptr_u *)&g_147c17958;
    }
    v6 = (void *)v1->f0x20_64;
    if (v6 != NULL) {
        VTCALL(v6, 6)(v1);
        ((fn_t)*(uint64_u *)(*(uint64_u *)(*(uint64_u *)&g_147c17958 + 32) + 32))();
        v1 = *(ptr_u *)&g_147c17958;
    }
    v7 = (void *)v1->f0x28_64;
    if (v7 != NULL) {
        VTCALL(v7, 6)(v1);
        ((fn_t)*(uint64_u *)(*(uint64_u *)(*(uint64_u *)&g_147c17958 + 40) + 32))();
        v1 = *(ptr_u *)&g_147c17958;
    }
    v8 = (void *)v1->f0x30_64;
    if (v8 != NULL) {
        VTCALL(v8, 6)(v1);
        ((fn_t)*(uint64_u *)(*(uint64_u *)(*(uint64_u *)&g_147c17958 + 48) + 32))();
        v1 = *(ptr_u *)&g_147c17958;
    }
    v9 = (void *)v1->f0x38_64;
    if (v9 != NULL) {
        VTCALL(v9, 6)(v1);
        ((fn_t)*(uint64_u *)(*(uint64_u *)(*(uint64_u *)&g_147c17958 + 56) + 32))();
        v1 = *(ptr_u *)&g_147c17958;
    }
    v10 = (void *)v1->f0x40_64;
    if (v10 != NULL) {
        VTCALL(v10, 6)(v1);
        ((fn_t)*(uint64_u *)(*(uint64_u *)(*(uint64_u *)&g_147c17958 + 64) + 32))();
        v1 = *(ptr_u *)&g_147c17958;
    }
    v11 = (void *)v1->f0x48_64;
    if (v11 != NULL) {
        VTCALL(v11, 6)(v1);
        ((fn_t)*(uint64_u *)(*(uint64_u *)(*(uint64_u *)&g_147c17958 + 72) + 32))();
        v1 = *(ptr_u *)&g_147c17958;
    }
    v12 = (void *)v1->f0x50_64;
    if (v12 != NULL) {
        VTCALL(v12, 6)(v1);
        ((fn_t)*(uint64_u *)(*(uint64_u *)(*(uint64_u *)&g_147c17958 + 80) + 32))();
        v1 = *(ptr_u *)&g_147c17958;
    }
    v13 = (void *)v1->f0x58_64;
    if (v13 != NULL) {
        VTCALL(v13, 6)(v1);
        ((fn_t)*(uint64_u *)(*(uint64_u *)(*(uint64_u *)&g_147c17958 + 88) + 32))();
        v1 = *(ptr_u *)&g_147c17958;
    }
    v14 = (void *)v1->f0x60_64;
    if (v14 != NULL) {
        VTCALL(v14, 6)(v1);
        ((fn_t)*(uint64_u *)(*(uint64_u *)(*(uint64_u *)&g_147c17958 + 96) + 32))();
        v1 = *(ptr_u *)&g_147c17958;
    }
    v15 = (void *)v1->f0x68_64;
    if (v15 != NULL) {
        VTCALL(v15, 6)(v1);
        ((fn_t)*(uint64_u *)(*(uint64_u *)(*(uint64_u *)&g_147c17958 + 104) + 32))();
        v1 = *(ptr_u *)&g_147c17958;
    }
    v16 = (void *)v1->f0x70_64;
    if (v16 != NULL) {
        VTCALL(v16, 6)(v1);
        ((fn_t)*(uint64_u *)(*(uint64_u *)(*(uint64_u *)&g_147c17958 + 112) + 32))();
        v1 = *(ptr_u *)&g_147c17958;
    }
    v17 = (void *)v1->f0x78_64;
    if (v17 != NULL) {
        VTCALL(v17, 6)(v1);
        ((fn_t)*(uint64_u *)(*(uint64_u *)(*(uint64_u *)&g_147c17958 + 120) + 32))();
        v1 = *(ptr_u *)&g_147c17958;
    }
    v18 = (void *)v1->f0x80_64;
    if (v18 != NULL) {
        VTCALL(v18, 6)(v1);
        ((fn_t)*(uint64_u *)(*(uint64_u *)(*(uint64_u *)&g_147c17958 + 128) + 32))();
        v1 = *(ptr_u *)&g_147c17958;
    }
    v19 = (void *)v1->f0x88_64;
    if (v19 != NULL) {
        VTCALL(v19, 6)(v1);
        ((fn_t)*(uint64_u *)(*(uint64_u *)(*(uint64_u *)&g_147c17958 + 136) + 32))();
        v1 = *(ptr_u *)&g_147c17958;
    }
    v20 = (void *)v1->f0x90_64;
    if (v20 != NULL) {
        VTCALL(v20, 6)(v1);
        ((fn_t)*(uint64_u *)(*(uint64_u *)(*(uint64_u *)&g_147c17958 + 144) + 32))();
        v1 = *(ptr_u *)&g_147c17958;
    }
    v21 = (void *)v1->f0x98_64;
    if (v21 != NULL) {
        VTCALL(v21, 6)(v1);
        ((fn_t)*(uint64_u *)(*(uint64_u *)(*(uint64_u *)&g_147c17958 + 152) + 32))();
        v1 = *(ptr_u *)&g_147c17958;
    }
    v22 = (void *)v1->f0xa0_64;
    if (v22 != NULL) {
        VTCALL(v22, 6)(v1);
        ((fn_t)*(uint64_u *)(*(uint64_u *)(*(uint64_u *)&g_147c17958 + 160) + 32))();
        v1 = *(ptr_u *)&g_147c17958;
    }
    v23 = (void *)v1->f0xa8_64;
    if (v23 == NULL) {
        sub_144d9c130(v1);
    } else {
        VTCALL(v23, 6)(v1);
        ((fn_t)*(uint64_u *)(*(uint64_u *)(*(uint64_u *)&g_147c17958 + 168) + 32))();
        v24 = *(ptr_u *)&g_147c17958;
        if (v24 != NULL) {
            sub_144d9c130(v24);
        }
    }
    *(uint64_u *)&g_147c17958 = 0;
    *(uint8_t *)&g_147c17960 = 0;
    *(uint8_t *)&g_147c17968 = 0;
    *(uint8_t *)&g_147c17954 = 0;
    return;
}
