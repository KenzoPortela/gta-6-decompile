#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_14569d84c.h"
#include "americas/src/sub_story/game/physics/physics_1400548c0.h"
#include "americas/src/sub_story/game/frontend/frontend_141063fe0.h"

struct s_14569d84c_0 *sub_14569d84c(struct s_14569d84c_0 *a1, struct s_14569d84c_1 *a2, uint64_t a3)
{
    uint64_t v1, v2, v3, v4, v5, v6, v7, v8, v10, v11, v12, v14, v15, v17, v18, v19, v21, v22, v24, v25,
        v26, v28, v29, v32, v33, v36, v37, v39, v40, v41, v42, v44, v45, v46, v48, v49, v51, v52, v53,
        v55, v56, v58, v59, v60, v62, v63, v66, v67, v70, v71, v73, v74, v75, v76, v78, v79, v80, v82,
        v83, v85, v86, v87, v89, v90, v92, v93, v94, v96, v97, v100, v101, v104, v105, v107, v108, v109,
        v110, v112, v113, v114, v116, v117, v119, v120, v121, v123, v124, v126, v127, v128, v130, v131,
        v134, v135, v137, v138, v139, v140, v141;
    bool v9, v13, v16, v20, v23, v27, v30, v31, v34, v35, v38, v43, v47, v50, v54, v57, v61, v64, v65,
        v68, v69, v72, v77, v81, v84, v88, v91, v95, v98, v99, v102, v103, v106, v111, v115, v118, v122,
        v125, v129, v132, v133, v136, v142, v143;

    v1 = a1->f0x0_64;
    v2 = a1->f0x8_64;
    v3 = a1->f0x10_64;
    v4 = a1->f0x18_64;
    v5 = a1->f0x20_64;
    v6 = v1 * a3;
    v7 = a2->f0x0_64;
    v8 = mulhi_u64(v6, v7);
    __unknown("unlifted adcx",   v6 * v7,   v1,   0,   &v9);
    v10 = a2->f0x8_64;
    v11 = v6 * v10;
    v12 = mulhi_u64(v6, v10);
    __unknown("unlifted adox",   v8,   v2,   0,   &v13,   &v14);
    __unknown("unlifted adcx",   v11,   v14,   v9,   &v15,   &v16);
    v17 = a2->f0x10_64;
    v18 = v6 * v17;
    v19 = mulhi_u64(v6, v17);
    __unknown("unlifted adox",   v12,   v3,   v13,   &v20,   &v21);
    __unknown("unlifted adcx",   v21,   v18,   v16,   &v22,   &v23);
    v24 = a2->f0x18_64;
    v25 = v6 * v24;
    v26 = mulhi_u64(v6, v24);
    __unknown("unlifted adox",   v4,   v19,   v20,   &v27,   &v28);
    __unknown("unlifted adcx",   v28,   v25,   v23,   &v29,   &v30);
    __unknown("unlifted adox",   v26,   v5,   v27,   &v31,   &v32);
    __unknown("unlifted adcx",   v32,   0,   v30,   &v33,   &v34);
    __unknown("unlifted adox",   0,   0,   v31,   &v35,   &v36);
    __unknown("unlifted adcx",   0,   v36,   v34,   &v37,   &v38);
    v39 = a1->f0x28_64;
    v40 = v15 * a3;
    v41 = a2->f0x0_64;
    v42 = mulhi_u64(v40, v41);
    __unknown("unlifted adcx",   v40 * v41,   v15,   v38,   &v43);
    v44 = a2->f0x8_64;
    v45 = v40 * v44;
    v46 = mulhi_u64(v40, v44);
    __unknown("unlifted adox",   v22,   v42,   v35,   &v47,   &v48);
    __unknown("unlifted adcx",   v48,   v45,   v43,   &v49,   &v50);
    v51 = a2->f0x10_64;
    v52 = v40 * v51;
    v53 = mulhi_u64(v40, v51);
    __unknown("unlifted adox",   v46,   v29,   v47,   &v54,   &v55);
    __unknown("unlifted adcx",   v55,   v52,   v50,   &v56,   &v57);
    v58 = a2->f0x18_64;
    v59 = v40 * v58;
    v60 = mulhi_u64(v40, v58);
    __unknown("unlifted adox",   v33,   v53,   v54,   &v61,   &v62);
    __unknown("unlifted adcx",   v62,   v59,   v57,   &v63,   &v64);
    __unknown("unlifted adox",   v60,   v39,   v61,   &v65,   &v66);
    __unknown("unlifted adcx",   v37,   v66,   v64,   &v67,   &v68);
    __unknown("unlifted adox",   0,   0,   v65,   &v69,   &v70);
    __unknown("unlifted adcx",   0,   v70,   v68,   &v71,   &v72);
    v73 = a1->f0x30_64;
    v74 = v49 * a3;
    v75 = a2->f0x0_64;
    v76 = mulhi_u64(v74, v75);
    __unknown("unlifted adcx",   v49,   v74 * v75,   v72,   &v77);
    v78 = a2->f0x8_64;
    v79 = v74 * v78;
    v80 = mulhi_u64(v74, v78);
    __unknown("unlifted adox",   v56,   v76,   v69,   &v81,   &v82);
    __unknown("unlifted adcx",   v82,   v79,   v77,   &v83,   &v84);
    v85 = a2->f0x10_64;
    v86 = v74 * v85;
    v87 = mulhi_u64(v74, v85);
    __unknown("unlifted adox",   v80,   v63,   v81,   &v88,   &v89);
    __unknown("unlifted adcx",   v89,   v86,   v84,   &v90,   &v91);
    v92 = a2->f0x18_64;
    v93 = v74 * v92;
    v94 = mulhi_u64(v74, v92);
    __unknown("unlifted adox",   v87,   v67,   v88,   &v95,   &v96);
    __unknown("unlifted adcx",   v93,   v96,   v91,   &v97,   &v98);
    __unknown("unlifted adox",   v94,   v73,   v95,   &v99,   &v100);
    __unknown("unlifted adcx",   v71,   v100,   v98,   &v101,   &v102);
    __unknown("unlifted adox",   0,   0,   v99,   &v103,   &v104);
    __unknown("unlifted adcx",   0,   v104,   v102,   &v105,   &v106);
    v107 = a1->f0x38_64;
    v108 = v83 * a3;
    v109 = a2->f0x0_64;
    v110 = mulhi_u64(v108, v109);
    __unknown("unlifted adcx",   v83,   v108 * v109,   v106,   &v111);
    v112 = a2->f0x8_64;
    v113 = v108 * v112;
    v114 = mulhi_u64(v108, v112);
    __unknown("unlifted adox",   v90,   v110,   v103,   &v115,   &v116);
    __unknown("unlifted adcx",   v116,   v113,   v111,   &v117,   &v118);
    v119 = a2->f0x10_64;
    v120 = v108 * v119;
    v121 = mulhi_u64(v108, v119);
    __unknown("unlifted adox",   v114,   v97,   v115,   &v122,   &v123);
    __unknown("unlifted adcx",   v120,   v123,   v118,   &v124,   &v125);
    v126 = a2->f0x18_64;
    v127 = v108 * v126;
    v128 = mulhi_u64(v108, v126);
    __unknown("unlifted adox",   v121,   v101,   v122,   &v129,   &v130);
    __unknown("unlifted adcx",   v127,   v130,   v125,   &v131,   &v132);
    __unknown("unlifted adox",   v128,   v107,   v129,   &v133,   &v134);
    __unknown("unlifted adcx",   v134,   v105,   v132,   &v135,   &v136);
    __unknown("unlifted adox",   0,   0,   v133,   &v137);
    __unknown("unlifted adcx",   0,   v137,   v136,   &v138);
    v139 = -v138;
    v141 = v139 & 0xbce6faada7179e84;
    v140 = v139 & 0xf3b9cac2fc632551;
    v142 = v117 < v140;
    v143 = sbb_borrow_u64(v124, v141, v142);
    a1->f0x0_64 = v117 - v140;
    a1->f0x8_64 = v124 - v141 - v142;
    a1->f0x10_64 = v131 + v138 - v143;
    a1->f0x18_64 = v135 - (v139 & 0xffffffff00000000) - sbb_borrow_u64(v131, v139, v143);
    return a1;
}
