#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_14373e630.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/audio/audio_140073030.h"
#include "americas/src/sub_story/game/task/ai_140080df0.h"
#include "americas/src/sub_story/game/audio/audio_1401edbd0.h"
#include "americas/src/sub_story/game/network/network_140300830.h"
#include "americas/src/sub_story/game/task/ai_14099ada0.h"
#include "americas/src/sub_story/game/stats/stats_140d8f5d0.h"
#include "americas/src/sub_story/game/vfx/vfx_140f03510.h"
#include "americas/src/sub_story/game/network/network_141b27f20.h"
#include "americas/src/sub_story/game/task/ai_142ce8d40.h"
#include "americas/src/sub_story/game/peds/peds_1439a8a80.h"
#include "americas/src/sub_story/game/peds/peds_1439a8c80.h"
#include "americas/src/sub_story/game/task/ai_144dc06d0.h"
#include "americas/src/sub_story/game/system/system_144e3f120.h"
#include "americas/src/sub_story/game/peds/peds_144e6d7e0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"
#include "americas/src/sub_story/game/renderer/renderer_144fd51c0.h"
#include "americas/src/sub_story/game/peds/peds_1450ade90.h"
#include "americas/src/sub_story/game/system/system_1454df870.h"

int8_t class_146359740::vf4(struct s_14004dc20_0 *a2)
{
    struct s_14373e630_32 *v1;
    struct s_14373e630_33 *v2;
    uint64_t v3, v6, v7, v15, v17, v23, v24, v26, v37, v38, v40;
    int32_t v4;
    void *v5, *v9, *v20, *v34;
    struct s_14373e630_34 *v8;
    struct s_14373e630_35 *v10;
    uint32_t v11, v13, v16, v21, v22, v25, v27, v28, v29, v30, v31, v35, v36, v39, v41, v42, v43;
    struct s_14373e630_36 *v12;
    uint16_t v14, v19, v33;
    struct s_14373e630_39 *v18;
    struct s_14373e630_37 *v32;
    uint8_t local_dd[21];
    uint8_t local_c8[112];

    v1 = (struct s_14373e630_32 *)sub_144e6ea00(a2, this->f0x10_32);
    if (v1 == NULL) {
        return 0;
    }
    v2 = (struct s_14373e630_33 *)sub_1450ade90(v1->f0x9c_32);
    if (v2 == NULL) {
        return 0;
    }
    v3 = this->f0x1c_64;
    *(uint8_t *)local_dd = 0;
    *(uint64_u *)&local_c8[8] = v2->f0x8_64;
    *(ptr_u *)local_c8 = (void *)&g_14651ef90;
    *(v256_u *)&local_c8[16] = *(v256_u *)(((char *)((void *)v2)) + 16);
    *(uint64_u *)&local_c8[48] = v2->f0x30_64;
    v4 = v2->f0x40_32;
    *(uint32_u *)&local_c8[64] = v4;
    *(uint32_u *)&local_c8[72] = v2->f0x48_32;
    *(uint32_u *)&local_c8[68] = 0;
    v5 = (void *)sub_144f97130(v4 > -1 ? (int64_t)v4 << 3 : -1);
    *(ptr_u *)&local_c8[56] = v5;
    if (v4 != 0) {
        v6 = 0;
        do {
            v7 = v6 << 3;
            v8 = ((struct s_14373e630_34 *)(*(ptr_u *)(v2->f0x38_64 + v7)));
            v9 = ((char *)(v5)) + v7;
            *(uint64_u *)v9 = 0;
            if (v8 == NULL) goto continue_b9;
            do {
                v10 = (struct s_14373e630_35 *)sub_144f97130(24);
                if (v10 != NULL) {
                    v10->f0x0_32 = v8->f0x0_32;
                    v10->f0x4_64 = v8->f0x4_64;
                    v10->f0xc_32 = v8->f0xc_32;
                    v10->f0x10_64 = 0;
                }
                *(ptr_u *)v9 = v10;
                v8 = (struct s_14373e630_34 *)v8->f0x10_64;
                v9 = ((char *)((void *)v10)) + 16;
            } while (v8 != NULL);
        continue_b9:
            v6 = v6 + 1;
        } while (v6 != (uint32_t)v4);
    }
    *(uint8_t *)&local_c8[79] = 0;
    *(uint128_u *)&local_c8[80] = *(uint128_u *)(((char *)((void *)v2)) + 80);
    *(uint64_u *)&local_c8[96] = v3;
    *(ptr_u *)&local_c8[104] = local_dd;
    v11 = this->f0x18_32;
    if (v11 == 0) {
        sub_1454df870(((struct s_14501de00_2 *)(local_c8)));
        return *(uint8_t *)local_dd;
    }
    v12 = (struct s_14373e630_36 *)sub_140d914c0(((struct s_140d914c0_0 *)(*(uint64_u *)&g_149dc5c30 + 104)), v11);
    if (v12 == NULL) {
        sub_1454df870(((struct s_14501de00_2 *)(local_c8)));
        return *(uint8_t *)local_dd;
    }
    v13 = this->f0x14_32;
    *(uint32_u *)&local_dd[5] = v3;
    *(uint32_u *)&local_dd[1] = (uint32_t)(v3 >> 32);
    if (v13 == 0) {
        v14 = v12->f0x18_16;
        if (v14 == 0) {
            sub_1454df870(((struct s_14501de00_2 *)(local_c8)));
            return *(uint8_t *)local_dd;
        }
        v15 = v12->f0x10_64;
        *(uint32_u *)&local_dd[9] = v14;
        *(uint64_u *)&local_dd[13] = v15;
        v16 = 0;
        v17 = v14;
        do {
            v18 = (struct s_14373e630_39 *)sub_141b281a0(*(uint64_u *)&local_dd[13], v17, v16);
            if (v18 == NULL) goto continue_b37;
            v19 = v18->f0x28_16;
            if (v19 == 0) goto continue_b37;
            v20 = (void *)v18->f0x20_64;
            v21 = 0;
            do {
                v22 = *(uint32_u *)(((char *)(sub_140300cf0(v20, v19, v21))) + 8);
                v23 = sub_1439a8a80(v5, (uint32_t)v4, v22);
                v24 = sub_1439a8c80(v5, (uint32_t)v4, v22);
                v25 = (uint8_t)sub_144e3f230((uint32_t)v24, (uint32_t)v23) != 0 ? (uint32_t)v24 : (uint32_t)v23;
                v26 = sub_144fd53c0();
                v27 = (uint32_t)sub_144dc06d0(v25, (uint32_t)v26);
                if (v27 <= *(uint32_u *)&local_dd[5]) {
                    *(uint8_t *)local_dd = 0;
                } else {
                    v28 = *(uint32_u *)&local_dd[1];
                    if (v28 == 0) {
                        *(uint8_t *)local_dd = 1;
                        goto continue_b37;
                    }
                    *(uint8_t *)local_dd = v27 <= v28;
                    if (v27 <= v28) goto continue_b37;
                }
                v29 = v21 + 1;
                v21 = v29;
            } while (v21 != v19);
        continue_b37:
            v30 = *(uint32_u *)&local_dd[9];
            v31 = v16 + 1;
            v16 = v31;
            v17 = v30;
        } while (v16 != v30);
    } else {
        v32 = (struct s_14373e630_37 *)sub_140d92c70(((void *)(v12->f0x10_64)), v12->f0x18_16, v13);
        if (v32 == NULL) {
            sub_1454df870(((struct s_14501de00_2 *)(local_c8)));
            return *(uint8_t *)local_dd;
        }
        v33 = v32->f0x28_16;
        if (v33 == 0) {
            sub_1454df870(((struct s_14501de00_2 *)(local_c8)));
            return *(uint8_t *)local_dd;
        }
        v34 = (void *)v32->f0x20_64;
        v35 = 0;
        do {
            v36 = *(uint32_u *)(((char *)(sub_140300cf0(v34, v33, v35))) + 8);
            v37 = sub_1439a8a80(v5, (uint32_t)v4, v36);
            v38 = sub_1439a8c80(v5, (uint32_t)v4, v36);
            v39 = (uint8_t)sub_144e3f230((uint32_t)v38, (uint32_t)v37) != 0 ? (uint32_t)v38 : (uint32_t)v37;
            v40 = sub_144fd53c0();
            v41 = (uint32_t)sub_144dc06d0(v39, (uint32_t)v40);
            if (v41 <= *(uint32_u *)&local_dd[5]) {
                *(uint8_t *)local_dd = 0;
            } else {
                v42 = *(uint32_u *)&local_dd[1];
                if (v42 == 0) {
                    *(uint8_t *)local_dd = 1;
                    sub_1454df870(((struct s_14501de00_2 *)(local_c8)));
                    return *(uint8_t *)local_dd;
                }
                *(uint8_t *)local_dd = v41 <= v42;
                if (v41 <= v42) {
                    sub_1454df870(((struct s_14501de00_2 *)(local_c8)));
                    return *(uint8_t *)local_dd;
                }
            }
            v43 = v35 + 1;
            v35 = v43;
        } while (v35 != v33);
    }
    sub_1454df870(((struct s_14501de00_2 *)(local_c8)));
    return *(uint8_t *)local_dd;
}
