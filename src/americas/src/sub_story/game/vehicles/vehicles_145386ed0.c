#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vehicles/vehicles_145386ed0.h"
#include "americas/src/sub_story/game/task/ai_1401338a0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1401da430.h"
#include "americas/src/sub_story/game/network/network_140301700.h"
#include "americas/src/sub_story/game/scene/scene_1406ef850.h"
#include "americas/src/sub_story/game/scene/scene_1406efa50.h"
#include "americas/src/sub_story/game/stats/stats_1421f8400.h"

void sub_145386ed0(void)
{
    struct s_145386ed0_32 *v1;
    uint32_t v2, v4, v5, v9, v11, v12, v13, v15, v16, v17, v18, v19, v20, v21, v22, v23, v24, v29;
    void *v3, *v8, *v26;
    uint8_t v6, v7, v14, v25;
    struct s_1406efa50_1 *v10;
    struct s_1406efa50_0 *v27;
    uint64_t v28;

    v1 = *(ptr_u *)&g_14712b5f0;
    *(uint8_t *)&g_1471287f9 = 0;
    *(uint8_t *)&g_1471287f8 = 0;
    v2 = v1->f0xc_32;
    v3 = (void *)v1->f0x28_64;
    v4 = v1->f0x30_32;
    v5 = 0;
    v6 = 0;
    v7 = 0;
    while (v2 != v5) {
        v8 = (void *)v1->f0x0_64;
        v9 = v5 & 0xffffff;
        if (((v8 == NULL) | ((~*(uint32_u *)(v3 + ((uint64_t)v9 << 2)) & v4) != 0)) != 0) goto continue_b3;
        v10 = v8 + v9 * v1->f0x8_32;
        if (*(uint8_t *)&g_1471287fa != 0 || *(uint8_t *)((void *)v10 + 65) != 1) {
            v11 = 0;
        } else if (*(uint32_u *)((void *)v10 + 660) == 0) {
            if (*(uint32_u *)((void *)v10 + 708) != 0) {
                v11 = 0;
            } else if (*(uint32_u *)((void *)v10 + 756) != 0) {
                v11 = 0;
            } else if (*(uint32_u *)((void *)v10 + 804) != 0) {
                v11 = 0;
            } else if (*(uint32_u *)((void *)v10 + 852) != 0) {
                v11 = 0;
            } else if (*(uint32_u *)((void *)v10 + 900) != 0) {
                v11 = 0;
            } else if (*(uint32_u *)((void *)v10 + 948) != 0) {
                v11 = 0;
            } else if (*(uint32_u *)((void *)v10 + 996) != 0) {
                v11 = 0;
            } else if (*(uint32_u *)((void *)v10 + 1044) != 0) {
                v11 = 0;
            } else {
                v11 = *(uint32_u *)((void *)v10 + 1092) == 0;
            }
        } else {
            v11 = 0;
        }
        v12 = v6 | v11;
        *(uint8_t *)&g_1471287f9 = v12;
        if (v12 == 0 || *(uint8_t *)((void *)v10 + 65) != 1) {
            v13 = 0;
        } else {
            v13 = *(uint8_t *)((void *)v10 + 64);
        }
        v14 = (v7 | v13) != 0;
        *(uint8_t *)&g_1471287f8 = v14;
        v7 = v14;
        v15 = *(uint32_u *)((void *)v10 + 660);
        if (v15 == 0) {
            v16 = *(uint32_u *)((void *)v10 + 708);
            if (v16 != 0) {
            } else {
                v17 = *(uint32_u *)((void *)v10 + 756);
                if (v17 != 0) {
                } else {
                    v18 = *(uint32_u *)((void *)v10 + 804);
                    if (v18 != 0) {
                    } else {
                        v19 = *(uint32_u *)((void *)v10 + 852);
                        if (v19 != 0) {
                        } else {
                            v20 = *(uint32_u *)((void *)v10 + 900);
                            if (v20 != 0) {
                            } else {
                                v21 = *(uint32_u *)((void *)v10 + 948);
                                if (v21 != 0) {
                                } else {
                                    v22 = *(uint32_u *)((void *)v10 + 996);
                                    if (v22 != 0) {
                                    } else {
                                        v23 = *(uint32_u *)((void *)v10 + 1044);
                                        if (v23 != 0) {
                                        } else {
                                            v24 = *(uint32_u *)((void *)v10 + 1092);
                                            if (v24 == 0) {
                                                v25 = 0;
                                                goto L_b13;
                                            }
                                        }
                                    }
                                }
                            }
                        }
                    }
                }
            }
        }
        v25 = *(uint8_t *)((void *)v10 + 65);
    L_b13:
        *(uint8_t *)((void *)v10 + 3141) = v25;
        v26 = (void *)v10 + 3142;
        *(uint8_t *)v26 = 0;
        v27 = *(ptr_u *)&g_1499fecd8;
        if (v27 == NULL || (void *)v27 == v10) {
            v6 = v12;
            goto continue_b3;
        }
        if (*(uint8_t *)((void *)v10 + 74) != 1) {
            v28 = 0;
        } else {
            v28 = sub_1406efa50(v27, v10);
        }
        *(uint8_t *)v26 = v28;
        v6 = v12;
    continue_b3:
        v29 = v5 + 1;
        v5 = v29;
    }
    sub_145387110();
    sub_145387180();
    *(uint8_t *)&g_1471287fa = *(uint8_t *)&g_1471287f9;
    return;
}

void sub_145387110(void)
{
    struct s_145387110_32 *v1;
    uint32_t v2, v3, v4, v6, v7;
    void *v5;

    v1 = *(ptr_u *)&g_14712b5f0;
    v2 = v1->f0xc_32;
    if (v2 == 0) {
        return;
    }
    v3 = 0;
    v4 = v2;
    do {
        v5 = (void *)v1->f0x0_64;
        v6 = v3 & 0xffffff;
        if (((v5 == NULL) | ((~*(uint32_u *)(v1->f0x28_64 + ((uint64_t)v6 << 2)) & v1->f0x30_32) != 0)) == 0) {
            sub_1406ef850(v5 + v6 * v1->f0x8_32 + 608);
            v4 = v1->f0xc_32;
        }
        v7 = v3 + 1;
        v3 = v7;
    } while (v3 < v4);
    return;
}

void sub_145387180(void)
{
    struct s_145387180_32 *v1;
    uint32_t v2, v3, v4, v6, v8;
    void *v5, *v7;

    v1 = *(ptr_u *)&g_14712b5f0;
    v2 = v1->f0xc_32;
    if (v2 == 0) {
        return;
    }
    v3 = 0;
    v4 = v2;
    do {
        v5 = (void *)v1->f0x0_64;
        v6 = v3 & 0xffffff;
        if (((v5 == NULL) | ((~*(uint32_u *)(v1->f0x28_64 + ((uint64_t)v6 << 2)) & v1->f0x30_32) != 0)) != 0 || *(uint8_t *)&g_1471287f9 != 0) goto continue_b3;
        v7 = v5 + v6 * v1->f0x8_32;
        if (*(uint8_t *)(v7 + 65) == 0) {
            sub_1406ef850(v7 + 656);
            sub_1406ef850(v7 + 704);
            sub_1406ef850(v7 + 752);
            sub_1406ef850(v7 + 800);
            sub_1406ef850(v7 + 848);
            sub_1406ef850(v7 + 896);
            sub_1406ef850(v7 + 944);
            sub_1406ef850(v7 + 992);
            sub_1406ef850(v7 + 1040);
            sub_1406ef850(v7 + 1088);
            v4 = v1->f0xc_32;
        }
    continue_b3:
        v8 = v3 + 1;
        v3 = v8;
    } while (v3 < v4);
    return;
}
