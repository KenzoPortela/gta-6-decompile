#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/control/control_1417f3440.h"
#include "americas/src/sub_story/game/streaming/streaming_140005970.h"
#include "americas/src/sub_story/game/network/network_144da42e0.h"

int8_t class_1463e2ad0::vf4(uint128_t a2)
{
    sub_1417f3450(this, a2);
    return 1;
}

void sub_1417f3450(struct class_1463e2ad0 *a1, uint128_t a2)
{
    struct class_1463e2a80 *v1;
    uint16_t v2, v5, v10, v12, v18, v29, v39, v41, v46, v57;
    uint8_t v3, v8, v15, v25, v31, v37, v40;
    uint128_t v4, v11, v13, v14, v19, v21, v27, v30, v32, v34, v43, v44, v47, v48, v49, v50, v51, v52,
        v53, v54, v59, v62, v63, v64, v65, v66;
    uint32_t v6, v9, v20, v26, v28, v33, v36, v42, v45, v56, v58, v60, v61;
    uint64_t v7, v16, v22, v38;
    bool v17;
    float v23, v24, v55;
    int64_t v35;
    uint8_t local_98[4];
    uint8_t local_94[4];
    uint16_t local_90;
    uint16_t local_8e;
    uint16_t local_8c;
    uint16_t local_8a;

    v1 = (struct class_1463e2a80 *)a1->f0x10_64;
    v2 = v1->f0x14_16;
    *(uint16_u *)&local_94[2] = v2;
    sub_1417f3990(v2, &local_8e);
    v3 = (uint8_t)sub_144da4370(((uint64_t)v2 & 0xffffffffffffff00) | v1->f0x10_8);
    *(uint8_t *)&local_98[3] = v3;
    if (v3 == 0) {
        __unknown("unlifted vcvtps2ph",   0.0,   &v4);
        v5 = (uint32_t)v4;
    } else {
        sub_1417f3990(v1->f0x12_16, &local_8a);
        v5 = local_8a;
    }
    v6 = ((uint32_t)local_8e << 16) | v5;
    a1->f0x28_32 = v6;
    v7 = ((uint64_t)v6 & 0xffffffffffffff00) | v1->f0x18_8;
    v8 = (uint8_t)sub_144da4370(v7);
    *(uint8_t *)&local_98[2] = v8;
    if (v8 == 0) {
        v9 = 0;
    } else {
        ((void (*)(FD_ANYARGS))sub_1417f3990)(v1->f0x1e_16, local_98, 0);
        v10 = v1->f0x1c_16;
        __unknown("unlifted vcvtph2ps",   *(uint16_u *)local_98,   &v11);
        ((void (*)(FD_ANYARGS))sub_1417f3990)(v10, local_94, 0);
        v12 = v1->f0x1a_16;
        __unknown("unlifted vcvtph2ps",   *(uint16_u *)local_94,   &v13);
        ((void (*)(FD_ANYARGS))sub_1417f3990)(v12, &local_90, 0);
        __unknown("unlifted vcvtph2ps",   local_90,   &v14);
        v15 = f32_to_i64_trunc(as_f32((uint32_t)v14) * 255.0f);
        v9 = ((uint32_t)(uint8_t)f32_to_i64_trunc(as_f32((uint32_t)v11) * 255.0f) << 16) | (uint16_t)((uint32_t)f32_to_i64_trunc(as_f32((uint32_t)v13) * 255.0f) << 8) | v15;
        v7 = v15;
        a2 = 0x437f0000;
    }
    a1->f0x2c_32 = v9;
    v16 = (v7 & 0xffffffffffffff00) | v1->f0xc_8;
    v17 = (uint8_t)sub_144da4370(v16) != 0;
    if (__builtin_expect(!!(v17), 0)) {
        v18 = v1->f0xe_16;
        sub_1417f3990(v18, local_98);
        __unknown("unlifted vcvtph2ps",   *(uint16_u *)local_98,   &v19);
        v20 = (uint32_t)(uint8_t)f32_to_i64_trunc(as_f32((uint32_t)v19) * 255.0f) << 16;
        v16 = v18;
    } else {
        v20 = 0;
    }
    __unknown("unlifted vcvtps2ph",   0.0,   &v21);
    a1->f0x30_32 = (uint16_t)v21 | v20;
    v22 = sub_144da4370((v16 & 0xffffffffffffff00) | v1->f0x20_8);
    v23 = v1->f0x28_f32;
    v24 = 255.0f * v1->f0x24_f32;
    v25 = (uint8_t)sub_144da4370((v16 & 0xffffffffffffff00) | v1->f0x16_8);
    v26 = ((uint32_t)f32_to_i64_trunc(v24) & 0xff) << 16;
    a1->f0x38_32 = v26 + (uint64_t)(((uint32_t)((uint8_t)v22 ^ 1) << 24) | (uint16_t)((uint32_t)f32_to_i64_trunc(v23 * 255.0f) << 8) | (v25 == 0 ? (uint32_t)0 : 255)) + 0xffffffffff000000;
    if (__builtin_expect(!!(v17), 0)) {
        sub_1417f3990(v1->f0xe_16, local_98);
        __unknown("unlifted vcvtph2ps",   *(uint16_u *)local_98,   &v27);
        v28 = (uint32_t)f32_to_i64_trunc(as_f32((uint32_t)v27) * 255.0f) << 24;
    } else {
        v28 = 0;
    }
    sub_1417f3990(v1->f0x1e_16, local_94);
    v29 = v1->f0x1c_16;
    __unknown("unlifted vcvtph2ps",   *(uint16_u *)local_94,   &v30);
    sub_1417f3990(v29, &local_90);
    v31 = *(uint8_t *)&local_98[2];
    __unknown("unlifted vcvtph2ps",   local_90,   &v32);
    if (v31 == 0) {
        v33 = 0;
    } else {
        sub_1417f3990(v1->f0x1a_16, &local_8c);
        __unknown("unlifted vcvtph2ps",   local_8c,   &v34);
        v33 = (uint8_t)f32_to_i64_trunc(as_f32((uint32_t)v34) * 255.0f);
    }
    v35 = f32_to_i64_trunc(as_f32((uint32_t)v30) * 255.0f);
    v36 = ((uint32_t)(uint8_t)v35 << 16) | v28 | ((uint16_t)((uint32_t)f32_to_i64_trunc(as_f32((uint32_t)v32) * 255.0f) << 8) | v33);
    a1->f0x34_32 = v36;
    v37 = (v25 << 2) | (((f32_lessgreater(v23, 0.0f) | f32_unordered(v23, 0.0f)) << 1) | (uint8_t)v22);
    v38 = sub_140005970(((uint64_t)v35 & 0xffffffffffffff00) | v1->f0x11_8);
    v39 = *(uint16_u *)&local_94[2];
    v40 = ((uint8_t)v38 << 3) | v37;
    a1->f0x3c_8 = v40;
    sub_1417f3990(v39, local_98);
    v41 = *(uint16_u *)local_98;
    if (*(uint8_t *)&local_98[3] == 0) {
        v42 = 0;
    } else {
        sub_1417f3990(v1->f0x12_16, local_94);
        __unknown("unlifted vcvtph2ps",   *(uint16_u *)local_94,   &v43);
        v42 = (uint8_t)f32_to_i64_trunc(as_f32((uint32_t)v43) * 255.0f);
    }
    __unknown("unlifted vcvtph2ps",   v41,   &v44);
    v45 = ((uint32_t)v40 << 24) | ((uint16_t)((uint32_t)f32_to_i64_trunc(as_f32((uint32_t)v44) * 255.0f) << 8) | v42) | v26;
    a1->f0x40_32 = v45;
    a1->f0x50_32 = v45;
    a1->f0x54_32 = v36;
    v46 = v1->f0x3e_16;
    v47 = insert128(a2, as_u32((float)(int32_t)v1->f0x34_32), 0, 32);
    v48 = v1->f0x2e_16;
    v49 = v1->f0x38_16;
    v50 = v1->f0x3a_16;
    __unknown("unlifted vcvtph2ps",   v1->f0x30_16,   &v51);
    __unknown("unlifted vcvtph2ps",   v48,   &v52);
    __unknown("unlifted vcvtph2ps",   v49,   &v53);
    __unknown("unlifted vcvtph2ps",   v50,   &v54);
    v55 = as_f32((uint32_t)v53) * 255.0f;
    v56 = f32_to_i64_trunc(as_f32((uint32_t)v51) * 85.0f);
    v57 = v1->f0x3c_16;
    v58 = f32_to_i64_trunc(as_f32((uint32_t)v52) * 51.0f);
    __unknown("unlifted vcvtph2ps",   v46,   &v59);
    v60 = v56 << 8;
    v61 = f32_to_i64_trunc(v55);
    __unknown("unlifted vcvtph2ps",   v57,   &v62);
    v63 = v_shuffle32x4(v47, insert128(v59, as_u32(as_f32((uint32_t)v59) * 255.0f), 0, 32), 0, 4, 2, 3);
    v64 = v_fmul32x4(v_shuffle32x4((uint128_t)as_u32(v23), v54, 0, 4, 2, 3), u128(0x437f0000437f0000, 0x437f0000437f0000));
    v65 = v_ftosi_rtz32x4(v64);
    v66 = v_ftosi_rtz32x4(v63);
    a1->f0x58_64 = (v_shlv32x4(v65 | (v_ftosi_rtz32x4(v_fsub32x4(v64, u128(0x4f0000004f000000, 0x4f0000004f000000))) & v_ashr32x4(v65, 31)), 0x800000010) & 0xff0000ff0000) | v_shl32x4(v66 | (v_ftosi_rtz32x4(v_fsub32x4(v63, u128(0x4f0000004f000000, 0x4f0000004f000000))) & v_ashr32x4(v66, 31)), 24) | (insert128((uint128_t)v58, (uint32_t)f32_to_i64_trunc(f32_fma(as_f32((uint32_t)v62), 127.5f, 127.5f)) << 16, 32, 32) & 0xff0000000000ff) | (insert128((uint128_t)v60, v61, 32, 32) & 0xff0000ff00);
    a1->f0x44_32 = v1->f0x46_32;
    a1->f0x48_32 = (v1->f0x40_32 << 16) | v1->f0x4a_16;
    a1->f0x4c_32 = v1->f0x42_32;
    return;
}

void sub_1417f3990(uint16_t a1, void *a2)
{
    *(uint16_u *)a2 = a1;
    return;
}
