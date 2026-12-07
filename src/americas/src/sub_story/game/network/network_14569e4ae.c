#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_14569e4ae.h"
#include "americas/src/sub_story/game/physics/physics_1400548c0.h"

void sub_14569e4ae(struct s_14569e4ae_0 *a1, struct s_14569e4ae_1 *a2)
{
    uint64_t v1, v2, v3, v4, v5, v6, v7, v9, v11, v12, v13, v15, v16, v18, v19, v21, v22, v24, v25, v27,
        v28, v29, v30, v31, v32, v34, v36, v38, v39, v40, v41, v43, v45, v46, v47, v48, v50, v52, v54,
        v56, v58, v59, v60, v61, v63, v64, v66, v67, v68, v71, v72, v73, v76, v77, v78, v81, v82, v83,
        v86, v87, v89, v90, v91, v92, v95, v96, v97, v100, v101, v102, v105, v106, v107, v110, v111, v113,
        v114, v115, v116, v119, v120, v121, v124, v125, v126, v129, v130, v131, v134, v135, v137, v138,
        v139, v140, v143, v144, v145, v148, v149, v150, v153, v154, v155, v158, v159, v161, v162, v163,
        v164, v165;
    bool v8, v10, v14, v17, v20, v23, v26, v33, v35, v37, v42, v44, v49, v51, v53, v55, v57, v62, v65,
        v69, v70, v74, v75, v79, v80, v84, v85, v88, v93, v94, v98, v99, v103, v104, v108, v109, v112,
        v117, v118, v122, v123, v127, v128, v132, v133, v136, v141, v142, v146, v147, v151, v152, v156,
        v157, v160, v166, v167;

    v2 = a2->f0x8_64;
    v3 = a2->f0x10_64;
    v1 = a2->f0x0_64;
    v4 = a2->f0x18_64;
    v5 = v1 * v2;
    v6 = mulhi_u64(v1, v3);
    __unknown("unlifted adox",   v1 * v3,   mulhi_u64(v1, v2),   0,   &v7,   &v8);
    v9 = mulhi_u64(v1, v4);
    __unknown("unlifted adox",   v1 * v4,   v6,   v8,   &v10,   &v11);
    v12 = mulhi_u64(v2, v3);
    __unknown("unlifted adcx",   v2 * v3,   v11,   0,   &v13,   &v14);
    v15 = v4 * v2;
    v16 = mulhi_u64(v4, v2);
    __unknown("unlifted adox",   v12,   v9,   v10,   &v17,   &v18);
    __unknown("unlifted adcx",   v15,   v18,   v14,   &v19,   &v20);
    v21 = v4 * v3;
    v22 = mulhi_u64(v4, v3);
    __unknown("unlifted adox",   v16,   0,   v17,   &v23,   &v24);
    __unknown("unlifted adcx",   v21,   v24,   v20,   &v25,   &v26);
    __unknown("unlifted adox",   v22,   0,   v23,   &v27);
    __unknown("unlifted adcx",   v27,   0,   v26,   &v28);
    v29 = a2->f0x0_64;
    v30 = v29 * v29;
    v31 = mulhi_u64(v29, v29);
    __unknown("unlifted adcx",   v5,   0,   &v32,   &v33);
    __unknown("unlifted adcx",   v7,   v33,   &v34,   &v35);
    __unknown("unlifted adox",   v31,   v32,   0,   &v36,   &v37);
    v38 = a2->f0x8_64;
    v39 = v38 * v38;
    v40 = mulhi_u64(v38, v38);
    __unknown("unlifted adcx",   v13,   v35,   &v41,   &v42);
    __unknown("unlifted adox",   v39,   v34,   v37,   &v43,   &v44);
    v45 = a2->f0x10_64;
    v46 = v45 * v45;
    v47 = mulhi_u64(v45, v45);
    __unknown("unlifted adcx",   v19,   v42,   &v48,   &v49);
    __unknown("unlifted adox",   v40,   v41,   v44,   &v50,   &v51);
    __unknown("unlifted adcx",   v25,   v49,   &v52,   &v53);
    __unknown("unlifted adox",   v46,   v48,   v51,   &v54,   &v55);
    __unknown("unlifted adcx",   v28,   v53,   &v56,   &v57);
    v58 = a2->f0x18_64;
    v59 = v58 * v58;
    v60 = mulhi_u64(v58, v58);
    __unknown("unlifted adox",   v47,   v52,   v55,   &v61,   &v62);
    __unknown("unlifted adcx",   0,   v57,   &v63);
    __unknown("unlifted adox",   v59,   v56,   v62,   &v64,   &v65);
    __unknown("unlifted adox",   v60,   v63,   v65,   &v66);
    v67 = v30 * 0xccd1c8aaee00bc4f;
    v68 = mulhi_u64(v67, 0xf3b9cac2fc632551);
    __unknown("unlifted adcx",   -v30,   v30,   0,   &v69);
    __unknown("unlifted adox",   v68,   v36,   0,   &v70,   &v71);
    v72 = mulhi_u64(v67, 0xbce6faada7179e84);
    __unknown("unlifted adcx",   v30 * 0x60013b52a0b2dabc,   v71,   v69,   &v73,   &v74);
    __unknown("unlifted adox",   v72,   v43,   v70,   &v75,   &v76);
    v77 = mulhi_u64(v67, 0xffffffffffffffff);
    __unknown("unlifted adcx",   v30 * 0x332e375511ff43b1,   v76,   v74,   &v78,   &v79);
    __unknown("unlifted adox",   v77,   v50,   v75,   &v80,   &v81);
    v82 = mulhi_u64(v67, 0xffffffff00000000);
    __unknown("unlifted adcx",   v30 * 0x11ff43b100000000,   v81,   v79,   &v83,   &v84);
    __unknown("unlifted adox",   v82,   v54,   v80,   &v85,   &v86);
    __unknown("unlifted adcx",   0,   v86,   v84,   &v87,   &v88);
    __unknown("unlifted adox",   0,   0,   v85,   &v89);
    __unknown("unlifted adcx",   0,   v89,   v88,   &v90);
    v91 = v73 * 0xccd1c8aaee00bc4f;
    v92 = mulhi_u64(v91, 0xf3b9cac2fc632551);
    __unknown("unlifted adcx",   -v73,   v73,   0,   &v93);
    __unknown("unlifted adox",   v92,   v78,   0,   &v94,   &v95);
    v96 = mulhi_u64(v91, 0xbce6faada7179e84);
    __unknown("unlifted adcx",   v73 * 0x60013b52a0b2dabc,   v95,   v93,   &v97,   &v98);
    __unknown("unlifted adox",   v96,   v83,   v94,   &v99,   &v100);
    v101 = mulhi_u64(v91, 0xffffffffffffffff);
    __unknown("unlifted adcx",   v73 * 0x332e375511ff43b1,   v100,   v98,   &v102,   &v103);
    __unknown("unlifted adox",   v101,   v87,   v99,   &v104,   &v105);
    v106 = mulhi_u64(v91, 0xffffffff00000000);
    __unknown("unlifted adcx",   v73 * 0x11ff43b100000000,   v105,   v103,   &v107,   &v108);
    __unknown("unlifted adox",   v106,   v61,   v104,   &v109,   &v110);
    __unknown("unlifted adcx",   v90,   v110,   v108,   &v111,   &v112);
    __unknown("unlifted adox",   0,   0,   v109,   &v113);
    __unknown("unlifted adcx",   0,   v113,   v112,   &v114);
    v115 = v97 * 0xccd1c8aaee00bc4f;
    v116 = mulhi_u64(v115, 0xf3b9cac2fc632551);
    __unknown("unlifted adcx",   -v97,   v97,   0,   &v117);
    __unknown("unlifted adox",   v116,   v102,   0,   &v118,   &v119);
    v120 = mulhi_u64(v115, 0xbce6faada7179e84);
    __unknown("unlifted adcx",   v97 * 0x60013b52a0b2dabc,   v119,   v117,   &v121,   &v122);
    __unknown("unlifted adox",   v120,   v107,   v118,   &v123,   &v124);
    v125 = mulhi_u64(v115, 0xffffffffffffffff);
    __unknown("unlifted adcx",   v97 * 0x332e375511ff43b1,   v124,   v122,   &v126,   &v127);
    __unknown("unlifted adox",   v125,   v111,   v123,   &v128,   &v129);
    v130 = mulhi_u64(v115, 0xffffffff00000000);
    __unknown("unlifted adcx",   v97 * 0x11ff43b100000000,   v129,   v127,   &v131,   &v132);
    __unknown("unlifted adox",   v130,   v64,   v128,   &v133,   &v134);
    __unknown("unlifted adcx",   v114,   v134,   v132,   &v135,   &v136);
    __unknown("unlifted adox",   0,   0,   v133,   &v137);
    __unknown("unlifted adcx",   0,   v137,   v136,   &v138);
    v139 = v121 * 0xccd1c8aaee00bc4f;
    v140 = mulhi_u64(v139, 0xf3b9cac2fc632551);
    __unknown("unlifted adcx",   -v121,   v121,   0,   &v141);
    __unknown("unlifted adox",   v140,   v126,   0,   &v142,   &v143);
    v144 = mulhi_u64(v139, 0xbce6faada7179e84);
    __unknown("unlifted adcx",   v121 * 0x60013b52a0b2dabc,   v143,   v141,   &v145,   &v146);
    __unknown("unlifted adox",   v144,   v131,   v142,   &v147,   &v148);
    v149 = mulhi_u64(v139, 0xffffffffffffffff);
    __unknown("unlifted adcx",   v121 * 0x332e375511ff43b1,   v148,   v146,   &v150,   &v151);
    __unknown("unlifted adox",   v149,   v135,   v147,   &v152,   &v153);
    v154 = mulhi_u64(v139, 0xffffffff00000000);
    __unknown("unlifted adcx",   v121 * 0x11ff43b100000000,   v153,   v151,   &v155,   &v156);
    __unknown("unlifted adox",   v154,   v66,   v152,   &v157,   &v158);
    __unknown("unlifted adcx",   v138,   v158,   v156,   &v159,   &v160);
    __unknown("unlifted adox",   0,   0,   v157,   &v161);
    __unknown("unlifted adcx",   0,   v161,   v160,   &v162);
    v163 = -v162;
    v164 = v163 & 0xf3b9cac2fc632551;
    v165 = v163 & 0xbce6faada7179e84;
    v166 = v145 < v164;
    v167 = sbb_borrow_u64(v150, v165, v166);
    a1->f0x0_64 = v145 - v164;
    a1->f0x8_64 = v150 - v165 - v166;
    a1->f0x10_64 = v155 + v162 - v167;
    a1->f0x18_64 = v159 - (v163 & 0xffffffff00000000) - sbb_borrow_u64(v155, v163, v167);
    return;
}
