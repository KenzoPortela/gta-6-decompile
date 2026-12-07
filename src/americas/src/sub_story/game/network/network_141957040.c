#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_141957040.h"
#include "americas/src/sub_story/game/audio/audio_1400095e0.h"
#include "americas/src/sub_story/game/camera/camera_14001cc30.h"
#include "americas/src/sub_story/game/streaming/streaming_1401bd1f0.h"
#include "americas/src/sub_story/game/network/network_140324700.h"
#include "americas/src/sub_story/game/vfx/vfx_1403a8ee0.h"
#include "americas/src/sub_story/game/renderer/renderer_1403c9020.h"
#include "americas/src/sub_story/game/vfx/vfx_14041bc50.h"
#include "americas/src/sub_story/game/renderer/renderer_141621ae0.h"
#include "americas/src/sub_story/game/network/network_141956c40.h"
#include "americas/src/sub_story/game/animation/animation_1431d2ad0.h"
#include "americas/src/sub_story/game/animation/animation_144d9ee50.h"
#include "americas/src/sub_story/game/renderer/renderer_144da86e0.h"
#include "americas/src/sub_story/game/network/network_1452ffde0.h"
#include "americas/src/sub_story/game/physics/physics_145573b60.h"
#include "americas/src/sub_story/game/physics/physics_1455ba950.h"
#include "americas/src/sub_story/game/physics/physics_1455ba9c0.h"
#include "americas/src/sub_story/game/physics/physics_1455baa30.h"
#include "americas/src/sub_story/game/physics/physics_1455baaa0.h"
#include "americas/src/sub_story/game/animation/animation_145755df0.h"
#include "americas/src/sub_story/game/renderer/renderer_1457e2ed0.h"
#include "americas/src/sub_story/game/network/network_145d3f8c0.h"
#include "americas/src/sub_story/game/network/network_145d3f8e0.h"
#include "americas/src/sub_story/game/network/network_145d3f900.h"
#include "americas/src/sub_story/game/network/network_145d3f920.h"
#include "americas/src/sub_story/game/network/network_145d3f940.h"
#include "americas/src/sub_story/game/network/network_145d3f960.h"
#include "americas/src/sub_story/game/network/network_145d3f980.h"
#include "americas/src/sub_story/game/renderer/renderer_145ed5b90.h"
#include "americas/src/sub_story/game/renderer/renderer_145ed5ba0.h"
#include "americas/src/sub_story/game/renderer/renderer_145ed5bb0.h"
#include "americas/src/sub_story/game/renderer/renderer_145ed5ce0.h"
#include "americas/src/sub_story/game/network/network_145ed5f10.h"
#include "americas/src/sub_story/game/network/network_145ed5f20.h"
#include "americas/src/sub_story/game/network/network_145ed5f30.h"
#include "americas/src/sub_story/game/network/network_145ed5f40.h"

void sub_141957040(struct s_141957040_0 *a1)
{
    struct s_141957040_32 *v1;
    uint32_t v2, v4, v13, v15, v24, v26, v34, v36, v44, v46, v54, v56, v64, v66, v73, v75, v84, v86, v91,
        v92;
    uint64_t v3, v7, v14, v18, v25, v29, v30, v35, v39, v40, v45, v49, v50, v55, v59, v60, v65, v69, v70,
        v74, v78, v80, v85, v89;
    void *v5, *v6, *v12, *v16, *v17, *v23, *v27, *v28, *v33, *v37, *v38, *v43, *v47, *v48, *v53, *v57,
        *v58, *v63, *v67, *v68, *v76, *v77, *v79, *v83, *v88, *v93;
    uint8_t v8, v19;
    struct s_141957040_33 *v9;
    struct s_140324700_0 *v10;
    struct s_141957040_34 *v11;
    struct s_141957040_35 *v20;
    struct s_140324700_0 *v21;
    struct s_141957040_36 *v22;
    struct s_140324700_0 *v31;
    struct s_141957040_37 *v32;
    struct s_140324700_0 *v41;
    struct s_141957040_38 *v42;
    struct s_140324700_0 *v51;
    struct s_141957040_39 *v52;
    struct s_140324700_0 *v61;
    struct s_141957040_40 *v62;
    struct s_140324700_0 *v71;
    struct s_141957040_41 *v72;
    struct s_140324700_0 *v81;
    struct s_141957040_42 *v82;
    struct s_141957040_43 *v87;
    struct s_141957040_44 *v90;
    uint16_t local_158;
    uint8_t local_150[20];
    uint8_t local_138[128];
    uint8_t local_b8[64];

    sub_1457e2ed0(a1);
    v1 = *(ptr_u *)&g_14abcd238;
    sub_1401bd1f0(local_b8, 0, 0);
    *(uint64_u *)&local_b8[29] = 0;
    *(uint64_u *)&local_b8[24] = 0;
    *(uint32_u *)&local_b8[37] = 1;
    *(uint8_t *)&local_b8[41] = 1;
    *(uint64_u *)&local_b8[44] = 0;
    *(uint64_u *)&local_b8[56] = 0;
    *(v256_u *)local_138 = v256(0, 0, 0, 0);
    *(v256_u *)&local_138[32] = v256(0, 0, 0, 0);
    *(v256_u *)&local_138[64] = v256(0, 0, 0, 0);
    *(v256_u *)&local_138[96] = v256(0, 0, 0, 0);
    *(uint64_u *)&local_b8[16] = 0xffffffff00000184;
    v2 = v1->f0x4_32 + 1;
    v3 = 0xffffffffffffff40;
    for (;;) {
        v4 = v2 - 1;
        if (v2 == 1) {
            v5 = (void *)v1 + 96;
            break;
        }
        v6 = (void *)v1->f0x8_64;
        v7 = v3 + 192;
        if (*(uint32_u *)(v6 + v3 + 336) == 388) {
            v5 = v6 + v7;
            break;
        }
        v2 = v4;
        v3 = v7;
    }
    sub_1403c9020(local_b8);
    sub_1457e3150(a1);
    sub_1403a8ee0(local_138, 256, "%s.%s", v5, "zmt");
    sub_145d3f980(local_150);
    *(uint64_u *)&local_150[12] = 0x100000001;
    *(uint8_t *)&local_150[8] = *(uint8_t *)&local_150[8] | 5;
    *(uint128_u *)&a1->f0x10_64 = 0;
    a1->f0x88_32 = 0;
    a1->f0x8b_32 = 0;
    sub_141621ae0(local_150, &local_158, local_138, (void *)a1 + 16);
    v8 = a1->f0x88_8;
    if (v8 == 0) {
        __trap("bp");
    }
    v9 = (struct s_141957040_33 *)a1->f0x10_64;
    if ((v8 & 0xfe) == 2) {
        sub_144d9ee50(v9->f0x0_32, v9->f0x8_64);
    }
    v10 = (struct s_140324700_0 *)sub_145ed5ba0();
    local_158 = 0xffff;
    sub_140324700(v10, v9, &local_158);
    sub_1455ba950(a1);
    v11 = *(ptr_u *)&g_14abcd238;
    v12 = (void *)a1 + 144;
    sub_1401bd1f0(local_b8, 0, 0);
    *(uint64_u *)&local_b8[29] = 0;
    *(uint64_u *)&local_b8[24] = 0;
    *(uint32_u *)&local_b8[37] = 1;
    *(uint8_t *)&local_b8[41] = 1;
    *(uint64_u *)&local_b8[44] = 0;
    *(uint64_u *)&local_b8[56] = 0;
    *(v256_u *)local_138 = v256(0, 0, 0, 0);
    *(v256_u *)&local_138[32] = v256(0, 0, 0, 0);
    *(v256_u *)&local_138[64] = v256(0, 0, 0, 0);
    *(v256_u *)&local_138[96] = v256(0, 0, 0, 0);
    *(uint64_u *)&local_b8[16] = 0xffffffff00000185;
    v13 = v11->f0x4_32 + 1;
    v14 = 0xffffffffffffff40;
    for (;;) {
        v15 = v13 - 1;
        if (v13 == 1) {
            v16 = (void *)v11 + 96;
            break;
        }
        v17 = (void *)v11->f0x8_64;
        v18 = v14 + 192;
        if (*(uint32_u *)(v17 + v14 + 336) == 389) {
            v16 = v17 + v18;
            break;
        }
        v13 = v15;
        v14 = v18;
    }
    sub_1403c9020(local_b8);
    sub_1457e31d0(v12);
    sub_1403a8ee0(local_138, 256, "%s.%s", v16, "zmt");
    sub_145d3f960(local_150);
    *(uint64_u *)&local_150[12] = 0x100000001;
    *(uint8_t *)&local_150[8] = *(uint8_t *)&local_150[8] | 5;
    *(uint128_u *)&a1->f0xa0_64 = 0;
    a1->f0x118_32 = 0;
    a1->f0x11b_32 = 0;
    sub_141621ae0(local_150, &local_158, local_138, (void *)a1 + 160);
    v19 = a1->f0x118_8;
    if (v19 == 0) {
        __trap("bp");
    }
    v20 = (struct s_141957040_35 *)a1->f0xa0_64;
    if ((v19 & 0xfe) == 2) {
        sub_144da86e0(v20->f0x0_32, v20->f0x8_64);
    }
    v21 = (struct s_140324700_0 *)sub_145ed5b90();
    local_158 = 0xffff;
    sub_140324700(v21, v20, &local_158);
    sub_1455ba9c0(v12);
    v22 = *(ptr_u *)&g_14abcd238;
    v23 = (void *)a1 + 288;
    sub_1401bd1f0(local_b8, 0, 0);
    *(uint64_u *)&local_b8[29] = 0;
    *(uint64_u *)&local_b8[24] = 0;
    *(uint32_u *)&local_b8[37] = 1;
    *(uint8_t *)&local_b8[41] = 1;
    *(uint64_u *)&local_b8[44] = 0;
    *(uint64_u *)&local_b8[56] = 0;
    *(v256_u *)local_138 = v256(0, 0, 0, 0);
    *(v256_u *)&local_138[32] = v256(0, 0, 0, 0);
    *(v256_u *)&local_138[64] = v256(0, 0, 0, 0);
    *(v256_u *)&local_138[96] = v256(0, 0, 0, 0);
    *(uint64_u *)&local_b8[16] = 0xffffffff00000183;
    v24 = v22->f0x4_32 + 1;
    v25 = 0xffffffffffffff40;
    for (;;) {
        v26 = v24 - 1;
        if (v24 == 1) {
            v27 = (void *)v22 + 96;
            break;
        }
        v28 = (void *)v22->f0x8_64;
        v29 = v25 + 192;
        if (*(uint32_u *)(v28 + v25 + 336) == 387) {
            v27 = v28 + v29;
            break;
        }
        v24 = v26;
        v25 = v29;
    }
    sub_1403c9020(local_b8);
    sub_1457e3250(v23);
    sub_1403a8ee0(local_138, 256, "%s.%s", v27, "zmt");
    sub_145d3f940(local_150);
    *(uint64_u *)&local_150[12] = 0x100000001;
    *(uint8_t *)&local_150[8] = *(uint8_t *)&local_150[8] | 5;
    *(uint128_u *)&a1->f0x130_64 = 0;
    a1->f0x1a8_32 = 0;
    a1->f0x1ab_32 = 0;
    sub_141621ae0(local_150, &local_158, local_138, (void *)a1 + 304);
    if (a1->f0x1a8_8 == 0) {
        __trap("bp");
    }
    v30 = a1->f0x130_64;
    v31 = (struct s_140324700_0 *)sub_145ed5bb0();
    local_158 = 0xffff;
    sub_140324700(v31, v30, &local_158);
    sub_1455baa30(v23);
    v32 = *(ptr_u *)&g_14abcd238;
    v33 = (void *)a1 + 432;
    sub_1401bd1f0(local_b8, 0, 0);
    *(uint64_u *)&local_b8[29] = 0;
    *(uint64_u *)&local_b8[24] = 0;
    *(uint32_u *)&local_b8[37] = 1;
    *(uint8_t *)&local_b8[41] = 1;
    *(uint64_u *)&local_b8[44] = 0;
    *(uint64_u *)&local_b8[56] = 0;
    *(v256_u *)local_138 = v256(0, 0, 0, 0);
    *(v256_u *)&local_138[32] = v256(0, 0, 0, 0);
    *(v256_u *)&local_138[64] = v256(0, 0, 0, 0);
    *(v256_u *)&local_138[96] = v256(0, 0, 0, 0);
    *(uint64_u *)&local_b8[16] = 0xffffffff00000188;
    v34 = v32->f0x4_32 + 1;
    v35 = 0xffffffffffffff40;
    for (;;) {
        v36 = v34 - 1;
        if (v34 == 1) {
            v37 = (void *)v32 + 96;
            break;
        }
        v38 = (void *)v32->f0x8_64;
        v39 = v35 + 192;
        if (*(uint32_u *)(v38 + v35 + 336) == 392) {
            v37 = v38 + v39;
            break;
        }
        v34 = v36;
        v35 = v39;
    }
    sub_1403c9020(local_b8);
    sub_1457e32d0(v33);
    sub_1403a8ee0(local_138, 256, "%s.%s", v37, "zmt");
    sub_145d3f920(local_150);
    *(uint64_u *)&local_150[12] = 0x100000001;
    *(uint8_t *)&local_150[8] = *(uint8_t *)&local_150[8] | 5;
    *(uint128_u *)&a1->f0x1c0_64 = 0;
    a1->f0x238_32 = 0;
    a1->f0x23b_32 = 0;
    sub_141621ae0(local_150, &local_158, local_138, (void *)a1 + 448);
    if (a1->f0x238_8 == 0) {
        __trap("bp");
    }
    v40 = a1->f0x1c0_64;
    v41 = (struct s_140324700_0 *)sub_145ed5ce0();
    local_158 = 0xffff;
    sub_140324700(v41, v40, &local_158);
    sub_1455baaa0(v33);
    v42 = *(ptr_u *)&g_14abcd238;
    v43 = (void *)a1 + 576;
    sub_1401bd1f0(local_b8, 0, 0);
    *(uint64_u *)&local_b8[29] = 0;
    *(uint64_u *)&local_b8[24] = 0;
    *(uint32_u *)&local_b8[37] = 1;
    *(uint8_t *)&local_b8[41] = 1;
    *(uint64_u *)&local_b8[44] = 0;
    *(uint64_u *)&local_b8[56] = 0;
    *(v256_u *)local_138 = v256(0, 0, 0, 0);
    *(v256_u *)&local_138[32] = v256(0, 0, 0, 0);
    *(v256_u *)&local_138[64] = v256(0, 0, 0, 0);
    *(v256_u *)&local_138[96] = v256(0, 0, 0, 0);
    *(uint64_u *)&local_b8[16] = 0xffffffff00000187;
    v44 = v42->f0x4_32 + 1;
    v45 = 0xffffffffffffff40;
    for (;;) {
        v46 = v44 - 1;
        if (v44 == 1) {
            v47 = (void *)v42 + 96;
            break;
        }
        v48 = (void *)v42->f0x8_64;
        v49 = v45 + 192;
        if (*(uint32_u *)(v48 + v45 + 336) == 391) {
            v47 = v48 + v49;
            break;
        }
        v44 = v46;
        v45 = v49;
    }
    sub_1403c9020(local_b8);
    sub_141956c40(v43);
    sub_1403a8ee0(local_138, 256, "%s.%s", v47, "zmt");
    sub_1457e34d0(local_150);
    *(uint64_u *)&local_150[12] = 0x100000001;
    *(uint8_t *)&local_150[8] = *(uint8_t *)&local_150[8] | 5;
    *(uint128_u *)&a1->f0x250_64 = 0;
    a1->f0x2c8_32 = 0;
    a1->f0x2cb_32 = 0;
    sub_141621ae0(local_150, &local_158, local_138, (void *)a1 + 592);
    if (a1->f0x2c8_8 == 0) {
        __trap("bp");
    }
    v50 = a1->f0x250_64;
    v51 = (struct s_140324700_0 *)sub_145ed5f40();
    local_158 = 0xffff;
    sub_140324700(v51, v50, &local_158);
    sub_1431de5f0(v43);
    v52 = *(ptr_u *)&g_14abcd238;
    v53 = (void *)a1 + 720;
    sub_1401bd1f0(local_b8, 0, 0);
    *(uint64_u *)&local_b8[29] = 0;
    *(uint64_u *)&local_b8[24] = 0;
    *(uint32_u *)&local_b8[37] = 1;
    *(uint8_t *)&local_b8[41] = 1;
    *(uint64_u *)&local_b8[44] = 0;
    *(uint64_u *)&local_b8[56] = 0;
    *(v256_u *)local_138 = v256(0, 0, 0, 0);
    *(v256_u *)&local_138[32] = v256(0, 0, 0, 0);
    *(v256_u *)&local_138[64] = v256(0, 0, 0, 0);
    *(v256_u *)&local_138[96] = v256(0, 0, 0, 0);
    *(uint64_u *)&local_b8[16] = 0xffffffff00000186;
    v54 = v52->f0x4_32 + 1;
    v55 = 0xffffffffffffff40;
    for (;;) {
        v56 = v54 - 1;
        if (v54 == 1) {
            v57 = (void *)v52 + 96;
            break;
        }
        v58 = (void *)v52->f0x8_64;
        v59 = v55 + 192;
        if (*(uint32_u *)(v58 + v55 + 336) == 390) {
            v57 = v58 + v59;
            break;
        }
        v54 = v56;
        v55 = v59;
    }
    sub_1403c9020(local_b8);
    sub_1457e3350(v53);
    sub_1403a8ee0(local_138, 256, "%s.%s", v57, "zmt");
    sub_145d3f900(local_150);
    *(uint64_u *)&local_150[12] = 0x100000001;
    *(uint8_t *)&local_150[8] = *(uint8_t *)&local_150[8] | 5;
    *(uint128_u *)&a1->f0x2e0_64 = 0;
    a1->f0x358_32 = 0;
    a1->f0x35b_32 = 0;
    sub_141621ae0(local_150, &local_158, local_138, (void *)a1 + 736);
    if (a1->f0x358_8 == 0) {
        __trap("bp");
    }
    v60 = a1->f0x2e0_64;
    v61 = (struct s_140324700_0 *)sub_145ed5f30();
    local_158 = 0xffff;
    sub_140324700(v61, v60, &local_158);
    sub_1431de5f0(v53);
    v62 = *(ptr_u *)&g_14abcd238;
    v63 = (void *)a1 + 864;
    sub_1401bd1f0(local_b8, 0, 0);
    *(uint64_u *)&local_b8[29] = 0;
    *(uint64_u *)&local_b8[24] = 0;
    *(uint32_u *)&local_b8[37] = 1;
    *(uint8_t *)&local_b8[41] = 1;
    *(uint64_u *)&local_b8[44] = 0;
    *(uint64_u *)&local_b8[56] = 0;
    *(v256_u *)local_138 = v256(0, 0, 0, 0);
    *(v256_u *)&local_138[32] = v256(0, 0, 0, 0);
    *(v256_u *)&local_138[64] = v256(0, 0, 0, 0);
    *(v256_u *)&local_138[96] = v256(0, 0, 0, 0);
    *(uint64_u *)&local_b8[16] = 0xffffffff00000189;
    v64 = v62->f0x4_32 + 1;
    v65 = 0xffffffffffffff40;
    for (;;) {
        v66 = v64 - 1;
        if (v64 == 1) {
            v67 = (void *)v62 + 96;
            break;
        }
        v68 = (void *)v62->f0x8_64;
        v69 = v65 + 192;
        if (*(uint32_u *)(v68 + v65 + 336) == 393) {
            v67 = v68 + v69;
            break;
        }
        v64 = v66;
        v65 = v69;
    }
    sub_1403c9020(local_b8);
    sub_1457e33d0(v63);
    sub_1403a8ee0(local_138, 256, "%s.%s", v67, "zmt");
    sub_145d3f8e0(local_150);
    *(uint64_u *)&local_150[12] = 0x100000001;
    *(uint8_t *)&local_150[8] = *(uint8_t *)&local_150[8] | 5;
    *(uint128_u *)&a1->f0x370_64 = 0;
    a1->f0x3e8_32 = 0;
    a1->f0x3eb_32 = 0;
    sub_141621ae0(local_150, &local_158, local_138, (void *)a1 + 880);
    if (a1->f0x3e8_8 == 0) {
        __trap("bp");
    }
    v70 = a1->f0x370_64;
    v71 = (struct s_140324700_0 *)sub_145ed5f20();
    local_158 = 0xffff;
    sub_140324700(v71, v70, &local_158);
    sub_1431de660(v63);
    v72 = *(ptr_u *)&g_14abcd238;
    sub_1401bd1f0(local_b8, 0, 0);
    *(uint64_u *)&local_b8[29] = 0;
    *(uint64_u *)&local_b8[24] = 0;
    *(uint32_u *)&local_b8[37] = 1;
    *(uint8_t *)&local_b8[41] = 1;
    *(uint64_u *)&local_b8[44] = 0;
    *(uint64_u *)&local_b8[56] = 0;
    *(v256_u *)local_138 = v256(0, 0, 0, 0);
    *(v256_u *)&local_138[32] = v256(0, 0, 0, 0);
    *(v256_u *)&local_138[64] = v256(0, 0, 0, 0);
    *(v256_u *)&local_138[96] = v256(0, 0, 0, 0);
    *(uint64_u *)&local_b8[16] = 0xffffffff0000018b;
    v73 = v72->f0x4_32 + 1;
    v74 = 0xffffffffffffff40;
    for (;;) {
        v75 = v73 - 1;
        if (v73 == 1) {
            v76 = (void *)v72 + 96;
            break;
        }
        v77 = (void *)v72->f0x8_64;
        v78 = v74 + 192;
        if (*(uint32_u *)(v77 + v74 + 336) == 395) {
            v76 = v77 + v78;
            break;
        }
        v73 = v75;
        v74 = v78;
    }
    v79 = (void *)a1 + 1008;
    sub_1403c9020(local_b8);
    sub_1457e3450(v79);
    sub_1403a8ee0(local_138, 256, "%s.%s", v76, "zmt");
    sub_145d3f8c0(local_150);
    *(uint64_u *)&local_150[12] = 0x100000001;
    *(uint8_t *)&local_150[8] = *(uint8_t *)&local_150[8] | 5;
    *(uint128_u *)&a1->f0x400_64 = 0;
    a1->f0x478_32 = 0;
    a1->f0x47b_32 = 0;
    sub_141621ae0(local_150, &local_158, local_138, (void *)a1 + 1024);
    if (a1->f0x478_8 == 0) {
        __trap("bp");
    }
    v80 = a1->f0x400_64;
    v81 = (struct s_140324700_0 *)sub_145ed5f10();
    local_158 = 0xffff;
    sub_140324700(v81, v80, &local_158);
    sub_1431de5f0(v79);
    v82 = *(ptr_u *)&g_14abcd238;
    v83 = (void *)a1 + 1296;
    sub_1401bd1f0(local_b8, 0, 0);
    *(uint64_u *)&local_b8[29] = 0;
    *(uint64_u *)&local_b8[24] = 0;
    *(uint32_u *)&local_b8[37] = 1;
    *(uint8_t *)&local_b8[41] = 1;
    *(uint64_u *)&local_b8[44] = 0;
    *(uint64_u *)&local_b8[56] = 0;
    *(v256_u *)local_138 = v256(0, 0, 0, 0);
    *(v256_u *)&local_138[32] = v256(0, 0, 0, 0);
    *(v256_u *)&local_138[64] = v256(0, 0, 0, 0);
    *(v256_u *)&local_138[96] = v256(0, 0, 0, 0);
    *(uint64_u *)&local_b8[16] = 0xffffffff000000dd;
    v84 = v82->f0x4_32 + 1;
    v85 = 0xffffffffffffff40;
    for (;;) {
        v86 = v84 - 1;
        if (v84 == 1) {
            v87 = (void *)v82 + 96;
            break;
        }
        v88 = (void *)v82->f0x8_64;
        v89 = v85 + 192;
        if (*(uint32_u *)(v88 + v85 + 336) == 221) {
            v87 = v88 + v89;
            break;
        }
        v84 = v86;
        v85 = v89;
    }
    sub_1403c9020(local_b8);
    sub_1431df2c0(v83, v87);
    v90 = *(ptr_u *)&g_14abcd238;
    v91 = v90->f0x4_32;
    v92 = v87->f0x94_32 + 1;
    for (;;) {
        if (v92 >= v91) {
            v93 = (void *)v90 + 96;
            break;
        }
        v93 = (void *)(v90->f0x8_64 + (uint64_t)v92 * 192);
        if (*(uint32_u *)(v93 + 144) == v87->f0x90_32) break;
        v92 = v92 + 1;
    }
    sub_1431df2c0((void *)a1 + 1440, v93);
    sub_145573b60(a1);
    sub_1431df3a0(a1);
    sub_145755df0(a1);
    sub_1452ffde0(a1);
    return;
}
