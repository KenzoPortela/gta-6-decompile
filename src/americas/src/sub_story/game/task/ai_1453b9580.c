#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_1453b9580.h"
#include "americas/src/sub_story/game/network/network_140005030.h"
#include "americas/src/sub_story/game/camera/camera_14001cc30.h"
#include "americas/src/sub_story/game/physics/physics_1401db700.h"
#include "americas/src/sub_story/game/peds/peds_140435830.h"
#include "americas/src/sub_story/game/scene/scene_1407627f0.h"
#include "americas/src/sub_story/game/scene/scene_140762810.h"
#include "americas/src/sub_story/game/control/control_14139c8c0.h"
#include "americas/src/sub_story/game/frontend/frontend_1416d5c10.h"
#include "americas/src/sub_story/game/streaming/streaming_1457f6af0.h"

int32_t sub_1453b9580(struct s_1453b9580_0 *a1, struct s_1453b9580_1 *a2, uint32_t a3)
{
    uint32_t v1, v2, v4, v7, v8, v9, v11, v12, v13, v16, v18, v19, v23, v24;
    uint64_t v3, v15, v21, v22;
    uint16_t v5;
    struct s_140762810_0 *v6;
    void *v10, *v17;
    struct s_1453b9580_32 *v14;
    struct s_1453b9580_33 *v20;
    uint8_t local_54[20];

    v1 = a2->f0x14_32;
    if (__builtin_expect(!!(v1 == a3), 1)) {
        v2 = 3;
    } else {
        if (__builtin_expect(!!(a3 != 0), 1)) {
            v3 = v1 - a3;
            if (v1 <= a3) {
                if (v1 >= a3) {
                    return 1;
                }
                *(uint32_u *)local_54 = 0;
                *(ptr_u *)&local_54[4] = a2;
                v4 = a2->f0x10_32;
                v5 = a1->f0x18_16;
                v6 = (struct s_140762810_0 *)a1->f0x10_64;
                v7 = v4 + v1;
                *(uint64_u *)&local_54[12] = v4;
                if (v7 < a1->f0x0_32) {
                    if ((uint8_t)sub_1453b98d0(v6, v5, v7, local_54) != 0) {
                        v8 = *(uint32_u *)local_54;
                        v9 = a3 - v1;
                        v10 = (void *)v6 + ((uint64_t)v8 << 3);
                        v11 = *(uint32_u *)(v10 + 4);
                        v12 = v11 - v9;
                        if (v11 >= v9 && *(uint32_u *)v10 == v7) {
                            v13 = v11 + v1;
                            sub_1453b9720(a1, (uint16_t)v8);
                            v14 = *(ptr_u *)&local_54[4];
                            v14->f0x14_32 = a3;
                            if (v13 <= a3) {
                                return 0;
                            }
                            v15 = a3 + v14->f0x10_32;
                            v3 = v12;
                            sub_1453b9760(a1, v15, v3);
                            return 0;
                        }
                    }
                }
                if ((uint8_t)sub_140762810(v6, v5, a3, local_54) != 0) {
                    v16 = *(uint32_u *)local_54;
                    v17 = (void *)v6 + ((uint64_t)v16 << 3);
                    v18 = *(uint32_u *)v17;
                    v19 = *(uint32_u *)(v17 + 4);
                    sub_1453b9720(a1, (uint16_t)v16);
                    v21 = ((uint64_t)v18 << 4) + ((uint64_t)v18 << 6);
                    v20 = *(ptr_u *)&local_54[4];
                    v22 = v20->f0x14_32;
                    memcpy(a1->f0x8_64 + v21, v20->f0x8_64, (v22 << 4) + (v22 << 6));
                    v20->f0x10_32 = v18;
                    v20->f0x14_32 = a3;
                    v23 = v19 - a3;
                    v20->f0x8_64 = v21 + a1->f0x8_64;
                    if (v19 != a3) {
                        sub_1453b9760(a1, a3 + v18, v23);
                    }
                    v15 = *(uint64_u *)&local_54[12];
                    v3 = v1;
                    sub_1453b9760(a1, v15, v3);
                    return 0;
                }
                return 1;
            }
            v24 = a2->f0x10_32;
            a2->f0x14_32 = a3;
            v15 = v24 + a3;
            sub_1453b9760(a1, v15, v3);
            return 0;
        }
        sub_14139c8f0(a1, a2);
        v2 = 2;
    }
    return v2;
}

void sub_1453b9720(struct s_1453b9720_0 *a1, uint16_t a2)
{
    int32_t v1, v5;
    uint16_t v2;
    uint64_t v3, v4;

    v1 = (uint32_t)a1->f0x18_16 - 1;
    if (v1 <= a2) {
        v2 = v1;
    } else {
        v3 = a2;
        do {
            v4 = a1->f0x10_64 + (v3 << 3);
            *(uint64_u *)v4 = *(uint64_u *)(v4 + 8);
            v3 = v3 + 1;
            v5 = (uint32_t)a1->f0x18_16 - 1;
        } while (v5 > (int32_t)v3);
        v2 = v5;
    }
    a1->f0x18_16 = v2;
    return;
}

void sub_1453b9760(struct s_1453b9760_0 *a1, uint32_t a2, uint32_t a3)
{
    uint8_t v1;
    void *v2, *v5, *v8, *v9, *v12, *v13, *v15;
    uint64_t v3, v7, v11, v14, v16, v17;
    uint32_t v4, v6;
    uint16_t v10;
    uint32_t local_38;
    uint32_t local_34;
    uint8_t local_30[8];

    local_38 = 0;
    local_34 = 0;
    if (a2 == 0) {
        v1 = 0;
    } else {
        v2 = (void *)a1->f0x10_64;
        if ((uint8_t)sub_1453b98d0(v2, a1->f0x18_16, a2 - 1, &local_38) != 0) {
            v3 = (uint64_t)v2 + ((uint64_t)local_38 << 3) + 4;
            *(uint32_u *)v3 = *(uint32_u *)v3 + a3;
            v1 = 1;
        } else {
            v1 = 0;
        }
    }
    v4 = a3 + a2;
    if (v4 < a1->f0x0_32) {
        v5 = (void *)a1->f0x10_64;
        if ((uint8_t)sub_1453b98d0(v5, a1->f0x18_16, v4, &local_34) != 0) {
            v6 = local_34;
            if (__builtin_expect(!!(v1 != 0), 0)) {
                v7 = (uint64_t)v5 + ((uint64_t)local_38 << 3) + 4;
                *(uint32_u *)v7 = *(uint32_u *)v7 + *(uint32_u *)(v5 + ((uint64_t)v6 << 3) + 4);
                sub_1453b9720(a1, (uint16_t)v6); return;
            }
            v8 = v5 + ((uint64_t)v6 << 3);
            *(uint32_u *)v8 = a2;
            v9 = v8 + 4;
            *(uint32_u *)v9 = *(uint32_u *)v9 + a3;
            return;
        }
    }
    if (__builtin_expect(!!(v1 != 0), 1)) {
        return;
    }
    *(uint32_u *)local_30 = a2;
    *(uint32_u *)&local_30[4] = a3;
    v10 = a1->f0x18_16;
    if (__builtin_expect(!!(v10 == 0), 0)) {
        if (__builtin_expect(!!(a1->f0x1a_16 == 0), 0)) {
            sub_1457f6af0((void *)a1 + 16, 16, v10);
            v11 = a1->f0x18_16;
        } else {
            v11 = 0;
        }
        v12 = (void *)a1->f0x10_64;
        a1->f0x18_16 = v11 + 1;
        *(uint64_u *)(v12 + ((uint64_t)(uint16_t)v11 << 3)) = *(uint64_u *)local_30;
        return;
    }
    v13 = (void *)a1->f0x10_64;
    v14 = 0;
    do {
        v15 = v13 + (v14 << 3);
        if (*(uint32_u *)v15 > a2) {
            sub_1407627f0((void *)a1 + 16, v15, local_30);
            return;
        }
        v14 = v14 + 1;
    } while (v10 != v14);
    if (__builtin_expect(!!(v10 == a1->f0x1a_16), 0)) {
        sub_1457f6af0((void *)a1 + 16, (uint64_t)v10 + 16, v10);
        v16 = a1->f0x18_16;
        v13 = (void *)a1->f0x10_64;
        v17 = v16;
    } else {
        v16 = v10;
        v17 = v10;
    }
    a1->f0x18_16 = (uint32_t)v16 + 1;
    *(uint64_u *)(v13 + (v17 << 3)) = *(uint64_u *)local_30;
    return;
}

int8_t sub_1453b98d0(void *a1, uint16_t a2, uint32_t a3, void *a4)
{
    uint64_t v1;
    void *v2;
    uint32_t v3;
    bool v4;

    if (__builtin_expect(!!(a2 != 0), 0)) {
        v1 = 0;
        for (;;) {
            v2 = a1 + (v1 << 3);
            v3 = *(uint32_u *)v2;
            v4 = v3 > a3;
            if (!v4) {
                if (*(uint32_u *)(v2 + 4) + v3 > a3) {
                    *(uint32_u *)a4 = v1;
                    return 1;
                }
            }
            if (v4) {
                return 0;
            }
            v1 = v1 + 1;
            if (v1 >= a2) {
                return 0;
            }
        }
    }
    return 0;
}
