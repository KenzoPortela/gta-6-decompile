#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_144fc6c10.h"
#include "americas/src/sub_story/game/audio/audio_140524a00.h"
#include "americas/src/sub_story/game/weapons/weapons_141d1a0e0.h"
#include "americas/src/sub_story/game/audio/audio_144dcc370.h"
#include "americas/src/sub_story/game/task/ai_145647140.h"

void class_1465f7400::vf10(void *a2)
{
    uint64_t rbp;
    uint64_t r15;
    uint64_t r14;
    uint64_t r13;
    uint64_t r12;
    uint64_t rsi;
    uint64_t rdi;
    uint64_t rbx;
    uint128_t xmm15;
    uint128_t xmm14;
    uint128_t xmm13;
    uint128_t xmm12;
    uint128_t xmm11;
    uint128_t xmm10;
    uint128_t xmm9;
    uint128_t xmm8;
    uint128_t xmm7;
    uint128_t xmm6;
    uint128_t xmm4;
    uint128_t ymm4h;
    uint64_t v1, v2, v6, v7, v9, v18, v26, v29, v30, v31, v32, v38, v40, v41, v42, v43, v49, v52, v57,
        v58, v64, v66, v67, v71, v72;
    int8_t v3, v16, v28;
    v256_t v4, v5, v8, v10, v11, v12, v14;
    uint128_t v13, v22, v24, v68, v69, v70;
    float v15, v17, v20, v21, v23, v25, v36, v46;
    void *v19, *v34, *v37, *v55, *v56, *v61, *v62, *v65, *v73, *v74, *v75, *v81, *v82, *v83, *v84, *v85,
        *v86, *v87, *v88, *v89, *v90, *v91, *v92, *v93, *v94, *v95, *v96, *v97, *v98, *v99, *v100, *v101,
        *v102, *v103, *v104, *v105, *v106, *v107, *v108, *v109, *v110, *v111, *v112, *v113, *v114, *v115,
        *v116, *v117, *v118, *v119, *v120, *v121, *v122, *v123, *v124, *v125, *v126, *v127, *v128, *v129,
        *v130, *v131, *v132, *v133, *v134, *v135, *v136, *v137, *v138, *v139, *v140, *v141, *v142, *v143,
        *v144, *v145;
    uint32_t v27, v33, v39, v44, v45, v47, v48, v50, v53, v63, v76, v77, v78, v79, v80;
    double v35, v54, v59, v60;
    bool v51;
    int32_t v146;
    uint8_t local_178[144];
    uint128_t local_e8;
    uint128_t local_d8;
    uint128_t local_c8;
    uint128_t local_b8;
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
    local_58 = xmm15;
    local_68 = xmm14;
    local_78 = xmm13;
    local_88 = xmm12;
    local_98 = xmm11;
    local_a8 = xmm10;
    local_b8 = xmm9;
    local_c8 = xmm8;
    local_d8 = xmm7;
    local_e8 = xmm6;
    v1 = (uint64_t)local_178 & 0xffffffffffffff80;
    if (__builtin_expect(!!(this->f0x12_8 != 0), 0)) {
        return;
    }
    __chkstk();
    v2 = v1 + 32;
    *(uint64_u *)v2 = v1 - 2304;
    v3 = this->f0x10_8;
    if (v3 == 0) {
        this->f0x720_32 = (this->f0x720_32 + 256) % this->f0x738_32;
    } else {
        v4 = concat256_128(ymm4h, xmm4);
        v5 = zext256_64((uint64_t)v3 - 1);
        v6 = v1 + 24;
        *(uint64_u *)v6 = this->f0x730_64;
        v7 = (uint32_t)((uint64_t)v3 + 7) & 0xfffffff8;
        v8 = xor256(v_shuffle64x4(v5, v5, 0, 0, 0, 0), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000));
        v9 = 0;
        do {
            v10 = v_shuffle64x4(zext256_64(v9), zext256_64(v9), 0, 0, 0, 0);
            v11 = concat256_128(v_truncsats32to16x8(v_sgt64x4(xor256(or256(v10, v256(0x7, 0x6, 0x5, 0x4)), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v8)), v_truncsats32to16x8(v_sgt64x4(xor256(or256(v10, v256(0x3, 0x2, 0x1, 0x0)), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v8)));
            v12 = xor256(v_shuffle64x4(v11, v11, 0, 2, 1, 3), v_eq32x8(v4, v4));
            v13 = ((uint128_t)v_truncsats32to16x4(extract128_256(v12, 128)) << 64) | v_truncsats32to16x4(trunc128_256(v12));
            v14 = v_shl32x8(v_zext16to32x8(v_shuffle32x4(v13, v13, 0, 2, 1, 3)), 31);
            __unknown("unlifted vmaskmovps mem=rw",   v9,   v1,   u128(0x3f8000003f800000, 0x3f8000003f800000),   trunc128_256(v14),   u128(0x3f8000003f800000, 0x3f8000003f800000),   extract128_256(v14, 128));
            v9 = v9 + 8;
        } while (v7 != v9);
        v15 = this->f0x724_f32;
        if (__builtin_expect(!!(v15 > 0.0f), 1)) {
            v16 = this->f0x73d_8;
            v17 = 1.0f / (v15 * 187.5f * this->f0x728_f32);
            v18 = 0;
            v19 = ((char *)((void *)this)) + 52;
            do {
                if (__builtin_expect(!!(v16 != 0 || (*(uint16_u *)(((char *)(a2)) + (v18 << 1) + 288) != 0xffff && (*(uint64_u *)(((char *)((void *)this)) + ((uint64_t)((uint32_t)v18 >> 6) << 3) + 8) >> (v18 & 0x3f)) & 1)), 1)) {
                    v20 = (float)*(int32_u *)(((char *)(v19)) - 4);
                    v21 = v17 * (v20 - *(float_u *)v19);
                    v22 = v_select32x4(insert128(0x3f800000, (uint32_t)-(int32_t)(v21 < -256.0f), 0, 32), u128(0xc3800000c3800000, 0xc3800000c3800000), insert128(0x43800000, as_u32(f32_min_x86(256.0f, v21)), 0, 32));
                    v23 = v20 - as_f32((uint32_t)sub_144fc7670(this, (uint32_t)v18));
                    v24 = v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f < as_f32((uint32_t)v22)), (uint128_t)as_u32(f32_min_x86(v23, as_f32((uint32_t)v22))), (uint128_t)as_u32(f32_max_x86(v23, as_f32((uint32_t)v22))));
                    v25 = f32_fma(-0.00390625f, as_f32((uint32_t)v24), 1.0f);
                    *(uint32_u *)(v1 + (v18 << 2) + 64) = ~insert128(v24, (uint32_t)-(int32_t)(v25 < 0.0f), 0, 32) & insert128(0x40800000, as_u32(f32_min_x86(4.0f, v25)), 0, 32);
                }
                v18 = v18 + 1;
                v19 = ((char *)(v19)) + 32;
            } while (v3 != v18);
        }
        v26 = 0;
        v27 = 0;
        v28 = v3;
        do {
            if (*(uint16_u *)(((char *)(a2)) + (v26 << 1) + 288) == 0xffff) goto continue_b14;
            if (__builtin_expect(!!((*(uint64_u *)(((char *)((void *)this)) + (v26 >> 6 << 3) + 8) >> (v26 & 0x3f)) & 1), 0)) {
                sub_144fc7d30(this->f0x720_32, ((void *)(*(uint64_u *)(((char *)(a2)) + (v26 << 3)))), ((void *)(*(uint64_u *)v6 + ((uint64_t)(this->f0x738_32 * v27) << 1))));
                v28 = this->f0x10_8;
                v27 = v27 + 1;
            }
        continue_b14:
            v26 = v26 + 1;
        } while (v26 < v28);
        this->f0x720_32 = (this->f0x720_32 + 256) % this->f0x738_32;
        if (v28 == 0) {
            return;
        }
        v29 = v1 + 56;
        *(ptr_u *)v29 = a2;
        v30 = 0;
        v31 = 56;
        v32 = 0;
        v33 = 0;
        do {
            if (*(uint16_u *)(((char *)(a2)) + (v30 << 1) + 288) != 0xffff) {
                v34 = ((char *)((void *)this)) + v31;
                if (__builtin_expect(!!(*(uint8_t *)(((char *)(v34)) - 24) == 0), 1)) {
                    if (this->f0x73d_8 == 0 && !((*(uint64_u *)(((char *)((void *)this)) + (v30 >> 6 << 3) + 8) >> (v30 & 0x3f)) & 1)) goto continue_b22;
                    v35 = *(double_u *)(((char *)(v34)) - 16);
                    v36 = *(float_u *)(v1 + (v30 << 2) + 64);
                    v37 = *(ptr_u *)v6;
                    v38 = v1 + 40;
                    *(uint64_u *)v38 = v31;
                    v39 = this->f0x738_32;
                    v40 = v1 + 16;
                    *(uint64_u *)v40 = v32;
                    v41 = v1 + 52;
                    *(uint32_u *)v41 = v33;
                    v42 = v1 + 48;
                    *(uint32_u *)v42 = v39;
                    v43 = v1 + 15;
                    *(uint8_t *)v43 = v37 == NULL;
                    v44 = f64_to_i64_trunc(v35);
                    v45 = v39 - v44;
                    v46 = (float)(v35 - f64_round_trunc(v35));
                    v47 = (uint32_t)f32_to_i64_trunc(f32_fma(v36, 255.0f, v46)) + 2;
                    v48 = v39 * v33;
                    v50 = (v47 < v45 ? v47 : v45) << 1;
                    v49 = (uint64_t)v47 << 1;
                    v51 = v49 <= v50;
                    v52 = v1 - 2336;
                    memcpy(((void *)(*(uint64_u *)v2)), ((char *)(v37)) + ((uint64_t)(v44 + v48) << 1), v50);
                    if (__builtin_expect(!!((v51 | *(uint8_t *)v43) == 0), 0)) {
                        memcpy(((void *)(v50 + *(uint64_u *)v2)), ((void *)(*(uint64_u *)v6 + ((uint64_t)v48 << 1))), (uint32_t)v49 - v50);
                    }
                    a2 = *(ptr_u *)v29;
                    v31 = *(uint64_u *)v38;
                    v32 = *(uint64_u *)v40;
                    if (__builtin_expect(!!(!(v36 > 0.0f)), 0)) {
                        v53 = *(uint32_u *)v42;
                        v54 = v35;
                    } else {
                        v55 = *(ptr_u *)(((char *)(a2)) + (v30 << 3));
                        v56 = *(ptr_u *)v2;
                        *(float_u *)(v1 - 2312) = v46;
                        *(uint32_u *)(v1 - 2320) = 256;
                        v57 = sub_144fc76c0(v36, v55, v56, 1024, __unset(stack_28), __unset(stack_30));
                        v58 = (uint64_t)this + v31 - 16;
                        v59 = (double)(v36 * (float)(int64_t)(uint64_t)(uint32_t)v57) + *(double_u *)v58;
                        v53 = this->f0x738_32;
                        *(double_u *)v58 = v59;
                        v54 = v59;
                    }
                    v60 = (double)(int64_t)(uint64_t)v53;
                    if (__builtin_expect(!!(v54 >= v60), 0)) {
                        *(double_u *)(((char *)((void *)this)) + v31 - 16) = v54 - v60;
                    }
                    *(float_u *)(((char *)((void *)this)) + v31) = v36;
                    v61 = ((char *)((void *)this)) + v32;
                    if (*(uint8_t *)(((char *)(v61)) + 544) == 1) {
                        v62 = ((char *)(v61)) + 580;
                        v63 = *(uint32_u *)(((char *)(v61)) + 548);
                        v64 = sub_144dcc7a0(v63);
                        v65 = ((char *)((void *)this)) + *(uint64_u *)v40;
                        v66 = (uint64_t)this + *(uint64_u *)v40 + 576;
                        v67 = (uint64_t)this + *(uint64_u *)v40 + 568;
                        v68 = *(uint32_u *)(((char *)(v65)) + 560);
                        v69 = *(uint32_u *)(((char *)(v65)) + 552);
                        v70 = *(uint32_u *)(((char *)(v65)) + 556);
                        *(ptr_u *)v52 = ((char *)((void *)this)) + *(uint64_u *)v40 + 572;
                        v32 = *(uint64_u *)v40;
                        v71 = v1 - 2320;
                        *(ptr_u *)v71 = v62;
                        v72 = v1 - 2328;
                        *(uint64_u *)v72 = v66;
                        *(uint64_u *)(v1 - 2344) = v67;
                        *(ptr_u *)(v1 - 2352) = ((char *)(v65)) + 564;
                        sub_144dcec80(v63, v69, v70, v68, __unset(stack_28), __unset(stack_30), __unset(stack_38), __unset(stack_40), __unset(stack_48));
                        v73 = ((char *)((void *)this)) + v32;
                        v74 = ((char *)(v73)) + 592;
                        v75 = *(ptr_u *)(((char *)(a2)) + (v30 << 3));
                        v76 = *(uint32_u *)(((char *)(v73)) + 580);
                        v77 = *(uint32_u *)(((char *)(v73)) + 576);
                        v78 = *(uint32_u *)(((char *)(v73)) + 572);
                        v79 = *(uint32_u *)(((char *)(v73)) + 564);
                        v80 = *(uint32_u *)(((char *)(v73)) + 568);
                        if (__builtin_expect(!!((uint8_t)v64 == 0), 0)) {
                            *(ptr_u *)v71 = v74;
                            *(uint32_u *)v72 = v76;
                            *(uint32_u *)v52 = v77;
                            sub_144dcd7d0(v75, v79, v80, v78, __unset(stack_28), __unset(stack_30), __unset(stack_38));
                        } else {
                            *(ptr_u *)v71 = v74;
                            *(uint32_u *)v72 = v76;
                            *(uint32_u *)v52 = v77;
                            sub_144dccdd0(v75, v79, v80, v78, __unset(stack_28), __unset(stack_30), __unset(stack_38));
                        }
                        v31 = *(uint64_u *)v38;
                    }
                    if (*(uint8_t *)(((char *)((void *)this)) + v31 - 23) == 1) {
                        v81 = *(ptr_u *)(((char *)(a2)) + (v30 << 3));
                        *(uint128_t *)v81 = *(uint128_u *)v81 ^ u128(0x8000000080000000, 0x8000000080000000);
                        v82 = ((char *)(v81)) + 16;
                        *(uint128_t *)v82 = *(uint128_u *)v82 ^ u128(0x8000000080000000, 0x8000000080000000);
                        v83 = ((char *)(v81)) + 32;
                        *(uint128_t *)v83 = *(uint128_u *)v83 ^ u128(0x8000000080000000, 0x8000000080000000);
                        v84 = ((char *)(v81)) + 48;
                        *(uint128_t *)v84 = *(uint128_u *)v84 ^ u128(0x8000000080000000, 0x8000000080000000);
                        v85 = ((char *)(v81)) + 64;
                        *(uint128_t *)v85 = *(uint128_u *)v85 ^ u128(0x8000000080000000, 0x8000000080000000);
                        v86 = ((char *)(v81)) + 80;
                        *(uint128_t *)v86 = *(uint128_u *)v86 ^ u128(0x8000000080000000, 0x8000000080000000);
                        v87 = ((char *)(v81)) + 96;
                        *(uint128_t *)v87 = *(uint128_u *)v87 ^ u128(0x8000000080000000, 0x8000000080000000);
                        v88 = ((char *)(v81)) + 112;
                        *(uint128_t *)v88 = *(uint128_u *)v88 ^ u128(0x8000000080000000, 0x8000000080000000);
                        v89 = ((char *)(v81)) + 128;
                        *(uint128_t *)v89 = *(uint128_u *)v89 ^ u128(0x8000000080000000, 0x8000000080000000);
                        v90 = ((char *)(v81)) + 144;
                        *(uint128_t *)v90 = *(uint128_u *)v90 ^ u128(0x8000000080000000, 0x8000000080000000);
                        v91 = ((char *)(v81)) + 160;
                        *(uint128_t *)v91 = *(uint128_u *)v91 ^ u128(0x8000000080000000, 0x8000000080000000);
                        v92 = ((char *)(v81)) + 176;
                        *(uint128_t *)v92 = *(uint128_u *)v92 ^ u128(0x8000000080000000, 0x8000000080000000);
                        v93 = ((char *)(v81)) + 192;
                        *(uint128_t *)v93 = *(uint128_u *)v93 ^ u128(0x8000000080000000, 0x8000000080000000);
                        v94 = ((char *)(v81)) + 208;
                        *(uint128_t *)v94 = *(uint128_u *)v94 ^ u128(0x8000000080000000, 0x8000000080000000);
                        v95 = ((char *)(v81)) + 224;
                        *(uint128_t *)v95 = *(uint128_u *)v95 ^ u128(0x8000000080000000, 0x8000000080000000);
                        v96 = ((char *)(v81)) + 240;
                        *(uint128_t *)v96 = *(uint128_u *)v96 ^ u128(0x8000000080000000, 0x8000000080000000);
                        v97 = ((char *)(v81)) + 256;
                        *(uint128_t *)v97 = *(uint128_u *)v97 ^ u128(0x8000000080000000, 0x8000000080000000);
                        v98 = ((char *)(v81)) + 272;
                        *(uint128_t *)v98 = *(uint128_u *)v98 ^ u128(0x8000000080000000, 0x8000000080000000);
                        v99 = ((char *)(v81)) + 288;
                        *(uint128_t *)v99 = *(uint128_u *)v99 ^ u128(0x8000000080000000, 0x8000000080000000);
                        v100 = ((char *)(v81)) + 304;
                        *(uint128_t *)v100 = *(uint128_u *)v100 ^ u128(0x8000000080000000, 0x8000000080000000);
                        v101 = ((char *)(v81)) + 320;
                        *(uint128_t *)v101 = *(uint128_u *)v101 ^ u128(0x8000000080000000, 0x8000000080000000);
                        v102 = ((char *)(v81)) + 336;
                        *(uint128_t *)v102 = *(uint128_u *)v102 ^ u128(0x8000000080000000, 0x8000000080000000);
                        v103 = ((char *)(v81)) + 352;
                        *(uint128_t *)v103 = *(uint128_u *)v103 ^ u128(0x8000000080000000, 0x8000000080000000);
                        v104 = ((char *)(v81)) + 368;
                        *(uint128_t *)v104 = *(uint128_u *)v104 ^ u128(0x8000000080000000, 0x8000000080000000);
                        v105 = ((char *)(v81)) + 384;
                        *(uint128_t *)v105 = *(uint128_u *)v105 ^ u128(0x8000000080000000, 0x8000000080000000);
                        v106 = ((char *)(v81)) + 400;
                        *(uint128_t *)v106 = *(uint128_u *)v106 ^ u128(0x8000000080000000, 0x8000000080000000);
                        v107 = ((char *)(v81)) + 416;
                        *(uint128_t *)v107 = *(uint128_u *)v107 ^ u128(0x8000000080000000, 0x8000000080000000);
                        v108 = ((char *)(v81)) + 432;
                        *(uint128_t *)v108 = *(uint128_u *)v108 ^ u128(0x8000000080000000, 0x8000000080000000);
                        v109 = ((char *)(v81)) + 448;
                        *(uint128_t *)v109 = *(uint128_u *)v109 ^ u128(0x8000000080000000, 0x8000000080000000);
                        v110 = ((char *)(v81)) + 464;
                        *(uint128_t *)v110 = *(uint128_u *)v110 ^ u128(0x8000000080000000, 0x8000000080000000);
                        v111 = ((char *)(v81)) + 480;
                        *(uint128_t *)v111 = *(uint128_u *)v111 ^ u128(0x8000000080000000, 0x8000000080000000);
                        v112 = ((char *)(v81)) + 496;
                        *(uint128_t *)v112 = *(uint128_u *)v112 ^ u128(0x8000000080000000, 0x8000000080000000);
                        v113 = ((char *)(v81)) + 512;
                        *(uint128_t *)v113 = *(uint128_u *)v113 ^ u128(0x8000000080000000, 0x8000000080000000);
                        v114 = ((char *)(v81)) + 528;
                        *(uint128_t *)v114 = *(uint128_u *)v114 ^ u128(0x8000000080000000, 0x8000000080000000);
                        v115 = ((char *)(v81)) + 544;
                        *(uint128_t *)v115 = *(uint128_u *)v115 ^ u128(0x8000000080000000, 0x8000000080000000);
                        v116 = ((char *)(v81)) + 560;
                        *(uint128_t *)v116 = *(uint128_u *)v116 ^ u128(0x8000000080000000, 0x8000000080000000);
                        v117 = ((char *)(v81)) + 576;
                        *(uint128_t *)v117 = *(uint128_u *)v117 ^ u128(0x8000000080000000, 0x8000000080000000);
                        v118 = ((char *)(v81)) + 592;
                        *(uint128_t *)v118 = *(uint128_u *)v118 ^ u128(0x8000000080000000, 0x8000000080000000);
                        v119 = ((char *)(v81)) + 608;
                        *(uint128_t *)v119 = *(uint128_u *)v119 ^ u128(0x8000000080000000, 0x8000000080000000);
                        v120 = ((char *)(v81)) + 624;
                        *(uint128_t *)v120 = *(uint128_u *)v120 ^ u128(0x8000000080000000, 0x8000000080000000);
                        v121 = ((char *)(v81)) + 640;
                        *(uint128_t *)v121 = *(uint128_u *)v121 ^ u128(0x8000000080000000, 0x8000000080000000);
                        v122 = ((char *)(v81)) + 656;
                        *(uint128_t *)v122 = *(uint128_u *)v122 ^ u128(0x8000000080000000, 0x8000000080000000);
                        v123 = ((char *)(v81)) + 672;
                        *(uint128_t *)v123 = *(uint128_u *)v123 ^ u128(0x8000000080000000, 0x8000000080000000);
                        v124 = ((char *)(v81)) + 688;
                        *(uint128_t *)v124 = *(uint128_u *)v124 ^ u128(0x8000000080000000, 0x8000000080000000);
                        v125 = ((char *)(v81)) + 704;
                        *(uint128_t *)v125 = *(uint128_u *)v125 ^ u128(0x8000000080000000, 0x8000000080000000);
                        v126 = ((char *)(v81)) + 720;
                        *(uint128_t *)v126 = *(uint128_u *)v126 ^ u128(0x8000000080000000, 0x8000000080000000);
                        v127 = ((char *)(v81)) + 736;
                        *(uint128_t *)v127 = *(uint128_u *)v127 ^ u128(0x8000000080000000, 0x8000000080000000);
                        v128 = ((char *)(v81)) + 752;
                        *(uint128_t *)v128 = *(uint128_u *)v128 ^ u128(0x8000000080000000, 0x8000000080000000);
                        v129 = ((char *)(v81)) + 768;
                        *(uint128_t *)v129 = *(uint128_u *)v129 ^ u128(0x8000000080000000, 0x8000000080000000);
                        v130 = ((char *)(v81)) + 784;
                        *(uint128_t *)v130 = *(uint128_u *)v130 ^ u128(0x8000000080000000, 0x8000000080000000);
                        v131 = ((char *)(v81)) + 800;
                        *(uint128_t *)v131 = *(uint128_u *)v131 ^ u128(0x8000000080000000, 0x8000000080000000);
                        v132 = ((char *)(v81)) + 816;
                        *(uint128_t *)v132 = *(uint128_u *)v132 ^ u128(0x8000000080000000, 0x8000000080000000);
                        v133 = ((char *)(v81)) + 832;
                        *(uint128_t *)v133 = *(uint128_u *)v133 ^ u128(0x8000000080000000, 0x8000000080000000);
                        v134 = ((char *)(v81)) + 848;
                        *(uint128_t *)v134 = *(uint128_u *)v134 ^ u128(0x8000000080000000, 0x8000000080000000);
                        v135 = ((char *)(v81)) + 864;
                        *(uint128_t *)v135 = *(uint128_u *)v135 ^ u128(0x8000000080000000, 0x8000000080000000);
                        v136 = ((char *)(v81)) + 880;
                        *(uint128_t *)v136 = *(uint128_u *)v136 ^ u128(0x8000000080000000, 0x8000000080000000);
                        v137 = ((char *)(v81)) + 896;
                        *(uint128_t *)v137 = *(uint128_u *)v137 ^ u128(0x8000000080000000, 0x8000000080000000);
                        v138 = ((char *)(v81)) + 912;
                        *(uint128_t *)v138 = *(uint128_u *)v138 ^ u128(0x8000000080000000, 0x8000000080000000);
                        v139 = ((char *)(v81)) + 928;
                        *(uint128_t *)v139 = *(uint128_u *)v139 ^ u128(0x8000000080000000, 0x8000000080000000);
                        v140 = ((char *)(v81)) + 944;
                        *(uint128_t *)v140 = *(uint128_u *)v140 ^ u128(0x8000000080000000, 0x8000000080000000);
                        v141 = ((char *)(v81)) + 960;
                        *(uint128_t *)v141 = *(uint128_u *)v141 ^ u128(0x8000000080000000, 0x8000000080000000);
                        v142 = ((char *)(v81)) + 976;
                        *(uint128_t *)v142 = *(uint128_u *)v142 ^ u128(0x8000000080000000, 0x8000000080000000);
                        v143 = ((char *)(v81)) + 992;
                        *(uint128_t *)v143 = *(uint128_u *)v143 ^ u128(0x8000000080000000, 0x8000000080000000);
                        v144 = ((char *)(v81)) + 1008;
                        *(uint128_t *)v144 = *(uint128_u *)v144 ^ u128(0x8000000080000000, 0x8000000080000000);
                    }
                    v33 = *(uint32_u *)v41 + ((uint32_t)this->f0x73d_8 ^ 1);
                    goto continue_b22;
                }
                memset(((void *)(*(uint64_u *)(((char *)(a2)) + (v30 << 3)))), 0, 1024);
                v33 = v33;
            }
            v145 = ((char *)((void *)this)) + v31;
            v146 = *(uint32_u *)(((char *)(v145)) - 8);
            *(double_u *)(((char *)(v145)) - 16) = (double)(int32_t)(this->f0x720_32 - v146);
            *(float_u *)(((char *)(v145)) - 4) = (float)v146;
            *(uint32_u *)v145 = 0x3f800000;
        continue_b22:
            v30 = v30 + 1;
            v31 = v31 + 32;
            v32 = v32 + 80;
        } while (v30 < this->f0x10_8);
    }
    return;
}

float sub_144fc7670(struct class_1465f7400 *a1, int32_t a2)
{
    uint128_t xmm0;
    uint32_t v1;
    double v2;
    uint128_t v3;
    float v4;

    v1 = a1->f0x738_32;
    v2 = (double)(int64_t)(uint64_t)(a1->f0x720_32 % v1) - *(double_u *)(((char *)((void *)a1)) + ((int64_t)a2 << 5) + 40);
    v3 = insert128(xmm0, as_u64(v2), 0, 64);
    v4 = (float)v2;
    return as_f64(v_select32x4(insert128(v3, (uint32_t)-(int32_t)(v4 < 0.0f), 0, 32), insert128(v3, as_u32(v4 + (float)(int64_t)(uint64_t)v1), 0, 32), insert128(v3, as_u32(v4), 0, 32)));
}

int32_t sub_144fc76c0(uint128_t a1, void *a2, void *a3, uint32_t a4, uint32_t a5, uint32_t a6)
{
    uint64_t rbp;
    uint64_t r15;
    uint64_t r14;
    uint64_t r13;
    uint64_t r12;
    uint64_t rsi;
    uint64_t rdi;
    uint64_t rbx;
    uint128_t xmm7;
    uint128_t xmm6;
    uint64_t v1, v5, v8, v14, v20, v23, v28, v30, v37, v42, v45, v49;
    int64_t v2;
    float v3, v10, v11, v13, v16, v17, v18, v22, v25, v27, v29, v33, v34, v35, v39, v40, v43, v47, v50;
    uint32_t v4, v6, v9, v12, v15, v19, v21, v24, v26, v31, v32, v36, v38, v41, v44, v46, v48;
    bool v7;
    uint8_t local_98[48];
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
    local_58 = xmm7;
    local_68 = xmm6;
    v1 = (uint64_t)local_98 & 0xffffffffffffffe0;
    if (a2 == NULL) {
        v2 = 0;
    } else {
        v3 = as_f32(a6);
        v4 = a5;
        __chkstk();
        v5 = (v1 - 2064) & 0xffffffffffffffe0;
        if (__builtin_expect(!!((uint32_t)f32_to_i64_trunc(f32_fma(as_f32((uint32_t)a1), (float)(int64_t)(uint64_t)(v4 - 1), v3)) + 2 > a4), 0)) {
            v6 = f32_to_i64_trunc(((float)(int64_t)(uint64_t)a4 + -1.0f - v3) / as_f32((uint32_t)a1));
        } else {
            v6 = v4;
        }
        v7 = v6 == 0;
        if (__builtin_expect(!!(v7 || v4 != v6), 0)) {
            if (!v7) {
                v8 = v1 + 28;
                *(uint32_u *)v8 = v6 & 0xfffffff8;
                if (__builtin_expect(!!(f32_lessgreater(as_f32((uint32_t)a1), 2.0f) || f32_unordered(as_f32((uint32_t)a1), 2.0f)), 1)) {
                    if (__builtin_expect(!!(as_f32((uint32_t)a1) >= 2.0f), 0)) {
                        v9 = a4 >> 1;
                        sub_144fc7c60(v9, a3, ((void *)(v5)));
                        *(uint32_u *)(v5 + ((uint64_t)v9 << 2)) = 0;
                        v10 = v3 * 0.5f;
                        v11 = as_f32((uint32_t)a1) * 0.5f;
                        v12 = *(uint32_u *)v8;
                        *(ptr_u *)(v5 - 16) = a2;
                        sub_144fc7c10(v12, v11, v10, ((void *)(v5)), __unset(stack_28));
                        if (v6 != v12) {
                            v13 = f32_fma(v11, (float)(int64_t)(uint64_t)*(uint32_u *)v8, v10);
                            v14 = v6 & 7;
                            for (;;) {
                                v15 = f32_to_i64_trunc(v13);
                                v16 = v13 + v11;
                                v17 = *(float_u *)(v5 + ((uint64_t)v15 << 2));
                                v18 = *(float_u *)(v5 + ((uint64_t)(v15 + 1) << 2));
                                v19 = *(uint32_u *)v8;
                                v20 = v14 - 1;
                                *(uint32_u *)v8 = v19 + 1;
                                *(float_u *)(((char *)(a2)) + ((uint64_t)v19 << 2)) = f32_fma(v13 - f32_round_floor(v13), v18 - v17, v17);
                                if (v14 == 1) break;
                                v13 = v16;
                                v14 = v20;
                            }
                        }
                    } else {
                        v21 = *(uint32_u *)v8;
                        *(ptr_u *)(v5 - 16) = a2;
                        sub_144fc7ac0(v21, a1, v3, a3, __unset(stack_28));
                        if (v6 != v21) {
                            v22 = f32_fma(as_f32((uint32_t)a1), (float)(int64_t)(uint64_t)*(uint32_u *)v8, v3);
                            v23 = v6 & 7;
                            for (;;) {
                                v24 = f32_to_i64_trunc(v22);
                                v25 = (float)(int32_t)*(int16_u *)(((char *)(a3)) + ((uint64_t)(v24 + 1) << 1));
                                v26 = *(uint32_u *)v8;
                                v27 = v22 + as_f32((uint32_t)a1);
                                v28 = v23 - 1;
                                v29 = (float)(int32_t)*(int16_u *)(((char *)(a3)) + ((uint64_t)v24 << 1)) * 3.0517578e-5f;
                                *(uint32_u *)v8 = v26 + 1;
                                *(float_u *)(((char *)(a2)) + ((uint64_t)v26 << 2)) = f32_fma(f32_round_floor(v22) - v22, f32_fma(-3.0517578e-5f, v25, v29), v29);
                                if (v23 == 1) break;
                                v22 = v27;
                                v23 = v28;
                            }
                        }
                    }
                } else {
                    sub_144fc7c60(v6, a3, a2);
                }
            }
            v30 = v4 - v6;
            if (v4 == v6) {
                v2 = v4;
            } else {
                v2 = v6;
                memset(((char *)(a2)) + (v2 << 2), 0, v30 << 2);
            }
        } else {
            v31 = v4 & 0xfffffff8;
            if (f32_lessgreater(as_f32((uint32_t)a1), 2.0f) || f32_unordered(as_f32((uint32_t)a1), 2.0f)) {
                if (as_f32((uint32_t)a1) >= 2.0f) {
                    v32 = a4 >> 1;
                    sub_144fc7c60(v32, a3, ((void *)(v5)));
                    *(uint32_u *)(v5 + ((uint64_t)v32 << 2)) = 0;
                    v33 = v3 * 0.5f;
                    v34 = as_f32((uint32_t)a1) * 0.5f;
                    *(ptr_u *)(v5 - 16) = a2;
                    sub_144fc7c10(v31, v34, v33, ((void *)(v5)), __unset(stack_28));
                    if (v31 == v4) {
                        v2 = v4;
                    } else {
                        v35 = f32_fma(v34, (float)(int64_t)(uint64_t)v31, v33);
                        v36 = v31;
                        v37 = v4 & 7;
                        for (;;) {
                            v38 = f32_to_i64_trunc(v35);
                            v39 = v35 + v34;
                            v40 = *(float_u *)(v5 + ((uint64_t)v38 << 2));
                            v41 = v36 + 1;
                            v42 = v37 - 1;
                            *(float_u *)(((char *)(a2)) + ((uint64_t)v36 << 2)) = f32_fma(v35 - f32_round_floor(v35), *(float_u *)(v5 + ((uint64_t)(v38 + 1) << 2)) - v40, v40);
                            if (v37 == 1) {
                                v2 = v4;
                                break;
                            }
                            v35 = v39;
                            v36 = v41;
                            v37 = v42;
                        }
                    }
                } else {
                    *(ptr_u *)(v5 - 16) = a2;
                    sub_144fc7ac0(v31, a1, v3, a3, __unset(stack_28));
                    if (v31 != v4) {
                        v43 = f32_fma(as_f32((uint32_t)a1), (float)(int64_t)(uint64_t)v31, v3);
                        v44 = v31;
                        v45 = v4 & 7;
                        for (;;) {
                            v46 = f32_to_i64_trunc(v43);
                            v47 = v43 + as_f32((uint32_t)a1);
                            v48 = v44 + 1;
                            v49 = v45 - 1;
                            v50 = (float)(int32_t)*(int16_u *)(((char *)(a3)) + ((uint64_t)v46 << 1)) * 3.0517578e-5f;
                            *(float_u *)(((char *)(a2)) + ((uint64_t)v44 << 2)) = f32_fma(f32_round_floor(v43) - v43, f32_fma(-3.0517578e-5f, (float)(int32_t)*(int16_u *)(((char *)(a3)) + ((uint64_t)(v46 + 1) << 1)), v50), v50);
                            if (__builtin_expect(!!(v45 == 1), 1)) {
                                v2 = v4;
                                break;
                            }
                            v43 = v47;
                            v44 = v48;
                            v45 = v49;
                        }
                    } else {
                        v2 = v4;
                    }
                }
            } else {
                sub_144fc7c60(v4, a3, a2);
                v2 = v4;
            }
        }
    }
    return v2;
}

void sub_144fc7ac0(uint32_t a1, float a2, uint128_t a3, void *a4, uint64_t a5)
{
    uint128_t ymm2h;
    void *v1;
    v256_t v2, v3, v4, v5, v6, v7, v8, v9, v13, v14, v15, v16, v17, v18, v19, v20, v21, v22, v23, v24,
        v25, v26, v27;
    uint128_t v10, v11;
    uint64_t v12;

    v1 = (void *)a5;
    if (a1 != 0) {
        v2 = zext256_32(as_u32(a2));
        v3 = zext256_32((uint32_t)a3);
        v4 = v_fmuladd32x8(v_shuffle32x8(v2, v2, 0, 0, 0, 0, 0, 0, 0, 0), *(v256_u *)&g_14617cc60, v_shuffle32x8(v3, v3, 0, 0, 0, 0, 0, 0, 0, 0));
        v5 = *(v256_t *)&g_14617cc80;
        v6 = *(v256_t *)&g_14617cca0;
        v7 = *(v256_t *)&g_14617ccc0;
        v8 = concat256_128(ymm2h, a3);
        v9 = zext256_32(as_u32(a2 * 8.0f));
        v10 = trunc128_256(v4);
        v11 = extract128_256(v4, 128);
        v12 = 0;
        do {
            v13 = concat256_128(v11, v10);
            v14 = v_ftosi_rtz32x8(v13);
            v15 = v_sitof32x8(v14);
            v16 = zext256_32(trunc32_256(v15));
            v17 = v_fadd32x8(v13, v_shuffle32x8(v9, v9, 0, 0, 0, 0, 0, 0, 0, 0));
            v18 = v_fsub32x8(v15, v_shuffle32x8(v16, v16, 0, 0, 0, 0, 0, 0, 0, 0));
            v19 = *(v256_u *)(((char *)(a4)) + ((uint64_t)trunc16_256(v14) << 1));
            v20 = v_ftosi_rtz32x8(v_fadd32x8(v18, v18));
            v21 = v_shuffle64x4(v19, v19, 2, 3, 0, 1);
            v22 = or256(v_shl16x16(v_sub32x8(v20, v_eq32x8(v8, v8)), 8), v20);
            v23 = concat256_128(pshufb(extract128_256(v22, 128), extract128_256(v5, 128)), pshufb(trunc128_256(v22), trunc128_256(v5)));
            v24 = v_add8x32(v23, v6);
            v25 = v_add8x32(v23, v7);
            v26 = or256(concat256_128(pshufb(extract128_256(v21, 128), extract128_256(v24, 128)), pshufb(trunc128_256(v21), trunc128_256(v24))), concat256_128(pshufb(extract128_256(v19, 128), extract128_256(v25, 128)), pshufb(trunc128_256(v19), trunc128_256(v25))));
            v27 = v_fmul32x8(v_sitof32x8(v_ashr32x8(v_shuffle16x16(v26, v26, 0, 16, 1, 17, 2, 18, 3, 19, 8, 24, 9, 25, 10, 26, 11, 27), 16)), v256(0x3800010038000100, 0x3800010038000100, 0x3800010038000100, 0x3800010038000100));
            *(v256_t *)(((char *)(v1)) + (v12 << 2)) = v_fmuladd32x8(v_fsub32x8(v15, v13), v_fmuladd32x8(v256(0xb8000100b8000100, 0xb8000100b8000100, 0xb8000100b8000100, 0xb8000100b8000100), v_sitof32x8(v_ashr32x8(v_shuffle16x16(v26, v26, 4, 20, 5, 21, 6, 22, 7, 23, 12, 28, 13, 29, 14, 30, 15, 31), 16)), v27), v27);
            v12 = v12 + 8;
            v10 = trunc128_256(v17);
            v11 = extract128_256(v17, 128);
        } while (v12 < a1);
    }
    return;
}

void sub_144fc7c10(uint32_t a1, float a2, uint128_t a3, void *a4, uint64_t a5)
{
    void *v1;
    uint64_t v2;
    int32_t v3;
    float v4;

    v1 = (void *)a5;
    if (a1 != 0) {
        v2 = 0;
        do {
            v3 = f32_to_i64_trunc(as_f32((uint32_t)a3));
            v4 = *(float_u *)(((char *)(a4)) + ((uint64_t)v3 << 2));
            *(float_u *)(((char *)(v1)) + (v2 << 2)) = f32_fma(as_f32((uint32_t)a3) - f32_round_floor(as_f32((uint32_t)a3)), *(float_u *)(((char *)(a4)) + ((uint64_t)(v3 + 1) << 2)) - v4, v4);
            v2 = v2 + 1;
            a3 = insert128(a3, as_u32(as_f32((uint32_t)a3) + a2), 0, 32);
        } while (a1 != v2);
    }
    return;
}

void sub_144fc7c60(uint32_t a1, void *a2, void *a3)
{
    uint32_t v1;
    uint64_t v2, v3, v7, v8;
    uint128_t v4, v5, v6, v9;

    v1 = a1 & 0xfffffff8;
    if (v1 != 0) {
        v2 = 0;
        v3 = 0;
        do {
            v4 = *(uint128_t *)(((char *)(a2)) + ((uint64_t)((uint32_t)v2 & 0xfffffff8) << 1));
            v5 = v_fmul32x4(v_sitof32x4(v_ashr32x4(v_shuffle16x8(v4, v4, 0, 8, 1, 9, 2, 10, 3, 11), 16)), u128(0x3800010038000100, 0x3800010038000100));
            v6 = v_fmul32x4(v_sitof32x4(v_ashr32x4(v_shuffle16x8(v4, v4, 4, 12, 5, 13, 6, 14, 7, 15), 16)), u128(0x3800010038000100, 0x3800010038000100));
            *(uint128_t *)(((char *)(a3)) + (v3 << 2)) = v_fmul32x4(v_fadd32x4(v_shuffle32x4(v5, v6, 0, 2, 4, 6), v_shuffle32x4(v5, v6, 1, 3, 5, 7)), u128(0x3f0000003f000000, 0x3f0000003f000000));
            v3 = v3 + 4;
            v2 = v2 + 8;
        } while (v3 < v1);
    }
    if (v1 != a1) {
        v7 = (uint64_t)(a1 >> 3) << 4;
        v8 = v1;
        do {
            v9 = v_sitof32x4(v_sext16to32x4((uint64_t)*(uint32_u *)(((char *)(a2)) + ((uint64_t)((uint32_t)v7 & 0xfffffffe) << 1))));
            *(float_u *)(((char *)(a3)) + (v8 << 2)) = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v9, v9, 0, 2, 4, 6), v_shuffle32x4(v9, v9, 1, 3, 5, 7))) * 1.5258789e-5f;
            v8 = v8 + 1;
            v7 = v7 + 2;
        } while (v8 < a1);
    }
    return;
}

void sub_144fc7d30(int32_t a1, void *a2, void *a3)
{
    void *v1;

    v1 = ((char *)(a3)) + ((int64_t)a1 << 1);
    *(uint64_u *)v1 = v_truncsats32to16x4(v_ftosi_rtz32x4(v_fmul32x4(u128(0x4700000047000000, 0x4700000047000000), *(uint128_u *)a2)));
    *(uint64_u *)(((char *)(v1)) + 8) = v_truncsats32to16x4(v_ftosi_rtz32x4(v_fmul32x4(u128(0x4700000047000000, 0x4700000047000000), *(uint128_u *)(((char *)(a2)) + 16))));
    *(uint64_u *)(((char *)(v1)) + 16) = v_truncsats32to16x4(v_ftosi_rtz32x4(v_fmul32x4(u128(0x4700000047000000, 0x4700000047000000), *(uint128_u *)(((char *)(a2)) + 32))));
    *(uint64_u *)(((char *)(v1)) + 24) = v_truncsats32to16x4(v_ftosi_rtz32x4(v_fmul32x4(u128(0x4700000047000000, 0x4700000047000000), *(uint128_u *)(((char *)(a2)) + 48))));
    *(uint64_u *)(((char *)(v1)) + 32) = v_truncsats32to16x4(v_ftosi_rtz32x4(v_fmul32x4(u128(0x4700000047000000, 0x4700000047000000), *(uint128_u *)(((char *)(a2)) + 64))));
    *(uint64_u *)(((char *)(v1)) + 40) = v_truncsats32to16x4(v_ftosi_rtz32x4(v_fmul32x4(u128(0x4700000047000000, 0x4700000047000000), *(uint128_u *)(((char *)(a2)) + 80))));
    *(uint64_u *)(((char *)(v1)) + 48) = v_truncsats32to16x4(v_ftosi_rtz32x4(v_fmul32x4(u128(0x4700000047000000, 0x4700000047000000), *(uint128_u *)(((char *)(a2)) + 96))));
    *(uint64_u *)(((char *)(v1)) + 56) = v_truncsats32to16x4(v_ftosi_rtz32x4(v_fmul32x4(u128(0x4700000047000000, 0x4700000047000000), *(uint128_u *)(((char *)(a2)) + 112))));
    *(uint64_u *)(((char *)(v1)) + 64) = v_truncsats32to16x4(v_ftosi_rtz32x4(v_fmul32x4(u128(0x4700000047000000, 0x4700000047000000), *(uint128_u *)(((char *)(a2)) + 128))));
    *(uint64_u *)(((char *)(v1)) + 72) = v_truncsats32to16x4(v_ftosi_rtz32x4(v_fmul32x4(u128(0x4700000047000000, 0x4700000047000000), *(uint128_u *)(((char *)(a2)) + 144))));
    *(uint64_u *)(((char *)(v1)) + 80) = v_truncsats32to16x4(v_ftosi_rtz32x4(v_fmul32x4(u128(0x4700000047000000, 0x4700000047000000), *(uint128_u *)(((char *)(a2)) + 160))));
    *(uint64_u *)(((char *)(v1)) + 88) = v_truncsats32to16x4(v_ftosi_rtz32x4(v_fmul32x4(u128(0x4700000047000000, 0x4700000047000000), *(uint128_u *)(((char *)(a2)) + 176))));
    *(uint64_u *)(((char *)(v1)) + 96) = v_truncsats32to16x4(v_ftosi_rtz32x4(v_fmul32x4(u128(0x4700000047000000, 0x4700000047000000), *(uint128_u *)(((char *)(a2)) + 192))));
    *(uint64_u *)(((char *)(v1)) + 104) = v_truncsats32to16x4(v_ftosi_rtz32x4(v_fmul32x4(u128(0x4700000047000000, 0x4700000047000000), *(uint128_u *)(((char *)(a2)) + 208))));
    *(uint64_u *)(((char *)(v1)) + 112) = v_truncsats32to16x4(v_ftosi_rtz32x4(v_fmul32x4(u128(0x4700000047000000, 0x4700000047000000), *(uint128_u *)(((char *)(a2)) + 224))));
    *(uint64_u *)(((char *)(v1)) + 120) = v_truncsats32to16x4(v_ftosi_rtz32x4(v_fmul32x4(u128(0x4700000047000000, 0x4700000047000000), *(uint128_u *)(((char *)(a2)) + 240))));
    *(uint64_u *)(((char *)(v1)) + 128) = v_truncsats32to16x4(v_ftosi_rtz32x4(v_fmul32x4(u128(0x4700000047000000, 0x4700000047000000), *(uint128_u *)(((char *)(a2)) + 256))));
    *(uint64_u *)(((char *)(v1)) + 136) = v_truncsats32to16x4(v_ftosi_rtz32x4(v_fmul32x4(u128(0x4700000047000000, 0x4700000047000000), *(uint128_u *)(((char *)(a2)) + 272))));
    *(uint64_u *)(((char *)(v1)) + 144) = v_truncsats32to16x4(v_ftosi_rtz32x4(v_fmul32x4(u128(0x4700000047000000, 0x4700000047000000), *(uint128_u *)(((char *)(a2)) + 288))));
    *(uint64_u *)(((char *)(v1)) + 152) = v_truncsats32to16x4(v_ftosi_rtz32x4(v_fmul32x4(u128(0x4700000047000000, 0x4700000047000000), *(uint128_u *)(((char *)(a2)) + 304))));
    *(uint64_u *)(((char *)(v1)) + 160) = v_truncsats32to16x4(v_ftosi_rtz32x4(v_fmul32x4(u128(0x4700000047000000, 0x4700000047000000), *(uint128_u *)(((char *)(a2)) + 320))));
    *(uint64_u *)(((char *)(v1)) + 168) = v_truncsats32to16x4(v_ftosi_rtz32x4(v_fmul32x4(u128(0x4700000047000000, 0x4700000047000000), *(uint128_u *)(((char *)(a2)) + 336))));
    *(uint64_u *)(((char *)(v1)) + 176) = v_truncsats32to16x4(v_ftosi_rtz32x4(v_fmul32x4(u128(0x4700000047000000, 0x4700000047000000), *(uint128_u *)(((char *)(a2)) + 352))));
    *(uint64_u *)(((char *)(v1)) + 184) = v_truncsats32to16x4(v_ftosi_rtz32x4(v_fmul32x4(u128(0x4700000047000000, 0x4700000047000000), *(uint128_u *)(((char *)(a2)) + 368))));
    *(uint64_u *)(((char *)(v1)) + 192) = v_truncsats32to16x4(v_ftosi_rtz32x4(v_fmul32x4(u128(0x4700000047000000, 0x4700000047000000), *(uint128_u *)(((char *)(a2)) + 384))));
    *(uint64_u *)(((char *)(v1)) + 200) = v_truncsats32to16x4(v_ftosi_rtz32x4(v_fmul32x4(u128(0x4700000047000000, 0x4700000047000000), *(uint128_u *)(((char *)(a2)) + 400))));
    *(uint64_u *)(((char *)(v1)) + 208) = v_truncsats32to16x4(v_ftosi_rtz32x4(v_fmul32x4(u128(0x4700000047000000, 0x4700000047000000), *(uint128_u *)(((char *)(a2)) + 416))));
    *(uint64_u *)(((char *)(v1)) + 216) = v_truncsats32to16x4(v_ftosi_rtz32x4(v_fmul32x4(u128(0x4700000047000000, 0x4700000047000000), *(uint128_u *)(((char *)(a2)) + 432))));
    *(uint64_u *)(((char *)(v1)) + 224) = v_truncsats32to16x4(v_ftosi_rtz32x4(v_fmul32x4(u128(0x4700000047000000, 0x4700000047000000), *(uint128_u *)(((char *)(a2)) + 448))));
    *(uint64_u *)(((char *)(v1)) + 232) = v_truncsats32to16x4(v_ftosi_rtz32x4(v_fmul32x4(u128(0x4700000047000000, 0x4700000047000000), *(uint128_u *)(((char *)(a2)) + 464))));
    *(uint64_u *)(((char *)(v1)) + 240) = v_truncsats32to16x4(v_ftosi_rtz32x4(v_fmul32x4(u128(0x4700000047000000, 0x4700000047000000), *(uint128_u *)(((char *)(a2)) + 480))));
    *(uint64_u *)(((char *)(v1)) + 248) = v_truncsats32to16x4(v_ftosi_rtz32x4(v_fmul32x4(u128(0x4700000047000000, 0x4700000047000000), *(uint128_u *)(((char *)(a2)) + 496))));
    *(uint64_u *)(((char *)(v1)) + 256) = v_truncsats32to16x4(v_ftosi_rtz32x4(v_fmul32x4(u128(0x4700000047000000, 0x4700000047000000), *(uint128_u *)(((char *)(a2)) + 512))));
    *(uint64_u *)(((char *)(v1)) + 264) = v_truncsats32to16x4(v_ftosi_rtz32x4(v_fmul32x4(u128(0x4700000047000000, 0x4700000047000000), *(uint128_u *)(((char *)(a2)) + 528))));
    *(uint64_u *)(((char *)(v1)) + 272) = v_truncsats32to16x4(v_ftosi_rtz32x4(v_fmul32x4(u128(0x4700000047000000, 0x4700000047000000), *(uint128_u *)(((char *)(a2)) + 544))));
    *(uint64_u *)(((char *)(v1)) + 280) = v_truncsats32to16x4(v_ftosi_rtz32x4(v_fmul32x4(u128(0x4700000047000000, 0x4700000047000000), *(uint128_u *)(((char *)(a2)) + 560))));
    *(uint64_u *)(((char *)(v1)) + 288) = v_truncsats32to16x4(v_ftosi_rtz32x4(v_fmul32x4(u128(0x4700000047000000, 0x4700000047000000), *(uint128_u *)(((char *)(a2)) + 576))));
    *(uint64_u *)(((char *)(v1)) + 296) = v_truncsats32to16x4(v_ftosi_rtz32x4(v_fmul32x4(u128(0x4700000047000000, 0x4700000047000000), *(uint128_u *)(((char *)(a2)) + 592))));
    *(uint64_u *)(((char *)(v1)) + 304) = v_truncsats32to16x4(v_ftosi_rtz32x4(v_fmul32x4(u128(0x4700000047000000, 0x4700000047000000), *(uint128_u *)(((char *)(a2)) + 608))));
    *(uint64_u *)(((char *)(v1)) + 312) = v_truncsats32to16x4(v_ftosi_rtz32x4(v_fmul32x4(u128(0x4700000047000000, 0x4700000047000000), *(uint128_u *)(((char *)(a2)) + 624))));
    *(uint64_u *)(((char *)(v1)) + 320) = v_truncsats32to16x4(v_ftosi_rtz32x4(v_fmul32x4(u128(0x4700000047000000, 0x4700000047000000), *(uint128_u *)(((char *)(a2)) + 640))));
    *(uint64_u *)(((char *)(v1)) + 328) = v_truncsats32to16x4(v_ftosi_rtz32x4(v_fmul32x4(u128(0x4700000047000000, 0x4700000047000000), *(uint128_u *)(((char *)(a2)) + 656))));
    *(uint64_u *)(((char *)(v1)) + 336) = v_truncsats32to16x4(v_ftosi_rtz32x4(v_fmul32x4(u128(0x4700000047000000, 0x4700000047000000), *(uint128_u *)(((char *)(a2)) + 672))));
    *(uint64_u *)(((char *)(v1)) + 344) = v_truncsats32to16x4(v_ftosi_rtz32x4(v_fmul32x4(u128(0x4700000047000000, 0x4700000047000000), *(uint128_u *)(((char *)(a2)) + 688))));
    *(uint64_u *)(((char *)(v1)) + 352) = v_truncsats32to16x4(v_ftosi_rtz32x4(v_fmul32x4(u128(0x4700000047000000, 0x4700000047000000), *(uint128_u *)(((char *)(a2)) + 704))));
    *(uint64_u *)(((char *)(v1)) + 360) = v_truncsats32to16x4(v_ftosi_rtz32x4(v_fmul32x4(u128(0x4700000047000000, 0x4700000047000000), *(uint128_u *)(((char *)(a2)) + 720))));
    *(uint64_u *)(((char *)(v1)) + 368) = v_truncsats32to16x4(v_ftosi_rtz32x4(v_fmul32x4(u128(0x4700000047000000, 0x4700000047000000), *(uint128_u *)(((char *)(a2)) + 736))));
    *(uint64_u *)(((char *)(v1)) + 376) = v_truncsats32to16x4(v_ftosi_rtz32x4(v_fmul32x4(u128(0x4700000047000000, 0x4700000047000000), *(uint128_u *)(((char *)(a2)) + 752))));
    *(uint64_u *)(((char *)(v1)) + 384) = v_truncsats32to16x4(v_ftosi_rtz32x4(v_fmul32x4(u128(0x4700000047000000, 0x4700000047000000), *(uint128_u *)(((char *)(a2)) + 768))));
    *(uint64_u *)(((char *)(v1)) + 392) = v_truncsats32to16x4(v_ftosi_rtz32x4(v_fmul32x4(u128(0x4700000047000000, 0x4700000047000000), *(uint128_u *)(((char *)(a2)) + 784))));
    *(uint64_u *)(((char *)(v1)) + 400) = v_truncsats32to16x4(v_ftosi_rtz32x4(v_fmul32x4(u128(0x4700000047000000, 0x4700000047000000), *(uint128_u *)(((char *)(a2)) + 800))));
    *(uint64_u *)(((char *)(v1)) + 408) = v_truncsats32to16x4(v_ftosi_rtz32x4(v_fmul32x4(u128(0x4700000047000000, 0x4700000047000000), *(uint128_u *)(((char *)(a2)) + 816))));
    *(uint64_u *)(((char *)(v1)) + 416) = v_truncsats32to16x4(v_ftosi_rtz32x4(v_fmul32x4(u128(0x4700000047000000, 0x4700000047000000), *(uint128_u *)(((char *)(a2)) + 832))));
    *(uint64_u *)(((char *)(v1)) + 424) = v_truncsats32to16x4(v_ftosi_rtz32x4(v_fmul32x4(u128(0x4700000047000000, 0x4700000047000000), *(uint128_u *)(((char *)(a2)) + 848))));
    *(uint64_u *)(((char *)(v1)) + 432) = v_truncsats32to16x4(v_ftosi_rtz32x4(v_fmul32x4(u128(0x4700000047000000, 0x4700000047000000), *(uint128_u *)(((char *)(a2)) + 864))));
    *(uint64_u *)(((char *)(v1)) + 440) = v_truncsats32to16x4(v_ftosi_rtz32x4(v_fmul32x4(u128(0x4700000047000000, 0x4700000047000000), *(uint128_u *)(((char *)(a2)) + 880))));
    *(uint64_u *)(((char *)(v1)) + 448) = v_truncsats32to16x4(v_ftosi_rtz32x4(v_fmul32x4(u128(0x4700000047000000, 0x4700000047000000), *(uint128_u *)(((char *)(a2)) + 896))));
    *(uint64_u *)(((char *)(v1)) + 456) = v_truncsats32to16x4(v_ftosi_rtz32x4(v_fmul32x4(u128(0x4700000047000000, 0x4700000047000000), *(uint128_u *)(((char *)(a2)) + 912))));
    *(uint64_u *)(((char *)(v1)) + 464) = v_truncsats32to16x4(v_ftosi_rtz32x4(v_fmul32x4(u128(0x4700000047000000, 0x4700000047000000), *(uint128_u *)(((char *)(a2)) + 928))));
    *(uint64_u *)(((char *)(v1)) + 472) = v_truncsats32to16x4(v_ftosi_rtz32x4(v_fmul32x4(u128(0x4700000047000000, 0x4700000047000000), *(uint128_u *)(((char *)(a2)) + 944))));
    *(uint64_u *)(((char *)(v1)) + 480) = v_truncsats32to16x4(v_ftosi_rtz32x4(v_fmul32x4(u128(0x4700000047000000, 0x4700000047000000), *(uint128_u *)(((char *)(a2)) + 960))));
    *(uint64_u *)(((char *)(v1)) + 488) = v_truncsats32to16x4(v_ftosi_rtz32x4(v_fmul32x4(u128(0x4700000047000000, 0x4700000047000000), *(uint128_u *)(((char *)(a2)) + 976))));
    *(uint64_u *)(((char *)(v1)) + 496) = v_truncsats32to16x4(v_ftosi_rtz32x4(v_fmul32x4(u128(0x4700000047000000, 0x4700000047000000), *(uint128_u *)(((char *)(a2)) + 992))));
    *(uint64_u *)(((char *)(v1)) + 504) = v_truncsats32to16x4(v_ftosi_rtz32x4(v_fmul32x4(u128(0x4700000047000000, 0x4700000047000000), *(uint128_u *)(((char *)(a2)) + 1008))));
    return;
}
