#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_145237680.h"
#include "americas/src/sub_story/game/physics/physics_14017ec10.h"
#include "americas/src/sub_story/game/audio/audio_140397460.h"
#include "americas/src/sub_story/game/renderer/renderer_1403a9da0.h"
#include "americas/src/sub_story/game/renderer/renderer_1407b8090.h"

void sub_145237680(void)
{
    void *v1, *v3, *v4, *v6, *v8, *v14, *v17, *v19, *v20, *v22, *v24, *v30, *v31, *v34, *v36, *v37, *v39,
        *v41, *v47, *v48;
    uint64_t v2, v5, v7, v9, v10, v11, v12, v13, v16, v18, v21, v23, v25, v26, v27, v28, v29, v33, v35,
        v38, v40, v42, v43, v44, v45, v46, v50;
    uint16_t v15, v32, v49;

    v1 = *(ptr_u *)&g_14a92ea20;
    v2 = 0;
    do {
        v3 = v1 + (v2 << 3);
        v4 = v3 + 1152;
        v5 = *(uint64_u *)v4;
        if (v5 == 0) goto continue_b2;
        v6 = v3 + 1024;
        v7 = *(uint64_u *)v6;
        v8 = v3 + 1088;
        v9 = *(uint64_u *)v8;
        v10 = v7 & v5;
        v11 = v2 << 6;
        v12 = ctz64(v10);
        while (v10 != 0) {
            v13 = v12 + v11;
            sub_1403a9da0((uint64_t)(uint16_t)v13 * 4256 + *(uint64_u *)&g_14a92ea38);
            v14 = v1 + (v13 << 1);
            v15 = *(uint16_u *)v14;
            v10 = v10 & ~((uint64_t)1 << (v12 & 0x3f));
            *(uint16_u *)v14 = (uint32_t)v15 + 1 + (v15 == 0xffff);
            v12 = ctz64(v10);
        }
        v16 = ~v5;
        *(uint64_u *)v6 = v16 & v7;
        *(uint64_u *)v8 = v16 & v9;
        *(uint64_u *)v4 = 0;
    continue_b2:
        v2 = v2 + 1;
    } while (v2 != 8);
    v17 = *(ptr_u *)&g_14a92ea28;
    v18 = 0;
    do {
        v19 = v17 + (v18 << 3);
        v20 = v19 + 2304;
        v21 = *(uint64_u *)v20;
        if (v21 == 0) goto continue_b9;
        v22 = v19 + 2048;
        v23 = *(uint64_u *)v22;
        v24 = v19 + 2176;
        v25 = *(uint64_u *)v24;
        v26 = v23 & v21;
        v27 = v18 << 6;
        v28 = ctz64(v26);
        while (v26 != 0) {
            v29 = v28 + v27;
            v30 = (void *)(*(uint64_u *)&g_14a92ea40 + (uint64_t)(uint16_t)v29 * 1424);
            VCALL(v30, 0)(v30, 0);
            v31 = v17 + (v29 << 1);
            v32 = *(uint16_u *)v31;
            v26 = v26 & ~((uint64_t)1 << (v28 & 0x3f));
            *(uint16_u *)v31 = (uint32_t)v32 + 1 + (v32 == 0xffff);
            v28 = ctz64(v26);
        }
        v33 = ~v21;
        *(uint64_u *)v22 = v33 & v23;
        *(uint64_u *)v24 = v33 & v25;
        *(uint64_u *)v20 = 0;
    continue_b9:
        v18 = v18 + 1;
    } while (v18 != 16);
    v34 = *(ptr_u *)&g_14a92ea30;
    v35 = 0;
    do {
        v36 = v34 + (v35 << 3);
        v37 = v36 + 1152;
        v38 = *(uint64_u *)v37;
        if (v38 == 0) goto continue_b16;
        v39 = v36 + 1024;
        v40 = *(uint64_u *)v39;
        v41 = v36 + 1088;
        v42 = *(uint64_u *)v41;
        v43 = v40 & v38;
        v44 = v35 << 6;
        v45 = ctz64(v43);
        while (v43 != 0) {
            v46 = v45 + v44;
            v47 = (void *)(*(uint64_u *)&g_14a92ea48 + (uint64_t)(uint16_t)v46 * 0x6100);
            VCALL(v47, 0)(v47, 0);
            v48 = v34 + (v46 << 1);
            v49 = *(uint16_u *)v48;
            v43 = v43 & ~((uint64_t)1 << (v45 & 0x3f));
            *(uint16_u *)v48 = (uint32_t)v49 + 1 + (v49 == 0xffff);
            v45 = ctz64(v43);
        }
        v50 = ~v38;
        *(uint64_u *)v39 = v50 & v40;
        *(uint64_u *)v41 = v50 & v42;
        *(uint64_u *)v37 = 0;
    continue_b16:
        v35 = v35 + 1;
    } while (v35 != 8);
    return;
}
