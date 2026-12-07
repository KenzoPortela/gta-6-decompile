#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_144c6c270.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/network/network_14003ba20.h"
#include "americas/src/sub_story/game/physics/physics_1400535c0.h"
#include "americas/src/sub_story/game/physics/physics_1400f0e10.h"
#include "americas/src/sub_story/game/peds/peds_14023cba0.h"
#include "americas/src/sub_story/game/system/system_140320330.h"
#include "americas/src/sub_story/game/vfx/vfx_1403a8ee0.h"
#include "americas/src/sub_story/game/streaming/streaming_1414209d0.h"
#include "americas/src/sub_story/game/physics/physics_141743c70.h"
#include "americas/src/sub_story/game/text/text_1417dd5b0.h"
#include "americas/src/sub_story/game/network/network_14184eec0.h"
#include "americas/src/sub_story/game/renderer/renderer_14186aa40.h"
#include "americas/src/sub_story/game/renderer/renderer_14186ab20.h"
#include "americas/src/sub_story/game/renderer/renderer_14186ab30.h"
#include "americas/src/sub_story/game/renderer/renderer_14194b660.h"
#include "americas/src/sub_story/game/renderer/renderer_141964df0.h"
#include "americas/src/sub_story/game/renderer/renderer_141964eb0.h"
#include "americas/src/sub_story/game/vfx/vfx_141986ac0.h"
#include "americas/src/sub_story/game/system/system_141abf4f0.h"
#include "americas/src/sub_story/game/task/ai_141abfa40.h"
#include "americas/src/sub_story/game/task/ai_141abfa50.h"
#include "americas/src/sub_story/game/physics/physics_141abfa70.h"
#include "americas/src/sub_story/game/task/ai_141abfab0.h"
#include "americas/src/sub_story/game/renderer/renderer_141abfc80.h"
#include "americas/src/sub_story/game/peds/peds_141d896d0.h"
#include "americas/src/sub_story/game/renderer/renderer_141dbb650.h"
#include "americas/src/sub_story/game/renderer/renderer_142617c40.h"
#include "americas/src/sub_story/game/renderer/renderer_143a13c80.h"
#include "americas/src/sub_story/game/audio/audio_144c235a0.h"
#include "americas/src/sub_story/game/peds/peds_144c236f0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"
#include "americas/src/sub_story/game/stats/stats_144fc2180.h"
#include "americas/src/sub_story/game/audio/audio_1450f85a0.h"
#include "americas/src/sub_story/game/audio/audio_145210360.h"
#include "americas/src/sub_story/game/system/system_145227760.h"
#include "americas/src/sub_story/game/text/text_145829030.h"
#include "americas/src/sub_story/game/renderer/renderer_145829080.h"
#include "americas/src/sub_story/game/text/text_1458295b0.h"
#include "americas/src/sub_story/game/peds/peds_145f36450.h"
#include "americas/src/sub_story/game/peds/peds_145f364e0.h"

int32_t class_146704bb0::vf14(struct s_14023cbc0_0 *a2)
{
    struct s_144c6c270_32 *v1;
    struct s_144c6c270_33 *v2, *v8, *v11, *v12, *v17;
    uint128_t v3;
    uint8_t v4, v5, v9, v10, v13, v15, v16;
    uint64_t v6, v19, v20, v21, v22, v23, v24, v25, v26;
    uint32_t v7, v18, v27;
    bool v14;
    struct s_144c6c270_34 *v28;
    uint8_t local_148[32];
    uint8_t local_128[8];

    if (this->f0x98_32 == -1) {
        return 5;
    }
    v1 = (struct s_144c6c270_32 *)this->f0x8_64;
    v2 = (struct s_144c6c270_33 *)v1->f0x58_64;
    if (v2 == NULL) {
        return 5;
    }
    v3 = sub_1450fe0a0(a2);
    this->f0xe0_32 = v3;
    this->f0xd8_32 = v2->f0x30_32;
    v4 = (this->f0xc8_8 & 0xbf) | (v2->f0x46_8 << 6);
    this->f0xc8_8 = v4;
    v5 = (v4 & 0x7f) | (*(uint8_t *)(v1->f0x58_64 + 71) << 7);
    this->f0xc8_8 = v5;
    v6 = *(uint64_u *)(v1->f0x58_64 + 56);
    this->f0xb0_64 = v6;
    v7 = *(uint32_u *)(v1->f0x58_64 + 36);
    this->f0xb8_32 = v7;
    v8 = (struct s_144c6c270_33 *)v1->f0x58_64;
    v9 = v8->f0x28_64 != 0;
    v10 = (v7 != 0) & (v6 != 0);
    this->f0xd4_8 = v9;
    this->f0xd5_8 = v10;
    if (__builtin_expect(!!((v10 & v9) != 0), 1)) {
        return 5;
    }
    v11 = (struct s_144c6c270_33 *)v8->f0x0_64;
    v12 = (struct s_144c6c270_33 *)((int8_t)v8->f0xf_8 < 0 ? (uint64_t)v8 : (v11 != NULL ? (uint64_t)v11 : (uint64_t)&g_14678d1bb));
    v13 = v12->f0x0_8;
    v14 = v13 != 0;
    v15 = (v5 & 0xf7) | (v14 << 3);
    v16 = v15;
    this->f0xc8_8 = v15;
    if ((v10 | v9) == 0 && !v14) {
        return 5;
    }
    if (v13 != 0) {
        v17 = (struct s_144c6c270_33 *)v1->f0x58_64;
        if (v17 == NULL) {
            v18 = 0;
        } else {
            v18 = v17->f0x10_32;
        }
        this->f0xdc_32 = v18;
        this->f0xcc_32 = v1->f0x40_32;
        *(uint8_t *)local_128 = 0;
        sub_1403a8ee0(local_128, 256, ((void *)("%s")), v12);
        ((__regs_t (*)(FD_ANYARGS))sub_144fc2180)(0, local_128,   &v19);
        if ((uint8_t)sub_143a1b7d0((uint32_t)v19) == 0) {
            v20 = strlen(local_128);
            if (v20 >= 5) {
                v21 = (uint64_t)local_148 + v20 + 28;
                if ((uint32_t)strcmp(((void *)(v21)), ((void *)(".bk2"))) == 0) {
                    *(uint8_t *)v21 = 0;
                }
            }
            ((__regs_t (*)(FD_ANYARGS))sub_144fc2180)(0, local_128,   &v22);
            if ((uint8_t)sub_143a1b7d0((uint32_t)v22) == 0) {
                v23 = (uint64_t)local_148 + strlen(local_128);
                *(uint32_u *)(v23 + 32) = 0x326b622e;
                *(uint8_t *)(v23 + 36) = 0;
            }
            ((__regs_t (*)(FD_ANYARGS))sub_144fc2180)(0, local_128,   &v24);
            if ((uint8_t)sub_143a1b7d0((uint32_t)v24) == 0) {
                return 5;
            }
        }
        if ((this->f0xc8_8 & 8) == 0) {
            return 5;
        }
        ((__regs_t (*)(FD_ANYARGS))sub_144fc2180)(0, local_128,   &v25);
        this->f0xc0_32 = v25;
        v26 = sub_144c6d420(a2, this, (uint32_t)v25);
        if ((uint8_t)v26 == 0) {
            return 5;
        }
        v1 = (struct s_144c6c270_32 *)this->f0x8_64;
        v16 = this->f0xc8_8;
    }
    this->f0xc8_8 = (v16 & 0xfe) | *(uint8_t *)(v1->f0x58_64 + 68);
    if (*(uint8_t *)(v1->f0x58_64 + 69) != 0) {
        v27 = 2;
    } else {
        sub_145227d00(((struct s_1403805c0_0 *)(((char *)((void *)this)) + 80)), local_128);
        v28 = ((struct s_1400535c0_34 *)(*(ptr_u *)local_128));
        if (v28 == NULL) {
            v27 = 2;
        } else if (((uint8_t (*)(FD_ANYARGS))VCALL(v28, 18))(v28)   == 0) {
            v27 = 2;
        } else {
            sub_1402422a0(((struct class_1466fe7f0 *)(this)), ((struct s_140218d80_34 *)(v28)));
            v27 = 2;
        }
    }
    return v27;
}

void sub_144c6c510(struct class_146704bb0 *a1)
{
    uint128_t v1, v12, v16;
    uint64_t v2, v4, v22, v23, v26, v28, v29, v30, v31, v39, v40;
    int32_t v3, v32;
    void *v5, *v11, *v15, *v24, *v27;
    uint32_t v6, v7, v8, v9, v10, v13, v14, v17, v18, v19, v21, v25, v33, v34, v35, v36, v38;
    float v20;
    bool v37;
    uint32_t local_74;
    uint64_t local_70;
    uint8_t local_68[9];

    sub_140004b40(((struct s_140004b40_0 *)(&g_14ab41fb0)));
    v1 = ((struct class_146704bb0 *)(a1))->sub_141abfa50();
    local_74 = v1;
    v2 = ((struct class_146704bb0 *)(a1))->sub_14184f7c0();
    v3 = (uint32_t)sub_14184f750((uint32_t)v2);
    if (v3 == -1) {
        sub_144d9dab0(((struct s_140004b40_0 *)(&g_14ab41fb0)));
        return;
    }
    v4 = (int64_t)v3 * 24;
    v5 = ((char *)((void *)g_14ab420d8)) + v4;
    v6 = *(uint32_u *)v5;
    if (v6 != 0) {
        v7 = v6 - 1;
        v8 = (((uint32_t)v1 >> 16) ^ (uint32_t)v1) * 0x85ebca6b;
        v9 = ((v8 >> 13) ^ v8) * 0xc2b2ae35;
        v10 = (v9 >> 16) ^ v9;
        v11 = *(ptr_u *)(g_14ab420e0 + v4);
        v12 = (uint8_t)v10 & 0x7f;
        v13 = v10 >> 7;
        for (;;) {
            v14 = v13 & v7;
            v15 = ((char *)(v11)) + (uint64_t)v14 * 80;
            v16 = *(uint128_t *)v15;
            v17 = movemask8x16(v_eq8x16(v16, v_shuffle8x16(v12, v12, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
            if (v17 != 0) {
                v18 = (uint16_t)v17;
                do {
                    v19 = ctz32(v18);
                    v20 = *(float_u *)(((char *)(v15)) + ((uint64_t)v19 << 2) + 16);
                    if (!f32_lessgreater(v20, as_f32((uint32_t)v1)) && !f32_unordered(v20, as_f32((uint32_t)v1))) {
                        if ((v19 | (v14 << 4)) == -1) goto break_b11;
                        sub_144d9dab0(((struct s_140004b40_0 *)(&g_14ab41fb0)));
                        return;
                    }
                    v21 = (v18 - 1) & v18;
                    v18 = v21;
                } while (v18 != 0);
            }
            if (movemask8x16(v_select8x16(v16, v_neg8x16(v16), v16) & v_ne8x16(v16, 0)) != 0) break;
            v13 = v14 + 1;
        }
    }
break_b11:
    v22 = (int64_t)v3 * 392;
    v23 = (int64_t)v3 << 5;
    v24 = ((char *)((void *)&g_14ab42198)) + v22;
    sub_141abfab0(((struct s_140003fc0_0 *)(((char *)((void *)&g_14ab421a0)) + v22)), ((struct s_1400155c0_1 *)(&local_70)), &local_74);
    v25 = *(uint32_u *)&local_68[4];
    if (*(uint8_t *)&local_68[8] == 0) {
        v26 = v25 >> 4;
        v27 = (void *)local_70;
        v28 = v25 & 0xf;
    } else {
        v27 = (void *)local_70;
        v28 = v25 & 0xf;
        v26 = v25 >> 4;
        *(uint32_u *)(((char *)(v27)) + v26 * 144 + (v28 << 3) + 16) = v1;
    }
    v29 = v23 + (uint64_t)g_14ab41fd8;
    v30 = v26 * 144 + (uint64_t)v27 + (v28 << 3) + 20;
    *(uint32_u *)v30 = *(uint32_u *)v30 - 1;
    v31 = v22 + (uint64_t)g_14ab421c8;
    v32 = *(uint32_u *)v31;
    *(uint32_u *)v31 = v32 - 1;
    if (v32 >= 2) {
        v33 = *(uint32_u *)(g_14ab421b4 + v22);
        if (v33 == 0) {
            v34 = *(uint32_u *)(g_14ab421b8 + v22);
            if (v34 == 0) goto L_b26;
            v35 = v34;
            v36 = 0;
        } else {
            *(uint64_u *)local_68 = 0;
            sub_141abfa40(a1, local_68);
            local_70 = (uint64_t)a1;
            v37 = (uint8_t)sub_141abfa70(v33, ((struct s_140007b80_0 *)(&local_70))) != 0;
            v36 = v37 ? v33 : 0;
            v38 = *(uint32_u *)(g_14ab421b8 + v22);
            if (v38 == 0) {
                if (v37) goto L_b20;
                goto L_b26;
            }
            v35 = v38;
        }
        *(uint64_u *)local_68 = 0;
        sub_141abfa40(a1, local_68);
        local_70 = (uint64_t)a1;
        if ((uint8_t)sub_141abfa70(v35, ((struct s_140007b80_0 *)(&local_70))) == 0) goto L_b26;
        goto L_b24;
    }
    v36 = *(uint32_u *)(((char *)(v24)) + ((int64_t)*(int32_u *)(g_14ab421cc + v22) << 2) + 28);
L_b20:
    if (v36 == 0) goto L_b26;
    v35 = v36;
    v36 = 0;
L_b24:
    sub_143a1b660(v35);
    v39 = (__clobbered_r8 & 0xffffffffffffff00) | 1;
    sub_143a1b5f0(v35, 0, v39);
    if (v36 != 0) {
        sub_143a1b660(v36);
        sub_143a1b5f0(v36, 0, v39);
    }
L_b26:
    if (*(uint64_u *)v29 == 0) {
        if ((uint8_t)sub_145f36450(((struct s_140052c00_37 *)(v24)), v1) != 0) {
            v40 = ((struct class_146704bb0 *)(a1))->sub_14184f7c0();
            sub_141abfc80((uint32_t)v40, 0);
            sub_141d896d0(((struct s_14184fc00_0 *)(v24)), a1);
            sub_1458291a0(((struct s_140003fc0_0 *)(v5)));
            *(uint32_u *)(g_146dd5b90 + ((int64_t)v3 << 2)) = 0xffffffff;
            if ((uint8_t)sub_145829030() != 0) {
                sub_1458295b0();
            }
        }
    }
    sub_144d9dab0(((struct s_140004b40_0 *)(&g_14ab41fb0)));
    return;
}

int32_t sub_144c6c7f0(struct class_146704bb0 *a1)
{
    uint64_t rbx;
    uint32_t v1, v4, v5;
    uint64_t v2, v6, v8;
    int32_t v3;
    void *v7;
    uint32_t local_44;
    uint8_t local_40[17];

    sub_140004b40(((struct s_140004b40_0 *)(&g_14ab41fb0)));
    v1 = (uint32_t)((struct class_146704bb0 *)(a1))->sub_141abfa50();
    local_44 = v1;
    v2 = ((struct class_146704bb0 *)(a1))->sub_14184f7c0();
    v3 = (uint32_t)sub_14184f750((uint32_t)v2);
    if (v3 == -1) {
        v4 = (rbx & 0xffffffffffffff00) | 1;
    } else {
        sub_141abfab0(((struct s_140003fc0_0 *)((int64_t)v3 * 392 + 5548286368)), ((struct s_1400155c0_1 *)(local_40)), &local_44);
        v5 = *(uint32_u *)&local_40[12];
        if (*(uint8_t *)&local_40[16] == 0) {
            v7 = *(ptr_u *)local_40;
            v6 = v5 >> 4;
            v8 = v5 & 0xf;
        } else {
            v7 = *(ptr_u *)local_40;
            v8 = v5 & 0xf;
            v6 = v5 >> 4;
            *(uint32_u *)(((char *)(v7)) + v6 * 144 + (v8 << 3) + 16) = v1;
        }
        v4 = (rbx & 0xffffffffffffff00) | (uint8_t)(*(uint32_u *)(((char *)(v7)) + v6 * 144 + (v8 << 3) + 20) == 0);
    }
    sub_144d9dab0(((struct s_140004b40_0 *)(&g_14ab41fb0)));
    return v4;
}

int32_t sub_144c6c8d0(void *a1, uint128_t a2)
{
    uint64_t v1;

    if ((uint8_t)sub_14186ab30(*(uint32_u *)(((char *)(a1)) + 36), a2) == 0) {
        if ((uint8_t)sub_14186ab30(*(uint32_u *)(((char *)(a1)) + 40), a2) == 0) {
            return 0;
        }
        v1 = 1;
    } else {
        v1 = 0;
    }
    return *(uint32_u *)(((char *)(a1)) + (v1 << 2) + 28);
}

uint64_t sub_144c6c930(struct s_144c6c930_0 *a1)
{
    float v1;

    v1 = a1->f0xcc_f32 + a1->f0x40_f32 + a1->f0xdc_f32;
    return !(v1 > 0.0f) ? 0 : (uint32_t)f32_to_i64_trunc(v1 * 1000.0f);
}

int32_t sub_144c6c960(struct class_146704bb0 *a1)
{
    struct s_144c6c960_32 *v1, *v11;
    float v2, v3, v12;
    uint128_t v4, v5, v6, v7, v8, v9, v10, v14;
    int64_t v13;
    uint32_t v15;
    uint32_t local_48;
    uint32_t local_40;

    v1 = (struct s_144c6c960_32 *)a1->f0x8_64;
    v2 = a1->f0x40_f32;
    v3 = v1->f0x44_f32;
    if (!(v3 > 1e-6f) || !(v3 >= v2)) {
        if (!(v1->f0x48_f32 > 1e-6f)) {
            return 255;
        }
        v4 = sub_145100b40(((struct class_146707380 *)(a1)));
        ((uint64_t (*)(FD_ANYARGS))sub_145100b00)(a1,   &v5);
        if (!(v2 >= as_f32((uint32_t)v4) - (as_f32((uint32_t)v5) + *(float_u *)(a1->f0x8_64 + 72)))) {
            return 255;
        }
        v6 = sub_145100b40(((struct class_146707380 *)(a1)));
        ((uint64_t (*)(FD_ANYARGS))sub_145100b00)(a1,   &v7);
        v8 = insert128(v6, as_u32(as_f32((uint32_t)v6) - as_f32((uint32_t)v7)), 0, 32);
        v9 = sub_145100b40(((struct class_146707380 *)(a1)));
        ((uint64_t (*)(FD_ANYARGS))sub_145100b00)(a1,   &v10);
        v11 = (struct s_144c6c960_32 *)a1->f0x8_64;
        v12 = as_f32((uint32_t)v10) + v11->f0x48_f32;
        v13 = v11->f0x50_32;
        local_40 = 0;
        local_48 = 0x437f0000;
        v14 = insert128(v9, as_u32(as_f32((uint32_t)v9) - v12), 0, 32);
    } else {
        v13 = v1->f0x4c_32;
        local_40 = 0x437f0000;
        local_48 = 0;
        v14 = 0;
        v8 = (uint128_t)as_u32(v3);
    }
    v15 = f32_to_i32_trunc(as_f32((uint32_t)sub_145210d50(v13, v2, v14, v8, local_48, local_40)));
    return v15;
}

int8_t sub_144c6ca70(uint32_t a1)
{
    return a1 == 0x8df7a647;
}

void sub_144c6ca80(struct class_146704bb0 *a1)
{
    uint128_t v1, v14, v18, v33, v37, v69, v113;
    uint64_t v2, v5, v6, v7, v24, v43, v45, v47, v49, v61, v77, v80, v89, v90, v91, v92, v93, v94, v95,
        v96, v97, v98, v100, v102, v110, v111, v115, v119, v121, v122;
    int32_t v3, v126;
    struct s_144c6ca80_32 *v4;
    uint32_t v8, v9, v10, v11, v12, v15, v16, v19, v20, v21, v23, v27, v28, v29, v30, v31, v34, v35, v38,
        v39, v40, v42, v46, v50, v53, v55, v56, v57, v58, v60, v63, v64, v65, v66, v67, v70, v71, v72,
        v74, v75, v76, v78, v79, v81, v82, v83, v85, v86, v87, v88, v103, v104, v105, v106, v107, v109,
        v114, v116, v117, v118, v123, v124, v125;
    void *v13, *v17, *v26, *v32, *v36, *v44, *v48, *v62, *v68, *v84, *v99, *v101, *v108, *v112, *v120;
    float v22, v41, v54, v73;
    struct s_144c6ca80_33 *v25;
    struct class_146704bb0 *v51;
    struct s_14186ab20_0 *v52;
    uint8_t v59;
    uint8_t local_bc[28];
    uint64_t local_a0;
    uint8_t local_98[32];

    sub_140004b40(((struct s_140004b40_0 *)(&g_14ab41fb0)));
    v1 = ((struct class_146704bb0 *)(a1))->sub_141abfa50();
    *(uint32_u *)local_bc = v1;
    *(ptr_u *)&local_bc[4] = a1;
    v2 = ((struct class_146704bb0 *)(a1))->sub_14184f7c0();
    v3 = (uint32_t)sub_14184f750((uint32_t)v2);
    if (__builtin_expect(!!(v3 == -1), 1)) {
        sub_144d9dab0(((struct s_140004b40_0 *)(&g_14ab41fb0)));
        return;
    }
    v4 = ((struct s_141964df0_0 *)(((char *)((void *)g_14ab41fd8)) + ((int64_t)v3 << 5)));
    v5 = ((uint64_t)(sub_141964eb0(((struct s_14186ab20_0 *)(v4->f0x0_64)), v1, 0)));
    v6 = (int64_t)v3 * 24;
    v7 = v6 + (uint64_t)g_14ab420d8;
    v8 = *(uint32_u *)v7;
    if (v8 != 0) {
        v9 = v8 - 1;
        v10 = (((uint32_t)v1 >> 16) ^ (uint32_t)v1) * 0x85ebca6b;
        v11 = ((v10 >> 13) ^ v10) * 0xc2b2ae35;
        v12 = (v11 >> 16) ^ v11;
        v13 = *(ptr_u *)(g_14ab420e0 + v6);
        v14 = (uint8_t)v12 & 0x7f;
        v15 = v12 >> 7;
        for (;;) {
            v16 = v15 & v9;
            v17 = ((char *)(v13)) + (uint64_t)v16 * 80;
            v18 = *(uint128_t *)v17;
            v19 = movemask8x16(v_eq8x16(v18, v_shuffle8x16(v14, v14, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
            if (v19 != 0) {
                v20 = (uint16_t)v19;
                do {
                    v21 = ctz32(v20);
                    v22 = *(float_u *)(((char *)(v17)) + ((uint64_t)v21 << 2) + 16);
                    if (!f32_lessgreater(v22, as_f32((uint32_t)v1)) && !f32_unordered(v22, as_f32((uint32_t)v1))) {
                        if ((v21 | (v16 << 4)) == -1) goto break_b11;
                        sub_144d9dab0(((struct s_140004b40_0 *)(&g_14ab41fb0)));
                        return;
                    }
                    v23 = (v20 - 1) & v20;
                    v20 = v23;
                } while (v20 != 0);
            }
            if (movemask8x16(v_select8x16(v18, v_neg8x16(v18), v18) & v_ne8x16(v18, 0)) != 0) break;
            v15 = v16 + 1;
        }
    }
break_b11:
    v24 = (int64_t)v3 * 392;
    v25 = ((struct s_14184fc00_0 *)(((char *)((void *)&g_14ab42198)) + v24));
    if (v5 != 0) {
        v26 = ((char *)((void *)g_14ab421a0)) + v24;
        v27 = *(uint32_u *)v26;
        if (v27 == 0) {
            sub_145829080(v4, v1);
        } else {
            v28 = v27 - 1;
            v29 = (((uint32_t)v1 >> 16) ^ (uint32_t)v1) * 0x85ebca6b;
            v30 = ((v29 >> 13) ^ v29) * 0xc2b2ae35;
            v31 = (v30 >> 16) ^ v30;
            v32 = *(ptr_u *)(g_14ab421a8 + v24);
            v33 = (uint8_t)v31 & 0x7f;
            v34 = v31 >> 7;
            for (;;) {
                v35 = v34 & v28;
                v36 = ((char *)(v32)) + (uint64_t)v35 * 144;
                v37 = *(uint128_t *)v36;
                v38 = movemask8x16(v_eq8x16(v37, v_shuffle8x16(v33, v33, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                if (v38 != 0) {
                    v39 = (uint16_t)v38;
                    do {
                        v40 = ctz32(v39);
                        v41 = *(float_u *)(((char *)(v36)) + ((uint64_t)v40 << 3) + 16);
                        if (f32_lessgreater(v41, as_f32((uint32_t)v1)) || f32_unordered(v41, as_f32((uint32_t)v1))) goto continue_144c6cc70;
                        if ((v40 | (v35 << 4)) == -1) {
                            sub_145829080(v4, v1);
                            goto L_b31;
                        }
                        sub_141abfab0(((struct s_140003fc0_0 *)(v26)), ((struct s_1400155c0_1 *)(&local_a0)), local_bc);
                        v42 = *(uint32_u *)&local_98[4];
                        if (*(uint8_t *)&local_98[8] == 0) {
                            v43 = v42 >> 4;
                            v44 = (void *)local_a0;
                            v45 = v42 & 0xf;
                        } else {
                            v44 = (void *)local_a0;
                            v45 = v42 & 0xf;
                            v43 = v42 >> 4;
                            *(uint32_u *)(((char *)(v44)) + v43 * 144 + (v45 << 3) + 16) = v1;
                        }
                        if (*(uint32_u *)(((char *)(v44)) + v43 * 144 + (v45 << 3) + 20) == 1) {
                            sub_145829080(v4, v1);
                            goto L_b31;
                        }
                        sub_141abfab0(((struct s_140003fc0_0 *)(v26)), ((struct s_1400155c0_1 *)(&local_a0)), local_bc);
                        v46 = *(uint32_u *)&local_98[4];
                        if (*(uint8_t *)&local_98[8] == 0) {
                            v47 = v46 >> 4;
                            v48 = (void *)local_a0;
                            v49 = v46 & 0xf;
                        } else {
                            v48 = (void *)local_a0;
                            v49 = v46 & 0xf;
                            v47 = v46 >> 4;
                            *(uint32_u *)(((char *)(v48)) + v47 * 144 + (v49 << 3) + 16) = v1;
                        }
                        if (*(uint32_u *)(((char *)(v48)) + v47 * 144 + (v49 << 3) + 20) != (uint32_t)(((uint64_t)*(uint32_u *)(g_14ab421c8 + v24) << 1) + 1)) goto L_b31;
                        sub_145829080(v4, v1);
                        goto L_b31;
                    continue_144c6cc70:
                        v50 = (v39 - 1) & v39;
                        v39 = v50;
                    } while (v39 != 0);
                }
                if (movemask8x16(v_select8x16(v37, v_neg8x16(v37), v37) & v_ne8x16(v37, 0)) != 0) break;
                v34 = v35 + 1;
            }
            sub_145829080(v4, v1);
        }
    }
L_b31:
    if (__builtin_expect(!!((uint8_t)sub_14186ab30(*(uint32_u *)(g_14ab421bc + v24), v1) != 0), 1)) {
        v51 = ((struct class_146704bb0 *)(*(ptr_u *)&local_bc[4]));
    } else if ((uint8_t)sub_14186ab30(*(uint32_u *)(g_14ab421c0 + v24), v1) != 0) {
        v51 = ((struct class_146704bb0 *)(*(ptr_u *)&local_bc[4]));
    } else {
        v52 = (struct s_14186ab20_0 *)v4->f0x0_64;
        if (__builtin_expect(!!(v52 != NULL), 0)) {
            *(uint64_u *)&local_bc[20] = 0;
            *(ptr_u *)&local_bc[12] = v25;
            *(ptr_u *)&local_98[24] = v4;
            v53 = 0;
            for (;;) {
                if (__builtin_expect(!!(v52 != NULL), 0)) {
                    v54 = *(float_u *)(sub_14186ab20(v52) + 4);
                    sub_145829080(v4, v54);
                    v55 = ((as_u32(v54) >> 16) ^ as_u32(v54)) * 0x85ebca6b;
                    v56 = ((v55 >> 13) ^ v55) * 0xc2b2ae35;
                    v57 = (v56 >> 16) ^ v56;
                    v58 = v57 >> 7;
                    v59 = (uint8_t)v57 & 0x7f;
                    *(uint32_u *)&local_98[20] = ((uint64_t)v57 & 0xffffffffffffff00) | v59;
                    for (;;) {
                        v60 = *(uint32_u *)v7;
                        v61 = v6 + (uint64_t)g_14ab420e0;
                        v62 = *(ptr_u *)v61;
                        if (v60 == 0) {
                            v63 = 0;
                            v64 = 0;
                        } else {
                            v65 = v60 - 1;
                            v66 = v58;
                            for (;;) {
                                v67 = v66 & v65;
                                v68 = ((char *)(v62)) + (uint64_t)v67 * 80;
                                v69 = *(uint128_t *)v68;
                                v70 = movemask8x16(v_eq8x16(v_shuffle8x16((uint128_t)v59, (uint128_t)v59, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0), v69));
                                if (v70 != 0) {
                                    v71 = (uint16_t)v70;
                                    do {
                                        v72 = ctz32(v71);
                                        v73 = *(float_u *)(((char *)(v68)) + ((uint64_t)v72 << 2) + 16);
                                        if (v73 != v54) goto continue_144c6d035;
                                        v25 = ((struct s_14184fc00_0 *)(*(ptr_u *)&local_bc[12]));
                                        v74 = v60 << 4;
                                        v75 = v72 | (v67 << 4);
                                        if (v75 == v74) goto break_b91;
                                        v76 = v74 - 1;
                                        v77 = v75;
                                        for (;;) {
                                            if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v62)) + (uint64_t)((uint32_t)v77 >> 4) * 80 + ((uint32_t)v77 & 0xf)))) goto break_b91;
                                            if (v76 == (uint32_t)v77) goto break_b91;
                                            v77 = (uint32_t)(v77 + 1);
                                        }
                                    continue_144c6d035:
                                        v78 = (v71 - 1) & v71;
                                        v71 = v78;
                                    } while (v71 != 0);
                                }
                                v79 = movemask8x16(v_select8x16(v69, v_neg8x16(v69), v69) & v_ne8x16(v69, 0));
                                if (v79 != 0) break;
                                v66 = v67 + 1;
                            }
                            v80 = v6 + (uint64_t)g_14ab420dc;
                            v81 = *(uint32_u *)v80;
                            if (v81 != v60 * 1392 / 100) {
                                v82 = ctz32(v79);
                                v83 = (v67 << 4) | v82;
                                *(uint8_t *)(((char *)(v68)) + v82) = *(uint32_u *)&local_98[20];
                                *(uint32_u *)v80 = *(uint32_u *)v80 + 1;
                                v84 = *(ptr_u *)v61;
                                v85 = *(uint32_u *)v7 << 4;
                                if (v83 != v85) {
                                    v25 = ((struct s_14184fc00_0 *)(*(ptr_u *)&local_bc[12]));
                                    v86 = v83;
                                    for (;;) {
                                        if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v84)) + (uint64_t)(v86 >> 4) * 80 + (v86 & 0xf)))) break;
                                        v87 = v86 + 1;
                                        if (v85 == v87) {
                                            v86 = v85;
                                            break;
                                        }
                                        v86 = v87;
                                    }
                                } else {
                                    v86 = v83;
                                    v25 = ((struct s_14184fc00_0 *)(*(ptr_u *)&local_bc[12]));
                                }
                                *(float_u *)(((char *)(v84)) + (uint64_t)(v86 >> 4) * 80 + ((uint64_t)(v86 & 0xf) << 2) + 16) = v54;
                                break;
                            }
                            v63 = v81;
                            v64 = v60;
                        }
                        v88 = v63 << 1;
                        v89 = mulhi_u64((uint64_t)(v88 < 17 ? 16 : v88) * 100 + 86, 0x2f149902f149903) - 1;
                        v90 = (v89 >> 1) | v89;
                        v91 = (v90 >> 2) | v90;
                        v92 = (v91 >> 4) | v91;
                        v93 = (v92 >> 8) | v92;
                        v94 = ((v93 >> 16) | v93) + 1;
                        v95 = (v94 & 0xfffffffffffffff0) * 5;
                        v96 = sub_144d9c140(16, v95);
                        *(uint64_u *)v61 = v96;
                        *(uint32_u *)v7 = (uint32_t)(v94 >> 4);
                        v97 = 0;
                        do {
                            *(uint64_u *)(v96 + v97) = 0x8080808080808080;
                            *(uint64_u *)(((char *)((void *)(v96 + v97))) + 8) = 0x8080808080808080;
                            v97 = v97 + 80;
                        } while (v95 != v97);
                        if (v64 != 0) {
                            v98 = (uint64_t)v64 * 80 + (uint64_t)v62;
                            v99 = v62;
                            do {
                                v100 = 0;
                                do {
                                    v101 = ((char *)(v99)) + v100;
                                    if (sub_overflow_s8(0, *(uint8_t *)v101)) goto continue_b83;
                                    v102 = (uint64_t)v99 + (v100 << 2) + 16;
                                    v104 = *(uint32_u *)v7 - 1;
                                    v103 = *(uint32_u *)v102;
                                    v105 = ((v103 >> 16) ^ v103) * 0x85ebca6b;
                                    v106 = ((v105 >> 13) ^ v105) * 0xc2b2ae35;
                                    v107 = (v106 >> 16) ^ v106;
                                    v108 = *(ptr_u *)v61;
                                    v109 = (v107 >> 7) & v104;
                                    v110 = v109 * 80;
                                    v111 = v109;
                                    for (;;) {
                                        v112 = ((char *)(v108)) + v110;
                                        v113 = *(uint128_t *)v112;
                                        v114 = movemask8x16(v_select8x16(v113, v_neg8x16(v113), v113) & v_ne8x16(v113, 0));
                                        if (v114 != 0) break;
                                        v111 = ((uint32_t)v111 + 1) & v104;
                                        v110 = v111 * 80;
                                    }
                                    v115 = ctz32(v114);
                                    *(uint8_t *)(((char *)(v112)) + v115) = (uint8_t)v107 & 0x7f;
                                    *(uint32_u *)(((char *)(v112)) + (v115 << 2) + 16) = *(uint32_u *)v102;
                                    *(uint8_t *)v101 = 128;
                                continue_b83:
                                    v100 = v100 + 1;
                                } while (v100 != 16);
                                v99 = ((char *)(v99)) + 80;
                            } while ((uint64_t)v99 != v98);
                        }
                        if (v62 != NULL) {
                            sub_144d9c130(((uint64_t)(v62)));
                        }
                    }
                break_b91:
                    v4 = ((struct s_141964df0_0 *)(*(ptr_u *)&local_98[24]));
                    if ((*(uint8_t *)&local_bc[20] & 1) == 0) {
                        *(uint64_u *)&local_bc[20] = (sub_141964df0(v4, local_bc, local_bc) & 0xffffffffffffff00) | 1;
                    }
                    sub_1458290e0(((struct s_14186ab20_0 *)(v4->f0x0_64)), v25);
                    v116 = *(uint32_u *)local_bc;
                    if ((uint8_t)sub_14186ab30(v25->f0x24_32, v116) != 0) {
                        v1 = v116;
                        break;
                    }
                    v117 = ((uint32_t)(uint8_t)sub_14186ab30(v25->f0x28_32, v116) - 1) | 1;
                    v1 = v116;
                } else {
                    v117 = 0xffffffff;
                }
                if (v117 != -1) break;
                if (v53 > 9) break;
                v52 = (struct s_14186ab20_0 *)v4->f0x0_64;
                v53 = v53 + 1;
            }
            v51 = ((struct class_146704bb0 *)(*(ptr_u *)&local_bc[4]));
            if ((*(uint8_t *)&local_bc[20] & 1) != 0) {
                sub_145829080(v4, v1);
            }
        } else {
            v51 = ((struct class_146704bb0 *)(*(ptr_u *)&local_bc[4]));
        }
    }
    sub_141abfab0(((struct s_140003fc0_0 *)(((char *)((void *)v25)) + 8)), ((struct s_1400155c0_1 *)(&local_a0)), local_bc);
    v118 = *(uint32_u *)&local_98[4];
    if (*(uint8_t *)&local_98[8] == 0) {
        v119 = v118 >> 4;
        v120 = (void *)local_a0;
        v121 = v118 & 0xf;
    } else {
        v120 = (void *)local_a0;
        v121 = v118 & 0xf;
        v119 = v118 >> 4;
        *(uint32_u *)(((char *)(v120)) + v119 * 144 + (v121 << 3) + 16) = v1;
    }
    v122 = v119 * 144 + (uint64_t)v120 + (v121 << 3) + 20;
    *(uint32_u *)v122 = *(uint32_u *)v122 + 1;
    v25->f0x30_32 = v25->f0x30_32 + 1;
    if ((uint8_t)sub_14186ab30(v25->f0x24_32, v1) != 0) {
        v123 = 0;
    } else {
        if ((uint8_t)sub_14186ab30(v25->f0x28_32, v1) == 0) {
            sub_1458290e0(((struct s_14186ab20_0 *)(v4->f0x0_64)), v25);
            sub_144d9dab0(((struct s_140004b40_0 *)(&g_14ab41fb0)));
            return;
        }
        v123 = 1;
    }
    v25->f0x34_32 = v123;
    v124 = *(uint32_u *)(((char *)((void *)v25)) + ((uint64_t)v123 << 2) + 28);
    v125 = v25->f0x16c_32;
    if (v125 != v124) {
        if ((uint8_t)sub_14184ff20(v125) == 0) {
            sub_142617c40(v25->f0x170_32, v124);
            v25->f0x170_32 = v124;
            v25->f0x17c_8 = 1;
        } else {
            v25->f0x17c_8 = 0;
            sub_142617c40(v125, v124);
            v25->f0x16c_32 = v124;
        }
    }
    if ((v51->f0xc8_8 & 0xc0) != 64) {
        *(uint64_u *)local_98 = 0;
        sub_141abfa40(v51, local_98);
        v126 = v25->f0x30_32;
        local_a0 = (uint64_t)v51;
        if (v126 >= 2) {
            if ((uint8_t)sub_141abfa70(v124, ((struct s_140007b80_0 *)(&local_a0))) != 0) {
                sub_1458290e0(((struct s_14186ab20_0 *)(v4->f0x0_64)), v25);
                sub_144d9dab0(((struct s_140004b40_0 *)(&g_14ab41fb0)));
                return;
            }
        }
        if ((uint8_t)sub_144c6ca70(v51->f0xc0_32) == 0) {
            sub_143a1b5f0(v124, &local_a0, 0);
        }
    }
    if ((uint8_t)sub_143a1b6f0(v124) == 0) {
        sub_141743c70(v124);
        sub_14184fe30(v124, 0);
        sub_1458290e0(((struct s_14186ab20_0 *)(v4->f0x0_64)), v25);
    } else {
        sub_143a1b690(v124);
        sub_14184fe30(v124, 0);
        sub_1458290e0(((struct s_14186ab20_0 *)(v4->f0x0_64)), v25);
    }
    sub_144d9dab0(((struct s_140004b40_0 *)(&g_14ab41fb0)));
    return;
}

uint64_t sub_144c6d330(void *a1, uint128_t a2, uint128_t a3)
{
    struct s_14184ffc0_0 *v1;
    uint64_t v2;
    void *v3;
    uint32_t v4;

    v1 = (struct s_14184ffc0_0 *)sub_14186ab30(a2, a3);
    if (__builtin_expect(!!((uint8_t)(uint64_t)v1 != 0), 0)) {
        return (uint64_t)v1;
    }
    v1 = (struct s_14184ffc0_0 *)sub_14186ab30(*(uint32_u *)(((char *)(a1)) + 36), a3);
    if ((uint8_t)(uint64_t)v1 != 0) {
        v2 = 1;
    } else {
        v1 = (struct s_14184ffc0_0 *)sub_14186ab30(*(uint32_u *)(((char *)(a1)) + 40), a3);
        if ((uint8_t)(uint64_t)v1 == 0) {
            return (uint64_t)v1;
        }
        v2 = 0;
    }
    v3 = ((char *)(a1)) + (v2 << 2);
    v4 = *(uint32_u *)(((char *)(v3)) + 28);
    if (v4 != 0) {
        sub_14184fe30(v4, 1);
        v1 = (struct s_14184ffc0_0 *)sub_14184ff80(v4, a2);
        *(uint32_u *)(((char *)(v3)) + 36) = a2;
    }
    return (uint64_t)v1;
}

void *sub_144c6d3c0(struct s_144c6d3c0_0 *a1)
{
    struct s_14186ab20_0 *v1;
    struct s_144c6d3c0_0 *v2;

    v1 = (struct s_14186ab20_0 *)a1->f0x18_64;
    if (v1 != NULL) {
        return sub_14186ab20(v1);
    }
    for (;;) {
        v2 = (struct s_144c6d3c0_0 *)a1->f0x8_64;
        if (v2 == NULL) break;
        if (v2->f0x10_64 == (uint64_t)a1) {
            break;
        } else {
            a1 = v2;
        }
    }
    return (void *)v2;
}

void sub_144c6d3f0(void *a1)
{
    struct s_144c6d3f0_32 *v1;
    struct s_141986ac0_2 *v2;

    v1 = ((struct s_141986ac0_0 *)(*(ptr_u *)a1));
    v2 = (struct s_141986ac0_2 *)v1->f0x8_64;
    sub_141986ac0(v1, ((struct s_1400016d0_33 *)(sub_14194bbc0(v1))), v2); return;
}

int32_t sub_144c6d420(struct s_144c6d420_0 *a1, struct class_146704bb0 *a2, uint32_t a3)
{
    uint64_t v1, v4, v5, v26, v32, v50, v52, v54, v55;
    int32_t v2;
    uint32_t v3, v10, v11, v12, v13, v14, v17, v18, v21, v23, v24, v25, v33, v34, v35, v36, v37, v40,
        v41, v44, v45, v46, v48, v49, v51;
    struct s_144c6d420_32 *v6;
    uint128_t v7, v16, v20, v39, v43;
    void *v8, *v15, *v19, *v22, *v38, *v42, *v53;
    uint16_t v9;
    float v27, v29, v47;
    bool v28, v30, v31;
    uint32_t local_74;
    uint8_t local_70[17];

    sub_140004b40(((struct s_140004b40_0 *)(&g_14ab41fb0)));
    v1 = ((struct class_146704bb0 *)(a2))->sub_14184f7c0();
    v2 = (uint32_t)sub_14184f750((uint32_t)v1);
    if (__builtin_expect(!!(v2 == -1), 0)) {
        if ((uint8_t)sub_145f364e0((uint32_t)v1) == 0) {
            v3 = 0;
            sub_144d9dab0(((struct s_140004b40_0 *)(&g_14ab41fb0)));
            return v3;
        }
        v4 = (int32_t)sub_14184f750((uint32_t)v1);
        v5 = v4 * 392;
        v6 = ((struct s_14184fc00_0 *)(((char *)((void *)g_14ab42198)) + v5));
        sub_141d896d0(v6, a2);
        *(uint32_u *)(g_14ab421b0 + v5) = a3;
        *(uint32_u *)v6 = v1;
    } else {
        v4 = v2;
        v6 = ((struct s_14184fc00_0 *)(((char *)((void *)g_14ab42198)) + (int64_t)v2 * 392));
    }
    v7 = ((struct class_146704bb0 *)(a2))->sub_141abfa50();
    v8 = ((char *)((void *)g_14ab41fd8)) + (v4 << 5);
    local_74 = v7;
    if (__builtin_expect(!!((uint8_t)sub_141964df0(((struct s_141964df0_0 *)(v8)), &local_74, &local_74) != 0), 0)) {
        v9 = a1->f0x78_32 == 1 ? (uint32_t)43 : 18;
        v6->f0x159_8 = (a2->f0xc8_8 >> 6) & 1;
        if (v6->f0x3c_8 == 0) {
            v10 = *(uint32_u *)&g_14ab41fa0;
            if (__builtin_expect(!!(v10 != 0), 0)) {
                v11 = v10 - 1;
                v12 = ((a3 >> 16) ^ a3) * 0x85ebca6b;
                v13 = ((v12 >> 13) ^ v12) * 0xc2b2ae35;
                v14 = (v13 >> 16) ^ v13;
                v15 = *(ptr_u *)&g_14ab41fa8;
                v16 = (uint8_t)v14 & 0x7f;
                v17 = v14 >> 7;
                for (;;) {
                    v18 = v17 & v11;
                    v19 = ((char *)(v15)) + (uint64_t)v18 * 4624;
                    v20 = *(uint128_t *)v19;
                    v21 = movemask8x16(v_eq8x16(v20, v_shuffle8x16(v16, v16, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                    if (v21 != 0) {
                        v22 = ((char *)(v19)) + 16;
                        v23 = (uint16_t)v21;
                        do {
                            v24 = ctz32(v23);
                            if (*(uint32_u *)(((char *)(v22)) + v24 * 288) != a3) goto continue_144c6d7fb;
                            if ((v24 | (v18 << 4)) == -1) goto break_b24;
                            goto L_b25;
                        continue_144c6d7fb:
                            v25 = (v23 - 1) & v23;
                            v23 = v25;
                        } while (v23 != 0);
                    }
                    if (movemask8x16(v_select8x16(v20, v_neg8x16(v20), v20) & v_ne8x16(v20, 0)) != 0) break;
                    v17 = v18 + 1;
                }
            }
        break_b24:
            *(uint64_u *)local_70 = 4;
            sub_143a1b040(a3, ((struct s_140072420_39 *)(local_70)));
            v26 = *(uint64_u *)&local_70[8];
            v6->f0x160_64 = v26;
            sub_141420e90(((struct s_140001550_33 *)(((char *)((void *)v6)) + 372)), v26, 1, (__clobbered_r9 & 0xffffffffffff0000) | 14, 0);
            sub_14184fc00(v6, a1);
        }
    L_b25:
        v27 = v6->f0x24_f32;
        v28 = f32_lessgreater(v27, -1.0f);
        if (v28 || f32_unordered(v27, -1.0f)) {
            v29 = v6->f0x28_f32;
            v30 = f32_unordered(v29, -1.0f);
            if (f32_lessgreater(v29, -1.0f) || v30) goto L_b34;
        }
        v31 = f32_unordered(v27, -1.0f);
        if (v28 || v31) {
            v6->f0x38_32 = v7;
            v6->f0x28_32 = v7;
        } else {
            v6->f0x24_32 = v7;
            v6->f0x38_32 = v7;
            v32 = ((struct class_146704bb0 *)(a2))->sub_14184f7c0();
            sub_141dbb650((uint32_t)v32, v9, 0, 512, 512);
            v6->f0x170_32 = (uint32_t)((struct class_146704bb0 *)(a2))->sub_14184f7c0();
        }
    L_b34:
        sub_1458290e0(((struct s_14186ab20_0 *)(*(uint64_u *)v8)), v6);
    }
    v33 = v6->f0x8_32;
    if (v33 != 0) {
        v34 = v33 - 1;
        v35 = (((uint32_t)v7 >> 16) ^ (uint32_t)v7) * 0x85ebca6b;
        v36 = ((v35 >> 13) ^ v35) * 0xc2b2ae35;
        v37 = (v36 >> 16) ^ v36;
        v38 = (void *)v6->f0x10_64;
        v39 = (uint8_t)v37 & 0x7f;
        v40 = v37 >> 7;
        for (;;) {
            v41 = v40 & v34;
            v42 = ((char *)(v38)) + (uint64_t)v41 * 144;
            v43 = *(uint128_t *)v42;
            v44 = movemask8x16(v_eq8x16(v43, v_shuffle8x16(v39, v39, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
            if (v44 != 0) {
                v45 = (uint16_t)v44;
                do {
                    v46 = ctz32(v45);
                    v47 = *(float_u *)(((char *)(v42)) + ((uint64_t)v46 << 3) + 16);
                    if (!f32_lessgreater(v47, as_f32((uint32_t)v7)) && !f32_unordered(v47, as_f32((uint32_t)v7))) {
                        if ((v46 | (v41 << 4)) != -1) goto L_b15;
                        goto break_b13;
                    }
                    v48 = (v45 - 1) & v45;
                    v45 = v48;
                } while (v45 != 0);
            }
            if (movemask8x16(v_select8x16(v43, v_neg8x16(v43), v43) & v_ne8x16(v43, 0)) != 0) break;
            v40 = v41 + 1;
        }
    }
break_b13:
    sub_141abfab0(((struct s_140003fc0_0 *)(((char *)((void *)v6)) + 8)), ((struct s_1400155c0_1 *)(local_70)), &local_74);
    if (*(uint8_t *)&local_70[16] == 1) {
        v49 = *(uint32_u *)&local_70[12];
        v50 = (uint64_t)(v49 >> 4) * 144 + *(uint64_u *)local_70 + ((uint64_t)(v49 & 0xf) << 3);
        *(uint32_u *)(v50 + 16) = local_74;
        *(uint32_u *)(v50 + 20) = 0;
    }
L_b15:
    sub_141abfab0(((struct s_140003fc0_0 *)(((char *)((void *)v6)) + 8)), ((struct s_1400155c0_1 *)(local_70)), &local_74);
    v51 = *(uint32_u *)&local_70[12];
    if (*(uint8_t *)&local_70[16] == 0) {
        v52 = v51 >> 4;
        v53 = *(ptr_u *)local_70;
        v54 = v51 & 0xf;
    } else {
        v53 = *(ptr_u *)local_70;
        v54 = v51 & 0xf;
        v52 = v51 >> 4;
        *(uint32_u *)(((char *)(v53)) + v52 * 144 + (v54 << 3) + 16) = local_74;
    }
    v55 = v52 * 144 + (uint64_t)v53 + (v54 << 3) + 20;
    *(uint32_u *)v55 = *(uint32_u *)v55 + 1;
    sub_14186aa40(((struct s_14186ab20_0 *)(*(uint64_u *)v8)), v6);
    v3 = ((uint64_t)v6 & 0xffffffffffffff00) | 1;
    sub_144d9dab0(((struct s_140004b40_0 *)(&g_14ab41fb0)));
    return v3;
}
