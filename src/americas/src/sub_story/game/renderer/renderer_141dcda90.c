#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_141dcda90.h"
#include "americas/src/sub_story/game/audio/audio_1400095e0.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/task/ai_1400607c0.h"
#include "americas/src/sub_story/game/audio/audio_14006afe0.h"
#include "americas/src/sub_story/game/task/ai_1401338a0.h"
#include "americas/src/sub_story/game/streaming/streaming_1401bd1f0.h"
#include "americas/src/sub_story/game/renderer/renderer_1403c9020.h"
#include "americas/src/sub_story/game/vfx/vfx_14041bc50.h"
#include "americas/src/sub_story/game/peds/peds_140803420.h"
#include "americas/src/sub_story/game/audio/audio_14087acf0.h"
#include "americas/src/sub_story/game/renderer/renderer_141faff00.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1428552d0.h"
#include "americas/src/sub_story/game/renderer/renderer_145b24890.h"
#include "americas/src/sub_story/game/vehicles/vehicles_145c1ef90.h"

int32_t sub_141dcda90(void)
{
    struct s_141dcda90_32 *v1;
    uint32_t v2, v4, v9, v10, v14, v19, v20, v23, v25, v27, v28, v30, v32, v37, v39, v41, v43;
    uint64_t v3, v7, v12, v16, v17, v21, v29, v34, v45, v46;
    struct s_141dcda90_33 *v5;
    void *v6, *v11, *v15, *v18, *v24, *v26, *v38, *v40;
    struct s_141dcda90_34 *v8;
    struct s_141dcda90_35 *v13;
    int32_t v22, v36;
    struct s_141dcda90_36 *v31;
    struct s_141dcda90_37 *v33;
    struct s_141dcda90_38 *v35;
    struct s_141dcda90_39 *v42;
    struct s_141dcda90_40 *v44;
    uint32_t local_fc;
    uint8_t local_f8[128];
    uint8_t local_78[64];

    sub_145c1ef90();
    v1 = *(ptr_u *)&g_14abcd238;
    sub_1401bd1f0(local_78, 0, 0);
    *(uint64_u *)&local_78[29] = 0;
    *(uint64_u *)&local_78[24] = 0;
    *(uint32_u *)&local_78[37] = 1;
    *(uint8_t *)&local_78[41] = 1;
    *(uint64_u *)&local_78[44] = 0;
    *(uint64_u *)&local_78[56] = 0;
    *(v256_u *)local_f8 = v256(0, 0, 0, 0);
    *(v256_u *)&local_f8[32] = v256(0, 0, 0, 0);
    *(v256_u *)&local_f8[64] = v256(0, 0, 0, 0);
    *(v256_u *)&local_f8[96] = v256(0, 0, 0, 0);
    *(uint64_u *)&local_78[16] = 0xffffffff000000cc;
    v2 = v1->f0x4_32 + 1;
    v3 = 0xffffffffffffff40;
    for (;;) {
        v4 = v2 - 1;
        if (v2 == 1) {
            v5 = (void *)v1 + 96;
            break;
        }
        v6 = (void *)v1->f0x8_64;
        v7 = v3 + 192;
        if (*(uint32_u *)(v6 + v3 + 336) == 204) {
            v5 = v6 + v7;
            break;
        }
        v2 = v4;
        v3 = v7;
    }
    sub_1403c9020(local_78);
    if (v5->f0x94_32 != -1) {
        sub_145b24890(v5, *(uint64_u *)&g_1478b0db8);
    }
    v8 = *(ptr_u *)&g_1478b0db8;
    v9 = v8->f0xbc_32;
    if (v9 == 0) {
        v10 = 0;
    } else {
        v11 = (void *)v8->f0xc0_64;
        v12 = (uint64_t)v9 * 432;
        do {
            if ((uint8_t)sub_142858440(v11) == 0) {
                *(uint32_u *)v11 = 0;
            }
            v11 = v11 + 432;
            v12 = v12 - 432;
        } while (v12 != 0);
        v8 = *(ptr_u *)&g_1478b0db8;
        v10 = v8->f0xbc_32;
    }
    v13 = *(ptr_u *)&g_1478b0d88;
    v14 = v13->f0x10_32 + v10;
    if (*(uint32_u *)&g_1478b0dc0 * 1392 / 100 < v14) {
        sub_141faff00(v14);
        v8 = *(ptr_u *)&g_1478b0db8;
        v10 = v8->f0xbc_32;
    }
    if (v10 != 0) {
        v15 = (void *)v8->f0xc0_64;
        v16 = (uint64_t)v10 * 432;
        v17 = 0;
        do {
            v18 = v15 + v17;
            v19 = *(uint32_u *)v18;
            if (v19 == 0) goto continue_b20;
            local_fc = v19;
            sub_142858c10(local_f8, &local_fc);
            if (*(uint8_t *)&local_f8[16] == 1) {
                v20 = *(uint32_u *)&local_f8[12];
                v21 = ((v20 & 0xf) << 4) + ((uint64_t)(v20 >> 4) * 272 + *(uint64_u *)local_f8);
                *(uint32_u *)(v21 + 16) = v19;
                *(ptr_u *)(v21 + 24) = v18;
            }
        continue_b20:
            v17 = v17 + 432;
        } while (v16 != v17);
    }
    v22 = v13->f0xc_32;
    if (v22 >= 1) {
        v23 = 0;
        do {
            v24 = (void *)v13->f0x0_64;
            v25 = v23 & 0x1ffff;
            if (((v24 == NULL) | ((~*(uint32_u *)(v13->f0x28_64 + ((uint64_t)v25 << 2)) & v13->f0x30_32) != 0)) != 0) goto continue_b27;
            v26 = v24 + v25 * v13->f0x8_32;
            v27 = *(uint32_u *)v26;
            if (v27 == 0) goto continue_b27;
            local_fc = v27;
            sub_142858c10(local_f8, &local_fc);
            if (*(uint8_t *)&local_f8[16] == 1) {
                v28 = *(uint32_u *)&local_f8[12];
                v29 = ((v28 & 0xf) << 4) + ((uint64_t)(v28 >> 4) * 272 + *(uint64_u *)local_f8);
                *(uint32_u *)(v29 + 16) = v27;
                *(ptr_u *)(v29 + 24) = v26;
            }
        continue_b27:
            v30 = v23 + 1;
            v23 = v30;
        } while ((uint32_t)v22 != v23);
    }
    v31 = *(ptr_u *)&g_1478b0db8;
    v32 = v31->f0xac_32;
    if (v32 != 0) {
        v33 = (struct s_141dcda90_37 *)v31->f0xb0_64;
        v34 = ((uint64_t)v32 << 3) + ((uint64_t)v32 << 4);
        do {
            if ((uint8_t)sub_142858dd0(v33) == 0) {
                v33->f0x0_32 = 0;
            }
            v33 = (void *)v33 + 24;
            v34 = v34 - 24;
        } while (v34 != 0);
    }
    v35 = *(ptr_u *)&g_1478b0db0;
    v36 = v35->f0xc_32;
    if (v36 >= 1) {
        v37 = 0;
        do {
            v38 = (void *)v35->f0x0_64;
            v39 = v37 & 0xffffff;
            if (((v38 == NULL) | ((~*(uint32_u *)(v35->f0x28_64 + ((uint64_t)v39 << 2)) & v35->f0x30_32) != 0)) != 0) goto continue_b38;
            v40 = v38 + v39 * v35->f0x8_32;
            if ((uint8_t)sub_142858dd0(v40) == 0) {
                *(uint32_u *)v40 = 0;
            }
        continue_b38:
            v41 = v37 + 1;
            v37 = v41;
        } while ((uint32_t)v36 != v37);
    }
    v42 = *(ptr_u *)&g_1478b0db8;
    v43 = v42->f0x6c_32;
    if (v43 == 0) {
        return (uint64_t)v43;
    }
    v44 = (struct s_141dcda90_40 *)v42->f0x70_64;
    v45 = ((uint64_t)v43 << 3) + ((uint64_t)v43 << 4);
    do {
        v46 = sub_142858e40(v44);
        if ((uint8_t)v46 == 0) {
            v44->f0x0_32 = 0;
        }
        v44 = (void *)v44 + 24;
        v45 = v45 - 24;
    } while (v45 != 0);
    return v46;
}
