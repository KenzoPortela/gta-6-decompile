#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_145669509.h"
#include "americas/src/sub_story/game/audio/audio_1411bf390.h"
#include "americas/src/sub_story/3rdparty/tls/tls_14218ff2c.h"
#include "americas/src/sub_story/game/task/ai_1456612cb.h"
#include "americas/src/sub_story/game/task/ai_14566933c.h"

void sub_145669509(struct s_145669509_0 *a1, struct s_145669509_1 *a2, uint64_t a3)
{
    uint64_t v1, v2, v3, v4, v5, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20,
        v21, v22, v23, v24, v25, v26, v27, v28, v29, v30, v31, v32, v33, v34, v35, v36, v37, v38, v39,
        v40, v41, v42, v43, v44, v45, v46, v47, v48, v49, v50, v51, v52, v53, v54, v55, v56, v57, v58,
        v59, v60, v61, v62, v63, v64, v65, v66, v67, v68, v69, v70, v71, v72, v73, v74, v75, v76, v77,
        v78, v79, v80, v81, v83, v85;
    bool v82, v84;

    v1 = a1->f0x0_64;
    v2 = a1->f0x8_64;
    v3 = 0;
    v4 = 16;
    for (;;) {
        v5 = v1 * a3;
        v6 = a2->f0x0_64;
        v7 = mulhi_u64(v5, v6) + add_carry_u64(v1, v5 * v6);
        v8 = a2->f0x8_64;
        v9 = v5 * v8;
        v10 = v2 + v9;
        v1 = v10 + v7;
        v11 = mulhi_u64(v5, v8) + add_carry_u64(v2, v9) + add_carry_u64(v10, v7);
        v12 = a2->f0x10_64;
        v13 = v5 * v12;
        v14 = a1->f0x10_64;
        v15 = v14 + v13;
        v2 = v15 + v11;
        v16 = mulhi_u64(v5, v12) + add_carry_u64(v14, v13) + add_carry_u64(v15, v11);
        v17 = a2->f0x18_64;
        v18 = v5 * v17;
        v19 = a1->f0x18_64;
        v20 = v19 + v18;
        a1->f0x18_64 = v20 + v16;
        v21 = mulhi_u64(v5, v17) + add_carry_u64(v19, v18) + add_carry_u64(v20, v16);
        v22 = a2->f0x20_64;
        v23 = v5 * v22;
        v24 = a1->f0x20_64;
        v25 = v24 + v23;
        a1->f0x20_64 = v25 + v21;
        v26 = mulhi_u64(v5, v22) + add_carry_u64(v24, v23) + add_carry_u64(v25, v21);
        v27 = a2->f0x28_64;
        v28 = v5 * v27;
        v29 = a1->f0x28_64;
        v30 = v29 + v28;
        a1->f0x28_64 = v30 + v26;
        v31 = mulhi_u64(v5, v27) + add_carry_u64(v29, v28) + add_carry_u64(v30, v26);
        v32 = a2->f0x30_64;
        v33 = v5 * v32;
        v34 = a1->f0x30_64;
        v35 = v34 + v33;
        a1->f0x30_64 = v35 + v31;
        v36 = mulhi_u64(v5, v32) + add_carry_u64(v34, v33) + add_carry_u64(v35, v31);
        v37 = a2->f0x38_64;
        v38 = v5 * v37;
        v39 = a1->f0x38_64;
        v40 = v39 + v38;
        a1->f0x38_64 = v40 + v36;
        v41 = mulhi_u64(v5, v37) + add_carry_u64(v39, v38) + add_carry_u64(v40, v36);
        v42 = a2->f0x40_64;
        v43 = v5 * v42;
        v44 = a1->f0x40_64;
        v45 = v44 + v43;
        a1->f0x40_64 = v45 + v41;
        v46 = mulhi_u64(v5, v42) + add_carry_u64(v44, v43) + add_carry_u64(v45, v41);
        v47 = a2->f0x48_64;
        v48 = v5 * v47;
        v49 = a1->f0x48_64;
        v50 = v49 + v48;
        a1->f0x48_64 = v50 + v46;
        v51 = mulhi_u64(v5, v47) + add_carry_u64(v49, v48) + add_carry_u64(v50, v46);
        v52 = a2->f0x50_64;
        v53 = v5 * v52;
        v54 = a1->f0x50_64;
        v55 = v54 + v53;
        a1->f0x50_64 = v55 + v51;
        v56 = mulhi_u64(v5, v52) + add_carry_u64(v54, v53) + add_carry_u64(v55, v51);
        v57 = a2->f0x58_64;
        v58 = v5 * v57;
        v59 = a1->f0x58_64;
        v60 = v59 + v58;
        a1->f0x58_64 = v60 + v56;
        v61 = mulhi_u64(v5, v57) + add_carry_u64(v59, v58) + add_carry_u64(v60, v56);
        v62 = a2->f0x60_64;
        v63 = v5 * v62;
        v64 = a1->f0x60_64;
        v65 = v64 + v63;
        a1->f0x60_64 = v65 + v61;
        v66 = mulhi_u64(v5, v62) + add_carry_u64(v64, v63) + add_carry_u64(v65, v61);
        v67 = a2->f0x68_64;
        v68 = v5 * v67;
        v69 = a1->f0x68_64;
        v70 = v69 + v68;
        a1->f0x68_64 = v70 + v66;
        v71 = mulhi_u64(v5, v67) + add_carry_u64(v69, v68) + add_carry_u64(v70, v66);
        v72 = a2->f0x70_64;
        v73 = v5 * v72;
        v74 = a1->f0x70_64;
        v75 = v74 + v73;
        a1->f0x70_64 = v75 + v71;
        v76 = mulhi_u64(v5, v72) + add_carry_u64(v74, v73) + add_carry_u64(v75, v71);
        v77 = a2->f0x78_64;
        v78 = v5 * v77;
        v79 = mulhi_u64(v5, v77);
        v80 = a1->f0x78_64;
        v81 = v76 + v78;
        v82 = add_carry_u64(v76, v78);
        v83 = v79 + v3 + v82;
        v84 = add_carry_u64(v80, v81);
        a1->f0x78_64 = v80 + v81;
        v85 = a1->f0x80_64;
        a1->f0x80_64 = v85 + v83 + v84;
        v3 = adc_carry_u64(v79, v3, v82) + (uint64_t)adc_carry_u64(v85, v83, v84);
        if (v4 != 1) {
            a1 = (void *)a1 + 8;
            v4 = v4 - 1;
        } else {
            break;
        }
    }
    a1->f0x8_64 = v1;
    a1->f0x10_64 = v2;
    sub_14566933c((void *)a1 - 120, (void *)a1 + 8, a2, -v3);
    return;
}
