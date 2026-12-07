#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_145a62160.h"
#include "americas/src/sub_story/game/audio/audio_14059f4a0.h"
#include "americas/src/sub_story/game/network/network_141cf8fd0.h"
#include "americas/src/sub_story/game/audio/audio_143238860.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"

void sub_145a62160(void)
{
    struct s_145a621a0_0 *v1;

    if (*(uint64_u *)&g_1480129e8 == 0) {
        v1 = (struct s_145a621a0_0 *)sub_144f97130(208);
        if (v1 != NULL) {
            sub_145a621a0(v1);
        }
        *(ptr_u *)&g_1480129e8 = v1;
    }
    return;
}

struct s_145a621a0_0 *sub_145a621a0(struct s_145a621a0_0 *a1)
{
    struct s_141cf8fd0_0 *v1;
    uint64_t v2, v5, v8, v11, v14, v17, v20, v23, v26, v29, v32, v35, v38, v41, v44, v47, v50, v53, v56,
        v59, v62, v65, v68;
    uint32_t v3, v6, v9, v12, v15, v18, v21, v24, v27, v30, v33, v36, v39, v42, v45, v48, v51, v54, v57,
        v60, v63, v66;
    struct s_141cf8fd0_0 *v4;
    struct s_141cf8fd0_0 *v7;
    struct s_141cf8fd0_0 *v10;
    struct s_141cf8fd0_0 *v13;
    struct s_141cf8fd0_0 *v16;
    struct s_141cf8fd0_0 *v19;
    struct s_141cf8fd0_0 *v22;
    struct s_141cf8fd0_0 *v25;
    struct s_141cf8fd0_0 *v28;
    struct s_141cf8fd0_0 *v31;
    struct s_141cf8fd0_0 *v34;
    struct s_141cf8fd0_0 *v37;
    struct s_141cf8fd0_0 *v40;
    struct s_141cf8fd0_0 *v43;
    struct s_141cf8fd0_0 *v46;
    struct s_141cf8fd0_0 *v49;
    struct s_141cf8fd0_0 *v52;
    struct s_141cf8fd0_0 *v55;
    struct s_141cf8fd0_0 *v58;
    struct s_141cf8fd0_0 *v61;
    struct s_141cf8fd0_0 *v64;
    struct s_141cf8fd0_0 *v67;

    a1->f0x0_64 = 23;
    *(uint128_u *)((void *)a1 + 192) = 0;
    v1 = (struct s_141cf8fd0_0 *)sub_144f97130(24);
    if (v1 == NULL) {
        v2 = 0;
    } else {
        sub_141cf8fd0(v1, 0x3abe40db, 0, 0);
        v2 = a1->f0x4_32;
    }
    v3 = v2 + 1;
    a1->f0x4_32 = v3;
    *(ptr_u *)((void *)a1 + ((uint64_t)(uint32_t)v2 << 3) + 8) = v1;
    v4 = (struct s_141cf8fd0_0 *)sub_144f97130(24);
    if (v4 == NULL) {
        v5 = v3;
    } else {
        sub_141cf8fd0(v4, 0x7a65d31c, 1, 0);
        v5 = a1->f0x4_32;
    }
    v6 = v5 + 1;
    a1->f0x4_32 = v6;
    *(ptr_u *)((void *)a1 + ((uint64_t)(uint32_t)v5 << 3) + 8) = v4;
    v7 = (struct s_141cf8fd0_0 *)sub_144f97130(24);
    if (v7 == NULL) {
        v8 = v6;
    } else {
        sub_141cf8fd0(v7, 0x3ba628d4, 2, 0);
        v8 = a1->f0x4_32;
    }
    v9 = v8 + 1;
    a1->f0x4_32 = v9;
    *(ptr_u *)((void *)a1 + ((uint64_t)(uint32_t)v8 << 3) + 8) = v7;
    v10 = (struct s_141cf8fd0_0 *)sub_144f97130(24);
    if (v10 == NULL) {
        v11 = v9;
    } else {
        sub_141cf8fd0(v10, 0x10ca09b, 3, 1);
        v11 = a1->f0x4_32;
    }
    v12 = v11 + 1;
    a1->f0x4_32 = v12;
    *(ptr_u *)((void *)a1 + ((uint64_t)(uint32_t)v11 << 3) + 8) = v10;
    v13 = (struct s_141cf8fd0_0 *)sub_144f97130(24);
    if (v13 == NULL) {
        v14 = v12;
    } else {
        sub_141cf8fd0(v13, 0x74a07d9e, 4, 1);
        v14 = a1->f0x4_32;
    }
    v15 = v14 + 1;
    a1->f0x4_32 = v15;
    *(ptr_u *)((void *)a1 + ((uint64_t)(uint32_t)v14 << 3) + 8) = v13;
    v16 = (struct s_141cf8fd0_0 *)sub_144f97130(24);
    if (v16 == NULL) {
        v17 = v15;
    } else {
        sub_141cf8fd0(v16, 0x3d2de183, 5, 0);
        v17 = a1->f0x4_32;
    }
    v18 = v17 + 1;
    a1->f0x4_32 = v18;
    *(ptr_u *)((void *)a1 + ((uint64_t)(uint32_t)v17 << 3) + 8) = v16;
    v19 = (struct s_141cf8fd0_0 *)sub_144f97130(24);
    if (v19 == NULL) {
        v20 = v18;
    } else {
        sub_141cf8fd0(v19, 0x557f8772, 6, 1);
        v20 = a1->f0x4_32;
    }
    v21 = v20 + 1;
    a1->f0x4_32 = v21;
    *(ptr_u *)((void *)a1 + ((uint64_t)(uint32_t)v20 << 3) + 8) = v19;
    v22 = (struct s_141cf8fd0_0 *)sub_144f97130(24);
    if (v22 == NULL) {
        v23 = v21;
        v22 = NULL;
    } else {
        sub_141cf8fd0(v22, 0x1f562522, 7, 0);
        v23 = a1->f0x4_32;
    }
    v24 = v23 + 1;
    a1->f0x4_32 = v24;
    *(ptr_u *)((void *)a1 + ((uint64_t)(uint32_t)v23 << 3) + 8) = v22;
    v25 = (struct s_141cf8fd0_0 *)sub_144f97130(24);
    if (v25 == NULL) {
        v26 = v24;
        v25 = NULL;
    } else {
        sub_141cf8fd0(v25, 0x29a98567, 8, 1);
        v26 = a1->f0x4_32;
    }
    v27 = v26 + 1;
    a1->f0x4_32 = v27;
    *(ptr_u *)((void *)a1 + ((uint64_t)(uint32_t)v26 << 3) + 8) = v25;
    v28 = (struct s_141cf8fd0_0 *)sub_144f97130(24);
    if (v28 == NULL) {
        v29 = v27;
        v28 = NULL;
    } else {
        sub_141cf8fd0(v28, 0xe843683e, 9, 1);
        v29 = a1->f0x4_32;
    }
    v30 = v29 + 1;
    a1->f0x4_32 = v30;
    *(ptr_u *)((void *)a1 + ((uint64_t)(uint32_t)v29 << 3) + 8) = v28;
    v31 = (struct s_141cf8fd0_0 *)sub_144f97130(24);
    if (v31 == NULL) {
        v32 = v30;
        v31 = NULL;
    } else {
        sub_141cf8fd0(v31, 0x6dc0de46, 10, 0);
        v32 = a1->f0x4_32;
    }
    v33 = v32 + 1;
    a1->f0x4_32 = v33;
    *(ptr_u *)((void *)a1 + ((uint64_t)(uint32_t)v32 << 3) + 8) = v31;
    v34 = (struct s_141cf8fd0_0 *)sub_144f97130(24);
    if (v34 == NULL) {
        v35 = v33;
        v34 = NULL;
    } else {
        sub_141cf8fd0(v34, 0x10c694cf, 11, 1);
        v35 = a1->f0x4_32;
    }
    v36 = v35 + 1;
    a1->f0x4_32 = v36;
    *(ptr_u *)((void *)a1 + ((uint64_t)(uint32_t)v35 << 3) + 8) = v34;
    v37 = (struct s_141cf8fd0_0 *)sub_144f97130(24);
    if (v37 == NULL) {
        v38 = v36;
        v37 = NULL;
    } else {
        sub_141cf8fd0(v37, 0xc6d8e289, 12, 0);
        v38 = a1->f0x4_32;
    }
    v39 = v38 + 1;
    a1->f0x4_32 = v39;
    *(ptr_u *)((void *)a1 + ((uint64_t)(uint32_t)v38 << 3) + 8) = v37;
    v40 = (struct s_141cf8fd0_0 *)sub_144f97130(24);
    if (v40 == NULL) {
        v41 = v39;
        v40 = NULL;
    } else {
        sub_141cf8fd0(v40, 0xd81c6e52, 13, 1);
        v41 = a1->f0x4_32;
    }
    v42 = v41 + 1;
    a1->f0x4_32 = v42;
    *(ptr_u *)((void *)a1 + ((uint64_t)(uint32_t)v41 << 3) + 8) = v40;
    v43 = (struct s_141cf8fd0_0 *)sub_144f97130(24);
    if (v43 == NULL) {
        v44 = v42;
        v43 = NULL;
    } else {
        sub_141cf8fd0(v43, 0xddb0ddb9, 14, 1);
        v44 = a1->f0x4_32;
    }
    v45 = v44 + 1;
    a1->f0x4_32 = v45;
    *(ptr_u *)((void *)a1 + ((uint64_t)(uint32_t)v44 << 3) + 8) = v43;
    v46 = (struct s_141cf8fd0_0 *)sub_144f97130(24);
    if (v46 == NULL) {
        v47 = v45;
        v46 = NULL;
    } else {
        sub_141cf8fd0(v46, 0x8fbb1e84, 15, 1);
        v47 = a1->f0x4_32;
    }
    v48 = v47 + 1;
    a1->f0x4_32 = v48;
    *(ptr_u *)((void *)a1 + ((uint64_t)(uint32_t)v47 << 3) + 8) = v46;
    v49 = (struct s_141cf8fd0_0 *)sub_144f97130(24);
    if (v49 == NULL) {
        v50 = v48;
        v49 = NULL;
    } else {
        sub_141cf8fd0(v49, 0x1717201e, 16, 1);
        v50 = a1->f0x4_32;
    }
    v51 = v50 + 1;
    a1->f0x4_32 = v51;
    *(ptr_u *)((void *)a1 + ((uint64_t)(uint32_t)v50 << 3) + 8) = v49;
    v52 = (struct s_141cf8fd0_0 *)sub_144f97130(24);
    if (v52 == NULL) {
        v53 = v51;
        v52 = NULL;
    } else {
        sub_141cf8fd0(v52, 0xf43c28e, 17, 0);
        v53 = a1->f0x4_32;
    }
    v54 = v53 + 1;
    a1->f0x4_32 = v54;
    *(ptr_u *)((void *)a1 + ((uint64_t)(uint32_t)v53 << 3) + 8) = v52;
    v55 = (struct s_141cf8fd0_0 *)sub_144f97130(24);
    if (v55 == NULL) {
        v56 = v54;
        v55 = NULL;
    } else {
        sub_141cf8fd0(v55, 0xff7848c, 18, 0);
        v56 = a1->f0x4_32;
    }
    v57 = v56 + 1;
    a1->f0x4_32 = v57;
    *(ptr_u *)((void *)a1 + ((uint64_t)(uint32_t)v56 << 3) + 8) = v55;
    v58 = (struct s_141cf8fd0_0 *)sub_144f97130(24);
    if (v58 == NULL) {
        v59 = v57;
        v58 = NULL;
    } else {
        sub_141cf8fd0(v58, 0x6fdb0ce0, 19, 1);
        v59 = a1->f0x4_32;
    }
    v60 = v59 + 1;
    a1->f0x4_32 = v60;
    *(ptr_u *)((void *)a1 + ((uint64_t)(uint32_t)v59 << 3) + 8) = v58;
    v61 = (struct s_141cf8fd0_0 *)sub_144f97130(24);
    if (v61 == NULL) {
        v62 = v60;
        v61 = NULL;
    } else {
        sub_141cf8fd0(v61, 0x97cf1cdb, 20, 0);
        v62 = a1->f0x4_32;
    }
    v63 = v62 + 1;
    a1->f0x4_32 = v63;
    *(ptr_u *)((void *)a1 + ((uint64_t)(uint32_t)v62 << 3) + 8) = v61;
    v64 = (struct s_141cf8fd0_0 *)sub_144f97130(24);
    if (v64 == NULL) {
        v65 = v63;
        v64 = NULL;
    } else {
        sub_141cf8fd0(v64, 0xfe1a91a4, 21, 0);
        v65 = a1->f0x4_32;
    }
    v66 = v65 + 1;
    a1->f0x4_32 = v66;
    *(ptr_u *)((void *)a1 + ((uint64_t)(uint32_t)v65 << 3) + 8) = v64;
    v67 = (struct s_141cf8fd0_0 *)sub_144f97130(24);
    if (v67 == NULL) {
        v68 = v66;
        v67 = NULL;
    } else {
        sub_141cf8fd0(v67, 0x3ea94f62, 22, 0);
        v68 = a1->f0x4_32;
    }
    a1->f0x4_32 = v68 + 1;
    *(ptr_u *)((void *)a1 + ((uint64_t)(uint32_t)v68 << 3) + 8) = v67;
    return a1;
}
