#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_145669a15.h"
#include "americas/src/sub_story/game/scene/scene_140989c90.h"
#include "americas/src/sub_story/3rdparty/tls/tls_14218ff2c.h"

void sub_145669a15(struct s_145669a15_0 *a1, struct s_145669a15_1 *a2, uint64_t a3)
{
    uint64_t v1, v2, v3, v5, v7, v8, v9, v11, v13, v14, v15, v17, v19, v20, v21, v23, v25, v26, v27, v29,
        v31, v32, v33, v35, v37, v38, v39, v41, v43, v44, v45, v47, v49, v50, v51, v53, v55, v56, v57,
        v59, v61, v62, v63, v65, v67, v68, v69, v71, v73, v74, v75, v77, v79, v80, v81, v83, v85, v86,
        v87, v88, v90, v91;
    bool v4, v6, v10, v12, v16, v18, v22, v24, v28, v30, v34, v36, v40, v42, v46, v48, v52, v54, v58,
        v60, v64, v66, v70, v72, v76, v78, v82, v84, v89;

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
    __unknown("unlifted adox",   v87,   0,   v84,   &v90);
    __unknown("unlifted adcx",   v90,   0,   v89,   &v91);
    a1->f0x78_64 = v88;
    a1->f0x80_64 = v91;
    return;
}
