#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_14569f8a6.h"
#include "americas/src/sub_story/game/task/ai_145676980.h"
#include "americas/src/sub_story/game/network/network_14569efaa.h"

void sub_14569f8a6(struct s_14569f8a6_0 *a1, struct s_14569f8a6_1 *a2)
{
    uint64_t v1, v2, v3, v4, v5, v6, v7, v8, v9, v11, v12, v13, v15, v16, v17, v19, v20, v21, v23, v25,
        v26, v27, v30, v31, v32, v33, v36, v37, v38, v39, v42, v43, v44, v45, v48, v49, v50, v51, v54,
        v55, v58, v59, v60, v63, v64, v65, v66, v69, v70, v71, v72, v75, v76, v77, v78, v81, v82, v83,
        v84, v85, v88, v89, v91, v93, v94, v96, v97, v99, v100, v101, v103, v104, v107, v108, v110, v111,
        v112, v114, v115, v118, v119, v121, v122, v123, v125, v126, v129, v130, v132, v133, v134, v136,
        v137, v140, v141, v143, v144, v145, v147, v148, v150, v151;
    bool v10, v14, v18, v22, v24, v28, v29, v34, v35, v40, v41, v46, v47, v52, v53, v56, v57, v61, v62,
        v67, v68, v73, v74, v79, v80, v86, v87, v90, v92, v95, v98, v102, v105, v106, v109, v113, v116,
        v117, v120, v124, v127, v128, v131, v135, v138, v139, v142, v146, v149;

    v1 = a2->f0x0_64;
    v2 = a2->f0x8_64;
    v3 = a2->f0x10_64;
    v4 = a2->f0x18_64;
    v5 = a2->f0x8_64;
    v6 = v1 * v5;
    v7 = a2->f0x10_64;
    v8 = mulhi_u64(v1, v7);
    __unknown("unlifted adcx",   v1 * v7,   mulhi_u64(v1, v5),   0,   &v9,   &v10);
    v11 = a2->f0x18_64;
    v12 = mulhi_u64(v1, v11);
    __unknown("unlifted adcx",   v1 * v11,   v8,   v10,   &v13,   &v14);
    v15 = a2->f0x20_64;
    v16 = mulhi_u64(v1, v15);
    __unknown("unlifted adcx",   v1 * v15,   v12,   v14,   &v17,   &v18);
    v19 = a2->f0x28_64;
    v20 = mulhi_u64(v1, v19);
    __unknown("unlifted adcx",   v1 * v19,   v16,   v18,   &v21,   &v22);
    __unknown("unlifted adcx",   0,   v20,   v22,   &v23,   &v24);
    v25 = a2->f0x10_64;
    v26 = mulhi_u64(v2, v25);
    __unknown("unlifted adcx",   v2 * v25,   v13,   v24,   &v27,   &v28);
    __unknown("unlifted adox",   v26,   v17,   0,   &v29,   &v30);
    v31 = a2->f0x18_64;
    v32 = mulhi_u64(v2, v31);
    __unknown("unlifted adcx",   v2 * v31,   v30,   v28,   &v33,   &v34);
    __unknown("unlifted adox",   v32,   v21,   v29,   &v35,   &v36);
    v37 = a2->f0x20_64;
    v38 = mulhi_u64(v2, v37);
    __unknown("unlifted adcx",   v2 * v37,   v36,   v34,   &v39,   &v40);
    __unknown("unlifted adox",   v38,   v23,   v35,   &v41,   &v42);
    v43 = a2->f0x28_64;
    v44 = mulhi_u64(v2, v43);
    __unknown("unlifted adcx",   v2 * v43,   v42,   v40,   &v45,   &v46);
    __unknown("unlifted adox",   0,   v44,   v41,   &v47,   &v48);
    v49 = a2->f0x28_64;
    v50 = mulhi_u64(v3, v49);
    __unknown("unlifted adcx",   v48,   v3 * v49,   v46,   &v51,   &v52);
    __unknown("unlifted adox",   0,   v50,   v47,   &v53,   &v54);
    __unknown("unlifted adcx",   0,   v54,   v52,   &v55,   &v56);
    __unknown("unlifted adcx",   0,   v3,   v56,   &v57);
    v58 = a2->f0x18_64;
    v59 = mulhi_u64(v3, v58);
    __unknown("unlifted adcx",   v3 * v58,   v39,   v57,   &v60,   &v61);
    __unknown("unlifted adox",   v59,   v45,   v53,   &v62,   &v63);
    v64 = a2->f0x20_64;
    v65 = mulhi_u64(v3, v64);
    __unknown("unlifted adcx",   v3 * v64,   v63,   v61,   &v66,   &v67);
    __unknown("unlifted adox",   v51,   v65,   v62,   &v68,   &v69);
    v70 = a2->f0x20_64;
    v71 = mulhi_u64(v4, v70);
    __unknown("unlifted adcx",   v69,   v4 * v70,   v67,   &v72,   &v73);
    __unknown("unlifted adox",   v55,   v71,   v68,   &v74,   &v75);
    v76 = a2->f0x28_64;
    v77 = mulhi_u64(v4, v76);
    __unknown("unlifted adcx",   v75,   v4 * v76,   v73,   &v78,   &v79);
    __unknown("unlifted adox",   0,   v77,   v74,   &v80,   &v81);
    v82 = a2->f0x20_64;
    v83 = a2->f0x28_64;
    v84 = mulhi_u64(v82, v83);
    __unknown("unlifted adcx",   v81,   v82 * v83,   v79,   &v85,   &v86);
    __unknown("unlifted adox",   0,   v84,   v80,   &v87,   &v88);
    __unknown("unlifted adcx",   0,   v88,   v86,   &v89,   &v90);
    __unknown("unlifted adcx",   0,   v90,   &v91,   &v92);
    v93 = a2->f0x0_64;
    v94 = mulhi_u64(v93, v93);
    a1->f0x0_64 = v93 * v93;
    __unknown("unlifted adox",   v6,   v87,   &v95,   &v96);
    __unknown("unlifted adcx",   v94,   v96,   v92,   &v97,   &v98);
    v99 = a2->f0x8_64;
    v100 = v99 * v99;
    v101 = mulhi_u64(v99, v99);
    __unknown("unlifted adox",   v9,   v95,   &v102,   &v103);
    __unknown("unlifted adcx",   v100,   v103,   v98,   &v104,   &v105);
    __unknown("unlifted adox",   v27,   v102,   &v106,   &v107);
    __unknown("unlifted adcx",   v101,   v107,   v105,   &v108,   &v109);
    v110 = a2->f0x10_64;
    v111 = v110 * v110;
    v112 = mulhi_u64(v110, v110);
    __unknown("unlifted adox",   v33,   v106,   &v113,   &v114);
    __unknown("unlifted adcx",   v111,   v114,   v109,   &v115,   &v116);
    __unknown("unlifted adox",   v60,   v113,   &v117,   &v118);
    __unknown("unlifted adcx",   v112,   v118,   v116,   &v119,   &v120);
    v121 = a2->f0x18_64;
    v122 = v121 * v121;
    v123 = mulhi_u64(v121, v121);
    __unknown("unlifted adox",   v66,   v117,   &v124,   &v125);
    __unknown("unlifted adcx",   v122,   v125,   v120,   &v126,   &v127);
    __unknown("unlifted adox",   v72,   v124,   &v128,   &v129);
    __unknown("unlifted adcx",   v129,   v123,   v127,   &v130,   &v131);
    v132 = a2->f0x20_64;
    v133 = v132 * v132;
    v134 = mulhi_u64(v132, v132);
    __unknown("unlifted adox",   v78,   v128,   &v135,   &v136);
    __unknown("unlifted adcx",   v136,   v133,   v131,   &v137,   &v138);
    __unknown("unlifted adox",   v85,   v135,   &v139,   &v140);
    __unknown("unlifted adcx",   v140,   v134,   v138,   &v141,   &v142);
    v143 = a2->f0x28_64;
    v144 = v143 * v143;
    v145 = mulhi_u64(v143, v143);
    __unknown("unlifted adox",   v89,   v139,   &v146,   &v147);
    __unknown("unlifted adcx",   v147,   v144,   v142,   &v148,   &v149);
    __unknown("unlifted adcx",   v91,   v145,   v149,   &v150);
    __unknown("unlifted adox",   0,   v150,   v146,   &v151);
    a1->f0x8_64 = v97;
    a1->f0x10_64 = v104;
    a1->f0x18_64 = v108;
    a1->f0x20_64 = v115;
    a1->f0x28_64 = v119;
    a1->f0x30_64 = v126;
    a1->f0x38_64 = v130;
    a1->f0x40_64 = v137;
    a1->f0x48_64 = v141;
    a1->f0x50_64 = v148;
    a1->f0x58_64 = v151;
    return;
}
