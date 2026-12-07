#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_145a74ec0.h"
#include "americas/src/sub_story/game/renderer/renderer_140096520.h"
#include "americas/src/sub_story/game/script/script_14018d860.h"
#include "americas/src/sub_story/game/peds/peds_14023cba0.h"
#include "americas/src/sub_story/game/renderer/renderer_141061200.h"
#include "americas/src/sub_story/game/network/network_1416ec600.h"
#include "americas/src/sub_story/game/peds/peds_141d001f0.h"
#include "americas/src/sub_story/game/streaming/streaming_142bf8980.h"
#include "americas/src/sub_story/game/animation/animation_143153db0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"
#include "americas/src/sub_story/game/renderer/renderer_145791040.h"
#include "americas/src/sub_story/game/renderer/renderer_1458d61b0.h"

void sub_145a74ec0(void)
{
    struct s_145a74ec0_32 *v1;
    uint32_t v2, v3, v5, v6, v8, v9, v11, v12, v14, v15, v17, v18, v20, v21, v23, v24, v26, v27, v29,
        v30, v32, v33, v35, v36, v38, v39, v41, v42, v44, v45;
    uint64_t v4, v7, v10, v13, v16, v19, v22, v25, v28, v31, v34, v37, v40, v43, v46;

    sub_145a75300(*(uint64_u *)&g_148003108);
    v1 = *(ptr_u *)&g_14a9ecac8;
    v2 = (uint32_t)sub_141d001f0(v1->f0x1c8_32, v1->f0x1d0_64, 0x7f35487);
    v3 = v2 != 0 ? v2 : 256;
    v4 = sub_144f97130((uint64_t)v3 << 3);
    if (*(uint64_u *)&g_1492d7af8 == 0) {
        *(uint64_u *)&g_1492d7af8 = v4;
    }
    *(uint32_u *)&g_1492d7af0 = v3;
    v5 = (uint32_t)sub_141d001f0(v1->f0x1c8_32, v1->f0x1d0_64, 0xeb0937eb);
    v6 = v5 != 0 ? v5 : 128;
    v7 = sub_144f97130((uint64_t)v6 << 3);
    if (*(uint64_u *)&g_149f36180 == 0) {
        *(uint64_u *)&g_149f36180 = v7;
    }
    *(uint32_u *)&g_149f36178 = v6;
    v8 = (uint32_t)sub_141d001f0(v1->f0x1c8_32, v1->f0x1d0_64, 0x51789fa);
    v9 = v8 != 0 ? v8 : 32;
    v10 = sub_144f97130((uint64_t)v9 << 3);
    if (*(uint64_u *)&g_14ab43b68 == 0) {
        *(uint64_u *)&g_14ab43b68 = v10;
    }
    *(uint32_u *)&g_14ab43b60 = v9;
    v11 = (uint32_t)sub_141d001f0(v1->f0x1c8_32, v1->f0x1d0_64, 0xdd0a15ca);
    v12 = v11 == 0 ? 16 : v11;
    v13 = sub_144f97130((uint64_t)v12 << 3);
    if (*(uint64_u *)&g_14ab3cbe0 == 0) {
        *(uint64_u *)&g_14ab3cbe0 = v13;
    }
    *(uint32_u *)&g_14ab3cbd8 = v12;
    v14 = (uint32_t)sub_141d001f0(v1->f0x1c8_32, v1->f0x1d0_64, 0xe39eb6dc);
    v15 = v14 != 0 ? v14 : 16;
    v16 = sub_144f97130((uint64_t)v15 << 3);
    if (*(uint64_u *)&g_14ab44290 == 0) {
        *(uint64_u *)&g_14ab44290 = v16;
    }
    *(uint32_u *)&g_14ab44288 = v15;
    v17 = (uint32_t)sub_141d001f0(v1->f0x1c8_32, v1->f0x1d0_64, 0xd25575ba);
    v18 = v17 != 0 ? v17 : 32;
    v19 = sub_144f97130((uint64_t)v18 << 3);
    if (*(uint64_u *)&g_14ab56400 == 0) {
        *(uint64_u *)&g_14ab56400 = v19;
    }
    *(uint32_u *)&g_14ab563f8 = v18;
    v20 = (uint32_t)sub_141d001f0(v1->f0x1c8_32, v1->f0x1d0_64, 0xd9c4e475);
    v21 = v20 != 0 ? v20 : 64;
    v22 = sub_144f97130((uint64_t)v21 << 3);
    if (*(uint64_u *)&g_14ab440b8 == 0) {
        *(uint64_u *)&g_14ab440b8 = v22;
    }
    *(uint32_u *)&g_14ab440b0 = v21;
    v23 = (uint32_t)sub_141d001f0(v1->f0x1c8_32, v1->f0x1d0_64, 0xf13fb4fe);
    v24 = v23 != 0 ? v23 : 8;
    v25 = sub_144f97130((uint64_t)v24 << 3);
    if (*(uint64_u *)&g_14ab43bc8 == 0) {
        *(uint64_u *)&g_14ab43bc8 = v25;
    }
    *(uint32_u *)&g_14ab43bc0 = v24;
    v26 = (uint32_t)sub_141d001f0(v1->f0x1c8_32, v1->f0x1d0_64, 0x4b4e72a7);
    v27 = v26 != 0 ? v26 : 128;
    v28 = sub_144f97130((uint64_t)v27 << 3);
    if (*(uint64_u *)&g_14ab43ba8 == 0) {
        *(uint64_u *)&g_14ab43ba8 = v28;
    }
    *(uint32_u *)&g_14ab43ba0 = v27;
    v29 = (uint32_t)sub_141d001f0(v1->f0x1c8_32, v1->f0x1d0_64, 0xd7ee0883);
    v30 = v29 != 0 ? v29 : 8;
    v31 = sub_144f97130((uint64_t)v30 << 3);
    if (*(uint64_u *)&g_14ab44378 == 0) {
        *(uint64_u *)&g_14ab44378 = v31;
    }
    *(uint32_u *)&g_14ab44370 = v30;
    v32 = (uint32_t)sub_141d001f0(v1->f0x1c8_32, v1->f0x1d0_64, 0x8ff987e1);
    v33 = v32 != 0 ? v32 : 96;
    v34 = sub_144f97130((uint64_t)v33 << 3);
    if (*(uint64_u *)&g_14ab56468 == 0) {
        *(uint64_u *)&g_14ab56468 = v34;
    }
    *(uint32_u *)&g_14ab56460 = v33;
    v35 = (uint32_t)sub_141d001f0(v1->f0x1c8_32, v1->f0x1d0_64, 0x20dadd83);
    v36 = v35 != 0 ? v35 : 25;
    v37 = sub_144f97130((uint64_t)v36 << 3);
    if (*(uint64_u *)&g_14ab56480 == 0) {
        *(uint64_u *)&g_14ab56480 = v37;
    }
    *(uint32_u *)&g_14ab56478 = v36;
    v38 = (uint32_t)sub_141d001f0(v1->f0x1c8_32, v1->f0x1d0_64, 0x1ddff9db);
    v39 = v38 != 0 ? v38 : 2;
    v40 = sub_144f97130((uint64_t)v39 << 3);
    if (*(uint64_u *)&g_149f15f20 == 0) {
        *(uint64_u *)&g_149f15f20 = v40;
    }
    *(uint32_u *)&g_149f15f18 = v39;
    v41 = (uint32_t)sub_141d001f0(v1->f0x1c8_32, v1->f0x1d0_64, 0x22c521f9);
    v42 = v41 != 0 ? v41 : 4;
    v43 = sub_144f97130((uint64_t)v42 << 3);
    if (*(uint64_u *)&g_14ab43050 == 0) {
        *(uint64_u *)&g_14ab43050 = v43;
    }
    *(uint32_u *)&g_14ab43048 = v42;
    v44 = (uint32_t)sub_141d001f0(v1->f0x1c8_32, v1->f0x1d0_64, 0x5de2d72c);
    v45 = v44 != 0 ? v44 : 64;
    v46 = sub_144f97130((uint64_t)v45 << 3);
    if (*(uint64_u *)&g_14ab4e7b0 == 0) {
        *(uint64_u *)&g_14ab4e7b0 = v46;
    }
    *(uint32_u *)&g_14ab4e7a8 = v45;
    return;
}

void sub_145a75300(struct s_145a75300_0 *a1)
{
    struct s_145a75300_32 *v1;
    uint32_t v2, v4, v5, v6, v8, v9, v11, v12, v14, v15, v17, v18, v20, v21, v23, v24, v26, v27, v29,
        v30, v32, v33, v35, v36, v38, v39, v41, v42, v44, v45;
    void *v3;
    struct s_145a75300_33 *v7;
    struct s_145a75300_34 *v10;
    struct s_145a75300_35 *v13;
    struct s_145a75300_36 *v16;
    struct s_145a75300_37 *v19;
    struct s_145a75300_38 *v22;
    struct s_145a75300_39 *v25;
    struct s_145a75300_40 *v28;
    struct s_145a75300_41 *v31;
    struct s_145a75300_42 *v34;
    struct s_145a75300_43 *v37;
    struct s_145a75300_44 *v40;
    struct s_145a75300_45 *v43;

    v1 = *(ptr_u *)&g_14a9ecac8;
    v2 = v1->f0x1c8_32;
    v3 = (void *)v1->f0x1d0_64;
    v4 = (uint32_t)sub_141d001f0(v2, v3, 0xab5fbad4);
    v5 = v4 == 0 ? 768 : v4;
    if (a1->f0x30_32 >= v5) {
        v6 = v2;
    } else {
        ((void (*)(FD_ANYARGS))sub_1458d61b0)((void *)a1 + 48, v5, 212);
        v7 = *(ptr_u *)&g_14a9ecac8;
        v6 = v7->f0x1c8_32;
        v3 = (void *)v7->f0x1d0_64;
    }
    v8 = (uint32_t)sub_141d001f0(v6, v3, 0x2595dd08);
    v9 = v8 != 0 ? v8 : 768;
    if (a1->f0x40_32 < v9) {
        ((void (*)(FD_ANYARGS))sub_1458d61b0)((void *)a1 + 64, v9, 8);
        v10 = *(ptr_u *)&g_14a9ecac8;
        v6 = v10->f0x1c8_32;
        v3 = (void *)v10->f0x1d0_64;
    }
    v11 = (uint32_t)sub_141d001f0(v6, v3, 0x6b59bfd);
    v12 = v11 == 0 ? 768 : v11;
    if (a1->f0x50_32 < v12) {
        ((void (*)(FD_ANYARGS))sub_1458d61b0)((void *)a1 + 80, v12, 253);
        v13 = *(ptr_u *)&g_14a9ecac8;
        v6 = v13->f0x1c8_32;
        v3 = (void *)v13->f0x1d0_64;
    }
    v14 = (uint32_t)sub_141d001f0(v6, v3, 0x3b65abb);
    v15 = v14 != 0 ? v14 : 768;
    if (a1->f0x60_32 < v15) {
        ((void (*)(FD_ANYARGS))sub_1458d61b0)((void *)a1 + 96, v15, 187);
        v16 = *(ptr_u *)&g_14a9ecac8;
        v6 = v16->f0x1c8_32;
        v3 = (void *)v16->f0x1d0_64;
    }
    v17 = (uint32_t)sub_141d001f0(v6, v3, 0xe05da969);
    v18 = v17 == 0 ? 768 : v17;
    if (a1->f0x70_32 < v18) {
        ((void (*)(FD_ANYARGS))sub_1458d61b0)((void *)a1 + 112, v18, 105);
        v19 = *(ptr_u *)&g_14a9ecac8;
        v6 = v19->f0x1c8_32;
        v3 = (void *)v19->f0x1d0_64;
    }
    v20 = (uint32_t)sub_141d001f0(v6, v3, 0x8d0301d4);
    v21 = v20 != 0 ? v20 : 768;
    if (a1->f0x80_32 < v21) {
        ((void (*)(FD_ANYARGS))sub_1458d61b0)((void *)a1 + 128, v21, 212);
        v22 = *(ptr_u *)&g_14a9ecac8;
        v6 = v22->f0x1c8_32;
        v3 = (void *)v22->f0x1d0_64;
    }
    v23 = (uint32_t)sub_141d001f0(v6, v3, 0x42f2f72d);
    v24 = v23 == 0 ? 768 : v23;
    if (a1->f0x90_32 < v24) {
        ((void (*)(FD_ANYARGS))sub_1458d61b0)((void *)a1 + 144, v24, 45);
        v25 = *(ptr_u *)&g_14a9ecac8;
        v6 = v25->f0x1c8_32;
        v3 = (void *)v25->f0x1d0_64;
    }
    v26 = (uint32_t)sub_141d001f0(v6, v3, 0xf869cdb3);
    v27 = v26 != 0 ? v26 : 768;
    if (a1->f0xa0_32 < v27) {
        ((void (*)(FD_ANYARGS))sub_1458d61b0)((void *)a1 + 160, v27, 179);
        v28 = *(ptr_u *)&g_14a9ecac8;
        v6 = v28->f0x1c8_32;
        v3 = (void *)v28->f0x1d0_64;
    }
    v29 = (uint32_t)sub_141d001f0(v6, v3, 0x98195433);
    v30 = v29 == 0 ? 768 : v29;
    if (a1->f0x0_32 < v30) {
        ((void (*)(FD_ANYARGS))sub_1458d61b0)(a1, v30, 51);
        v31 = *(ptr_u *)&g_14a9ecac8;
        v6 = v31->f0x1c8_32;
        v3 = (void *)v31->f0x1d0_64;
    }
    v32 = (uint32_t)sub_141d001f0(v6, v3, 0xf589383);
    v33 = v32 != 0 ? v32 : 768;
    if (a1->f0x4d0_32 < v33) {
        ((void * (*)(FD_ANYARGS))sub_145791040)((void *)a1 + 1232, v33, 131);
        v34 = *(ptr_u *)&g_14a9ecac8;
        v6 = v34->f0x1c8_32;
        v3 = (void *)v34->f0x1d0_64;
    }
    v35 = (uint32_t)sub_141d001f0(v6, v3, 0x8b33b9cf);
    v36 = v35 == 0 ? 768 : v35;
    if (a1->f0x10_32 < v36) {
        ((void (*)(FD_ANYARGS))sub_1458d61b0)((void *)a1 + 16, v36, 207);
        v37 = *(ptr_u *)&g_14a9ecac8;
        v6 = v37->f0x1c8_32;
        v3 = (void *)v37->f0x1d0_64;
    }
    v38 = (uint32_t)sub_141d001f0(v6, v3, 0xf9c22fd3);
    v39 = v38 != 0 ? v38 : 768;
    if (a1->f0x4e0_32 < v39) {
        ((void * (*)(FD_ANYARGS))sub_145791040)((void *)a1 + 1248, v39, 211);
        v40 = *(ptr_u *)&g_14a9ecac8;
        v6 = v40->f0x1c8_32;
        v3 = (void *)v40->f0x1d0_64;
    }
    v41 = (uint32_t)sub_141d001f0(v6, v3, 0xa2de7b04);
    v42 = v41 == 0 ? 768 : v41;
    if (a1->f0x20_32 < v42) {
        ((void (*)(FD_ANYARGS))sub_1458d61b0)((void *)a1 + 32, v42, 4);
        v43 = *(ptr_u *)&g_14a9ecac8;
        v6 = v43->f0x1c8_32;
        v3 = (void *)v43->f0x1d0_64;
    }
    v44 = (uint32_t)sub_141d001f0(v6, v3, 0x57075024);
    v45 = v44 != 0 ? v44 : 768;
    if (a1->f0x4f0_32 >= v45) {
        return;
    }
    ((void * (*)(FD_ANYARGS))sub_145791040)((void *)a1 + 1264, v45, 36); return;
}
