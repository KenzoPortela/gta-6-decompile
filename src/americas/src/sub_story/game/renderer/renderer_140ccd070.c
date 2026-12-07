#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_140ccd070.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/renderer/renderer_140034eb0.h"
#include "americas/src/sub_story/game/system/system_1401f4640.h"
#include "americas/src/sub_story/game/renderer/renderer_14036b6e0.h"
#include "americas/src/sub_story/game/audio/audio_1403e0020.h"
#include "americas/src/sub_story/game/peds/peds_1407fe850.h"
#include "americas/src/sub_story/game/control/control_140c1e8a0.h"
#include "americas/src/sub_story/game/control/control_140c1f180.h"
#include "americas/src/sub_story/game/renderer/renderer_141adc9b0.h"
#include "americas/src/sub_story/game/streaming/streaming_141b13eb0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/renderer/renderer_144f28cd0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"
#include "americas/src/sub_story/game/scene/scene_145503b80.h"
#include "americas/src/sub_story/3rdparty/zlib/zlib_145534890.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"
#include "americas/src/sub_story/game/renderer/InstanceCulling.h"

void sub_140ccd070(void)
{
    uint32_t v1, v2, v4, v6, v8, v10, v12, v14, v16, v18, v20, v22, v24, v28, v35, v38, v40, v42, v43,
        v44, v45, v46, v48, v50, v51, v54, v56, v57, v58, v59, v60, v62, v63, v64, v72, v85, v87, v88,
        v92;
    uint64_t v3, v5, v7, v9, v11, v13, v15, v17, v19, v21, v23, v25, v39, v65, v86, v89, v90;
    uint128_t v26, v27, v29, v30, v36, v37, v53, v70, v71, v73, v74, v83, v84;
    v256_t v31, v32, v33, v34, v66, v67, v68, v69, v75, v76, v77, v78, v79, v80, v81, v82;
    uint8_t v41, v47;
    void *v49, *v52, *v55, *v61, *v91;
    uint32_t local_26c;
    uint8_t local_268[24];
    uint8_t local_250[376];

    sub_14570b7c0();
    sub_14570b030();
    v1 = *(uint32_u *)(*(uint64_u *)&g_147c17538 + 12);
    v2 = (uint32_t)sub_1407ff650() + v1;
    sub_140ccdee0(v2);
    if (__builtin_expect(!!(*(uint32_u *)&g_147c177a4 >= v2 || *(uint32_u *)&g_147c177a0 >= v2), 0)) {
        *(uint32_u *)&g_147c177a4 = v2;
        if (v2 == 0) goto L_b5;
    } else {
        sub_14570b6d0(v2);
        *(uint32_u *)&g_147c177a4 = v2;
    }
    v3 = 0;
    do {
        *(uint64_u *)(*(uint64_u *)&g_147c177a8 + (v3 << 3)) = 0;
        v3 = v3 + 1;
    } while (v2 != v3);
L_b5:
    if (*(uint32_u *)&g_147c17838 * 1392 <= 799) {
        sub_14570bac0(8);
    }
    *(uint8_t *)&g_147c178e0 = 1;
    sub_14570b0d0(local_268, 0);
    if (*(uint8_t *)&local_268[15] == 255) {
        *(uint8_t *)&g_147c178e0 = 0;
    }
    local_26c = 1;
    sub_14570b410(local_250, &local_26c);
    if (*(uint8_t *)&local_250[16] == 1) {
        v4 = *(uint32_u *)&local_250[12];
        v5 = ((v4 & 0xf) << 5) + ((uint64_t)(v4 >> 4) * 528 + *(uint64_u *)local_250);
        *(uint32_u *)(v5 + 16) = 1;
        *(uint128_u *)(v5 + 24) = *(uint128_u *)local_268;
        *(uint64_u *)(v5 + 40) = *(uint64_u *)&local_268[16];
    }
    sub_14570b0d0(local_268, 1);
    if (*(uint8_t *)&local_268[15] == 255) {
        *(uint8_t *)&g_147c178e0 = 0;
    }
    local_26c = 2;
    sub_14570b410(local_250, &local_26c);
    if (*(uint8_t *)&local_250[16] == 1) {
        v6 = *(uint32_u *)&local_250[12];
        v7 = ((v6 & 0xf) << 5) + ((uint64_t)(v6 >> 4) * 528 + *(uint64_u *)local_250);
        *(uint32_u *)(v7 + 16) = 2;
        *(uint128_u *)(v7 + 24) = *(uint128_u *)local_268;
        *(uint64_u *)(v7 + 40) = *(uint64_u *)&local_268[16];
    }
    sub_14570b0d0(local_268, 2);
    if (*(uint8_t *)&local_268[15] == 255) {
        *(uint8_t *)&g_147c178e0 = 0;
    }
    local_26c = 3;
    sub_14570b410(local_250, &local_26c);
    if (*(uint8_t *)&local_250[16] == 1) {
        v8 = *(uint32_u *)&local_250[12];
        v9 = ((v8 & 0xf) << 5) + ((uint64_t)(v8 >> 4) * 528 + *(uint64_u *)local_250);
        *(uint32_u *)(v9 + 16) = 3;
        *(uint128_u *)(v9 + 24) = *(uint128_u *)local_268;
        *(uint64_u *)(v9 + 40) = *(uint64_u *)&local_268[16];
    }
    sub_14570b0d0(local_268, 3);
    if (*(uint8_t *)&local_268[15] == 255) {
        *(uint8_t *)&g_147c178e0 = 0;
    }
    local_26c = 4;
    sub_14570b410(local_250, &local_26c);
    if (*(uint8_t *)&local_250[16] == 1) {
        v10 = *(uint32_u *)&local_250[12];
        v11 = ((v10 & 0xf) << 5) + ((uint64_t)(v10 >> 4) * 528 + *(uint64_u *)local_250);
        *(uint32_u *)(v11 + 16) = 4;
        *(uint128_u *)(v11 + 24) = *(uint128_u *)local_268;
        *(uint64_u *)(v11 + 40) = *(uint64_u *)&local_268[16];
    }
    sub_14570b0d0(local_268, 4);
    if (*(uint8_t *)&local_268[15] == 255) {
        *(uint8_t *)&g_147c178e0 = 0;
    }
    local_26c = 5;
    sub_14570b410(local_250, &local_26c);
    if (*(uint8_t *)&local_250[16] == 1) {
        v12 = *(uint32_u *)&local_250[12];
        v13 = ((v12 & 0xf) << 5) + ((uint64_t)(v12 >> 4) * 528 + *(uint64_u *)local_250);
        *(uint32_u *)(v13 + 16) = 5;
        *(uint128_u *)(v13 + 24) = *(uint128_u *)local_268;
        *(uint64_u *)(v13 + 40) = *(uint64_u *)&local_268[16];
    }
    sub_14570b0d0(local_268, 5);
    if (*(uint8_t *)&local_268[15] == 255) {
        *(uint8_t *)&g_147c178e0 = 0;
    }
    local_26c = 6;
    sub_14570b410(local_250, &local_26c);
    if (*(uint8_t *)&local_250[16] == 1) {
        v14 = *(uint32_u *)&local_250[12];
        v15 = ((v14 & 0xf) << 5) + ((uint64_t)(v14 >> 4) * 528 + *(uint64_u *)local_250);
        *(uint32_u *)(v15 + 16) = 6;
        *(uint128_u *)(v15 + 24) = *(uint128_u *)local_268;
        *(uint64_u *)(v15 + 40) = *(uint64_u *)&local_268[16];
    }
    sub_14570b0d0(local_268, 6);
    if (*(uint8_t *)&local_268[15] == 255) {
        *(uint8_t *)&g_147c178e0 = 0;
    }
    local_26c = 7;
    sub_14570b410(local_250, &local_26c);
    if (*(uint8_t *)&local_250[16] == 1) {
        v16 = *(uint32_u *)&local_250[12];
        v17 = ((v16 & 0xf) << 5) + ((uint64_t)(v16 >> 4) * 528 + *(uint64_u *)local_250);
        *(uint32_u *)(v17 + 16) = 7;
        *(uint128_u *)(v17 + 24) = *(uint128_u *)local_268;
        *(uint64_u *)(v17 + 40) = *(uint64_u *)&local_268[16];
    }
    sub_14570b0d0(local_268, 7);
    if (*(uint8_t *)&local_268[15] == 255) {
        *(uint8_t *)&g_147c178e0 = 0;
    }
    local_26c = 8;
    sub_14570b410(local_250, &local_26c);
    if (*(uint8_t *)&local_250[16] == 1) {
        v18 = *(uint32_u *)&local_250[12];
        v19 = ((v18 & 0xf) << 5) + ((uint64_t)(v18 >> 4) * 528 + *(uint64_u *)local_250);
        *(uint32_u *)(v19 + 16) = 8;
        *(uint128_u *)(v19 + 24) = *(uint128_u *)local_268;
        *(uint64_u *)(v19 + 40) = *(uint64_u *)&local_268[16];
    }
    if (*(uint32_u *)&g_147c17848 * 1392 <= 299) {
        sub_14570bc40(3);
    }
    sub_14570b5f0(local_250, 0);
    local_26c = 1;
    sub_14570b8e0(local_268, &local_26c);
    if (*(uint8_t *)&local_268[16] == 1) {
        v20 = *(uint32_u *)&local_268[12];
        v21 = (uint64_t)(v20 >> 4) * 400 + *(uint64_u *)local_268 + (uint64_t)(v20 & 0xf) * 24;
        *(uint32_u *)(v21 + 16) = 1;
        *(uint128_u *)(v21 + 24) = *(uint128_u *)local_250;
    }
    sub_14570b5f0(local_250, 1);
    local_26c = 2;
    sub_14570b8e0(local_268, &local_26c);
    if (*(uint8_t *)&local_268[16] == 1) {
        v22 = *(uint32_u *)&local_268[12];
        v23 = (uint64_t)(v22 >> 4) * 400 + *(uint64_u *)local_268 + (uint64_t)(v22 & 0xf) * 24;
        *(uint32_u *)(v23 + 16) = 2;
        *(uint128_u *)(v23 + 24) = *(uint128_u *)local_250;
    }
    sub_14570b5f0(local_250, 2);
    local_26c = 3;
    sub_14570b8e0(local_268, &local_26c);
    if (*(uint8_t *)&local_268[16] == 1) {
        v24 = *(uint32_u *)&local_268[12];
        v25 = (uint64_t)(v24 >> 4) * 400 + *(uint64_u *)local_268 + (uint64_t)(v24 & 0xf) * 24;
        *(uint32_u *)(v25 + 16) = 3;
        *(uint128_u *)(v25 + 24) = *(uint128_u *)local_250;
    }
    v26 = u128(0x300000002, 0x100000000);
    v27 = u128(0x700000006, 0x500000004);
    v28 = 512;
    v29 = 0;
    v30 = 0;
    do {
        v31 = concat256_128(v27, v26);
        v32 = and256(v31, v256(0x1800000018, 0x1800000018, 0x1800000018, 0x1800000018));
        v33 = v_add32x8(v31, v256(0x800000008, 0x800000008, 0x800000008, 0x800000008));
        v34 = v_sub32x8(concat256_128(v30, v29), and256(and256(not256(v_eq32x8(v32, v256(0x1800000018, 0x1800000018, 0x1800000018, 0x1800000018))), or256(v_eq32x8(and256(v31, v256(0x400000004, 0x400000004, 0x400000004, 0x400000004)), v256(0, 0, 0, 0)), v_eq32x8(v32, v256(0, 0, 0, 0)))), and256(or256(v_eq32x8(and256(v31, v256(0x200000002, 0x200000002, 0x200000002, 0x200000002)), v256(0, 0, 0, 0)), v_eq32x8(and256(v31, v256(0x1c0000001c, 0x1c0000001c, 0x1c0000001c, 0x1c0000001c)), v256(0, 0, 0, 0))), and256(or256(v_eq32x8(and256(v31, v256(0x100000001, 0x100000001, 0x100000001, 0x100000001)), v256(0, 0, 0, 0)), v_eq32x8(and256(v31, v256(0x1e0000001e, 0x1e0000001e, 0x1e0000001e, 0x1e0000001e)), v256(0, 0, 0, 0))), v_sgt32x8(and256(v31, v256(0x1f0000001f, 0x1f0000001f, 0x1f0000001f, 0x1f0000001f)), v256(0, 0, 0, 0))))));
        v26 = trunc128_256(v33);
        v27 = extract128_256(v33, 128);
        v28 = v28 - 8;
        v29 = trunc128_256(v34);
        v30 = extract128_256(v34, 128);
    } while (v28 != 0);
    v35 = *(uint32_u *)&g_147c17858 * 1392;
    *(v256_u *)&local_250[24] = v256(0x800000008, 0x800000008, 0x800000008, 0x800000008);
    *(v256_u *)&local_250[56] = v256(0x400000004, 0x400000004, 0x400000004, 0x400000004);
    *(v256_u *)&local_250[88] = v256(0x200000002, 0x200000002, 0x200000002, 0x200000002);
    *(v256_u *)&local_250[120] = v256(0x100000001, 0x100000001, 0x100000001, 0x100000001);
    v36 = v_add32x4(v_shuffle32x4(extract128_256(v34, 128), trunc128_256(v34), 0, 2, 4, 6), v_shuffle32x4(extract128_256(v34, 128), trunc128_256(v34), 1, 3, 5, 7));
    v37 = v_add32x4(v_shuffle32x4(v36, v36, 0, 2, 4, 6), v_shuffle32x4(v36, v36, 1, 3, 5, 7));
    v38 = v_add32x4(v_shuffle32x4(v37, v37, 0, 2, 4, 6), v_shuffle32x4(v37, v37, 1, 3, 5, 7));
    if (v35 / 100 < v38) {
        sub_14570bdc0(v38);
    }
    v39 = 0;
    for (;;) {
        if (((uint8_t)v39 & 0x1f) == 0 || ((uint8_t)v39 & (((uint8_t)v39 & 0x1e) != 0)) != 0) goto continue_b57;
        if ((((uint8_t)v39 >> 1) & (((uint8_t)v39 & 0x1c) != 0)) != 0) goto continue_b57;
        v40 = (uint32_t)v39 & 0x18;
        v41 = v40 != 0;
        if (v40 == 24 || (((uint8_t)v39 >> 2) & v41) != 0) goto continue_b57;
        sub_140ccde00(local_268, (uint32_t)v39);
        v42 = v39 + 1;
        v43 = v42 * 0x85ebca6b;
        v44 = ((v43 >> 13) ^ v43) * 0xc2b2ae35;
        v45 = (v44 >> 16) ^ v44;
        v46 = v45 >> 7;
        v47 = (uint8_t)v45 & 0x7f;
        v48 = *(uint32_u *)&g_147c17858;
        if (__builtin_expect(!!(v48 == 0), 0)) {
            __trap("bp");
        }
        v49 = *(ptr_u *)&g_147c17860;
        v50 = v48 - 1;
        v51 = v50 & v46;
        for (;;) {
            v52 = v49 + (uint64_t)v51 * 400;
            v53 = *(uint128_t *)v52;
            v54 = movemask8x16(v_eq8x16(v53, v_shuffle8x16((uint128_t)v47, (uint128_t)v47, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
            if (v54 != 0) {
                v55 = v52 + 16;
                v56 = (uint16_t)v54;
                for (;;) {
                    if (*(uint32_u *)(v55 + (uint64_t)ctz32(v56) * 24) == v42) goto continue_b57;
                    v57 = (v56 - 1) & v56;
                    if (v57 == 0) break;
                    v56 = v57;
                }
            }
            v58 = movemask8x16(v_select8x16(v53, v_neg8x16(v53), v53) & v_ne8x16(v53, 0));
            if (v58 == 0) goto continue_140ccdd63;
            if (*(uint32_u *)&g_147c1785c == v48 * 1392 / 100) break;
            v59 = ctz32(v58);
            *(uint8_t *)(v52 + v59) = v47;
            *(uint32_u *)&g_147c1785c = *(uint32_u *)&g_147c1785c + 1;
            v60 = (v51 << 4) | v59;
            v61 = *(ptr_u *)&g_147c17860;
            v62 = *(uint32_u *)&g_147c17858 << 4;
            if (v60 == v62) {
                v63 = v60;
            } else {
                v63 = v60;
                for (;;) {
                    if (!sub_overflow_s8(0, *(uint8_t *)(v61 + (uint64_t)(v63 >> 4) * 400 + (v63 & 0xf)))) break;
                    v64 = v63 + 1;
                    if (v62 == v64) {
                        v63 = v62;
                        break;
                    }
                    v63 = v64;
                }
            }
            v65 = (uint64_t)v61 + (uint64_t)(v63 >> 4) * 400 + (uint64_t)(v63 & 0xf) * 24;
            *(uint32_u *)(v65 + 16) = v42;
            *(uint128_u *)(v65 + 24) = *(uint128_u *)local_268;
            goto continue_b57;
        continue_140ccdd63:
            v51 = (v51 + 1) & v50;
        }
        __trap("bp");
    continue_b57:
        if ((uint32_t)v39 != 511) {
            v39 = (uint32_t)v39 + 1;
        } else {
            break;
        }
    }
    v66 = *(v256_u *)&local_250[120];
    v67 = *(v256_u *)&local_250[88];
    v68 = *(v256_u *)&local_250[56];
    v69 = *(v256_u *)&local_250[24];
    *(v256_u *)&local_250[312] = v256(0xf9000000f9, 0xf9000000f9, 0xf9000000f9, 0xf9000000f9);
    *(v256_u *)&local_250[280] = v256(0xf5000000f5, 0xf5000000f5, 0xf5000000f5, 0xf5000000f5);
    *(v256_u *)&local_250[344] = v256(0xfb000000fb, 0xfb000000fb, 0xfb000000fb, 0xfb000000fb);
    *(v256_u *)&local_250[248] = v256(0x1000000010, 0x1000000010, 0x1000000010, 0x1000000010);
    *(v256_u *)&local_250[216] = v256(0xed000000ed, 0xed000000ed, 0xed000000ed, 0xed000000ed);
    *(v256_u *)&local_250[184] = v256(0x2000000020, 0x2000000020, 0x2000000020, 0x2000000020);
    *(v256_u *)&local_250[152] = v256(0xdd000000dd, 0xdd000000dd, 0xdd000000dd, 0xdd000000dd);
    v70 = u128(0x700000006, 0x500000004);
    v71 = u128(0xb0000000a, 0x900000008);
    v72 = 0;
    v73 = 2;
    v74 = 0;
    do {
        v75 = concat256_128(v71, v70);
        v76 = zext256_32(v72);
        v77 = or256(v_shuffle32x8(v76, v76, 0, 0, 0, 0, 0, 0, 0, 0), *(v256_u *)&g_145f43820);
        v78 = v_eq32x8(v_umin32x8(v77, *(v256_u *)&local_250[344]), v77);
        v79 = v_add32x8(v69, v75);
        v80 = concat256_128(v74, v73);
        v81 = v_add32x8(v80, and256(and256(and256(v78, and256(and256(v_eq32x8(and256(v67, v75), v256(0, 0, 0, 0)), or256(v_eq32x8(and256(v68, v75), v256(0, 0, 0, 0)), v_eq32x8(and256(v75, *(v256_u *)&local_250[312]), v256(0, 0, 0, 0)))), or256(v_eq32x8(and256(v69, v75), v256(0, 0, 0, 0)), v_eq32x8(and256(v75, *(v256_u *)&local_250[280]), v256(0, 0, 0, 0))))), and256(and256(and256(or256(v_eq32x8(and256(v75, *(v256_u *)&local_250[248]), v256(0, 0, 0, 0)), v_eq32x8(and256(v75, *(v256_u *)&local_250[216]), v256(0, 0, 0, 0))), or256(v_eq32x8(and256(v75, *(v256_u *)&local_250[184]), v256(0, 0, 0, 0)), v_eq32x8(and256(v75, *(v256_u *)&local_250[152]), v256(0, 0, 0, 0)))), or256(v_eq32x8(and256(v75, v256(0x4000000040, 0x4000000040, 0x4000000040, 0x4000000040)), v256(0, 0, 0, 0)), v_eq32x8(and256(v75, v256(0xbd000000bd, 0xbd000000bd, 0xbd000000bd, 0xbd000000bd)), v256(0, 0, 0, 0)))), or256(v_eq32x8(v75, v_umin32x8(v75, v256(0x7f0000007f, 0x7f0000007f, 0x7f0000007f, 0x7f0000007f))), v_eq32x8(and256(v75, v256(0x7d0000007d, 0x7d0000007d, 0x7d0000007d, 0x7d0000007d)), v256(0, 0, 0, 0))))), v66));
        v70 = trunc128_256(v79);
        v71 = extract128_256(v79, 128);
        v72 = v72 + 8;
        v73 = trunc128_256(v81);
        v74 = extract128_256(v81, 128);
    } while (v72 != 256);
    v82 = v_select32x8(v78, v81, v80);
    v83 = v_add32x4(v_shuffle32x4(extract128_256(v82, 128), trunc128_256(v82), 0, 2, 4, 6), v_shuffle32x4(extract128_256(v82, 128), trunc128_256(v82), 1, 3, 5, 7));
    v84 = v_add32x4(v_shuffle32x4(v83, v83, 0, 2, 4, 6), v_shuffle32x4(v83, v83, 1, 3, 5, 7));
    v85 = v_add32x4(v_shuffle32x4(v84, v84, 0, 2, 4, 6), v_shuffle32x4(v84, v84, 1, 3, 5, 7));
    if (*(uint32_u *)&g_147c17868 * 1392 / 100 < v85) {
        sub_14570bf40(v85);
    }
    v86 = 3;
    for (;;) {
        v87 = v86 - 1;
        if (((v87 > 3) & (uint8_t)((v87 & 2) >> 1)) != 0) goto continue_b76;
        if ((((uint8_t)v87 >> 2) & (((uint8_t)v87 & 0xfb) != 0)) != 0) goto continue_b76;
        if ((((uint8_t)v87 >> 3) & (((uint8_t)v87 & 0xf7) != 0)) != 0) goto continue_b76;
        if ((((uint8_t)v87 >> 4) & (((uint8_t)v87 & 0xef) != 0)) != 0) goto continue_b76;
        if ((((uint8_t)v87 >> 5) & (((uint8_t)v87 & 0xdf) != 0)) != 0) goto continue_b76;
        if ((((uint8_t)v87 >> 6) & (((uint8_t)v87 & 0xbf) != 0)) != 0) goto continue_b76;
        if (((v87 > 127) & (((uint8_t)v87 & 0x7f) != 0)) != 0) goto continue_b76;
        sub_14570b040(local_250, v87);
        local_26c = v86;
        sub_14570b230(local_268, &local_26c);
        if (*(uint8_t *)&local_268[16] == 1) {
            v88 = *(uint32_u *)&local_268[12];
            v89 = (uint64_t)(v88 >> 4) * 400 + *(uint64_u *)local_268 + (uint64_t)(v88 & 0xf) * 24;
            *(uint32_u *)(v89 + 16) = v86;
            *(uint128_u *)(v89 + 24) = *(uint128_u *)local_250;
        }
    continue_b76:
        if ((uint32_t)v86 != 256) {
            v86 = (uint32_t)v86 + 1;
        } else {
            break;
        }
    }
    sub_14570b840();
    v90 = sub_1407ff020();
    sub_140ccde60((uint32_t)v90);
    if (*(uint32_u *)&g_147c17740 < (uint32_t)v90) {
        sub_141b13eb0(&g_147c17740, (uint32_t)v90);
    }
    if (*(uint32_u *)&g_147c17750 < (uint32_t)v90) {
        sub_141b13eb0(&g_147c17750, (uint32_t)v90);
    }
    if (*(uint32_u *)&g_147c17760 * 1392 / 100 < (uint32_t)v90) {
        sub_140ccdfb0((uint32_t)v90);
    }
    *(uint8_t *)&g_147c178d9 = 0;
    *(uint8_t *)&g_147c178db = 0;
    *(uint128_t *)&g_147c17800 = 0;
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    if ((*(uint8_t *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4824) & 6) == 0) {
        v91 = (void *)&g_14abce29c;
    } else {
        v91 = *(ptr_u *)&g_14abce2a8;
    }
    v92 = *(uint32_u *)v91 - 255;
    *(uint32_u *)&g_147c178c8 = v92;
    *(uint32_u *)&g_147c178cc = v92;
    *(uint32_u *)&g_147c178d0 = v92;
    *(uint8_t *)&g_147c178da = 2;
    return;
}

void sub_140ccde00(struct s_140ccde00_0 *a1, uint32_t a2)
{
    struct s_140ccde00_32 *v1;
    uint8_t local_58[72];

    *(uint128_u *)a1 = 0;
    sub_145534890(local_58, "smh_gen_%d", a2);
    v1 = (struct s_140ccde00_32 *)sub_141adcc20(local_58, 0);
    a1->f0x0_64 = (uint64_t)v1;
    a1->f0x8_8 = (uint8_t)sub_144f28cd0(v1->f0xc80_64, v1->f0xcf8_16, 0x613129f1);
    return;
}

void sub_140ccde60(uint32_t a1)
{
    uint32_t v1, v2;
    uint64_t v3, v5;
    void *v4;

    v1 = *(uint32_u *)&g_147c17734;
    if (v1 >= a1) {
        *(uint32_u *)&g_147c17734 = a1;
        return;
    }
    if (*(uint32_u *)&g_147c17730 >= a1) {
        v2 = v1;
    } else {
        sub_14570b740(a1);
        v2 = *(uint32_u *)&g_147c17734;
    }
    if (v2 == a1) {
        *(uint32_u *)&g_147c17734 = a1;
        return;
    }
    v3 = (uint64_t)v2 * 240;
    v4 = (void *)(*(uint64_u *)&g_147c17738 + v3);
    v5 = (uint64_t)a1 * 240 - v3;
    do {
        if (v4 != NULL) {
            *(uint128_u *)(v4 + 8) = 0;
        }
        v4 = v4 + 240;
        v5 = v5 - 240;
    } while (v5 != 0);
    *(uint32_u *)&g_147c17734 = a1;
    return;
}

void sub_140ccdee0(uint32_t a1)
{
    uint64_t v1, v6, v12, v13;
    uint32_t v2, v3, v4, v5, v7, v8, v9, v10, v14;
    bool v11;

    sub_140cce2e0(a1);
    sub_140cce120(a1);
    if (a1 == 0) {
        return;
    }
    v1 = 0;
    do {
        v2 = (uint32_t)(uint16_t)v1 | 0x7f000000;
        *(uint32_u *)(*(uint64_u *)&g_147c17778 + (v1 << 2)) = v2;
        v3 = *(uint32_u *)&g_147c17780;
        if (*(uint32_u *)&g_147c17788 - *(uint32_u *)&g_147c17784 >= v3) goto continue_b7;
        v4 = v3;
        do {
            v5 = v4 - 1;
            v6 = *(uint32_u *)&g_147c17788;
            for (;;) {
                v7 = *(uint32_u *)(*(uint64_u *)&g_147c17790 + ((uint64_t)((uint32_t)v6 & v5) << 2));
                if (v7 != (uint32_t)v6) {
                    v8 = *(uint32_u *)&g_147c17788;
                    if (v7 < (uint32_t)v6) break;
                    v6 = v8;
                } else {
                    v9 = v6 + 1;
                    v10 = atomic_cas32((uint64_t)&g_147c17788, (uint32_t)v6, v9);
                    v11 = (uint32_t)v6 == v10;
                    v12 = v11 ? v6 : (uint64_t)v10;
                    if ((uint32_t)v6 == v10) {
                        v13 = (uint64_t)((uint32_t)v12 & v5) << 2;
                        *(uint32_u *)(*(uint64_u *)&g_147c17798 + v13) = v2;
                        *(uint32_u *)(*(uint64_u *)&g_147c17790 + v13) = v9;
                        goto continue_b7;
                    }
                    v6 = v12;
                }
            }
            v14 = *(uint32_u *)&g_147c17780;
            v4 = v14;
        } while (v8 - *(uint32_u *)&g_147c17784 < v4);
    continue_b7:
        v1 = v1 + 1;
    } while (v1 != a1);
    return;
}

void sub_140ccdfb0(uint32_t a1)
{
    void *v1, *v8, *v10, *v17, *v19;
    uint32_t v2, v3, v12, v13, v14, v15, v16, v21;
    uint64_t v4, v5, v6, v7, v9, v11, v18, v22;
    uint128_t v20;

    v1 = *(ptr_u *)&g_147c17768;
    v2 = *(uint32_u *)&g_147c17760;
    v3 = (uint32_t)sub_145503b80(a1 < 17 ? 16 : a1, 87);
    v4 = ((uint64_t)v3 << 4) + ((uint64_t)v3 << 7);
    v5 = sub_144d9c140(16, v4);
    *(uint64_u *)&g_147c17768 = v5;
    *(uint32_u *)&g_147c17760 = v3;
    if (v3 != 0) {
        v6 = 0;
        do {
            *(uint64_u *)(v5 + v6) = 0x8080808080808080;
            *(uint64_u *)((void *)(v5 + v6) + 8) = 0x8080808080808080;
            v6 = v6 + 144;
        } while (v4 != v6);
    }
    if (v2 == 0) {
        if (__builtin_expect(!!(v1 != NULL), 0)) {
            sub_144d9c130(v1); return;
        }
        return;
    }
    v7 = (uint64_t)v2 * 144 + (uint64_t)v1;
    v8 = v1;
    for (;;) {
        v9 = 0;
        do {
            v10 = v8 + v9;
            if (sub_overflow_s8(0, *(uint8_t *)v10)) goto continue_b13;
            v11 = (uint64_t)v8 + (v9 << 3) + 16;
            v12 = *(uint32_u *)v11;
            v13 = *(uint32_u *)&g_147c17760 - 1;
            v14 = ((v12 >> 16) ^ v12) * 0x85ebca6b;
            v15 = ((v14 >> 13) ^ v14) * 0xc2b2ae35;
            v16 = (v15 >> 16) ^ v15;
            v17 = *(ptr_u *)&g_147c17768;
            v18 = (v16 >> 7) & v13;
            for (;;) {
                v19 = v17 + v18 * 144;
                v20 = *(uint128_t *)v19;
                v21 = movemask8x16(v_select8x16(v20, v_neg8x16(v20), v20) & v_ne8x16(v20, 0));
                if (v21 != 0) break;
                v18 = ((uint32_t)v18 + 1) & v13;
            }
            v22 = ctz32(v21);
            *(uint8_t *)(v19 + v22) = (uint8_t)v16 & 0x7f;
            *(uint64_u *)(v19 + (v22 << 3) + 16) = *(uint64_u *)v11;
            *(uint8_t *)v10 = 128;
        continue_b13:
            v9 = v9 + 1;
        } while (v9 != 16);
        v8 = v8 + 144;
        if ((uint64_t)v8 == v7) break;
    }
    if (v1 != NULL) {
        sub_144d9c130(v1); return;
    }
    return;
}

void sub_140cce120(uint32_t a1)
{
    uint128_t xmm5;
    uint128_t ymm5h;
    uint32_t v1, v2, v3, v4, v5, v6, v7;
    uint64_t v8, v9, v10, v11, v12, v15, v18;
    void *v13;
    v256_t v14, v16, v17, v21, v22, v23, v25, v26;
    uint128_t v19, v20, v24;

    v1 = a1 - 1;
    v2 = *(uint32_u *)&g_147c17780;
    v3 = (v1 >> 1) | v1;
    v4 = (v3 >> 2) | v3;
    v5 = (v4 >> 4) | v4;
    v6 = (v5 >> 8) | v5;
    v7 = ((v6 >> 16) | v6) + 1;
    if (__builtin_expect(!!(v2 >= v7), 0)) {
        if (v2 == 0) goto L_b8;
        v8 = v2;
        v9 = *(uint64_u *)&g_147c17790;
    } else {
        v10 = *(uint64_u *)&g_147c17790;
        if (__builtin_expect(!!(v10 != 0), 0)) {
            sub_144d9c130(v10);
        }
        v11 = *(uint64_u *)&g_147c17798;
        if (__builtin_expect(!!(v11 != 0), 0)) {
            sub_144d9c130(v11);
        }
        v12 = (uint64_t)v7 << 2;
        v9 = sub_144f97130(v12);
        *(uint64_u *)&g_147c17790 = v9;
        v13 = (void *)sub_144f97130(v12);
        if (v13 != NULL) {
            memset(v13, (__clobbered_rdx & 0xffffffffffffff00) | 255, v12);
        }
        *(ptr_u *)&g_147c17798 = v13;
        *(uint32_u *)&g_147c17780 = v7;
        v8 = v7;
        xmm5 = __clobbered_xmm5;
        ymm5h = __clobbered_ymm5h;
    }
    v14 = concat256_128(ymm5h, xmm5);
    v15 = (v8 + 7) & 0xfffffffffffffff8;
    v16 = zext256_64(v8 - 1);
    v17 = xor256(v_shuffle64x4(v16, v16, 0, 0, 0, 0), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000));
    v18 = 0;
    v19 = u128(0x300000002, 0x100000000);
    v20 = u128(0x700000006, 0x500000004);
    do {
        v21 = v_shuffle64x4(zext256_64(v18), zext256_64(v18), 0, 0, 0, 0);
        v22 = concat256_128(v_truncsats32to16x8(v_sgt64x4(xor256(or256(v21, v256(0x7, 0x6, 0x5, 0x4)), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v17)), v_truncsats32to16x8(v_sgt64x4(xor256(or256(v21, v256(0x3, 0x2, 0x1, 0x0)), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v17)));
        v23 = xor256(v_shuffle64x4(v22, v22, 0, 2, 1, 3), v_eq32x8(v14, v14));
        v24 = ((uint128_t)v_truncsats32to16x4(extract128_256(v23, 128)) << 64) | v_truncsats32to16x4(trunc128_256(v23));
        v25 = v_shl32x8(v_zext16to32x8(v_shuffle32x4(v24, v24, 0, 2, 1, 3)), 31);
        __unknown("unlifted vpmaskmovd mem=rw",   v18,   v9,   v19,   trunc128_256(v25),   v20,   extract128_256(v25, 128));
        v18 = v18 + 8;
        v26 = v_add32x8(concat256_128(v20, v19), v256(0x800000008, 0x800000008, 0x800000008, 0x800000008));
        v19 = trunc128_256(v26);
        v20 = extract128_256(v26, 128);
    } while (v15 != v18);
L_b8:
    *(uint32_u *)&g_147c17784 = 0;
    (void)(atomic_xchg32((uint64_t)&g_147c17788, 0));
    return;
}

void sub_140cce2e0(uint32_t a1)
{
    uint128_t xmm4;
    uint128_t ymm4h;
    uint32_t v1, v2;
    v256_t v3, v4, v8, v12, v13, v14, v15, v16, v18;
    uint64_t v5, v6, v7, v9, v10, v11;
    uint128_t v17;

    v1 = *(uint32_u *)&g_147c17774;
    if (v1 >= a1) {
        *(uint32_u *)&g_147c17774 = a1;
        return;
    }
    if (*(uint32_u *)&g_147c17770 >= a1) {
        v2 = v1;
    } else {
        sub_14570c0c0(a1);
        v2 = *(uint32_u *)&g_147c17774;
        xmm4 = __clobbered_xmm4;
        ymm4h = __clobbered_ymm4h;
    }
    if (__builtin_expect(!!(v2 != a1), 0)) {
        v3 = concat256_128(ymm4h, xmm4);
        v4 = v_eq32x8(v3, v3);
        v5 = (uint64_t)v2 << 2;
        v6 = ((uint64_t)a1 << 2) - v5 - 4;
        v7 = ((v6 >> 2) + 8) & 0xfffffffffffffff8;
        v8 = or256(v_lshr64x4(v_shuffle64x4(zext256_64(v6), zext256_64(v6), 0, 0, 0, 0), 2), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000));
        v9 = *(uint64_u *)&g_147c17778 + v5;
        v10 = 0;
        do {
            v11 = v10 + 8;
            v12 = v_shuffle64x4(zext256_64(v10), zext256_64(v10), 0, 0, 0, 0);
            v13 = concat256_128(v_truncsats32to16x8(v_eq64x4(concat256_128(v_shuffle64x2((uint128_t)(v9 + 24), (uint128_t)(v9 + 28), 0, 2), v_shuffle64x2((uint128_t)(v9 + 16), (uint128_t)(v9 + 20), 0, 2)), v256(0, 0, 0, 0))), v_truncsats32to16x8(v_eq64x4(concat256_128(v_shuffle64x2((uint128_t)(v9 + 8), (uint128_t)(v9 + 12), 0, 2), v_shuffle64x2((uint128_t)v9, (uint128_t)(v9 + 4), 0, 2)), v256(0, 0, 0, 0))));
            v14 = xor256(v_shuffle64x4(v13, v13, 0, 2, 1, 3), v4);
            v15 = concat256_128(v_truncsats32to16x8(v_sgt64x4(xor256(or256(v12, v256(0x7, 0x6, 0x5, 0x4)), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v8)), v_truncsats32to16x8(v_sgt64x4(xor256(or256(v12, v256(0x3, 0x2, 0x1, 0x0)), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v8)));
            v16 = xor256(v_shuffle64x4(v15, v15, 0, 2, 1, 3), v4);
            v17 = (((uint128_t)v_truncsats32to16x4(extract128_256(v16, 128)) << 64) | v_truncsats32to16x4(trunc128_256(v16))) & (((uint128_t)v_truncsats32to16x4(extract128_256(v14, 128)) << 64) | v_truncsats32to16x4(trunc128_256(v14)));
            v18 = v_shl32x8(v_zext16to32x8(v_shuffle32x4(v17, v17, 0, 2, 1, 3)), 31);
            __unknown("unlifted vpmaskmovd mem=rw",   v9,   trunc128_256(v4),   trunc128_256(v18),   extract128_256(v4, 128),   extract128_256(v18, 128));
            v9 = v9 + 32;
            v10 = v11;
        } while (v7 != v10);
    }
    *(uint32_u *)&g_147c17774 = a1;
    return;
}
