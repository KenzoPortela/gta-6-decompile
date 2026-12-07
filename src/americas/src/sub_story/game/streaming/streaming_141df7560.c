#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_141df7560.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/audio/audio_1400682f0.h"
#include "americas/src/sub_story/game/renderer/renderer_140101200.h"
#include "americas/src/sub_story/game/network/network_1401291e0.h"
#include "americas/src/sub_story/game/frontend/frontend_14047bc00.h"
#include "americas/src/sub_story/game/streaming/streaming_1408f70f0.h"
#include "americas/src/sub_story/game/streaming/streaming_14093e830.h"
#include "americas/src/sub_story/game/camera/camera_140a0ef20.h"
#include "americas/src/sub_story/game/streaming/streaming_140a0f160.h"
#include "americas/src/sub_story/game/streaming/streaming_141868ff0.h"
#include "americas/src/sub_story/game/streaming/streaming_142b24ce0.h"
#include "americas/src/sub_story/game/streaming/streaming_143338920.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"
#include "americas/src/sub_story/game/network/network_1452d3cd0.h"

void sub_141df7560(struct s_141df7560_0 *a1)
{
    void *v1, *v14, *v30, *v45;
    uint32_t v2, v6, v7, v15, v18, v22, v23, v31, v35, v36, v38, v46;
    struct s_141df7560_32 *v3;
    uint64_t v4, v5, v11, v13, v20, v21, v27, v29, v37, v42, v44;
    struct s_141df7560_33 *v8;
    uint16_t v9, v25, v40;
    struct s_141df7560_34 *v10, *v12;
    int32_t v16, v32;
    bool v17, v33;
    struct s_141df7560_35 *v19;
    struct s_141df7560_36 *v24;
    struct s_141df7560_37 *v26, *v28;
    struct s_141df7560_38 *v34;
    struct s_141df7560_39 *v39;
    struct s_141df7560_40 *v41, *v43;
    uint8_t local_60[12];
    uint8_t local_50[12];

    v1 = (void *)a1 + 40;
    sub_140004b40(v1);
    if ((uint8_t)sub_1452d3cd0(&g_14abb6920) == 0) {
        sub_144d9dab0(v1); return;
    }
    a1->f0x48_8 = a1->f0x48_8 | 1;
    sub_140a0f160(local_50);
    v2 = *(uint32_u *)&local_50[8];
    v3 = *(ptr_u *)local_50;
    for (;;) {
        sub_140a0ef20(local_60);
        if (v2 == *(uint32_u *)&local_60[8] && (uint64_t)v3 == *(uint64_u *)local_60) break;
        v4 = sub_14093e910();
        v5 = (uint64_t)v2 * 104;
        v6 = *(uint32_u *)(v3->f0x8_64 + v5 + 16);
        if ((uint8_t)v4 != 0) {
            if ((uint8_t)sub_1433397d0(v6) != 0) goto continue_b17;
        }
        if (sub_14093e950(a1, v6) == 0) {
            if (sub_142b24f80(a1, v6) == 0) break;
        }
        v7 = *(uint32_u *)(v3->f0x8_64 + v5 + 16);
        if ((uint8_t)sub_14093e910() != 0) {
            if ((uint8_t)sub_1433397d0(v7) != 0) goto continue_b17;
        }
        v8 = *(ptr_u *)&g_14abb9aa8;
        if (v8 == NULL) goto continue_b17;
        v9 = v8->f0x38_16;
        if (v9 == 0) goto continue_b17;
        v10 = (struct s_141df7560_34 *)v8->f0x30_64;
        v11 = v9;
        v12 = v10;
        do {
            v13 = v11 >> 1;
            v14 = (void *)v12 + v13 * 40;
            v15 = *(uint32_u *)v14;
            v11 = v15 >= v7 ? v13 : ~v13 + v11;
            v12 = (struct s_141df7560_34 *)(v15 < v7 ? (uint64_t)v14 + 40 : (uint64_t)v12);
        } while ((int64_t)v11 > 0);
        if ((uint64_t)v12 != (uint64_t)v10 + (uint64_t)v9 * 40 && v12->f0x0_32 == v7) {
            sub_142b253d0(a1, v12->f0x18_64, v12->f0x20_16);
        }
    continue_b17:
        v16 = v2 + 1;
        v17 = v16 >= v3->f0x10_16;
        v2 = v17 ? 0 : v16;
        v3 = v17 ? NULL : v3;
    }
    sub_143339c10(local_50);
    v18 = *(uint32_u *)&local_50[8];
    v19 = *(ptr_u *)local_50;
    for (;;) {
        sub_140a0ef20(local_60);
        if (v18 == *(uint32_u *)&local_60[8] && (uint64_t)v19 == *(uint64_u *)local_60) break;
        v20 = sub_14093e910();
        v21 = (uint64_t)v18 << 6;
        v22 = *(uint32_u *)(v19->f0x8_64 + v21 + 8);
        if ((uint8_t)v20 != 0) {
            if ((uint8_t)sub_1433397d0(v22) != 0) goto continue_b34;
        }
        if (sub_14093e950(a1, v22) == 0) {
            if (sub_142b24f80(a1, v22) == 0) break;
        }
        v23 = *(uint32_u *)(v19->f0x8_64 + v21 + 8);
        if ((uint8_t)sub_14093e910() != 0) {
            if ((uint8_t)sub_1433397d0(v23) != 0) goto continue_b34;
        }
        v24 = *(ptr_u *)&g_14abb9aa8;
        if (v24 == NULL) goto continue_b34;
        v25 = v24->f0x38_16;
        if (v25 == 0) goto continue_b34;
        v26 = (struct s_141df7560_37 *)v24->f0x30_64;
        v27 = v25;
        v28 = v26;
        do {
            v29 = v27 >> 1;
            v30 = (void *)v28 + v29 * 40;
            v31 = *(uint32_u *)v30;
            v27 = v31 >= v23 ? v29 : ~v29 + v27;
            v28 = (struct s_141df7560_37 *)(v31 < v23 ? (uint64_t)v30 + 40 : (uint64_t)v28);
        } while ((int64_t)v27 > 0);
        if ((uint64_t)v28 != (uint64_t)v26 + (uint64_t)v25 * 40 && v28->f0x0_32 == v23) {
            sub_142b253d0(a1, v28->f0x18_64, v28->f0x20_16);
        }
    continue_b34:
        v32 = v18 + 1;
        v33 = v32 >= v19->f0x10_16;
        v18 = v33 ? 0 : v32;
        v19 = v33 ? NULL : v19;
    }
    v34 = *(ptr_u *)&g_14abb75a0;
    v35 = 0;
    for (;;) {
        if (v34 == NULL) {
            v36 = 0;
        } else {
            v36 = v34->f0x78_16;
        }
        if (v35 >= v36) {
            a1->f0x48_8 = (a1->f0x48_8 & 0xfa) | 4;
            break;
        }
        v37 = sub_143339a30(v35);
        if (v37 == 0) goto continue_b49;
        v38 = *(uint32_u *)v37;
        if ((uint8_t)sub_14093e910() != 0) {
            if ((uint8_t)sub_1433397d0(v38) != 0) goto continue_b49;
        }
        v39 = *(ptr_u *)&g_14abb9aa8;
        if (v39 == NULL) goto continue_b49;
        v40 = v39->f0x50_16;
        if (v40 == 0) goto continue_b49;
        v41 = (struct s_141df7560_40 *)v39->f0x48_64;
        v42 = v40;
        v43 = v41;
        do {
            v44 = v42 >> 1;
            v45 = (void *)v43 + v44 * 40;
            v46 = *(uint32_u *)v45;
            v42 = v46 >= v38 ? v44 : ~v44 + v42;
            v43 = (struct s_141df7560_40 *)(v46 < v38 ? (uint64_t)v45 + 40 : (uint64_t)v43);
        } while ((int64_t)v42 > 0);
        if ((uint64_t)v43 != (uint64_t)v41 + (uint64_t)v40 * 40 && v43->f0x0_32 == v38) {
            sub_142b253d0(a1, v43->f0x18_64, v43->f0x20_16);
            v34 = *(ptr_u *)&g_14abb75a0;
        }
    continue_b49:
        v35 = v35 + 1;
    }
    sub_144d9dab0(v1); return;
}
