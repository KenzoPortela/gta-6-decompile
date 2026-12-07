#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_14569e0de.h"
#include "americas/src/sub_story/game/physics/physics_1400548c0.h"

void sub_14569e0de(struct s_14569e0de_0 *a1, struct s_14569e0de_1 *a2, struct s_14569e0de_2 *a3)
{
    uint64_t v1, v2, v3, v4, v5, v6, v8, v9, v10, v12, v13, v14, v16, v17, v18, v19, v20, v22, v23, v25,
        v26, v28, v29, v30, v32, v33, v35, v36, v37, v39, v40, v42, v43, v44, v45, v46, v47, v49, v50,
        v52, v53, v55, v56, v57, v59, v60, v62, v63, v64, v66, v67, v69, v70, v71, v72, v73, v74, v76,
        v77, v78, v80, v81, v83, v84, v85, v87, v88, v90, v91, v92, v94, v95, v97, v98, v99, v100, v103,
        v104, v105, v108, v109, v110, v113, v114, v115, v118, v119, v121, v122, v123, v124, v127, v128,
        v129, v132, v133, v134, v137, v138, v139, v142, v143, v145, v146, v147, v148, v151, v152, v153,
        v156, v157, v158, v161, v162, v163, v166, v167, v169, v170, v171, v172, v175, v176, v177, v180,
        v181, v182, v185, v186, v187, v190, v191, v193, v194, v195, v196, v197;
    bool v7, v11, v15, v21, v24, v27, v31, v34, v38, v41, v48, v51, v54, v58, v61, v65, v68, v75, v79,
        v82, v86, v89, v93, v96, v101, v102, v106, v107, v111, v112, v116, v117, v120, v125, v126, v130,
        v131, v135, v136, v140, v141, v144, v149, v150, v154, v155, v159, v160, v164, v165, v168, v173,
        v174, v178, v179, v183, v184, v188, v189, v192, v198, v199;

    v2 = a3->f0x8_64;
    v1 = a2->f0x0_64;
    v3 = a3->f0x0_64;
    v4 = v1 * v3;
    v5 = mulhi_u64(v1, v2);
    __unknown("unlifted adcx",   v1 * v2,   mulhi_u64(v1, v3),   0,   &v6,   &v7);
    v8 = a3->f0x10_64;
    v9 = mulhi_u64(v1, v8);
    __unknown("unlifted adcx",   v1 * v8,   v5,   v7,   &v10,   &v11);
    v12 = a3->f0x18_64;
    v13 = mulhi_u64(v1, v12);
    __unknown("unlifted adcx",   v1 * v12,   v9,   v11,   &v14,   &v15);
    v16 = a2->f0x8_64;
    __unknown("unlifted adcx",   0,   v13,   v15,   &v17);
    v18 = a3->f0x0_64;
    v19 = mulhi_u64(v16, v18);
    __unknown("unlifted adcx",   v16 * v18,   v6,   0,   &v20,   &v21);
    v22 = v16 * v2;
    v23 = mulhi_u64(v16, v2);
    __unknown("unlifted adox",   v19,   v10,   0,   &v24,   &v25);
    __unknown("unlifted adcx",   v22,   v25,   v21,   &v26,   &v27);
    v28 = a3->f0x10_64;
    v29 = v16 * v28;
    v30 = mulhi_u64(v16, v28);
    __unknown("unlifted adox",   v14,   v23,   v24,   &v31,   &v32);
    __unknown("unlifted adcx",   v29,   v32,   v27,   &v33,   &v34);
    v35 = a3->f0x18_64;
    v36 = v16 * v35;
    v37 = mulhi_u64(v16, v35);
    __unknown("unlifted adox",   v30,   v17,   v31,   &v38,   &v39);
    __unknown("unlifted adcx",   v36,   v39,   v34,   &v40,   &v41);
    __unknown("unlifted adox",   0,   v37,   v38,   &v42);
    v43 = a2->f0x10_64;
    __unknown("unlifted adcx",   0,   v42,   v41,   &v44);
    v45 = a3->f0x0_64;
    v46 = mulhi_u64(v43, v45);
    __unknown("unlifted adcx",   v43 * v45,   v26,   0,   &v47,   &v48);
    v49 = v43 * v2;
    v50 = mulhi_u64(v43, v2);
    __unknown("unlifted adox",   v46,   v33,   0,   &v51,   &v52);
    __unknown("unlifted adcx",   v49,   v52,   v48,   &v53,   &v54);
    v55 = a3->f0x10_64;
    v56 = v43 * v55;
    v57 = mulhi_u64(v43, v55);
    __unknown("unlifted adox",   v40,   v50,   v51,   &v58,   &v59);
    __unknown("unlifted adcx",   v56,   v59,   v54,   &v60,   &v61);
    v62 = a3->f0x18_64;
    v63 = v43 * v62;
    v64 = mulhi_u64(v43, v62);
    __unknown("unlifted adox",   v57,   v44,   v58,   &v65,   &v66);
    __unknown("unlifted adcx",   v63,   v66,   v61,   &v67,   &v68);
    __unknown("unlifted adox",   0,   v64,   v65,   &v69);
    v70 = a2->f0x18_64;
    __unknown("unlifted adcx",   0,   v69,   v68,   &v71);
    v72 = a3->f0x0_64;
    v73 = mulhi_u64(v70, v72);
    __unknown("unlifted adcx",   v70 * v72,   v53,   0,   &v74,   &v75);
    v76 = a3->f0x8_64;
    v77 = v70 * v76;
    v78 = mulhi_u64(v70, v76);
    __unknown("unlifted adox",   v73,   v60,   0,   &v79,   &v80);
    __unknown("unlifted adcx",   v77,   v80,   v75,   &v81,   &v82);
    v83 = a3->f0x10_64;
    v84 = v70 * v83;
    v85 = mulhi_u64(v70, v83);
    __unknown("unlifted adox",   v67,   v78,   v79,   &v86,   &v87);
    __unknown("unlifted adcx",   v84,   v87,   v82,   &v88,   &v89);
    v90 = a3->f0x18_64;
    v91 = v70 * v90;
    v92 = mulhi_u64(v70, v90);
    __unknown("unlifted adox",   v85,   v71,   v86,   &v93,   &v94);
    __unknown("unlifted adcx",   v91,   v94,   v89,   &v95,   &v96);
    __unknown("unlifted adox",   0,   v92,   v93,   &v97);
    __unknown("unlifted adcx",   0,   v97,   v96,   &v98);
    v99 = v4 * 0xccd1c8aaee00bc4f;
    v100 = mulhi_u64(v99, 0xf3b9cac2fc632551);
    __unknown("unlifted adcx",   -v4,   v4,   0,   &v101);
    __unknown("unlifted adox",   v100,   v20,   0,   &v102,   &v103);
    v104 = mulhi_u64(v99, 0xbce6faada7179e84);
    __unknown("unlifted adcx",   v4 * 0x60013b52a0b2dabc,   v103,   v101,   &v105,   &v106);
    __unknown("unlifted adox",   v104,   v47,   v102,   &v107,   &v108);
    v109 = mulhi_u64(v99, 0xffffffffffffffff);
    __unknown("unlifted adcx",   v4 * 0x332e375511ff43b1,   v108,   v106,   &v110,   &v111);
    __unknown("unlifted adox",   v109,   v74,   v107,   &v112,   &v113);
    v114 = mulhi_u64(v99, 0xffffffff00000000);
    __unknown("unlifted adcx",   v4 * 0x11ff43b100000000,   v113,   v111,   &v115,   &v116);
    __unknown("unlifted adox",   v114,   v81,   v112,   &v117,   &v118);
    __unknown("unlifted adcx",   0,   v118,   v116,   &v119,   &v120);
    __unknown("unlifted adox",   0,   0,   v117,   &v121);
    __unknown("unlifted adcx",   0,   v121,   v120,   &v122);
    v123 = v105 * 0xccd1c8aaee00bc4f;
    v124 = mulhi_u64(v123, 0xf3b9cac2fc632551);
    __unknown("unlifted adcx",   -v105,   v105,   0,   &v125);
    __unknown("unlifted adox",   v124,   v110,   0,   &v126,   &v127);
    v128 = mulhi_u64(v123, 0xbce6faada7179e84);
    __unknown("unlifted adcx",   v105 * 0x60013b52a0b2dabc,   v127,   v125,   &v129,   &v130);
    __unknown("unlifted adox",   v128,   v115,   v126,   &v131,   &v132);
    v133 = mulhi_u64(v123, 0xffffffffffffffff);
    __unknown("unlifted adcx",   v105 * 0x332e375511ff43b1,   v132,   v130,   &v134,   &v135);
    __unknown("unlifted adox",   v133,   v119,   v131,   &v136,   &v137);
    v138 = mulhi_u64(v123, 0xffffffff00000000);
    __unknown("unlifted adcx",   v105 * 0x11ff43b100000000,   v137,   v135,   &v139,   &v140);
    __unknown("unlifted adox",   v138,   v88,   v136,   &v141,   &v142);
    __unknown("unlifted adcx",   v122,   v142,   v140,   &v143,   &v144);
    __unknown("unlifted adox",   0,   0,   v141,   &v145);
    __unknown("unlifted adcx",   0,   v145,   v144,   &v146);
    v147 = v129 * 0xccd1c8aaee00bc4f;
    v148 = mulhi_u64(v147, 0xf3b9cac2fc632551);
    __unknown("unlifted adcx",   -v129,   v129,   0,   &v149);
    __unknown("unlifted adox",   v148,   v134,   0,   &v150,   &v151);
    v152 = mulhi_u64(v147, 0xbce6faada7179e84);
    __unknown("unlifted adcx",   v129 * 0x60013b52a0b2dabc,   v151,   v149,   &v153,   &v154);
    __unknown("unlifted adox",   v152,   v139,   v150,   &v155,   &v156);
    v157 = mulhi_u64(v147, 0xffffffffffffffff);
    __unknown("unlifted adcx",   v129 * 0x332e375511ff43b1,   v156,   v154,   &v158,   &v159);
    __unknown("unlifted adox",   v157,   v143,   v155,   &v160,   &v161);
    v162 = mulhi_u64(v147, 0xffffffff00000000);
    __unknown("unlifted adcx",   v129 * 0x11ff43b100000000,   v161,   v159,   &v163,   &v164);
    __unknown("unlifted adox",   v162,   v95,   v160,   &v165,   &v166);
    __unknown("unlifted adcx",   v146,   v166,   v164,   &v167,   &v168);
    __unknown("unlifted adox",   0,   0,   v165,   &v169);
    __unknown("unlifted adcx",   0,   v169,   v168,   &v170);
    v171 = v153 * 0xccd1c8aaee00bc4f;
    v172 = mulhi_u64(v171, 0xf3b9cac2fc632551);
    __unknown("unlifted adcx",   -v153,   v153,   0,   &v173);
    __unknown("unlifted adox",   v172,   v158,   0,   &v174,   &v175);
    v176 = mulhi_u64(v171, 0xbce6faada7179e84);
    __unknown("unlifted adcx",   v153 * 0x60013b52a0b2dabc,   v175,   v173,   &v177,   &v178);
    __unknown("unlifted adox",   v176,   v163,   v174,   &v179,   &v180);
    v181 = mulhi_u64(v171, 0xffffffffffffffff);
    __unknown("unlifted adcx",   v153 * 0x332e375511ff43b1,   v180,   v178,   &v182,   &v183);
    __unknown("unlifted adox",   v181,   v167,   v179,   &v184,   &v185);
    v186 = mulhi_u64(v171, 0xffffffff00000000);
    __unknown("unlifted adcx",   v153 * 0x11ff43b100000000,   v185,   v183,   &v187,   &v188);
    __unknown("unlifted adox",   v186,   v98,   v184,   &v189,   &v190);
    __unknown("unlifted adcx",   v170,   v190,   v188,   &v191,   &v192);
    __unknown("unlifted adox",   0,   0,   v189,   &v193);
    __unknown("unlifted adcx",   0,   v193,   v192,   &v194);
    v195 = -v194;
    v196 = v195 & 0xf3b9cac2fc632551;
    v197 = v195 & 0xbce6faada7179e84;
    v198 = v177 < v196;
    v199 = sbb_borrow_u64(v182, v197, v198);
    a1->f0x0_64 = v177 - v196;
    a1->f0x8_64 = v182 - v197 - v198;
    a1->f0x10_64 = v187 + v194 - v199;
    a1->f0x18_64 = v191 - (v195 & 0xffffffff00000000) - sbb_borrow_u64(v187, v195, v199);
    return;
}
