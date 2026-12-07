#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_140f66a80.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/scene/scene_140004430.h"
#include "americas/src/sub_story/game/streaming/streaming_140006b10.h"
#include "americas/src/sub_story/game/audio/audio_1400095a0.h"
#include "americas/src/sub_story/game/renderer/renderer_140032520.h"
#include "americas/src/sub_story/game/renderer/renderer_140035d60.h"
#include "americas/src/sub_story/game/renderer/renderer_140037a50.h"
#include "americas/src/sub_story/game/physics/physics_140038430.h"
#include "americas/src/sub_story/game/renderer/renderer_140056a20.h"
#include "americas/src/sub_story/game/renderer/renderer_140056cb0.h"
#include "americas/src/sub_story/game/audio/audio_14005a470.h"
#include "americas/src/sub_story/game/system/system_14008deb0.h"
#include "americas/src/sub_story/game/system/system_14011f640.h"
#include "americas/src/sub_story/game/renderer/renderer_140134e10.h"
#include "americas/src/sub_story/game/audio/audio_14013b5a0.h"
#include "americas/src/sub_story/game/peds/peds_1401a3710.h"
#include "americas/src/sub_story/game/renderer/renderer_1401d94c0.h"
#include "americas/src/sub_story/game/system/system_1401f15e0.h"
#include "americas/src/sub_story/game/peds/peds_140219020.h"
#include "americas/src/sub_story/game/peds/peds_140229980.h"
#include "americas/src/sub_story/game/network/network_1403db280.h"
#include "americas/src/sub_story/game/vfx/vfx_14041cd20.h"
#include "americas/src/sub_story/game/network/network_140688af0.h"
#include "americas/src/sub_story/game/frontend/frontend_1407899b0.h"
#include "americas/src/sub_story/game/renderer/renderer_14097db10.h"
#include "americas/src/sub_story/game/renderer/alphaOit.h"
#include "americas/src/sub_story/game/peds/peds_140e1ff90.h"
#include "americas/src/sub_story/game/frontend/frontend_140ee66a0.h"
#include "americas/src/sub_story/game/renderer/renderer_1425f3d20.h"
#include "americas/src/sub_story/game/renderer/renderer_1432856e0.h"
#include "americas/src/sub_story/game/renderer/renderer_1435d5230.h"
#include "americas/src/sub_story/game/renderer/renderer_144d9dcb0.h"
#include "americas/src/sub_story/game/physics/physics_144d9df50.h"
#include "americas/src/sub_story/game/renderer/renderer_144da8bc0.h"
#include "americas/src/sub_story/game/renderer/renderer_144dbce00.h"
#include "americas/src/sub_story/game/renderer/renderer_144e3cdd0.h"
#include "americas/src/sub_story/game/renderer/renderer_144e6abc0.h"
#include "americas/src/sub_story/game/renderer/renderer_144e7f410.h"
#include "americas/src/sub_story/game/audio/audio_144f24280.h"
#include "americas/src/sub_story/game/task/ai_144f9fd70.h"
#include "americas/src/sub_story/game/renderer/renderer_144fa7ab0.h"
#include "americas/src/sub_story/game/renderer/renderer_144fd18b0.h"
#include "americas/src/sub_story/game/renderer/renderer_1452d22e0.h"
#include "americas/src/sub_story/game/renderer/renderer_145338c90.h"
#include "americas/src/sub_story/game/control/control_145355850.h"
#include "americas/src/sub_story/game/audio/audio_145374ff0.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

void sub_140f66a80(void)
{
    uint64_t v1;
    struct s_140f66a80_35 *v2;

    if (__builtin_expect(!!((*(uint8_t *)(g_1484e2b70 + ((uint64_t)*(int32_u *)&g_148527a90 ^ 1) * 0x3360) & 1) == 0), 0)) {
        return;
    }
    if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 0)) {
        sub_1455db994();
    }
    v1 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4776;
    sub_1452d22e0(((struct s_140004430_0 *)(*(uint64_u *)v1)), 7);
    v2 = ((struct s_140219020_34 *)(*(ptr_u *)&g_148d7aad0));
    if (v2 != NULL && v2->f0x108_8 == 1) {
        if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 0)) {
            sub_1455db994();
        }
        sub_140f66ba0(((struct s_140004430_0 *)(*(uint64_u *)v1)));
    }
    sub_140f66b90();
    sub_145338c90();
    ((struct class_1463def08 *)(*(uint64_u *)&g_148fdc570))->sub_140f675d0();
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    sub_144fa7ab0(((struct s_140004430_0 *)(*(uint64_u *)v1))); return;
}

void sub_140f66b90(void)
{
    sub_140f66bb0(); return;
}

void sub_140f66ba0(struct s_140f67af0_1 *a1)
{
    sub_140f67af0(((struct s_140f67af0_0 *)(*(uint64_u *)&g_148d7aad0)), a1); return;
}

void sub_140f66bb0(void)
{
    void *v1, *v3;
    uint64_t v2, v4, v5, v27, v31, v32, v36, v83, v85, v91;
    struct s_140f66bb0_35 *v6, *v7;
    v256_t v8, v9, v12, v13;
    float v10, v16, v17, v19, v20, v21, v24, v25, v26, v33, v34, v35, v37, v38, v39, v40, v44, v45, v46,
        v48, v49, v50, v51, v57, v64, v66, v68, v69, v70, v71, v73, v74, v77, v80, v81;
    int8_t v11;
    uint128_t v14, v41, v43, v75, v86;
    uint32_t v15, v28, v42, v47, v52, v53, v55, v56, v58, v59, v60, v61, v62, v63, v67, v72, v76, v78,
        v82, v84, v87;
    uint8_t v18, v30, v54, v65;
    bool v22, v29;
    struct s_140f66bb0_37 *v23;
    struct s_140f66bb0_38 *v79;
    int32_t v88;
    struct s_140f66bb0_39 *v89;
    uint16_t v90;
    struct s_140006b10_0 *v92;
    uint32_t local_b38;
    uint32_t local_b34;
    uint32_t local_b30;
    uint32_t local_b2c;
    uint32_t local_b28;
    uint32_t local_b24;
    uint32_t local_b20;
    uint32_t local_b1c;
    uint32_t local_b18;
    uint32_t local_b14;
    uint32_t local_b10;
    uint32_t local_b0c;
    uint32_t local_b08;
    uint32_t local_b04;
    uint32_t local_b00;
    uint32_t local_afc;
    uint32_t local_af8;
    uint32_t local_af4;
    uint32_t local_af0;
    uint8_t local_aec[20];
    uint8_t local_ad8[300];
    uint8_t local_9a8[256];
    uint8_t local_8a8[12];
    uint128_t local_898;
    uint8_t local_888[64];
    uint8_t local_848[64];
    uint128_t local_808;

    v1 = (void *)*(uint64_t __seg_gs *)0x58;
    v2 = ((uint64_t)*(int32_u *)&g_148527a90 ^ 1) * 0x3360;
    local_af4 = as_u32(1.0f - *(float_u *)&g_14ab4a6f8);
    if (*(uint8_t *)(*(uint64_u *)(((char *)(v1)) + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v3 = (void *)*(uint64_t __seg_gs *)0x58;
    v4 = v2 + (uint64_t)g_1484df910;
    v5 = *(uint64_u *)v3 + 4792;
    v6 = ((struct s_140f66bb0_35 *)(*(ptr_u *)v5));
    sub_145355850(((struct s_140031a00_35 *)(v6)), 1);
    *(uint64_u *)&local_ad8[224] = 0;
    *(uint32_u *)&local_ad8[232] = 0;
    *(uint64_u *)&local_ad8[240] = 0;
    *(uint32_u *)&local_ad8[248] = 0;
    *(v256_u *)&local_ad8[160] = v256(0, 0, 0, 0);
    *(v256_u *)local_ad8 = v256(0, 0, 0, 0);
    *(v256_u *)&local_ad8[32] = v256(0, 0, 0, 0);
    *(v256_u *)&local_ad8[64] = v256(0, 0, 0, 0);
    *(v256_u *)&local_ad8[96] = v256(0, 0, 0, 0);
    *(v256_u *)&local_ad8[128] = v256(0, 0, 0, 0);
    *(v256_u *)&local_ad8[188] = v256(0, 0, 0, 0);
    *(v256_u *)local_9a8 = v256(0, 0, 0, 0);
    *(v256_u *)&local_9a8[32] = v256(0, 0, 0, 0);
    *(v256_u *)&local_9a8[64] = v256(0, 0, 0, 0);
    *(v256_u *)&local_9a8[96] = v256(0, 0, 0, 0);
    *(v256_u *)&local_9a8[128] = v256(0, 0, 0, 0);
    *(v256_u *)&local_9a8[160] = v256(0, 0, 0, 0);
    *(v256_u *)&local_9a8[192] = v256(0, 0, 0, 0);
    *(v256_u *)&local_9a8[224] = v256(0, 0, 0, 0);
    memcpy(&local_808, v6, 1840);
    if (*(uint8_t *)(*(uint64_u *)(((char *)(v3)) + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v7 = ((struct s_140f66bb0_35 *)(*(ptr_u *)v5));
    v8 = *(v256_u *)(((char *)((void *)v7)) + 192);
    *(v256_u *)&local_848[16] = *(v256_u *)(((char *)((void *)v7)) + 208);
    *(v256_u *)local_848 = v8;
    *(uint128_t *)&local_848[48] = 0;
    sub_144fa32f0(((struct s_140031a00_35 *)(&local_808)), ((struct s_1401ec2b0_35 *)(local_848)), 0);
    sub_14022eca0(((struct s_140031a00_35 *)(&local_808)), local_888);
    v9 = *(v256_u *)&local_888[32];
    v10 = *(float_u *)(g_1484e2b38 + v2);
    v11 = *(uint8_t *)&g_1484de780;
    *(v256_u *)&local_9a8[192] = *(v256_u *)local_888;
    v12 = *(v256_u *)v4;
    *(v256_u *)&local_9a8[224] = v9;
    v13 = *(v256_u *)(g_1484df930 + v2);
    *(v256_u *)local_ad8 = v12;
    v14 = *(uint128_t *)(g_1484df990 + v2);
    *(v256_u *)&local_ad8[32] = v13;
    *(uint128_t *)&local_ad8[64] = v14;
    *(uint128_t *)&local_aec[4] = (uint128_t)(uint32_t)-(int32_t)(0.0f < v10) & 0x3f800000;
    if (v11 > -1) {
        v15 = 0;
    } else {
        v15 = 0x3f800000;
    }
    v16 = v6->f0x6f0_f32;
    v17 = *(float_u *)&g_14ab4a6f0;
    v18 = *(uint8_t *)(g_1484e2b70 + v2);
    local_b04 = v15;
    v19 = v16 / v6->f0x6dc_f32;
    v20 = v19 * *(float_u *)&g_14ab4a6f4;
    v21 = v20 * *(float_u *)g_1484de6c4;
    v22 = (v18 & 0x20) == 0;
    if (!v22) {
        v21 = v21 * 1.5f;
    }
    v23 = ((struct s_140688af0_32 *)(*(ptr_u *)&g_148fdc570));
    v24 = v17 * *(float_u *)g_1484de6dc;
    v25 = v17 * *(float_u *)g_1484de6e0;
    v26 = *(float_u *)g_1484de6d0;
    v27 = v23->f0x248_64;
    v28 = v23->f0x8_32;
    local_b0c = *(uint32_u *)g_1484de6b8;
    v29 = v27 != 0;
    v30 = (v28 != 0) & v29;
    v31 = ((int8_t (*)(FD_ANYARGS))sub_144fd1a30)(v28, v27, v29);
    v32 = 2 - (uint64_t)v30;
    if ((uint8_t)v31 == 0) {
        v33 = *(float_u *)(g_1484de6dc + v32 * 44);
    } else {
        v33 = 0.005f;
    }
    v34 = -v17;
    v35 = f32_fma(v34, v33, v24);
    local_af0 = as_u32(v19);
    local_b08 = as_u32(v25);
    v36 = v32 * 44;
    v37 = 1.0f / *(float_u *)&g_1484de768;
    v38 = f32_fma(v34, *(float_u *)(g_1484de6e0 + v36), v25);
    v39 = f32_fma(v20, *(float_u *)(g_1484de6c4 + v36), -v21);
    v40 = *(float_u *)&g_1484de76c;
    v41 = v_shuffle32x4((uint128_t)as_u32(v26), (uint128_t)*(uint32_u *)&g_14ab4a6ec, 0, 4, 2, 3);
    local_b24 = as_u32(1.0f - v24);
    v42 = *(uint32_u *)(g_1484de6b8 + v36);
    local_b38 = as_u32(v38);
    v43 = *(uint128_t *)(g_1484e27f0 + v2);
    local_b18 = as_u32(v37);
    local_b20 = v42;
    v44 = *(float_u *)&g_1484de798;
    v45 = v19 * *(float_u *)(g_146162580 + ((uint64_t)v22 << 2)) * *(float_u *)&g_1484de748;
    local_b2c = as_u32(v10 * (*(float_u *)(g_1484de6d0 + v36) - v26));
    v46 = v10 * *(float_u *)&g_1484de754;
    local_b10 = as_u32(v45);
    local_af8 = *(uint32_u *)&g_1484de764;
    v47 = *(uint32_u *)&g_1484de73c;
    local_b28 = as_u32(v46);
    v48 = v10 * *(float_u *)&g_1484de774;
    local_b14 = v47;
    local_afc = as_u32(v48);
    local_b34 = *(uint32_u *)&g_1484de79c;
    local_b1c = as_u32(1.0f - *(float_u *)&g_1484de760);
    *(uint32_u *)local_aec = *(uint32_u *)&g_1484de7a4;
    v49 = 1.0f / v44;
    local_b00 = as_u32(v49);
    local_b30 = as_u32(v49 * *(float_u *)&g_1484de7a0);
    local_898 = v43;
    sub_1432856e0(&local_808, local_aec, ((struct s_1400044d0_16 *)(&local_898)));
    v50 = *(float_u *)(g_1484e2b3c + v2);
    *(uint64_u *)local_8a8 = v43;
    *(uint32_u *)&local_8a8[8] = (uint32_t)(v43 >> 64);
    v51 = f32_sqrt(f32_fma(-v50, v50, 1.0f));
    sub_1407899b0(((struct s_14001b8c0_0 *)(local_8a8)), ((struct s_14001b8c0_0 *)(local_848)), ((struct s_14001b8c0_0 *)(local_888)));
    v52 = local_b2c;
    v53 = local_b20;
    v54 = *(uint8_t *)&g_1484de77c;
    *(uint64_u *)&local_ad8[208] = *(uint64_u *)local_848;
    *(uint32_u *)&local_ad8[216] = *(uint32_u *)&local_848[8];
    *(uint64_u *)&local_ad8[224] = *(uint64_u *)local_888;
    *(uint32_u *)&local_ad8[232] = *(uint32_u *)&local_888[8];
    v55 = *(uint128_t *)&local_aec[4];
    *(uint32_u *)&local_ad8[80] = 0;
    *(uint32_u *)&local_ad8[84] = v55;
    *(uint32_u *)&local_ad8[88] = local_af4;
    *(uint32_u *)&local_ad8[92] = local_b0c;
    v56 = local_b24;
    *(float_u *)&local_ad8[96] = v21;
    *(uint32_u *)&local_ad8[100] = v56;
    *(uint64_u *)&local_ad8[104] = v_fmul32x4(v41, v_shuffle32x4((uint128_t)as_u32(v10), 0x3ccccccd00000000, 0, 5, 6, 7));
    *(float_u *)&local_ad8[112] = v39;
    v57 = as_f32(local_b34);
    *(float_u *)&local_ad8[116] = v35;
    *(uint32_u *)&local_ad8[120] = v52;
    *(uint32_u *)&local_ad8[124] = v53;
    v58 = *(uint32_u *)local_aec;
    v59 = local_b30;
    *(float_u *)&local_ad8[128] = v57;
    *(uint32_u *)&local_ad8[132] = 0x3f800000;
    *(float_u *)&local_ad8[136] = v44;
    *(float_u *)&local_ad8[140] = v40;
    *(uint32_u *)&local_ad8[144] = v58;
    *(uint32_u *)&local_ad8[148] = v59;
    v60 = local_b18;
    *(uint32_u *)&local_ad8[152] = local_b28;
    *(uint32_u *)&local_ad8[156] = v60;
    if (v54 == 0) {
        v50 = 0.0f;
    }
    v61 = local_b14;
    v62 = local_b10;
    *(uint64_u *)&local_ad8[160] = 0;
    *(float_u *)&local_ad8[168] = v50;
    *(float_u *)&local_ad8[172] = v51;
    v63 = local_b1c;
    v64 = *(float_u *)&g_1484de71c;
    v65 = *(uint8_t *)(g_1484e2b71 + v2);
    v66 = 1.0f - as_f32(local_b08);
    *(uint32_u *)&local_ad8[176] = v61;
    *(uint32_u *)&local_ad8[180] = v62;
    v67 = local_b04;
    *(uint32_u *)&local_ad8[184] = v63;
    v68 = *(float_u *)(g_1484e2b40 + v2);
    *(uint32_u *)&local_ad8[188] = v67;
    *(float_u *)&local_ad8[256] = v40 - *(float_u *)&g_1484de770 + v68;
    v69 = 1.0f - *(float_u *)&g_1484de738;
    *(float_u *)&local_ad8[260] = v68;
    *(float_u *)&local_ad8[264] = v69;
    if ((v65 & 2) != 0) {
        v70 = f32_max_x86(v64, *(float_u *)&g_1484de778);
        v71 = as_f32((uint32_t)sub_144d9df50());
        v72 = local_b38;
        if (!(v71 >= 0.25f) || !(0.27083334f >= v71)) {
            if (!(v71 >= 0.27083334f) || !(0.3541667f >= v71)) {
                if (v71 >= 0.6666667f && 0.75f >= v71) {
                    v73 = f32_fma(v71, 12.0f, -8.0f);
                    goto L_b18;
                }
                if (!(v71 >= 0.75f) || !(0.7708333f >= v71)) {
                    v74 = 0.0f;
                    goto L_b23;
                }
                v75 = insert128(0x42400000, as_u32(f32_fma(v71, 48.0f, -36.0f)), 0, 32);
            } else {
                v75 = insert128(0x41400000, as_u32(f32_fma(v71, 12.0f, -3.25f)), 0, 32);
            }
            v74 = as_f32((uint32_t)v_select32x4(insert128(v75, (uint32_t)-(int32_t)(as_f32((uint32_t)v75) < 0.0f), 0, 32), u128(0x3f8000003f800000, 0x3f8000003f800000), insert128(0x3f800000, as_u32(1.0f - f32_min_x86(1.0f, as_f32((uint32_t)v75))), 0, 32)));
            goto L_b23;
        }
        v73 = f32_fma(v71, 48.0f, -12.0f);
    L_b18:
        v74 = as_f32((uint32_t)~(int32_t)-(int32_t)(v73 < 0.0f) & as_u32(f32_min_x86(1.0f, v73)));
    L_b23:
        v64 = f32_fma(v74, v70 - v64, v64);
    } else {
        v72 = local_b38;
    }
    v76 = *(uint32_u *)&g_1484de728;
    v77 = 1.0f - as_f32(local_af8);
    v78 = *(uint32_u *)&g_1484de780;
    v79 = ((struct s_140f66bb0_38 *)(*(ptr_u *)&g_148fdc570));
    v80 = 1.0f / v40;
    v81 = v57 * as_f32(local_b00);
    *(float_u *)&local_ad8[268] = v64 * as_f32(local_af0);
    *(uint32_u *)&local_ad8[272] = v76;
    v82 = local_afc;
    *(float_u *)&local_ad8[240] = v66;
    *(uint32_u *)&local_ad8[244] = v72;
    *(float_u *)&local_ad8[248] = v77;
    *(uint32_u *)&local_ad8[276] = v82;
    *(uint32_u *)&local_ad8[252] = v78;
    v83 = v79->f0x248_64;
    v84 = v79->f0x8_32;
    if (((v84 != 0) & (v83 != 0)) != 1) {
        v85 = 0;
    } else if ((uint8_t)sub_145374ff0(v79->f0x1c_8) == 0) {
        v85 = 0;
    } else {
        v85 = ((uint64_t)(uint8_t)sub_144fd1a30(v84, ((struct class_1461e0498 *)(v83))) << 1) + 1;
    }
    v86 = local_808;
    v87 = *(uint32_u *)&g_1484de7a8;
    v88 = *(uint32_u *)(g_1484e29f4 + v2);
    *(uint32_u *)&local_ad8[280] = v85 + ((uint64_t)v79->f0x17_8 << 2);
    v89 = ((struct s_140f66bb0_39 *)(*(ptr_u *)&g_148527aa0));
    *(uint32_u *)&local_ad8[284] = v89->f0x128_32;
    *(uint64_u *)&local_ad8[192] = v86;
    *(uint32_u *)&local_ad8[200] = (uint32_t)(v86 >> 64);
    *(float_u *)&local_ad8[204] = v80;
    *(float_u *)&local_ad8[220] = v81;
    *(uint32_u *)&local_ad8[236] = v87;
    *(uint32_u *)&local_ad8[296] = v89->f0x109_8;
    *(uint32_u *)&local_ad8[288] = v88;
    memcpy(local_9a8, ((char *)((void *)&g_1484e2934)) + v2, (int64_t)v88 << 6);
    *(uint32_u *)&local_ad8[292] = (uint32_t)v65 & 1;
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v90 = *(uint16_u *)&g_1484dce0c;
    if (v90 != 0) {
        v91 = (uint32_t)v90 >> 2;
        v92 = ((struct s_140004430_0 *)(*(ptr_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4776)));
        sub_144da8e20(v92, v90, sub_144e3d460(v92, v90, local_ad8, 560));
        *(uint16_u *)(((char *)((void *)v92)) + (v91 << 1) + 0x70c0) = 0;
    }
    return;
}

void class_1463def08::sub_140f675d0()
{
    uint64_t v1;
    struct s_140f675d0_35 *v2;
    struct s_140f675d0_36 *v3;
    struct s_140f675d0_37 *v4;
    struct s_140f675d0_38 *v5;
    struct s_140f675d0_39 *v6;
    void *v7;
    struct s_140f675d0_40 *v8;
    struct s_140f675d0_41 *v9;
    struct s_140f675d0_43 *v10;
    struct s_140f675d0_44 *v11;
    struct s_140f675d0_46 *v12;
    struct s_140f675d0_47 *v13;
    struct s_140f675d0_48 *v14;
    struct s_140f675d0_49 *v15;
    struct s_140f675d0_55 *v16;
    struct s_140f675d0_56 *v17;
    struct s_140f675d0_57 *v18;
    struct s_140f675d0_58 *v19;
    struct s_140f675d0_59 *v20;
    struct s_140f675d0_60 *v21;
    struct s_140f675d0_61 *v22;
    struct s_140f675d0_62 *v23;
    struct s_140f675d0_50 *v24;
    struct s_140f675d0_51 *v25;
    struct s_140f675d0_52 *v26;
    struct s_140f675d0_53 *v27;
    struct s_140f675d0_54 *v28;
    uint8_t local_28[6];

    if (this->f0x248_64 == 0) {
        return;
    }
    if (this->f0x8_32 == 0) {
        return;
    }
    if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 0)) {
        sub_1455db994();
    }
    v1 = *(int32_u *)&g_14a210d14;
    v2 = ((struct s_140004430_0 *)(*(ptr_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4776)));
    v3 = (struct s_140f675d0_36 *)sub_144e6b070();
    v4 = (struct s_140f675d0_37 *)v3->f0x8_64;
    if ((uint16_t)(v4->f0x12_16 - 1) < *(uint16_u *)&g_14a943ab8) {
        *(uint16_u *)&local_28[4] = v3->f0x1c_16;
        *(uint32_u *)local_28 = v3->f0x18_32;
        v2->f0x121a4_8 = 1;
        sub_144dbce00(v2, 0, v4, ((struct s_140037f30_1 *)(local_28)), 259);
    }
    v5 = ((struct s_14005a470_37 *)(*(ptr_u *)&g_149188b60));
    if (v5 != NULL) {
        v6 = (struct s_140f675d0_39 *)v5->f0x8_64;
        if ((uint16_t)(v6->f0x12_16 - 1) < *(uint16_u *)&g_14a943ab8) {
            *(uint16_u *)&local_28[4] = v5->f0x1c_16;
            *(uint32_u *)local_28 = v5->f0x18_32;
            v2->f0x121a4_8 = 1;
            sub_144dbce00(v2, 0, v6, ((struct s_140037f30_1 *)(local_28)), 259);
        }
    }
    v7 = ((char *)((void *)this)) + ((1 - v1) << 3);
    v8 = ((struct s_14005a470_37 *)(*(ptr_u *)(((char *)(v7)) + 584)));
    if (v8 != NULL) {
        v9 = (struct s_140f675d0_41 *)v8->f0x8_64;
        if ((uint16_t)(v9->f0x12_16 - 1) < *(uint16_u *)&g_14a943ab8) {
            *(uint16_u *)&local_28[4] = v8->f0x1c_16;
            *(uint32_u *)local_28 = v8->f0x18_32;
            v2->f0x121a4_8 = 1;
            sub_144dbce00(v2, 0, v9, ((struct s_140037f30_1 *)(local_28)), 259);
        }
    }
    v10 = ((struct s_140f675d0_43 *)(*(ptr_u *)(*(uint64_u *)(this->f0x2e8_64 + 8) + 40)));
    if (v10 != NULL) {
        v11 = (struct s_140f675d0_44 *)v10->f0x8_64;
        if ((uint16_t)(v11->f0x12_16 - 1) < *(uint16_u *)&g_14a943ab8) {
            *(uint16_u *)&local_28[4] = v10->f0x16_16;
            *(uint32_u *)local_28 = v10->f0x12_32;
            v2->f0x121a4_8 = 1;
            sub_144dbce00(v2, 0, ((struct s_140032520_39 *)(v11)), ((struct s_140037f30_1 *)(local_28)), 259);
        }
    }
    v12 = ((struct s_140f675d0_46 *)(*(ptr_u *)(*(uint64_u *)(this->f0x2d8_64 + 8) + 40)));
    if (v12 != NULL) {
        v13 = (struct s_140f675d0_47 *)v12->f0x8_64;
        if ((uint16_t)(v13->f0x12_16 - 1) < *(uint16_u *)&g_14a943ab8) {
            *(uint16_u *)&local_28[4] = v12->f0x16_16;
            *(uint32_u *)local_28 = v12->f0x12_32;
            v2->f0x121a4_8 = 1;
            sub_144dbce00(v2, 0, v13, ((struct s_140037f30_1 *)(local_28)), 259);
        }
    }
    v14 = (struct s_140f675d0_48 *)this->sub_140f67a40();
    if (v14 != NULL) {
        v15 = (struct s_140f675d0_49 *)v14->f0x8_64;
        if ((uint16_t)(v15->f0x12_16 - 1) < *(uint16_u *)&g_14a943ab8) {
            *(uint16_u *)&local_28[4] = v14->f0x16_16;
            *(uint32_u *)local_28 = v14->f0x12_32;
            v2->f0x121a4_8 = 1;
            sub_144dbce00(v2, 1, v15, ((struct s_140037f30_1 *)(local_28)), 261);
        }
    }
    if (__builtin_expect(!!(this->f0xf_8 == 1), 0)) {
        if ((uint8_t)sub_144fd1a30(this->f0x8_32, ((struct class_1461e0498 *)(this->f0x248_64))) != 0) {
            v16 = (struct s_140f675d0_55 *)this->f0x270_64;
            if (v16 != NULL) {
                v17 = (struct s_140f675d0_56 *)v16->f0x8_64;
                if ((uint16_t)(v17->f0x12_16 - 1) < *(uint16_u *)&g_14a943ab8) {
                    *(uint16_u *)&local_28[4] = v16->f0x16_16;
                    *(uint32_u *)local_28 = v16->f0x12_32;
                    v2->f0x121a4_8 = 1;
                    sub_144dbce00(v2, 1, v17, ((struct s_140037f30_1 *)(local_28)), 261);
                }
            }
            v18 = (struct s_140f675d0_57 *)this->f0x290_64;
            if (v18 != NULL) {
                v19 = (struct s_140f675d0_58 *)v18->f0x8_64;
                if ((uint16_t)(v19->f0x12_16 - 1) < *(uint16_u *)&g_14a943ab8) {
                    *(uint16_u *)&local_28[4] = v18->f0x16_16;
                    *(uint32_u *)local_28 = v18->f0x12_32;
                    v2->f0x121a4_8 = 1;
                    sub_144dbce00(v2, 1, v19, ((struct s_140037f30_1 *)(local_28)), 261);
                }
            }
        }
    }
    if (__builtin_expect(!!((uint8_t)sub_144fd1a30(this->f0x8_32, ((struct class_1461e0498 *)(this->f0x248_64))) != 0), 0)) {
        v20 = ((struct s_140ee66b0_43 *)(*(ptr_u *)(((char *)((void *)this)) + (v1 << 3) + 696)));
        if (v20 != NULL) {
            v21 = (struct s_140f675d0_60 *)v20->f0x8_64;
            if ((uint16_t)(v21->f0x12_16 - 1) < *(uint16_u *)&g_14a943ab8) {
                *(uint16_u *)&local_28[4] = v20->f0x16_16;
                *(uint32_u *)local_28 = v20->f0x12_32;
                v2->f0x121a4_8 = 1;
                sub_144dbce00(v2, 1, v21, ((struct s_140037f30_1 *)(local_28)), 261);
            }
        }
        v22 = ((struct s_140f675d0_61 *)(*(ptr_u *)(((char *)(v7)) + 712)));
        if (v22 != NULL) {
            v23 = (struct s_140f675d0_62 *)v22->f0x8_64;
            if ((uint16_t)(v23->f0x12_16 - 1) < *(uint16_u *)&g_14a943ab8) {
                *(uint16_u *)&local_28[4] = v22->f0x1c_16;
                *(uint32_u *)local_28 = v22->f0x18_32;
                v2->f0x121a4_8 = 1;
                sub_144dbce00(v2, 0, v23, ((struct s_140037f30_1 *)(local_28)), 259);
            }
        }
    }
    v24 = ((struct s_140f675d0_50 *)(*(ptr_u *)&g_148d7aad0));
    v25 = (struct s_140f675d0_51 *)v24->f0x28_64;
    if (v25 != NULL) {
        v26 = (struct s_140f675d0_52 *)v25->f0x8_64;
        if ((uint16_t)((uint32_t)v26->f0x12_16 - 1) < *(uint16_u *)&g_14a943ab8) {
            *(uint16_u *)&local_28[4] = v25->f0x16_16;
            *(uint32_u *)local_28 = v25->f0x12_32;
            v2->f0x121a4_8 = 1;
            sub_144dbce00(v2, 1, v26, ((struct s_140037f30_1 *)(local_28)), 261);
            v24 = ((struct s_140f675d0_50 *)(*(ptr_u *)&g_148d7aad0));
        }
    }
    v27 = (struct s_140f675d0_53 *)v24->f0x48_64;
    if (v27 != NULL) {
        v28 = (struct s_140f675d0_54 *)v27->f0x8_64;
        if ((uint16_t)(v28->f0x12_16 - 1) < *(uint16_u *)&g_14a943ab8) {
            *(uint16_u *)&local_28[4] = v27->f0x16_16;
            *(uint32_u *)local_28 = v27->f0x12_32;
            v2->f0x121a4_8 = 1;
            sub_144dbce00(v2, 0, v28, ((struct s_140037f30_1 *)(local_28)), 259);
        }
    }
    return;
}

void *class_1463def08::sub_140f67a40()
{
    uint64_t v1;

    v1 = this->sub_140f67a80();
    return *(ptr_u *)((uint8_t)v1 == 0 ? (uint64_t)this + ((int64_t)*(int32_u *)&g_14a210d14 << 3) + 600 : (uint64_t)this + 680);
}

int32_t class_1463def08::sub_140f67a80()
{
    uint64_t rbx;
    uint8_t v1;
    uint64_t v2;
    uint32_t v3;

    if (__builtin_expect(!!(this->f0xf_8 != 1), 0)) {
        v1 = 0;
    } else {
        v1 = (uint8_t)sub_144fd1a30(this->f0x8_32, ((struct class_1461e0498 *)(this->f0x248_64)));
    }
    if (this->f0x11_8 != 1) {
        v2 = (rbx & 0xffffffffffffff00) | 1;
    } else {
        v2 = (rbx & 0xffffffffffffff00) | (uint8_t)(*(uint32_u *)(*(uint64_u *)&g_14ab7f990 + 388) == 1);
    }
    if ((v1 & (uint8_t)sub_144fd1a30(this->f0x8_32, ((struct class_1461e0498 *)(this->f0x248_64)))) == 1) {
        v3 = (v2 & 0xffffffffffffff00) | ((uint8_t)v2 & this->f0x10_8);
    } else {
        v3 = 0;
    }
    return v3;
}

void sub_140f67af0(struct s_140f67af0_0 *a1, struct s_140f67af0_1 *a2)
{
    uint16_t v1, v8, v12, v13, v26, v30, v33, v37, v41, v45, v74, v102, v104, v123, v131, v134, v170;
    void *v2, *v55, *v57, *v58, *v59, *v60, *v61, *v62, *v64, *v68, *v85, *v87, *v88, *v89, *v90, *v91,
        *v92, *v94, *v95, *v112, *v114, *v115, *v116, *v117, *v118, *v119, *v121, *v122, *v142, *v144,
        *v145, *v146, *v147, *v148, *v149, *v151, *v152, *v178, *v180, *v181, *v182, *v183, *v184, *v185,
        *v187, *v188;
    uint64_t v3, v6, v27, v28, v29, v31, v32, v34, v35, v36, v38, v39, v40, v42, v43, v44, v46, v47, v51,
        v54, v56, v63, v76, v77, v79, v81, v84, v86, v93, v103, v105, v106, v108, v111, v113, v120, v124,
        v132, v133, v135, v136, v138, v141, v143, v150, v169, v171, v172, v174, v177, v179, v186;
    struct s_140f67af0_33 *v4;
    uint8_t v5;
    struct s_140f67af0_34 *v7;
    uint32_t v9, v10, v49, v50, v66, v67, v72, v75, v80, v159, v160, v161, v166, v167, v168;
    struct s_140f67af0_35 *v11;
    bool v14;
    struct s_140f67af0_36 *v15;
    struct s_140f67af0_37 *v16;
    struct s_140f67af0_38 *v17;
    struct s_140f67af0_39 *v18;
    struct s_140f67af0_40 *v19, *v100, *v125;
    struct s_140f67af0_41 *v20, *v101, *v126;
    struct s_140f67af0_42 *v21;
    struct s_140f67af0_43 *v22;
    struct s_140f67af0_44 *v23;
    struct s_140f67af0_45 *v24;
    struct s_140f67af0_48 *v25;
    struct s_140f67af0_55 *v48, *v78, *v107, *v137, *v173;
    struct s_140f67af0_56 *v52, *v53, *v82, *v83, *v109, *v110, *v139, *v140, *v175, *v176;
    struct s_140f67af0_57 *v65;
    struct s_140f67af0_58 *v69, *v96, *v127;
    struct s_140f67af0_59 *v70, *v97, *v128;
    struct s_140f67af0_60 *v71, *v129, *v155;
    struct s_140f67af0_61 *v73, *v130, *v156;
    struct s_140f67af0_62 *v98, *v153;
    struct s_140f67af0_63 *v99, *v154;
    struct s_140f67af0_64 *v157, *v164;
    int32_t v158, v165;
    struct s_140f67af0_65 *v162;
    struct s_140f67af0_66 *v163;
    uint8_t local_50[14];

    v1 = a1->f0xa2_16;
    v2 = ((char *)((void *)a1)) + 184;
    if (v1 != 0) {
        v3 = (uint32_t)v1 >> 2;
        sub_144da8e20(a2, v1, sub_144e3d460(a2, v1, v2, 80));
        *(uint16_u *)(((char *)((void *)a2)) + (v3 << 1) + 0x70c0) = 0;
    }
    v4 = ((struct s_140688af0_32 *)(*(ptr_u *)&g_148fdc570));
    v5 = (*(uint64_u *)&g_148d59c48 != 0) & a1->f0x10e_8;
    v6 = sub_144fd1a30(v4->f0x8_32, ((struct class_1461e0498 *)(v4->f0x248_64)));
    v7 = (struct s_140f67af0_34 *)a1->f0x28_64;
    v8 = *(uint16_u *)&g_14a943ab8;
    v9 = *(uint32_u *)&g_1499fecf8;
    v10 = *(uint32_u *)&g_1499fecfc;
    *(uint16_u *)&local_50[12] = v7->f0x16_16;
    *(uint32_u *)&local_50[8] = v7->f0x12_32;
    v11 = (struct s_140f67af0_35 *)v7->f0x8_64;
    if (v11 == NULL || (uint16_t)(v11->f0x12_16 - 1) >= v8) {
        v12 = v8;
    } else {
        a2->f0x121a4_8 = 1;
        v13 = *(uint16_u *)&local_50[12];
        *(uint32_u *)local_50 = *(uint32_u *)&local_50[8];
        *(uint16_u *)&local_50[4] = v13;
        sub_144dbce00(a2, 1, v11, ((struct s_140037f30_1 *)(local_50)), 261);
        v12 = *(uint16_u *)&g_14a943ab8;
    }
    v14 = v5 == 0;
    if (__builtin_expect(!!(!v14), 1)) {
        v15 = ((struct s_14005a470_37 *)(*(ptr_u *)&g_148d59c48));
        v16 = (struct s_140f67af0_37 *)v15->f0x8_64;
        if ((uint16_t)((uint32_t)v16->f0x12_16 - 1) < v12) {
            *(uint16_u *)&local_50[4] = v15->f0x1c_16;
            *(uint32_u *)local_50 = v15->f0x18_32;
            a2->f0x121a4_8 = 1;
            sub_144dbce00(a2, 0, v16, ((struct s_140037f30_1 *)(local_50)), 259);
            v12 = *(uint16_u *)&g_14a943ab8;
        }
        v17 = ((struct s_1401218b0_32 *)(*(ptr_u *)&g_1485644d8));
        if (v17 != NULL) {
            v18 = (struct s_140f67af0_39 *)v17->f0x8_64;
            if ((uint16_t)((uint32_t)v18->f0x12_16 - 1) < v12) {
                *(uint16_u *)&local_50[4] = v17->f0x16_16;
                *(uint32_u *)local_50 = v17->f0x12_32;
                a2->f0x121a4_8 = 1;
                sub_144dbce00(a2, 1, v18, ((struct s_140037f30_1 *)(local_50)), 261);
                v12 = *(uint16_u *)&g_14a943ab8;
            }
        }
    }
    v19 = (struct s_140f67af0_40 *)a1->f0x40_64;
    if (v19 != NULL) {
        v20 = (struct s_140f67af0_41 *)v19->f0x8_64;
        if ((uint16_t)((uint32_t)v20->f0x12_16 - 1) < v12) {
            *(uint16_u *)&local_50[4] = v19->f0x16_16;
            *(uint32_u *)local_50 = v19->f0x12_32;
            a2->f0x121a4_8 = 1;
            sub_144dbce00(a2, 1, v20, ((struct s_140037f30_1 *)(local_50)), 261);
            v12 = *(uint16_u *)&g_14a943ab8;
        }
    }
    v21 = (struct s_140f67af0_42 *)sub_1401a5170();
    if (v21 != NULL) {
        v22 = (struct s_140f67af0_43 *)v21->f0x8_64;
        if ((uint16_t)((uint32_t)v22->f0x12_16 - 1) < v12) {
            *(uint16_u *)&local_50[4] = v21->f0x16_16;
            *(uint32_u *)local_50 = v21->f0x12_32;
            a2->f0x121a4_8 = 1;
            sub_144dbce00(a2, 1, v22, ((struct s_140037f30_1 *)(local_50)), 259);
            v12 = *(uint16_u *)&g_14a943ab8;
        }
    }
    v23 = (struct s_140f67af0_44 *)sub_1403db280();
    if ((uint16_t)((uint32_t)v23->f0x12_16 - 1) < v12) {
        a2->f0x121a4_8 = 1;
        *(uint32_u *)local_50 = 0xffffffff;
        *(uint16_u *)&local_50[4] = 0xffff;
        sub_144dbce00(a2, 0, v23, ((struct s_140037f30_1 *)(local_50)), 259);
    }
    v24 = (struct s_140f67af0_45 *)sub_1425f3d20();
    if (v24 != NULL) {
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
        }
        if ((uint16_t)(v24->f0x12_16 - 1) < *(uint16_u *)&g_14a943ab8) {
            v25 = ((struct s_140004430_0 *)(*(ptr_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4776)));
            v25->f0x121a4_8 = 1;
            *(uint32_u *)local_50 = 0xffffffff;
            *(uint16_u *)&local_50[4] = 0xffff;
            sub_144dbce00(v25, 0, v24, ((struct s_140037f30_1 *)(local_50)), 259);
        }
    }
    if (v24 == NULL) {
        v24 = ((struct s_140032520_39 *)(*(ptr_u *)&g_14a958670));
    }
    v26 = a1->f0xa8_16;
    if (v26 != 0) {
        v27 = v24->f0x28_64;
        v28 = (uint32_t)v26 >> 2;
        v29 = (uint64_t)a2 + (v28 << 3) + 64;
        if (*(uint64_u *)v29 != v27) {
            *(uint64_u *)v29 = v27;
            a2->f0x20_64 = a2->f0x20_64 | ((uint64_t)1 << ((uint8_t)v26 & 3));
            sub_144d9dcb0(a2, v26, 0);
            *(uint16_u *)(((char *)((void *)a2)) + (v28 << 1) + 0x6200) = 0;
        }
    }
    v30 = a1->f0x70_16;
    if (v30 != 0) {
        v31 = a1->f0x40_64;
        v32 = (uint64_t)a2 + ((uint64_t)((uint32_t)v30 >> 2) << 3) + 0x39c0;
        if (*(uint64_u *)v32 != v31) {
            *(uint64_u *)v32 = v31;
            a2->f0x20_64 = a2->f0x20_64 | ((uint64_t)16 << ((uint8_t)v30 & 3));
        }
    }
    v33 = a1->f0x98_16;
    if (v33 != 0) {
        v34 = (uint32_t)v33 >> 2;
        v35 = *(uint64_u *)(*(uint64_u *)(*(uint64_u *)&g_148d7aac8 + 8) + 40);
        v36 = (uint64_t)a2 + (v34 << 3) + 64;
        if (*(uint64_u *)v36 != v35) {
            *(uint64_u *)v36 = v35;
            a2->f0x20_64 = a2->f0x20_64 | ((uint64_t)1 << ((uint8_t)v33 & 3));
            sub_144d9dcb0(a2, v33, 0);
            *(uint16_u *)(((char *)((void *)a2)) + (v34 << 1) + 0x6200) = 0;
        }
    }
    v37 = a1->f0x8c_16;
    if (v37 != 0) {
        v38 = (uint32_t)v37 >> 2;
        v39 = *(uint64_u *)(*(uint64_u *)(*(uint64_u *)&g_148d7a9a8 + 8) + 40);
        v40 = (uint64_t)a2 + (v38 << 3) + 64;
        if (*(uint64_u *)v40 != v39) {
            *(uint64_u *)v40 = v39;
            a2->f0x20_64 = a2->f0x20_64 | ((uint64_t)1 << ((uint8_t)v37 & 3));
            sub_144d9dcb0(a2, v37, 0);
            *(uint16_u *)(((char *)((void *)a2)) + (v38 << 1) + 0x6200) = 0;
        }
    }
    if (!v14) {
        v41 = a1->f0x9a_16;
        if (v41 != 0) {
            v42 = (uint32_t)v41 >> 2;
            v43 = *(uint64_u *)(*(uint64_u *)(*(uint64_u *)&g_148d59c48 + 8) + 40);
            v44 = (uint64_t)a2 + (v42 << 3) + 64;
            if (*(uint64_u *)v44 != v43) {
                *(uint64_u *)v44 = v43;
                a2->f0x20_64 = a2->f0x20_64 | ((uint64_t)1 << ((uint8_t)v41 & 3));
                sub_144d9dcb0(a2, v41, 0);
                *(uint16_u *)(((char *)((void *)a2)) + (v42 << 1) + 0x6200) = 0;
            }
        }
        v45 = a1->f0x9c_16;
        if (v45 != 0) {
            v46 = *(uint64_u *)&g_1485644d8;
            v47 = (uint64_t)a2 + ((uint64_t)((uint32_t)v45 >> 2) << 3) + 0x39c0;
            if (*(uint64_u *)v47 != v46) {
                *(uint64_u *)v47 = v46;
                a2->f0x20_64 = a2->f0x20_64 | ((uint64_t)16 << ((uint8_t)v45 & 3));
            }
        }
    }
    v48 = (struct s_140f67af0_55 *)a1->f0x0_64;
    v49 = v9 + 15;
    v50 = v10 + 15;
    v51 = v48->f0xc70_64 + (uint64_t)((*(uint32_u *)(v48->f0xc68_64 + ((uint64_t)a1->f0x84_8 << 2)) >> 15) & 0x1ff) * 24;
    a2->f0x12298_64 = v51 + 24;
    v52 = ((struct s_140004430_0 *)(*(ptr_u *)(v48->f0xc60_64 + ((uint64_t)*(uint8_t *)(v51 + 29) << 3))));
    v53 = (struct s_140f67af0_56 *)a2->f0x10_64;
    if (v53 != v52) {
        if (__builtin_expect(!!(v52 == NULL || v53 == NULL), 0)) {
            v54 = 0x700002f0ff;
        } else {
            v55 = (void *)v53->f0xe8_64;
            if (v55 == NULL) {
                v56 = 4113;
            } else {
                v57 = (void *)v52->f0xe8_64;
                if (v57 == NULL) {
                    v56 = 4113;
                } else if (*(uint64_u *)v55 != *(uint64_u *)v57) {
                    v56 = 4113;
                } else if (v52->f0x108_8 != v53->f0x108_8) {
                    v56 = 4113;
                } else {
                    v56 = 0;
                }
            }
            v58 = (void *)v53->f0xf0_64;
            if (v58 == NULL) {
                v56 = v56 | 0x2022;
            } else {
                v59 = (void *)v52->f0xf0_64;
                if (v59 == NULL) {
                    v56 = v56 | 0x2022;
                } else if (*(uint64_u *)v58 != *(uint64_u *)v59) {
                    v56 = v56 | 0x2022;
                } else if (v52->f0x109_8 != v53->f0x109_8) {
                    v56 = v56 | 0x2022;
                }
            }
            v60 = (void *)v53->f0xf8_64;
            if (v60 == NULL) {
                v56 = v56 | 0x4044;
            } else {
                v61 = (void *)v52->f0xf8_64;
                if (v61 == NULL) {
                    v56 = v56 | 0x4044;
                } else if (*(uint64_u *)v60 != *(uint64_u *)v61) {
                    v56 = v56 | 0x4044;
                } else if (v52->f0x10a_8 != v53->f0x10a_8) {
                    v56 = v56 | 0x4044;
                }
            }
            v62 = (void *)v53->f0x100_64;
            if (v62 == NULL) {
                v63 = v56 | 0x8088;
                v54 = v63 | 0x20000;
            } else {
                v64 = (void *)v52->f0x100_64;
                if (v64 == NULL) {
                    v56 = v56 | 0x8088;
                } else if (*(uint64_u *)v62 != *(uint64_u *)v64) {
                    v56 = v56 | 0x8088;
                } else if (v52->f0x10b_8 != v53->f0x10b_8) {
                    v56 = v56 | 0x8088;
                }
                v54 = v56 | 0x20000;
            }
        }
        a2->f0x10_64 = (uint64_t)v52;
        a2->f0x20_64 = a2->f0x20_64 | v54;
    }
    v65 = ((struct s_140688af0_32 *)(*(ptr_u *)&g_148fdc570));
    v66 = v49 >> 4;
    v67 = v50 >> 4;
    if ((uint8_t)sub_144fd1a30(v65->f0x8_32, ((struct class_1461e0498 *)(v65->f0x248_64))) != 0) {
        sub_1435d7510();
    }
    a2->f0x121a4_8 = 1;
    sub_140056a20(a2, (v66 + 7) >> 3, ((uint64_t)(v67 + 5) * 0x2aaaaaab) >> 32, 1);
    if ((*(uint32_u *)a2->f0x12198_64 & 0xc000000) == 0) {
        if (__builtin_expect(!!((uint8_t)sub_144e88f60(a2) != 0), 0)) {
            v68 = (void *)a2->f0x12198_64;
            while ((*(uint32_u *)v68 & 0xe000000) != 0x2000000) {
                sub_140037a50(v68, 0, 1);
            }
            sub_140056cb0(a2, __noarg, __noarg);
        }
    }
    v69 = (struct s_140f67af0_58 *)a1->f0x58_64;
    if (v69 != NULL) {
        v70 = (struct s_140f67af0_59 *)v69->f0x8_64;
        if ((uint16_t)(v70->f0x12_16 - 1) < *(uint16_u *)&g_14a943ab8) {
            *(uint16_u *)&local_50[4] = v69->f0x16_16;
            *(uint32_u *)local_50 = v69->f0x12_32;
            a2->f0x121a4_8 = 1;
            sub_144dbce00(a2, 1, v70, ((struct s_140037f30_1 *)(local_50)), 261);
        }
    }
    v71 = (struct s_140f67af0_60 *)a1->f0x30_64;
    v72 = v67 * v66;
    if (v71 != NULL) {
        v73 = (struct s_140f67af0_61 *)v71->f0x8_64;
        if ((uint16_t)(v73->f0x12_16 - 1) < *(uint16_u *)&g_14a943ab8) {
            *(uint16_u *)&local_50[4] = v71->f0x16_16;
            *(uint32_u *)local_50 = v71->f0x12_32;
            a2->f0x121a4_8 = 1;
            sub_144dbce00(a2, 1, v73, ((struct s_140037f30_1 *)(local_50)), 261);
        }
    }
    v74 = a1->f0x72_16;
    v75 = v72 + 1023;
    if (v74 != 0) {
        v76 = a1->f0x58_64;
        v77 = (uint64_t)a2 + ((uint64_t)((uint32_t)v74 >> 2) << 3) + 0x39c0;
        if (*(uint64_u *)v77 != v76) {
            *(uint64_u *)v77 = v76;
            a2->f0x20_64 = a2->f0x20_64 | ((uint64_t)16 << ((uint8_t)v74 & 3));
        }
    }
    v78 = (struct s_140f67af0_55 *)a1->f0x0_64;
    v79 = (uint8_t)v6;
    v80 = v75 >> 10;
    v81 = v78->f0xc70_64 + (((*(uint32_u *)(v78->f0xc68_64 + ((uint64_t)a1->f0x84_8 << 2)) >> 15) & 0x1ff) + v79 + 2) * 24;
    a2->f0x12298_64 = v81;
    v82 = ((struct s_140004430_0 *)(*(ptr_u *)(v78->f0xc60_64 + ((uint64_t)*(uint8_t *)(v81 + 5) << 3))));
    v83 = (struct s_140f67af0_56 *)a2->f0x10_64;
    if (v83 != v82) {
        if (__builtin_expect(!!(v82 == NULL || v83 == NULL), 0)) {
            v84 = 0x700002f0ff;
        } else {
            v85 = (void *)v83->f0xe8_64;
            if (v85 == NULL) {
                v86 = 4113;
            } else {
                v87 = (void *)v82->f0xe8_64;
                if (v87 == NULL) {
                    v86 = 4113;
                } else if (*(uint64_u *)v85 != *(uint64_u *)v87) {
                    v86 = 4113;
                } else if (v82->f0x108_8 != v83->f0x108_8) {
                    v86 = 4113;
                } else {
                    v86 = 0;
                }
            }
            v88 = (void *)v83->f0xf0_64;
            if (v88 == NULL) {
                v86 = v86 | 0x2022;
            } else {
                v89 = (void *)v82->f0xf0_64;
                if (v89 == NULL) {
                    v86 = v86 | 0x2022;
                } else if (*(uint64_u *)v88 != *(uint64_u *)v89) {
                    v86 = v86 | 0x2022;
                } else if (v82->f0x109_8 != v83->f0x109_8) {
                    v86 = v86 | 0x2022;
                }
            }
            v90 = (void *)v83->f0xf8_64;
            if (v90 == NULL) {
                v86 = v86 | 0x4044;
            } else {
                v91 = (void *)v82->f0xf8_64;
                if (v91 == NULL) {
                    v86 = v86 | 0x4044;
                } else if (*(uint64_u *)v90 != *(uint64_u *)v91) {
                    v86 = v86 | 0x4044;
                } else if (v82->f0x10a_8 != v83->f0x10a_8) {
                    v86 = v86 | 0x4044;
                }
            }
            v92 = (void *)v83->f0x100_64;
            if (v92 == NULL) {
                v93 = v86 | 0x8088;
                v84 = v93 | 0x20000;
            } else {
                v94 = (void *)v82->f0x100_64;
                if (v94 == NULL) {
                    v86 = v86 | 0x8088;
                } else if (*(uint64_u *)v92 != *(uint64_u *)v94) {
                    v86 = v86 | 0x8088;
                } else if (v82->f0x10b_8 != v83->f0x10b_8) {
                    v86 = v86 | 0x8088;
                }
                v84 = v86 | 0x20000;
            }
        }
        a2->f0x10_64 = (uint64_t)v82;
        a2->f0x20_64 = a2->f0x20_64 | v84;
    }
    a2->f0x121a4_8 = 1;
    sub_140056a20(a2, v80, 1, 1);
    if (__builtin_expect(!!((*(uint32_u *)a2->f0x12198_64 & 0xc000000) == 0), 0)) {
        if (__builtin_expect(!!((uint8_t)sub_144e88f60(a2) != 0), 0)) {
            v95 = (void *)a2->f0x12198_64;
            while ((*(uint32_u *)v95 & 0xe000000) != 0x2000000) {
                sub_140037a50(v95, 0, 1);
            }
            sub_140056cb0(a2, __noarg, __noarg);
        }
    }
    v96 = (struct s_140f67af0_58 *)a1->f0x58_64;
    if (v96 != NULL) {
        v97 = (struct s_140f67af0_59 *)v96->f0x8_64;
        if ((uint16_t)(v97->f0x12_16 - 1) < *(uint16_u *)&g_14a943ab8) {
            *(uint16_u *)&local_50[4] = v96->f0x16_16;
            *(uint32_u *)local_50 = v96->f0x12_32;
            a2->f0x121a4_8 = 1;
            sub_144dbce00(a2, 1, v97, ((struct s_140037f30_1 *)(local_50)), 261);
        }
    }
    v98 = (struct s_140f67af0_62 *)a1->f0x18_64;
    if (v98 != NULL) {
        v99 = (struct s_140f67af0_63 *)v98->f0x8_64;
        if ((uint16_t)(v99->f0x12_16 - 1) < *(uint16_u *)&g_14a943ab8) {
            *(uint16_u *)&local_50[4] = v98->f0x16_16;
            *(uint32_u *)local_50 = v98->f0x12_32;
            a2->f0x121a4_8 = 1;
            sub_144dbce00(a2, 1, v99, ((struct s_140037f30_1 *)(local_50)), 261);
        }
    }
    v100 = (struct s_140f67af0_40 *)a1->f0x40_64;
    if (v100 != NULL) {
        v101 = (struct s_140f67af0_41 *)v100->f0x8_64;
        if ((uint16_t)(v101->f0x12_16 - 1) < *(uint16_u *)&g_14a943ab8) {
            *(uint16_u *)&local_50[4] = v100->f0x16_16;
            *(uint32_u *)local_50 = v100->f0x12_32;
            a2->f0x121a4_8 = 1;
            sub_144dbce00(a2, 1, v101, ((struct s_140037f30_1 *)(local_50)), 261);
            v100 = (struct s_140f67af0_40 *)a1->f0x40_64;
        }
    }
    v102 = a1->f0x70_16;
    if (v102 != 0) {
        v103 = (uint64_t)a2 + ((uint64_t)((uint32_t)v102 >> 2) << 3) + 0x39c0;
        if (*(uint64_u *)v103 != (uint64_t)v100) {
            *(ptr_u *)v103 = v100;
            a2->f0x20_64 = a2->f0x20_64 | ((uint64_t)16 << ((uint8_t)v102 & 3));
        }
    }
    v104 = a1->f0x72_16;
    if (v104 != 0) {
        v105 = a1->f0x58_64;
        v106 = (uint64_t)a2 + ((uint64_t)((uint32_t)v104 >> 2) << 3) + 0x39c0;
        if (*(uint64_u *)v106 != v105) {
            *(uint64_u *)v106 = v105;
            a2->f0x20_64 = a2->f0x20_64 | ((uint64_t)16 << ((uint8_t)v104 & 3));
        }
    }
    v107 = (struct s_140f67af0_55 *)a1->f0x0_64;
    v108 = v107->f0xc70_64 + (uint64_t)((*(uint32_u *)(v107->f0xc68_64 + ((uint64_t)a1->f0x84_8 << 2)) >> 15) & 0x1ff) * 24;
    a2->f0x12298_64 = v108 + 96;
    v109 = ((struct s_140004430_0 *)(*(ptr_u *)(v107->f0xc60_64 + ((uint64_t)*(uint8_t *)(v108 + 101) << 3))));
    v110 = (struct s_140f67af0_56 *)a2->f0x10_64;
    if (v110 != v109) {
        if (__builtin_expect(!!(v109 == NULL || v110 == NULL), 0)) {
            v111 = 0x700002f0ff;
        } else {
            v112 = (void *)v110->f0xe8_64;
            if (v112 == NULL) {
                v113 = 4113;
            } else {
                v114 = (void *)v109->f0xe8_64;
                if (v114 == NULL) {
                    v113 = 4113;
                } else if (*(uint64_u *)v112 != *(uint64_u *)v114) {
                    v113 = 4113;
                } else if (v109->f0x108_8 != v110->f0x108_8) {
                    v113 = 4113;
                } else {
                    v113 = 0;
                }
            }
            v115 = (void *)v110->f0xf0_64;
            if (v115 == NULL) {
                v113 = v113 | 0x2022;
            } else {
                v116 = (void *)v109->f0xf0_64;
                if (v116 == NULL) {
                    v113 = v113 | 0x2022;
                } else if (*(uint64_u *)v115 != *(uint64_u *)v116) {
                    v113 = v113 | 0x2022;
                } else if (v109->f0x109_8 != v110->f0x109_8) {
                    v113 = v113 | 0x2022;
                }
            }
            v117 = (void *)v110->f0xf8_64;
            if (v117 == NULL) {
                v113 = v113 | 0x4044;
            } else {
                v118 = (void *)v109->f0xf8_64;
                if (v118 == NULL) {
                    v113 = v113 | 0x4044;
                } else if (*(uint64_u *)v117 != *(uint64_u *)v118) {
                    v113 = v113 | 0x4044;
                } else if (v109->f0x10a_8 != v110->f0x10a_8) {
                    v113 = v113 | 0x4044;
                }
            }
            v119 = (void *)v110->f0x100_64;
            if (v119 == NULL) {
                v120 = v113 | 0x8088;
                v111 = v120 | 0x20000;
            } else {
                v121 = (void *)v109->f0x100_64;
                if (v121 == NULL) {
                    v113 = v113 | 0x8088;
                } else if (*(uint64_u *)v119 != *(uint64_u *)v121) {
                    v113 = v113 | 0x8088;
                } else if (v109->f0x10b_8 != v110->f0x10b_8) {
                    v113 = v113 | 0x8088;
                }
                v111 = v113 | 0x20000;
            }
        }
        a2->f0x10_64 = (uint64_t)v109;
        a2->f0x20_64 = a2->f0x20_64 | v111;
    }
    a2->f0x121a4_8 = 1;
    sub_140056a20(a2, 1, 1, 1);
    if (__builtin_expect(!!((*(uint32_u *)a2->f0x12198_64 & 0xc000000) == 0), 0)) {
        if (__builtin_expect(!!((uint8_t)sub_144e88f60(a2) != 0), 0)) {
            v122 = (void *)a2->f0x12198_64;
            while ((*(uint32_u *)v122 & 0xe000000) != 0x2000000) {
                sub_140037a50(v122, 0, 1);
            }
            sub_140056cb0(a2, __noarg, __noarg);
        }
    }
    v123 = a1->f0xa2_16;
    if (v123 != 0) {
        v124 = (uint32_t)v123 >> 2;
        sub_144da8e20(a2, v123, sub_144e3d460(a2, v123, v2, 80));
        *(uint16_u *)(((char *)((void *)a2)) + (v124 << 1) + 0x70c0) = 0;
    }
    v125 = (struct s_140f67af0_40 *)a1->f0x40_64;
    if (v125 != NULL) {
        v126 = (struct s_140f67af0_41 *)v125->f0x8_64;
        if ((uint16_t)(v126->f0x12_16 - 1) < *(uint16_u *)&g_14a943ab8) {
            *(uint16_u *)&local_50[4] = v125->f0x16_16;
            *(uint32_u *)local_50 = v125->f0x12_32;
            a2->f0x121a4_8 = 1;
            sub_144dbce00(a2, 1, v126, ((struct s_140037f30_1 *)(local_50)), 261);
        }
    }
    v127 = (struct s_140f67af0_58 *)a1->f0x58_64;
    if (v127 != NULL) {
        v128 = (struct s_140f67af0_59 *)v127->f0x8_64;
        if ((uint16_t)(v128->f0x12_16 - 1) < *(uint16_u *)&g_14a943ab8) {
            *(uint16_u *)&local_50[4] = v127->f0x16_16;
            *(uint32_u *)local_50 = v127->f0x12_32;
            a2->f0x121a4_8 = 1;
            sub_144dbce00(a2, 1, v128, ((struct s_140037f30_1 *)(local_50)), 261);
        }
    }
    v129 = (struct s_140f67af0_60 *)a1->f0x30_64;
    if (v129 != NULL) {
        v130 = (struct s_140f67af0_61 *)v129->f0x8_64;
        if ((uint16_t)(v130->f0x12_16 - 1) < *(uint16_u *)&g_14a943ab8) {
            *(uint16_u *)&local_50[4] = v129->f0x16_16;
            *(uint32_u *)local_50 = v129->f0x12_32;
            a2->f0x121a4_8 = 1;
            sub_144dbce00(a2, 1, v130, ((struct s_140037f30_1 *)(local_50)), 261);
        }
    }
    v131 = a1->f0x70_16;
    if (v131 != 0) {
        v132 = a1->f0x40_64;
        v133 = (uint64_t)a2 + ((uint64_t)((uint32_t)v131 >> 2) << 3) + 0x39c0;
        if (*(uint64_u *)v133 != v132) {
            *(uint64_u *)v133 = v132;
            a2->f0x20_64 = a2->f0x20_64 | ((uint64_t)16 << ((uint8_t)v131 & 3));
        }
    }
    v134 = a1->f0x72_16;
    if (v134 != 0) {
        v135 = a1->f0x58_64;
        v136 = (uint64_t)a2 + ((uint64_t)((uint32_t)v134 >> 2) << 3) + 0x39c0;
        if (*(uint64_u *)v136 != v135) {
            *(uint64_u *)v136 = v135;
            a2->f0x20_64 = a2->f0x20_64 | ((uint64_t)16 << ((uint8_t)v134 & 3));
        }
    }
    v137 = (struct s_140f67af0_55 *)a1->f0x0_64;
    v138 = v137->f0xc70_64 + (v79 + ((*(uint32_u *)(v137->f0xc68_64 + ((uint64_t)a1->f0x84_8 << 2)) >> 15) & 0x1ff) + 5) * 24;
    a2->f0x12298_64 = v138;
    v139 = ((struct s_140004430_0 *)(*(ptr_u *)(v137->f0xc60_64 + ((uint64_t)*(uint8_t *)(v138 + 5) << 3))));
    v140 = (struct s_140f67af0_56 *)a2->f0x10_64;
    if (v140 != v139) {
        if (__builtin_expect(!!(v139 == NULL || v140 == NULL), 0)) {
            v141 = 0x700002f0ff;
        } else {
            v142 = (void *)v140->f0xe8_64;
            if (v142 == NULL) {
                v143 = 4113;
            } else {
                v144 = (void *)v139->f0xe8_64;
                if (v144 == NULL) {
                    v143 = 4113;
                } else if (*(uint64_u *)v142 != *(uint64_u *)v144) {
                    v143 = 4113;
                } else if (v139->f0x108_8 != v140->f0x108_8) {
                    v143 = 4113;
                } else {
                    v143 = 0;
                }
            }
            v145 = (void *)v140->f0xf0_64;
            if (v145 == NULL) {
                v143 = v143 | 0x2022;
            } else {
                v146 = (void *)v139->f0xf0_64;
                if (v146 == NULL) {
                    v143 = v143 | 0x2022;
                } else if (*(uint64_u *)v145 != *(uint64_u *)v146) {
                    v143 = v143 | 0x2022;
                } else if (v139->f0x109_8 != v140->f0x109_8) {
                    v143 = v143 | 0x2022;
                }
            }
            v147 = (void *)v140->f0xf8_64;
            if (v147 == NULL) {
                v143 = v143 | 0x4044;
            } else {
                v148 = (void *)v139->f0xf8_64;
                if (v148 == NULL) {
                    v143 = v143 | 0x4044;
                } else if (*(uint64_u *)v147 != *(uint64_u *)v148) {
                    v143 = v143 | 0x4044;
                } else if (v139->f0x10a_8 != v140->f0x10a_8) {
                    v143 = v143 | 0x4044;
                }
            }
            v149 = (void *)v140->f0x100_64;
            if (v149 == NULL) {
                v150 = v143 | 0x8088;
                v141 = v150 | 0x20000;
            } else {
                v151 = (void *)v139->f0x100_64;
                if (v151 == NULL) {
                    v143 = v143 | 0x8088;
                } else if (*(uint64_u *)v149 != *(uint64_u *)v151) {
                    v143 = v143 | 0x8088;
                } else if (v139->f0x10b_8 != v140->f0x10b_8) {
                    v143 = v143 | 0x8088;
                }
                v141 = v143 | 0x20000;
            }
        }
        a2->f0x10_64 = (uint64_t)v139;
        a2->f0x20_64 = a2->f0x20_64 | v141;
    }
    a2->f0x121a4_8 = 1;
    sub_140056a20(a2, v80, 1, 1);
    if (__builtin_expect(!!((*(uint32_u *)a2->f0x12198_64 & 0xc000000) == 0), 0)) {
        if ((uint8_t)sub_144e88f60(a2) != 0) {
            v152 = (void *)a2->f0x12198_64;
            while ((*(uint32_u *)v152 & 0xe000000) != 0x2000000) {
                sub_140037a50(v152, 0, 1);
            }
            sub_140056cb0(a2, __noarg, __noarg);
        }
    }
    v153 = (struct s_140f67af0_62 *)a1->f0x18_64;
    if (v153 != NULL) {
        v154 = (struct s_140f67af0_63 *)v153->f0x8_64;
        if ((uint16_t)(v154->f0x12_16 - 1) < *(uint16_u *)&g_14a943ab8) {
            *(uint16_u *)&local_50[4] = v153->f0x16_16;
            *(uint32_u *)local_50 = v153->f0x12_32;
            a2->f0x121a4_8 = 1;
            sub_144dbce00(a2, 1, v154, ((struct s_140037f30_1 *)(local_50)), 262);
        }
    }
    v155 = (struct s_140f67af0_60 *)a1->f0x30_64;
    if (v155 != NULL) {
        v156 = (struct s_140f67af0_61 *)v155->f0x8_64;
        if ((uint16_t)(v156->f0x12_16 - 1) < *(uint16_u *)&g_14a943ab8) {
            *(uint16_u *)&local_50[4] = v155->f0x16_16;
            *(uint32_u *)local_50 = v155->f0x12_32;
            a2->f0x121a4_8 = 1;
            sub_144dbce00(a2, 1, v156, ((struct s_140037f30_1 *)(local_50)), 261);
        }
    }
    if (a1->f0x124_8 != 1) {
        return;
    }
    v157 = (struct s_140f67af0_64 *)a1->f0xb0_64;
    v158 = v157->f0x50_32;
    if (v158 < 0 && (((*(uint32_u *)&g_14a9437ac << 4) ^ v158) & 0x7ffffff0) != 0) {
        v159 = (uint32_t)sub_144f244b0((uint8_t)v157->f0x54_32, (uint32_t)(v158 + 1) & 0xf);
        v160 = atomic_cas32((uint64_t)&v157->f0x50_32, (uint32_t)v158, v159);
        v161 = v159;
    } else {
        v161 = v158;
    }
    v162 = ((struct s_1401218b0_32 *)(*(ptr_u *)(((char *)((void *)v157)) + ((uint64_t)(uint32_t)sub_144f244b0((uint8_t)v157->f0x54_32, v161 & 0xf) << 3) + 88)));
    if (v162 != NULL) {
        v163 = (struct s_140f67af0_66 *)v162->f0x8_64;
        if ((uint16_t)(v163->f0x12_16 - 1) < *(uint16_u *)&g_14a943ab8) {
            *(uint16_u *)&local_50[4] = v162->f0x16_16;
            *(uint32_u *)local_50 = v162->f0x12_32;
            a2->f0x121a4_8 = 1;
            sub_144dbce00(a2, 1, v163, ((struct s_140037f30_1 *)(local_50)), 261);
        }
    }
    v164 = (struct s_140f67af0_64 *)a1->f0xb0_64;
    v165 = v164->f0x50_32;
    if (v165 < 0 && (((*(uint32_u *)&g_14a9437ac << 4) ^ v165) & 0x7ffffff0) != 0) {
        v166 = (uint32_t)sub_144f244b0((uint8_t)v164->f0x54_32, (uint32_t)(v165 + 1) & 0xf);
        v167 = atomic_cas32((uint64_t)&v164->f0x50_32, (uint32_t)v165, v166);
        v168 = v166;
    } else {
        v168 = v165;
    }
    v169 = sub_144f244b0((uint8_t)v164->f0x54_32, v168 & 0xf);
    v170 = a1->f0x74_16;
    if (v170 != 0) {
        v171 = *(uint64_u *)(((char *)((void *)v164)) + ((uint64_t)(uint32_t)v169 << 3) + 88);
        v172 = (uint64_t)a2 + ((uint64_t)((uint32_t)v170 >> 2) << 3) + 0x39c0;
        if (*(uint64_u *)v172 != v171) {
            *(uint64_u *)v172 = v171;
            a2->f0x20_64 = a2->f0x20_64 | ((uint64_t)16 << ((uint8_t)v170 & 3));
        }
    }
    v173 = (struct s_140f67af0_55 *)a1->f0x0_64;
    v174 = v173->f0xc70_64 + (uint64_t)((*(uint32_u *)(v173->f0xc68_64 + ((uint64_t)a1->f0x84_8 << 2)) >> 15) & 0x1ff) * 24;
    a2->f0x12298_64 = v174 + 168;
    v175 = ((struct s_140004430_0 *)(*(ptr_u *)(v173->f0xc60_64 + ((uint64_t)*(uint8_t *)(v174 + 173) << 3))));
    v176 = (struct s_140f67af0_56 *)a2->f0x10_64;
    if (v176 != v175) {
        if (__builtin_expect(!!(v175 == NULL || v176 == NULL), 0)) {
            v177 = 0x700002f0ff;
        } else {
            v178 = (void *)v176->f0xe8_64;
            if (v178 == NULL) {
                v179 = 4113;
            } else {
                v180 = (void *)v175->f0xe8_64;
                if (v180 == NULL) {
                    v179 = 4113;
                } else if (*(uint64_u *)v178 != *(uint64_u *)v180) {
                    v179 = 4113;
                } else if (v175->f0x108_8 != v176->f0x108_8) {
                    v179 = 4113;
                } else {
                    v179 = 0;
                }
            }
            v181 = (void *)v176->f0xf0_64;
            if (v181 == NULL) {
                v179 = v179 | 0x2022;
            } else {
                v182 = (void *)v175->f0xf0_64;
                if (v182 == NULL) {
                    v179 = v179 | 0x2022;
                } else if (*(uint64_u *)v181 != *(uint64_u *)v182) {
                    v179 = v179 | 0x2022;
                } else if (v175->f0x109_8 != v176->f0x109_8) {
                    v179 = v179 | 0x2022;
                }
            }
            v183 = (void *)v176->f0xf8_64;
            if (v183 == NULL) {
                v179 = v179 | 0x4044;
            } else {
                v184 = (void *)v175->f0xf8_64;
                if (v184 == NULL) {
                    v179 = v179 | 0x4044;
                } else if (*(uint64_u *)v183 != *(uint64_u *)v184) {
                    v179 = v179 | 0x4044;
                } else if (v175->f0x10a_8 != v176->f0x10a_8) {
                    v179 = v179 | 0x4044;
                }
            }
            v185 = (void *)v176->f0x100_64;
            if (v185 == NULL) {
                v186 = v179 | 0x8088;
                v177 = v186 | 0x20000;
            } else {
                v187 = (void *)v175->f0x100_64;
                if (v187 == NULL) {
                    v179 = v179 | 0x8088;
                } else if (*(uint64_u *)v185 != *(uint64_u *)v187) {
                    v179 = v179 | 0x8088;
                } else if (v175->f0x10b_8 != v176->f0x10b_8) {
                    v179 = v179 | 0x8088;
                }
                v177 = v179 | 0x20000;
            }
        }
        a2->f0x10_64 = (uint64_t)v175;
        a2->f0x20_64 = a2->f0x20_64 | v177;
    }
    a2->f0x121a4_8 = 1;
    sub_140056a20(a2, 1, 1, 1);
    if (__builtin_expect(!!((*(uint32_u *)a2->f0x12198_64 & 0xc000000) != 0), 1)) {
        return;
    }
    if (__builtin_expect(!!((uint8_t)sub_144e88f60(a2) == 0), 0)) {
        return;
    }
    v188 = (void *)a2->f0x12198_64;
    while ((*(uint32_u *)v188 & 0xe000000) != 0x2000000) {
        sub_140037a50(v188, 0, 1);
    }
    sub_140056cb0(a2, __noarg, __noarg); return;
}
