#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_1443c0540.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_140003a10.h"
#include "americas/src/sub_story/game/streaming/streaming_140007210.h"
#include "americas/src/sub_story/game/system/system_14006d070.h"
#include "americas/src/sub_story/game/camera/camera_1401fef90.h"
#include "americas/src/sub_story/game/script/script_140748680.h"
#include "americas/src/sub_story/game/system/system_140b268c0.h"
#include "americas/src/sub_story/game/weapons/weapons_141091720.h"
#include "americas/src/sub_story/game/peds/peds_1412e6d20.h"
#include "americas/src/sub_story/game/scene/scene_143d6a8d0.h"
#include "americas/src/sub_story/game/system/system_143d6a920.h"
#include "americas/src/sub_story/game/peds/peds_144eb14c0.h"
#include "americas/src/sub_story/game/task/ai_1450e1d80.h"
#include "americas/src/sub_story/game/physics/physics_14518c6d0.h"
#include "americas/src/sub_story/game/peds/peds_1451edd10.h"

void sub_1443c0540(uint64_t a1, struct s_1443c0540_1 *a2, void *a3)
{
    uint32_t v1, v7;
    struct s_1443c0540_32 *v2;
    uint64_t v3, v8;
    struct s_143d6a8d0_0 *v4;
    void *v5, *v6;
    uint128_t local_58;
    uint128_t local_48;
    uint128_t local_38;

    if (((a2 == NULL) | (a1 == 0)) != 0) {
        return;
    }
    v1 = a2->f0x9c_32;
    v2 = (struct s_1443c0540_32 *)sub_144eb3780(v1);
    if (v2 == NULL) {
        return;
    }
    v3 = sub_1450e1d80((void *)v2 + 64, a1);
    if ((uint32_t)v3 == -1) {
        return;
    }
    if ((uint8_t)sub_1451edeb0(v2->f0x8_64, (uint32_t)v3) == 0) {
        return;
    }
    v4 = (struct s_143d6a8d0_0 *)sub_14518cf10(v1);
    if (v4 != NULL) {
        if ((uint8_t)sub_143d6a8d0(v4) != 0) {
            local_38 = 0;
            local_48 = *(uint128_t *)a3;
            sub_1443c0670(a2, 0, 0, 0, 1, &local_48, 0, &local_38, 0);
            v5 = (void *)sub_140749860(a2->f0x9c_32, (uint32_t)v3, 0);
            if (v5 != NULL) {
                v6 = (void *)v4 + 24;
                v7 = *(uint32_u *)(VCALL(v5, 26)(v5)   + 32);
                v8 = sub_140749930(v6, (uint32_t)v3, v7);
                local_58 = *(uint128_t *)a3;
                sub_1443c0920(a2, (uint32_t)v3, (uint32_t)v8, &local_58);
            }
        }
    }
    return;
}

void sub_1443c0670(struct s_1443c0670_0 *a1, uint8_t a2, uint32_t a3, uint8_t a4, uint8_t a5, uint64_t a6, uint8_t a7, uint64_t a8, uint8_t a9)
{
    void *v1, *v4;
    uint8_t v2, v3, v5;
    struct s_140b26c20_0 *v6;
    struct s_1443c0670_32 *v7;
    struct s_1443c0670_34 *v8;
    int32_t v9, v11, v14, v17, v20, v23, v26;
    int64_t v10, v13, v16, v19, v22, v25;
    struct s_1443c0670_42 *v12;
    struct s_1443c0670_41 *v15;
    struct s_1443c0670_38 *v18;
    struct s_1443c0670_37 *v21;
    struct s_1443c0670_39 *v24;
    struct s_1443c0670_35 *v27;

    v1 = (void *)a6;
    v2 = a5;
    v3 = a7;
    v4 = (void *)a8;
    v5 = a9;
    v6 = (struct s_140b26c20_0 *)sub_14518cf10(a1->f0x9c_32);
    if (v6 == NULL) {
        return;
    }
    if ((uint8_t)sub_143d6a8d0(v6) == 0) {
        return;
    }
    v7 = (struct s_1443c0670_32 *)sub_140b26c20(v6);
    if (v7 == NULL) {
        v8 = (struct s_1443c0670_34 *)sub_143d6a920(v6);
        if (v8 == NULL) {
            return;
        }
        VCALL(v8, 17)(v8, 1);
        v9 = v8->f0x78_32;
        if (v9 < 1) {
            return;
        }
        if (a2 == 0) {
            if (v3 == 0) {
                if (v2 == 0) {
                    v10 = 0;
                    v11 = v9;
                    for (;;) {
                        v12 = *(ptr_u *)((void *)v8 + (v10 << 3) + 64);
                        if (v12 != NULL) {
                            v12->f0x8_8 = v12->f0x8_8 | 3;
                            v11 = v8->f0x78_32;
                        }
                        v10 = v10 + 1;
                        if (v10 >= v11) {
                            return;
                        }
                    }
                } else {
                    v13 = 0;
                    v14 = v9;
                }
                do {
                    v15 = *(ptr_u *)((void *)v8 + (v13 << 3) + 64);
                    if (v15 != NULL) {
                        v15->f0x8_8 = v15->f0x8_8 | 3;
                        *(uint128_t *)((void *)v15 + 352) = *(uint128_t *)v1;
                        v14 = v8->f0x78_32;
                    }
                    v13 = v13 + 1;
                } while (v13 < v14);
            } else if (v2 == 0) {
                v16 = 0;
                v17 = v9;
                do {
                    v18 = *(ptr_u *)((void *)v8 + (v16 << 3) + 64);
                    if (v18 != NULL) {
                        v18->f0x8_8 = v18->f0x8_8 | 3;
                        *(uint128_t *)((void *)v18 + 384) = *(uint128_t *)v4;
                        v17 = v8->f0x78_32;
                    }
                    v16 = v16 + 1;
                } while (v16 < v17);
            } else {
                v19 = 0;
                v20 = v9;
                do {
                    v21 = *(ptr_u *)((void *)v8 + (v19 << 3) + 64);
                    if (v21 != NULL) {
                        v21->f0x8_8 = v21->f0x8_8 | 3;
                        *(uint128_t *)((void *)v21 + 352) = *(uint128_t *)v1;
                        *(uint128_t *)((void *)v21 + 384) = *(uint128_t *)v4;
                        v20 = v8->f0x78_32;
                    }
                    v19 = v19 + 1;
                } while (v19 < v20);
            }
        } else if (v3 == 0) {
            v22 = 0;
            v23 = v9;
            do {
                v24 = *(ptr_u *)((void *)v8 + (v22 << 3) + 64);
                if (v24 == NULL) goto continue_b35;
                v24->f0x8_8 = v24->f0x8_8 | 3;
                if (v2 != 0) {
                    *(uint128_t *)((void *)v24 + 352) = *(uint128_t *)v1;
                }
                sub_140b26d30(*(uint32_u *)(v24->f0x10_64 + 156), a3);
                v24->f0xe5_8 = a4;
                v24->f0xe6_8 = v5;
                v23 = v8->f0x78_32;
            continue_b35:
                v22 = v22 + 1;
            } while (v22 < v23);
        } else {
            v25 = 0;
            v26 = v9;
            do {
                v27 = *(ptr_u *)((void *)v8 + (v25 << 3) + 64);
                if (v27 == NULL) goto continue_b18;
                v27->f0x8_8 = v27->f0x8_8 | 3;
                if (v2 != 0) {
                    *(uint128_t *)((void *)v27 + 352) = *(uint128_t *)v1;
                }
                sub_140b26d30(*(uint32_u *)(v27->f0x10_64 + 156), a3);
                v27->f0xe5_8 = a4;
                v27->f0xe6_8 = v5;
                *(uint128_t *)((void *)v27 + 384) = *(uint128_t *)v4;
                v26 = v8->f0x78_32;
            continue_b18:
                v25 = v25 + 1;
            } while (v25 < v26);
        }
    } else {
        v7->f0x8_8 = v7->f0x8_8 | 3;
        if (v2 != 0) {
            *(uint128_t *)((void *)v7 + 352) = *(uint128_t *)v1;
        }
        if (a2 != 0) {
            sub_140b26d30(*(uint32_u *)(v7->f0x10_64 + 156), a3);
            v7->f0xe5_8 = a4;
            v7->f0xe6_8 = v5;
        }
        if (v3 != 0) {
            *(uint128_t *)((void *)v7 + 384) = *(uint128_t *)v4;
        }
    }
    return;
}

void sub_1443c0920(struct s_141091720_0 *a1, uint32_t a2, uint32_t a3, void *a4)
{
    int32_t v1;
    uint64_t v2, v3;
    struct s_1443c0920_32 *v4;
    uint8_t local_98[32];
    uint128_t local_78;
    uint8_t local_68[60];

    *(uint32_u *)&local_68[56] = 0;
    sub_141091720(a1, a3, a2, local_68);
    v1 = *(uint32_u *)&local_68[56];
    if (v1 == 0) {
        return;
    }
    v2 = (int64_t)v1 << 3;
    v3 = 0;
    do {
        v4 = *(ptr_u *)(local_98 + v3 + 48);
        if (v4 == NULL) goto continue_b7;
        if (((uint8_t (*)(FD_ANYARGS))VCALL(v4, 18))(v4)   == 0) {
            VCALL(v4, 17)(v4, 1);
        }
        local_78 = *(uint128_t *)a4;
        sub_1412e6d20(v4, &local_78, 0, 0);
        if (((uint8_t (*)(FD_ANYARGS))VCALL(v4, 23))(v4)   != 0) {
            v4->f0x142_8 = 1;
        }
    continue_b7:
        v3 = v3 + 8;
    } while (v2 != v3);
    return;
}
