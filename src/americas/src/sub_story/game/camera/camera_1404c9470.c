#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/camera/camera_1404c9470.h"
#include "americas/src/sub_story/game/scene/scene_140003fc0.h"
#include "americas/src/sub_story/game/network/network_140005030.h"
#include "americas/src/sub_story/game/system/system_140014650.h"
#include "americas/src/sub_story/game/camera/camera_140014c20.h"
#include "americas/src/sub_story/game/physics/physics_1400525e0.h"
#include "americas/src/sub_story/game/camera/camera_140092750.h"
#include "americas/src/sub_story/game/peds/peds_1401b3540.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/camera/camera_144d9e2f0.h"

int32_t sub_1404c9470(struct s_1404c9470_0 *a1, struct s_1404c9470_1 *a2)
{
    struct s_1404c9470_32 *v1, *v18, *v27, *v37;
    uint64_t v2, v6, v8, v10, v11, v13, v17, v20, v22, v26, v32, v36, v38, v41, v44, v48;
    struct s_1404c9470_33 *v3, *v4, *v29, *v40;
    uint32_t v5, v12, v15, v16, v19, v21, v24, v25, v28, v31, v34, v35, v39, v43, v46, v47;
    void *v7, *v9, *v14, *v23, *v30, *v33, *v42, *v45;
    uint64_t local_30;

    v1 = (struct s_1404c9470_32 *)a1->f0x48_64;
    v2 = v1->f0x20_64;
    v3 = (void *)v1 + v2 + 32;
    v4 = v2 != 1 ? v3 : NULL;
    v5 = v1->f0x1c_32 & 0x7fffffff;
    if (v5 == 0) {
        return 0;
    }
    v6 = ((uint64_t)v5 << 3) + ((uint64_t)v5 << 6);
    v7 = (void *)v4 + (uint64_t)v5 * 72;
    v8 = 0;
    for (;;) {
        v9 = (void *)v4 + v8;
        if (*(uint32_u *)(v9 + 64) != 0x592a335f) goto continue_1404c94ce;
        local_30 = 0;
        v10 = sub_1404c9960(v9, &local_30);
        v11 = (uint32_t)v10;
        if ((uint8_t)v10 != 0) {
            v12 = a2->f0x4_32;
            if (v12 != a2->f0x0_32) {
                v13 = v12;
                v14 = (void *)a2->f0x8_64;
            } else {
                v15 = (v12 > 1 ? v12 >> 1 : 1) + v12;
                v14 = (void *)sub_144d9c140(4, (uint64_t)v15 << 3);
                v16 = a2->f0x4_32;
                if (v16 != 0) {
                    memcpy(v14, a2->f0x8_64, (uint64_t)v16 << 3);
                }
                v17 = a2->f0x8_64;
                if (v17 != 0) {
                    sub_144d9c130(v17);
                }
                a2->f0x8_64 = (uint64_t)v14;
                a2->f0x0_32 = v15;
                v13 = a2->f0x4_32;
            }
            a2->f0x4_32 = v13 + 1;
            *(uint64_u *)(v14 + ((uint64_t)(uint32_t)v13 << 3)) = local_30;
        }
        v18 = (struct s_1404c9470_32 *)a1->f0x48_64;
        v2 = v18->f0x20_64;
        v19 = v18->f0x1c_32 & 0x7fffffff;
        v3 = (void *)v18 + v2 + 32;
        v4 = v2 != 1 ? v3 : NULL;
        if (v19 == 0) {
            return v11;
        }
        v7 = (void *)v4 + (uint64_t)v19 * 72;
        v20 = v19;
        break;
    continue_1404c94ce:
        v8 = v8 + 72;
        if (v6 == v8) {
            v11 = 0;
            v20 = v5;
            break;
        }
    }
    for (;;) {
        if (v4->f0x40_32 != 0xf14b2597) goto continue_1404c94e7;
        local_30 = 0;
        if ((uint8_t)sub_1404c9960(v4, &local_30) != 0) {
            v21 = a2->f0x4_32;
            if (v21 != a2->f0x0_32) {
                v22 = v21;
                v23 = (void *)a2->f0x8_64;
            } else {
                v24 = (v21 > 1 ? v21 >> 1 : 1) + v21;
                v23 = (void *)sub_144d9c140(4, (uint64_t)v24 << 3);
                v25 = a2->f0x4_32;
                if (v25 != 0) {
                    memcpy(v23, a2->f0x8_64, (uint64_t)v25 << 3);
                }
                v26 = a2->f0x8_64;
                if (v26 != 0) {
                    sub_144d9c130(v26);
                }
                a2->f0x8_64 = (uint64_t)v23;
                a2->f0x0_32 = v24;
                v22 = a2->f0x4_32;
                v11 = v24;
            }
            a2->f0x4_32 = v22 + 1;
            *(uint64_u *)(v23 + ((uint64_t)(uint32_t)v22 << 3)) = local_30;
            v11 = (v11 & 0xffffffffffffff00) | 1;
        }
        v27 = (struct s_1404c9470_32 *)a1->f0x48_64;
        v2 = v27->f0x20_64;
        v28 = v27->f0x1c_32 & 0x7fffffff;
        v3 = (void *)v27 + v2 + 32;
        if (v28 != 0) {
            v20 = v28;
            v29 = v2 != 1 ? v3 : NULL;
            break;
        }
        return v11;
    continue_1404c94e7:
        v4 = (void *)v4 + 72;
        if (v4 == v7) {
            v29 = v2 != 1 ? v3 : NULL;
            break;
        }
    }
    v30 = (void *)v29 + v20 * 72;
    for (;;) {
        if (v29->f0x40_32 != 0xc5fff744) goto continue_1404c9511;
        local_30 = 0;
        if ((uint8_t)sub_1404c9960(v29, &local_30) != 0) {
            v31 = a2->f0x4_32;
            if (v31 != a2->f0x0_32) {
                v32 = v31;
                v33 = (void *)a2->f0x8_64;
            } else {
                v34 = (v31 > 1 ? v31 >> 1 : 1) + v31;
                v33 = (void *)sub_144d9c140(4, (uint64_t)v34 << 3);
                v35 = a2->f0x4_32;
                if (v35 != 0) {
                    memcpy(v33, a2->f0x8_64, (uint64_t)v35 << 3);
                }
                v36 = a2->f0x8_64;
                if (v36 != 0) {
                    sub_144d9c130(v36);
                }
                a2->f0x8_64 = (uint64_t)v33;
                a2->f0x0_32 = v34;
                v32 = a2->f0x4_32;
                v11 = v34;
            }
            a2->f0x4_32 = v32 + 1;
            *(uint64_u *)(v33 + ((uint64_t)(uint32_t)v32 << 3)) = local_30;
            v11 = (v11 & 0xffffffffffffff00) | 1;
        }
        v37 = (struct s_1404c9470_32 *)a1->f0x48_64;
        v38 = v37->f0x20_64;
        v39 = v37->f0x1c_32 & 0x7fffffff;
        v40 = (struct s_1404c9470_33 *)(v38 != 1 ? v38 + (uint64_t)v37 + 32 : 0);
        if (v39 == 0) {
            return v11;
        }
        v41 = (uint64_t)v39 * 9;
        break;
    continue_1404c9511:
        v29 = (void *)v29 + 72;
        if (v29 == v30) {
            v40 = v2 == 1 ? NULL : v3;
            v41 = v20 * 9;
            break;
        }
    }
    v42 = (void *)v40 + (v41 << 3);
    while (v40->f0x40_32 != 0x2f0c3e92) {
        v40 = (void *)v40 + 72;
        if (v40 == v42) {
            return v11;
        }
    }
    local_30 = 0;
    if ((uint8_t)sub_1404c9960(v40, &local_30) == 0) {
        return v11;
    }
    v43 = a2->f0x4_32;
    if (v43 != a2->f0x0_32) {
        v44 = v43;
        v45 = (void *)a2->f0x8_64;
    } else {
        v46 = (v43 > 1 ? v43 >> 1 : 1) + v43;
        v45 = (void *)sub_144d9c140(4, (uint64_t)v46 << 3);
        v47 = a2->f0x4_32;
        if (v47 != 0) {
            memcpy(v45, a2->f0x8_64, (uint64_t)v47 << 3);
        }
        v48 = a2->f0x8_64;
        if (v48 != 0) {
            sub_144d9c130(v48);
        }
        a2->f0x8_64 = (uint64_t)v45;
        a2->f0x0_32 = v46;
        v44 = a2->f0x4_32;
        v11 = v46;
    }
    a2->f0x4_32 = v44 + 1;
    *(uint64_u *)(v45 + ((uint64_t)(uint32_t)v44 << 3)) = local_30;
    return (v11 & 0xffffffffffffff00) | 1;
}

int8_t sub_1404c9960(struct s_144d9e2f0_0 *a1, struct s_1404c9960_1 *a2)
{
    uint64_t v1, v2;
    struct s_140014c20_0 *v3;
    uint32_t v4, v5;
    uint8_t v6, v7;
    uint64_t local_38;
    uint32_t local_30;
    uint32_t local_2c;
    uint64_t local_28;

    if (a1 == NULL) {
        return 0;
    }
    v1 = sub_144d9e2f0(a1, 0x63df8369);
    v2 = sub_144d9e2f0(a1, 0x4ed90d92);
    sub_140092750(&local_28, v1);
    sub_140092750(&local_38, v2);
    v3 = (struct s_140014c20_0 *)local_28;
    if ((uint8_t)sub_1401b5d90(v3) != 0) {
        if ((uint8_t)sub_1401b5d90(local_38) != 0) {
            sub_140014c20(v3, &local_2c, 0);
            sub_140014c20(local_38, &local_30, 0);
            v4 = local_2c;
            v5 = local_30;
            v6 = (v5 != 0) & (v4 != 0);
            v7 = v6;
            if (v6 != 1) {
                return v7;
            }
            a2->f0x0_32 = v4;
            a2->f0x4_32 = v5;
            return v7;
        }
    }
    return 0;
}
