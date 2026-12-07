#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_14569c5ae.h"
#include "americas/src/sub_story/game/physics/physics_1400548c0.h"
#include "americas/src/sub_story/game/frontend/frontend_141063fe0.h"

struct s_14569c5ae_1 *sub_14569c5ae(struct s_14569c5ae_0 *a1, struct s_14569c5ae_1 *a2)
{
    uint64_t v1, v2, v3, v4, v5, v6, v7, v9, v11, v12, v13, v15, v16, v18, v19, v21, v22, v24, v25, v27,
        v28, v29, v30, v31, v32, v34, v36, v38, v39, v40, v41, v43, v45, v46, v47, v48, v50, v52, v54,
        v56, v58, v59, v60, v61, v63, v64, v66;
    bool v8, v10, v14, v17, v20, v23, v26, v33, v35, v37, v42, v44, v49, v51, v53, v55, v57, v62, v65;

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
    a1->f0x8_64 = v36;
    a1->f0x0_64 = v30;
    a1->f0x10_64 = v43;
    a1->f0x18_64 = v50;
    a1->f0x20_64 = v54;
    a1->f0x28_64 = v61;
    a1->f0x30_64 = v64;
    a1->f0x38_64 = v66;
    return a2;
}
