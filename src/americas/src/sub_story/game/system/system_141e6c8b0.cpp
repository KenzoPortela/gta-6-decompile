#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_141e6c8b0.h"
#include "americas/src/sub_story/game/streaming/streaming_140007210.h"
#include "americas/src/sub_story/game/system/system_14006dc20.h"
#include "americas/src/sub_story/game/system/system_140107ca0.h"
#include "americas/src/sub_story/game/system/system_1401083f0.h"
#include "americas/src/sub_story/game/task/ai_1403adf90.h"
#include "americas/src/sub_story/game/renderer/renderer_1406e9390.h"
#include "americas/src/sub_story/game/renderer/renderer_140ad09d0.h"
#include "americas/src/sub_story/game/renderer/renderer_140b59e40.h"
#include "americas/src/sub_story/game/renderer/renderer_140b69420.h"
#include "americas/src/sub_story/game/renderer/renderer_140cd0da0.h"
#include "americas/src/sub_story/game/renderer/renderer_1411bc610.h"
#include "americas/src/sub_story/game/renderer/FoamTrails.h"
#include "americas/src/sub_story/game/physics/physics_141e09d50.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"
#include "americas/src/sub_story/game/system/system_14501f480.h"
#include "americas/src/sub_story/game/vehicles/vehicles_145520620.h"
#include "americas/src/sub_story/game/animation/animation_14554e350.h"
#include "americas/src/sub_story/game/task/ai_145647140.h"
#include "americas/src/sub_story/game/system/system_145b54ad0.h"
#include "americas/src/sub_story/game/system/system_145c4d6a0.h"
#include "americas/src/sub_story/game/system/system_145c4d7f0.h"

void sub_141e6c8b0(void)
{
    uint64_t rbp;
    uint64_t r15;
    uint64_t r14;
    uint64_t r13;
    uint64_t r12;
    uint64_t rsi;
    uint64_t rdi;
    uint64_t rbx;
    uint128_t xmm11;
    uint128_t xmm10;
    uint128_t xmm9;
    uint128_t xmm8;
    uint128_t xmm7;
    uint128_t xmm6;
    uint32_t v1, v17, v21, v50;
    int32_t v2;
    void *v3;
    uint64_t v4, v5, v6, v10, v11, v12, v13, v18, v19, v20, v23, v25, v27, v38, v39, v40, v51, v52, v53,
        v54, v55, v56, v57, v58, v64, v73, v76, v77;
    struct s_1406eb740_0 *v7;
    struct s_1406eb740_2 *v8;
    struct s_1406eb740_2 *v9;
    struct s_1406eb740_0 *v14;
    struct s_1406eb740_2 *v15;
    struct s_1406eb740_2 *v16;
    v256_t v22, v24, v26, v30, v31, v32, v34, v35, v36, v37, v44, v62, v70, v71, v72, v74, v75;
    uint128_t v28, v29, v33;
    struct s_1406eb740_0 *v41;
    struct s_1406eb740_2 *v42;
    struct s_1406eb740_2 *v43;
    struct s_145c4d7f0_1 *v45;
    struct class_1461e0360 *v46;
    struct s_145c4d6a0_2 *v47;
    struct s_14554e350_0 *v48;
    struct s_145c4d6a0_2 *v49;
    struct s_1406eb740_0 *v59;
    struct s_1406eb740_2 *v60;
    struct s_1406eb740_2 *v61;
    struct s_141e6c8b0_32 *v63;
    struct s_1406eb740_0 *v65;
    struct s_1406eb740_2 *v66;
    struct s_1406eb740_0 *v67;
    struct s_1406eb740_2 *v68;
    struct s_1406eb740_2 *v69;
    struct s_1406eb740_0 *v78;
    struct s_1406eb740_2 *v79;
    struct s_1406eb740_0 *v80;
    struct s_1406eb740_2 *v81;
    uint8_t local_db8[12];
    uint8_t local_d38[2432];
    uint8_t local_3b8[96];
    uint8_t local_358[96];
    uint8_t local_2f8[72];
    uint8_t local_2a8[44];
    uint8_t local_278[37];
    uint8_t local_250[37];
    uint8_t local_228[37];
    uint8_t local_200[37];
    uint8_t local_1d8[37];
    uint8_t local_1b0[37];
    uint8_t local_188[37];
    uint8_t local_160[37];
    uint8_t local_138[32];
    uint8_t local_10c[16];
    uint8_t local_fc[12];
    uint8_t local_f0[24];
    uint8_t local_d8[37];
    uint32_t local_ac;
    uint128_t local_a8;
    uint128_t local_98;
    uint128_t local_88;
    uint128_t local_78;
    uint128_t local_68;
    uint128_t local_58;
    uint64_t local_40;
    uint64_t local_38;
    uint64_t local_30;
    uint64_t local_28;
    uint64_t local_20;
    uint64_t local_18;
    uint64_t local_10;
    uint64_t local_8;

    local_8 = rbp;
    local_10 = r15;
    local_18 = r14;
    local_20 = r13;
    local_28 = r12;
    local_30 = rsi;
    local_38 = rdi;
    local_40 = rbx;
    local_58 = xmm11;
    local_68 = xmm10;
    local_78 = xmm9;
    local_88 = xmm8;
    local_98 = xmm7;
    local_a8 = xmm6;
    v1 = *(uint32_u *)&g_14ab3cbbc;
    sub_145520620(((struct s_140003fc0_36 *)(&g_14ab1a4f8)), v1 >> 1);
    v2 = *(uint32_u *)&g_14ab1a504;
    v3 = (void *)sub_144f97130((int64_t)v2);
    *(ptr_u *)&g_14ab1a508 = v3;
    memset(v3, 0, (int64_t)v2);
    v4 = (int64_t)v2 << 5;
    __chkstk();
    v5 = (uint64_t)local_db8 - v4;
    v6 = v5 - 32;
    memset(((void *)(v5)), 0, v4);
    *(uint64_u *)local_278 = v5;
    *(uint64_u *)&local_278[8] = v4;
    *(uint128_u *)&local_278[16] = 0;
    *(uint64_u *)&local_278[29] = 0;
    *(uint64_u *)(v5 - 16) = 0;
    *(uint8_t *)(v5 - 24) = 0;
    *(uint8_t *)(v5 - 40) = 0;
    *(uint8_t *)v6 = 45;
    *(uint32_u *)(v5 - 48) = 136;
    v7 = (struct s_1406eb740_0 *)sub_1406ebaa0((uint32_t)v2, 32, 1, ((struct s_14006dc20_1 *)(local_278)), __unset(stack_28), __unset(stack_30), __unset(stack_38), __unset(stack_40), __unset(stack_48));
    v8 = ((struct s_1406eb740_2 *)(*(ptr_u *)&g_14ab1a550));
    *(uint64_u *)local_db8 = 0xffffffff00000000;
    *(uint32_u *)&local_db8[8] = 0;
    v9 = (struct s_1406eb740_2 *)sub_1406eb740(v7, ((struct s_14005d3e0_1 *)(local_db8)), v8);
    v10 = (uint64_t)v1 * 200;
    *(ptr_u *)&g_14ab1a550 = v9;
    v11 = (v10 + 15) & 0xfffffffffffffff0;
    __chkstk();
    v12 = v5 - v11;
    v13 = v12 - 32;
    memset(((void *)(v12)), 0, v10);
    *(uint64_u *)local_250 = v12;
    *(uint64_u *)&local_250[8] = v10;
    *(uint128_u *)&local_250[16] = 0;
    *(uint64_u *)&local_250[29] = 0;
    *(uint64_u *)(v12 - 16) = 0;
    *(uint8_t *)(v12 - 24) = 0;
    *(uint8_t *)(v12 - 40) = 0;
    *(uint32_u *)(v12 - 48) = 136;
    *(uint8_t *)v13 = 45;
    v14 = (struct s_1406eb740_0 *)sub_1406ebaa0(v1, 200, 1, ((struct s_14006dc20_1 *)(local_250)), __unset(stack_28), __unset(stack_30), __unset(stack_38), __unset(stack_40), __unset(stack_48));
    v15 = ((struct s_1406eb740_2 *)(*(ptr_u *)&g_14ab1a558));
    *(uint64_u *)local_db8 = 0xffffffff00000000;
    *(uint32_u *)&local_db8[8] = 0;
    v16 = (struct s_1406eb740_2 *)sub_1406eb740(v14, ((struct s_14005d3e0_1 *)(local_db8)), v15);
    v17 = v1 + 2;
    *(ptr_u *)&g_14ab1a558 = v16;
    v18 = (uint64_t)v17 << 2;
    v19 = (v18 + 15) & 0xfffffffffffffff0;
    __chkstk();
    v20 = v12 - v19;
    v21 = v1 + 1;
    *(uint32_u *)v20 = v21;
    *(uint32_u *)(v20 + 4) = 0;
    if (v17 >= 3) {
        v22 = concat256_128(__clobbered_ymm7h, xmm7);
        v23 = ((uint64_t)v17 + 5) & 0xfffffffffffffff8;
        v24 = zext256_64((uint64_t)v17 - 3);
        v25 = v20 + 8;
        v26 = xor256(v_shuffle64x4(v24, v24, 0, 0, 0, 0), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000));
        v27 = 0;
        v28 = u128(0x500000004, 0x300000002);
        v29 = u128(0x900000008, 0x700000006);
        do {
            v30 = v_shuffle64x4(zext256_64(v27), zext256_64(v27), 0, 0, 0, 0);
            v31 = concat256_128(v_truncsats32to16x8(v_sgt64x4(xor256(or256(v30, v256(0x7, 0x6, 0x5, 0x4)), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v26)), v_truncsats32to16x8(v_sgt64x4(xor256(or256(v30, v256(0x3, 0x2, 0x1, 0x0)), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v26)));
            v32 = xor256(v_shuffle64x4(v31, v31, 0, 2, 1, 3), v_eq32x8(v22, v22));
            v33 = ((uint128_t)v_truncsats32to16x4(extract128_256(v32, 128)) << 64) | v_truncsats32to16x4(trunc128_256(v32));
            v34 = concat256_128(v29, v28);
            v35 = v_add32x8(v34, v256(0x800000008, 0x800000008, 0x800000008, 0x800000008));
            v36 = or256(v_sub32x8(v_shuffle32x8(zext256_32(v21), zext256_32(v21), 0, 0, 0, 0, 0, 0, 0, 0), v34), v256(0x8000000080000000, 0x8000000080000000, 0x8000000080000000, 0x8000000080000000));
            v37 = v_shl32x8(v_zext16to32x8(v_shuffle32x4(v33, v33, 0, 2, 1, 3)), 31);
            __unknown("unlifted vpmaskmovd mem=rw",   v25,   v27,   trunc128_256(v37),   trunc128_256(v36),   extract128_256(v37, 128),   extract128_256(v36, 128));
            v27 = v27 + 8;
            v28 = trunc128_256(v35);
            v29 = extract128_256(v35, 128);
        } while (v23 != v27);
    }
    *(uint64_u *)local_228 = v20;
    *(uint64_u *)&local_228[8] = v18;
    *(uint128_u *)&local_228[16] = 0;
    *(uint64_u *)&local_228[29] = 0;
    v38 = v20 - 16;
    *(uint64_u *)v38 = 0;
    v39 = v20 - 24;
    *(uint8_t *)v39 = 0;
    *(uint8_t *)(v20 - 40) = 0;
    v40 = v20 - 32;
    *(uint8_t *)v40 = 45;
    *(uint32_u *)(v20 - 48) = 136;
    v41 = (struct s_1406eb740_0 *)sub_1406ebaa0(v17, 4, 1, ((struct s_14006dc20_1 *)(local_228)), __unset(stack_28), __unset(stack_30), __unset(stack_38), __unset(stack_40), __unset(stack_48));
    v42 = ((struct s_1406eb740_2 *)(*(ptr_u *)&g_14ab1a560));
    *(uint64_u *)local_db8 = 0xffffffff00000000;
    *(uint32_u *)&local_db8[8] = 0;
    v43 = (struct s_1406eb740_2 *)sub_1406eb740(v41, ((struct s_14005d3e0_1 *)(local_db8)), v42);
    v44 = *(v256_t *)&g_146175fc0;
    *(ptr_u *)&g_14ab1a560 = v43;
    *(v256_u *)local_2a8 = v44;
    *(uint64_u *)&local_2a8[32] = 0x780614977405948f;
    *(uint32_u *)&local_2a8[40] = 0x7c06949f;
    v45 = (struct s_145c4d7f0_1 *)sub_140b5afd0(((struct s_140008d40_0 *)(local_2a8)), 11, 0, 0);
    *(ptr_u *)&g_14ab1a518 = v45;
    sub_145c4d7f0(((struct s_140004850_16 *)(local_3b8)), v45);
    *(ptr_u *)local_200 = local_3b8;
    *(uint64_u *)&local_200[8] = 96;
    *(uint128_u *)&local_200[16] = 0;
    *(uint64_u *)&local_200[29] = 0;
    v46 = (struct class_1461e0360 *)sub_144f97130(64);
    ((struct class_1461e0340 *)((struct class_1461e0340 *)v46))->ctor_2();
    v46->f0x38_64 = 0;
    *(ptr_u *)&g_14ab1a538 = v46;
    v46->vt = ((struct class_1461e0360_vtbl *)((void *)&g_1461e0360));
    *(uint8_t *)v38 = 0;
    *(ptr_u *)v40 = local_200;
    *(uint32_u *)v39 = 137;
    sub_140b69420(((struct class_1461e0350 *)(v46)), 0x4803, 56, 1, __unset(stack_28), __unset(stack_30), __unset(stack_38));
    v47 = ((struct s_145b54b90_2 *)(*(ptr_u *)&g_14ab1a548));
    v48 = ((struct class_1461e0350 *)(*(ptr_u *)&g_14ab1a538));
    *(uint64_u *)local_fc = 0x480100000002;
    *(uint32_u *)&local_fc[8] = 56;
    v49 = (struct s_145c4d6a0_2 *)sub_145c4d6a0(((struct class_1461e0360 *)(v48)), ((struct s_140005a50_0 *)(local_fc)), v47);
    v50 = v1 << 2;
    *(ptr_u *)&g_14ab1a548 = v49;
    v51 = (uint64_t)v50 << 2;
    __chkstk();
    v52 = v20 - v51;
    v53 = (uint64_t)v1 << 4;
    v54 = v52 - 32;
    memset(((void *)(v52)), 0, v53);
    *(uint64_u *)local_1d8 = v52;
    *(uint64_u *)&local_1d8[8] = v53;
    *(uint128_u *)&local_1d8[16] = 0;
    *(uint64_u *)&local_1d8[29] = 0;
    v55 = v52 - 16;
    *(uint64_u *)v55 = 0;
    v56 = v52 - 24;
    *(uint8_t *)v56 = 0;
    v57 = v52 - 40;
    *(uint8_t *)v57 = 0;
    *(uint8_t *)v54 = 39;
    v58 = v52 - 48;
    *(uint32_u *)v58 = 144;
    v59 = (struct s_1406eb740_0 *)sub_1406ebaa0(v50, 4, 1, ((struct s_14006dc20_1 *)(local_1d8)), __unset(stack_28), __unset(stack_30), __unset(stack_38), __unset(stack_40), __unset(stack_48));
    v60 = ((struct s_1406eb740_2 *)(*(ptr_u *)&g_14ab1a568));
    *(uint64_u *)local_db8 = 0xffffffff00000000;
    *(uint32_u *)&local_db8[8] = 0;
    v61 = (struct s_1406eb740_2 *)sub_1406eb740(v59, ((struct s_14005d3e0_1 *)(local_db8)), v60);
    v62 = *(v256_u *)&g_146520a60;
    *(ptr_u *)&g_14ab1a568 = v61;
    *(ptr_u *)local_d8 = local_138;
    *(uint64_u *)&local_d8[8] = 32;
    *(uint128_u *)&local_d8[16] = 0;
    *(uint64_u *)&local_d8[29] = 0;
    *(v256_u *)local_138 = v62;
    v63 = ((struct s_140007210_32 *)(*(ptr_u *)&g_14ab1a578));
    if (v63 != NULL) {
        v64 = v63->f0x8_64;
    } else {
        v64 = 0;
    }
    *(uint64_u *)v55 = v64;
    *(uint8_t *)v54 = 39;
    *(uint32_u *)v58 = 144;
    *(uint8_t *)v56 = 0;
    *(uint8_t *)v57 = 0;
    v65 = (struct s_1406eb740_0 *)sub_1406ebaa0(8, 4, 1, ((struct s_14006dc20_1 *)(local_d8)), __unset(stack_28), __unset(stack_30), __unset(stack_38), __unset(stack_40), __unset(stack_48));
    v66 = ((struct s_1406eb740_2 *)(*(ptr_u *)&g_14ab1a578));
    *(uint64_u *)local_db8 = 0xffffffff00000000;
    *(uint32_u *)&local_db8[8] = 0;
    *(uint64_u *)&g_14ab1a578 = ((uint64_u)(sub_1406eb740(v65, ((struct s_14005d3e0_1 *)(local_db8)), v66)));
    *(uint64_u *)v55 = 0;
    *(uint8_t *)v56 = 0;
    *(uint8_t *)v57 = 0;
    *(uint8_t *)v54 = 45;
    *(uint32_u *)v58 = 136;
    v67 = (struct s_1406eb740_0 *)sub_1406ebaa0(128, 36, 1, 0, __unset(stack_28), __unset(stack_30), __unset(stack_38), __unset(stack_40), __unset(stack_48));
    v68 = ((struct s_1406eb740_2 *)(*(ptr_u *)&g_14ab1a570));
    *(uint64_u *)local_db8 = 0xffffffff00000000;
    *(uint32_u *)&local_db8[8] = 0;
    v69 = (struct s_1406eb740_2 *)sub_1406eb740(v67, ((struct s_14005d3e0_1 *)(local_db8)), v68);
    v70 = *(v256_t *)&g_146175fe0;
    v71 = *(v256_t *)&g_146176000;
    v72 = *(v256_t *)&g_146176020;
    *(ptr_u *)&g_14ab1a570 = v69;
    *(ptr_u *)local_1b0 = local_358;
    *(uint64_u *)&local_1b0[8] = 96;
    *(uint128_u *)&local_1b0[16] = 0;
    *(uint64_u *)&local_1b0[29] = 0;
    *(v256_u *)local_358 = v70;
    *(v256_u *)&local_358[32] = v71;
    *(v256_u *)&local_358[64] = v72;
    v73 = sub_141e09d50(8, 12, ((uint64_t)(local_1b0)));
    v74 = *(v256_u *)&g_146520aa0;
    v75 = *(v256_u *)&g_146520a80;
    *(uint64_u *)&g_14ab1a520 = v73;
    *(ptr_u *)local_188 = local_2f8;
    *(uint64_u *)&local_188[8] = 72;
    *(uint128_u *)&local_188[16] = 0;
    *(uint64_u *)&local_2f8[64] = 0x6000400070007;
    *(uint64_u *)&local_188[29] = 0;
    *(v256_u *)&local_2f8[32] = v74;
    *(v256_u *)local_2f8 = v75;
    *(uint64_u *)&g_14ab1a528 = sub_1415ec7a0(36, ((uint64_t)(local_188)));
    local_ac = 768;
    *(uint64_u *)&g_14ab1a530 = ((uint64_u)(sub_140b5afd0(((struct s_140008d40_0 *)(&local_ac)), 1, 0, 0)));
    v76 = 4;
    do {
        v77 = (uint64_t)local_d38 + v76;
        *(uint32_u *)(v77 - 132) = 36;
        *(uint128_u *)(v77 - 128) = 0;
        v76 = v76 + 20;
    } while (v76 != 2564);
    *(ptr_u *)local_160 = local_db8;
    *(uint64_u *)&local_160[8] = 2560;
    *(uint128_u *)&local_160[16] = 0;
    *(uint64_u *)&local_160[29] = 0;
    *(uint64_u *)v55 = 0;
    *(uint8_t *)v56 = 0;
    *(uint8_t *)v57 = 0;
    *(uint8_t *)v54 = 39;
    *(uint32_u *)v58 = 144;
    v78 = (struct s_1406eb740_0 *)sub_1406ebaa0(640, 4, 1, ((struct s_14006dc20_1 *)(local_160)), __unset(stack_28), __unset(stack_30), __unset(stack_38), __unset(stack_40), __unset(stack_48));
    v79 = ((struct s_1406eb740_2 *)(*(ptr_u *)&g_14ab1a588));
    *(uint64_u *)local_f0 = 0xffffffff00000000;
    *(uint32_u *)&local_f0[8] = 0;
    *(uint64_u *)&g_14ab1a588 = ((uint64_u)(sub_1406eb740(v78, ((struct s_14005d3e0_1 *)(local_f0)), v79)));
    *(uint64_u *)v55 = 0;
    *(uint8_t *)v56 = 0;
    *(uint8_t *)v57 = 0;
    *(uint8_t *)v54 = 45;
    *(uint32_u *)v58 = 136;
    v80 = (struct s_1406eb740_0 *)sub_1406ebaa0(3073, 64, 1, 0, __unset(stack_28), __unset(stack_30), __unset(stack_38), __unset(stack_40), __unset(stack_48));
    v81 = ((struct s_1406eb740_2 *)(*(ptr_u *)&g_14ab1a580));
    *(uint64_u *)local_f0 = 0xffffffff00000000;
    *(uint32_u *)&local_f0[8] = 0;
    *(uint64_u *)&g_14ab1a580 = ((uint64_u)(sub_1406eb740(v80, ((struct s_14005d3e0_1 *)(local_f0)), v81)));
    *(uint64_u *)&local_f0[14] = 0;
    *(uint16_u *)&local_f0[22] = 257;
    *(uint32_u *)local_f0 = 0x40001;
    *(uint16_u *)&local_f0[4] = 0;
    *(uint64_u *)&local_f0[6] = 0x101010101010101;
    *(uint16_u *)&g_14ab1a4e4 = (uint16_t)sub_1411bc610(((struct s_140001830_35 *)(local_f0)));
    *(uint16_u *)local_10c = 515;
    *(uint64_u *)&local_10c[3] = 0;
    *(uint8_t *)&local_10c[11] = 0;
    *(uint32_u *)&local_10c[12] = 257;
    *(uint8_t *)&local_10c[2] = 0;
    *(uint8_t *)&g_14ab1a4e6 = (uint8_t)sub_1411bc650(((struct s_1411bcd00_0 *)(local_10c)));
    return;
}
