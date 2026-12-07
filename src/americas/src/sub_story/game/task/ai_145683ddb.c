#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_145683ddb.h"
#include "americas/src/sub_story/3rdparty/tls/tls_14218ff2c.h"
#include "americas/src/sub_story/game/task/ai_145676980.h"

void sub_145683ddb(struct s_145683ddb_0 *a1, struct s_145683ddb_1 *a2, uint64_t a3)
{
    uint64_t v1, v2, v3, v4, v6, v7, v8, v9, v10, v13, v14, v15, v18, v19, v20, v23, v24, v25, v26, v29,
        v30, v31, v33, v36, v37, v38, v40, v42, v44, v45, v46, v48, v50, v52, v53, v54, v56, v58, v60,
        v61, v62, v64, v66, v68, v69, v70, v72, v74, v76, v77, v78, v80, v82, v84, v85, v86, v87, v89,
        v91, v92, v93, v95, v97, v99, v100, v101, v103, v105, v107, v108, v109, v111, v113, v115, v116,
        v117, v119, v121, v123, v124, v125, v127, v129, v131, v132, v133, v135, v137, v139, v140, v141,
        v143, v145, v147, v148, v149, v151, v153, v155, v156, v157, v159, v161, v163, v164, v165, v167,
        v169, v171, v172, v173, v175, v177, v179, v180, v181, v183, v185, v187, v189, v190, v191, v192,
        v194, v196, v198, v200, v201, v203, v204, v206, v207, v209, v210, v212, v213, v215, v216, v218,
        v219, v221, v222, v224, v225, v227, v228, v230, v231, v233, v234, v236, v237, v239, v240, v242,
        v243, v245, v246, v248, v249, v251, v252, v254, v255, v256, v257;
    void *v5, *v32, *v39, *v47, *v55, *v63, *v71, *v79, *v94, *v102, *v110, *v118, *v126, *v134, *v142,
        *v150, *v158, *v166, *v174, *v182;
    bool v11, v12, v16, v17, v21, v22, v27, v28, v34, v35, v41, v43, v49, v51, v57, v59, v65, v67, v73,
        v75, v81, v83, v88, v90, v96, v98, v104, v106, v112, v114, v120, v122, v128, v130, v136, v138,
        v144, v146, v152, v154, v160, v162, v168, v170, v176, v178, v184, v186, v188, v193, v195, v197,
        v199, v202, v205, v208, v211, v214, v217, v220, v223, v226, v229, v232, v235, v238, v241, v244,
        v247, v250, v253;

    v1 = a1->f0x0_64;
    v2 = a1->f0x8_64;
    v3 = a1->f0x10_64;
    v4 = a1->f0x18_64;
    v5 = (void *)a1 + 96;
    v6 = 0;
    v7 = 24;
    for (;;) {
        v8 = v1 * a3;
        v9 = a2->f0x0_64;
        v10 = mulhi_u64(v8, v9);
        __unknown("unlifted adcx",   v8 * v9,   v1,   0,   &v11);
        __unknown("unlifted adox",   v10,   v2,   0,   &v12,   &v13);
        v14 = a2->f0x8_64;
        v15 = mulhi_u64(v8, v14);
        __unknown("unlifted adcx",   v8 * v14,   v13,   v11,   &v1,   &v16);
        __unknown("unlifted adox",   v15,   v3,   v12,   &v17,   &v18);
        v19 = a2->f0x10_64;
        v20 = mulhi_u64(v8, v19);
        __unknown("unlifted adcx",   v8 * v19,   v18,   v16,   &v2,   &v21);
        __unknown("unlifted adox",   v20,   v4,   v17,   &v22,   &v23);
        v24 = a2->f0x18_64;
        v25 = mulhi_u64(v8, v24);
        v26 = *(uint64_u *)(v5 - 64);
        __unknown("unlifted adcx",   v8 * v24,   v23,   v21,   &v3,   &v27);
        __unknown("unlifted adox",   v25,   v26,   v22,   &v28,   &v29);
        v30 = a2->f0x20_64;
        v31 = mulhi_u64(v8, v30);
        v32 = v5 - 56;
        v33 = *(uint64_u *)v32;
        __unknown("unlifted adcx",   v8 * v30,   v29,   v27,   &v4,   &v34);
        __unknown("unlifted adox",   v31,   v33,   v28,   &v35,   &v36);
        v37 = a2->f0x28_64;
        v38 = mulhi_u64(v8, v37);
        v39 = v5 - 48;
        v40 = *(uint64_u *)v39;
        __unknown("unlifted adcx",   v8 * v37,   v36,   v34,   &v41,   &v42);
        __unknown("unlifted adox",   v38,   v40,   v35,   &v43,   &v44);
        *(uint64_u *)v32 = v42;
        v45 = a2->f0x30_64;
        v46 = mulhi_u64(v8, v45);
        v47 = v5 - 40;
        v48 = *(uint64_u *)v47;
        __unknown("unlifted adcx",   v8 * v45,   v44,   v41,   &v49,   &v50);
        __unknown("unlifted adox",   v46,   v48,   v43,   &v51,   &v52);
        *(uint64_u *)v39 = v50;
        v53 = a2->f0x38_64;
        v54 = mulhi_u64(v8, v53);
        v55 = v5 - 32;
        v56 = *(uint64_u *)v55;
        __unknown("unlifted adcx",   v8 * v53,   v52,   v49,   &v57,   &v58);
        __unknown("unlifted adox",   v54,   v56,   v51,   &v59,   &v60);
        *(uint64_u *)v47 = v58;
        v61 = a2->f0x40_64;
        v62 = mulhi_u64(v8, v61);
        v63 = v5 - 24;
        v64 = *(uint64_u *)v63;
        __unknown("unlifted adcx",   v8 * v61,   v60,   v57,   &v65,   &v66);
        __unknown("unlifted adox",   v62,   v64,   v59,   &v67,   &v68);
        *(uint64_u *)v55 = v66;
        v69 = a2->f0x48_64;
        v70 = mulhi_u64(v8, v69);
        v71 = v5 - 16;
        v72 = *(uint64_u *)v71;
        __unknown("unlifted adcx",   v8 * v69,   v68,   v65,   &v73,   &v74);
        __unknown("unlifted adox",   v70,   v72,   v67,   &v75,   &v76);
        *(uint64_u *)v63 = v74;
        v77 = a2->f0x50_64;
        v78 = mulhi_u64(v8, v77);
        v79 = v5 - 8;
        v80 = *(uint64_u *)v79;
        __unknown("unlifted adcx",   v8 * v77,   v76,   v73,   &v81,   &v82);
        __unknown("unlifted adox",   v78,   v80,   v75,   &v83,   &v84);
        *(uint64_u *)v71 = v82;
        v85 = a2->f0x58_64;
        v86 = mulhi_u64(v8, v85);
        v87 = *(uint64_u *)v5;
        __unknown("unlifted adcx",   v8 * v85,   v84,   v81,   &v88,   &v89);
        __unknown("unlifted adox",   v86,   v87,   v83,   &v90,   &v91);
        *(uint64_u *)v79 = v89;
        v92 = a2->f0x60_64;
        v93 = mulhi_u64(v8, v92);
        v94 = v5 + 8;
        v95 = *(uint64_u *)v94;
        __unknown("unlifted adcx",   v8 * v92,   v91,   v88,   &v96,   &v97);
        __unknown("unlifted adox",   v93,   v95,   v90,   &v98,   &v99);
        *(uint64_u *)v5 = v97;
        v100 = a2->f0x68_64;
        v101 = mulhi_u64(v8, v100);
        v102 = v5 + 16;
        v103 = *(uint64_u *)v102;
        __unknown("unlifted adcx",   v8 * v100,   v99,   v96,   &v104,   &v105);
        __unknown("unlifted adox",   v101,   v103,   v98,   &v106,   &v107);
        *(uint64_u *)v94 = v105;
        v108 = a2->f0x70_64;
        v109 = mulhi_u64(v8, v108);
        v110 = v5 + 24;
        v111 = *(uint64_u *)v110;
        __unknown("unlifted adcx",   v8 * v108,   v107,   v104,   &v112,   &v113);
        __unknown("unlifted adox",   v109,   v111,   v106,   &v114,   &v115);
        *(uint64_u *)v102 = v113;
        v116 = a2->f0x78_64;
        v117 = mulhi_u64(v8, v116);
        v118 = v5 + 32;
        v119 = *(uint64_u *)v118;
        __unknown("unlifted adcx",   v8 * v116,   v115,   v112,   &v120,   &v121);
        __unknown("unlifted adox",   v117,   v119,   v114,   &v122,   &v123);
        *(uint64_u *)v110 = v121;
        v124 = a2->f0x80_64;
        v125 = mulhi_u64(v8, v124);
        v126 = v5 + 40;
        v127 = *(uint64_u *)v126;
        __unknown("unlifted adcx",   v8 * v124,   v123,   v120,   &v128,   &v129);
        __unknown("unlifted adox",   v125,   v127,   v122,   &v130,   &v131);
        *(uint64_u *)v118 = v129;
        v132 = a2->f0x88_64;
        v133 = mulhi_u64(v8, v132);
        v134 = v5 + 48;
        v135 = *(uint64_u *)v134;
        __unknown("unlifted adcx",   v8 * v132,   v131,   v128,   &v136,   &v137);
        __unknown("unlifted adox",   v133,   v135,   v130,   &v138,   &v139);
        *(uint64_u *)v126 = v137;
        v140 = a2->f0x90_64;
        v141 = mulhi_u64(v8, v140);
        v142 = v5 + 56;
        v143 = *(uint64_u *)v142;
        __unknown("unlifted adcx",   v8 * v140,   v139,   v136,   &v144,   &v145);
        __unknown("unlifted adox",   v141,   v143,   v138,   &v146,   &v147);
        *(uint64_u *)v134 = v145;
        v148 = a2->f0x98_64;
        v149 = mulhi_u64(v8, v148);
        v150 = v5 + 64;
        v151 = *(uint64_u *)v150;
        __unknown("unlifted adcx",   v8 * v148,   v147,   v144,   &v152,   &v153);
        __unknown("unlifted adox",   v149,   v151,   v146,   &v154,   &v155);
        *(uint64_u *)v142 = v153;
        v156 = a2->f0xa0_64;
        v157 = mulhi_u64(v8, v156);
        v158 = v5 + 72;
        v159 = *(uint64_u *)v158;
        __unknown("unlifted adcx",   v8 * v156,   v155,   v152,   &v160,   &v161);
        __unknown("unlifted adox",   v157,   v159,   v154,   &v162,   &v163);
        *(uint64_u *)v150 = v161;
        v164 = a2->f0xa8_64;
        v165 = mulhi_u64(v8, v164);
        v166 = v5 + 80;
        v167 = *(uint64_u *)v166;
        __unknown("unlifted adcx",   v8 * v164,   v163,   v160,   &v168,   &v169);
        __unknown("unlifted adox",   v165,   v167,   v162,   &v170,   &v171);
        *(uint64_u *)v158 = v169;
        v172 = a2->f0xb0_64;
        v173 = mulhi_u64(v8, v172);
        v174 = v5 + 88;
        v175 = *(uint64_u *)v174;
        __unknown("unlifted adcx",   v8 * v172,   v171,   v168,   &v176,   &v177);
        __unknown("unlifted adox",   v173,   v175,   v170,   &v178,   &v179);
        *(uint64_u *)v166 = v177;
        v180 = a2->f0xb8_64;
        v181 = mulhi_u64(v8, v180);
        v182 = v5 + 96;
        v183 = *(uint64_u *)v182;
        __unknown("unlifted adcx",   v8 * v180,   v179,   v176,   &v184,   &v185);
        __unknown("unlifted adox",   v181,   v183,   v178,   &v186,   &v187);
        *(uint64_u *)v174 = v185;
        __unknown("unlifted adcx",   v6,   v187,   v184,   &v188,   &v189);
        *(uint64_u *)v182 = v189;
        __unknown("unlifted adox",   0,   0,   v186,   &v190);
        __unknown("unlifted adcx",   0,   v190,   v188,   &v6);
        if (v7 != 1) {
            v5 = v94;
            v7 = v7 - 1;
        } else {
            break;
        }
    }
    v191 = -v6;
    v192 = pext(a2->f0x0_64, v191);
    v193 = v1 < v192;
    v194 = pext(a2->f0x8_64, v191);
    *(uint64_u *)(v5 - 280) = v1 - v192;
    v195 = sbb_borrow_u64(v2, v194, v193);
    v196 = pext(a2->f0x10_64, v191);
    *(uint64_u *)(v5 - 272) = v2 - v194 - v193;
    v197 = sbb_borrow_u64(v3, v196, v195);
    v198 = pext(a2->f0x18_64, v191);
    *(uint64_u *)(v5 - 264) = v3 - v196 - v195;
    v199 = sbb_borrow_u64(v4, v198, v197);
    v200 = *(uint64_u *)v32;
    v201 = pext(a2->f0x20_64, v191);
    *(uint64_u *)(v5 - 256) = v4 - v198 - v197;
    v202 = sbb_borrow_u64(v200, v201, v199);
    v203 = *(uint64_u *)v39;
    v204 = pext(a2->f0x28_64, v191);
    *(uint64_u *)(v5 - 248) = v200 - v201 - v199;
    v205 = sbb_borrow_u64(v203, v204, v202);
    v206 = *(uint64_u *)v47;
    v207 = pext(a2->f0x30_64, v191);
    *(uint64_u *)(v5 - 240) = v203 - v204 - v202;
    v208 = sbb_borrow_u64(v206, v207, v205);
    v209 = *(uint64_u *)v55;
    v210 = pext(a2->f0x38_64, v191);
    *(uint64_u *)(v5 - 232) = v206 - v207 - v205;
    v211 = sbb_borrow_u64(v209, v210, v208);
    v212 = *(uint64_u *)v63;
    v213 = pext(a2->f0x40_64, v191);
    *(uint64_u *)(v5 - 224) = v209 - v210 - v208;
    v214 = sbb_borrow_u64(v212, v213, v211);
    v215 = *(uint64_u *)v71;
    v216 = pext(a2->f0x48_64, v191);
    *(uint64_u *)(v5 - 216) = v212 - v213 - v211;
    v217 = sbb_borrow_u64(v215, v216, v214);
    v218 = *(uint64_u *)v79;
    v219 = pext(a2->f0x50_64, v191);
    *(uint64_u *)(v5 - 208) = v215 - v216 - v214;
    v220 = sbb_borrow_u64(v218, v219, v217);
    v221 = *(uint64_u *)v5;
    v222 = pext(a2->f0x58_64, v191);
    *(uint64_u *)(v5 - 200) = v218 - v219 - v217;
    v223 = sbb_borrow_u64(v221, v222, v220);
    v224 = *(uint64_u *)v94;
    v225 = pext(a2->f0x60_64, v191);
    *(uint64_u *)(v5 - 192) = v221 - v222 - v220;
    v226 = sbb_borrow_u64(v224, v225, v223);
    v227 = *(uint64_u *)v102;
    v228 = pext(a2->f0x68_64, v191);
    *(uint64_u *)(v5 - 184) = v224 - v225 - v223;
    v229 = sbb_borrow_u64(v227, v228, v226);
    v230 = *(uint64_u *)v110;
    v231 = pext(a2->f0x70_64, v191);
    *(uint64_u *)(v5 - 176) = v227 - v228 - v226;
    v232 = sbb_borrow_u64(v230, v231, v229);
    v233 = *(uint64_u *)v118;
    v234 = pext(a2->f0x78_64, v191);
    *(uint64_u *)(v5 - 168) = v230 - v231 - v229;
    v235 = sbb_borrow_u64(v233, v234, v232);
    v236 = *(uint64_u *)v126;
    v237 = pext(a2->f0x80_64, v191);
    *(uint64_u *)(v5 - 160) = v233 - v234 - v232;
    v238 = sbb_borrow_u64(v236, v237, v235);
    v239 = *(uint64_u *)v134;
    v240 = pext(a2->f0x88_64, v191);
    *(uint64_u *)(v5 - 152) = v236 - v237 - v235;
    v241 = sbb_borrow_u64(v239, v240, v238);
    v242 = *(uint64_u *)v142;
    v243 = pext(a2->f0x90_64, v191);
    *(uint64_u *)(v5 - 144) = v239 - v240 - v238;
    v244 = sbb_borrow_u64(v242, v243, v241);
    v245 = *(uint64_u *)v150;
    v246 = pext(a2->f0x98_64, v191);
    *(uint64_u *)(v5 - 136) = v242 - v243 - v241;
    v247 = sbb_borrow_u64(v245, v246, v244);
    v248 = *(uint64_u *)v158;
    v249 = pext(a2->f0xa0_64, v191);
    *(uint64_u *)(v5 - 128) = v245 - v246 - v244;
    v250 = sbb_borrow_u64(v248, v249, v247);
    v251 = *(uint64_u *)v166;
    v252 = pext(a2->f0xa8_64, v191);
    *(uint64_u *)(v5 - 120) = v248 - v249 - v247;
    v253 = sbb_borrow_u64(v251, v252, v250);
    v254 = *(uint64_u *)v174;
    v255 = pext(a2->f0xb0_64, v191);
    *(uint64_u *)(v5 - 112) = v251 - v252 - v250;
    v256 = *(uint64_u *)v182;
    v257 = pext(a2->f0xb8_64, v191);
    *(uint64_u *)(v5 - 104) = v254 - v255 - v253;
    *(uint64_u *)(v5 - 96) = v256 - v257 - sbb_borrow_u64(v254, v255, v253);
    return;
}
