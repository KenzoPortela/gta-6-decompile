#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_14566b2fb.h"
#include "americas/src/sub_story/game/audio/audio_1411bf390.h"
#include "americas/src/sub_story/3rdparty/tls/tls_14218ff2c.h"
#include "americas/src/sub_story/game/task/ai_1456612cb.h"

void sub_14566b2fb(struct s_14566b2fb_0 *a1, struct s_14566b2fb_1 *a2, uint64_t a3)
{
    uint64_t v1, v2, v3, v4, v6, v7, v8, v9, v10, v13, v14, v15, v16, v19, v20, v21, v22, v25, v26, v27,
        v28, v29, v32, v33, v34, v36, v37, v40, v41, v42, v44, v46, v48, v49, v50, v52, v54, v56, v57,
        v58, v59, v61, v63, v64, v65, v67, v69, v71, v72, v73, v75, v77, v79, v80, v81, v83, v85, v87,
        v88, v89, v91, v93, v95, v96, v97, v99, v101, v103, v104, v105, v107, v109, v111, v112, v113,
        v115, v117, v119, v120, v121, v123, v125, v127, v129, v130, v131, v132, v133, v134, v137, v138,
        v139, v142, v143, v144, v147, v148, v149, v150, v153, v154, v155, v156, v159, v160, v161, v162,
        v164, v166, v167, v168, v169, v171, v173, v174, v175, v176, v178, v180, v181, v182, v183, v185,
        v187, v188, v189, v190, v192, v194, v195, v196, v197, v199, v201, v202, v203, v204, v206, v208,
        v209, v210, v211, v213, v215, v216, v217, v218, v220, v222, v223, v224, v225, v227, v229, v230,
        v231, v233, v235, v237, v239, v240, v241, v242, v244, v246, v248, v250, v251, v253, v254, v256,
        v257, v259, v260, v262, v263, v265, v266, v268, v269, v271, v272, v274, v275, v277, v278, v280,
        v281, v282, v283;
    void *v5, *v35, *v43, *v51, *v66, *v74, *v82, *v90, *v98, *v106, *v114, *v122, *v232;
    bool v11, v12, v17, v18, v23, v24, v30, v31, v38, v39, v45, v47, v53, v55, v60, v62, v68, v70, v76,
        v78, v84, v86, v92, v94, v100, v102, v108, v110, v116, v118, v124, v126, v128, v135, v136, v140,
        v141, v145, v146, v151, v152, v157, v158, v163, v165, v170, v172, v177, v179, v184, v186, v191,
        v193, v198, v200, v205, v207, v212, v214, v219, v221, v226, v228, v234, v236, v238, v243, v245,
        v247, v249, v252, v255, v258, v261, v264, v267, v270, v273, v276, v279;

    v1 = a1->f0x0_64;
    v2 = a1->f0x8_64;
    v3 = a1->f0x10_64;
    v4 = a1->f0x18_64;
    v5 = (void *)a1 + 64;
    v6 = 0;
    v7 = 16;
    for (;;) {
        v8 = v1 * a3;
        v9 = a2->f0x0_64;
        v10 = mulhi_u64(v8, v9);
        __unknown("unlifted adcx",   v8 * v9,   v1,   0,   &v11);
        __unknown("unlifted adox",   v10,   v2,   0,   &v12,   &v13);
        v14 = a2->f0x8_64;
        v15 = mulhi_u64(v8, v14);
        __unknown("unlifted adcx",   v8 * v14,   v13,   v11,   &v16,   &v17);
        __unknown("unlifted adox",   v15,   v3,   v12,   &v18,   &v19);
        v20 = a2->f0x10_64;
        v21 = mulhi_u64(v8, v20);
        __unknown("unlifted adcx",   v8 * v20,   v19,   v17,   &v22,   &v23);
        __unknown("unlifted adox",   v21,   v4,   v18,   &v24,   &v25);
        v26 = a2->f0x18_64;
        v27 = mulhi_u64(v8, v26);
        v28 = *(uint64_u *)(v5 - 32);
        __unknown("unlifted adcx",   v8 * v26,   v25,   v23,   &v29,   &v30);
        __unknown("unlifted adox",   v27,   v28,   v24,   &v31,   &v32);
        v33 = a2->f0x20_64;
        v34 = mulhi_u64(v8, v33);
        v35 = v5 - 24;
        v36 = *(uint64_u *)v35;
        __unknown("unlifted adcx",   v8 * v33,   v32,   v30,   &v37,   &v38);
        __unknown("unlifted adox",   v34,   v36,   v31,   &v39,   &v40);
        v41 = a2->f0x28_64;
        v42 = mulhi_u64(v8, v41);
        v43 = v5 - 16;
        v44 = *(uint64_u *)v43;
        __unknown("unlifted adcx",   v8 * v41,   v40,   v38,   &v45,   &v46);
        __unknown("unlifted adox",   v42,   v44,   v39,   &v47,   &v48);
        *(uint64_u *)v35 = v46;
        v49 = a2->f0x30_64;
        v50 = mulhi_u64(v8, v49);
        v51 = v5 - 8;
        v52 = *(uint64_u *)v51;
        __unknown("unlifted adcx",   v8 * v49,   v48,   v45,   &v53,   &v54);
        __unknown("unlifted adox",   v50,   v52,   v47,   &v55,   &v56);
        *(uint64_u *)v43 = v54;
        v57 = a2->f0x38_64;
        v58 = mulhi_u64(v8, v57);
        v59 = *(uint64_u *)v5;
        __unknown("unlifted adcx",   v8 * v57,   v56,   v53,   &v60,   &v61);
        __unknown("unlifted adox",   v58,   v59,   v55,   &v62,   &v63);
        *(uint64_u *)v51 = v61;
        v64 = a2->f0x40_64;
        v65 = mulhi_u64(v8, v64);
        v66 = v5 + 8;
        v67 = *(uint64_u *)v66;
        __unknown("unlifted adcx",   v8 * v64,   v63,   v60,   &v68,   &v69);
        __unknown("unlifted adox",   v65,   v67,   v62,   &v70,   &v71);
        *(uint64_u *)v5 = v69;
        v72 = a2->f0x48_64;
        v73 = mulhi_u64(v8, v72);
        v74 = v5 + 16;
        v75 = *(uint64_u *)v74;
        __unknown("unlifted adcx",   v8 * v72,   v71,   v68,   &v76,   &v77);
        __unknown("unlifted adox",   v73,   v75,   v70,   &v78,   &v79);
        *(uint64_u *)v66 = v77;
        v80 = a2->f0x50_64;
        v81 = mulhi_u64(v8, v80);
        v82 = v5 + 24;
        v83 = *(uint64_u *)v82;
        __unknown("unlifted adcx",   v8 * v80,   v79,   v76,   &v84,   &v85);
        __unknown("unlifted adox",   v81,   v83,   v78,   &v86,   &v87);
        *(uint64_u *)v74 = v85;
        v88 = a2->f0x58_64;
        v89 = mulhi_u64(v8, v88);
        v90 = v5 + 32;
        v91 = *(uint64_u *)v90;
        __unknown("unlifted adcx",   v8 * v88,   v87,   v84,   &v92,   &v93);
        __unknown("unlifted adox",   v89,   v91,   v86,   &v94,   &v95);
        *(uint64_u *)v82 = v93;
        v96 = a2->f0x60_64;
        v97 = mulhi_u64(v8, v96);
        v98 = v5 + 40;
        v99 = *(uint64_u *)v98;
        __unknown("unlifted adcx",   v8 * v96,   v95,   v92,   &v100,   &v101);
        __unknown("unlifted adox",   v97,   v99,   v94,   &v102,   &v103);
        *(uint64_u *)v90 = v101;
        v104 = a2->f0x68_64;
        v105 = mulhi_u64(v8, v104);
        v106 = v5 + 48;
        v107 = *(uint64_u *)v106;
        __unknown("unlifted adcx",   v8 * v104,   v103,   v100,   &v108,   &v109);
        __unknown("unlifted adox",   v105,   v107,   v102,   &v110,   &v111);
        *(uint64_u *)v98 = v109;
        v112 = a2->f0x70_64;
        v113 = mulhi_u64(v8, v112);
        v114 = v5 + 56;
        v115 = *(uint64_u *)v114;
        __unknown("unlifted adcx",   v8 * v112,   v111,   v108,   &v116,   &v117);
        __unknown("unlifted adox",   v113,   v115,   v110,   &v118,   &v119);
        *(uint64_u *)v106 = v117;
        v120 = a2->f0x78_64;
        v121 = mulhi_u64(v8, v120);
        v122 = v5 + 64;
        v123 = *(uint64_u *)v122;
        __unknown("unlifted adcx",   v8 * v120,   v119,   v116,   &v124,   &v125);
        __unknown("unlifted adox",   v121,   v123,   v118,   &v126,   &v127);
        *(uint64_u *)v114 = v125;
        __unknown("unlifted adcx",   v6,   v127,   v124,   &v128,   &v129);
        *(uint64_u *)v122 = v129;
        __unknown("unlifted adox",   0,   0,   v126,   &v130);
        __unknown("unlifted adcx",   0,   v130,   v128,   &v131);
        v132 = v16 * a3;
        v133 = a2->f0x0_64;
        v134 = mulhi_u64(v132, v133);
        __unknown("unlifted adcx",   v132 * v133,   v16,   0,   &v135);
        __unknown("unlifted adox",   v134,   v22,   0,   &v136,   &v137);
        v138 = a2->f0x8_64;
        v139 = mulhi_u64(v132, v138);
        __unknown("unlifted adcx",   v132 * v138,   v137,   v135,   &v1,   &v140);
        __unknown("unlifted adox",   v139,   v29,   v136,   &v141,   &v142);
        v143 = a2->f0x10_64;
        v144 = mulhi_u64(v132, v143);
        __unknown("unlifted adcx",   v132 * v143,   v142,   v140,   &v2,   &v145);
        __unknown("unlifted adox",   v144,   v37,   v141,   &v146,   &v147);
        v148 = a2->f0x18_64;
        v149 = mulhi_u64(v132, v148);
        v150 = *(uint64_u *)v35;
        __unknown("unlifted adcx",   v132 * v148,   v147,   v145,   &v3,   &v151);
        __unknown("unlifted adox",   v149,   v150,   v146,   &v152,   &v153);
        v154 = a2->f0x20_64;
        v155 = mulhi_u64(v132, v154);
        v156 = *(uint64_u *)v43;
        __unknown("unlifted adcx",   v132 * v154,   v153,   v151,   &v4,   &v157);
        __unknown("unlifted adox",   v155,   v156,   v152,   &v158,   &v159);
        v160 = a2->f0x28_64;
        v161 = mulhi_u64(v132, v160);
        v162 = *(uint64_u *)v51;
        __unknown("unlifted adcx",   v132 * v160,   v159,   v157,   &v163,   &v164);
        __unknown("unlifted adox",   v161,   v162,   v158,   &v165,   &v166);
        *(uint64_u *)v43 = v164;
        v167 = a2->f0x30_64;
        v168 = mulhi_u64(v132, v167);
        v169 = *(uint64_u *)v5;
        __unknown("unlifted adcx",   v132 * v167,   v166,   v163,   &v170,   &v171);
        __unknown("unlifted adox",   v168,   v169,   v165,   &v172,   &v173);
        *(uint64_u *)v51 = v171;
        v174 = a2->f0x38_64;
        v175 = mulhi_u64(v132, v174);
        v176 = *(uint64_u *)v66;
        __unknown("unlifted adcx",   v132 * v174,   v173,   v170,   &v177,   &v178);
        __unknown("unlifted adox",   v175,   v176,   v172,   &v179,   &v180);
        *(uint64_u *)v5 = v178;
        v181 = a2->f0x40_64;
        v182 = mulhi_u64(v132, v181);
        v183 = *(uint64_u *)v74;
        __unknown("unlifted adcx",   v132 * v181,   v180,   v177,   &v184,   &v185);
        __unknown("unlifted adox",   v182,   v183,   v179,   &v186,   &v187);
        *(uint64_u *)v66 = v185;
        v188 = a2->f0x48_64;
        v189 = mulhi_u64(v132, v188);
        v190 = *(uint64_u *)v82;
        __unknown("unlifted adcx",   v132 * v188,   v187,   v184,   &v191,   &v192);
        __unknown("unlifted adox",   v189,   v190,   v186,   &v193,   &v194);
        *(uint64_u *)v74 = v192;
        v195 = a2->f0x50_64;
        v196 = mulhi_u64(v132, v195);
        v197 = *(uint64_u *)v90;
        __unknown("unlifted adcx",   v132 * v195,   v194,   v191,   &v198,   &v199);
        __unknown("unlifted adox",   v196,   v197,   v193,   &v200,   &v201);
        *(uint64_u *)v82 = v199;
        v202 = a2->f0x58_64;
        v203 = mulhi_u64(v132, v202);
        v204 = *(uint64_u *)v98;
        __unknown("unlifted adcx",   v132 * v202,   v201,   v198,   &v205,   &v206);
        __unknown("unlifted adox",   v203,   v204,   v200,   &v207,   &v208);
        *(uint64_u *)v90 = v206;
        v209 = a2->f0x60_64;
        v210 = mulhi_u64(v132, v209);
        v211 = *(uint64_u *)v106;
        __unknown("unlifted adcx",   v132 * v209,   v208,   v205,   &v212,   &v213);
        __unknown("unlifted adox",   v210,   v211,   v207,   &v214,   &v215);
        *(uint64_u *)v98 = v213;
        v216 = a2->f0x68_64;
        v217 = mulhi_u64(v132, v216);
        v218 = *(uint64_u *)v114;
        __unknown("unlifted adcx",   v132 * v216,   v215,   v212,   &v219,   &v220);
        __unknown("unlifted adox",   v217,   v218,   v214,   &v221,   &v222);
        *(uint64_u *)v106 = v220;
        v223 = a2->f0x70_64;
        v224 = mulhi_u64(v132, v223);
        v225 = *(uint64_u *)v122;
        __unknown("unlifted adcx",   v132 * v223,   v222,   v219,   &v226,   &v227);
        __unknown("unlifted adox",   v224,   v225,   v221,   &v228,   &v229);
        *(uint64_u *)v114 = v227;
        v230 = a2->f0x78_64;
        v231 = mulhi_u64(v132, v230);
        v232 = v5 + 72;
        v233 = *(uint64_u *)v232;
        __unknown("unlifted adcx",   v132 * v230,   v229,   v226,   &v234,   &v235);
        __unknown("unlifted adox",   v231,   v233,   v228,   &v236,   &v237);
        *(uint64_u *)v122 = v235;
        __unknown("unlifted adcx",   v131,   v237,   v234,   &v238,   &v239);
        *(uint64_u *)v232 = v239;
        __unknown("unlifted adox",   0,   0,   v236,   &v240);
        __unknown("unlifted adcx",   0,   v240,   v238,   &v6);
        if (v7 != 2) {
            v5 = v74;
            v7 = v7 - 2;
        } else {
            break;
        }
    }
    v241 = -v6;
    v242 = pext(a2->f0x0_64, v241);
    v243 = v1 < v242;
    v244 = pext(a2->f0x8_64, v241);
    *(uint64_u *)(v5 - 176) = v1 - v242;
    v245 = sbb_borrow_u64(v2, v244, v243);
    v246 = pext(a2->f0x10_64, v241);
    *(uint64_u *)(v5 - 168) = v2 - v244 - v243;
    v247 = sbb_borrow_u64(v3, v246, v245);
    v248 = pext(a2->f0x18_64, v241);
    *(uint64_u *)(v5 - 160) = v3 - v246 - v245;
    v249 = sbb_borrow_u64(v4, v248, v247);
    v250 = *(uint64_u *)v43;
    v251 = pext(a2->f0x20_64, v241);
    *(uint64_u *)(v5 - 152) = v4 - v248 - v247;
    v252 = sbb_borrow_u64(v250, v251, v249);
    v253 = *(uint64_u *)v51;
    v254 = pext(a2->f0x28_64, v241);
    *(uint64_u *)(v5 - 144) = v250 - v251 - v249;
    v255 = sbb_borrow_u64(v253, v254, v252);
    v256 = *(uint64_u *)v5;
    v257 = pext(a2->f0x30_64, v241);
    *(uint64_u *)(v5 - 136) = v253 - v254 - v252;
    v258 = sbb_borrow_u64(v256, v257, v255);
    v259 = *(uint64_u *)v66;
    v260 = pext(a2->f0x38_64, v241);
    *(uint64_u *)(v5 - 128) = v256 - v257 - v255;
    v261 = sbb_borrow_u64(v259, v260, v258);
    v262 = *(uint64_u *)v74;
    v263 = pext(a2->f0x40_64, v241);
    *(uint64_u *)(v5 - 120) = v259 - v260 - v258;
    v264 = sbb_borrow_u64(v262, v263, v261);
    v265 = *(uint64_u *)v82;
    v266 = pext(a2->f0x48_64, v241);
    *(uint64_u *)(v5 - 112) = v262 - v263 - v261;
    v267 = sbb_borrow_u64(v265, v266, v264);
    v268 = *(uint64_u *)v90;
    v269 = pext(a2->f0x50_64, v241);
    *(uint64_u *)(v5 - 104) = v265 - v266 - v264;
    v270 = sbb_borrow_u64(v268, v269, v267);
    v271 = *(uint64_u *)v98;
    v272 = pext(a2->f0x58_64, v241);
    *(uint64_u *)(v5 - 96) = v268 - v269 - v267;
    v273 = sbb_borrow_u64(v271, v272, v270);
    v274 = *(uint64_u *)v106;
    v275 = pext(a2->f0x60_64, v241);
    *(uint64_u *)(v5 - 88) = v271 - v272 - v270;
    v276 = sbb_borrow_u64(v274, v275, v273);
    v277 = *(uint64_u *)v114;
    v278 = pext(a2->f0x68_64, v241);
    *(uint64_u *)(v5 - 80) = v274 - v275 - v273;
    v279 = sbb_borrow_u64(v277, v278, v276);
    v280 = *(uint64_u *)v122;
    v281 = pext(a2->f0x70_64, v241);
    *(uint64_u *)(v5 - 72) = v277 - v278 - v276;
    v282 = *(uint64_u *)v232;
    v283 = pext(a2->f0x78_64, v241);
    *(uint64_u *)(v5 - 64) = v280 - v281 - v279;
    *(uint64_u *)(v5 - 56) = v282 - v283 - sbb_borrow_u64(v280, v281, v279);
    return;
}
