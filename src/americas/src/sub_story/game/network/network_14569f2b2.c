#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_14569f2b2.h"
#include "americas/src/sub_story/game/task/ai_145676980.h"
#include "americas/src/sub_story/game/network/network_14569efaa.h"

void sub_14569f2b2(struct s_14569f2b2_0 *a1, struct s_14569f2b2_1 *a2, struct s_14569f2b2_2 *a3)
{
    uint64_t v1, v2, v3, v4, v5, v6, v8, v9, v10, v12, v13, v14, v16, v17, v18, v20, v21, v22, v24, v26,
        v27, v28, v29, v30, v33, v34, v35, v36, v39, v40, v41, v42, v45, v46, v47, v48, v51, v52, v53,
        v54, v57, v58, v59, v60, v63, v64, v66, v67, v68, v69, v70, v71, v74, v75, v76, v77, v80, v81,
        v82, v83, v86, v87, v88, v89, v92, v93, v94, v95, v98, v99, v100, v101, v104, v105, v107, v108,
        v109, v110, v111, v112, v115, v116, v117, v118, v121, v122, v123, v124, v127, v128, v129, v130,
        v133, v134, v135, v136, v139, v140, v141, v142, v145, v146, v148, v149, v150, v151, v152, v153,
        v156, v157, v158, v159, v162, v163, v164, v165, v168, v169, v170, v171, v174, v175, v176, v177,
        v180, v181, v182, v183, v186, v187, v189, v190, v191, v192, v195, v196, v197, v198, v201, v202,
        v203, v204, v207, v208, v209, v210, v213, v214, v215, v216, v219, v220, v221, v222, v224, v225;
    bool v7, v11, v15, v19, v23, v25, v31, v32, v37, v38, v43, v44, v49, v50, v55, v56, v61, v62, v65,
        v72, v73, v78, v79, v84, v85, v90, v91, v96, v97, v102, v103, v106, v113, v114, v119, v120, v125,
        v126, v131, v132, v137, v138, v143, v144, v147, v154, v155, v160, v161, v166, v167, v172, v173,
        v178, v179, v184, v185, v188, v193, v194, v199, v200, v205, v206, v211, v212, v217, v218, v223;

    v1 = a2->f0x0_64;
    v2 = a3->f0x0_64;
    v3 = v1 * v2;
    v4 = a3->f0x8_64;
    v5 = mulhi_u64(v1, v4);
    __unknown("unlifted adcx",   v1 * v4,   mulhi_u64(v1, v2),   0,   &v6,   &v7);
    v8 = a3->f0x10_64;
    v9 = mulhi_u64(v1, v8);
    __unknown("unlifted adcx",   v1 * v8,   v5,   v7,   &v10,   &v11);
    v12 = a3->f0x18_64;
    v13 = mulhi_u64(v1, v12);
    __unknown("unlifted adcx",   v1 * v12,   v9,   v11,   &v14,   &v15);
    v16 = a3->f0x20_64;
    v17 = mulhi_u64(v1, v16);
    __unknown("unlifted adcx",   v1 * v16,   v13,   v15,   &v18,   &v19);
    v20 = a3->f0x28_64;
    v21 = mulhi_u64(v1, v20);
    __unknown("unlifted adcx",   v17,   v1 * v20,   v19,   &v22,   &v23);
    __unknown("unlifted adcx",   0,   v21,   v23,   &v24,   &v25);
    __unknown("unlifted adcx",   0,   0,   v25,   &v26);
    v27 = a2->f0x8_64;
    v28 = a3->f0x0_64;
    v29 = mulhi_u64(v27, v28);
    __unknown("unlifted adcx",   v27 * v28,   v6,   0,   &v30,   &v31);
    __unknown("unlifted adox",   v29,   v10,   0,   &v32,   &v33);
    v34 = a3->f0x8_64;
    v35 = mulhi_u64(v27, v34);
    __unknown("unlifted adcx",   v27 * v34,   v33,   v31,   &v36,   &v37);
    __unknown("unlifted adox",   v35,   v14,   v32,   &v38,   &v39);
    v40 = a3->f0x10_64;
    v41 = mulhi_u64(v27, v40);
    __unknown("unlifted adcx",   v27 * v40,   v39,   v37,   &v42,   &v43);
    __unknown("unlifted adox",   v41,   v18,   v38,   &v44,   &v45);
    v46 = a3->f0x18_64;
    v47 = mulhi_u64(v27, v46);
    __unknown("unlifted adcx",   v27 * v46,   v45,   v43,   &v48,   &v49);
    __unknown("unlifted adox",   v22,   v47,   v44,   &v50,   &v51);
    v52 = a3->f0x20_64;
    v53 = mulhi_u64(v27, v52);
    __unknown("unlifted adcx",   v51,   v27 * v52,   v49,   &v54,   &v55);
    __unknown("unlifted adox",   v24,   v53,   v50,   &v56,   &v57);
    v58 = a3->f0x28_64;
    v59 = mulhi_u64(v27, v58);
    __unknown("unlifted adcx",   v57,   v27 * v58,   v55,   &v60,   &v61);
    __unknown("unlifted adox",   v59,   v26,   v56,   &v62,   &v63);
    __unknown("unlifted adcx",   0,   v63,   v61,   &v64,   &v65);
    __unknown("unlifted adcx",   0,   0,   v65,   &v66);
    __unknown("unlifted adox",   0,   v66,   v62,   &v67);
    v68 = a2->f0x10_64;
    v69 = a3->f0x0_64;
    v70 = mulhi_u64(v68, v69);
    __unknown("unlifted adcx",   v68 * v69,   v36,   0,   &v71,   &v72);
    __unknown("unlifted adox",   v70,   v42,   0,   &v73,   &v74);
    v75 = a3->f0x8_64;
    v76 = mulhi_u64(v68, v75);
    __unknown("unlifted adcx",   v68 * v75,   v74,   v72,   &v77,   &v78);
    __unknown("unlifted adox",   v76,   v48,   v73,   &v79,   &v80);
    v81 = a3->f0x10_64;
    v82 = mulhi_u64(v68, v81);
    __unknown("unlifted adcx",   v68 * v81,   v80,   v78,   &v83,   &v84);
    __unknown("unlifted adox",   v54,   v82,   v79,   &v85,   &v86);
    v87 = a3->f0x18_64;
    v88 = mulhi_u64(v68, v87);
    __unknown("unlifted adcx",   v86,   v68 * v87,   v84,   &v89,   &v90);
    __unknown("unlifted adox",   v60,   v88,   v85,   &v91,   &v92);
    v93 = a3->f0x20_64;
    v94 = mulhi_u64(v68, v93);
    __unknown("unlifted adcx",   v92,   v68 * v93,   v90,   &v95,   &v96);
    __unknown("unlifted adox",   v94,   v64,   v91,   &v97,   &v98);
    v99 = a3->f0x28_64;
    v100 = mulhi_u64(v68, v99);
    __unknown("unlifted adcx",   v68 * v99,   v98,   v96,   &v101,   &v102);
    __unknown("unlifted adox",   v100,   v67,   v97,   &v103,   &v104);
    __unknown("unlifted adcx",   0,   v104,   v102,   &v105,   &v106);
    __unknown("unlifted adcx",   0,   0,   v106,   &v107);
    __unknown("unlifted adox",   0,   v107,   v103,   &v108);
    v109 = a2->f0x18_64;
    v110 = a3->f0x0_64;
    v111 = mulhi_u64(v109, v110);
    __unknown("unlifted adcx",   v109 * v110,   v77,   0,   &v112,   &v113);
    __unknown("unlifted adox",   v111,   v83,   0,   &v114,   &v115);
    v116 = a3->f0x8_64;
    v117 = mulhi_u64(v109, v116);
    __unknown("unlifted adcx",   v109 * v116,   v115,   v113,   &v118,   &v119);
    __unknown("unlifted adox",   v89,   v117,   v114,   &v120,   &v121);
    v122 = a3->f0x10_64;
    v123 = mulhi_u64(v109, v122);
    __unknown("unlifted adcx",   v121,   v109 * v122,   v119,   &v124,   &v125);
    __unknown("unlifted adox",   v95,   v123,   v120,   &v126,   &v127);
    v128 = a3->f0x18_64;
    v129 = mulhi_u64(v109, v128);
    __unknown("unlifted adcx",   v127,   v109 * v128,   v125,   &v130,   &v131);
    __unknown("unlifted adox",   v129,   v101,   v126,   &v132,   &v133);
    v134 = a3->f0x20_64;
    v135 = mulhi_u64(v109, v134);
    __unknown("unlifted adcx",   v109 * v134,   v133,   v131,   &v136,   &v137);
    __unknown("unlifted adox",   v135,   v105,   v132,   &v138,   &v139);
    v140 = a3->f0x28_64;
    v141 = mulhi_u64(v109, v140);
    __unknown("unlifted adcx",   v109 * v140,   v139,   v137,   &v142,   &v143);
    __unknown("unlifted adox",   v141,   v108,   v138,   &v144,   &v145);
    __unknown("unlifted adcx",   0,   v145,   v143,   &v146,   &v147);
    __unknown("unlifted adcx",   0,   0,   v147,   &v148);
    __unknown("unlifted adox",   0,   v148,   v144,   &v149);
    v150 = a2->f0x20_64;
    v151 = a3->f0x0_64;
    v152 = mulhi_u64(v150, v151);
    __unknown("unlifted adcx",   v150 * v151,   v118,   0,   &v153,   &v154);
    __unknown("unlifted adox",   v124,   v152,   0,   &v155,   &v156);
    v157 = a3->f0x8_64;
    v158 = mulhi_u64(v150, v157);
    __unknown("unlifted adcx",   v156,   v150 * v157,   v154,   &v159,   &v160);
    __unknown("unlifted adox",   v130,   v158,   v155,   &v161,   &v162);
    v163 = a3->f0x10_64;
    v164 = mulhi_u64(v150, v163);
    __unknown("unlifted adcx",   v162,   v150 * v163,   v160,   &v165,   &v166);
    __unknown("unlifted adox",   v164,   v136,   v161,   &v167,   &v168);
    v169 = a3->f0x18_64;
    v170 = mulhi_u64(v150, v169);
    __unknown("unlifted adcx",   v150 * v169,   v168,   v166,   &v171,   &v172);
    __unknown("unlifted adox",   v170,   v142,   v167,   &v173,   &v174);
    v175 = a3->f0x20_64;
    v176 = mulhi_u64(v150, v175);
    __unknown("unlifted adcx",   v150 * v175,   v174,   v172,   &v177,   &v178);
    __unknown("unlifted adox",   v176,   v146,   v173,   &v179,   &v180);
    v181 = a3->f0x28_64;
    v182 = mulhi_u64(v150, v181);
    __unknown("unlifted adcx",   v150 * v181,   v180,   v178,   &v183,   &v184);
    __unknown("unlifted adox",   v182,   v149,   v179,   &v185,   &v186);
    __unknown("unlifted adcx",   0,   v186,   v184,   &v187,   &v188);
    v189 = a2->f0x28_64;
    v190 = a3->f0x0_64;
    v191 = mulhi_u64(v189, v190);
    __unknown("unlifted adcx",   v159,   v189 * v190,   v188,   &v192,   &v193);
    __unknown("unlifted adox",   v165,   v191,   v185,   &v194,   &v195);
    v196 = a3->f0x8_64;
    v197 = mulhi_u64(v189, v196);
    __unknown("unlifted adcx",   v195,   v189 * v196,   v193,   &v198,   &v199);
    __unknown("unlifted adox",   v197,   v171,   v194,   &v200,   &v201);
    v202 = a3->f0x10_64;
    v203 = mulhi_u64(v189, v202);
    __unknown("unlifted adcx",   v189 * v202,   v201,   v199,   &v204,   &v205);
    __unknown("unlifted adox",   v203,   v177,   v200,   &v206,   &v207);
    v208 = a3->f0x18_64;
    v209 = mulhi_u64(v189, v208);
    __unknown("unlifted adcx",   v189 * v208,   v207,   v205,   &v210,   &v211);
    __unknown("unlifted adox",   v209,   v183,   v206,   &v212,   &v213);
    v214 = a3->f0x20_64;
    v215 = mulhi_u64(v189, v214);
    __unknown("unlifted adcx",   v189 * v214,   v213,   v211,   &v216,   &v217);
    __unknown("unlifted adox",   v215,   v187,   v212,   &v218,   &v219);
    v220 = a3->f0x28_64;
    v221 = mulhi_u64(v189, v220);
    __unknown("unlifted adcx",   v189 * v220,   v219,   v217,   &v222,   &v223);
    __unknown("unlifted adox",   0,   v221,   v218,   &v224);
    __unknown("unlifted adcx",   0,   v224,   v223,   &v225);
    a1->f0x28_64 = v192;
    a1->f0x30_64 = v198;
    a1->f0x38_64 = v204;
    a1->f0x40_64 = v210;
    a1->f0x48_64 = v216;
    a1->f0x50_64 = v222;
    a1->f0x58_64 = v225;
    a1->f0x0_64 = v3;
    a1->f0x8_64 = v30;
    a1->f0x10_64 = v71;
    a1->f0x18_64 = v112;
    a1->f0x20_64 = v153;
    return;
}
