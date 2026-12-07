#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/weapons/weapons_1418ed280.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_14000ae60.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/task/ai_1402af490.h"
#include "americas/src/sub_story/game/renderer/renderer_1406feaa0.h"
#include "americas/src/sub_story/game/control/control_1407582f0.h"
#include "americas/src/sub_story/game/scene/scene_140830720.h"
#include "americas/src/sub_story/game/task/ai_140c45a50.h"
#include "americas/src/sub_story/game/physics/physics_1454432a0.h"

int32_t sub_1418ed280(struct s_1407582f0_0 *a1, uint32_t a2)
{
    uint32_t v1, v4, v11, v12, v18, v21, v25, v30, v37, v40, v44, v48;
    struct s_1418ed280_32 *v2;
    uint16_t v3, v17, v24, v36, v43;
    bool v5, v20, v26, v27, v31, v38, v45, v46, v49;
    uint8_t v6, v19, v39;
    void *v7, *v13;
    uint64_t v8, v14, v15, v22, v28, v29, v33, v34, v41, v47;
    struct s_1407582f0_0 *v9;
    struct s_1418ed280_33 *v10;
    struct s_1418ed280_34 *v16;
    struct s_1418ed280_35 *v23;
    struct s_1418ed280_37 *v32;
    struct s_1418ed280_38 *v35;
    struct s_1418ed280_39 *v42;
    uint8_t local_80[24];
    uint8_t local_68[8];
    uint64_t local_60;
    uint128_t local_58;

    v1 = a2 & 0xffff;
    if (v1 == 0xffff) {
        return 0;
    }
    if (v1 > 4799) {
        return 0;
    }
    v2 = *(ptr_u *)(*(uint64_u *)&g_14a9e88c0 + ((uint64_t)v1 << 3) + 3120);
    if (v2 == NULL) {
        return 0;
    }
    v3 = v2->f0x8_16;
    v4 = a2 >> 16;
    v5 = v3 != 0;
    v6 = v2->f0x48_16 != 0;
    if (v4 >= v3) {
        return 0;
    }
    if ((v5 | v6) == 0) {
        return 0;
    }
    v7 = (void *)v2->f0x0_64;
    if (v7 == NULL) {
        return 0;
    }
    v8 = (uint64_t)v4 * 52;
    v9 = (struct s_1407582f0_0 *)sub_140830a10(a1);
    local_58 = *(uint128_u *)(v7 + v8);
    v10 = (struct s_1418ed280_33 *)sub_140c45dd0(sub_1407582f0(v9 != NULL ? (uint64_t)v9 : (uint64_t)a1, &local_58));
    if (v10 == NULL) {
        return 0;
    }
    v11 = v10->f0x18_32;
    if (v11 == a2) {
        return 1;
    }
    v12 = v10->f0x14_32;
    if (v12 == a2) {
        return 1;
    }
    v13 = *(ptr_u *)&g_14a9e88c0;
    v14 = (uint64_t)v11 & 0xffff;
    if (v14 == 0xffff) {
        v15 = 0;
    } else if ((uint32_t)v14 > 4799) {
        v15 = 0;
    } else {
        v16 = *(ptr_u *)(v13 + (v14 << 3) + 3120);
        if (v16 == NULL) {
            v15 = 0;
        } else {
            v17 = v16->f0x8_16;
            v18 = v11 >> 16;
            v19 = v17 != 0;
            v20 = v16->f0x48_16 != 0;
            if (v18 >= v17 || (v19 | v20) == 0) {
                v15 = 0;
            } else {
                v15 = (uint64_t)v18 * 52 + v16->f0x0_64;
            }
        }
    }
    v21 = v10->f0x1c_32;
    v22 = (uint64_t)v21 & 0xffff;
    if (v22 == 0xffff || (uint32_t)v22 > 4799) {
        return 0;
    }
    v23 = *(ptr_u *)(v13 + (v22 << 3) + 3120);
    if (v23 == NULL) {
        return 0;
    }
    v24 = v23->f0x8_16;
    v25 = v21 >> 16;
    v26 = v24 != 0;
    v27 = v23->f0x48_16 != 0;
    if (v25 >= v24 || (v26 | v27) == 0) {
        return 0;
    }
    v28 = v23->f0x0_64;
    *(uint64_u *)local_80 = (uint64_t)v25 * 52 + v28;
    if (v15 == 0 || v28 == 0) {
        return 0;
    }
    *(ptr_u *)&local_80[8] = v13;
    *(uint64_u *)&local_80[16] = v11;
    local_60 = v15;
    v29 = 0;
    do {
        v30 = *(uint32_u *)(*(uint64_u *)local_80 + 20);
        v31 = v30 == a2;
        v29 = (v29 & 0xffffffffffffff00) | (uint8_t)v31;
        if (v31 || v30 == v12) {
            return v29;
        }
    } while ((uint8_t)sub_1454432a0(*(uint64_u *)&local_80[8], local_80, &local_60, local_68, v15) != 0);
    v32 = *(ptr_u *)local_80;
    if (v32 != NULL && v32->f0x14_32 == v12) {
        return 0;
    }
    v33 = (uint64_t)v12 & 0xffff;
    if (v33 != 0xffff) {
        if ((uint32_t)v33 > 4799) {
            v34 = 0;
        } else {
            v35 = *(ptr_u *)(*(uint64_u *)&local_80[8] + (v33 << 3) + 3120);
            if (v35 == NULL) {
                v34 = 0;
            } else {
                v36 = v35->f0x8_16;
                v37 = v12 >> 16;
                v38 = v36 != 0;
                v39 = v35->f0x48_16 != 0;
                if (v37 >= v36 || (v38 | v39) == 0) {
                    v34 = 0;
                } else {
                    v34 = (uint64_t)v37 * 52 + v35->f0x0_64;
                }
            }
        }
    } else {
        v34 = 0;
    }
    v40 = v10->f0x10_32;
    v41 = (uint64_t)v40 & 0xffff;
    if (v41 == 0xffff || (uint32_t)v41 > 4799) {
        return 0;
    }
    v42 = *(ptr_u *)(*(uint64_u *)&local_80[8] + (v41 << 3) + 3120);
    if (v42 == NULL) {
        return 0;
    }
    v43 = v42->f0x8_16;
    v44 = v40 >> 16;
    v45 = v43 != 0;
    v46 = v42->f0x48_16 != 0;
    if (v44 >= v43 || (v45 | v46) == 0) {
        return 0;
    }
    v47 = v42->f0x0_64;
    *(uint64_u *)local_80 = (uint64_t)v44 * 52 + v47;
    if (v34 == 0 || v47 == 0) {
        return 0;
    }
    local_60 = v34;
    v29 = 0;
    do {
        v48 = *(uint32_u *)(*(uint64_u *)local_80 + 20);
        v49 = v48 == a2;
        v29 = (v29 & 0xffffffffffffff00) | (uint8_t)v49;
        if (v49 || v48 == *(uint32_u *)&local_80[16]) {
            return v29;
        }
    } while ((uint8_t)sub_1454432a0(*(uint64_u *)&local_80[8], local_80, &local_60, local_68, v34) != 0);
    return v29;
}
