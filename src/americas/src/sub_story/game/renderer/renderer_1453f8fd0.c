#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_1453f8fd0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_140003a10.h"
#include "americas/src/sub_story/game/scene/scene_140004430.h"
#include "americas/src/sub_story/game/network/network_140005030.h"
#include "americas/src/sub_story/game/renderer/renderer_140032520.h"
#include "americas/src/sub_story/game/renderer/renderer_1401399d0.h"
#include "americas/src/sub_story/game/renderer/renderer_14013a5d0.h"
#include "americas/src/sub_story/game/script/script_14044a9b0.h"
#include "americas/src/sub_story/game/renderer/renderer_140862780.h"
#include "americas/src/sub_story/game/renderer/renderer_140862790.h"
#include "americas/src/sub_story/game/renderer/renderer_1408628f0.h"
#include "americas/src/sub_story/game/physics/physics_140862b10.h"
#include "americas/src/sub_story/game/renderer/renderer_1413b36e0.h"
#include "americas/src/sub_story/game/script/script_1414a06c0.h"
#include "americas/src/sub_story/game/frontend/frontend_14354c7b0.h"
#include "americas/src/sub_story/game/renderer/renderer_1439c8950.h"
#include "americas/src/sub_story/game/renderer/renderer_143a22570.h"
#include "americas/src/sub_story/game/renderer/renderer_144d9dcb0.h"
#include "americas/src/sub_story/game/renderer/renderer_144da8bc0.h"
#include "americas/src/sub_story/game/renderer/renderer_144e3cdd0.h"
#include "americas/src/sub_story/game/renderer/renderer_144fa7ab0.h"
#include "americas/src/sub_story/game/physics/physics_144fc69b0.h"
#include "americas/src/sub_story/game/audio/audio_14512f1d0.h"
#include "americas/src/sub_story/game/renderer/renderer_1452d22e0.h"
#include "americas/src/sub_story/game/renderer/renderer_1454793f0.h"
#include "americas/src/sub_story/game/streaming/streaming_14550dc10.h"
#include "americas/src/sub_story/game/network/network_1455c2ee0.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

void sub_1453f8fd0(uint32_t a1)
{
    uint64_t v1, v4, v6, v120, v127, v128, v136, v139, v140, v142, v143, v144, v145, v148, v149, v151,
        v152, v153, v154, v157, v158, v163, v164, v166, v167, v169, v170, v178, v179, v180, v187, v190,
        v191, v195, v196, v198, v199, v202, v203;
    struct s_144fc69b0_1 *v2;
    void *v3, *v7, *v130, *v181;
    uint32_t v5, v116, v117, v168;
    v256_t v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21, v22, v23, v24, v25, v26,
        v27, v28, v29, v30, v31, v32, v33, v34, v35, v36, v37, v38, v39, v40, v41, v42, v43, v44, v45,
        v46, v47, v48, v49, v50, v51, v52, v53, v54, v55, v56, v57, v58, v59, v60, v61, v62, v63, v64,
        v65, v66, v67, v68, v69, v70, v71, v72, v73, v74, v75, v76, v77, v78, v79, v80, v81, v82, v83,
        v84, v85, v86, v87, v88, v89, v90, v91, v92, v93, v94, v95, v96, v97, v98, v99, v100, v101, v102,
        v103, v104, v105, v106, v107, v108, v109, v110, v111, v112;
    uint128_t v113, v114, v131, v132, v133, v182, v183, v184;
    struct s_1453f8fd0_38 *v115;
    uint16_t v118, v121, v134, v137, v150, v155, v165, v171, v173, v185, v188, v197, v200;
    struct s_1453f8fd0_32 *v119, *v122, *v129, *v135, *v138, *v146, *v156, *v159, *v174, *v186, *v189,
        *v193, *v201;
    struct s_1453f8fd0_41 *v123;
    uint8_t v124, v125, v141, v147, v161, v162, v175, v177, v194;
    struct s_1454793f0_0 *v126;
    struct s_1453f8fd0_51 *v160;
    struct s_1453f8fd0_52 *v172;
    struct s_1454793f0_0 *v176;
    struct s_1453f8fd0_63 *v192;
    uint8_t local_cd;
    uint32_t local_cc;
    uint32_t local_c8;
    uint32_t local_c4;
    uint64_t local_c0;
    uint8_t local_b8[16];

    v1 = *(uint64_u *)&g_14ab560a8;
    local_c8 = a1;
    if (v1 == 0) {
        return;
    }
    v2 = *(ptr_u *)&g_1491aca00;
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v3 = (void *)*(uint64_t __seg_gs *)0x58;
    v4 = *(uint64_u *)v3 + 4776;
    sub_140862b10(*(uint64_u *)v4, v2, 1);
    if (*(uint8_t *)(*(uint64_u *)(v3 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    sub_1452d22e0(*(uint64_u *)v4, 40);
    v5 = local_c8;
    *(uint64_u *)&local_b8[8] = 0;
    *(uint32_u *)local_b8 = v5 != 3;
    *(uint32_u *)&local_b8[4] = 0;
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    local_cd = *(uint8_t *)(*(uint64_u *)v4 + 0x1236c);
    v6 = sub_14044a9b0();
    v7 = (void *)(v6 + 8192);
    v8 = *(v256_u *)(v6 + 8352);
    v9 = *(v256_u *)(v6 + 8224);
    v10 = *(v256_u *)(v6 + 8416);
    v11 = *(v256_u *)(v6 + 8288);
    v12 = *(v256_u *)(v6 + 8320);
    v13 = *(v256_u *)v7;
    v14 = *(v256_u *)(v6 + 8384);
    v15 = *(v256_u *)(v6 + 8256);
    local_c0 = (uint64_t)v7;
    v16 = and256(v8, v256(0xf0f0f0f0f0f0f0f, 0xf0f0f0f0f0f0f0f, 0xf0f0f0f0f0f0f0f, 0xf0f0f0f0f0f0f0f));
    v17 = and256(v_lshr16x16(v8, 4), v256(0xf0f0f0f0f0f0f0f, 0xf0f0f0f0f0f0f0f, 0xf0f0f0f0f0f0f0f, 0xf0f0f0f0f0f0f0f));
    v18 = v_add8x32(concat256_128(pshufb(u128(0x403030203020201, 0x302020102010100), extract128_256(v16, 128)), pshufb(u128(0x403030203020201, 0x302020102010100), trunc128_256(v16))), concat256_128(pshufb(u128(0x403030203020201, 0x302020102010100), extract128_256(v17, 128)), pshufb(u128(0x403030203020201, 0x302020102010100), trunc128_256(v17))));
    v19 = v_shuffle32x8(v18, v256(0, 0, 0, 0), 2, 10, 3, 11, 6, 14, 7, 15);
    v20 = v_shuffle32x8(v18, v256(0, 0, 0, 0), 0, 8, 1, 9, 4, 12, 5, 13);
    v21 = or256(v_subsatu8x32(v19, v256(0, 0, 0, 0)), v_subsatu8x32(v256(0, 0, 0, 0), v19));
    v22 = v_add16x16(and256(v21, v256(0xff00ff00ff00ff, 0xff00ff00ff00ff, 0xff00ff00ff00ff, 0xff00ff00ff00ff)), v_lshr16x16(v21, 8));
    v23 = v_add32x8(and256(v22, v256(0xffff0000ffff, 0xffff0000ffff, 0xffff0000ffff, 0xffff0000ffff)), v_lshr32x8(v22, 16));
    v24 = or256(v_subsatu8x32(v20, v256(0, 0, 0, 0)), v_subsatu8x32(v256(0, 0, 0, 0), v20));
    v25 = v_add16x16(and256(v24, v256(0xff00ff00ff00ff, 0xff00ff00ff00ff, 0xff00ff00ff00ff, 0xff00ff00ff00ff)), v_lshr16x16(v24, 8));
    v26 = v_add32x8(and256(v25, v256(0xffff0000ffff, 0xffff0000ffff, 0xffff0000ffff, 0xffff0000ffff)), v_lshr32x8(v25, 16));
    v27 = concat256_128(v_truncsatsu16to8x16(v_add64x4(and256(v23, v256(0xffffffff, 0xffffffff, 0xffffffff, 0xffffffff)), v_lshr64x4(v23, 32))), v_truncsatsu16to8x16(v_add64x4(and256(v26, v256(0xffffffff, 0xffffffff, 0xffffffff, 0xffffffff)), v_lshr64x4(v26, 32))));
    v28 = and256(v9, v256(0xf0f0f0f0f0f0f0f, 0xf0f0f0f0f0f0f0f, 0xf0f0f0f0f0f0f0f, 0xf0f0f0f0f0f0f0f));
    v29 = and256(v_lshr16x16(v9, 4), v256(0xf0f0f0f0f0f0f0f, 0xf0f0f0f0f0f0f0f, 0xf0f0f0f0f0f0f0f, 0xf0f0f0f0f0f0f0f));
    v30 = v_add8x32(concat256_128(pshufb(u128(0x403030203020201, 0x302020102010100), extract128_256(v29, 128)), pshufb(u128(0x403030203020201, 0x302020102010100), trunc128_256(v29))), concat256_128(pshufb(u128(0x403030203020201, 0x302020102010100), extract128_256(v28, 128)), pshufb(u128(0x403030203020201, 0x302020102010100), trunc128_256(v28))));
    v31 = v_shuffle32x8(v30, v256(0, 0, 0, 0), 2, 10, 3, 11, 6, 14, 7, 15);
    v32 = v_shuffle32x8(v30, v256(0, 0, 0, 0), 0, 8, 1, 9, 4, 12, 5, 13);
    v33 = or256(v_subsatu8x32(v31, v256(0, 0, 0, 0)), v_subsatu8x32(v256(0, 0, 0, 0), v31));
    v34 = v_add16x16(and256(v33, v256(0xff00ff00ff00ff, 0xff00ff00ff00ff, 0xff00ff00ff00ff, 0xff00ff00ff00ff)), v_lshr16x16(v33, 8));
    v35 = v_add32x8(and256(v34, v256(0xffff0000ffff, 0xffff0000ffff, 0xffff0000ffff, 0xffff0000ffff)), v_lshr32x8(v34, 16));
    v36 = or256(v_subsatu8x32(v32, v256(0, 0, 0, 0)), v_subsatu8x32(v256(0, 0, 0, 0), v32));
    v37 = v_add16x16(and256(v36, v256(0xff00ff00ff00ff, 0xff00ff00ff00ff, 0xff00ff00ff00ff, 0xff00ff00ff00ff)), v_lshr16x16(v36, 8));
    v38 = v_add32x8(and256(v37, v256(0xffff0000ffff, 0xffff0000ffff, 0xffff0000ffff, 0xffff0000ffff)), v_lshr32x8(v37, 16));
    v39 = concat256_128(v_truncsatsu16to8x16(v_add64x4(and256(v35, v256(0xffffffff, 0xffffffff, 0xffffffff, 0xffffffff)), v_lshr64x4(v35, 32))), v_truncsatsu16to8x16(v_add64x4(and256(v38, v256(0xffffffff, 0xffffffff, 0xffffffff, 0xffffffff)), v_lshr64x4(v38, 32))));
    v40 = and256(v10, v256(0xf0f0f0f0f0f0f0f, 0xf0f0f0f0f0f0f0f, 0xf0f0f0f0f0f0f0f, 0xf0f0f0f0f0f0f0f));
    v41 = and256(v_lshr16x16(v10, 4), v256(0xf0f0f0f0f0f0f0f, 0xf0f0f0f0f0f0f0f, 0xf0f0f0f0f0f0f0f, 0xf0f0f0f0f0f0f0f));
    v42 = v_add8x32(concat256_128(pshufb(u128(0x403030203020201, 0x302020102010100), extract128_256(v41, 128)), pshufb(u128(0x403030203020201, 0x302020102010100), trunc128_256(v41))), concat256_128(pshufb(u128(0x403030203020201, 0x302020102010100), extract128_256(v40, 128)), pshufb(u128(0x403030203020201, 0x302020102010100), trunc128_256(v40))));
    v43 = v_shuffle32x8(v42, v256(0, 0, 0, 0), 2, 10, 3, 11, 6, 14, 7, 15);
    v44 = v_shuffle32x8(v42, v256(0, 0, 0, 0), 0, 8, 1, 9, 4, 12, 5, 13);
    v45 = or256(v_subsatu8x32(v43, v256(0, 0, 0, 0)), v_subsatu8x32(v256(0, 0, 0, 0), v43));
    v46 = v_add16x16(and256(v45, v256(0xff00ff00ff00ff, 0xff00ff00ff00ff, 0xff00ff00ff00ff, 0xff00ff00ff00ff)), v_lshr16x16(v45, 8));
    v47 = v_add32x8(and256(v46, v256(0xffff0000ffff, 0xffff0000ffff, 0xffff0000ffff, 0xffff0000ffff)), v_lshr32x8(v46, 16));
    v48 = or256(v_subsatu8x32(v44, v256(0, 0, 0, 0)), v_subsatu8x32(v256(0, 0, 0, 0), v44));
    v49 = v_add16x16(and256(v48, v256(0xff00ff00ff00ff, 0xff00ff00ff00ff, 0xff00ff00ff00ff, 0xff00ff00ff00ff)), v_lshr16x16(v48, 8));
    v50 = v_add32x8(and256(v49, v256(0xffff0000ffff, 0xffff0000ffff, 0xffff0000ffff, 0xffff0000ffff)), v_lshr32x8(v49, 16));
    v51 = concat256_128(v_truncsatsu16to8x16(v_add64x4(and256(v47, v256(0xffffffff, 0xffffffff, 0xffffffff, 0xffffffff)), v_lshr64x4(v47, 32))), v_truncsatsu16to8x16(v_add64x4(and256(v50, v256(0xffffffff, 0xffffffff, 0xffffffff, 0xffffffff)), v_lshr64x4(v50, 32))));
    v52 = and256(v11, v256(0xf0f0f0f0f0f0f0f, 0xf0f0f0f0f0f0f0f, 0xf0f0f0f0f0f0f0f, 0xf0f0f0f0f0f0f0f));
    v53 = and256(v_lshr16x16(v11, 4), v256(0xf0f0f0f0f0f0f0f, 0xf0f0f0f0f0f0f0f, 0xf0f0f0f0f0f0f0f, 0xf0f0f0f0f0f0f0f));
    v54 = v_add8x32(concat256_128(pshufb(u128(0x403030203020201, 0x302020102010100), extract128_256(v52, 128)), pshufb(u128(0x403030203020201, 0x302020102010100), trunc128_256(v52))), concat256_128(pshufb(u128(0x403030203020201, 0x302020102010100), extract128_256(v53, 128)), pshufb(u128(0x403030203020201, 0x302020102010100), trunc128_256(v53))));
    v55 = v_shuffle32x8(v54, v256(0, 0, 0, 0), 2, 10, 3, 11, 6, 14, 7, 15);
    v56 = v_shuffle32x8(v54, v256(0, 0, 0, 0), 0, 8, 1, 9, 4, 12, 5, 13);
    v57 = or256(v_subsatu8x32(v55, v256(0, 0, 0, 0)), v_subsatu8x32(v256(0, 0, 0, 0), v55));
    v58 = v_add16x16(and256(v57, v256(0xff00ff00ff00ff, 0xff00ff00ff00ff, 0xff00ff00ff00ff, 0xff00ff00ff00ff)), v_lshr16x16(v57, 8));
    v59 = v_add32x8(and256(v58, v256(0xffff0000ffff, 0xffff0000ffff, 0xffff0000ffff, 0xffff0000ffff)), v_lshr32x8(v58, 16));
    v60 = or256(v_subsatu8x32(v56, v256(0, 0, 0, 0)), v_subsatu8x32(v256(0, 0, 0, 0), v56));
    v61 = v_add16x16(and256(v60, v256(0xff00ff00ff00ff, 0xff00ff00ff00ff, 0xff00ff00ff00ff, 0xff00ff00ff00ff)), v_lshr16x16(v60, 8));
    v62 = v_add32x8(and256(v61, v256(0xffff0000ffff, 0xffff0000ffff, 0xffff0000ffff, 0xffff0000ffff)), v_lshr32x8(v61, 16));
    v63 = concat256_128(v_truncsatsu16to8x16(v_add64x4(and256(v59, v256(0xffffffff, 0xffffffff, 0xffffffff, 0xffffffff)), v_lshr64x4(v59, 32))), v_truncsatsu16to8x16(v_add64x4(and256(v62, v256(0xffffffff, 0xffffffff, 0xffffffff, 0xffffffff)), v_lshr64x4(v62, 32))));
    v64 = and256(v12, v256(0xf0f0f0f0f0f0f0f, 0xf0f0f0f0f0f0f0f, 0xf0f0f0f0f0f0f0f, 0xf0f0f0f0f0f0f0f));
    v65 = and256(v_lshr16x16(v12, 4), v256(0xf0f0f0f0f0f0f0f, 0xf0f0f0f0f0f0f0f, 0xf0f0f0f0f0f0f0f, 0xf0f0f0f0f0f0f0f));
    v66 = v_add8x32(concat256_128(pshufb(u128(0x403030203020201, 0x302020102010100), extract128_256(v64, 128)), pshufb(u128(0x403030203020201, 0x302020102010100), trunc128_256(v64))), concat256_128(pshufb(u128(0x403030203020201, 0x302020102010100), extract128_256(v65, 128)), pshufb(u128(0x403030203020201, 0x302020102010100), trunc128_256(v65))));
    v67 = v_shuffle32x8(v66, v256(0, 0, 0, 0), 2, 10, 3, 11, 6, 14, 7, 15);
    v68 = v_shuffle32x8(v66, v256(0, 0, 0, 0), 0, 8, 1, 9, 4, 12, 5, 13);
    v69 = or256(v_subsatu8x32(v67, v256(0, 0, 0, 0)), v_subsatu8x32(v256(0, 0, 0, 0), v67));
    v70 = v_add16x16(and256(v69, v256(0xff00ff00ff00ff, 0xff00ff00ff00ff, 0xff00ff00ff00ff, 0xff00ff00ff00ff)), v_lshr16x16(v69, 8));
    v71 = v_add32x8(and256(v70, v256(0xffff0000ffff, 0xffff0000ffff, 0xffff0000ffff, 0xffff0000ffff)), v_lshr32x8(v70, 16));
    v72 = or256(v_subsatu8x32(v68, v256(0, 0, 0, 0)), v_subsatu8x32(v256(0, 0, 0, 0), v68));
    v73 = v_add16x16(and256(v72, v256(0xff00ff00ff00ff, 0xff00ff00ff00ff, 0xff00ff00ff00ff, 0xff00ff00ff00ff)), v_lshr16x16(v72, 8));
    v74 = v_add32x8(and256(v73, v256(0xffff0000ffff, 0xffff0000ffff, 0xffff0000ffff, 0xffff0000ffff)), v_lshr32x8(v73, 16));
    v75 = concat256_128(v_truncsatsu16to8x16(v_add64x4(and256(v71, v256(0xffffffff, 0xffffffff, 0xffffffff, 0xffffffff)), v_lshr64x4(v71, 32))), v_truncsatsu16to8x16(v_add64x4(and256(v74, v256(0xffffffff, 0xffffffff, 0xffffffff, 0xffffffff)), v_lshr64x4(v74, 32))));
    v76 = and256(v13, v256(0xf0f0f0f0f0f0f0f, 0xf0f0f0f0f0f0f0f, 0xf0f0f0f0f0f0f0f, 0xf0f0f0f0f0f0f0f));
    v77 = and256(v_lshr16x16(v13, 4), v256(0xf0f0f0f0f0f0f0f, 0xf0f0f0f0f0f0f0f, 0xf0f0f0f0f0f0f0f, 0xf0f0f0f0f0f0f0f));
    v78 = v_add8x32(concat256_128(pshufb(u128(0x403030203020201, 0x302020102010100), extract128_256(v76, 128)), pshufb(u128(0x403030203020201, 0x302020102010100), trunc128_256(v76))), concat256_128(pshufb(u128(0x403030203020201, 0x302020102010100), extract128_256(v77, 128)), pshufb(u128(0x403030203020201, 0x302020102010100), trunc128_256(v77))));
    v79 = v_shuffle32x8(v78, v256(0, 0, 0, 0), 2, 10, 3, 11, 6, 14, 7, 15);
    v80 = v_shuffle32x8(v78, v256(0, 0, 0, 0), 0, 8, 1, 9, 4, 12, 5, 13);
    v81 = or256(v_subsatu8x32(v79, v256(0, 0, 0, 0)), v_subsatu8x32(v256(0, 0, 0, 0), v79));
    v82 = v_add16x16(and256(v81, v256(0xff00ff00ff00ff, 0xff00ff00ff00ff, 0xff00ff00ff00ff, 0xff00ff00ff00ff)), v_lshr16x16(v81, 8));
    v83 = v_add32x8(and256(v82, v256(0xffff0000ffff, 0xffff0000ffff, 0xffff0000ffff, 0xffff0000ffff)), v_lshr32x8(v82, 16));
    v84 = or256(v_subsatu8x32(v80, v256(0, 0, 0, 0)), v_subsatu8x32(v256(0, 0, 0, 0), v80));
    v85 = v_add16x16(and256(v84, v256(0xff00ff00ff00ff, 0xff00ff00ff00ff, 0xff00ff00ff00ff, 0xff00ff00ff00ff)), v_lshr16x16(v84, 8));
    v86 = v_add32x8(and256(v85, v256(0xffff0000ffff, 0xffff0000ffff, 0xffff0000ffff, 0xffff0000ffff)), v_lshr32x8(v85, 16));
    v87 = concat256_128(v_truncsatsu16to8x16(v_add64x4(and256(v83, v256(0xffffffff, 0xffffffff, 0xffffffff, 0xffffffff)), v_lshr64x4(v83, 32))), v_truncsatsu16to8x16(v_add64x4(and256(v86, v256(0xffffffff, 0xffffffff, 0xffffffff, 0xffffffff)), v_lshr64x4(v86, 32))));
    v88 = and256(v14, v256(0xf0f0f0f0f0f0f0f, 0xf0f0f0f0f0f0f0f, 0xf0f0f0f0f0f0f0f, 0xf0f0f0f0f0f0f0f));
    v89 = and256(v_lshr16x16(v14, 4), v256(0xf0f0f0f0f0f0f0f, 0xf0f0f0f0f0f0f0f, 0xf0f0f0f0f0f0f0f, 0xf0f0f0f0f0f0f0f));
    v90 = v_add8x32(concat256_128(pshufb(u128(0x403030203020201, 0x302020102010100), extract128_256(v89, 128)), pshufb(u128(0x403030203020201, 0x302020102010100), trunc128_256(v89))), concat256_128(pshufb(u128(0x403030203020201, 0x302020102010100), extract128_256(v88, 128)), pshufb(u128(0x403030203020201, 0x302020102010100), trunc128_256(v88))));
    v91 = v_shuffle32x8(v90, v256(0, 0, 0, 0), 2, 10, 3, 11, 6, 14, 7, 15);
    v92 = v_shuffle32x8(v90, v256(0, 0, 0, 0), 0, 8, 1, 9, 4, 12, 5, 13);
    v93 = or256(v_subsatu8x32(v91, v256(0, 0, 0, 0)), v_subsatu8x32(v256(0, 0, 0, 0), v91));
    v94 = v_add16x16(and256(v93, v256(0xff00ff00ff00ff, 0xff00ff00ff00ff, 0xff00ff00ff00ff, 0xff00ff00ff00ff)), v_lshr16x16(v93, 8));
    v95 = v_add32x8(and256(v94, v256(0xffff0000ffff, 0xffff0000ffff, 0xffff0000ffff, 0xffff0000ffff)), v_lshr32x8(v94, 16));
    v96 = or256(v_subsatu8x32(v92, v256(0, 0, 0, 0)), v_subsatu8x32(v256(0, 0, 0, 0), v92));
    v97 = v_add16x16(and256(v96, v256(0xff00ff00ff00ff, 0xff00ff00ff00ff, 0xff00ff00ff00ff, 0xff00ff00ff00ff)), v_lshr16x16(v96, 8));
    v98 = v_add32x8(and256(v97, v256(0xffff0000ffff, 0xffff0000ffff, 0xffff0000ffff, 0xffff0000ffff)), v_lshr32x8(v97, 16));
    v99 = concat256_128(v_truncsatsu16to8x16(v_add64x4(and256(v95, v256(0xffffffff, 0xffffffff, 0xffffffff, 0xffffffff)), v_lshr64x4(v95, 32))), v_truncsatsu16to8x16(v_add64x4(and256(v98, v256(0xffffffff, 0xffffffff, 0xffffffff, 0xffffffff)), v_lshr64x4(v98, 32))));
    v100 = and256(v15, v256(0xf0f0f0f0f0f0f0f, 0xf0f0f0f0f0f0f0f, 0xf0f0f0f0f0f0f0f, 0xf0f0f0f0f0f0f0f));
    v101 = and256(v_lshr16x16(v15, 4), v256(0xf0f0f0f0f0f0f0f, 0xf0f0f0f0f0f0f0f, 0xf0f0f0f0f0f0f0f, 0xf0f0f0f0f0f0f0f));
    v102 = v_add8x32(concat256_128(pshufb(u128(0x403030203020201, 0x302020102010100), extract128_256(v101, 128)), pshufb(u128(0x403030203020201, 0x302020102010100), trunc128_256(v101))), concat256_128(pshufb(u128(0x403030203020201, 0x302020102010100), extract128_256(v100, 128)), pshufb(u128(0x403030203020201, 0x302020102010100), trunc128_256(v100))));
    v103 = v_shuffle32x8(v102, v256(0, 0, 0, 0), 2, 10, 3, 11, 6, 14, 7, 15);
    v104 = v_shuffle32x8(v102, v256(0, 0, 0, 0), 0, 8, 1, 9, 4, 12, 5, 13);
    v105 = or256(v_subsatu8x32(v103, v256(0, 0, 0, 0)), v_subsatu8x32(v256(0, 0, 0, 0), v103));
    v106 = v_add16x16(and256(v105, v256(0xff00ff00ff00ff, 0xff00ff00ff00ff, 0xff00ff00ff00ff, 0xff00ff00ff00ff)), v_lshr16x16(v105, 8));
    v107 = v_add32x8(and256(v106, v256(0xffff0000ffff, 0xffff0000ffff, 0xffff0000ffff, 0xffff0000ffff)), v_lshr32x8(v106, 16));
    v108 = or256(v_subsatu8x32(v104, v256(0, 0, 0, 0)), v_subsatu8x32(v256(0, 0, 0, 0), v104));
    v109 = v_add16x16(and256(v108, v256(0xff00ff00ff00ff, 0xff00ff00ff00ff, 0xff00ff00ff00ff, 0xff00ff00ff00ff)), v_lshr16x16(v108, 8));
    v110 = v_add32x8(and256(v109, v256(0xffff0000ffff, 0xffff0000ffff, 0xffff0000ffff, 0xffff0000ffff)), v_lshr32x8(v109, 16));
    v111 = concat256_128(v_truncsatsu16to8x16(v_add64x4(and256(v107, v256(0xffffffff, 0xffffffff, 0xffffffff, 0xffffffff)), v_lshr64x4(v107, 32))), v_truncsatsu16to8x16(v_add64x4(and256(v110, v256(0xffffffff, 0xffffffff, 0xffffffff, 0xffffffff)), v_lshr64x4(v110, 32))));
    v112 = v_add32x8(v_add32x8(v_add32x8(v_shuffle64x4(v87, v87, 0, 2, 1, 3), v_shuffle64x4(v75, v75, 0, 2, 1, 3)), v_add32x8(v_shuffle64x4(v111, v111, 0, 2, 1, 3), v_shuffle64x4(v99, v99, 0, 2, 1, 3))), v_add32x8(v_add32x8(v_shuffle64x4(v39, v39, 0, 2, 1, 3), v_shuffle64x4(v27, v27, 0, 2, 1, 3)), v_add32x8(v_shuffle64x4(v51, v51, 0, 2, 1, 3), v_shuffle64x4(v63, v63, 0, 2, 1, 3))));
    v113 = v_add32x4(trunc128_256(v112), extract128_256(v112, 128));
    v114 = v_add32x4(v113, v_shuffle32x4(v113, v113, 2, 3, 2, 3));
    v115 = (struct s_1453f8fd0_38 *)sub_14512f1d0();
    v116 = v115->f0x4_32 + v115->f0x0_32;
    v117 = v_add32x4(v_shuffle32x4(v114, v114, 0, 2, 4, 6), v_shuffle32x4(v114, v114, 1, 3, 5, 7));
    local_c4 = v117;
    local_cc = v116;
    if (v117 != 0) {
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
        }
        sub_143a22570(*(uint64_u *)v4, *(uint16_u *)&g_14ab560ca, local_c0);
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v118 = *(uint16_u *)&g_14ab560cc;
    if (v118 != 0) {
        v119 = *(ptr_u *)v4;
        v120 = (uint32_t)v118 >> 2;
        sub_144da8e20(v119, v118, sub_144e3d460(v119, v118, local_b8, 16));
        *(uint16_u *)((void *)v119 + (v120 << 1) + 0x70c0) = 0;
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v121 = *(uint16_u *)&g_14ab560c6;
    v122 = *(ptr_u *)v4;
    if (v122->f0x12378_16 != v121) {
        v122->f0x12378_16 = v121;
        v122->f0x12522_8 = v122->f0x12522_8 | 0x20;
    }
    sub_14550dc10(0);
    v123 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
    v124 = v123->f0x8_8;
    if (local_c4 == 2048) {
        v125 = v124;
    } else {
        v126 = *(ptr_u *)&g_14ab560a8;
        v127 = (__clobbered_r8 & 0xffffffffffffff00) | *(uint8_t *)&g_14ab560b0;
        if (v124 == 0) {
            sub_1455db994();
            v127 = (uint32_t)v127;
        }
        sub_1454793f0(v126, *(uint64_u *)v4, v127, 0);
        if (local_cc != 0) {
            v128 = local_cc;
            v129 = NULL;
            do {
                if ((local_c4 != 0 && (*(uint32_u *)(local_c0 + ((uint64_t)((uint32_t)(uint64_t)v129 >> 5) << 2)) >> ((uint32_t)(uint64_t)v129 & 0x1f)) & 1) || (local_c8 == 3 && !((*(uint32_u *)(v6 + ((uint64_t)((uint32_t)(uint64_t)v129 >> 5) << 2) + 8448) >> ((uint32_t)(uint64_t)v129 & 0x1f)) & 1))) goto continue_b51;
                v130 = (void *)(v6 + ((uint64_t)v129 << 1));
                v131 = *(uint16_u *)(v130 + 4096);
                __unknown("unlifted vcvtph2ps",   *(uint16_u *)v130,   &v132);
                __unknown("unlifted vcvtph2ps",   v131,   &v133);
                sub_1408628f0(v132, insert128(v132, as_u32(f32_max_x86(as_f32((uint32_t)v132) + 0.2f, as_f32((uint32_t)v133))), 0, 32), 1);
                *(uint32_u *)&local_b8[4] = (uint32_t)(uint64_t)v129;
                if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                    sub_1455db994();
                }
                v134 = *(uint16_u *)&g_14ab560cc;
                if (v134 != 0) {
                    v135 = *(ptr_u *)v4;
                    v136 = (uint32_t)v134 >> 2;
                    sub_144da8e20(v135, v134, sub_144e3d460(v135, v134, local_b8, 16));
                    *(uint16_u *)((void *)v135 + (v136 << 1) + 0x70c0) = 0;
                }
                if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                    sub_1455db994();
                }
                v137 = *(uint16_u *)&g_14ab560bc;
                v138 = *(ptr_u *)v4;
                if (v138->f0x1236e_16 != v137) {
                    v138->f0x1236e_16 = v137;
                    v139 = v138->f0x12520_64;
                    if (v138->f0x123ee_16 == v137) {
                        v140 = v139 & 0xffffffffffefffff;
                    } else {
                        v140 = v139 | 0x100000;
                    }
                    v138->f0x12520_64 = v140;
                }
                if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                    sub_1455db994();
                    v138 = *(ptr_u *)v4;
                }
                v141 = *(uint8_t *)&g_149c3d7e4;
                if (v138->f0x1236c_8 != v141) {
                    v138->f0x1236c_8 = v141;
                    v142 = v138->f0x12520_64;
                    if (v138->f0x123ec_8 == v141) {
                        v143 = v142 & 0xfffffffffff7ffff;
                    } else {
                        v143 = v142 | 0x80000;
                    }
                    v138->f0x12520_64 = v143;
                }
                if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                    sub_1455db994();
                    v138 = *(ptr_u *)v4;
                }
                if (v138->f0x12368_32 != 0) {
                    v138->f0x12368_32 = 0;
                    v144 = v138->f0x12520_64;
                    if (v138->f0x123e8_32 == 0) {
                        v145 = v144 & 0xfffffffffdffffff;
                    } else {
                        v145 = v144 | 0x2000000;
                    }
                    v138->f0x12520_64 = v145;
                }
                sub_140862790(&g_1487ba910);
                if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                    sub_1455db994();
                }
                v146 = *(ptr_u *)v4;
                v147 = *(uint8_t *)&g_14ab560c4;
                if (v146->f0x1236c_8 != v147) {
                    v146->f0x1236c_8 = v147;
                    v148 = v146->f0x12520_64;
                    if (v146->f0x123ec_8 == v147) {
                        v149 = v148 & 0xfffffffffff7ffff;
                    } else {
                        v149 = v148 | 0x80000;
                    }
                    v146->f0x12520_64 = v149;
                }
                if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                    sub_1455db994();
                    v146 = *(ptr_u *)v4;
                }
                v150 = *(uint16_u *)&g_14ab560be;
                if (v146->f0x1236e_16 != v150) {
                    v146->f0x1236e_16 = v150;
                    v151 = v146->f0x12520_64;
                    if (v146->f0x123ee_16 == v150) {
                        v152 = v151 & 0xffffffffffefffff;
                    } else {
                        v152 = v151 | 0x100000;
                    }
                    v146->f0x12520_64 = v152;
                }
                if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                    sub_1455db994();
                    v146 = *(ptr_u *)v4;
                }
                if (v146->f0x12368_32 != 128) {
                    v146->f0x12368_32 = 128;
                    v153 = v146->f0x12520_64;
                    if (v146->f0x123e8_32 == 128) {
                        v154 = v153 & 0xfffffffffdffffff;
                    } else {
                        v154 = v153 | 0x2000000;
                    }
                    v146->f0x12520_64 = v154;
                }
                sub_140862790(&g_1487ba910);
            continue_b51:
                v129 = (void *)v129 + 1;
            } while (v128 != (uint64_t)v129);
        }
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
        }
        v155 = *(uint16_u *)&g_14ab560cc;
        if (v155 != 0) {
            v156 = *(ptr_u *)v4;
            v157 = (uint32_t)v155 >> 2;
            v158 = (uint64_t)v156 + (v157 << 3) + 0x5540;
            if (*(uint64_u *)v158 != 0) {
                *(uint64_u *)v158 = 0;
                v156->f0x20_64 = v156->f0x20_64 | ((uint64_t)4096 << ((uint8_t)v155 & 3));
                sub_144da8e20(v156, v155, 0);
                *(uint16_u *)((void *)v156 + (v157 << 1) + 0x70c0) = 0;
            }
        }
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
        }
        v159 = *(ptr_u *)v4;
        v160 = (struct s_1453f8fd0_51 *)v159->f0x12748_64;
        if (v160 != NULL) {
            v161 = v160->f0xa_8;
            if ((v161 & 0xf) != 0) {
                if ((v161 & 1) != 0) {
                    v162 = v159->f0x12750_8;
                    if (v159->f0x1236c_8 != v162) {
                        v159->f0x1236c_8 = v162;
                        v163 = v159->f0x12520_64;
                        if (v159->f0x123ec_8 == v162) {
                            v164 = v163 & 0xfffffffffff7ffff;
                        } else {
                            v164 = v163 | 0x80000;
                        }
                        v159->f0x12520_64 = v164;
                    }
                }
                if ((v161 & 2) != 0) {
                    v165 = v159->f0x12752_16;
                    if (v159->f0x1236e_16 != v165) {
                        v159->f0x1236e_16 = v165;
                        v166 = v159->f0x12520_64;
                        if (v159->f0x123ee_16 == v165) {
                            v167 = v166 & 0xffffffffffefffff;
                        } else {
                            v167 = v166 | 0x100000;
                        }
                        v159->f0x12520_64 = v167;
                    }
                }
                if ((v161 & 8) != 0) {
                    v168 = v159->f0x12758_32;
                    if (v159->f0x12368_32 != v168) {
                        v159->f0x12368_32 = v168;
                        v169 = v159->f0x12520_64;
                        if (v159->f0x123e8_32 == v168) {
                            v170 = v169 & 0xfffffffffdffffff;
                        } else {
                            v170 = v169 | 0x2000000;
                        }
                        v159->f0x12520_64 = v170;
                    }
                }
                if ((v161 & 4) != 0) {
                    v171 = v159->f0x12754_16;
                    if (v159->f0x12378_16 != v171) {
                        v159->f0x12378_16 = v171;
                        v159->f0x12522_8 = v159->f0x12522_8 | 0x20;
                    }
                }
            }
        }
        v159->f0x12748_64 = 0;
        v172 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
        v125 = v172->f0x8_8;
        if (local_c4 == 0) goto L_b62;
    }
    if (v125 == 0) {
        sub_1455db994();
    }
    v173 = *(uint16_u *)&g_14ab560c0;
    v174 = *(ptr_u *)v4;
    if (v174->f0x1236e_16 != v173) {
        v174->f0x1236e_16 = v173;
        v174->f0x12520_64 = ((uint32_t)(v174->f0x123ee_16 != v173) << 20) | (v174->f0x12520_64 & 0xffffffffffefffff);
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
        v174 = *(ptr_u *)v4;
    }
    v175 = *(uint8_t *)&g_14ab560c4;
    if (v174->f0x1236c_8 != v175) {
        v174->f0x1236c_8 = v175;
        v174->f0x12520_64 = ((uint32_t)(v174->f0x123ec_8 != v175) << 19) | (v174->f0x12520_64 & 0xfffffffffff7ffff);
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
        v174 = *(ptr_u *)v4;
    }
    if (v174->f0x12368_32 != 0) {
        v174->f0x12368_32 = 0;
        v174->f0x12520_64 = ((uint32_t)(v174->f0x123e8_32 != 0) << 25) | (v174->f0x12520_64 & 0xfffffffffdffffff);
    }
    v176 = *(ptr_u *)&g_14ab560a8;
    v177 = *(uint8_t *)&g_14ab560b0;
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
        v174 = *(ptr_u *)v4;
    }
    sub_1454793f0(v176, v174, v177, 0);
    if (local_cc != 0) {
        v178 = local_cc;
        v179 = 0;
        do {
            v180 = (uint64_t)((uint32_t)v179 >> 5) << 2;
            if (!((*(uint32_u *)(local_c0 + v180) >> ((uint32_t)v179 & 0x1f)) & 1) || (local_c8 == 3 && (*(uint32_u *)(v6 + v180 + 8448) & ((uint32_t)1 << ((uint8_t)v179 & 0x1f))) == 0)) goto continue_b133;
            v181 = (void *)(v6 + (v179 << 1));
            v182 = *(uint16_u *)(v181 + 4096);
            __unknown("unlifted vcvtph2ps",   *(uint16_u *)v181,   &v183);
            __unknown("unlifted vcvtph2ps",   v182,   &v184);
            sub_1408628f0(v183, insert128(v183, as_u32(f32_max_x86(as_f32((uint32_t)v183) + 0.2f, as_f32((uint32_t)v184))), 0, 32), 1);
            *(uint32_u *)&local_b8[4] = v179;
            if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                sub_1455db994();
            }
            v185 = *(uint16_u *)&g_14ab560cc;
            if (v185 != 0) {
                v186 = *(ptr_u *)v4;
                v187 = (uint32_t)v185 >> 2;
                sub_144da8e20(v186, v185, sub_144e3d460(v186, v185, local_b8, 16));
                *(uint16_u *)((void *)v186 + (v187 << 1) + 0x70c0) = 0;
            }
            sub_140862790(&g_1487ba910);
        continue_b133:
            v179 = v179 + 1;
        } while (v178 != v179);
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v188 = *(uint16_u *)&g_14ab560cc;
    if (v188 != 0) {
        v189 = *(ptr_u *)v4;
        v190 = (uint32_t)v188 >> 2;
        v191 = (uint64_t)v189 + (v190 << 3) + 0x5540;
        if (*(uint64_u *)v191 != 0) {
            *(uint64_u *)v191 = 0;
            v189->f0x20_64 = v189->f0x20_64 | ((uint64_t)4096 << ((uint8_t)v188 & 3));
            sub_144da8e20(v189, v188, 0);
            *(uint16_u *)((void *)v189 + (v190 << 1) + 0x70c0) = 0;
        }
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    sub_1455c2ee0(*(uint64_u *)v4);
    v192 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
    v125 = v192->f0x8_8;
L_b62:
    if (v125 == 0) {
        sub_1455db994();
    }
    sub_144fa7ab0(*(uint64_u *)v4);
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v193 = *(ptr_u *)v4;
    v194 = local_cd;
    if (v193->f0x1236c_8 != v194) {
        v193->f0x1236c_8 = v194;
        v195 = v193->f0x12520_64;
        if (v193->f0x123ec_8 == v194) {
            v196 = v195 & 0xfffffffffff7ffff;
        } else {
            v196 = v195 | 0x80000;
        }
        v193->f0x12520_64 = v196;
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
        v193 = *(ptr_u *)v4;
    }
    v197 = *(uint16_u *)&g_14ab560ca;
    if (v197 != 0) {
        v198 = (uint32_t)v197 >> 2;
        v199 = (uint64_t)v193 + (v198 << 3) + 64;
        if (*(uint64_u *)v199 != 0) {
            *(uint64_u *)v199 = 0;
            v193->f0x20_64 = v193->f0x20_64 | ((uint64_t)1 << ((uint8_t)v197 & 3));
            sub_144d9dcb0(v193, v197, 0);
            *(uint16_u *)((void *)v193 + (v198 << 1) + 0x6200) = 0;
        }
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v200 = *(uint16_u *)&g_14ab560cc;
    if (v200 != 0) {
        v201 = *(ptr_u *)v4;
        v202 = (uint32_t)v200 >> 2;
        v203 = (uint64_t)v201 + (v202 << 3) + 0x5540;
        if (*(uint64_u *)v203 != 0) {
            *(uint64_u *)v203 = 0;
            v201->f0x20_64 = v201->f0x20_64 | ((uint64_t)4096 << ((uint8_t)v200 & 3));
            sub_144da8e20(v201, v200, 0);
            *(uint16_u *)((void *)v201 + (v202 << 1) + 0x70c0) = 0;
        }
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    sub_140862780(*(uint64_u *)v4);
    return;
}
