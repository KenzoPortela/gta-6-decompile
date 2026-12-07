#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_143a78ef0.h"
#include "americas/src/sub_story/game/task/ai_14005c700.h"
#include "americas/src/sub_story/game/camera/camera_1400bffd0.h"
#include "americas/src/sub_story/game/script/script_140198fd0.h"
#include "americas/src/sub_story/game/script/script_1401994f0.h"
#include "americas/src/sub_story/game/script/script_140199c50.h"
#include "americas/src/sub_story/game/task/ai_140b8d6d0.h"
#include "americas/src/sub_story/game/task/ai_1413c5a10.h"
#include "americas/src/sub_story/game/task/ai_143a6b410.h"
#include "americas/src/sub_story/game/task/ai_143a73b30.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/system/system_144e9b6c0.h"
#include "americas/src/sub_story/game/task/ai_144f048e0.h"
#include "americas/src/sub_story/game/task/ai_145052960.h"
#include "americas/src/sub_story/game/task/ai_1451040e0.h"
#include "americas/src/sub_story/game/peds/peds_1452f0710.h"
#include "americas/src/sub_story/game/vehicles/vehicles_145548be0.h"

struct class_1465266c0 *class_1465266c0::deleting_dtor(uint32_t a2)
{
    uint64_t v1;

    this->vt = ((struct class_1465266c0_vtbl *)((void *)&g_1465266c0));
    if (this->f0x18a_16 != 0) {
        v1 = this->f0x180_64;
        if (v1 != 0) {
            sub_144d9c130(v1);
        }
    }
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 16);
    }
    return this;
}

int32_t sub_143a78f40(struct s_143a78f40_0 *a1, void *a2)
{
    float v1, v31;
    uint128_t v2, v3, v6, v7, v8, v9, v10, v11, v12, v35, v36, v37, v38, v39, v40, v41, v42, v43;
    uint32_t v4, v13, v14, v34, v45, v47, v48, v52, v59, v60;
    uint64_t v5, v15, v16, v17, v18, v19, v20, v21, v22, v23, v24, v25, v26, v27, v28, v29, v33, v49,
        v50, v55;
    void *v30, *v46, *v57;
    struct s_143a78f40_32 *v32;
    bool v44;
    struct s_140198fd0_0 *v51;
    struct s_143a78f40_36 *v53;
    int32_t v54;
    int64_t v56;
    struct s_143a78f40_37 *v58;
    uint8_t local_2a8[56];
    uint128_t local_248;
    uint128_t local_238;
    uint8_t local_228[128];
    uint128_t local_1a8;
    uint128_t local_198;
    uint128_t local_188;
    uint128_t local_178;
    uint128_t local_168;
    uint128_t local_158;
    uint128_t local_148;
    uint128_t local_138;
    uint128_t local_128;
    uint128_t local_118;
    uint128_t local_108;
    uint128_t local_f8;
    uint128_t local_e8;

    *(uint64_u *)&local_228[30] = 0;
    *(uint64_u *)&local_228[24] = 0;
    *(uint64_u *)&local_228[48] = 0x3f800000;
    *(uint64_u *)&local_228[56] = 0;
    *(uint64_u *)&local_228[64] = 0x3f80000000000000;
    *(uint64_u *)&local_228[72] = 0;
    *(uint64_u *)&local_228[80] = 0;
    *(uint64_u *)&local_228[88] = 0x3f800000;
    *(uint128_t *)&local_228[96] = 0;
    *(ptr_u *)&local_228[16] = a2;
    *(ptr_u *)local_228 = a1;
    *(ptr_u *)&local_228[8] = a2;
    v1 = f32_min_x86(a1->f0xf0_f32, 128.0f);
    a1->f0xf0_f32 = v1;
    if ((a1->f0x1d4_8 & 1) == 0) {
        v2 = (uint128_t)as_u32(v1);
    } else {
        sub_143a73c80(((struct class_1465261c0 *)(*(uint64_u *)&g_14924f9a0)));
        sub_1452f0710(((struct class_1465261c0 *)(*(uint64_u *)&g_14924f9a0)), a2);
        v2 = a1->f0xf0_32;
    }
    v3 = *(uint128_t *)&a1->f0xe0_32;
    v4 = a1->f0xf4_32;
    if (v4 != -1) {
        *(uint32_u *)&local_2a8[48] = v4;
        v5 = 1;
    } else {
        v6 = a1->f0xe0_32;
        v7 = a1->f0xe4_32;
        v8 = a1->f0xe8_32;
        v9 = insert128(v2, as_u32(as_f32((uint32_t)v2) * 0.707f), 0, 32);
        v10 = insert128(v2, as_u32(as_f32((uint32_t)v2) * -0.707f), 0, 32);
        v11 = v2 ^ u128(0x8000000080000000, 0x8000000080000000);
        v12 = v_fmuladd32x4(v_shuffle32x4(v8, v8, 0, 0, 0, 0), *(uint128_u *)(((char *)((void *)a1)) + 288), v_fmuladd32x4(v_shuffle32x4(v7, v7, 0, 0, 0, 0), *(uint128_u *)(((char *)((void *)a1)) + 272), v_fmuladd32x4(*(uint128_t *)(((char *)((void *)a1)) + 256), v_shuffle32x4(v6, v6, 0, 0, 0, 0), *(uint128_u *)(((char *)((void *)a1)) + 304))));
        local_118 = v12;
        v13 = (uint32_t)sub_145104670(&local_118);
        *(uint32_u *)&local_2a8[48] = v13;
        local_128 = v_fadd32x4(v_shuffle32x4(0, v11, 4, 1, 2, 3), v12);
        v14 = (uint32_t)sub_145104670(&local_128);
        if (v13 != v14) {
            *(uint32_u *)&local_2a8[52] = v14;
            v15 = 2;
        } else {
            v15 = 1;
        }
        *(uint128_t *)&local_228[112] = v_shuffle32x4(0, v2, 4, 1, 2, 3);
        local_138 = v_fadd32x4(v_shuffle32x4(v10, v9, 0, 4, -1, -1), v12);
        v16 = sub_145104670(&local_138);
        v5 = (uint32_t)v15;
        v17 = 0;
        for (;;) {
            if (*(uint32_u *)(local_2a8 + (v17 << 2) + 48) != (uint32_t)v16) goto continue_143a79168;
            if ((uint32_t)v15 != (uint32_t)v17) break;
            v15 = (uint32_t)v15 + 1;
            *(uint32_u *)(local_2a8 + (v5 << 2) + 48) = v16;
            v5 = v15;
            break;
        continue_143a79168:
            v17 = v17 + 1;
            if (v5 == v17) {
                v15 = (uint32_t)v15 + 1;
                *(uint32_u *)(local_2a8 + (v5 << 2) + 48) = v16;
                v5 = v15;
                break;
            }
        }
        local_148 = v_fadd32x4(v_shuffle32x4(0, v2, 0, 4, 1, 5), v12);
        v18 = sub_145104670(&local_148);
        v19 = 0;
        for (;;) {
            if (*(uint32_u *)(local_2a8 + (v19 << 2) + 48) != (uint32_t)v18) goto continue_143a7919c;
            if ((uint32_t)v15 != (uint32_t)v19) break;
            v15 = (uint32_t)v15 + 1;
            *(uint32_u *)(local_2a8 + (v5 << 2) + 48) = v18;
            v5 = v15;
            break;
        continue_143a7919c:
            v19 = v19 + 1;
            if (v5 == v19) {
                v15 = (uint32_t)v15 + 1;
                *(uint32_u *)(local_2a8 + (v5 << 2) + 48) = v18;
                v5 = v15;
                break;
            }
        }
        local_158 = v_fadd32x4(v_shuffle32x4(v9, v9, 0, 4, -1, -1), v12);
        v20 = sub_145104670(&local_158);
        v21 = 0;
        for (;;) {
            if (*(uint32_u *)(local_2a8 + (v21 << 2) + 48) != (uint32_t)v20) goto continue_143a791d0;
            if ((uint32_t)v15 != (uint32_t)v21) break;
            v15 = (uint32_t)v15 + 1;
            *(uint32_u *)(local_2a8 + (v5 << 2) + 48) = v20;
            v5 = v15;
            break;
        continue_143a791d0:
            v21 = v21 + 1;
            if (v5 == v21) {
                v15 = (uint32_t)v15 + 1;
                *(uint32_u *)(local_2a8 + (v5 << 2) + 48) = v20;
                v5 = v15;
                break;
            }
        }
        local_168 = v_fadd32x4(v12, *(uint128_u *)&local_228[112]);
        v22 = sub_145104670(&local_168);
        v23 = 0;
        for (;;) {
            if (*(uint32_u *)(local_2a8 + (v23 << 2) + 48) != (uint32_t)v22) goto continue_143a79208;
            if ((uint32_t)v15 != (uint32_t)v23) break;
            v15 = (uint32_t)v15 + 1;
            *(uint32_u *)(local_2a8 + (v5 << 2) + 48) = v22;
            v5 = v15;
            break;
        continue_143a79208:
            v23 = v23 + 1;
            if (v5 == v23) {
                v15 = (uint32_t)v15 + 1;
                *(uint32_u *)(local_2a8 + (v5 << 2) + 48) = v22;
                v5 = v15;
                break;
            }
        }
        local_178 = v_fadd32x4(v_shuffle32x4(v9, v10, 0, 4, -1, -1), v12);
        v24 = sub_145104670(&local_178);
        v25 = 0;
        for (;;) {
            if (*(uint32_u *)(local_2a8 + (v25 << 2) + 48) != (uint32_t)v24) goto continue_143a7923c;
            if ((uint32_t)v15 != (uint32_t)v25) break;
            v15 = (uint32_t)v15 + 1;
            *(uint32_u *)(local_2a8 + (v5 << 2) + 48) = v24;
            v5 = v15;
            break;
        continue_143a7923c:
            v25 = v25 + 1;
            if (v5 == v25) {
                v15 = (uint32_t)v15 + 1;
                *(uint32_u *)(local_2a8 + (v5 << 2) + 48) = v24;
                v5 = v15;
                break;
            }
        }
        local_188 = v_fadd32x4(v_shuffle32x4(0, v11, 0, 4, 1, 5), v12);
        v26 = sub_145104670(&local_188);
        v27 = 0;
        for (;;) {
            if (*(uint32_u *)(local_2a8 + (v27 << 2) + 48) != (uint32_t)v26) goto continue_143a79270;
            if ((uint32_t)v15 != (uint32_t)v27) break;
            v15 = (uint32_t)v15 + 1;
            *(uint32_u *)(local_2a8 + (v5 << 2) + 48) = v26;
            v5 = v15;
            break;
        continue_143a79270:
            v27 = v27 + 1;
            if (v5 == v27) {
                v15 = (uint32_t)v15 + 1;
                *(uint32_u *)(local_2a8 + (v5 << 2) + 48) = v26;
                v5 = v15;
                break;
            }
        }
        local_198 = v_fadd32x4(v_shuffle32x4(v10, v10, 0, 4, -1, -1), v12);
        v28 = sub_145104670(&local_198);
        v29 = 0;
        for (;;) {
            if (*(uint32_u *)(local_2a8 + (v29 << 2) + 48) == (uint32_t)v28) break;
            v29 = v29 + 1;
            if (v5 == v29) {
                *(uint32_u *)(local_2a8 + (v5 << 2) + 48) = v28;
                v5 = (uint32_t)v15 + 1;
                goto L_b32;
            }
        }
        if ((uint32_t)v15 == (uint32_t)v29) {
            *(uint32_u *)(local_2a8 + (v5 << 2) + 48) = v28;
            v5 = (uint32_t)v15 + 1;
        }
    }
L_b32:
    a1->f0x204_32 = 0;
    v30 = (void *)((uint64_t)a2 + 0x1ca060);
    *(uint32_u *)v30 = *(uint32_u *)v30 + 1;
    if ((a1->f0x1d6_8 & 1) != 0) {
        v31 = a1->f0x1f0_f32;
        v2 = v_select32x4((uint128_t)(uint32_t)-(int32_t)!(0.0f <= v31), u128(0x469c4000469c4000, 0x469c4000469c4000), (uint128_t)as_u32(v31));
    }
    v32 = (struct s_143a78f40_32 *)sub_144f0eb80(*(uint32_u *)&local_2a8[48], a1->f0x28_32);
    if (v32 != NULL) {
        local_e8 = v3;
        v33 = sub_144e9b6c0(v32, ((struct s_14005d3e0_0 *)(&local_e8)), ((uint64_t)(&local_248)), v2);
        local_f8 = v3;
        v34 = (uint32_t)sub_1413c5a10(v32, ((struct s_14005d3e0_0 *)(&local_f8)), ((uint64_t)(&local_238)), v2);
        if (v34 == 0xffff) {
            v35 = u128(0x7f7fffff7f7fffff, 0x7f7fffff7f7fffff);
        } else {
            v36 = v_fsub32x4(local_238, v3);
            v37 = v_shuffle32x4(v_fmul32x4(v36, v36), 0, 0, 1, 2, 7);
            v38 = v_fadd32x4(v_shuffle32x4(v37, v37, 0, 2, 4, 6), v_shuffle32x4(v37, v37, 1, 3, 5, 7));
            v35 = v_fadd32x4(v_shuffle32x4(v38, v38, 0, 2, 4, 6), v_shuffle32x4(v38, v38, 1, 3, 5, 7));
        }
        v39 = local_248;
        if ((uint32_t)v33 == 0xffff) {
            v40 = u128(0x7f7fffff7f7fffff, 0x7f7fffff7f7fffff);
        } else {
            v41 = v_fsub32x4(v39, v3);
            v42 = v_shuffle32x4(v_fmul32x4(v41, v41), 0, 0, 1, 2, 7);
            v43 = v_fadd32x4(v_shuffle32x4(v42, v42, 0, 2, 4, 6), v_shuffle32x4(v42, v42, 1, 3, 5, 7));
            v40 = v_fadd32x4(v_shuffle32x4(v43, v43, 0, 2, 4, 6), v_shuffle32x4(v43, v43, 1, 3, 5, 7));
        }
        v44 = (v_fcmp_ugt32x4(v40, v35) & u128(0x8000000080000000, 0x8000000080000000)) == 0;
        if (!v44) {
            v39 = local_238;
        }
        v45 = v44 ? (uint32_t)v33 : v34;
        if (v45 != 0xffff) {
            v46 = (void *)((uint64_t)(v45 % 372) * 44 + *(uint64_u *)(*(uint64_u *)(v32->f0x98_64 + 16) + ((v45 / 372) << 4)));
            if ((uint8_t)sub_140199c50(((struct s_140199c50_0 *)(v32)), ((struct s_140199c50_1 *)(v46)), ((struct s_140199c50_2 *)(local_228))) != 0) {
                local_108 = v39;
                sub_1401994f0(v32, v46, ((struct s_140005a50_0 *)(&local_108)), local_228);
            }
        }
    }
    v47 = a1->f0x1d4_32;
    v48 = (uint32_t)(((v47 >> 14) & 1) + ((uint64_t)((v47 >> 16) & 1) << 1)) ^ 1;
    v49 = 1;
    v50 = 0;
    for (;;) {
        v51 = (struct s_140198fd0_0 *)sub_144f0eb80(*(uint32_u *)(local_2a8 + (v49 << 2) + 44), *(uint32_u *)(*(uint64_u *)local_228 + 40));
        if (v51 != NULL) {
            v52 = *(uint32_u *)(*(uint64_u *)local_228 + 240);
            local_248 = v3;
            sub_140198fd0(v51, ((struct s_14005d3e0_0 *)(&local_248)), v52, ((uint64_t)(local_228)), v48);
        }
        if ((uint8_t)sub_145053980(((struct s_14005c4d0_32 *)(*(uint64_u *)local_228))) == 0) goto continue_143a794a6;
        return (v50 & 0xffffffffffffff00) | ((uint8_t)v50 & 1);
    continue_143a794a6:
        if (v49 != v5) {
            v50 = (v50 & 0xffffffffffffff00) | (uint8_t)(v49 >= v5);
            v49 = v49 + 1;
        } else {
            v53 = ((struct s_143a78f40_36 *)(*(ptr_u *)local_228));
            v54 = v53->f0x204_32;
            if (v54 == 0) {
                v53->f0x18_32 = 1;
                v50 = (v50 & 0xffffffffffffff00) | 1;
                return (v50 & 0xffffffffffffff00) | ((uint8_t)v50 & 1);
            }
            v53->f0x18_32 = 0;
            v50 = (v50 & 0xffffffffffffff00) | 1;
            if ((int8_t)v53->f0x1d5_8 > -1 || v54 < 1) {
                return (v50 & 0xffffffffffffff00) | ((uint8_t)v50 & 1);
            }
            v55 = 528;
            v56 = 0;
            for (;;) {
                v57 = ((char *)((void *)v53)) + v55;
                v58 = (struct s_143a78f40_37 *)sub_144f0eb80(*(uint32_u *)v57, v53->f0x28_32);
                v59 = *(uint32_u *)(((char *)(v57)) + 4);
                v60 = *(uint32_u *)(*(uint64_u *)(*(uint64_u *)(v58->f0x98_64 + 16) + ((v59 / 372) << 4)) + (uint64_t)(v59 % 372) * 44 + 4);
                local_1a8 = *(uint128_t *)(((char *)(v57)) + 16);
                *(uint32_u *)(((char *)(v57)) + 28) = (uint32_t)sub_145548be0(v58, v60, &local_1a8);
                v56 = v56 + 1;
                v53 = ((struct s_143a78f40_36 *)(*(ptr_u *)local_228));
                if (v56 >= (int32_t)v53->f0x204_32) {
                    return (v50 & 0xffffffffffffff00) | ((uint8_t)v50 & 1);
                }
                v55 = v55 + 64;
            }
        }
    }
}

struct class_146526650 *class_146526650::deleting_dtor(uint32_t a2)
{
    uint64_t v1, v3;
    void *v2;

    this->vt = ((struct class_146526650_vtbl *)((void *)&g_146526650));
    v1 = 0xbc10;
    do {
        v2 = ((char *)((void *)this)) + v1;
        *(ptr_u *)v2 = (void *)&g_1465266c0;
        if (*(uint16_u *)(((char *)(v2)) + 394) == 0) goto continue_b4;
        v3 = *(uint64_u *)(((char *)(v2)) + 384);
        if (v3 != 0) {
            sub_144d9c130(v3);
        }
    continue_b4:
        v1 = v1 - 1552;
    } while (v1 != -1520);
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 48);
    }
    return this;
}
