#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_145686552.h"
#include "americas/src/sub_story/game/task/ai_140148770.h"
#include "americas/src/sub_story/3rdparty/tls/tls_14218ff2c.h"
#include "americas/src/sub_story/game/task/ai_14567a28a.h"

void sub_145686552(struct s_145686552_0 *a1, struct s_145686552_1 *a2, uint64_t a3)
{
    uint64_t v1, v2, v3, v5, v7, v8, v9, v11, v13, v14, v15, v17, v19, v20, v21, v23, v25, v26, v27, v29,
        v31, v32, v33, v35, v37, v38, v39, v41, v43, v44, v45, v47, v49, v50, v51, v53, v55, v56, v57,
        v59, v61, v62, v63, v65, v67, v68, v69, v71, v73, v74, v75, v77, v79, v80, v81, v83, v85, v86,
        v87, v89, v91, v92, v93, v95, v97, v98, v99, v101, v103, v104, v105, v107, v109, v110, v111, v113,
        v115, v116, v117, v119, v121, v122, v123, v125, v127, v128, v129, v131, v133, v134, v135, v137,
        v139, v140, v141, v143, v145, v146, v147, v149, v151, v152, v153, v155, v157, v158, v159, v161,
        v163, v164, v165, v167, v169, v170, v171, v173, v175, v176, v177, v179, v181, v182, v183, v185,
        v187, v188, v189, v191, v193, v194, v195, v197, v199, v200, v201, v203, v205, v206, v207, v209,
        v211, v212, v213, v215, v217, v218, v219, v221, v223, v224, v225, v227, v229, v230, v231, v233,
        v235, v236, v237, v239, v241, v242, v243, v245, v247, v248, v249, v251, v253, v254, v255, v257,
        v259, v260, v261, v263, v265, v266, v267, v269, v271, v272, v273, v275, v277, v278, v279, v280,
        v282, v283;
    bool v4, v6, v10, v12, v16, v18, v22, v24, v28, v30, v34, v36, v40, v42, v46, v48, v52, v54, v58,
        v60, v64, v66, v70, v72, v76, v78, v82, v84, v88, v90, v94, v96, v100, v102, v106, v108, v112,
        v114, v118, v120, v124, v126, v130, v132, v136, v138, v142, v144, v148, v150, v154, v156, v160,
        v162, v166, v168, v172, v174, v178, v180, v184, v186, v190, v192, v196, v198, v202, v204, v208,
        v210, v214, v216, v220, v222, v226, v228, v232, v234, v238, v240, v244, v246, v250, v252, v256,
        v258, v262, v264, v268, v270, v274, v276, v281;

    v1 = a2->f0x0_64;
    a1->f0x0_64 = a3 * v1;
    v2 = a2->f0x8_64;
    v3 = mulhi_u64(a3, v2);
    __unknown("unlifted adcx",   a3 * v2,   mulhi_u64(a3, v1),   0,   &v4,   &v5);
    __unknown("unlifted adox",   v3,   0,   0,   &v6,   &v7);
    a1->f0x8_64 = v5;
    v8 = a2->f0x10_64;
    v9 = mulhi_u64(a3, v8);
    __unknown("unlifted adcx",   a3 * v8,   v7,   v4,   &v10,   &v11);
    __unknown("unlifted adox",   v9,   0,   v6,   &v12,   &v13);
    a1->f0x10_64 = v11;
    v14 = a2->f0x18_64;
    v15 = mulhi_u64(a3, v14);
    __unknown("unlifted adcx",   a3 * v14,   v13,   v10,   &v16,   &v17);
    __unknown("unlifted adox",   v15,   0,   v12,   &v18,   &v19);
    a1->f0x18_64 = v17;
    v20 = a2->f0x20_64;
    v21 = mulhi_u64(a3, v20);
    __unknown("unlifted adcx",   a3 * v20,   v19,   v16,   &v22,   &v23);
    __unknown("unlifted adox",   v21,   0,   v18,   &v24,   &v25);
    a1->f0x20_64 = v23;
    v26 = a2->f0x28_64;
    v27 = mulhi_u64(a3, v26);
    __unknown("unlifted adcx",   a3 * v26,   v25,   v22,   &v28,   &v29);
    __unknown("unlifted adox",   v27,   0,   v24,   &v30,   &v31);
    a1->f0x28_64 = v29;
    v32 = a2->f0x30_64;
    v33 = mulhi_u64(a3, v32);
    __unknown("unlifted adcx",   a3 * v32,   v31,   v28,   &v34,   &v35);
    __unknown("unlifted adox",   v33,   0,   v30,   &v36,   &v37);
    a1->f0x30_64 = v35;
    v38 = a2->f0x38_64;
    v39 = mulhi_u64(a3, v38);
    __unknown("unlifted adcx",   a3 * v38,   v37,   v34,   &v40,   &v41);
    __unknown("unlifted adox",   v39,   0,   v36,   &v42,   &v43);
    a1->f0x38_64 = v41;
    v44 = a2->f0x40_64;
    v45 = mulhi_u64(a3, v44);
    __unknown("unlifted adcx",   a3 * v44,   v43,   v40,   &v46,   &v47);
    __unknown("unlifted adox",   v45,   0,   v42,   &v48,   &v49);
    a1->f0x40_64 = v47;
    v50 = a2->f0x48_64;
    v51 = mulhi_u64(a3, v50);
    __unknown("unlifted adcx",   a3 * v50,   v49,   v46,   &v52,   &v53);
    __unknown("unlifted adox",   v51,   0,   v48,   &v54,   &v55);
    a1->f0x48_64 = v53;
    v56 = a2->f0x50_64;
    v57 = mulhi_u64(a3, v56);
    __unknown("unlifted adcx",   a3 * v56,   v55,   v52,   &v58,   &v59);
    __unknown("unlifted adox",   v57,   0,   v54,   &v60,   &v61);
    a1->f0x50_64 = v59;
    v62 = a2->f0x58_64;
    v63 = mulhi_u64(a3, v62);
    __unknown("unlifted adcx",   a3 * v62,   v61,   v58,   &v64,   &v65);
    __unknown("unlifted adox",   v63,   0,   v60,   &v66,   &v67);
    a1->f0x58_64 = v65;
    v68 = a2->f0x60_64;
    v69 = mulhi_u64(a3, v68);
    __unknown("unlifted adcx",   a3 * v68,   v67,   v64,   &v70,   &v71);
    __unknown("unlifted adox",   v69,   0,   v66,   &v72,   &v73);
    a1->f0x60_64 = v71;
    v74 = a2->f0x68_64;
    v75 = mulhi_u64(a3, v74);
    __unknown("unlifted adcx",   a3 * v74,   v73,   v70,   &v76,   &v77);
    __unknown("unlifted adox",   v75,   0,   v72,   &v78,   &v79);
    a1->f0x68_64 = v77;
    v80 = a2->f0x70_64;
    v81 = mulhi_u64(a3, v80);
    __unknown("unlifted adcx",   a3 * v80,   v79,   v76,   &v82,   &v83);
    __unknown("unlifted adox",   v81,   0,   v78,   &v84,   &v85);
    a1->f0x70_64 = v83;
    v86 = a2->f0x78_64;
    v87 = mulhi_u64(a3, v86);
    __unknown("unlifted adcx",   a3 * v86,   v85,   v82,   &v88,   &v89);
    __unknown("unlifted adox",   v87,   0,   v84,   &v90,   &v91);
    a1->f0x78_64 = v89;
    v92 = a2->f0x80_64;
    v93 = mulhi_u64(a3, v92);
    __unknown("unlifted adcx",   a3 * v92,   v91,   v88,   &v94,   &v95);
    __unknown("unlifted adox",   v93,   0,   v90,   &v96,   &v97);
    a1->f0x80_64 = v95;
    v98 = a2->f0x88_64;
    v99 = mulhi_u64(a3, v98);
    __unknown("unlifted adcx",   a3 * v98,   v97,   v94,   &v100,   &v101);
    __unknown("unlifted adox",   v99,   0,   v96,   &v102,   &v103);
    a1->f0x88_64 = v101;
    v104 = a2->f0x90_64;
    v105 = mulhi_u64(a3, v104);
    __unknown("unlifted adcx",   a3 * v104,   v103,   v100,   &v106,   &v107);
    __unknown("unlifted adox",   v105,   0,   v102,   &v108,   &v109);
    a1->f0x90_64 = v107;
    v110 = a2->f0x98_64;
    v111 = mulhi_u64(a3, v110);
    __unknown("unlifted adcx",   a3 * v110,   v109,   v106,   &v112,   &v113);
    __unknown("unlifted adox",   v111,   0,   v108,   &v114,   &v115);
    a1->f0x98_64 = v113;
    v116 = a2->f0xa0_64;
    v117 = mulhi_u64(a3, v116);
    __unknown("unlifted adcx",   a3 * v116,   v115,   v112,   &v118,   &v119);
    __unknown("unlifted adox",   v117,   0,   v114,   &v120,   &v121);
    a1->f0xa0_64 = v119;
    v122 = a2->f0xa8_64;
    v123 = mulhi_u64(a3, v122);
    __unknown("unlifted adcx",   a3 * v122,   v121,   v118,   &v124,   &v125);
    __unknown("unlifted adox",   v123,   0,   v120,   &v126,   &v127);
    a1->f0xa8_64 = v125;
    v128 = a2->f0xb0_64;
    v129 = mulhi_u64(a3, v128);
    __unknown("unlifted adcx",   a3 * v128,   v127,   v124,   &v130,   &v131);
    __unknown("unlifted adox",   v129,   0,   v126,   &v132,   &v133);
    a1->f0xb0_64 = v131;
    v134 = a2->f0xb8_64;
    v135 = mulhi_u64(a3, v134);
    __unknown("unlifted adcx",   a3 * v134,   v133,   v130,   &v136,   &v137);
    __unknown("unlifted adox",   v135,   0,   v132,   &v138,   &v139);
    a1->f0xb8_64 = v137;
    v140 = a2->f0xc0_64;
    v141 = mulhi_u64(a3, v140);
    __unknown("unlifted adcx",   a3 * v140,   v139,   v136,   &v142,   &v143);
    __unknown("unlifted adox",   v141,   0,   v138,   &v144,   &v145);
    a1->f0xc0_64 = v143;
    v146 = a2->f0xc8_64;
    v147 = mulhi_u64(a3, v146);
    __unknown("unlifted adcx",   a3 * v146,   v145,   v142,   &v148,   &v149);
    __unknown("unlifted adox",   v147,   0,   v144,   &v150,   &v151);
    a1->f0xc8_64 = v149;
    v152 = a2->f0xd0_64;
    v153 = mulhi_u64(a3, v152);
    __unknown("unlifted adcx",   a3 * v152,   v151,   v148,   &v154,   &v155);
    __unknown("unlifted adox",   v153,   0,   v150,   &v156,   &v157);
    a1->f0xd0_64 = v155;
    v158 = a2->f0xd8_64;
    v159 = mulhi_u64(a3, v158);
    __unknown("unlifted adcx",   a3 * v158,   v157,   v154,   &v160,   &v161);
    __unknown("unlifted adox",   v159,   0,   v156,   &v162,   &v163);
    a1->f0xd8_64 = v161;
    v164 = a2->f0xe0_64;
    v165 = mulhi_u64(a3, v164);
    __unknown("unlifted adcx",   a3 * v164,   v163,   v160,   &v166,   &v167);
    __unknown("unlifted adox",   v165,   0,   v162,   &v168,   &v169);
    a1->f0xe0_64 = v167;
    v170 = a2->f0xe8_64;
    v171 = mulhi_u64(a3, v170);
    __unknown("unlifted adcx",   a3 * v170,   v169,   v166,   &v172,   &v173);
    __unknown("unlifted adox",   v171,   0,   v168,   &v174,   &v175);
    a1->f0xe8_64 = v173;
    v176 = a2->f0xf0_64;
    v177 = mulhi_u64(a3, v176);
    __unknown("unlifted adcx",   a3 * v176,   v175,   v172,   &v178,   &v179);
    __unknown("unlifted adox",   v177,   0,   v174,   &v180,   &v181);
    a1->f0xf0_64 = v179;
    v182 = a2->f0xf8_64;
    v183 = mulhi_u64(a3, v182);
    __unknown("unlifted adcx",   a3 * v182,   v181,   v178,   &v184,   &v185);
    __unknown("unlifted adox",   v183,   0,   v180,   &v186,   &v187);
    a1->f0xf8_64 = v185;
    v188 = a2->f0x100_64;
    v189 = mulhi_u64(a3, v188);
    __unknown("unlifted adcx",   a3 * v188,   v187,   v184,   &v190,   &v191);
    __unknown("unlifted adox",   v189,   0,   v186,   &v192,   &v193);
    a1->f0x100_64 = v191;
    v194 = a2->f0x108_64;
    v195 = mulhi_u64(a3, v194);
    __unknown("unlifted adcx",   a3 * v194,   v193,   v190,   &v196,   &v197);
    __unknown("unlifted adox",   v195,   0,   v192,   &v198,   &v199);
    a1->f0x108_64 = v197;
    v200 = a2->f0x110_64;
    v201 = mulhi_u64(a3, v200);
    __unknown("unlifted adcx",   a3 * v200,   v199,   v196,   &v202,   &v203);
    __unknown("unlifted adox",   v201,   0,   v198,   &v204,   &v205);
    a1->f0x110_64 = v203;
    v206 = a2->f0x118_64;
    v207 = mulhi_u64(a3, v206);
    __unknown("unlifted adcx",   a3 * v206,   v205,   v202,   &v208,   &v209);
    __unknown("unlifted adox",   v207,   0,   v204,   &v210,   &v211);
    a1->f0x118_64 = v209;
    v212 = a2->f0x120_64;
    v213 = mulhi_u64(a3, v212);
    __unknown("unlifted adcx",   a3 * v212,   v211,   v208,   &v214,   &v215);
    __unknown("unlifted adox",   v213,   0,   v210,   &v216,   &v217);
    a1->f0x120_64 = v215;
    v218 = a2->f0x128_64;
    v219 = mulhi_u64(a3, v218);
    __unknown("unlifted adcx",   a3 * v218,   v217,   v214,   &v220,   &v221);
    __unknown("unlifted adox",   v219,   0,   v216,   &v222,   &v223);
    a1->f0x128_64 = v221;
    v224 = a2->f0x130_64;
    v225 = mulhi_u64(a3, v224);
    __unknown("unlifted adcx",   a3 * v224,   v223,   v220,   &v226,   &v227);
    __unknown("unlifted adox",   v225,   0,   v222,   &v228,   &v229);
    a1->f0x130_64 = v227;
    v230 = a2->f0x138_64;
    v231 = mulhi_u64(a3, v230);
    __unknown("unlifted adcx",   a3 * v230,   v229,   v226,   &v232,   &v233);
    __unknown("unlifted adox",   v231,   0,   v228,   &v234,   &v235);
    a1->f0x138_64 = v233;
    v236 = a2->f0x140_64;
    v237 = mulhi_u64(a3, v236);
    __unknown("unlifted adcx",   a3 * v236,   v235,   v232,   &v238,   &v239);
    __unknown("unlifted adox",   v237,   0,   v234,   &v240,   &v241);
    a1->f0x140_64 = v239;
    v242 = a2->f0x148_64;
    v243 = mulhi_u64(a3, v242);
    __unknown("unlifted adcx",   a3 * v242,   v241,   v238,   &v244,   &v245);
    __unknown("unlifted adox",   v243,   0,   v240,   &v246,   &v247);
    a1->f0x148_64 = v245;
    v248 = a2->f0x150_64;
    v249 = mulhi_u64(a3, v248);
    __unknown("unlifted adcx",   a3 * v248,   v247,   v244,   &v250,   &v251);
    __unknown("unlifted adox",   v249,   0,   v246,   &v252,   &v253);
    a1->f0x150_64 = v251;
    v254 = a2->f0x158_64;
    v255 = mulhi_u64(a3, v254);
    __unknown("unlifted adcx",   a3 * v254,   v253,   v250,   &v256,   &v257);
    __unknown("unlifted adox",   v255,   0,   v252,   &v258,   &v259);
    a1->f0x158_64 = v257;
    v260 = a2->f0x160_64;
    v261 = mulhi_u64(a3, v260);
    __unknown("unlifted adcx",   a3 * v260,   v259,   v256,   &v262,   &v263);
    __unknown("unlifted adox",   v261,   0,   v258,   &v264,   &v265);
    a1->f0x160_64 = v263;
    v266 = a2->f0x168_64;
    v267 = mulhi_u64(a3, v266);
    __unknown("unlifted adcx",   a3 * v266,   v265,   v262,   &v268,   &v269);
    __unknown("unlifted adox",   v267,   0,   v264,   &v270,   &v271);
    a1->f0x168_64 = v269;
    v272 = a2->f0x170_64;
    v273 = mulhi_u64(a3, v272);
    __unknown("unlifted adcx",   a3 * v272,   v271,   v268,   &v274,   &v275);
    __unknown("unlifted adox",   v273,   0,   v270,   &v276,   &v277);
    a1->f0x170_64 = v275;
    v278 = a2->f0x178_64;
    v279 = mulhi_u64(a3, v278);
    __unknown("unlifted adcx",   a3 * v278,   v277,   v274,   &v280,   &v281);
    __unknown("unlifted adox",   v279,   0,   v276,   &v282);
    __unknown("unlifted adcx",   v282,   0,   v281,   &v283);
    a1->f0x178_64 = v280;
    a1->f0x180_64 = v283;
    return;
}
