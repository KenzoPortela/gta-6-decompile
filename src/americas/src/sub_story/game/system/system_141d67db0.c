#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_141d67db0.h"
#include "americas/src/sub_story/game/network/network_140005030.h"
#include "americas/src/sub_story/game/camera/camera_14001cc30.h"
#include "americas/src/sub_story/game/audio/audio_1400f6200.h"
#include "americas/src/sub_story/game/frontend/frontend_1400fb5b0.h"
#include "americas/src/sub_story/game/physics/physics_1401807d0.h"
#include "americas/src/sub_story/game/renderer/renderer_140203d10.h"
#include "americas/src/sub_story/game/stats/stats_1404ecfe0.h"
#include "americas/src/sub_story/game/system/system_14074bdc0.h"
#include "americas/src/sub_story/game/system/system_140b18a70.h"
#include "americas/src/sub_story/game/system/system_140c3e760.h"
#include "americas/src/sub_story/game/renderer/renderer_140dd7ef0.h"
#include "americas/src/sub_story/game/camera/camera_140f0c770.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141795010.h"
#include "americas/src/sub_story/game/script/script_14196f750.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"

uint64_t sub_141d67db0(struct s_141d67db0_0 *a1, struct s_141d67db0_1 *a2)
{
    uint32_t v1, v4, v9, v15, v21, v22, v23, v24, v25, v26, v27, v28, v29, v30, v31, v33, v35, v37, v39,
        v41, v47;
    uint64_t v2, v5, v6, v11, v16, v17, v20;
    int32_t v3, v10, v18, v43;
    void *v7, *v8, *v12, *v45, *v48;
    struct s_141d67db0_32 *v13;
    uint16_t v14;
    struct s_141d67db0_33 *v19;
    bool v32, v34, v36, v38, v40, v42;
    int64_t v44, v46;

    v1 = *(uint32_u *)&g_1498f6ac8;
    v2 = sub_14074bdc0(a1->f0x8_8, a2);
    if ((int32_t)v2 >= 240) {
        if ((uint32_t)v2 != 240) {
            return v2;
        }
        v3 = a1->f0xd0_32;
        if (v3 == 0) {
            return v3;
        }
        v4 = a2->f0x10_32;
        v5 = ((int64_t)v3 << 3) + ((int64_t)v3 << 4);
        v6 = 16;
        for (;;) {
            v7 = (void *)a1 + v6;
            if (*(uint32_u *)v7 == v4) break;
            v2 = v6 + 24;
            if (v6 - v5 == -8) {
                return v2;
            }
            v6 = v2;
        }
        v8 = v7 + 16;
        v9 = *(uint32_u *)v8;
        if (v9 != 0) {
            *(uint32_u *)v8 = v9 - 1;
            if (v9 != 1) {
                return v6;
            }
        }
        *(uint32_u *)(v7 + 12) = v1;
        return sub_141d680d0(a1);
    }
    if ((uint32_t)v2 != 239) {
        if ((uint32_t)v2 == 73) {
            return sub_141d680d0(a1);
        }
        if ((uint32_t)v2 != 152) {
            return v2;
        }
        v10 = a1->f0xd0_32;
        if (v10 == 0) {
            return v10;
        }
        v2 = ((int64_t)v10 << 3) + ((int64_t)v10 << 4);
        v11 = 0;
        do {
            v12 = (void *)a1 + v11;
            if (*(uint32_u *)(v12 + 28) == 0) {
                *(uint8_t *)(v12 + 36) = 1;
            }
            v11 = v11 + 24;
        } while (v2 != v11);
    } else {
        v13 = (struct s_141d67db0_32 *)sub_140203e00();
        v14 = v13->f0x2b8_16;
        v15 = a2->f0x10_32;
        if (v14 != 0) {
            v2 = v13->f0x2b0_64;
            v16 = (uint32_t)v14 << 2;
            v17 = 0;
            do {
                if (*(uint32_u *)(v2 + v17) == v15) {
                    return v2;
                }
                v17 = v17 + 4;
            } while (v16 != v17);
        }
        v18 = a1->f0xd0_32;
        v19 = (void *)a1 + 16;
        if (v18 != 0) {
            v2 = (uint64_t)v19;
            v20 = ((int64_t)v18 << 3) + ((int64_t)v18 << 4);
            do {
                if (*(uint32_u *)v2 != v15) goto continue_141d67ea1;
                v21 = *(uint32_u *)(v2 + 12);
                v22 = *(uint32_u *)(v2 + 16);
                if (v21 == 0 || v1 - v21 < 0x3a99 || v22 != 0) {
                    v23 = v22;
                } else {
                    *(uint32_u *)(v2 + 8) = v1;
                    *(uint8_t *)(v2 + 20) = 0;
                    v23 = 0;
                }
                *(uint32_u *)(v2 + 12) = 0;
                *(uint32_u *)(v2 + 16) = v23 + 1;
                return v2;
            continue_141d67ea1:
                v2 = v2 + 24;
                v20 = v20 - 24;
            } while (v20 != 0);
        }
        v2 = sub_140203e00();
        v24 = *(uint32_u *)(v2 + 976);
        if (v24 == 0) {
            return v2;
        }
        v25 = a2->f0x14_32;
        v2 = *(uint64_u *)(*(uint64_u *)(v2 + 968) + ((uint64_t)(v25 % v24) << 3));
        for (;;) {
            if (v2 == 0) break;
            if (v25 != *(uint32_u *)v2) goto continue_141d67eda;
            v26 = a1->f0xd0_32;
            if (v26 == 8) {
                v27 = a1->f0x1c_32;
                v28 = a1->f0x20_32 != 0 ? v1 : (v27 >= v1 ? v1 : v27);
                if (a1->f0x38_32 != 0) {
                    v29 = v28;
                    v30 = 0;
                } else {
                    v31 = a1->f0x34_32;
                    v32 = v31 < v28;
                    v29 = v32 ? v31 : v28;
                    v30 = v32;
                }
                if (a1->f0x50_32 == 0) {
                    v33 = a1->f0x4c_32;
                    v34 = v33 < v29;
                    v29 = v34 ? v33 : v29;
                    v30 = v34 ? 2 : v30;
                }
                if (a1->f0x68_32 == 0) {
                    v35 = a1->f0x64_32;
                    v36 = v35 < v29;
                    v29 = v36 ? v35 : v29;
                    v30 = v36 ? 3 : v30;
                }
                if (a1->f0x80_32 == 0) {
                    v37 = a1->f0x7c_32;
                    v38 = v37 < v29;
                    v29 = v38 ? v37 : v29;
                    v30 = v38 ? 4 : v30;
                }
                if (a1->f0x98_32 == 0) {
                    v39 = a1->f0x94_32;
                    v40 = v39 < v29;
                    v29 = v40 ? v39 : v29;
                    v30 = v40 ? 5 : v30;
                }
                if (a1->f0xb0_32 == 0) {
                    v41 = a1->f0xac_32;
                    v42 = v41 < v29;
                    v29 = v42 ? v41 : v29;
                    v30 = v42 ? 6 : v30;
                }
                v43 = a1->f0xc8_32 != 0 ? v30 : (a1->f0xc4_32 < v29 ? 7 : v30);
                if (v43 > 6) {
                    v44 = 7;
                } else {
                    v45 = (void *)a1 + (uint64_t)(uint32_t)v43 * 24 + 40;
                    v46 = (uint32_t)v43;
                    do {
                        v46 = v46 + 1;
                        *(uint64_u *)(v45 - 8) = *(uint64_u *)(v45 + 16);
                        *(uint128_u *)(v45 - 24) = *(uint128_u *)v45;
                        v44 = (int64_t)(int32_t)a1->f0xd0_32 - 1;
                        v45 = v45 + 24;
                    } while (v46 < v44);
                }
                a1->f0xd0_32 = v44;
            } else {
                v44 = v26;
            }
            v47 = *(uint32_u *)(v2 + 4);
            a1->f0xd0_32 = v44 + 1;
            v48 = (void *)v19 + (int64_t)(int32_t)v44 * 24;
            *(uint32_u *)v48 = v15;
            *(uint32_u *)(v48 + 4) = v47;
            *(uint32_u *)(v48 + 8) = v1;
            *(uint64_u *)(v48 + 12) = 0x100000000;
            *(uint8_t *)(v48 + 20) = 0;
            v2 = v47;
            break;
        continue_141d67eda:
            v2 = *(uint64_u *)(v2 + 8);
        }
    }
    return v2;
}

uint64_t sub_141d680d0(struct s_141d680d0_0 *a1)
{
    int32_t v1;
    uint32_t v2, v5, v8, v9, v11, v12, v14;
    uint64_t v3, v16, v17;
    struct s_141d680d0_32 *v4;
    struct s_1401807d0_0 *v6;
    bool v7;
    struct s_141d680d0_33 *v10;
    struct s_141d680d0_34 *v13;
    uint8_t v15;
    uint32_t local_74;
    uint64_t local_70;
    uint8_t local_64[12];
    uint8_t local_58[12];
    uint8_t local_4c[12];

    v1 = a1->f0xd0_32;
    if (v1 == 0) {
        return v1;
    }
    v2 = *(uint32_u *)&g_1498f6ac8;
    v3 = (uint64_t)a1 + (int64_t)v1 * 24 + 16;
    local_70 = (uint64_t)a1 + 216;
    v4 = (void *)a1 + 16;
    do {
        v5 = v4->f0x8_32;
        if (v5 == 0) {
            v6 = (struct s_1401807d0_0 *)(uint64_t)v5;
            goto continue_b3;
        }
        v7 = v2 < v5;
        v6 = (struct s_1401807d0_0 *)(((uint64_t)v5 & 0xffffffffffffff00) | (uint8_t)v7);
        if (v2 - v5 <= 0x4e1f && !v7 && v4->f0x14_8 == 0) goto continue_b3;
        v4->f0x8_32 = 0;
        v4->f0x14_8 = 0;
        sub_1401807d0(local_4c, 0xd283bea7, v4->f0x0_32, 0xd609028b);
        v6 = (struct s_1401807d0_0 *)((uint64_t (*)(FD_ANYARGS))sub_140b18a70)(local_4c, 167);
        if ((uint8_t)(uint64_t)v6 == 0) goto continue_b3;
        sub_141795010(local_4c, 1);
        v8 = a1->f0xe0_32;
        v9 = v4->f0x4_32;
        if (v8 != 0) {
            v10 = *(ptr_u *)(*(uint64_u *)local_70 + ((uint64_t)(v9 % v8) << 3));
            for (;;) {
                if (v10 == NULL) break;
                if (v9 != v10->f0x0_32) goto continue_141d682e7;
                v6 = (struct s_1401807d0_0 *)sub_1401807d0(local_58, 0x875b5e28, v9, 0xd609028b);
                v11 = v10->f0x4_32;
                if (v11 == v4->f0x0_32) {
                    v12 = v11;
                    v13 = (void *)v10 + 4;
                    v14 = v10->f0x8_32 + 1;
                    goto L_b17;
                }
                local_74 = v2;
                sub_1401807d0(local_64, 0xd283bea7, v11, 0xd609028b);
                v14 = v10->f0x8_32;
                v15 = 0;
                v12 = v11;
                v13 = (void *)v10 + 4;
                goto L_b15;
            continue_141d682e7:
                v10 = (struct s_141d680d0_33 *)v10->f0x10_64;
            }
        }
        sub_1401807d0(local_58, 0x875b5e28, v9, 0xd609028b);
        v16 = ((uint64_t (*)(FD_ANYARGS))sub_140c3e760)(local_58, 40);
        v12 = v16;
        if ((uint32_t)v16 == v4->f0x0_32) {
            v14 = (uint32_t)sub_140c3e760(local_4c);
            v6 = (struct s_1401807d0_0 *)sub_141d68340(local_70, (void *)v4 + 4);
            v13 = (void *)v6 + 4;
            goto L_b17;
        }
        sub_1401807d0(local_64, 0xd283bea7, (uint32_t)v16, 0xd609028b);
        v15 = 1;
        local_74 = v2;
        if ((uint32_t)v16 != 0) {
            v14 = (uint32_t)((uint64_t (*)(FD_ANYARGS))sub_140c3e760)(local_64, 167);
            v13 = NULL;
        } else {
            v14 = 0;
            v12 = 0;
            v13 = NULL;
        }
    L_b15:
        v6 = (struct s_1401807d0_0 *)sub_140c3e760(local_4c);
        if ((uint32_t)(uint64_t)v6 > v14) {
            v17 = sub_141d68310(local_58, v4->f0x0_32);
            v12 = v4->f0x0_32;
            v14 = (uint32_t)(uint64_t)v6;
            v6 = (struct s_1401807d0_0 *)v17;
        }
        v2 = local_74;
        if (v15 != 0) {
            v6 = (struct s_1401807d0_0 *)sub_141d68340(local_70, (void *)v4 + 4);
            v13 = (void *)v6 + 4;
        }
    L_b17:
        v13->f0x0_32 = v12;
        v13->f0x4_32 = v14;
    continue_b3:
        v4 = (void *)v4 + 24;
    } while ((uint64_t)v4 != v3);
    return (uint64_t)v6;
}

uint64_t sub_141d68310(struct s_140b18a90_1 *a1, uint32_t a2)
{
    uint64_t v1;

    v1 = sub_140b18a70(a1);
    if ((uint8_t)v1 == 0) {
        return v1;
    }
    return sub_14196f750(a1, a2);
}

void *sub_141d68340(struct s_141d68340_0 *a1, void *a2)
{
    uint32_t v1, v4, v6, v8, v15, v16;
    int32_t v2;
    uint64_t v3, v9, v11, v17, v19;
    uint8_t v5;
    void *v7, *v10, *v14, *v18;
    struct s_141d68340_32 *v12, *v13;
    struct s_141d68340_33 *v20;

    v1 = a1->f0x8_32;
    if (v1 == 0) {
        v2 = (uint32_t)sub_1400f6200(10);
        a1->f0x8_32 = v2;
        a1->f0x0_64 = sub_144f97130(v2 > -1 ? (uint64_t)(uint32_t)v2 << 3 : 0xffffffffffffffff);
        if (v2 != 0) {
            v3 = 0;
            do {
                *(uint64_u *)(a1->f0x0_64 + (v3 << 3)) = 0;
                v3 = v3 + 1;
            } while ((uint32_t)v2 != v3);
        }
        a1->f0x17_8 = 1;
        v4 = v2;
        v5 = 0;
    } else {
        v4 = v1;
        v5 = a1->f0x17_8 == 0;
    }
    v6 = a1->f0x10_32 + 1;
    a1->f0x10_32 = v6;
    if (v6 != v4 || v5 != 0) {
        v7 = (void *)a1->f0x0_64;
    } else {
        v8 = (uint32_t)sub_1400f6200(v4);
        v9 = (uint64_t)v8 << 3;
        v7 = (void *)sub_144f97130((int32_t)v8 > -1 ? v9 : 0xffffffffffffffff);
        memset(v7, 0, v9);
        v10 = (void *)a1->f0x0_64;
        if (v4 != 0) {
            v11 = 0;
            do {
                v12 = *(ptr_u *)(v10 + (v11 << 3));
                while (v12 != NULL) {
                    v13 = (struct s_141d68340_32 *)v12->f0x10_64;
                    v14 = v7 + ((uint64_t)(v12->f0x0_32 % v8) << 3);
                    v12->f0x10_64 = *(uint64_u *)v14;
                    *(ptr_u *)v14 = v12;
                    v12 = v13;
                }
                v11 = v11 + 1;
            } while (v11 != v4);
        }
        a1->f0x8_32 = v8;
        if (v10 == NULL) {
            v15 = v8;
        } else {
            sub_144d9c130(v10);
            v15 = a1->f0x8_32;
        }
        a1->f0x0_64 = (uint64_t)v7;
        v4 = v15;
    }
    v16 = *(uint32_u *)a2;
    v17 = (uint64_t)(v16 % v4) << 3;
    v18 = v7 + v17;
    v19 = *(uint64_u *)v18;
    v20 = (struct s_141d68340_33 *)sub_144f97130(24);
    if (v20 != NULL) {
        v20->f0x0_32 = v16;
        v20->f0x4_64 = 0;
        v20->f0x10_64 = v19;
    }
    *(ptr_u *)v18 = v20;
    return *(ptr_u *)(a1->f0x0_64 + v17);
}
