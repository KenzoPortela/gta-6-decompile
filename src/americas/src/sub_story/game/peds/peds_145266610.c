#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_145266610.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/peds/peds_1404246d0.h"
#include "americas/src/sub_story/game/peds/peds_14046ac80.h"
#include "americas/src/sub_story/game/task/ai_1406292b0.h"
#include "americas/src/sub_story/game/system/system_14390e240.h"
#include "americas/src/sub_story/game/network/network_144da42e0.h"
#include "americas/src/sub_story/game/audio/audio_144dda430.h"
#include "americas/src/sub_story/game/peds/peds_144ea5460.h"
#include "americas/src/sub_story/game/peds/peds_145297970.h"

void sub_145266610(struct s_145266610_0 *a1, void *a2, void *a3)
{
    struct s_145266610_32 *v1;
    uint32_t v2, v4, v5, v6, v19, v20, v22, v23, v24, v37;
    void *v3, *v12, *v13, *v21, *v29, *v30, *v34;
    uint64_t v7, v8, v9, v10, v11, v25, v26, v27, v28;
    uint16_t v14, v31;
    struct s_145266610_34 *v15;
    uint8_t v16, v17, v33, v35;
    struct s_140427020_1 *v18;
    struct s_145266610_36 *v32;
    struct s_140427020_1 *v36;
    uint8_t local_85;
    uint8_t local_84[12];
    uint8_t local_74[52];

    v1 = (struct s_145266610_32 *)a1->f0x0_64;
    v2 = a1->f0x30_32;
    *(ptr_u *)&local_74[36] = a3;
    *(ptr_u *)&local_74[28] = a2;
    v3 = (void *)a1 + 64;
    v4 = v2 << 4;
    if (v4 == 0) {
        v5 = 0;
    } else {
        v5 = 0;
        for (;;) {
            if (!sub_overflow_s8(0, *(uint8_t *)(v3 + (uint64_t)(v5 >> 4) * 208 + (v5 & 0xf)))) break;
            v6 = v5 + 1;
            if (v4 == v6) {
                v5 = v4;
                break;
            }
            v5 = v6;
        }
    }
    v7 = (uint64_t)(v2 & 0xfffffff) * 208;
    *(uint64_u *)&local_74[44] = v1->f0x160_64;
    v8 = (uint64_t)(v5 >> 4) * 208 + (v5 & 0xf) * 12;
    if (v8 != v7) {
        v9 = v1->f0x158_64;
        v10 = v7 + 16;
        *(uint64_u *)&local_74[20] = v10;
        *(uint64_u *)&local_74[12] = v9;
        v11 = v8 + 16;
        do {
            v12 = v3 + v11;
            v13 = v12 + 8;
            v14 = *(uint16_u *)v13;
            if ((uint8_t)sub_144ddb170(v14) == 0) {
                v15 = (struct s_145266610_34 *)sub_140424830(*(uint64_u *)(*(uint64_u *)&local_74[12] + 80), *(uint32_u *)v12);
                if (v15 == NULL) {
                    return;
                }
                v16 = *(uint8_t *)(v12 + 5);
                v17 = v15->f0xf7_8;
                local_85 = *(uint8_t *)(v12 + 4);
                *(uint8_t *)&local_84[4] = v16;
                v18 = (struct s_140427020_1 *)sub_140426f60(*(uint64_u *)&local_74[28], v15->f0x70_64, v17);
                sub_140427020(local_74, v18, local_85, *(uint8_t *)&local_84[4]);
                sub_1406292b0(v15, local_84, local_74);
                if ((uint8_t)sub_144ddb170(*(uint16_u *)local_84) != 0) {
                    sub_145297970(local_84, (uint32_t)*(int8_t *)(v12 + 10));
                    sub_140426f90(v13, local_84);
                }
                sub_144ea5460(local_84);
                v10 = *(uint64_u *)&local_74[20];
            } else if ((uint8_t)sub_144da4370(((uint64_t)v14 & 0xffffffffffffff00) | *(uint8_t *)(v12 + 11)) == 0) {
                sub_14046d540(v13);
            }
            if (v5 == v4) {
                v19 = v4;
                goto continue_b21;
            }
            v19 = v5 + 1;
            for (;;) {
                if (v19 >= v4) {
                    if (v19 == v4) {
                        v19 = v4;
                        break;
                    }
                } else if (!sub_overflow_s8(0, *(uint8_t *)(v3 + (uint64_t)(v19 >> 4) * 208 + (v19 & 0xf)))) break;
                v19 = v19 + 1;
            }
        continue_b21:
            v11 = (uint64_t)(v19 >> 4) * 208 + (v19 & 0xf) * 12 + 16;
            v5 = v19;
        } while (v11 != v10);
    }
    v20 = a1->f0x390_32;
    v21 = (void *)a1 + 928;
    v22 = v20 << 4;
    if (v22 == 0) {
        v23 = 0;
    } else {
        v23 = 0;
        for (;;) {
            if (!sub_overflow_s8(0, *(uint8_t *)(v21 + (uint64_t)(v23 >> 4) * 208 + (v23 & 0xf)))) break;
            v24 = v23 + 1;
            if (v22 == v24) {
                v23 = v22;
                break;
            }
            v23 = v24;
        }
    }
    v25 = (uint64_t)(v20 & 0xfffffff) * 208;
    v26 = (uint64_t)(v23 >> 4) * 208 + (v23 & 0xf) * 12;
    if (v26 == v25) {
        return;
    }
    v27 = v25 + 16;
    *(uint64_u *)&local_84[4] = v27;
    v28 = v26 + 16;
    for (;;) {
        v29 = v21 + v28;
        v30 = v29 + 8;
        v31 = *(uint16_u *)v30;
        if ((uint8_t)sub_144ddb170(v31) == 0) {
            v32 = (struct s_145266610_36 *)sub_140424830(*(uint64_u *)(*(uint64_u *)&local_74[44] + 80), *(uint32_u *)v29);
            if (v32 == NULL) {
                return;
            }
            v33 = *(uint8_t *)(v29 + 5);
            v34 = (void *)v32->f0x70_64;
            v35 = v32->f0xf7_8;
            local_85 = *(uint8_t *)(v29 + 4);
            v36 = (struct s_140427020_1 *)sub_140426f60(*(uint64_u *)&local_74[36], v34, v35);
            sub_140427020(local_74, v36, local_85, v33);
            sub_1406292b0(v32, local_84, local_74);
            if ((uint8_t)sub_144ddb170(*(uint16_u *)local_84) != 0) {
                sub_145297970(local_84, (uint32_t)*(int8_t *)(v29 + 10));
                sub_140426f90(v30, local_84);
            }
            sub_144ea5460(local_84);
            v27 = *(uint64_u *)&local_84[4];
        } else if ((uint8_t)sub_144da4370(((uint64_t)v31 & 0xffffffffffffff00) | *(uint8_t *)(v29 + 11)) == 0) {
            sub_14046d540(v30);
        }
        if (v23 == v22) {
            v37 = v22;
            goto continue_b43;
        }
        v37 = v23 + 1;
        for (;;) {
            if (v37 >= v22) {
                if (v37 == v22) {
                    v37 = v22;
                    break;
                }
            } else if (!sub_overflow_s8(0, *(uint8_t *)(v21 + (uint64_t)(v37 >> 4) * 208 + (v37 & 0xf)))) break;
            v37 = v37 + 1;
        }
    continue_b43:
        v28 = (uint64_t)(v37 >> 4) * 208 + (v37 & 0xf) * 12 + 16;
        if (v28 == v27) {
            return;
        }
        v23 = v37;
    }
}
