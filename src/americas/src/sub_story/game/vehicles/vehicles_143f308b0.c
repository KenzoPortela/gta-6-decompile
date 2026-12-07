#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vehicles/vehicles_143f308b0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/streaming/streaming_140006180.h"
#include "americas/src/sub_story/game/renderer/renderer_140064010.h"
#include "americas/src/sub_story/game/task/ai_140300210.h"
#include "americas/src/sub_story/game/streaming/streaming_140465670.h"
#include "americas/src/sub_story/game/stats/stats_140be1df0.h"
#include "americas/src/sub_story/game/system/system_140f3de40.h"
#include "americas/src/sub_story/game/network/network_1420a34a0.h"

void sub_143f308b0(void *a1, uint16_t a2)
{
    uint64_t v1;
    uint16_t v2;

    v1 = (uint64_t)a1 + (uint64_t)a2 * 20 + 14;
    v2 = atomic_add16(v1, 1);
    return;
}

void sub_143f308c0(struct s_143f308c0_0 *a1, struct class_14633e180 *a2)
{
    uint32_t v1, v2, v5, v7, v9;
    bool v3, v6, v11, v15;
    uint64_t v4;
    int64_t v8, v10, v12, v13, v14;
    uint64_t local_48;

    v1 = a1->f0x3428_32;
    for (;;) {
        if ((v1 & 0x10000ff) == 0) {
            v2 = atomic_cas32((uint64_t)&a1->f0x3428_32, v1, v1 | 0x1000000);
            v3 = v1 == v2;
            if (v1 == v2) {
                sub_1420a34a0(a2->f0x9c_32, (void *)a1 + 0x2f60);
                sub_140465670((void *)a1 + 0x3428); return;
            }
            v1 = v3 ? (uint64_t)v1 : (uint64_t)v2;
        } else {
            v4 = v1;
            v5 = atomic_cas32((uint64_t)&a1->f0x3428_32, v1, v1 + 0x10000);
            v6 = v1 == v5;
            if (v1 != v5) {
                v1 = v6 ? v4 : (uint64_t)v5;
                continue;
            }
            v7 = ((uint32_t)a1->f0x3438_64 >> 7) & 0xffffff;
            if (v7 != 0) {
                v8 = a1->f0x3438_64;
                v9 = v7;
                for (;;) {
                    if (v8 < 4294967296) {
                        pause();
                        v8 = a1->f0x3438_64;
                    } else {
                        v10 = atomic_cas64((uint64_t)&a1->f0x3438_64, (uint64_t)v8, (uint64_t)(v8 + -4294967296));
                        v11 = v8 == v10;
                        v12 = v11 ? v8 : v10;
                        if (v8 == v12) goto L_b17;
                        v8 = v12;
                    }
                    if (v9 == 1) break;
                    v9 = v9 - 1;
                }
            }
            v13 = a1->f0x3438_64;
            do {
                local_48 = v13;
                for (; v13 <= 4294967295; v13 = local_48) {
                    if ((uint8_t)sub_140006180((void *)a1 + 0x3438, 1, &local_48) != 0) goto L_b17;
                }
                v14 = atomic_cas64((uint64_t)&a1->f0x3438_64, (uint64_t)v13, (uint64_t)(v13 + -4294967296));
                v15 = v13 == v14;
                v13 = v15 ? v13 : v14;
            } while (local_48 != (uint64_t)v13);
        L_b17:
            v1 = v4;
        }
    }
}

void sub_143f309e0(struct s_143f309e0_0 *a1, struct class_1462f7170 *a2)
{
    uint32_t v1, v2, v5, v7, v9;
    bool v3, v6, v11, v15;
    uint64_t v4;
    int64_t v8, v10, v12, v13, v14;
    uint64_t local_48;

    v1 = a1->f0x3440_32;
    for (;;) {
        if ((v1 & 0x10000ff) == 0) {
            v2 = atomic_cas32((uint64_t)&a1->f0x3440_32, v1, v1 | 0x1000000);
            v3 = v1 == v2;
            if (v1 == v2) {
                sub_1420a34a0(a2->f0x9c_32, (void *)a1 + 0x30f8);
                sub_140465670((void *)a1 + 0x3440); return;
            }
            v1 = v3 ? (uint64_t)v1 : (uint64_t)v2;
        } else {
            v4 = v1;
            v5 = atomic_cas32((uint64_t)&a1->f0x3440_32, v1, v1 + 0x10000);
            v6 = v1 == v5;
            if (v1 != v5) {
                v1 = v6 ? v4 : (uint64_t)v5;
                continue;
            }
            v7 = ((uint32_t)a1->f0x3450_64 >> 7) & 0xffffff;
            if (v7 != 0) {
                v8 = a1->f0x3450_64;
                v9 = v7;
                for (;;) {
                    if (v8 < 4294967296) {
                        pause();
                        v8 = a1->f0x3450_64;
                    } else {
                        v10 = atomic_cas64((uint64_t)&a1->f0x3450_64, (uint64_t)v8, (uint64_t)(v8 + -4294967296));
                        v11 = v8 == v10;
                        v12 = v11 ? v8 : v10;
                        if (v8 == v12) goto L_b17;
                        v8 = v12;
                    }
                    if (v9 == 1) break;
                    v9 = v9 - 1;
                }
            }
            v13 = a1->f0x3450_64;
            do {
                local_48 = v13;
                for (; v13 <= 4294967295; v13 = local_48) {
                    if ((uint8_t)sub_140006180((void *)a1 + 0x3450, 1, &local_48) != 0) goto L_b17;
                }
                v14 = atomic_cas64((uint64_t)&a1->f0x3450_64, (uint64_t)v13, (uint64_t)(v13 + -4294967296));
                v15 = v13 == v14;
                v13 = v15 ? v13 : v14;
            } while (local_48 != (uint64_t)v13);
        L_b17:
            v1 = v4;
        }
    }
}

void sub_143f30b00(struct s_143f30b00_0 *a1, struct s_143f30b00_1 *a2)
{
    uint32_t v1, v2, v5, v7, v9;
    bool v3, v6, v11, v15;
    uint64_t v4;
    int64_t v8, v10, v12, v13, v14;
    uint64_t local_48;

    v1 = a1->f0x3428_32;
    for (;;) {
        if ((v1 & 0x10000ff) == 0) {
            v2 = atomic_cas32((uint64_t)&a1->f0x3428_32, v1, v1 | 0x1000000);
            v3 = v1 == v2;
            if (v1 == v2) {
                sub_140300210(a2->f0x9c_32, (void *)a1 + 0x2f60);
                sub_140465670((void *)a1 + 0x3428); return;
            }
            v1 = v3 ? (uint64_t)v1 : (uint64_t)v2;
        } else {
            v4 = v1;
            v5 = atomic_cas32((uint64_t)&a1->f0x3428_32, v1, v1 + 0x10000);
            v6 = v1 == v5;
            if (v1 != v5) {
                v1 = v6 ? v4 : (uint64_t)v5;
                continue;
            }
            v7 = ((uint32_t)a1->f0x3438_64 >> 7) & 0xffffff;
            if (v7 != 0) {
                v8 = a1->f0x3438_64;
                v9 = v7;
                for (;;) {
                    if (v8 < 4294967296) {
                        pause();
                        v8 = a1->f0x3438_64;
                    } else {
                        v10 = atomic_cas64((uint64_t)&a1->f0x3438_64, (uint64_t)v8, (uint64_t)(v8 + -4294967296));
                        v11 = v8 == v10;
                        v12 = v11 ? v8 : v10;
                        if (v8 == v12) goto L_b17;
                        v8 = v12;
                    }
                    if (v9 == 1) break;
                    v9 = v9 - 1;
                }
            }
            v13 = a1->f0x3438_64;
            do {
                local_48 = v13;
                for (; v13 <= 4294967295; v13 = local_48) {
                    if ((uint8_t)sub_140006180((void *)a1 + 0x3438, 1, &local_48) != 0) goto L_b17;
                }
                v14 = atomic_cas64((uint64_t)&a1->f0x3438_64, (uint64_t)v13, (uint64_t)(v13 + -4294967296));
                v15 = v13 == v14;
                v13 = v15 ? v13 : v14;
            } while (local_48 != (uint64_t)v13);
        L_b17:
            v1 = v4;
        }
    }
}

void sub_143f30c20(struct s_143f30c20_0 *a1, struct s_143f30c20_1 *a2)
{
    uint32_t v1, v2, v5, v7, v9;
    bool v3, v6, v11, v15;
    uint64_t v4;
    int64_t v8, v10, v12, v13, v14;
    uint64_t local_48;

    v1 = a1->f0x3440_32;
    for (;;) {
        if ((v1 & 0x10000ff) == 0) {
            v2 = atomic_cas32((uint64_t)&a1->f0x3440_32, v1, v1 | 0x1000000);
            v3 = v1 == v2;
            if (v1 == v2) {
                sub_140300210(a2->f0x9c_32, (void *)a1 + 0x30f8);
                sub_140465670((void *)a1 + 0x3440); return;
            }
            v1 = v3 ? (uint64_t)v1 : (uint64_t)v2;
        } else {
            v4 = v1;
            v5 = atomic_cas32((uint64_t)&a1->f0x3440_32, v1, v1 + 0x10000);
            v6 = v1 == v5;
            if (v1 != v5) {
                v1 = v6 ? v4 : (uint64_t)v5;
                continue;
            }
            v7 = ((uint32_t)a1->f0x3450_64 >> 7) & 0xffffff;
            if (v7 != 0) {
                v8 = a1->f0x3450_64;
                v9 = v7;
                for (;;) {
                    if (v8 < 4294967296) {
                        pause();
                        v8 = a1->f0x3450_64;
                    } else {
                        v10 = atomic_cas64((uint64_t)&a1->f0x3450_64, (uint64_t)v8, (uint64_t)(v8 + -4294967296));
                        v11 = v8 == v10;
                        v12 = v11 ? v8 : v10;
                        if (v8 == v12) goto L_b17;
                        v8 = v12;
                    }
                    if (v9 == 1) break;
                    v9 = v9 - 1;
                }
            }
            v13 = a1->f0x3450_64;
            do {
                local_48 = v13;
                for (; v13 <= 4294967295; v13 = local_48) {
                    if ((uint8_t)sub_140006180((void *)a1 + 0x3450, 1, &local_48) != 0) goto L_b17;
                }
                v14 = atomic_cas64((uint64_t)&a1->f0x3450_64, (uint64_t)v13, (uint64_t)(v13 + -4294967296));
                v15 = v13 == v14;
                v13 = v15 ? v13 : v14;
            } while (local_48 != (uint64_t)v13);
        L_b17:
            v1 = v4;
        }
    }
}

void sub_143f30d40(struct s_143f30d40_0 *a1, struct s_143f30d40_1 *a2)
{
    uint32_t v1, v2, v5, v7, v9;
    bool v3, v6, v11, v15;
    uint64_t v4;
    int64_t v8, v10, v12, v13, v14;
    uint64_t local_48;

    v1 = a1->f0x3458_32;
    for (;;) {
        if ((v1 & 0x10000ff) == 0) {
            v2 = atomic_cas32((uint64_t)&a1->f0x3458_32, v1, v1 | 0x1000000);
            v3 = v1 == v2;
            if (v1 == v2) {
                sub_140300210(a2->f0x9c_32, (void *)a1 + 0x3290);
                sub_140465670((void *)a1 + 0x3458); return;
            }
            v1 = v3 ? (uint64_t)v1 : (uint64_t)v2;
        } else {
            v4 = v1;
            v5 = atomic_cas32((uint64_t)&a1->f0x3458_32, v1, v1 + 0x10000);
            v6 = v1 == v5;
            if (v1 != v5) {
                v1 = v6 ? v4 : (uint64_t)v5;
                continue;
            }
            v7 = ((uint32_t)a1->f0x3468_64 >> 7) & 0xffffff;
            if (v7 != 0) {
                v8 = a1->f0x3468_64;
                v9 = v7;
                for (;;) {
                    if (v8 < 4294967296) {
                        pause();
                        v8 = a1->f0x3468_64;
                    } else {
                        v10 = atomic_cas64((uint64_t)&a1->f0x3468_64, (uint64_t)v8, (uint64_t)(v8 + -4294967296));
                        v11 = v8 == v10;
                        v12 = v11 ? v8 : v10;
                        if (v8 == v12) goto L_b17;
                        v8 = v12;
                    }
                    if (v9 == 1) break;
                    v9 = v9 - 1;
                }
            }
            v13 = a1->f0x3468_64;
            do {
                local_48 = v13;
                for (; v13 <= 4294967295; v13 = local_48) {
                    if ((uint8_t)sub_140006180((void *)a1 + 0x3468, 1, &local_48) != 0) goto L_b17;
                }
                v14 = atomic_cas64((uint64_t)&a1->f0x3468_64, (uint64_t)v13, (uint64_t)(v13 + -4294967296));
                v15 = v13 == v14;
                v13 = v15 ? v13 : v14;
            } while (local_48 != (uint64_t)v13);
        L_b17:
            v1 = v4;
        }
    }
}

int32_t sub_143f30e60(struct s_143f30e60_0 *a1, void *a2, uint32_t a3, uint8_t a4)
{
    uint16_t v1, v3, v10;
    uint32_t v2, v8;
    void *v4, *v5;
    uint64_t v6, v7, v9;

    v1 = 0xffff;
    if (a1->f0x39a4_8 != 1) {
        v2 = 0;
        *(uint16_u *)a2 = v1;
        return v2;
    }
    v3 = *(uint16_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4058);
    if (v3 == 0xffff) {
        v2 = 0;
        *(uint16_u *)a2 = v1;
        return v2;
    }
    v4 = (void *)a1->f0x3828_64;
    v5 = (void *)a1->f0x3868_64;
    v6 = (uint64_t)v4 + (uint64_t)v3 * 20 + 2;
    v7 = (uint32_t)((uint64_t)*(uint16_u *)v6 * 3) << 4;
    if (*(uint32_u *)(v5 + v7) != a3) {
        v2 = 0;
        *(uint16_u *)a2 = v1;
        return v2;
    }
    v8 = atomic_add32((uint64_t)&a1->f0x3954_32, 1);
    v2 = (v7 & 0xffffffffffffff00) | 1;
    if (a4 == 1) {
        v9 = (uint64_t)v5 + ((uint32_t)((uint64_t)*(uint16_u *)v6 * 3) << 4) + 30;
        v10 = atomic_add16(v9, 1);
        v1 = v3;
        *(uint16_u *)a2 = v1;
        return v2;
    }
    if (a4 == 0) {
        sub_143f308b0(v4, v3);
    }
    v1 = v3;
    *(uint16_u *)a2 = v1;
    return v2;
}
