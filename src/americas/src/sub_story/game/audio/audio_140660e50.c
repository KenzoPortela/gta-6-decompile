#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_140660e50.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"
#include "americas/src/sub_story/game/control/control_145359150.h"

void *sub_140660e50(void)
{
    void *v1;
    uint64_t v2, v4, v5, v6, v7, v9, v10, v11, v12, v14, v15, v16, v17, v19, v20, v21, v22, v24, v25,
        v26, v27, v29, v30, v31, v32, v34, v35, v36, v37, v39, v40, v41, v42;
    uint32_t v3, v8, v13, v18, v23, v28, v33, v38;

    v1 = (void *)sub_144f97130(0x80000);
    v2 = 0;
    v3 = 0;
    do {
        v4 = 0;
        v2 = (int32_t)v2;
        do {
            v5 = sub_145359150((uint32_t)v4, v3, 0, 0);
            v6 = sub_145359150((uint32_t)v4, v3, 0, 1);
            v7 = sub_145359150((uint32_t)v4, v3, 0, 2);
            v4 = v4 + 1;
            *(uint32_u *)(v1 + (v2 << 2)) = ((uint32_t)v7 << 16) | (((uint32_t)v6 << 8) | (uint32_t)v5);
            v2 = v2 + 1;
        } while ((uint32_t)v4 != 128);
        v3 = v3 + 1;
    } while (v3 != 128);
    v8 = 0;
    do {
        v9 = 0;
        v2 = (int32_t)v2;
        do {
            v10 = sub_145359150((uint32_t)v9, v8, 1, 0);
            v11 = sub_145359150((uint32_t)v9, v8, 1, 1);
            v12 = sub_145359150((uint32_t)v9, v8, 1, 2);
            v9 = v9 + 1;
            *(uint32_u *)(v1 + (v2 << 2)) = ((uint32_t)v12 << 16) | (((uint32_t)v11 << 8) | (uint32_t)v10);
            v2 = v2 + 1;
        } while ((uint32_t)v9 != 128);
        v8 = v8 + 1;
    } while (v8 != 128);
    v13 = 0;
    do {
        v14 = 0;
        v2 = (int32_t)v2;
        do {
            v15 = sub_145359150((uint32_t)v14, v13, 2, 0);
            v16 = sub_145359150((uint32_t)v14, v13, 2, 1);
            v17 = sub_145359150((uint32_t)v14, v13, 2, 2);
            v14 = v14 + 1;
            *(uint32_u *)(v1 + (v2 << 2)) = ((uint32_t)v17 << 16) | (((uint32_t)v16 << 8) | (uint32_t)v15);
            v2 = v2 + 1;
        } while ((uint32_t)v14 != 128);
        v13 = v13 + 1;
    } while (v13 != 128);
    v18 = 0;
    do {
        v19 = 0;
        v2 = (int32_t)v2;
        do {
            v20 = sub_145359150((uint32_t)v19, v18, 3, 0);
            v21 = sub_145359150((uint32_t)v19, v18, 3, 1);
            v22 = sub_145359150((uint32_t)v19, v18, 3, 2);
            v19 = v19 + 1;
            *(uint32_u *)(v1 + (v2 << 2)) = ((uint32_t)v22 << 16) | (((uint32_t)v21 << 8) | (uint32_t)v20);
            v2 = v2 + 1;
        } while ((uint32_t)v19 != 128);
        v18 = v18 + 1;
    } while (v18 != 128);
    v23 = 0;
    do {
        v24 = 0;
        v2 = (int32_t)v2;
        do {
            v25 = sub_145359150((uint32_t)v24, v23, 4, 0);
            v26 = sub_145359150((uint32_t)v24, v23, 4, 1);
            v27 = sub_145359150((uint32_t)v24, v23, 4, 2);
            v24 = v24 + 1;
            *(uint32_u *)(v1 + (v2 << 2)) = ((uint32_t)v27 << 16) | (((uint32_t)v26 << 8) | (uint32_t)v25);
            v2 = v2 + 1;
        } while ((uint32_t)v24 != 128);
        v23 = v23 + 1;
    } while (v23 != 128);
    v28 = 0;
    do {
        v29 = 0;
        v2 = (int32_t)v2;
        do {
            v30 = sub_145359150((uint32_t)v29, v28, 5, 0);
            v31 = sub_145359150((uint32_t)v29, v28, 5, 1);
            v32 = sub_145359150((uint32_t)v29, v28, 5, 2);
            v29 = v29 + 1;
            *(uint32_u *)(v1 + (v2 << 2)) = ((uint32_t)v32 << 16) | (((uint32_t)v31 << 8) | (uint32_t)v30);
            v2 = v2 + 1;
        } while ((uint32_t)v29 != 128);
        v28 = v28 + 1;
    } while (v28 != 128);
    v33 = 0;
    do {
        v34 = 0;
        v2 = (int32_t)v2;
        do {
            v35 = sub_145359150((uint32_t)v34, v33, 6, 0);
            v36 = sub_145359150((uint32_t)v34, v33, 6, 1);
            v37 = sub_145359150((uint32_t)v34, v33, 6, 2);
            v34 = v34 + 1;
            *(uint32_u *)(v1 + (v2 << 2)) = ((uint32_t)v37 << 16) | (((uint32_t)v36 << 8) | (uint32_t)v35);
            v2 = v2 + 1;
        } while ((uint32_t)v34 != 128);
        v33 = v33 + 1;
    } while (v33 != 128);
    v38 = 0;
    do {
        v39 = 0;
        v2 = (int32_t)v2;
        do {
            v40 = sub_145359150((uint32_t)v39, v38, 7, 0);
            v41 = sub_145359150((uint32_t)v39, v38, 7, 1);
            v42 = sub_145359150((uint32_t)v39, v38, 7, 2);
            v39 = v39 + 1;
            *(uint32_u *)(v1 + (v2 << 2)) = ((uint32_t)v42 << 16) | (((uint32_t)v41 << 8) | (uint32_t)v40);
            v2 = v2 + 1;
        } while ((uint32_t)v39 != 128);
        v38 = v38 + 1;
    } while (v38 != 128);
    return v1;
}
