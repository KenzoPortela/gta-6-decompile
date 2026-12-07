#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_141d83480.h"
#include "americas/src/sub_story/game/renderer/renderer_140113370.h"
#include "americas/src/sub_story/game/system/system_14011f640.h"
#include "americas/src/sub_story/game/renderer/renderer_1401399d0.h"
#include "americas/src/sub_story/game/renderer/renderer_14013a6f0.h"
#include "americas/src/sub_story/game/renderer/renderer_140b59e40.h"
#include "americas/src/sub_story/game/renderer/alphaOit.h"
#include "americas/src/sub_story/game/renderer/renderer_14140f340.h"
#include "americas/src/sub_story/game/weapons/weapons_1415069b0.h"
#include "americas/src/sub_story/game/renderer/renderer_14175bdf0.h"
#include "americas/src/sub_story/game/weapons/weapons_141d18690.h"
#include "americas/src/sub_story/game/renderer/renderer_145b68e80.h"
#include "americas/src/sub_story/game/renderer/renderer_145b68e90.h"
#include "americas/src/sub_story/game/renderer/renderer_145b68ea0.h"
#include "americas/src/sub_story/game/renderer/renderer_145b68eb0.h"

void sub_141d83480(void)
{
    uint8_t v1, v4, v6, v9, v11, v12, v13, v16, v19, v21, v22, v25, v26, v28, v29, v32, v33, v35, v40,
        v43, v45, v49, v53, v57;
    uint16_t v2, v3, v7, v8, v14, v15, v23, v24, v30, v31, v36, v37, v38, v39, v41;
    struct s_14175c6c0_1 *v5;
    struct s_14175c6c0_1 *v10;
    uint64_t v17, v42, v44, v47, v51, v55;
    void *v18;
    struct s_14175c6c0_1 *v20;
    struct s_14175c6c0_1 *v27;
    struct s_14175c6c0_1 *v34;
    struct s_14175c6c0_1 *v46;
    v256_t v48, v52, v56;
    struct s_14175c6c0_1 *v50;
    struct s_14175c6c0_1 *v54;
    struct s_14175c6c0_1 *v58;
    uint8_t local_68[32];
    uint8_t local_48[32];

    sub_140b5b6b0();
    v1 = *(uint8_t *)(sub_145b68e90() + 19);
    sub_14140f340(local_68);
    v2 = *(uint16_u *)&g_149c3d7e8;
    v3 = *(uint16_u *)&g_149ab3998;
    v4 = *(uint8_t *)&g_1468b91b8;
    v5 = *(ptr_u *)&g_147658a08;
    *(uint64_u *)&local_68[8] = 0;
    *(uint16_u *)&local_68[16] = v2;
    *(uint16_u *)&local_68[18] = v3;
    *(uint8_t *)&local_68[20] = *(uint8_t *)&g_149c3d7e4;
    *(uint64_u *)&local_68[23] = 0;
    *(uint8_t *)&local_68[31] = v1;
    sub_14175c6c0(local_68, v5, v4, 0);
    *(uint64_u *)&g_147658a10 = sub_140b5a490(local_68);
    v6 = *(uint8_t *)(sub_145b68e90() + 19);
    sub_14140f340(local_68);
    v7 = *(uint16_u *)&g_149c3d7e8;
    v8 = *(uint16_u *)&g_149dd6f40;
    *(uint64_u *)&local_68[8] = 0;
    v9 = *(uint8_t *)&g_1468b91b8;
    v10 = *(ptr_u *)&g_147658a08;
    *(uint16_u *)&local_68[16] = v7;
    *(uint16_u *)&local_68[18] = v8;
    *(uint8_t *)&local_68[20] = *(uint8_t *)&g_149c3d7e4;
    *(uint64_u *)&local_68[23] = 0;
    *(uint8_t *)&local_68[31] = v6;
    sub_14175c6c0(local_68, v10, v9, 1);
    *(uint64_u *)&g_147658a20 = sub_140b5a490(local_68);
    v11 = *(uint8_t *)(sub_145b68e80() + 19);
    v12 = *(uint8_t *)(sub_145b68ea0() + 19);
    v13 = *(uint8_t *)(sub_145b68e90() + 19);
    sub_14140f340(local_68);
    v14 = *(uint16_u *)&g_149c3d7e8;
    v15 = *(uint16_u *)&g_148d42298;
    v16 = *(uint8_t *)&g_14a9583d8;
    *(uint64_u *)&local_68[8] = 0;
    *(uint16_u *)&local_68[16] = v14;
    *(uint16_u *)&local_68[18] = v15;
    *(uint8_t *)&local_68[20] = v16;
    *(uint8_t *)&local_68[23] = v11;
    *(uint8_t *)&local_68[24] = v12;
    *(uint32_u *)&local_68[25] = 0;
    *(uint16_u *)&local_68[29] = 0;
    *(uint8_t *)&local_68[31] = v13;
    v17 = 0;
    v18 = (void *)&g_1476b9030;
    do {
        v19 = *(uint8_t *)&g_1468bec84;
        v20 = *(ptr_u *)&g_147658a08;
        *(v256_u *)local_48 = *(v256_u *)local_68;
        sub_14175c6c0(local_48, v20, v19, (uint32_t)v17);
        *(uint64_u *)v18 = sub_140b5a490(local_48);
        v17 = v17 + 1;
        v18 = v18 + 8;
    } while (v17 != 30);
    v21 = *(uint8_t *)(sub_145b68e80() + 19);
    v22 = *(uint8_t *)(sub_141d18690() + 19);
    sub_14140f340(local_68);
    v23 = *(uint16_u *)&g_149c3d7e8;
    v24 = *(uint16_u *)&g_1468bec86;
    v25 = *(uint8_t *)&g_149c3d7e4;
    v26 = *(uint8_t *)&g_1468b91b9;
    *(uint64_u *)&local_68[8] = 0;
    *(uint16_u *)&local_68[16] = v23;
    *(uint16_u *)&local_68[18] = v24;
    v27 = *(ptr_u *)&g_147658a08;
    *(uint8_t *)&local_68[20] = v25;
    *(uint8_t *)&local_68[23] = v21;
    *(uint32_u *)&local_68[24] = 0;
    *(uint32_u *)&local_68[27] = 0;
    *(uint8_t *)&local_68[31] = v22;
    sub_14175c6c0(local_68, v27, v26, 0);
    *(uint64_u *)&g_147658a30 = sub_140b5a490(local_68);
    v28 = *(uint8_t *)(sub_145b68e80() + 19);
    v29 = *(uint8_t *)(sub_141d18690() + 19);
    sub_14140f340(local_68);
    v30 = *(uint16_u *)&g_1468bec8a;
    v31 = *(uint16_u *)&g_1468bec88;
    v32 = *(uint8_t *)&g_149c3d7e4;
    *(uint64_u *)&local_68[8] = 0;
    v33 = *(uint8_t *)&g_1468b91b9;
    *(uint16_u *)&local_68[16] = v30;
    *(uint16_u *)&local_68[18] = v31;
    v34 = *(ptr_u *)&g_147658a08;
    *(uint8_t *)&local_68[20] = v32;
    *(uint8_t *)&local_68[23] = v28;
    *(uint32_u *)&local_68[24] = 0;
    *(uint32_u *)&local_68[27] = 0;
    *(uint8_t *)&local_68[31] = v29;
    sub_14175c6c0(local_68, v34, v33, 1);
    *(uint64_u *)&g_147658a40 = sub_140b5a490(local_68);
    v35 = *(uint8_t *)(sub_145b68eb0() + 19);
    sub_14140f340(local_68);
    v36 = *(uint16_u *)&g_149c3d7e8;
    v37 = *(uint16_u *)&g_149ab3998;
    *(uint64_u *)&local_68[8] = 0;
    *(uint16_u *)&local_68[16] = v36;
    *(uint16_u *)&local_68[18] = v37;
    *(uint8_t *)&local_68[20] = *(uint8_t *)&g_14a9583d8;
    *(uint8_t *)&local_68[23] = v35;
    *(uint64_u *)&local_68[24] = 0;
    v38 = *(uint16_u *)&local_68[16];
    v39 = *(uint16_u *)&local_68[18];
    v40 = *(uint8_t *)&local_68[20];
    v41 = *(uint16_u *)&local_68[21];
    v42 = *(uint64_u *)local_68;
    v43 = *(uint8_t *)&local_68[23];
    v44 = *(uint64_u *)&local_68[24];
    *(uint64_u *)&local_48[8] = *(uint64_u *)&local_68[8];
    *(uint8_t *)&local_48[20] = v40;
    *(uint64_u *)local_48 = v42;
    *(uint8_t *)&local_48[23] = v43;
    *(uint64_u *)&local_48[24] = v44;
    *(uint16_u *)&local_48[16] = v38;
    *(uint16_u *)&local_48[18] = v39;
    v45 = *(uint8_t *)&g_1468bec85;
    v46 = *(ptr_u *)&g_147658a08;
    *(uint16_u *)&local_48[21] = v41;
    sub_14175c6c0(local_48, v46, v45, 0);
    v47 = sub_140b5a490(local_48);
    v48 = *(v256_u *)local_68;
    v49 = *(uint8_t *)&g_1468bec85;
    v50 = *(ptr_u *)&g_147658a08;
    *(uint64_u *)&g_1476b9130 = v47;
    *(v256_u *)local_48 = v48;
    sub_14175c6c0(local_48, v50, v49, 1);
    v51 = sub_140b5a490(local_48);
    v52 = *(v256_u *)local_68;
    v53 = *(uint8_t *)&g_1468bec85;
    v54 = *(ptr_u *)&g_147658a08;
    *(uint64_u *)&g_1476b9140 = v51;
    *(v256_u *)local_48 = v52;
    sub_14175c6c0(local_48, v54, v53, 2);
    v55 = sub_140b5a490(local_48);
    v56 = *(v256_u *)local_68;
    v57 = *(uint8_t *)&g_1468bec85;
    v58 = *(ptr_u *)&g_147658a08;
    *(uint64_u *)&g_1476b9150 = v55;
    *(v256_u *)local_48 = v56;
    sub_14175c6c0(local_48, v58, v57, 3);
    *(uint64_u *)&g_1476b9160 = sub_140b5a490(local_48);
    sub_140b5b6f0();
    return;
}
