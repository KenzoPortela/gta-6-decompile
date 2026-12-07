#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_1415b4aa0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_140003a10.h"
#include "americas/src/sub_story/game/scene/scene_140004430.h"
#include "americas/src/sub_story/game/audio/audio_140006c10.h"
#include "americas/src/sub_story/game/audio/audio_1400095a0.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/renderer/renderer_140032520.h"
#include "americas/src/sub_story/game/renderer/renderer_140035fd0.h"
#include "americas/src/sub_story/game/physics/physics_140038430.h"
#include "americas/src/sub_story/game/physics/physics_140051bc0.h"
#include "americas/src/sub_story/game/audio/audio_14005a470.h"
#include "americas/src/sub_story/game/renderer/renderer_140065780.h"
#include "americas/src/sub_story/game/physics/physics_1400c4de0.h"
#include "americas/src/sub_story/game/renderer/renderer_140113370.h"
#include "americas/src/sub_story/game/system/system_14011f640.h"
#include "americas/src/sub_story/game/renderer/renderer_140137420.h"
#include "americas/src/sub_story/game/renderer/renderer_1401399d0.h"
#include "americas/src/sub_story/game/peds/peds_1401a3710.h"
#include "americas/src/sub_story/game/peds/peds_1401acb10.h"
#include "americas/src/sub_story/game/renderer/renderer_1401d94c0.h"
#include "americas/src/sub_story/game/renderer/renderer_140204cb0.h"
#include "americas/src/sub_story/game/scene/scene_14025f740.h"
#include "americas/src/sub_story/game/physics/physics_14027f8b0.h"
#include "americas/src/sub_story/game/renderer/renderer_140369a50.h"
#include "americas/src/sub_story/game/renderer/renderer_140369a80.h"
#include "americas/src/sub_story/game/task/ai_1403adf90.h"
#include "americas/src/sub_story/game/vfx/vfx_14041ca30.h"
#include "americas/src/sub_story/game/physics/physics_140428280.h"
#include "americas/src/sub_story/game/renderer/renderer_14049f3f0.h"
#include "americas/src/sub_story/game/renderer/renderer_1404adb60.h"
#include "americas/src/sub_story/game/renderer/renderer_1404addf0.h"
#include "americas/src/sub_story/game/renderer/renderer_1404ade10.h"
#include "americas/src/sub_story/game/camera/camera_1404d57c0.h"
#include "americas/src/sub_story/game/stats/stats_1404e1710.h"
#include "americas/src/sub_story/game/renderer/renderer_1405736a0.h"
#include "americas/src/sub_story/game/network/network_140688af0.h"
#include "americas/src/sub_story/game/renderer/renderer_1406b6700.h"
#include "americas/src/sub_story/game/renderer/renderer_1406b6d50.h"
#include "americas/src/sub_story/game/renderer/renderer_1406b6da0.h"
#include "americas/src/sub_story/game/renderer/renderer_1407cacf0.h"
#include "americas/src/sub_story/game/renderer/renderer_140a05900.h"
#include "americas/src/sub_story/game/camera/camera_140a52d90.h"
#include "americas/src/sub_story/game/renderer/renderer_140a6dfa0.h"
#include "americas/src/sub_story/game/renderer/renderer_140ad53a0.h"
#include "americas/src/sub_story/game/renderer/renderer_140cfaf50.h"
#include "americas/src/sub_story/game/renderer/renderer_140cfb0c0.h"
#include "americas/src/sub_story/game/renderer/renderer_140d26250.h"
#include "americas/src/sub_story/game/renderer/renderer_140f66a80.h"
#include "americas/src/sub_story/game/task/ai_140fe46e0.h"
#include "americas/src/sub_story/game/script/script_141073360.h"
#include "americas/src/sub_story/game/animation/animation_1411018c0.h"
#include "americas/src/sub_story/game/animation/animation_141102390.h"
#include "americas/src/sub_story/game/audio/audio_14114a640.h"
#include "americas/src/sub_story/game/renderer/renderer_1412a45e0.h"
#include "americas/src/sub_story/game/renderer/renderer_14131e640.h"
#include "americas/src/sub_story/game/renderer/renderer_1414280c0.h"
#include "americas/src/sub_story/game/system/system_14146c320.h"
#include "americas/src/sub_story/game/renderer/renderer_1415ccd00.h"
#include "americas/src/sub_story/game/physics/physics_1416c8250.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141f90db0.h"
#include "americas/src/sub_story/game/renderer/renderer_14200a0d0.h"
#include "americas/src/sub_story/game/renderer/renderer_14200a2e0.h"
#include "americas/src/sub_story/game/renderer/renderer_14200bbe0.h"
#include "americas/src/sub_story/game/renderer/renderer_14200be30.h"
#include "americas/src/sub_story/game/renderer/renderer_14200c850.h"
#include "americas/src/sub_story/game/renderer/renderer_14200cb00.h"
#include "americas/src/sub_story/game/renderer/renderer_14200cbf0.h"
#include "americas/src/sub_story/game/renderer/renderer_14202d380.h"
#include "americas/src/sub_story/game/renderer/renderer_14202d630.h"
#include "americas/src/sub_story/game/renderer/renderer_14202e7d0.h"
#include "americas/src/sub_story/game/renderer/renderer_14202ecf0.h"
#include "americas/src/sub_story/game/renderer/renderer_14202f0f0.h"
#include "americas/src/sub_story/game/renderer/renderer_14202f6d0.h"
#include "americas/src/sub_story/game/renderer/renderer_14202f8d0.h"
#include "americas/src/sub_story/game/renderer/renderer_14202fdb0.h"
#include "americas/src/sub_story/game/renderer/renderer_1420300a0.h"
#include "americas/src/sub_story/game/renderer/renderer_1420302c0.h"
#include "americas/src/sub_story/game/renderer/renderer_1420307e0.h"
#include "americas/src/sub_story/game/physics/physics_1424e76a0.h"
#include "americas/src/sub_story/game/renderer/renderer_1425e6980.h"
#include "americas/src/sub_story/game/renderer/waterTex.h"
#include "americas/src/sub_story/game/renderer/renderer_143258110.h"
#include "americas/src/sub_story/game/renderer/renderer_14326db40.h"
#include "americas/src/sub_story/game/renderer/renderer_14326ef00.h"
#include "americas/src/sub_story/game/renderer/renderer_1432840c0.h"
#include "americas/src/sub_story/game/renderer/renderer_143285830.h"
#include "americas/src/sub_story/game/renderer/renderer_143298510.h"
#include "americas/src/sub_story/game/renderer/renderer_1432985b0.h"
#include "americas/src/sub_story/game/renderer/renderer_14336d9f0.h"
#include "americas/src/sub_story/game/audio/audio_1433a2280.h"
#include "americas/src/sub_story/game/renderer/renderer_143564c70.h"
#include "americas/src/sub_story/game/renderer/UNDERWATER.h"
#include "americas/src/sub_story/game/camera/camera_1435c4b20.h"
#include "americas/src/sub_story/game/renderer/renderer_1435cc350.h"
#include "americas/src/sub_story/game/renderer/renderer_1435ccc30.h"
#include "americas/src/sub_story/game/renderer/renderer_1435d3a30.h"
#include "americas/src/sub_story/game/renderer/renderer_1435d4260.h"
#include "americas/src/sub_story/game/renderer/renderer_1435d4c60.h"
#include "americas/src/sub_story/game/renderer/renderer_1435d5230.h"
#include "americas/src/sub_story/game/renderer/renderer_1435daf90.h"
#include "americas/src/sub_story/game/renderer/renderer_1435dd400.h"
#include "americas/src/sub_story/game/renderer/renderer_144dbce00.h"
#include "americas/src/sub_story/game/renderer/renderer_144e6abc0.h"
#include "americas/src/sub_story/game/physics/physics_144f5d9d0.h"
#include "americas/src/sub_story/game/renderer/renderer_144fa7ab0.h"
#include "americas/src/sub_story/game/renderer/renderer_144fc6c00.h"
#include "americas/src/sub_story/game/physics/physics_144fd7840.h"
#include "americas/src/sub_story/game/renderer/renderer_144ff4760.h"
#include "americas/src/sub_story/game/renderer/renderer_144ff4a70.h"
#include "americas/src/sub_story/game/renderer/renderer_145003ee0.h"
#include "americas/src/sub_story/game/renderer/renderer_145003f00.h"
#include "americas/src/sub_story/game/renderer/renderer_145003f30.h"
#include "americas/src/sub_story/game/renderer/renderer_145098330.h"
#include "americas/src/sub_story/game/renderer/renderer_145098590.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1450cc300.h"
#include "americas/src/sub_story/game/task/ai_1450e52e0.h"
#include "americas/src/sub_story/game/renderer/renderer_145128fa0.h"
#include "americas/src/sub_story/game/renderer/renderer_1452151f0.h"
#include "americas/src/sub_story/game/renderer/renderer_14523b600.h"
#include "americas/src/sub_story/game/renderer/renderer_1452d22e0.h"
#include "americas/src/sub_story/game/renderer/renderer_145338c90.h"
#include "americas/src/sub_story/game/audio/audio_1453c8610.h"
#include "americas/src/sub_story/game/system/system_1454edd40.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"
#include "americas/src/sub_story/game/peds/peds_140229980.h"

uint64_t sub_1415b4aa0(struct s_1415b4ab0_0 *a1)
{
    return ((uint64_t)(sub_1415b4ab0(a1)));
}

struct s_144f5da20_16 *sub_1415b4ab0(struct s_1415b4ab0_0 *a1)
{
    void *v1, *v3, *v17, *v19, *v116, *v119, *v121, *v125, *v127, *v140;
    uint64_t v2, v12, v14, v105, v106, v108, v109, v136;
    struct s_1415b4ab0_35 *v4, *v20, *v25, *v26, *v29, *v34, *v35, *v40, *v43, *v44, *v47, *v50, *v53,
        *v56, *v58, *v60, *v64, *v67, *v70, *v73, *v76, *v78, *v80, *v82, *v85, *v87, *v89, *v92, *v94,
        *v97, *v102, *v112, *v115, *v120, *v126, *v128, *v138, *v139;
    struct s_1415b4ab0_39 *v5;
    struct s_1415b4ab0_40 *v6;
    struct s_1415b4ab0_49 *v7;
    bool v8, v9, v62;
    uint8_t v10, v11, v13, v15, v16, v18, v63, v117, v118, v131, v134;
    struct s_1415b4ab0_57 *v21;
    struct s_1415b4ab0_58 *v22;
    struct s_1415b4ab0_61 *v23;
    struct s_1415b4ab0_62 *v24;
    struct s_1415b4ab0_65 *v27;
    struct s_1415b4ab0_66 *v28;
    struct s_1415b4ab0_69 *v30;
    struct s_1415b4ab0_70 *v31;
    struct s_1415b4ab0_72 *v32;
    struct s_1415b4ab0_73 *v33;
    struct s_1415b4ab0_75 *v36;
    struct s_1415b4ab0_76 *v37;
    struct s_1415b4ab0_80 *v38;
    struct s_1415b4ab0_81 *v39;
    struct s_1415b4ab0_83 *v41;
    struct s_1415b4ab0_84 *v42;
    struct s_1415b4ab0_86 *v45;
    struct s_1415b4ab0_87 *v46;
    struct s_1415b4ab0_89 *v48;
    struct s_1415b4ab0_90 *v49;
    struct s_1415b4ab0_92 *v51;
    struct s_1415b4ab0_93 *v52;
    struct s_1415b4ab0_97 *v54;
    struct s_1415b4ab0_98 *v55;
    struct s_1415b4ab0_100 *v57;
    struct s_1415b4ab0_102 *v59;
    struct s_1415b4ab0_104 *v61;
    struct s_1415b4ab0_120 *v65;
    struct s_1415b4ab0_121 *v66;
    struct s_1415b4ab0_123 *v68;
    struct s_1415b4ab0_124 *v69;
    struct s_1415b4ab0_126 *v71;
    struct s_1415b4ab0_127 *v72;
    struct s_1415b4ab0_131 *v74;
    struct s_1415b4ab0_132 *v75;
    struct s_1415b4ab0_134 *v77;
    struct s_1415b4ab0_136 *v79;
    struct s_1415b4ab0_140 *v81;
    struct s_1415b4ab0_142 *v83;
    struct s_1415b4ab0_143 *v84;
    struct s_1415b4ab0_145 *v86;
    struct s_1415b4ab0_147 *v88;
    struct s_1415b4ab0_149 *v90;
    struct s_1415b4ab0_150 *v91;
    struct s_1415b4ab0_152 *v93;
    struct s_1415b4ab0_155 *v95;
    struct s_1415b4ab0_156 *v96;
    struct s_1415b4ab0_159 *v98;
    struct s_1415b4ab0_160 *v99;
    struct s_1415b4ab0_161 *v100;
    struct s_1415b4ab0_163 *v101;
    struct s_1415b4ab0_164 *v103;
    uint32_t v104, v107, v124;
    struct s_1415b4ab0_169 *v110;
    struct s_1415b4ab0_170 *v111;
    struct s_1415b4ab0_173 *v113;
    struct s_1415b4ab0_174 *v114;
    struct s_1415b4ab0_182 *v122;
    struct s_1415b4ab0_183 *v123;
    uint16_t v129, v130, v132, v133;
    struct s_1415b4ab0_197 *v135;
    struct s_1415b4ab0_198 *v137;
    uint8_t local_a8[96];
    uint8_t local_48[6];

    *(uint32_u *)&local_a8[84] = (uint32_t)sub_1400c4de0(0);
    sub_140369a80(a1, 1, 1);
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v1 = (void *)*(uint64_t __seg_gs *)0x58;
    v2 = *(uint64_u *)v1 + 4776;
    sub_140369a50(((struct s_140004430_0 *)(*(uint64_u *)v2)), 62);
    sub_145003f00();
    v3 = ((char *)((void *)a1)) + 1920;
    *(ptr_u *)&local_a8[88] = v3;
    sub_145003ee0(((struct s_140031a00_35 *)(v3)), __noarg);
    sub_14202d630();
    sub_1454edd40();
    sub_145004200(0);
    if (*(uint8_t *)(*(uint64_u *)(((char *)(v1)) + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    sub_140369a50(((struct s_140004430_0 *)(*(uint64_u *)v2)), 63);
    sub_14358df90();
    sub_143566be0();
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    sub_140369a50(((struct s_140004430_0 *)(*(uint64_u *)v2)), 64);
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v4 = ((struct s_140004430_0 *)(*(ptr_u *)v2));
    v5 = (struct s_1415b4ab0_39 *)sub_1400095a0(0);
    if (v5 != NULL) {
        v6 = (struct s_1415b4ab0_40 *)v5->f0x8_64;
        if ((uint16_t)((uint32_t)v6->f0x12_16 - 1) < *(uint16_u *)&g_14a943ab8) {
            *(uint16_u *)&local_a8[4] = v5->f0x16_16;
            *(uint32_u *)local_a8 = v5->f0x12_32;
            v4->f0x121a4_8 = 1;
            sub_144dbce00(v4, 0, v6, ((struct s_140037f30_1 *)(local_a8)), 259);
        }
    }
    sub_1426226f0();
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    sub_140369a50(((struct s_140004430_0 *)(*(uint64_u *)v2)), 65);
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    sub_140369a50(((struct s_140004430_0 *)(*(uint64_u *)v2)), 66);
    sub_142624330();
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    sub_140369a50(((struct s_140004430_0 *)(*(uint64_u *)v2)), 67);
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    sub_1452d22e0(((struct s_140004430_0 *)(*(uint64_u *)v2)), 1);
    sub_1435d4c60();
    sub_1433a2280();
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    sub_140369a50(((struct s_140004430_0 *)(*(uint64_u *)v2)), 68);
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    sub_144fa7ab0(((struct s_140004430_0 *)(*(uint64_u *)v2)));
    sub_1426245e0();
    sub_142624230();
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    sub_1452d22e0(((struct s_140004430_0 *)(*(uint64_u *)v2)), 1);
    sub_1405736a0();
    sub_14359b4a0();
    sub_14359bc80();
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    sub_140369a50(((struct s_140004430_0 *)(*(uint64_u *)v2)), 69);
    sub_144fc6c00();
    sub_1450cc340(1.0f);
    sub_145338c90();
    v7 = ((struct s_140688af0_32 *)(*(ptr_u *)&g_148fdc570));
    v8 = v7->f0x248_64 != 0;
    v9 = v7->f0x8_32 != 0;
    if ((uint8_t)sub_1407cad20() == 0) {
        v10 = 0;
    } else {
        v10 = (uint8_t)sub_1432951f0();
    }
    v11 = v8 & v9;
    v12 = sub_144fd8550(0);
    if (*(uint8_t *)&g_149dd8f30 != 1) {
        v13 = 0;
    } else {
        v13 = (uint8_t)sub_1406b6da0();
    }
    v14 = sub_1406b6d50();
    v15 = v11 ^ 1;
    if (((uint8_t)v12 & ~v13 & (uint8_t)v14) == 0 && v11 == 1) {
        sub_14326db40();
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    sub_144fa7ab0(((struct s_140004430_0 *)(*(uint64_u *)v2)));
    if (((uint8_t)v14 | v15) == 0) {
        sub_143375c50(0);
    }
    if ((v11 & v10) != 1) {
        v16 = (v10 ^ 1) | v11;
    } else {
        sub_140fe46e0(__noarg, __noarg);
        v16 = 0;
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    sub_1452d22e0(((struct s_140004430_0 *)(*(uint64_u *)v2)), 1);
    if (v16 != 0) {
        sub_143375fd0();
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    sub_140369a50(((struct s_140004430_0 *)(*(uint64_u *)v2)), 70);
    sub_141f90db0();
    sub_1435d6320(1);
    if ((uint8_t)sub_1450cde00() == 0) {
        if ((uint8_t)sub_1453c8ec0() == 0) goto L_b69;
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
        v17 = (void *)*(uint64_t __seg_gs *)0x58;
        v18 = *(uint8_t *)(*(uint64_u *)(((char *)(v17)) + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8);
        *(uint8_t *)(*(uint64_u *)v17 + 2419) = 0;
        if (v18 == 0) {
            sub_1455db994();
        }
    } else {
        *(uint8_t *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 2419) = 0;
    }
    v19 = (void *)*(uint64_t __seg_gs *)0x58;
    *(uint32_u *)(*(uint64_u *)v19 + 2420) = 0;
    sub_1411018c0();
    if (*(uint8_t *)(*(uint64_u *)(((char *)(v19)) + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v20 = ((struct s_140004430_0 *)(*(ptr_u *)v2));
    v21 = ((struct s_1401218b0_32 *)(*(ptr_u *)(((char *)(sub_1450cc3e0(1))) + 40)));
    if (v21 != NULL) {
        v22 = (struct s_1415b4ab0_58 *)v21->f0x8_64;
        if ((uint16_t)(v22->f0x12_16 - 1) < *(uint16_u *)&g_14a943ab8) {
            *(uint16_u *)&local_a8[4] = v21->f0x16_16;
            *(uint32_u *)local_a8 = v21->f0x12_32;
            v20->f0x121a4_8 = 1;
            sub_144dbce00(v20, 0, v22, ((struct s_140037f30_1 *)(local_a8)), 259);
        }
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v23 = ((struct s_1401218b0_32 *)(*(ptr_u *)(*(uint64_u *)&g_148d422d8 + 40)));
    if (v23 != NULL) {
        v24 = (struct s_1415b4ab0_62 *)v23->f0x8_64;
        if ((uint16_t)(v24->f0x12_16 - 1) < *(uint16_u *)&g_14a943ab8) {
            v25 = ((struct s_140004430_0 *)(*(ptr_u *)v2));
            *(uint16_u *)&local_a8[4] = v23->f0x16_16;
            *(uint32_u *)local_a8 = v23->f0x12_32;
            v25->f0x121a4_8 = 1;
            sub_144dbce00(v25, 0, v24, ((struct s_140037f30_1 *)(local_a8)), 259);
        }
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v26 = ((struct s_140004430_0 *)(*(ptr_u *)v2));
    v27 = ((struct s_1401218b0_32 *)(*(ptr_u *)(((char *)(sub_1450ccaf0())) + 40)));
    if (v27 != NULL) {
        v28 = (struct s_1415b4ab0_66 *)v27->f0x8_64;
        if ((uint16_t)(v28->f0x12_16 - 1) < *(uint16_u *)&g_14a943ab8) {
            *(uint16_u *)&local_a8[4] = v27->f0x16_16;
            *(uint32_u *)local_a8 = v27->f0x12_32;
            v26->f0x121a4_8 = 1;
            sub_144dbce00(v26, 0, v28, ((struct s_140037f30_1 *)(local_a8)), 259);
        }
    }
L_b69:
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    sub_144fa7ab0(((struct s_140004430_0 *)(*(uint64_u *)v2)));
    sub_1450ccb70();
    sub_14200a0d0();
    sub_14200a2e0();
    sub_1401d9c50();
    sub_1401d9cf0();
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v29 = ((struct s_140004430_0 *)(*(ptr_u *)v2));
    v30 = (struct s_1415b4ab0_69 *)sub_144e6b070();
    if (v30 != NULL) {
        v31 = (struct s_1415b4ab0_70 *)v30->f0x8_64;
        if ((uint16_t)(v31->f0x12_16 - 1) < *(uint16_u *)&g_14a943ab8) {
            *(uint16_u *)&local_a8[4] = v30->f0x1c_16;
            *(uint32_u *)local_a8 = v30->f0x18_32;
            v29->f0x121a4_8 = 1;
            sub_144dbce00(v29, 0, v31, ((struct s_140037f30_1 *)(local_a8)), 259);
        }
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v32 = ((struct s_14005a470_37 *)(*(ptr_u *)&g_148fdc518));
    if (v32 != NULL) {
        v33 = (struct s_1415b4ab0_73 *)v32->f0x8_64;
        if ((uint16_t)(v33->f0x12_16 - 1) < *(uint16_u *)&g_14a943ab8) {
            v34 = ((struct s_140004430_0 *)(*(ptr_u *)v2));
            *(uint16_u *)&local_a8[4] = v32->f0x1c_16;
            *(uint32_u *)local_a8 = v32->f0x18_32;
            v34->f0x121a4_8 = 1;
            sub_144dbce00(v34, 0, v33, ((struct s_140037f30_1 *)(local_a8)), 259);
        }
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v35 = ((struct s_140004430_0 *)(*(ptr_u *)v2));
    v36 = (struct s_1415b4ab0_75 *)sub_145098370();
    if (v36 != NULL) {
        v37 = (struct s_1415b4ab0_76 *)v36->f0x8_64;
        if ((uint16_t)(v37->f0x12_16 - 1) < *(uint16_u *)&g_14a943ab8) {
            *(uint16_u *)&local_a8[4] = v36->f0x1c_16;
            *(uint32_u *)local_a8 = v36->f0x18_32;
            v35->f0x121a4_8 = 1;
            sub_144dbce00(v35, 0, v37, ((struct s_140037f30_1 *)(local_a8)), 259);
        }
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v38 = ((struct s_1401218b0_32 *)(*(ptr_u *)(*(uint64_u *)(*(uint64_u *)&g_148d7a998 + 8) + 40)));
    if (v38 != NULL) {
        v39 = (struct s_1415b4ab0_81 *)v38->f0x8_64;
        if ((uint16_t)(v39->f0x12_16 - 1) < *(uint16_u *)&g_14a943ab8) {
            v40 = ((struct s_140004430_0 *)(*(ptr_u *)v2));
            *(uint16_u *)&local_a8[4] = v38->f0x16_16;
            *(uint32_u *)local_a8 = v38->f0x12_32;
            v40->f0x121a4_8 = 1;
            sub_144dbce00(v40, 0, v39, ((struct s_140037f30_1 *)(local_a8)), 259);
        }
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v41 = ((struct s_14005a470_37 *)(*(ptr_u *)&g_149188b60));
    if (v41 != NULL) {
        v42 = (struct s_1415b4ab0_84 *)v41->f0x8_64;
        if ((uint16_t)(v42->f0x12_16 - 1) < *(uint16_u *)&g_14a943ab8) {
            v43 = ((struct s_140004430_0 *)(*(ptr_u *)v2));
            *(uint16_u *)&local_a8[4] = v41->f0x1c_16;
            *(uint32_u *)local_a8 = v41->f0x18_32;
            v43->f0x121a4_8 = 1;
            sub_144dbce00(v43, 0, v42, ((struct s_140037f30_1 *)(local_a8)), 259);
        }
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v44 = ((struct s_140004430_0 *)(*(ptr_u *)v2));
    v45 = (struct s_1415b4ab0_86 *)sub_14327beb0();
    if (v45 != NULL) {
        v46 = (struct s_1415b4ab0_87 *)v45->f0x8_64;
        if ((uint16_t)(v46->f0x12_16 - 1) < *(uint16_u *)&g_14a943ab8) {
            *(uint16_u *)&local_a8[4] = v45->f0x16_16;
            *(uint32_u *)local_a8 = v45->f0x12_32;
            v44->f0x121a4_8 = 1;
            sub_144dbce00(v44, 0, v46, ((struct s_140037f30_1 *)(local_a8)), 259);
        }
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v47 = ((struct s_140004430_0 *)(*(ptr_u *)v2));
    v48 = (struct s_1415b4ab0_89 *)sub_14327bec0();
    if (v48 != NULL) {
        v49 = (struct s_1415b4ab0_90 *)v48->f0x8_64;
        if ((uint16_t)(v49->f0x12_16 - 1) < *(uint16_u *)&g_14a943ab8) {
            *(uint16_u *)&local_a8[4] = v48->f0x16_16;
            *(uint32_u *)local_a8 = v48->f0x12_32;
            v47->f0x121a4_8 = 1;
            sub_144dbce00(v47, 0, v49, ((struct s_140037f30_1 *)(local_a8)), 259);
        }
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v50 = ((struct s_140004430_0 *)(*(ptr_u *)v2));
    v51 = (struct s_1415b4ab0_92 *)sub_14327bea0();
    if (v51 != NULL) {
        v52 = (struct s_1415b4ab0_93 *)v51->f0x8_64;
        if ((uint16_t)((uint32_t)v52->f0x12_16 - 1) < *(uint16_u *)&g_14a943ab8) {
            *(uint16_u *)&local_a8[4] = v51->f0x16_16;
            *(uint32_u *)local_a8 = v51->f0x12_32;
            v50->f0x121a4_8 = 1;
            sub_144dbce00(v50, 0, v52, ((struct s_140037f30_1 *)(local_a8)), 259);
        }
    }
    sub_140cfaf50();
    sub_140cfb0c0();
    if ((uint8_t)sub_1401acb10() != 0) {
        sub_143298510(local_a8, *(uint64_u *)&local_a8[88]);
        sub_1425e7060();
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
            if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                sub_1455db994();
            }
        }
        sub_14202e7d0(((struct s_140004430_0 *)(*(uint64_u *)v2)), 0);
        sub_1425e83d0();
        sub_1425eb040();
        sub_1432985b0(((struct s_140031a00_35 *)(*(uint64_u *)local_a8)), __noarg);
    }
    sub_1420300a0();
    sub_141102390();
    sub_143589e60();
    sub_1435d93d0();
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v53 = ((struct s_140004430_0 *)(*(ptr_u *)v2));
    v54 = (struct s_1415b4ab0_97 *)sub_14327be60();
    if (v54 != NULL) {
        v55 = (struct s_1415b4ab0_98 *)v54->f0x8_64;
        if ((uint16_t)(v55->f0x12_16 - 1) < *(uint16_u *)&g_14a943ab8) {
            *(uint16_u *)&local_a8[4] = v54->f0x16_16;
            *(uint32_u *)local_a8 = v54->f0x12_32;
            v53->f0x121a4_8 = 1;
            sub_144dbce00(v53, 0, v55, ((struct s_140037f30_1 *)(local_a8)), 259);
        }
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v56 = ((struct s_140004430_0 *)(*(ptr_u *)v2));
    v57 = (struct s_1415b4ab0_100 *)sub_1450d1710(1);
    if (v57 != NULL) {
        if ((uint16_t)(v57->f0x12_16 - 1) < *(uint16_u *)&g_14a943ab8) {
            v56->f0x121a4_8 = 1;
            *(uint32_u *)local_a8 = 0xffffffff;
            *(uint16_u *)&local_a8[4] = 0xffff;
            sub_144dbce00(v56, 0, v57, ((struct s_140037f30_1 *)(local_a8)), 259);
        }
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v58 = ((struct s_140004430_0 *)(*(ptr_u *)v2));
    v59 = (struct s_1415b4ab0_102 *)sub_1450d16f0(1);
    if (v59 != NULL) {
        if ((uint16_t)(v59->f0x12_16 - 1) < *(uint16_u *)&g_14a943ab8) {
            v58->f0x121a4_8 = 1;
            *(uint32_u *)local_a8 = 0xffffffff;
            *(uint16_u *)&local_a8[4] = 0xffff;
            sub_144dbce00(v58, 0, v59, ((struct s_140037f30_1 *)(local_a8)), 259);
        }
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v60 = ((struct s_140004430_0 *)(*(ptr_u *)v2));
    v61 = (struct s_1415b4ab0_104 *)sub_1450d17d0(1);
    if (v61 != NULL) {
        if ((uint16_t)((uint32_t)v61->f0x12_16 - 1) < *(uint16_u *)&g_14a943ab8) {
            v60->f0x121a4_8 = 1;
            *(uint32_u *)local_a8 = 0xffffffff;
            *(uint16_u *)&local_a8[4] = 0xffff;
            sub_144dbce00(v60, 0, v61, ((struct s_140037f30_1 *)(local_a8)), 259);
        }
    }
    sub_140ad53a0();
    sub_1435717f0();
    sub_14358f5a0(0);
    sub_143598ef0();
    sub_1435744e0();
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    sub_143583ee0();
    sub_143571820();
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    sub_1452d22e0(((struct s_140004430_0 *)(*(uint64_u *)v2)), 4);
    sub_1435cc350(0, 0);
    sub_1435cc350(2, 0);
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    sub_144fa7ab0(((struct s_140004430_0 *)(*(uint64_u *)v2)));
    ((struct class_1463def08 *)(*(uint64_u *)&g_148fdc570))->sub_140d26250();
    ((struct class_1463def08 *)(*(uint64_u *)&g_148fdc570))->sub_143284a00();
    sub_1416c8250();
    v62 = v11 == 0;
    if (!v62) {
        sub_141073360();
    }
    sub_1435d89f0(__noarg, __noarg);
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    sub_1452d22e0(((struct s_140004430_0 *)(*(uint64_u *)v2)), 1);
    sub_1435d9a60();
    sub_1435d8710(0);
    if (*(uint8_t *)&g_148d59c29 == 1 && (*(uint8_t *)&g_148d7aae0 & 1) != 0) {
        sub_1435d8710(1);
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    sub_144fa7ab0(((struct s_140004430_0 *)(*(uint64_u *)v2)));
    if (!v62) {
        sub_140f66a80();
    }
    sub_1435764f0();
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    sub_140369a50(((struct s_140004430_0 *)(*(uint64_u *)v2)), 71);
    sub_140a52d90();
    sub_14027f8b0();
    sub_14202ecf0();
    sub_14202f8d0();
    sub_143580e20();
    sub_14200c850();
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    sub_14200bbe0(((struct s_140004430_0 *)(*(uint64_u *)v2)));
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    sub_14200be30(((struct s_140004430_0 *)(*(uint64_u *)v2)));
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    *(uint8_t *)(*(uint64_u *)v2 + 0x1220c) = 0;
    sub_143581760();
    sub_143279490();
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    sub_143272d10(((struct s_140004430_0 *)(*(uint64_u *)v2)));
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    sub_1432730a0(((struct s_140004430_0 *)(*(uint64_u *)v2)));
    sub_143598fe0();
    sub_1435797d0();
    sub_14357c1d0();
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    *(uint8_t *)(*(uint64_u *)v2 + 0x1220c) = 1;
    if (!v62) {
        sub_1415ccd00();
        v63 = (uint8_t)sub_140a6dfa0();
        if (v63 != 0) {
            sub_14357a040();
            sub_14357a8f0();
        }
        sub_143295290();
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
        }
        sub_1452d22e0(((struct s_140004430_0 *)(*(uint64_u *)v2)), 1);
        sub_1435d80a0(1, 0);
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
        }
        sub_144fa7ab0(((struct s_140004430_0 *)(*(uint64_u *)v2)));
        if (v63 != 0) goto L_b176;
    }
    sub_14357a040();
    sub_14357a8f0();
L_b176:
    sub_14200cb00();
    sub_143279860();
    sub_14200cbf0();
    sub_143279d40();
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v64 = ((struct s_140004430_0 *)(*(ptr_u *)v2));
    v65 = (struct s_1415b4ab0_120 *)sub_14327be70();
    if (v65 != NULL) {
        v66 = (struct s_1415b4ab0_121 *)v65->f0x8_64;
        if ((uint16_t)(v66->f0x12_16 - 1) < *(uint16_u *)&g_14a943ab8) {
            *(uint16_u *)&local_a8[4] = v65->f0x16_16;
            *(uint32_u *)local_a8 = v65->f0x12_32;
            v64->f0x121a4_8 = 1;
            sub_144dbce00(v64, 0, v66, ((struct s_140037f30_1 *)(local_a8)), 259);
        }
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v67 = ((struct s_140004430_0 *)(*(ptr_u *)v2));
    v68 = (struct s_1415b4ab0_123 *)sub_14327be80();
    if (v68 != NULL) {
        v69 = (struct s_1415b4ab0_124 *)v68->f0x8_64;
        if ((uint16_t)(v69->f0x12_16 - 1) < *(uint16_u *)&g_14a943ab8) {
            *(uint16_u *)&local_a8[4] = v68->f0x16_16;
            *(uint32_u *)local_a8 = v68->f0x12_32;
            v67->f0x121a4_8 = 1;
            sub_144dbce00(v67, 0, v69, ((struct s_140037f30_1 *)(local_a8)), 259);
        }
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v70 = ((struct s_140004430_0 *)(*(ptr_u *)v2));
    v71 = (struct s_1415b4ab0_126 *)sub_14327be90();
    if (v71 != NULL) {
        v72 = (struct s_1415b4ab0_127 *)v71->f0x8_64;
        if ((uint16_t)(v72->f0x12_16 - 1) < *(uint16_u *)&g_14a943ab8) {
            *(uint16_u *)&local_a8[4] = v71->f0x16_16;
            *(uint32_u *)local_a8 = v71->f0x12_32;
            v70->f0x121a4_8 = 1;
            sub_144dbce00(v70, 0, v72, ((struct s_140037f30_1 *)(local_a8)), 259);
        }
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    sub_140369a50(((struct s_140004430_0 *)(*(uint64_u *)v2)), 72);
    sub_14357acb0();
    sub_14202f0f0();
    sub_143574bf0();
    sub_14357c7e0();
    sub_143575930();
    sub_14357b990();
    sub_143584530();
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    sub_140369a50(((struct s_140004430_0 *)(*(uint64_u *)v2)), 73);
    sub_14357ccb0();
    sub_14357da80();
    sub_14202f6d0();
    sub_1435805c0();
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v73 = ((struct s_140004430_0 *)(*(ptr_u *)v2));
    v74 = (struct s_1415b4ab0_131 *)sub_1450d1820(0);
    if (v74 != NULL) {
        v75 = (struct s_1415b4ab0_132 *)v74->f0x8_64;
        if ((uint16_t)(v75->f0x12_16 - 1) < *(uint16_u *)&g_14a943ab8) {
            *(uint16_u *)&local_a8[4] = v74->f0x16_16;
            *(uint32_u *)local_a8 = v74->f0x12_32;
            v73->f0x121a4_8 = 1;
            sub_144dbce00(v73, 0, v75, ((struct s_140037f30_1 *)(local_a8)), 259);
        }
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v76 = ((struct s_140004430_0 *)(*(ptr_u *)v2));
    v77 = (struct s_1415b4ab0_134 *)sub_1450d1730(0);
    if (v77 != NULL) {
        if ((uint16_t)(v77->f0x12_16 - 1) < *(uint16_u *)&g_14a943ab8) {
            v76->f0x121a4_8 = 1;
            *(uint32_u *)local_a8 = 0xffffffff;
            *(uint16_u *)&local_a8[4] = 0xffff;
            sub_144dbce00(v76, 0, v77, ((struct s_140037f30_1 *)(local_a8)), 259);
        }
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v78 = ((struct s_140004430_0 *)(*(ptr_u *)v2));
    v79 = (struct s_1415b4ab0_136 *)sub_1450d1710(0);
    if (v79 != NULL) {
        if ((uint16_t)((uint32_t)v79->f0x12_16 - 1) < *(uint16_u *)&g_14a943ab8) {
            v78->f0x121a4_8 = 1;
            *(uint32_u *)local_a8 = 0xffffffff;
            *(uint16_u *)&local_a8[4] = 0xffff;
            sub_144dbce00(v78, 0, v79, ((struct s_140037f30_1 *)(local_a8)), 259);
        }
    }
    sub_1420302c0();
    sub_1435850d0();
    sub_143584170();
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    sub_1452d22e0(((struct s_140004430_0 *)(*(uint64_u *)v2)), 4);
    sub_1435cc350(0, 1);
    sub_1435cc350(2, 0);
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    sub_144fa7ab0(((struct s_140004430_0 *)(*(uint64_u *)v2)));
    sub_1435855e0();
    sub_1420307e0();
    sub_143588110();
    sub_1435886f0();
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v80 = ((struct s_140004430_0 *)(*(ptr_u *)v2));
    v81 = (struct s_1415b4ab0_140 *)sub_1450d18e0(0);
    if (v81 != NULL) {
        if ((uint16_t)(v81->f0x12_16 - 1) < *(uint16_u *)&g_14a943ab8) {
            v80->f0x121a4_8 = 1;
            *(uint32_u *)local_a8 = 0xffffffff;
            *(uint16_u *)&local_a8[4] = 0xffff;
            sub_144dbce00(v80, 0, v81, ((struct s_140037f30_1 *)(local_a8)), 259);
        }
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v82 = ((struct s_140004430_0 *)(*(ptr_u *)v2));
    v83 = (struct s_1415b4ab0_142 *)sub_1450d1890(0);
    if (v83 != NULL) {
        v84 = (struct s_1415b4ab0_143 *)v83->f0x8_64;
        if ((uint16_t)(v84->f0x12_16 - 1) < *(uint16_u *)&g_14a943ab8) {
            *(uint16_u *)&local_a8[4] = v83->f0x16_16;
            *(uint32_u *)local_a8 = v83->f0x12_32;
            v82->f0x121a4_8 = 1;
            sub_144dbce00(v82, 0, v84, ((struct s_140037f30_1 *)(local_a8)), 259);
        }
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v85 = ((struct s_140004430_0 *)(*(ptr_u *)v2));
    v86 = (struct s_1415b4ab0_145 *)sub_1450d17d0(0);
    if (v86 != NULL) {
        if ((uint16_t)(v86->f0x12_16 - 1) < *(uint16_u *)&g_14a943ab8) {
            v85->f0x121a4_8 = 1;
            *(uint32_u *)local_a8 = 0xffffffff;
            *(uint16_u *)&local_a8[4] = 0xffff;
            sub_144dbce00(v85, 0, v86, ((struct s_140037f30_1 *)(local_a8)), 259);
        }
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v87 = ((struct s_140004430_0 *)(*(ptr_u *)v2));
    v88 = (struct s_1415b4ab0_147 *)sub_140206630();
    if (v88 != NULL) {
        if ((uint16_t)(v88->f0x12_16 - 1) < *(uint16_u *)&g_14a943ab8) {
            v87->f0x121a4_8 = 1;
            *(uint32_u *)local_a8 = 0xffffffff;
            *(uint16_u *)&local_a8[4] = 0xffff;
            sub_144dbce00(v87, 0, v88, ((struct s_140037f30_1 *)(local_a8)), 259);
        }
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v89 = ((struct s_140004430_0 *)(*(ptr_u *)v2));
    v90 = (struct s_1415b4ab0_149 *)sub_1450d1940(0);
    if (v90 != NULL) {
        v91 = (struct s_1415b4ab0_150 *)v90->f0x8_64;
        if ((uint16_t)(v91->f0x12_16 - 1) < *(uint16_u *)&g_14a943ab8) {
            *(uint16_u *)&local_a8[4] = v90->f0x16_16;
            *(uint32_u *)local_a8 = v90->f0x12_32;
            v89->f0x121a4_8 = 1;
            sub_144dbce00(v89, 0, v91, ((struct s_140037f30_1 *)(local_a8)), 259);
        }
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v92 = ((struct s_140004430_0 *)(*(ptr_u *)v2));
    v93 = (struct s_1415b4ab0_152 *)sub_1450d16f0(0);
    if (v93 != NULL) {
        if ((uint16_t)(v93->f0x12_16 - 1) < *(uint16_u *)&g_14a943ab8) {
            v92->f0x121a4_8 = 1;
            *(uint32_u *)local_a8 = 0xffffffff;
            *(uint16_u *)&local_a8[4] = 0xffff;
            sub_144dbce00(v92, 0, v93, ((struct s_140037f30_1 *)(local_a8)), 259);
        }
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v94 = ((struct s_140004430_0 *)(*(ptr_u *)v2));
    v95 = ((struct s_1401218b0_32 *)(*(ptr_u *)(((char *)(sub_1450cc3e0(0))) + 40)));
    if (v95 != NULL) {
        v96 = (struct s_1415b4ab0_156 *)v95->f0x8_64;
        if ((uint16_t)(v96->f0x12_16 - 1) < *(uint16_u *)&g_14a943ab8) {
            *(uint16_u *)&local_a8[4] = v95->f0x16_16;
            *(uint32_u *)local_a8 = v95->f0x12_32;
            v94->f0x121a4_8 = 1;
            sub_144dbce00(v94, 0, v96, ((struct s_140037f30_1 *)(local_a8)), 259);
        }
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v97 = ((struct s_140004430_0 *)(*(ptr_u *)v2));
    v98 = ((struct s_1401218b0_32 *)(*(ptr_u *)(((char *)(sub_1450cc3e0(1))) + 40)));
    if (v98 != NULL) {
        v99 = (struct s_1415b4ab0_160 *)v98->f0x8_64;
        if ((uint16_t)((uint32_t)v99->f0x12_16 - 1) < *(uint16_u *)&g_14a943ab8) {
            *(uint16_u *)&local_a8[4] = v98->f0x16_16;
            *(uint32_u *)local_a8 = v98->f0x12_32;
            v97->f0x121a4_8 = 1;
            sub_144dbce00(v97, 0, v99, ((struct s_140037f30_1 *)(local_a8)), 259);
        }
    }
    if ((uint8_t)sub_1401acb10() != 0) {
        sub_143298510(local_a8, *(uint64_u *)&local_a8[88]);
        sub_1425ee950();
        sub_1425eea00();
        sub_1425eecd0();
        sub_1425eed00();
        v100 = (struct s_1415b4ab0_161 *)sub_1425e8180();
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
        }
        v101 = (struct s_1415b4ab0_163 *)v100->f0x28_64;
        v102 = ((struct s_140004430_0 *)(*(ptr_u *)v2));
        v103 = (struct s_1415b4ab0_164 *)v101->f0x8_64;
        v104 = (uint32_t)v103->f0x10_16 & 0x1f80;
        if ((uint16_t)v104 != 2432) {
            if ((uint16_t)(v103->f0x12_16 - 1) >= *(uint16_u *)&g_14a943ab8) {
                v105 = v104;
                sub_1432985b0(((struct s_140031a00_35 *)(*(uint64_u *)local_a8)), v105);
                goto L_b264;
            }
            v102->f0x121a4_8 = 1;
            *(uint32_u *)local_48 = 0xffffffff;
            *(uint16_u *)&local_48[4] = 0xffff;
            v106 = (uint64_t)local_48;
        } else {
            v107 = (uint32_t)v103->f0x12_16 - 1;
            if ((uint16_t)v107 >= *(uint16_u *)&g_14a943ab8) {
                v108 = v107;
                sub_1432985b0(((struct s_140031a00_35 *)(*(uint64_u *)local_a8)), v108);
                goto L_b264;
            }
            *(uint16_u *)&local_48[4] = v101->f0x16_16;
            *(uint32_u *)local_48 = v101->f0x12_32;
            v102->f0x121a4_8 = 1;
            v106 = (uint64_t)local_48;
        }
        sub_144dbce00(v102, 0, v103, ((struct s_140037f30_1 *)(v106)), 259);
        v109 = __clobbered_rdx;
        sub_1432985b0(((struct s_140031a00_35 *)(*(uint64_u *)local_a8)), v109);
    }
L_b264:
    sub_143571aa0();
    sub_143599560();
    sub_143581fb0();
    sub_14359a320();
    sub_143582a00();
    sub_143572850();
    sub_14202fdb0();
    sub_143583000();
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    sub_140369a50(((struct s_140004430_0 *)(*(uint64_u *)v2)), 74);
    sub_14356ec40();
    sub_14356f2b0();
    sub_14356fd10();
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    sub_140369a50(((struct s_140004430_0 *)(*(uint64_u *)v2)), 75);
    sub_143591060();
    sub_143595e10();
    sub_143596520();
    sub_1404d57c0();
    sub_143598130();
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    sub_1452d22e0(((struct s_140004430_0 *)(*(uint64_u *)v2)), 1);
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v110 = (struct s_1415b4ab0_169 *)sub_1452159a0();
    v111 = (struct s_1415b4ab0_170 *)v110->f0x8_64;
    if ((uint16_t)(v111->f0x12_16 - 1) < *(uint16_u *)&g_14a943ab8) {
        v112 = ((struct s_140004430_0 *)(*(ptr_u *)v2));
        *(uint16_u *)&local_a8[4] = v110->f0x1c_16;
        *(uint32_u *)local_a8 = v110->f0x18_32;
        v112->f0x121a4_8 = 1;
        sub_144dbce00(v112, 0, v111, ((struct s_140037f30_1 *)(local_a8)), 259);
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    sub_140369a50(((struct s_140004430_0 *)(*(uint64_u *)v2)), 78);
    if ((uint8_t)sub_145098590() != 0) {
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
        }
        v113 = ((struct s_14005a470_37 *)(*(ptr_u *)&g_148d7aae8));
        v114 = (struct s_1415b4ab0_174 *)v113->f0x8_64;
        if ((uint16_t)((uint32_t)v114->f0x12_16 - 1) < *(uint16_u *)&g_14a943ab8) {
            v115 = ((struct s_140004430_0 *)(*(ptr_u *)v2));
            *(uint16_u *)&local_a8[4] = v113->f0x1c_16;
            *(uint32_u *)local_a8 = v113->f0x18_32;
            v115->f0x121a4_8 = 1;
            sub_144dbce00(v115, 0, v114, ((struct s_140037f30_1 *)(local_a8)), 259);
        }
    }
    sub_1435daf90();
    sub_1435d5180();
    sub_1435d4260();
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    sub_140369a50(((struct s_140004430_0 *)(*(uint64_u *)v2)), 79);
    sub_1414280c0();
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    sub_140369a50(((struct s_140004430_0 *)(*(uint64_u *)v2)), 80);
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    sub_144fa7ab0(((struct s_140004430_0 *)(*(uint64_u *)v2)));
    sub_1426245a0();
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    sub_1452d22e0(((struct s_140004430_0 *)(*(uint64_u *)v2)), 1);
    sub_1424e76a0();
    sub_1435db660();
    sub_1435dd400();
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    sub_1404ade10(((struct s_140004430_0 *)(*(uint64_u *)v2)), 1, (__clobbered_r8 & 0xffffffffffffff00) | 1, 1);
    v116 = (void *)*(uint64_t __seg_gs *)0x58;
    v117 = *(uint8_t *)(*(uint64_u *)(((char *)(v116)) + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8);
    if (v117 != 0) {
        v118 = v117;
    } else {
        sub_1455db994();
        v119 = (void *)*(uint64_t __seg_gs *)0x58;
        v118 = *(uint8_t *)(*(uint64_u *)(((char *)(v119)) + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8);
    }
    v120 = ((struct s_140004430_0 *)(*(ptr_u *)v2));
    if (v120 == NULL) {
        v121 = (void *)&g_14a9438d0;
        v120 = NULL;
    } else {
        if (v118 == 0) {
            sub_1455db994();
            v122 = ((struct s_140003a10_33 *)(*(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3))));
            v120 = ((struct s_140004430_0 *)(*(ptr_u *)v2));
            v118 = v122->f0x8_8;
        }
        if (v120->f0x126e8_32 == 0) {
            v121 = (void *)&g_14a9438d0;
        } else {
            if (v118 == 0) {
                sub_1455db994();
                v123 = ((struct s_140003a10_33 *)(*(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3))));
                v120 = ((struct s_140004430_0 *)(*(ptr_u *)v2));
                v118 = v123->f0x8_8;
            }
            v121 = ((char *)((void *)v120)) + 0x126e8;
        }
    }
    v124 = *(uint32_u *)v121;
    if (v118 == 0) {
        sub_1455db994();
        v120 = ((struct s_140004430_0 *)(*(ptr_u *)v2));
    }
    if (v120 == NULL) {
        v125 = (void *)&g_14a9438cc;
    } else {
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
            v120 = ((struct s_140004430_0 *)(*(ptr_u *)v2));
        }
        if (v120->f0x126e4_32 == 0) {
            v125 = (void *)&g_14a9438cc;
        } else {
            if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                sub_1455db994();
                v120 = ((struct s_140004430_0 *)(*(ptr_u *)v2));
            }
            v125 = ((char *)((void *)v120)) + 0x126e4;
        }
    }
    if (*(uint8_t *)&g_148d7aa90 == 0 && *(uint8_t *)&g_148d7aaa1 == 1 && *(uint8_t *)&g_148d7aaa0 == 255) {
        sub_140428380(((struct s_140428410_1 *)(local_a8)), *(uint32_u *)v125, v124);
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
        }
        v126 = ((struct s_140004430_0 *)(*(ptr_u *)v2));
        v127 = ((char *)((void *)v126)) + 0x12350;
        if (*(uint128_u *)local_a8 != *(uint128_u *)v127) {
            *(uint128_u *)v127 = *(uint128_u *)local_a8;
            v126->f0x12520_64 = ((uint32_t)(*(uint128_u *)v127 != *(uint128_u *)(((char *)((void *)v126)) + 0x123d0)) << 28) | (v126->f0x12520_64 & 0xffffffffefffffff);
        }
    }
    sub_1435cded0();
    sub_1435d3a30();
    sub_1435c4cb0();
    sub_1432597f0();
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    sub_144fa7ab0(((struct s_140004430_0 *)(*(uint64_u *)v2)));
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v128 = ((struct s_140004430_0 *)(*(ptr_u *)v2));
    if (v128->f0x12320_64 != 0) {
        v128->f0x12320_64 = 0;
        v128->f0x12522_8 = v128->f0x12522_8 | 0x80;
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
        v128 = ((struct s_140004430_0 *)(*(ptr_u *)v2));
    }
    if (v128->f0x12530_32 != 0) {
        *(v256_t *)(((char *)((void *)v128)) + 0x12500) = v256(0, 0, 0, 0);
        *(v256_t *)(((char *)((void *)v128)) + 0x124e0) = v256(0, 0, 0, 0);
        *(v256_t *)(((char *)((void *)v128)) + 0x124c0) = v256(0, 0, 0, 0);
        *(v256_t *)(((char *)((void *)v128)) + 0x124a0) = v256(0, 0, 0, 0);
        *(v256_t *)(((char *)((void *)v128)) + 0x12480) = v256(0, 0, 0, 0);
        *(v256_t *)(((char *)((void *)v128)) + 0x12460) = v256(0, 0, 0, 0);
        *(v256_t *)(((char *)((void *)v128)) + 0x12440) = v256(0, 0, 0, 0);
        *(v256_t *)(((char *)((void *)v128)) + 0x12420) = v256(0, 0, 0, 0);
        *(v256_u *)(((char *)((void *)v128)) + 0x12538) = v256(0, 0, 0, 0);
        *(v256_u *)(((char *)((void *)v128)) + 0x12558) = v256(0, 0, 0, 0);
        *(v256_u *)(((char *)((void *)v128)) + 0x12578) = v256(0, 0, 0, 0);
        *(v256_u *)(((char *)((void *)v128)) + 0x12598) = v256(0, 0, 0, 0);
        *(v256_u *)(((char *)((void *)v128)) + 0x125b8) = v256(0, 0, 0, 0);
        *(v256_u *)(((char *)((void *)v128)) + 0x125d8) = v256(0, 0, 0, 0);
        *(v256_u *)(((char *)((void *)v128)) + 0x125f8) = v256(0, 0, 0, 0);
        *(v256_u *)(((char *)((void *)v128)) + 0x12618) = v256(0, 0, 0, 0);
        v128->f0x12523_8 = v128->f0x12523_8 | 0x20;
    }
    v128->f0x12530_32 = 0;
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
        v128 = ((struct s_140004430_0 *)(*(ptr_u *)v2));
    }
    if (v128->f0x12638_64 != 0) {
        v128->f0x12638_64 = 0;
        v128->f0x12523_8 = v128->f0x12523_8 | 1;
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
        v128 = ((struct s_140004430_0 *)(*(ptr_u *)v2));
        v129 = v128->f0x12378_16;
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
            v128 = ((struct s_140004430_0 *)(*(ptr_u *)v2));
            v130 = v128->f0x1236e_16;
            if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                sub_1455db994();
                v128 = ((struct s_140004430_0 *)(*(ptr_u *)v2));
                v131 = v128->f0x1236c_8;
                if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                    sub_1455db994();
                    v128 = ((struct s_140004430_0 *)(*(ptr_u *)v2));
                }
            } else {
                v131 = v128->f0x1236c_8;
            }
        } else {
            v130 = v128->f0x1236e_16;
            v131 = v128->f0x1236c_8;
        }
    } else {
        v129 = v128->f0x12378_16;
        v130 = v128->f0x1236e_16;
        v131 = v128->f0x1236c_8;
    }
    v132 = *(uint16_u *)&g_149ab399a;
    if (v128->f0x12378_16 != v132) {
        v128->f0x12378_16 = v132;
        v128->f0x12522_8 = v128->f0x12522_8 | 0x20;
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
        v128 = ((struct s_140004430_0 *)(*(ptr_u *)v2));
    }
    v133 = *(uint16_u *)&g_14909ebc0;
    if (v128->f0x1236e_16 != v133) {
        v128->f0x1236e_16 = v133;
        v128->f0x12520_64 = ((uint32_t)(v128->f0x123ee_16 != v133) << 20) | (v128->f0x12520_64 & 0xffffffffffefffff);
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
        v128 = ((struct s_140004430_0 *)(*(ptr_u *)v2));
    }
    v134 = *(uint8_t *)&g_149c3d7e4;
    if (v128->f0x1236c_8 != v134) {
        v128->f0x1236c_8 = v134;
        v128->f0x12520_64 = ((uint32_t)(v128->f0x123ec_8 != v134) << 19) | (v128->f0x12520_64 & 0xfffffffffff7ffff);
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
        v128 = ((struct s_140004430_0 *)(*(ptr_u *)v2));
    }
    sub_1452d22e0(v128, 27);
    sub_144ff4a70(((struct s_144ff4a70_0 *)(local_a8)));
    v135 = ((struct s_140051bc0_32 *)(*(ptr_u *)&g_149c3b740));
    *(uint32_u *)&local_a8[64] = 0x8000;
    v136 = (uint32_t)sub_1450e52e0(((void *)(v135->f0x520_64)), 1);
    v137 = (struct s_1415b4ab0_198 *)sub_14523b600();
    sub_144ff4760(((struct s_14000bb80_33 *)(*(uint64_u *)(g_1497dfe58 + (int64_t)*(int32_u *)&g_14a210d14 * 1352 + (uint64_t)v137->f0xc_32 * 24 + 528) + 1056)), 1, 1, v136, 1, 0xffffffff, ((uint64_t)(local_a8)), 0);
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    sub_144fa7ab0(((struct s_140004430_0 *)(*(uint64_u *)v2)));
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v138 = ((struct s_140004430_0 *)(*(ptr_u *)v2));
    if (v138->f0x12378_16 != v129) {
        v138->f0x12378_16 = v129;
        v138->f0x12522_8 = v138->f0x12522_8 | 0x20;
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
        v138 = ((struct s_140004430_0 *)(*(ptr_u *)v2));
    }
    if (v138->f0x1236e_16 != v130) {
        v138->f0x1236e_16 = v130;
        v138->f0x12520_64 = ((uint32_t)(v138->f0x123ee_16 != v130) << 20) | (v138->f0x12520_64 & 0xffffffffffefffff);
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
        v138 = ((struct s_140004430_0 *)(*(ptr_u *)v2));
    }
    if (v138->f0x1236c_8 != v131) {
        v138->f0x1236c_8 = v131;
        v138->f0x12520_64 = ((uint32_t)(v138->f0x123ec_8 != v131) << 19) | (v138->f0x12520_64 & 0xfffffffffff7ffff);
    }
    if ((uint8_t)sub_1451297d0() != 0) {
        sub_1404e1710(4, 1);
    }
    if (*(uint8_t *)&g_149fd62ed == 1) {
        sub_14146c320(0, 0);
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    sub_140369a50(((struct s_140004430_0 *)(*(uint64_u *)v2)), 82);
    if ((uint8_t)sub_140a05a60() != 0) {
        sub_14114a640(3, a1->f0x8_32);
    }
    sub_143373ce0();
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    sub_140369a50(((struct s_140004430_0 *)(*(uint64_u *)v2)), 83);
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    sub_1404addf0(((struct s_140004430_0 *)(*(uint64_u *)v2)));
    if (*(uint8_t *)&g_148d7aa90 == 0 && *(uint8_t *)&g_148d7aaa1 == 1 && *(uint8_t *)&g_148d7aaa0 == 255) {
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
        }
        v139 = ((struct s_140004430_0 *)(*(ptr_u *)v2));
        *(uint64_u *)local_a8 = 0;
        *(uint64_u *)&local_a8[8] = 0x3fff00003fff;
        v140 = ((char *)((void *)v139)) + 0x12350;
        if (*(uint128_t *)local_a8 != *(uint128_u *)v140) {
            *(uint128_t *)v140 = *(uint128_t *)local_a8;
            v139->f0x12520_64 = ((uint32_t)(*(uint128_u *)v140 != *(uint128_u *)(((char *)((void *)v139)) + 0x123d0)) << 28) | (v139->f0x12520_64 & 0xffffffffefffffff);
        }
    }
    sub_14202d380();
    sub_145004160();
    return (struct s_144f5da20_16 *)sub_144f5da20(*(uint32_u *)&local_a8[84]);
}
