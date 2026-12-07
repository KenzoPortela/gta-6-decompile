#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vfx/vfx_1424fa420.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/renderer/renderer_14002cd70.h"
#include "americas/src/sub_story/game/renderer/renderer_140096e60.h"
#include "americas/src/sub_story/game/physics/physics_1402c16c0.h"
#include "americas/src/sub_story/game/renderer/renderer_141706d20.h"
#include "americas/src/sub_story/game/script/script_14196df30.h"
#include "americas/src/sub_story/game/camera/camera_144e24ee0.h"
#include "americas/src/sub_story/game/peds/peds_144e404f0.h"
#include "americas/src/sub_story/game/audio/audio_1451332f0.h"
#include "americas/src/sub_story/game/physics/physics_14518c6d0.h"
#include "americas/src/sub_story/game/renderer/renderer_1453722e0.h"
#include "americas/src/sub_story/game/task/ai_145647140.h"
#include "americas/src/sub_story/game/system/system_145eb4010.h"

void sub_1424fa420(void *a1, void *a2, uint128_t a3, uint8_t a4)
{
    uint128_t v1, v10, v11, v12, v13, v14, v15, v16, v17, v19, v22, v23, v24, v25, v26, v27, v28, v29,
        v30, v31, v32, v33, v34, v35, v36, v37, v38, v39, v40, v41, v42, v43, v44, v45, v46, v47, v51,
        v53, v54, v55, v56, v57, v58, v59, v60, v61, v62, v63, v64, v65, v66, v67, v69, v70, v71;
    struct s_1402c6290_0 *v2;
    v256_t v3, v4, v5;
    uint64_t v6, v7, v8, v9, v48;
    int32_t v18, v49, v52, v68;
    float v20, v21, v50, v72;
    uint8_t local_4599;
    uint8_t local_4598[16];
    uint128_t local_4588;
    uint128_t local_4578;
    uint128_t local_4568;
    uint128_t local_4558;
    uint128_t local_4548;
    uint128_t local_4538;
    uint128_t local_4528;
    uint128_t local_4518;
    uint128_t local_4508;
    uint128_t local_44f8;
    uint8_t local_44c8[64];
    uint8_t local_4488[64];
    uint64_t local_4448;
    uint8_t local_4438[576];
    uint8_t local_41f8[64];
    uint8_t local_41b8[10072];
    uint8_t local_1798[384];
    uint8_t local_1618[12];
    uint8_t local_1608[388];
    uint8_t local_1480[4775];
    uint8_t local_1d8[232];

    __chkstk();
    *(ptr_u *)local_4598 = a1;
    local_4599 = a4;
    local_4448 = (uint64_t)&g_1461fa1c0;
    *(uint32_u *)&local_4438[64] = 0x1ffff;
    *(uint64_u *)&local_4438[544] = 0x7f7fffff7f7fffff;
    *(uint64_u *)&local_4438[552] = 0x7f7fffff7f7fffff;
    *(uint64_u *)&local_4438[560] = 0xff7fffffff7fffff;
    *(uint64_u *)&local_4438[568] = 0xff7fffffff7fffff;
    sub_14518cca0(local_41f8);
    sub_14518cca0(local_41b8);
    *(uint128_t *)&local_41b8[64] = 0;
    *(uint128_u *)&local_41b8[77] = 0;
    *(uint64_u *)&local_41b8[10064] = 22;
    *(v256_u *)local_1798 = v256(0, 0, 0, 0);
    *(v256_u *)&local_1798[32] = v256(0, 0, 0, 0);
    *(uint64_u *)&local_1798[64] = 0x3f800000;
    *(uint64_u *)&local_1798[72] = 0;
    *(uint64_u *)&local_1798[80] = 0x3f80000000000000;
    *(uint64_u *)&local_1798[88] = 0;
    *(uint64_u *)&local_1798[96] = 0;
    *(uint64_u *)&local_1798[104] = 0x3f800000;
    *(uint128_t *)&local_1798[112] = 0;
    *(uint64_u *)&local_1798[128] = 0x3f800000;
    *(uint64_u *)&local_1798[136] = 0;
    *(uint64_u *)&local_1798[144] = 0x3f80000000000000;
    *(uint64_u *)&local_1798[152] = 0;
    *(uint64_u *)&local_1798[160] = 0;
    *(uint64_u *)&local_1798[168] = 0x3f800000;
    *(v256_u *)&local_1798[208] = v256(0, 0, 0, 0);
    *(v256_u *)&local_1798[176] = v256(0, 0, 0, 0);
    *(v256_u *)&local_1798[224] = v256(0, 0, 0, 0);
    *(uint64_u *)&local_1798[256] = 0x3f800000;
    *(uint64_u *)&local_1798[264] = 0;
    *(uint64_u *)&local_1798[272] = 0x3f80000000000000;
    *(uint64_u *)&local_1798[280] = 0;
    *(uint64_u *)&local_1798[288] = 0;
    *(uint64_u *)&local_1798[296] = 0x3f800000;
    *(uint128_t *)&local_1798[304] = 0;
    *(uint64_u *)&local_1798[320] = 0x3f800000;
    *(uint64_u *)&local_1798[328] = 0;
    *(uint64_u *)&local_1798[336] = 0x3f80000000000000;
    *(uint64_u *)&local_1798[344] = 0;
    *(uint64_u *)&local_1798[352] = 0;
    *(uint64_u *)&local_1798[360] = 0x3f800000;
    *(uint128_t *)&local_1798[368] = 0;
    __unknown("unlifted vcvtps2ph",   -1.0f,   &v1);
    *(uint16_u *)&local_1608[384] = v1;
    *(uint16_u *)&local_1608[386] = 1;
    sub_14518cca0(local_1480);
    *(v256_u *)&local_1480[72] = v256(0, 0, 0, 0);
    *(v256_u *)&local_1480[104] = v256(0, 0, 0, 0);
    *(uint64_u *)&local_1480[136] = 0x3f800000;
    *(uint64_u *)&local_1480[144] = 0;
    *(uint64_u *)&local_1480[152] = 0x3f80000000000000;
    *(uint64_u *)&local_1480[160] = 0;
    *(uint64_u *)&local_1480[168] = 0;
    *(uint64_u *)&local_1480[176] = 0x3f800000;
    *(uint128_t *)&local_1480[184] = 0;
    *(uint64_u *)&local_1480[200] = 0x3f800000;
    *(uint64_u *)&local_1480[208] = 0;
    *(uint64_u *)&local_1480[216] = 0x3f80000000000000;
    *(uint64_u *)&local_1480[224] = 0;
    *(uint64_u *)&local_1480[232] = 0;
    *(uint64_u *)&local_1480[240] = 0x3f800000;
    *(uint64_u *)&local_1480[412] = 0;
    *(uint32_u *)&local_1480[420] = 0;
    *(uint32_u *)&local_1480[428] = 0;
    *(uint32_u *)&local_1480[436] = 0;
    *(v256_u *)&local_1480[248] = v256(0, 0, 0, 0);
    *(v256_u *)&local_1480[280] = v256(0, 0, 0, 0);
    *(v256_u *)&local_1480[376] = v256(0, 0, 0, 0);
    *(uint8_t *)&local_1480[408] = 0;
    *(uint32_u *)&local_1480[432] = 22;
    *(uint64_u *)&local_1480[1320] = 22;
    *(uint64_u *)&local_1480[3808] = 0;
    *(uint64_u *)&local_1480[3840] = 0xffffffff00000000;
    *(uint128_t *)&local_1480[3816] = 0;
    *(uint128_t *)&local_1480[3848] = 0;
    *(uint32_u *)&local_1480[3864] = 0;
    *(uint64_u *)&local_1480[3892] = 0xffffffff00000000;
    *(uint128_u *)&local_1480[3868] = 0;
    *(uint128_u *)&local_1480[3900] = 0;
    *(uint32_u *)&local_1480[3916] = 0;
    *(uint64_u *)&local_1480[3944] = 0xffffffff00000000;
    *(uint8_t *)&local_1480[4774] = 0;
    *(uint64_u *)local_1618 = 0;
    *(uint32_u *)&local_1618[8] = 0;
    memset(local_1608, 0, 384);
    v2 = ((struct class_1462e6510 *)(*(ptr_u *)local_4598));
    *(uint64_u *)&local_1480[3800] = 0;
    *(uint128_u *)&local_1480[3920] = 0;
    *(uint32_u *)&local_1480[3952] = 0;
    *(v256_u *)local_1d8 = v256(0, 0, 0, 0);
    *(v256_u *)&local_1d8[32] = v256(0, 0, 0, 0);
    *(v256_u *)&local_1d8[64] = v256(0, 0, 0, 0);
    *(uint64_u *)&local_1d8[96] = 0x3f800000;
    *(uint64_u *)&local_1d8[104] = 0;
    *(uint64_u *)&local_1d8[112] = 0x3f80000000000000;
    *(uint64_u *)&local_1d8[120] = 0;
    *(uint64_u *)&local_1d8[128] = 0;
    *(uint64_u *)&local_1d8[136] = 0x3f800000;
    *(uint128_t *)&local_1d8[144] = 0;
    *(uint64_u *)&local_1d8[160] = 0x3f800000;
    *(uint64_u *)&local_1d8[168] = 0;
    *(uint64_u *)&local_1d8[176] = 0x3f80000000000000;
    *(uint64_u *)&local_1d8[184] = 0;
    *(uint64_u *)&local_1d8[192] = 0;
    *(uint64_u *)&local_1d8[200] = 0x3f800000;
    *(uint128_t *)&local_1d8[208] = 0;
    sub_1402c6290(v2, a2, a2, a3, ((uint64_t)(local_4438)));
    v3 = *(v256_u *)&local_4438[464];
    v4 = *(v256_u *)&local_4438[400];
    v5 = *(v256_u *)&local_4438[432];
    *(v256_u *)local_1798 = *(v256_u *)&local_4438[368];
    *(v256_u *)&local_1798[64] = v3;
    *(v256_u *)&local_1798[96] = *(v256_u *)&local_4438[496];
    *(v256_u *)&local_1798[128] = v4;
    *(v256_u *)&local_1798[160] = v5;
    memcpy(&local_1798[192], local_1798, 192);
    sub_1453722e0(((struct s_140104bc0_38 *)(*(uint64_u *)&local_4438[16])));
    sub_145191270(((struct s_14026f7a0_32 *)(local_4438)), ((struct s_14026f7a0_33 *)(local_1618)));
    *(uint32_u *)&local_1d8[224] = a3;
    *(uint32_u *)&local_1d8[228] = 0;
    v6 = *(uint64_u *)&local_4438[48] + 8;
    v7 = *(uint64_u *)v6 + 112;
    *(uint128_t *)v7 = v_shuffle32x4(0, *(uint128_u *)v7, 0, 1, 2, 7);
    v8 = *(uint64_u *)v6 + 128;
    *(uint128_t *)v8 = v_shuffle32x4(0, *(uint128_u *)v8, 0, 1, 2, 7);
    v9 = *(uint64_u *)v6 + 144;
    *(uint128_t *)v9 = v_shuffle32x4(0, *(uint128_u *)v9, 0, 1, 2, 7);
    memcpy(&local_4508, local_1798, 192);
    v10 = *(uint128_t *)&local_4438[400];
    v11 = *(uint128_t *)&local_4438[416];
    v12 = *(uint128_t *)&local_4438[432];
    v13 = *(uint128_t *)&local_4438[448];
    v14 = *(uint128_t *)&local_4438[496];
    v15 = *(uint128_t *)&local_4438[480];
    v16 = *(uint128_t *)&local_4438[464];
    v17 = *(uint128_t *)&local_4438[512];
    sub_1402c4d40(((struct s_1402c4d40_0 *)(local_4438)), local_1618, 0);
    v18 = *(uint32_u *)&local_4438[92];
    if (v18 < 1) {
        v19 = __clobbered_xmm3;
    } else {
        v20 = *(float_u *)&local_4438[68];
        if (!(v20 > 0.0f)) {
            v19 = __clobbered_xmm3;
        } else {
            v21 = v20 / (float)v18;
            v22 = v_fsub32x4(v13, v17);
            v23 = v_shuffle32x4(v_fmul32x4(v14, v22), 0, 0, 1, 2, 7);
            v24 = v_fadd32x4(v_shuffle32x4(v23, v23, 0, 2, 4, 6), v_shuffle32x4(v23, v23, 1, 3, 5, 7));
            *(uint128_t *)local_4598 = v_fadd32x4(v_shuffle32x4(v24, v24, 0, 2, 4, 6), v_shuffle32x4(v24, v24, 1, 3, 5, 7));
            v25 = v_shuffle32x4(v_fmul32x4(v16, v22), 0, 0, 1, 2, 7);
            v26 = v_shuffle32x4(v_fmul32x4(v15, v22), 0, 0, 1, 2, 7);
            v27 = v_fadd32x4(v_shuffle32x4(v25, v25, 0, 2, 4, 6), v_shuffle32x4(v25, v25, 1, 3, 5, 7));
            v28 = v_fadd32x4(v_shuffle32x4(v26, v26, 0, 2, 4, 6), v_shuffle32x4(v26, v26, 1, 3, 5, 7));
            local_4548 = v_fadd32x4(v_shuffle32x4(v27, v27, 0, 2, 4, 6), v_shuffle32x4(v27, v27, 1, 3, 5, 7));
            local_4538 = v_fadd32x4(v_shuffle32x4(v28, v28, 0, 2, 4, 6), v_shuffle32x4(v28, v28, 1, 3, 5, 7));
            v29 = v_shuffle32x4(v_fmul32x4(v14, v12), 0, 0, 1, 2, 7);
            v30 = v_fadd32x4(v_shuffle32x4(v29, v29, 0, 2, 4, 6), v_shuffle32x4(v29, v29, 1, 3, 5, 7));
            local_4558 = v_fadd32x4(v_shuffle32x4(v30, v30, 0, 2, 4, 6), v_shuffle32x4(v30, v30, 1, 3, 5, 7));
            v31 = v_shuffle32x4(v_fmul32x4(v15, v12), 0, 0, 1, 2, 7);
            v32 = v_fadd32x4(v_shuffle32x4(v31, v31, 0, 2, 4, 6), v_shuffle32x4(v31, v31, 1, 3, 5, 7));
            local_4568 = v_fadd32x4(v_shuffle32x4(v32, v32, 0, 2, 4, 6), v_shuffle32x4(v32, v32, 1, 3, 5, 7));
            v33 = v_shuffle32x4(v_fmul32x4(v16, v12), 0, 0, 1, 2, 7);
            v34 = v_fadd32x4(v_shuffle32x4(v33, v33, 0, 2, 4, 6), v_shuffle32x4(v33, v33, 1, 3, 5, 7));
            local_4578 = v_fadd32x4(v_shuffle32x4(v34, v34, 0, 2, 4, 6), v_shuffle32x4(v34, v34, 1, 3, 5, 7));
            v35 = v_shuffle32x4(v_fmul32x4(v14, v11), 0, 0, 1, 2, 7);
            v36 = v_fadd32x4(v_shuffle32x4(v35, v35, 0, 2, 4, 6), v_shuffle32x4(v35, v35, 1, 3, 5, 7));
            local_4588 = v_fadd32x4(v_shuffle32x4(v36, v36, 0, 2, 4, 6), v_shuffle32x4(v36, v36, 1, 3, 5, 7));
            v37 = v_shuffle32x4(v_fmul32x4(v15, v11), 0, 0, 1, 2, 7);
            v38 = v_fadd32x4(v_shuffle32x4(v37, v37, 0, 2, 4, 6), v_shuffle32x4(v37, v37, 1, 3, 5, 7));
            v39 = v_shuffle32x4(v_fmul32x4(v16, v11), 0, 0, 1, 2, 7);
            v40 = v_fadd32x4(v_shuffle32x4(v39, v39, 0, 2, 4, 6), v_shuffle32x4(v39, v39, 1, 3, 5, 7));
            v41 = v_shuffle32x4(v_fmul32x4(v14, v10), 0, 0, 1, 2, 7);
            v42 = v_fadd32x4(v_shuffle32x4(v41, v41, 0, 2, 4, 6), v_shuffle32x4(v41, v41, 1, 3, 5, 7));
            v43 = v_shuffle32x4(v_fmul32x4(v15, v10), 0, 0, 1, 2, 7);
            v44 = v_fadd32x4(v_shuffle32x4(v43, v43, 0, 2, 4, 6), v_shuffle32x4(v43, v43, 1, 3, 5, 7));
            v45 = v_shuffle32x4((uint128_t)as_u32(v21), (uint128_t)as_u32(v21), 0, 0, 0, 0);
            v46 = v_shuffle32x4(v_fmul32x4(v16, v10), 0, 0, 1, 2, 7);
            v47 = v_fadd32x4(v_shuffle32x4(v46, v46, 0, 2, 4, 6), v_shuffle32x4(v46, v46, 1, 3, 5, 7));
            v48 = 1;
            v49 = v18;
            v50 = v20;
            do {
                v51 = *(uint128_t *)&local_4438[272];
                v52 = v48 - 1;
                local_4508 = v_fmuladd32x4(v45, *(uint128_t *)&local_4438[256], local_4508);
                local_44f8 = v_fmuladd32x4(v45, v51, local_44f8);
                sub_1451986e0(&local_4508, local_1618);
                ((struct class_1461fa1c0 *)(&local_4448))->sub_145eb4010(v21, (float)v52 / (float)v49, &local_4508, ((uint64_t)(&local_44f8)), ((uint64_t)(local_4488)), ((uint64_t)(local_44c8)));
                v53 = *(uint32_u *)&local_4438[144];
                v54 = *(uint128_t *)&local_1608[16];
                v55 = v_fmuladd32x4(v_shuffle32x4(v53, v53, 0, 0, 0, 0), *(uint128_t *)local_1608, local_4508);
                local_4508 = v55;
                v56 = *(uint128_t *)local_44c8;
                v57 = *(uint128_t *)&local_44c8[16];
                v58 = *(uint128_t *)&local_44c8[32];
                v59 = v_shuffle32x4(v_fmul32x4(v56, v54), 0, 0, 1, 2, 7);
                v60 = v_shuffle32x4(v_fmul32x4(v57, v54), 0, 0, 1, 2, 7);
                v61 = v_shuffle32x4(v_fmul32x4(v58, v54), 0, 0, 1, 2, 7);
                v62 = v_fadd32x4(v_shuffle32x4(v61, v60, 0, 2, 4, 6), v_shuffle32x4(v61, v60, 1, 3, 5, 7));
                v63 = v_fadd32x4(v_shuffle32x4(v59, v60, 0, 2, 4, 6), v_shuffle32x4(v59, v60, 1, 3, 5, 7));
                v64 = v_fmul32x4(v_fadd32x4(v_shuffle32x4(v63, v62, 0, 2, 4, 6), v_shuffle32x4(v63, v62, 1, 3, 5, 7)), *(uint128_u *)&local_4438[176]);
                v65 = (uint32_t)v64;
                local_44f8 = v_fmuladd32x4(v58, v_shuffle32x4(v64, v64, 2, 2, 6, 6), v_fmuladd32x4(v57, v_shuffle32x4(v64, v64, 1, 1, 5, 5), v_fmuladd32x4(v56, v_shuffle32x4(v65, v65, 0, 0, 0, 0), local_44f8)));
                local_4518 = local_44f8;
                local_4528 = v55;
                sub_145135250(((struct s_140103c40_33 *)(local_44c8)), &local_4528, &local_4518, v21);
                v66 = *(uint128_t *)local_44c8;
                v67 = *(uint128_t *)&local_44c8[16];
                v68 = *(uint32_u *)&local_4438[92];
                v69 = *(uint128_t *)&local_44c8[32];
                v19 = v_fmuladd32x4(v69, local_4588, v_fmuladd32x4(v_fadd32x4(v_shuffle32x4(v38, v38, 0, 2, 4, 6), v_shuffle32x4(v38, v38, 1, 3, 5, 7)), v67, v_fmul32x4(v_fadd32x4(v_shuffle32x4(v40, v40, 0, 2, 4, 6), v_shuffle32x4(v40, v40, 1, 3, 5, 7)), v66)));
                v70 = v_fmuladd32x4(v69, local_4558, v_fmuladd32x4(v67, local_4568, v_fmul32x4(v66, local_4578)));
                v71 = v_fmuladd32x4(v69, *(uint128_u *)local_4598, v_fmuladd32x4(v67, local_4538, v_fmuladd32x4(local_4548, v66, *(uint128_u *)&local_44c8[48])));
                *(uint128_t *)local_4488 = v_fmuladd32x4(v_fadd32x4(v_shuffle32x4(v42, v42, 0, 2, 4, 6), v_shuffle32x4(v42, v42, 1, 3, 5, 7)), v69, v_fmuladd32x4(v_fadd32x4(v_shuffle32x4(v44, v44, 0, 2, 4, 6), v_shuffle32x4(v44, v44, 1, 3, 5, 7)), v67, v_fmul32x4(v_fadd32x4(v_shuffle32x4(v47, v47, 0, 2, 4, 6), v_shuffle32x4(v47, v47, 1, 3, 5, 7)), v66)));
                *(uint128_t *)&local_4488[16] = v19;
                *(uint128_t *)&local_4488[32] = v70;
                *(uint128_t *)&local_4488[48] = v71;
                if ((int32_t)v48 >= v68) break;
                v72 = v50 - v21;
                v48 = (uint32_t)v48 + 1;
                v49 = v68;
                v50 = v72;
            } while (v50 > 0.0f);
        }
    }
    if (local_4599 != 0) {
        sub_1424facf0(((struct s_1424facf0_0 *)(local_4438)), local_1d8);
        v19 = __clobbered_xmm3;
    }
    sub_1424fadb0(((struct s_140096f50_37 *)(*(uint64_u *)&local_4438[16])), *(uint32_u *)&local_4438[100], __noarg, v19);
    return;
}

void sub_1424facf0(struct s_1424facf0_0 *a1, void *a2)
{
    struct s_1424facf0_33 *v1;
    struct s_1424facf0_32 *v2;
    uint64_t v3;
    uint64_t local_50;
    uint128_t local_48;
    uint128_t local_38;

    v1 = ((struct s_14002cd70_0 *)(*(ptr_u *)(a1->f0x0_64 + 56)));
    if (v1 != NULL) {
        local_48 = *(uint128_t *)a2;
        sub_14196df30(v1, &local_48);
        local_38 = *(uint128_t *)(((char *)(a2)) + 16);
        sub_144e43930(v1, ((struct s_14016a100_0 *)(&local_50)));
        sub_1417081a0(v1, local_50, &local_38);
        v2 = (struct s_1424facf0_32 *)a1->f0x0_64;
        v3 = sub_144e258f0(v2) + 28;
        *(uint8_t *)v3 = (*(uint8_t *)v3 & 0xfd) | ((*(uint8_t *)(v2->f0x38_64 + 342) == 1) << 1);
    }
    *(uint128_t *)(a1->f0x10_64 + 352) = *(uint128_t *)(((char *)(a2)) + 32);
    *(uint128_t *)(a1->f0x10_64 + 368) = *(uint128_t *)(((char *)(a2)) + 48);
    return;
}

void sub_1424fadb0(struct s_1424fadb0_0 *a1, int32_t a2, uint64_t a3, uint128_t a4)
{
    void *v1;
    uint128_t v2, v6, v8, v10, v11, v14;
    uint64_t v3, v9;
    v256_t v4, v5, v7, v12, v13, v15;

    if (a2 < 1) {
        return;
    }
    v1 = (void *)a1->f0x98_64;
    v2 = v_eq32x4(a4, a4);
    v3 = (uint64_t)((uint32_t)(a2 + 3) >> 2) << 5;
    v4 = zext256_64((uint64_t)(uint32_t)a2 - 1);
    v5 = v_shuffle64x4(v4, v4, 0, 0, 0, 0);
    v6 = trunc128_256(v5) ^ u128(0x8000000000000000, 0x8000000000000000);
    v7 = xor256(v5, v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000));
    v8 = u128(0x1, 0x0);
    v9 = 0;
    v10 = u128(0x3, 0x2);
    do {
        v11 = v_sgt64x2(v8 ^ u128(0x8000000000000000, 0x8000000000000000), v6);
        if (__builtin_expect(!!(((uint8_t)~(uint32_t)v11 & 1) != 0), 0)) {
            *(uint32_u *)(*(uint64_u *)(((char *)(v1)) + v9) + 3044) = 0x3f800000;
        }
        if (((uint8_t)((v_shuffle32x4(v11, v11, 2, 2, 2, 2) ^ v2) >> 32) & 1) != 0) {
            *(uint32_u *)(*(uint64_u *)(((char *)(v1)) + v9 + 8) + 3044) = 0x3f800000;
        }
        v12 = concat256_128(v10, v8);
        v13 = v_sgt64x4(xor256(v12, v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v7);
        v14 = extract64_256(v13, 128);
        if (((uint8_t)((v_shuffle64x2(v14, v14, 0, 0) ^ v2) >> 64) & 1) != 0) {
            *(uint32_u *)(*(uint64_u *)(((char *)(v1)) + v9 + 16) + 3044) = 0x3f800000;
        }
        if (((uint8_t)((v_shuffle32x4(extract128_256(v13, 128), extract128_256(v13, 128), 2, 2, 2, 2) ^ v2) >> 96) & 1) != 0) {
            *(uint32_u *)(*(uint64_u *)(((char *)(v1)) + v9 + 24) + 3044) = 0x3f800000;
        }
        v15 = v_add64x4(v12, v256(0x4, 0x4, 0x4, 0x4));
        v9 = v9 + 32;
        v8 = trunc128_256(v15);
        v10 = extract128_256(v15, 128);
    } while (v3 != v9);
    return;
}
