#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/stats/stats_143d760a0.h"
#include "americas/src/sub_story/game/renderer/renderer_140164560.h"
#include "americas/src/sub_story/game/network/network_1402665b0.h"
#include "americas/src/sub_story/game/network/network_140307120.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140793c00.h"
#include "americas/src/sub_story/game/network/network_140d34dc0.h"
#include "americas/src/sub_story/game/peds/peds_140de1d10.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1425c2120.h"
#include "americas/src/sub_story/game/peds/peds_14540f4b0.h"

int8_t sub_143d760a0(void)
{
    void *v1, *v4, *v7, *v10, *v13, *v16, *v19, *v22, *v25, *v28, *v31, *v34, *v37, *v40, *v43;
    int64_t v2, v5, v8, v11, v14, v17, v20, v23, v26, v29, v32, v35, v38, v41, v44;
    struct s_143d760a0_32 *v3;
    struct s_143d760a0_33 *v6;
    struct s_143d760a0_34 *v9;
    struct s_143d760a0_35 *v12;
    struct s_143d760a0_36 *v15;
    struct s_143d760a0_37 *v18;
    struct s_143d760a0_38 *v21;
    struct s_143d760a0_39 *v24;
    struct s_143d760a0_40 *v27;
    struct s_143d760a0_41 *v30;
    struct s_143d760a0_42 *v33;
    struct s_143d760a0_43 *v36;
    struct s_143d760a0_44 *v39;
    struct s_143d760a0_45 *v42;
    struct s_143d760a0_46 *v45;

    if (*(int32_u *)&g_1499f6fd4 >= 1) {
        v1 = *(ptr_u *)&g_1499f6fd8;
        v2 = 0;
        do {
            v3 = *(ptr_u *)(v1 + (v2 << 3));
            if ((int16_t)v3->f0x32_16 <= -1) {
                sub_14540f4b0(v3);
                v1 = *(ptr_u *)&g_1499f6fd8;
            }
            v2 = v2 + 1;
        } while (v2 < *(int32_u *)&g_1499f6fd4);
    }
    if (*(int32_u *)&g_1499f6ffc >= 1) {
        v4 = *(ptr_u *)&g_1499f7000;
        v5 = 0;
        do {
            v6 = *(ptr_u *)(v4 + (v5 << 3));
            if ((int16_t)v6->f0x32_16 <= -1) {
                sub_14540f4b0(v6);
                v4 = *(ptr_u *)&g_1499f7000;
            }
            v5 = v5 + 1;
        } while (v5 < *(int32_u *)&g_1499f6ffc);
    }
    if (*(int32_u *)&g_1499f7024 >= 1) {
        v7 = *(ptr_u *)&g_1499f7028;
        v8 = 0;
        do {
            v9 = *(ptr_u *)(v7 + (v8 << 3));
            if ((int16_t)v9->f0x32_16 <= -1) {
                sub_14540f4b0(v9);
                v7 = *(ptr_u *)&g_1499f7028;
            }
            v8 = v8 + 1;
        } while (v8 < *(int32_u *)&g_1499f7024);
    }
    if (*(int32_u *)&g_1499f704c >= 1) {
        v10 = *(ptr_u *)&g_1499f7050;
        v11 = 0;
        do {
            v12 = *(ptr_u *)(v10 + (v11 << 3));
            if ((int16_t)v12->f0x32_16 <= -1) {
                sub_14540f4b0(v12);
                v10 = *(ptr_u *)&g_1499f7050;
            }
            v11 = v11 + 1;
        } while (v11 < *(int32_u *)&g_1499f704c);
    }
    if (*(int32_u *)&g_1499f7074 >= 1) {
        v13 = *(ptr_u *)&g_1499f7078;
        v14 = 0;
        do {
            v15 = *(ptr_u *)(v13 + (v14 << 3));
            if ((int16_t)v15->f0x32_16 <= -1) {
                sub_14540f4b0(v15);
                v13 = *(ptr_u *)&g_1499f7078;
            }
            v14 = v14 + 1;
        } while (v14 < *(int32_u *)&g_1499f7074);
    }
    if (*(int32_u *)&g_1499f709c >= 1) {
        v16 = *(ptr_u *)&g_1499f70a0;
        v17 = 0;
        do {
            v18 = *(ptr_u *)(v16 + (v17 << 3));
            if ((int16_t)v18->f0x32_16 <= -1) {
                sub_14540f4b0(v18);
                v16 = *(ptr_u *)&g_1499f70a0;
            }
            v17 = v17 + 1;
        } while (v17 < *(int32_u *)&g_1499f709c);
    }
    if (*(int32_u *)&g_1499f70c4 >= 1) {
        v19 = *(ptr_u *)&g_1499f70c8;
        v20 = 0;
        do {
            v21 = *(ptr_u *)(v19 + (v20 << 3));
            if ((int16_t)v21->f0x32_16 <= -1) {
                sub_14540f4b0(v21);
                v19 = *(ptr_u *)&g_1499f70c8;
            }
            v20 = v20 + 1;
        } while (v20 < *(int32_u *)&g_1499f70c4);
    }
    if (*(int32_u *)&g_1499f70ec >= 1) {
        v22 = *(ptr_u *)&g_1499f70f0;
        v23 = 0;
        do {
            v24 = *(ptr_u *)(v22 + (v23 << 3));
            if ((int16_t)v24->f0x32_16 <= -1) {
                sub_14540f4b0(v24);
                v22 = *(ptr_u *)&g_1499f70f0;
            }
            v23 = v23 + 1;
        } while (v23 < *(int32_u *)&g_1499f70ec);
    }
    if (*(int32_u *)&g_1499f7114 >= 1) {
        v25 = *(ptr_u *)&g_1499f7118;
        v26 = 0;
        do {
            v27 = *(ptr_u *)(v25 + (v26 << 3));
            if ((int16_t)v27->f0x32_16 <= -1) {
                sub_14540f4b0(v27);
                v25 = *(ptr_u *)&g_1499f7118;
            }
            v26 = v26 + 1;
        } while (v26 < *(int32_u *)&g_1499f7114);
    }
    if (*(int32_u *)&g_1499f713c >= 1) {
        v28 = *(ptr_u *)&g_1499f7140;
        v29 = 0;
        do {
            v30 = *(ptr_u *)(v28 + (v29 << 3));
            if ((int16_t)v30->f0x32_16 <= -1) {
                sub_14540f4b0(v30);
                v28 = *(ptr_u *)&g_1499f7140;
            }
            v29 = v29 + 1;
        } while (v29 < *(int32_u *)&g_1499f713c);
    }
    if (*(int32_u *)&g_1499f7164 >= 1) {
        v31 = *(ptr_u *)&g_1499f7168;
        v32 = 0;
        do {
            v33 = *(ptr_u *)(v31 + (v32 << 3));
            if ((int16_t)v33->f0x32_16 <= -1) {
                sub_14540f4b0(v33);
                v31 = *(ptr_u *)&g_1499f7168;
            }
            v32 = v32 + 1;
        } while (v32 < *(int32_u *)&g_1499f7164);
    }
    if (*(int32_u *)&g_1499f718c >= 1) {
        v34 = *(ptr_u *)&g_1499f7190;
        v35 = 0;
        do {
            v36 = *(ptr_u *)(v34 + (v35 << 3));
            if ((int16_t)v36->f0x32_16 <= -1) {
                sub_14540f4b0(v36);
                v34 = *(ptr_u *)&g_1499f7190;
            }
            v35 = v35 + 1;
        } while (v35 < *(int32_u *)&g_1499f718c);
    }
    if (*(int32_u *)&g_1499f71b4 >= 1) {
        v37 = *(ptr_u *)&g_1499f71b8;
        v38 = 0;
        do {
            v39 = *(ptr_u *)(v37 + (v38 << 3));
            if ((int16_t)v39->f0x32_16 <= -1) {
                sub_14540f4b0(v39);
                v37 = *(ptr_u *)&g_1499f71b8;
            }
            v38 = v38 + 1;
        } while (v38 < *(int32_u *)&g_1499f71b4);
    }
    if (*(int32_u *)&g_1499f71dc >= 1) {
        v40 = *(ptr_u *)&g_1499f71e0;
        v41 = 0;
        do {
            v42 = *(ptr_u *)(v40 + (v41 << 3));
            if ((int16_t)v42->f0x32_16 <= -1) {
                sub_14540f4b0(v42);
                v40 = *(ptr_u *)&g_1499f71e0;
            }
            v41 = v41 + 1;
        } while (v41 < *(int32_u *)&g_1499f71dc);
    }
    if (*(int32_u *)&g_1499f7204 < 1) {
        return 1;
    }
    v43 = *(ptr_u *)&g_1499f7208;
    v44 = 0;
    do {
        v45 = *(ptr_u *)(v43 + (v44 << 3));
        if ((int16_t)v45->f0x32_16 <= -1) {
            sub_14540f4b0(v45);
            v43 = *(ptr_u *)&g_1499f7208;
        }
        v44 = v44 + 1;
    } while (v44 < *(int32_u *)&g_1499f7204);
    return 1;
}
