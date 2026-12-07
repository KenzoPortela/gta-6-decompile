#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/weapons/weapons_1417b85f0.h"
#include "americas/src/sub_story/game/system/system_140007b80.h"
#include "americas/src/sub_story/game/peds/peds_1407c5f70.h"
#include "americas/src/sub_story/game/physics/physics_14082fee0.h"
#include "americas/src/sub_story/game/script/script_140c271f0.h"
#include "americas/src/sub_story/game/renderer/renderer_143345820.h"
#include "americas/src/sub_story/game/script/script_144f61f00.h"
#include "americas/src/sub_story/game/script/script_144f61f30.h"
#include "americas/src/sub_story/game/script/script_1453d3ce0.h"

uint64_t sub_1417b85f0(uint64_t a1, uint64_t a2, uint8_t a3, uint64_t a4)
{
    struct s_1417b85f0_32 *v1;
    uint32_t v2, v3, v12, v16, v18, v20, v22, v27, v36;
    uint64_t v4, v5, v7, v10, v11, v19, v24, v25, v28, v33, v34, v35;
    void *v6, *v9, *v13, *v26;
    uint8_t v8, v31;
    struct s_1417b85f0_33 *v14;
    uint16_t v15;
    struct s_1417b85f0_34 *v17;
    struct s_1417b85f0_35 *v21, *v23;
    struct s_1417b85f0_37 *v29;
    int32_t v30;
    struct s_1417b85f0_38 *v32;
    uint32_t local_74;
    uint64_t local_70;
    uint64_t local_68;
    uint32_t local_5c;
    uint8_t local_58[17];

    sub_144f61f00(&local_5c);
    v1 = (struct s_1417b85f0_32 *)sub_144f61f30(local_5c);
    local_68 = a2;
    if (a2 == 0) {
        return (uint64_t)v1;
    }
    v2 = v1->f0x248_32;
    if (v2 != 0) {
        v3 = v2 - 1;
        v4 = v1->f0x250_64;
        v5 = v3 & (uint32_t)a2;
        v6 = (void *)(v4 + (v5 << 4));
        v7 = *(uint64_u *)v6;
        v8 = v7 != 0;
        if (((v7 == a2) | (v7 == 0)) == 0) {
            v9 = (void *)(v4 + 16);
            for (;;) {
                v5 = (uint32_t)(((v5 << 4) + (uint64_t)v9 - v4) >> 4) & v3;
                v10 = v5 << 4;
                v6 = (void *)(v4 + v10);
                v11 = *(uint64_u *)v6;
                v8 = v11 != 0;
                if (v11 == 0) break;
                if (v11 == a2) break;
            }
        }
        if (v8 != 0) {
            v12 = ((uint64_t)v6 - v4) >> 4;
            for (;;) {
                if (v2 == v12) break;
                v13 = (void *)(v4 + ((uint64_t)v12 << 4));
                if (*(uint64_u *)v13 == 0) goto continue_1417b86cf;
                if (v12 == v2) break;
                v14 = *(ptr_u *)(v13 + 8);
                local_70 = a4;
                if (v14 != NULL) goto L_b17;
                return v2;
            continue_1417b86cf:
                v12 = v12 + 1;
            }
        }
    }
    v14 = (struct s_1417b85f0_33 *)sub_140c275f0(v1->f0x270_64, a2);
    if (v14 == NULL) {
        return (uint64_t)v14;
    }
    local_70 = a4;
    sub_140c27880((void *)v1 + 584, local_58, &local_68);
    if (*(uint8_t *)&local_58[16] == 1) {
        *(ptr_u *)(*(uint64_u *)local_58 + ((uint64_t)*(uint32_u *)&local_58[12] << 4) + 8) = v14;
    }
L_b17:
    v15 = v14->f0x76_16;
    v16 = v14->f0x78_16 + (uint32_t)v15;
    if (v16 == 0) {
        return v15;
    }
    v17 = (struct s_1417b85f0_34 *)v14->f0x50_64;
    local_74 = a3;
    v18 = 0;
    do {
        v19 = v14->f0x38_64 + (uint64_t)(uint16_t)v18 * 24;
        v20 = *(uint32_u *)(v19 + 16);
        if ((int32_t)v20 < 0) goto continue_b34;
        v21 = (struct s_1417b85f0_35 *)v17->f0x148_64;
        v22 = v17->f0x144_32;
        if (v22 == 0) {
            v23 = v21;
        } else {
            v24 = v22;
            v23 = v21;
            do {
                v25 = v24 >> 1;
                v26 = (void *)v23 + ((v25 + (v24 & 0xfffffffffffffffe)) << 3);
                v27 = *(uint32_u *)(v26 + 20);
                v24 = v27 > v20 ? v25 : ~v25 + v24;
                v23 = (struct s_1417b85f0_35 *)(v27 <= v20 ? (uint64_t)v26 + 24 : (uint64_t)v23);
            } while ((int64_t)v24 > 0);
        }
        if ((uint64_t)v23 == (uint64_t)v21 + (uint64_t)v22 * 24) goto continue_b34;
        v28 = v20 - v23->f0x10_32;
        v29 = (struct s_1417b85f0_37 *)(*(uint64_u *)(v23->f0x0_64 + 48) + ((v28 << 7) + (v28 << 3)));
        v30 = v29->f0x6c_32;
        if (v30 < 0) {
            v29 = *(ptr_u *)(sub_143345820(v29) + 8);
            if (v29 == NULL) goto continue_b34;
            v31 = v29->f0x6c_32;
        } else {
            v31 = v30;
        }
        if ((v31 & 0x18) != 0) goto continue_b34;
        if (a3 != 2) {
            if (local_74 != 3) {
                if (local_74 != 1) goto continue_b34;
                if ((uint8_t)sub_1417b88b0(v29) == 0) goto continue_b34;
            } else if (v29->f0x10_64 != 0x357437c2ca2fd587) goto continue_b34;
        } else if ((uint8_t)sub_1417b88b0(v29) == 0 || v29->f0x10_64 == 0x357437c2ca2fd587) goto continue_b34;
        v32 = (struct s_1417b85f0_38 *)local_70;
        v33 = *(uint32_u *)(v19 + 12);
        v34 = v32->f0x0_64;
        v35 = v32->f0x8_64;
        if (v34 == 0) {
            ((fn_t)v35)(v33);
        } else {
            ((fn_t)v35)(v34, v33);
        }
    continue_b34:
        v36 = v18 + 1;
        v18 = v36;
    } while (v16 > (uint16_t)v18);
    return (uint16_t)v36;
}

int8_t sub_1417b88b0(struct s_1453d3ce0_0 *a1)
{
    struct s_1417b88b0_32 *v1;
    uint32_t v2, v3, v9;
    uint64_t v4, v5, v7, v14;
    void *v6, *v8, *v10;
    struct s_1453d3ce0_1 *v11, *v12;
    uint8_t v13;
    uint64_t local_48;
    uint32_t local_3c;
    uint8_t local_38[17];

    sub_144f61f00(&local_3c);
    v1 = (struct s_1417b88b0_32 *)sub_144f61f30(local_3c);
    local_48 = 0xc4e105a571aa35e8;
    v2 = v1->f0x248_32;
    if (v2 != 0) {
        v3 = v2 - 1;
        v4 = v1->f0x250_64;
        v5 = v3 & 0x71aa35e8;
        v6 = (void *)(v4 + (v5 << 4));
        v7 = *(uint64_u *)v6;
        if (v7 != 0xc4e105a571aa35e8) {
            if (v7 != 0) {
                v8 = (void *)(v4 + 16);
                do {
                    v5 = (uint32_t)(((v5 << 4) + (uint64_t)v8 - v4) >> 4) & v3;
                    v6 = (void *)(v4 + (v5 << 4));
                    v7 = *(uint64_u *)v6;
                } while (v7 != 0 && v7 != 0xc4e105a571aa35e8);
            }
        }
        if (v7 != 0) {
            v9 = ((uint64_t)v6 - v4) >> 4;
            for (;;) {
                if (v2 == v9) break;
                v10 = (void *)(v4 + ((uint64_t)v9 << 4));
                if (*(uint64_u *)v10 == 0) goto continue_1417b896e;
                if (v9 == v2) break;
                v11 = *(ptr_u *)(v10 + 8);
                v12 = (struct s_1453d3ce0_1 *)(uint64_t)v2;
                goto L_b17;
            continue_1417b896e:
                v9 = v9 + 1;
            }
        }
    }
    v11 = (struct s_1453d3ce0_1 *)sub_140c275f0(v1->f0x270_64, 0xc4e105a571aa35e8);
    if (v11 == NULL) {
        v12 = v11;
        v11 = NULL;
    } else {
        ((int32_t (*)(FD_ANYARGS))sub_140c27880)((void *)v1 + 584, local_38, &local_48,   &v12);
        if (*(uint8_t *)&local_38[16] == 1) {
            v12 = *(ptr_u *)local_38;
            *(ptr_u *)((void *)v12 + ((uint64_t)*(uint32_u *)&local_38[12] << 4) + 8) = v11;
        }
    }
L_b17:
    if ((void *)v11 == a1) {
        v13 = 1;
    } else {
        v14 = sub_1453d3ce0(a1, v11, 0);
        v13 = (uint32_t)v14 != -1;
    }
    return v13;
}
