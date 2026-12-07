#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_140bfb0b0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1400063f0.h"
#include "americas/src/sub_story/game/renderer/renderer_14002fb50.h"
#include "americas/src/sub_story/game/physics/physics_140054df0.h"
#include "americas/src/sub_story/game/system/system_14006dc20.h"
#include "americas/src/sub_story/game/audio/audio_1400751b0.h"
#include "americas/src/sub_story/game/audio/audio_1400751c0.h"
#include "americas/src/sub_story/game/audio/audio_140075230.h"
#include "americas/src/sub_story/game/audio/audio_140291a00.h"
#include "americas/src/sub_story/game/stats/stats_1404e69f0.h"
#include "americas/src/sub_story/game/task/ai_1406a8720.h"
#include "americas/src/sub_story/game/task/ai_1406a8870.h"
#include "americas/src/sub_story/game/renderer/renderer_1406e9390.h"
#include "americas/src/sub_story/game/network/network_14079e990.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_140a8c070.h"
#include "americas/src/sub_story/game/renderer/renderer_140ad09d0.h"
#include "americas/src/sub_story/game/system/system_140bfaea0.h"
#include "americas/src/sub_story/game/renderer/FoamTrails.h"
#include "americas/src/sub_story/game/peds/peds_141d47da0.h"
#include "americas/src/sub_story/game/renderer/renderer_141dbc480.h"
#include "americas/src/sub_story/game/peds/peds_14200ab10.h"
#include "americas/src/sub_story/game/system/system_142471420.h"
#include "americas/src/sub_story/game/renderer/renderer_143258110.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/renderer/renderer_144d9efc0.h"
#include "americas/src/sub_story/game/audio/audio_144ee01b0.h"
#include "americas/src/sub_story/game/audio/audio_144ee12f0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"
#include "americas/src/sub_story/game/animation/animation_14554f7c0.h"
#include "americas/src/sub_story/game/system/system_1457fac70.h"
#include "americas/src/sub_story/game/system/system_145b1a6e0.h"
#include "americas/src/sub_story/game/renderer/renderer_145b28110.h"
#include "americas/src/sub_story/game/streaming/streaming_145bbd8e0.h"
#include "americas/src/sub_story/game/system/system_145d425c0.h"
#include "americas/src/sub_story/game/system/system_145d42750.h"
#include "americas/src/sub_story/game/system/system_145d427d0.h"
#include "americas/src/sub_story/game/system/system_145d42850.h"
#include "americas/src/sub_story/game/system/system_145ed79d0.h"

uint64_t sub_140bfb0b0(uint32_t a1)
{
    uint16_t v1;
    uint64_t v2, v3, v8, v14, v15, v16, v17, v18, v23, v29, v32, v34, v38, v39, v40, v43, v45, v48, v52,
        v54, v56, v58, v61, v63, v66, v69, v70, v71, v72, v73, v74, v75, v76, v79;
    uint32_t v4, v9, v10, v19, v24, v25, v30, v36, v42, v44, v47, v50, v59, v64, v65, v67, v81;
    struct s_1406eb740_0 *v5;
    struct s_1406eb740_2 *v6;
    struct s_1406eb740_2 *v7;
    struct s_1406eb740_0 *v11;
    struct s_1406eb740_2 *v12;
    struct s_1406eb740_2 *v13;
    struct s_1406eb740_0 *v20;
    struct s_1406eb740_2 *v21;
    struct s_1406eb740_2 *v22;
    struct s_1406eb740_0 *v26;
    struct s_1406eb740_2 *v27;
    struct s_1406eb740_2 *v28;
    struct s_140bfb0b0_33 *v31;
    void *v33;
    uint8_t v35, v37, v41, v46, v49;
    struct s_1415e6800_0 *v51;
    struct s_1415e6800_0 *v53;
    struct s_1415e6800_0 *v55;
    struct s_1415e6800_0 *v57;
    struct s_1415e6800_0 *v60;
    struct s_1415e6800_0 *v62;
    struct s_1415e6800_0 *v68;
    struct s_1406eb740_0 *v77;
    struct s_1406eb740_2 *v78;
    struct s_1415e6800_0 *v80;
    uint64_t local_98;
    uint8_t local_90[37];
    uint8_t local_68[16];

    local_98 = *(uint64_u *)&g_1484207f0;
    sub_14325e740(a1);
    *(uint64_u *)&g_148406378 = sub_140ad0ad0(1024, 24, 1, 0, 264, 0, 45, 0, *(uint64_u *)&g_148406378);
    *(ptr_u *)local_90 = local_68;
    *(uint64_u *)&local_90[8] = 4;
    *(uint128_u *)&local_90[16] = 0;
    *(uint32_u *)local_68 = 0;
    *(uint64_u *)&local_90[29] = 0;
    v1 = (uint32_t)sub_144d9f3c0(42) >> 3;
    v2 = sub_140ad0ad0(1, v1, 1, local_90, 8, 0, 255, 42, 0);
    v3 = *(uint64_u *)&g_1484207c0;
    v4 = *(uint32_u *)&g_1484207dc;
    *(uint64_u *)&g_1484063b0 = v2;
    v5 = (struct s_1406eb740_0 *)sub_141d47da0(0x450029, v4, 12, 0, 136, 45, v3);
    v6 = *(ptr_u *)&g_1484207b8;
    *(ptr_u *)&g_1484207c0 = v5;
    *(uint64_u *)local_90 = 0xffffffff00000000;
    *(uint32_u *)&local_90[8] = 0;
    v7 = (struct s_1406eb740_2 *)sub_1406eb740(v5, local_90, v6);
    v8 = *(uint64_u *)&g_1484207d0;
    v9 = *(uint32_u *)&g_1484207dc;
    *(ptr_u *)&g_1484207b8 = v7;
    v10 = v9 * (uint32_t)sub_1400751b0();
    v11 = (struct s_1406eb740_0 *)sub_141d47da0(0x6f0029, v10, v1, 42, 136, 255, v8);
    v12 = *(ptr_u *)&g_1484207c8;
    *(uint64_u *)local_90 = 0xffffffff00000000;
    *(ptr_u *)&g_1484207d0 = v11;
    *(uint32_u *)&local_90[8] = 0;
    v13 = (struct s_1406eb740_2 *)sub_1406eb740(v11, local_90, v12);
    v14 = *(uint64_u *)&g_14840dc98;
    *(ptr_u *)&g_1484207c8 = v13;
    *(ptr_u *)local_90 = local_68;
    *(uint32_u *)local_68 = 0;
    *(uint64_u *)&local_90[8] = 4;
    *(uint128_u *)&local_90[16] = 0;
    *(uint64_u *)&local_90[29] = 0;
    v15 = sub_140ad0ad0(1, 4, 1, local_90, 8, 0, 45, 0, v14);
    v16 = *(uint64_u *)&g_14840dca0;
    *(ptr_u *)local_90 = local_68;
    *(uint64_u *)&local_90[8] = 16;
    *(uint128_u *)&local_90[16] = 0;
    *(uint64_u *)&local_90[29] = 0;
    *(uint128_t *)local_68 = 0;
    *(uint64_u *)&g_14840dc98 = v15;
    v17 = sub_140ad0ad0(1, 16, 1, local_90, 8, 0, 45, 0, v16);
    v18 = *(uint64_u *)&g_148406380;
    v19 = *(uint32_u *)&g_1484207e8;
    *(uint64_u *)&g_14840dca0 = v17;
    v20 = (struct s_1406eb740_0 *)sub_141d47da0(0x450029, v19, 12, 0, 136, 45, v18);
    v21 = *(ptr_u *)&g_148406388;
    *(uint64_u *)local_90 = 0xffffffff00000000;
    *(uint32_u *)&local_90[8] = 0;
    *(ptr_u *)&g_148406380 = v20;
    v22 = (struct s_1406eb740_2 *)sub_1406eb740(v20, local_90, v21);
    v23 = *(uint64_u *)&g_148406390;
    v24 = *(uint32_u *)&g_1484207ec;
    *(ptr_u *)&g_148406388 = v22;
    v25 = (uint32_t)sub_144d9f3c0(57) >> 3;
    v26 = (struct s_1406eb740_0 *)sub_141d47da0(0x6f0029, v24, (uint16_t)v25, 57, 136, 255, v23);
    v27 = *(ptr_u *)&g_148406398;
    *(uint64_u *)local_90 = 0xffffffff00000000;
    *(ptr_u *)&g_148406390 = v26;
    *(uint32_u *)&local_90[8] = 0;
    v28 = (struct s_1406eb740_2 *)sub_1406eb740(v26, local_90, v27);
    v29 = *(uint64_u *)&g_1484207b0;
    *(ptr_u *)&g_148406398 = v28;
    v30 = (uint32_t)sub_140075420() >> 2;
    *(uint64_u *)&g_1484207b0 = sub_141d47da0(0x450029, v30, 4, 0, 0, 39, v29);
    if (*(uint8_t *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5184) != 1) {
        v31 = *(ptr_u *)*(uint64_t __seg_gs *)0x58;
        v31->f0x1440_8 = 1;
        v32 = sub_1400063f0();
        v31->f0x1438_64 = v32;
        v33 = (void *)v31 + 5176;
    } else {
        v33 = (void *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5176);
        v32 = *(uint64_u *)v33;
    }
    if (v32 == -1) {
        return v32;
    }
    v34 = *(uint64_u *)&g_1484207e0;
    if (v34 != local_98) {
        sub_145b1a6e0(v34);
        *(uint64_u *)&g_1484207f0 = v34;
    }
    v35 = *(uint8_t *)&g_1484207d8;
    v36 = v35 != 0 ? (uint32_t)0x4000 : 6144;
    if (*(uint32_u *)&g_14840c800 == v36) {
        v37 = v35;
    } else {
        *(uint32_u *)&g_14840c804 = 0;
        v38 = *(uint64_u *)&g_14840c808;
        if (v38 == 0) {
            v39 = v36;
        } else {
            sub_144d9c130(v38);
            v39 = *(uint8_t *)&g_1484207d8 != 0 ? (uint32_t)0x4000 : 6144;
        }
        *(uint64_u *)&g_14840c808 = 0;
        *(uint32_u *)&g_14840c800 = 0;
        sub_145d42750(v39);
        sub_145ed79d0(&g_14840d870);
        *(uint32_u *)&g_14840a4d4 = 0;
        v40 = *(uint64_u *)&g_14840a4d8;
        if (v40 != 0) {
            sub_144d9c130(v40);
        }
        v41 = *(uint8_t *)&g_1484207d8;
        *(uint64_u *)&g_14840a4d8 = 0;
        *(uint32_u *)&g_14840a4d0 = 0;
        v42 = v41 != 0 ? (uint32_t)1024 : 384;
        if (*(uint32_u *)&g_14840d870 * 1392 / 100 < v42) {
            sub_14200ab10(&g_14840d870, v42);
        }
        v43 = sub_145d425c0();
        v44 = *(uint8_t *)&g_1484207d8 == 0 ? (uint32_t)(v43 + 384) : (uint32_t)v43 + 1024;
        if (*(uint32_u *)&g_14840a4d0 < v44) {
            sub_1457fac70(&g_14840a4d0, v44);
        }
        sub_145ed79d0(&g_14840d880);
        *(uint32_u *)&g_14840a4e4 = 0;
        v45 = *(uint64_u *)&g_14840a4e8;
        if (v45 != 0) {
            sub_144d9c130(v45);
        }
        v46 = *(uint8_t *)&g_1484207d8;
        *(uint64_u *)&g_14840a4e8 = 0;
        *(uint32_u *)&g_14840a4e0 = 0;
        v47 = v46 != 0 ? (uint32_t)1024 : 384;
        if (*(uint32_u *)&g_14840d880 * 1392 / 100 < v47) {
            sub_14200ab10(&g_14840d880, v47);
        }
        v48 = sub_145d425c0();
        v49 = *(uint8_t *)&g_1484207d8;
        v50 = v49 == 0 ? (uint32_t)(v48 + 384) : (uint32_t)v48 + 1024;
        if (*(uint32_u *)&g_14840a4e0 >= v50) {
            v37 = v49;
        } else {
            sub_1457fac70(&g_14840a4e0, v50);
            v37 = *(uint8_t *)&g_1484207d8;
        }
    }
    v51 = (struct s_1415e6800_0 *)sub_144f97130(64);
    sub_14002fc20(v51);
    *(ptr_u *)&g_148406370 = v51;
    if ((uint8_t)((int8_t (*)(FD_ANYARGS))sub_1415e6800)(v51, 0, (v37 & 1) != 0 ? (uint32_t)0x4000 : 6144, 176, 1, 0, 8, 45, 0)   == 0) {
        if (*(uint8_t *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5184) != 1) {
            *(uint8_t *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5184) = 1;
            v52 = sub_1400063f0();
            *(uint64_u *)v33 = v52;
        } else {
            v52 = *(uint64_u *)v33;
        }
        if (v52 != -1) {
            __trap("bp");
        }
    }
    v53 = (struct s_1415e6800_0 *)sub_144f97130(64);
    if (v53 != NULL) {
        sub_14002fc20(v53);
    }
    *(ptr_u *)&g_148406368 = v53;
    if ((uint8_t)((int8_t (*)(FD_ANYARGS))sub_1415e6800)(v53, 0, (uint32_t)sub_144ee01b0(), 116, 1, 0, 8, 45, 0)   == 0) {
        if (*(uint8_t *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5184) != 1) {
            *(uint8_t *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5184) = 1;
            v54 = sub_1400063f0();
            *(uint64_u *)v33 = v54;
        } else {
            v54 = *(uint64_u *)v33;
        }
        if (v54 != -1) {
            __trap("bp");
        }
    }
    v55 = (struct s_1415e6800_0 *)sub_144f97130(64);
    if (v55 != NULL) {
        sub_14002fc20(v55);
    }
    *(ptr_u *)&g_148406410 = v55;
    if ((uint8_t)((int8_t (*)(FD_ANYARGS))sub_1415e6800)(v55, 0, (uint32_t)sub_145b286d0(), 68, 1, 0, 8, 45, 0)   == 0) {
        if (*(uint8_t *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5184) != 1) {
            *(uint8_t *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5184) = 1;
            v56 = sub_1400063f0();
            *(uint64_u *)v33 = v56;
        } else {
            v56 = *(uint64_u *)v33;
        }
        if (v56 != -1) {
            __trap("bp");
        }
    }
    v57 = (struct s_1415e6800_0 *)sub_144f97130(64);
    sub_14002fc20(v57);
    *(ptr_u *)&g_148406420 = v57;
    if ((uint8_t)((int8_t (*)(FD_ANYARGS))sub_1415e6800)(v57, 0, 31, 4, 1, 0, 8, 45, 0)   == 0) {
        if (*(uint8_t *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5184) != 1) {
            *(uint8_t *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5184) = 1;
            v58 = sub_1400063f0();
            *(uint64_u *)v33 = v58;
        } else {
            v58 = *(uint64_u *)v33;
        }
        if (v58 != -1) {
            __trap("bp");
        }
    }
    v59 = *(uint32_u *)(*(uint64_u *)&g_148420810 + 12);
    v60 = (struct s_1415e6800_0 *)sub_144f97130(64);
    sub_14002fc20(v60);
    *(ptr_u *)&g_148406428 = v60;
    if ((uint8_t)((int8_t (*)(FD_ANYARGS))sub_1415e6800)(v60, 0, v59, 20, 1, 0, 8, 45, 0)   == 0) {
        if (*(uint8_t *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5184) != 1) {
            *(uint8_t *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5184) = 1;
            v61 = sub_1400063f0();
            *(uint64_u *)v33 = v61;
        } else {
            v61 = *(uint64_u *)v33;
        }
        if (v61 != -1) {
            __trap("bp");
        }
    }
    sub_141dbc480(v59);
    v62 = (struct s_1415e6800_0 *)sub_144f97130(64);
    if (v62 != NULL) {
        sub_14002fc20(v62);
    }
    *(ptr_u *)&g_14840dcb8 = v62;
    if ((uint8_t)((int8_t (*)(FD_ANYARGS))sub_1415e6800)(v62, 0, (uint32_t)sub_145d425c0(), 8, 1, 0, 8, 45, 0)   == 0) {
        if (*(uint8_t *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5184) != 1) {
            *(uint8_t *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5184) = 1;
            v63 = sub_1400063f0();
            *(uint64_u *)v33 = v63;
        } else {
            v63 = *(uint64_u *)v33;
        }
        if (v63 != -1) {
            __trap("bp");
        }
    }
    v64 = *(uint8_t *)&g_1484207d8 != 0 ? (uint32_t)0x10000 : 0x6000;
    if (*(uint32_u *)&g_148406448 == v64) {
        v65 = v64;
    } else {
        *(uint32_u *)&g_14840644c = 0;
        v66 = *(uint64_u *)&g_148406450;
        if (v66 == 0) {
            v67 = v64;
        } else {
            sub_144d9c130(v66);
            v67 = *(uint8_t *)&g_1484207d8 != 0 ? (uint32_t)0x10000 : 0x6000;
        }
        *(uint64_u *)&g_148406450 = 0;
        *(uint32_u *)&g_148406448 = 0;
        sub_145d427d0(v67);
        v65 = *(uint8_t *)&g_1484207d8 != 0 ? (uint32_t)0x10000 : 0x6000;
    }
    v68 = (struct s_1415e6800_0 *)sub_144f97130(64);
    sub_14002fc20(v68);
    *(ptr_u *)&g_148406418 = v68;
    if ((uint8_t)((int8_t (*)(FD_ANYARGS))sub_1415e6800)(v68, 0, v65, 48, 1, 0, 8, 45, 0)   == 0) {
        if (*(uint8_t *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5184) != 1) {
            *(uint8_t *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5184) = 1;
            v69 = sub_1400063f0();
            *(uint64_u *)v33 = v69;
        } else {
            v69 = *(uint64_u *)v33;
        }
        if (v69 != -1) {
            __trap("bp");
        }
    }
    v70 = sub_144ee1820(16);
    v71 = (*(uint8_t *)&g_1484207d8 != 0 ? (uint64_t)1024 : 384) * v70;
    *(uint64_u *)&g_14840a4b8 = v71;
    v72 = sub_1424746d0(v71, 16);
    v73 = *(uint64_u *)&g_14840a4b8;
    *(uint64_u *)&g_14840a4a0 = v72;
    v74 = sub_1424746d0(v73, 16);
    *(uint32_u *)&g_14840d894 = 0;
    *(uint64_u *)&g_14840a4a8 = v74;
    *(uint8_t *)&g_14840d8e3 = 1;
    v75 = *(uint64_u *)&g_14840d898;
    if (v75 != 0) {
        sub_144d9c130(v75);
        *(uint64_u *)&g_14840d898 = 0;
    }
    v76 = *(uint64_u *)&g_1484063a0;
    *(uint32_u *)&g_14840d890 = 0;
    v77 = (struct s_1406eb740_0 *)sub_141d47da0(0x480029, 0x8000, 32, 0, 136, 45, v76);
    v78 = *(ptr_u *)&g_1484063a8;
    *(ptr_u *)&g_1484063a0 = v77;
    *(uint64_u *)local_90 = 0xffffffff00000000;
    *(uint32_u *)&local_90[8] = 0;
    *(uint64_u *)&g_1484063a8 = sub_1406eb740(v77, local_90, v78);
    v79 = sub_145b286d0();
    if (*(uint32_u *)&g_14840d890 < (uint32_t)v79) {
        sub_145d42850((uint32_t)v79);
    }
    v80 = (struct s_1415e6800_0 *)sub_144f97130(64);
    if (v80 != NULL) {
        sub_14002fc20(v80);
    }
    *(ptr_u *)&g_14840dcc0 = v80;
    v32 = ((int8_t (*)(FD_ANYARGS))sub_1415e6800)(v80, 0, (uint32_t)sub_14554f7c0() >> 1, 4, 1, 0, 8, 39, 0);
    if ((uint8_t)v32 == 0) {
        if (*(uint8_t *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5184) != 1) {
            *(uint8_t *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5184) = 1;
            v32 = sub_1400063f0();
            *(uint64_u *)v33 = v32;
        } else {
            v32 = *(uint64_u *)v33;
        }
        if (v32 != -1) {
            __trap("bp");
        }
    }
    if (*(uint64_u *)&g_1484207f8 == 0) {
        v81 = *(uint8_t *)&g_1484207d8 != 0 ? (uint32_t)1024 : 384;
        v32 = ((uint64_t (*)(FD_ANYARGS))sub_145bbd8e0)((*(uint8_t *)&g_14840d8b1 != 0 ? v81 : 0) | ((uint32_t)*(uint8_t *)&g_14840d8b0 << 9), (uint8_t)v81);
    }
    *(v256_u *)&g_14840d99c = v256(0, 0, 0, 0);
    *(v256_u *)&g_14840da00 = v256(0, 0, 0, 0);
    *(v256_u *)&g_14840da74 = v256(0, 0, 0, 0);
    *(v256_u *)&g_14840d98c = v256(0, 0, 0, 0);
    *(v256_u *)&g_14840d96c = v256(0, 0, 0, 0);
    *(v256_u *)&g_14840d94c = v256(0, 0, 0, 0);
    *(uint32_u *)&g_14840d948 = 0xffc00800;
    *(v256_u *)&g_14840d9c0 = v256(0, 0, 0, 0);
    *(v256_u *)&g_14840d9e0 = v256(0, 0, 0, 0);
    *(v256_u *)&g_14840da10 = v256(0, 0, 0, 0);
    *(uint32_u *)&g_14840d9bc = 0xffc01000;
    *(v256_u *)&g_14840da34 = v256(0, 0, 0, 0);
    *(v256_u *)&g_14840da54 = v256(0, 0, 0, 0);
    *(v256_u *)&g_14840da84 = v256(0, 0, 0, 0);
    *(uint32_u *)&g_14840da30 = 512;
    return v32;
}
