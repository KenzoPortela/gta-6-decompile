#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_140bec8d0.h"
#include "americas/src/sub_story/game/peds/peds_140003340.h"
#include "americas/src/sub_story/game/streaming/streaming_140006180.h"
#include "americas/src/sub_story/game/control/control_140019da0.h"
#include "americas/src/sub_story/game/renderer/renderer_1400b28f0.h"
#include "americas/src/sub_story/game/task/ai_1401338a0.h"
#include "americas/src/sub_story/game/task/ai_14014ede0.h"
#include "americas/src/sub_story/game/streaming/streaming_140465670.h"
#include "americas/src/sub_story/game/network/network_140686620.h"
#include "americas/src/sub_story/game/renderer/renderer_14111fb20.h"
#include "americas/src/sub_story/game/renderer/renderer_141219100.h"
#include "americas/src/sub_story/game/control/control_14139b230.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/script/script_144f61f30.h"

void sub_140bec8d0(uint32_t a1)
{
    struct s_140bec8d0_32 *v1;
    uint32_t v2, v5, v6, v7, v8, v9, v10, v11;
    uint64_t v3;
    void *v4;

    sub_140beca00(a1);
    sub_140beca10(a1);
    sub_140beca20(a1);
    sub_140beca30(a1);
    v1 = *(ptr_u *)&g_147c22df0;
    v2 = v1->f0xc_32;
    if (v2 == 0) {
        v3 = 0;
    } else {
        v4 = (void *)v1->f0x28_64;
        v5 = v1->f0x30_32;
        v3 = 0;
        for (;;) {
            if ((~*(uint32_u *)(v4 + ((uint64_t)((uint32_t)v3 & 0x1ffff) << 2)) & v5) == 0) break;
            v6 = (uint32_t)v3 + 1;
            if (v2 == v6) {
                return;
            }
            v3 = v6;
        }
    }
    for (;;) {
        if ((uint32_t)v3 == v2) {
            return;
        }
        sub_140bec990(v1->f0x8_32 * (uint32_t)v3 + v1->f0x0_64, a1);
        v7 = v1->f0xc_32;
        v8 = v3 + 1;
        v9 = v7 > v8 ? v7 : v8;
        v10 = v9 - 1;
        for (;;) {
            if (v10 == (uint32_t)v3) {
                v3 = v9;
                break;
            }
            v11 = (uint32_t)v3 + 1;
            if ((~*(uint32_u *)(v1->f0x28_64 + ((uint64_t)(v11 & 0x1ffff) << 2)) & v1->f0x30_32) == 0) {
                v3 = v11;
                break;
            }
            v3 = v11;
        }
    }
}

void sub_140bec990(struct s_140bec990_0 *a1, uint64_t a2)
{
    if (a1->f0xd4_32 == (uint32_t)a2 && (a1->f0x24_8 & 0x20) != 0) {
        sub_141219100(a1, 8);
        a2 = (uint32_t)a2;
    }
    if (a1->f0xd8_32 == (uint32_t)a2 && (a1->f0x24_8 & 0x40) != 0) {
        sub_141219100(a1, 7);
        a2 = (uint32_t)a2;
    }
    if (a1->f0xdc_32 == (uint32_t)a2) {
        sub_14111ffa0(a1, 4); return;
    }
    return;
}

void sub_140beca00(uint32_t a1)
{
    sub_140beca40(a1); return;
}

void sub_140beca10(uint32_t a1)
{
    sub_140becc00(0, a1); return;
}

void sub_140beca20(uint32_t a1)
{
    sub_140bece60(0, a1); return;
}

void sub_140beca30(uint32_t a1)
{
    sub_140bed0c0(0, a1); return;
}

void sub_140beca40(uint32_t a1)
{
    uint32_t v1, v2, v7, v11, v13, v15;
    bool v3, v12, v17, v21;
    void *v4, *v8, *v9;
    struct s_140beca40_32 *v5;
    struct s_140beca40_33 *v6;
    uint64_t v10;
    int64_t v14, v16, v18, v19, v20;
    uint64_t local_40;
    uint32_t local_34;

    v1 = *(uint32_u *)&g_147c229e8;
    for (;;) {
        if ((v1 & 0x10000ff) == 0) {
            v2 = atomic_cas32((uint64_t)&g_147c229e8, v1, v1 | 0x1000000);
            v3 = v1 == v2;
            if (v1 != v2) {
                v1 = v3 ? (uint64_t)v1 : (uint64_t)v2;
                continue;
            }
            if (*(uint32_u *)&g_147c2299c == 0) {
                sub_140465670(&g_147c229e8); return;
            }
            v4 = *(ptr_u *)&g_147c229a0;
            do {
                v5 = *(ptr_u *)v4;
                sub_140019da0(v5->f0x10_32, &local_34);
                v6 = (struct s_140beca40_33 *)sub_144f61f30(local_34);
                if (v6 == NULL || v6->f0x348_32 != a1) {
                    v4 = v4 + 8;
                } else {
                    v7 = *(uint32_u *)&g_147c2299c;
                    v8 = v4 + 8;
                    v9 = (void *)v5 + 8;
                    memmove(v4, v8, ((uint64_t)v7 << 3) + *(uint64_u *)&g_147c229a0 - (uint64_t)v8);
                    *(uint32_u *)&g_147c2299c = v7 - 1;
                    sub_14139b230(v9);
                    ((void (*)(FD_ANYARGS))sub_144d9c130)(v5, 24);
                }
            } while ((uint64_t)v4 != ((uint64_t)*(uint32_u *)&g_147c2299c << 3) + *(uint64_u *)&g_147c229a0);
            sub_140465670(&g_147c229e8); return;
        }
        v10 = v1;
        v11 = atomic_cas32((uint64_t)&g_147c229e8, v1, v1 + 0x10000);
        v12 = v1 == v11;
        if (v1 != v11) {
            v1 = v12 ? v10 : (uint64_t)v11;
            continue;
        }
        v13 = ((uint32_t)*(uint64_u *)&g_147c229f8 >> 7) & 0xffffff;
        if (v13 != 0) {
            v14 = *(uint64_u *)&g_147c229f8;
            v15 = v13;
            for (;;) {
                if (v14 < 4294967296) {
                    pause();
                    v14 = *(uint64_u *)&g_147c229f8;
                } else {
                    v16 = atomic_cas64((uint64_t)&g_147c229f8, (uint64_t)v14, (uint64_t)(v14 + -4294967296));
                    v17 = v14 == v16;
                    v18 = v17 ? v14 : v16;
                    if (v14 == v18) goto L_b17;
                    v14 = v18;
                }
                if (v15 == 1) break;
                v15 = v15 - 1;
            }
        }
        v19 = *(uint64_u *)&g_147c229f8;
        do {
            local_40 = v19;
            for (; v19 <= 4294967295; v19 = local_40) {
                if ((uint8_t)sub_140006180(&g_147c229f8, 1, &local_40) != 0) goto L_b17;
            }
            v20 = atomic_cas64((uint64_t)&g_147c229f8, (uint64_t)v19, (uint64_t)(v19 + -4294967296));
            v21 = v19 == v20;
            v19 = v21 ? v19 : v20;
        } while (local_40 != (uint64_t)v19);
    L_b17:
        v1 = v10;
    }
}

void sub_140becc00(uint64_t a1, uint32_t a2)
{
    struct s_140becc00_32 *v1;
    uint32_t v2, v3, v6, v10, v13, v18, v20, v22;
    bool v4, v19, v24, v28;
    uint8_t v5;
    void *v7, *v11, *v12, *v14, *v16;
    struct s_140becc00_33 *v8, *v15;
    struct s_140becc00_34 *v9;
    uint64_t v17;
    int64_t v21, v23, v25, v26, v27;
    uint64_t local_50;
    uint32_t local_44;

    v1 = (struct s_140becc00_32 *)sub_140686700(a1);
    if (v1 == NULL) {
        return;
    }
    v2 = *(uint32_u *)&g_147c22a00;
    for (;;) {
        if ((v2 & 0x10000ff) == 0) {
            v3 = atomic_cas32((uint64_t)&g_147c22a00, v2, v2 | 0x1000000);
            v4 = v2 == v3;
            if (v2 != v3) {
                v2 = v4 ? (uint64_t)v2 : (uint64_t)v3;
                continue;
            }
            v5 = v1->f0x25_8;
            if (v5 != 0) {
                v1->f0x25_8 = v5 - 1;
            }
            v6 = *(uint32_u *)&g_147c229ac;
            if (v6 == 0) {
                sub_140465670(&g_147c22a00); return;
            }
            v7 = *(ptr_u *)&g_147c229b0;
            if (a1 == 0) {
                for (;;) {
                    v8 = *(ptr_u *)v7;
                    sub_140019da0(v8->f0x10_32, &local_44);
                    v9 = (struct s_140becc00_34 *)sub_144f61f30(local_44);
                    if (v9 == NULL || v9->f0x348_32 != a2) {
                        v7 = v7 + 8;
                    } else {
                        v10 = *(uint32_u *)&g_147c229ac;
                        v11 = v7 + 8;
                        v12 = (void *)v8 + 8;
                        memmove(v7, v11, ((uint64_t)v10 << 3) + *(uint64_u *)&g_147c229b0 - (uint64_t)v11);
                        *(uint32_u *)&g_147c229ac = v10 - 1;
                        sub_14139b230(v12);
                        ((void (*)(FD_ANYARGS))sub_144d9c130)(v8, 24);
                    }
                    if ((uint64_t)v7 == ((uint64_t)*(uint32_u *)&g_147c229ac << 3) + *(uint64_u *)&g_147c229b0) {
                        sub_140465670(&g_147c22a00); return;
                    }
                }
            }
            v13 = v6;
            v14 = v7;
            do {
                v15 = *(ptr_u *)v7;
                if (v15->f0x0_64 != a1) {
                    v7 = v7 + 8;
                } else {
                    v16 = v7 + 8;
                    memmove(v7, v16, v14 + ((uint64_t)v13 << 3) - (uint64_t)v16);
                    *(uint32_u *)&g_147c229ac = v13 - 1;
                    sub_14139b230((void *)v15 + 8);
                    ((void (*)(FD_ANYARGS))sub_144d9c130)(v15, 24);
                    v13 = *(uint32_u *)&g_147c229ac;
                    v14 = *(ptr_u *)&g_147c229b0;
                }
            } while ((uint64_t)v7 != (uint64_t)v14 + ((uint64_t)v13 << 3));
            sub_140465670(&g_147c22a00); return;
        }
        v17 = v2;
        v18 = atomic_cas32((uint64_t)&g_147c22a00, v2, v2 + 0x10000);
        v19 = v2 == v18;
        if (v2 != v18) {
            v2 = v19 ? v17 : (uint64_t)v18;
            continue;
        }
        v20 = ((uint32_t)*(uint64_u *)&g_147c22a10 >> 7) & 0xffffff;
        if (v20 != 0) {
            v21 = *(uint64_u *)&g_147c22a10;
            v22 = v20;
            for (;;) {
                if (v21 < 4294967296) {
                    pause();
                    v21 = *(uint64_u *)&g_147c22a10;
                } else {
                    v23 = atomic_cas64((uint64_t)&g_147c22a10, (uint64_t)v21, (uint64_t)(v21 + -4294967296));
                    v24 = v21 == v23;
                    v25 = v24 ? v21 : v23;
                    if (v21 == v25) goto L_b18;
                    v21 = v25;
                }
                if (v22 == 1) break;
                v22 = v22 - 1;
            }
        }
        v26 = *(uint64_u *)&g_147c22a10;
        do {
            local_50 = v26;
            for (; v26 <= 4294967295; v26 = local_50) {
                if ((uint8_t)sub_140006180(&g_147c22a10, 1, &local_50) != 0) goto L_b18;
            }
            v27 = atomic_cas64((uint64_t)&g_147c22a10, (uint64_t)v26, (uint64_t)(v26 + -4294967296));
            v28 = v26 == v27;
            v26 = v28 ? v26 : v27;
        } while (local_50 != (uint64_t)v26);
    L_b18:
        v2 = v17;
    }
}

void sub_140bece60(uint64_t a1, uint32_t a2)
{
    struct s_140bece60_32 *v1;
    uint32_t v2, v3, v6, v10, v13, v18, v20, v22;
    bool v4, v19, v24, v28;
    uint8_t v5;
    void *v7, *v11, *v12, *v14, *v16;
    struct s_140bece60_33 *v8, *v15;
    struct s_140bece60_34 *v9;
    uint64_t v17;
    int64_t v21, v23, v25, v26, v27;
    uint64_t local_50;
    uint32_t local_44;

    v1 = (struct s_140bece60_32 *)sub_140686700(a1);
    if (v1 == NULL) {
        return;
    }
    v2 = *(uint32_u *)&g_147c22a18;
    for (;;) {
        if ((v2 & 0x10000ff) == 0) {
            v3 = atomic_cas32((uint64_t)&g_147c22a18, v2, v2 | 0x1000000);
            v4 = v2 == v3;
            if (v2 != v3) {
                v2 = v4 ? (uint64_t)v2 : (uint64_t)v3;
                continue;
            }
            v5 = v1->f0x26_8;
            if (v5 != 0) {
                v1->f0x26_8 = v5 - 1;
            }
            v6 = *(uint32_u *)&g_147c229bc;
            if (v6 == 0) {
                sub_140465670(&g_147c22a18); return;
            }
            v7 = *(ptr_u *)&g_147c229c0;
            if (a1 == 0) {
                for (;;) {
                    v8 = *(ptr_u *)v7;
                    sub_140019da0(v8->f0x10_32, &local_44);
                    v9 = (struct s_140bece60_34 *)sub_144f61f30(local_44);
                    if (v9 == NULL || v9->f0x348_32 != a2) {
                        v7 = v7 + 8;
                    } else {
                        v10 = *(uint32_u *)&g_147c229bc;
                        v11 = v7 + 8;
                        v12 = (void *)v8 + 8;
                        memmove(v7, v11, ((uint64_t)v10 << 3) + *(uint64_u *)&g_147c229c0 - (uint64_t)v11);
                        *(uint32_u *)&g_147c229bc = v10 - 1;
                        sub_14139b230(v12);
                        ((void (*)(FD_ANYARGS))sub_144d9c130)(v8, 24);
                    }
                    if ((uint64_t)v7 == ((uint64_t)*(uint32_u *)&g_147c229bc << 3) + *(uint64_u *)&g_147c229c0) {
                        sub_140465670(&g_147c22a18); return;
                    }
                }
            }
            v13 = v6;
            v14 = v7;
            do {
                v15 = *(ptr_u *)v7;
                if (v15->f0x0_64 != a1) {
                    v7 = v7 + 8;
                } else {
                    v16 = v7 + 8;
                    memmove(v7, v16, v14 + ((uint64_t)v13 << 3) - (uint64_t)v16);
                    *(uint32_u *)&g_147c229bc = v13 - 1;
                    sub_14139b230((void *)v15 + 8);
                    ((void (*)(FD_ANYARGS))sub_144d9c130)(v15, 24);
                    v13 = *(uint32_u *)&g_147c229bc;
                    v14 = *(ptr_u *)&g_147c229c0;
                }
            } while ((uint64_t)v7 != (uint64_t)v14 + ((uint64_t)v13 << 3));
            sub_140465670(&g_147c22a18); return;
        }
        v17 = v2;
        v18 = atomic_cas32((uint64_t)&g_147c22a18, v2, v2 + 0x10000);
        v19 = v2 == v18;
        if (v2 != v18) {
            v2 = v19 ? v17 : (uint64_t)v18;
            continue;
        }
        v20 = ((uint32_t)*(uint64_u *)&g_147c22a28 >> 7) & 0xffffff;
        if (v20 != 0) {
            v21 = *(uint64_u *)&g_147c22a28;
            v22 = v20;
            for (;;) {
                if (v21 < 4294967296) {
                    pause();
                    v21 = *(uint64_u *)&g_147c22a28;
                } else {
                    v23 = atomic_cas64((uint64_t)&g_147c22a28, (uint64_t)v21, (uint64_t)(v21 + -4294967296));
                    v24 = v21 == v23;
                    v25 = v24 ? v21 : v23;
                    if (v21 == v25) goto L_b18;
                    v21 = v25;
                }
                if (v22 == 1) break;
                v22 = v22 - 1;
            }
        }
        v26 = *(uint64_u *)&g_147c22a28;
        do {
            local_50 = v26;
            for (; v26 <= 4294967295; v26 = local_50) {
                if ((uint8_t)sub_140006180(&g_147c22a28, 1, &local_50) != 0) goto L_b18;
            }
            v27 = atomic_cas64((uint64_t)&g_147c22a28, (uint64_t)v26, (uint64_t)(v26 + -4294967296));
            v28 = v26 == v27;
            v26 = v28 ? v26 : v27;
        } while (local_50 != (uint64_t)v26);
    L_b18:
        v2 = v17;
    }
}

void sub_140bed0c0(uint64_t a1, uint32_t a2)
{
    struct s_140bed0c0_32 *v1;
    uint32_t v2, v3, v6, v10, v13, v18, v20, v22;
    bool v4, v19, v24, v28;
    uint8_t v5;
    void *v7, *v11, *v12, *v14, *v16;
    struct s_140bed0c0_33 *v8, *v15;
    struct s_140bed0c0_34 *v9;
    uint64_t v17;
    int64_t v21, v23, v25, v26, v27;
    uint64_t local_50;
    uint32_t local_44;

    v1 = (struct s_140bed0c0_32 *)sub_140686700(a1);
    if (v1 == NULL) {
        return;
    }
    v2 = *(uint32_u *)&g_147c22a30;
    for (;;) {
        if ((v2 & 0x10000ff) == 0) {
            v3 = atomic_cas32((uint64_t)&g_147c22a30, v2, v2 | 0x1000000);
            v4 = v2 == v3;
            if (v2 != v3) {
                v2 = v4 ? (uint64_t)v2 : (uint64_t)v3;
                continue;
            }
            v5 = v1->f0x27_8;
            if (v5 != 0) {
                v1->f0x27_8 = v5 - 1;
            }
            v6 = *(uint32_u *)&g_147c229cc;
            if (v6 == 0) {
                sub_140465670(&g_147c22a30); return;
            }
            v7 = *(ptr_u *)&g_147c229d0;
            if (a1 == 0) {
                for (;;) {
                    v8 = *(ptr_u *)v7;
                    sub_140019da0(v8->f0x10_32, &local_44);
                    v9 = (struct s_140bed0c0_34 *)sub_144f61f30(local_44);
                    if (v9 == NULL || v9->f0x348_32 != a2) {
                        v7 = v7 + 8;
                    } else {
                        v10 = *(uint32_u *)&g_147c229cc;
                        v11 = v7 + 8;
                        v12 = (void *)v8 + 8;
                        memmove(v7, v11, ((uint64_t)v10 << 3) + *(uint64_u *)&g_147c229d0 - (uint64_t)v11);
                        *(uint32_u *)&g_147c229cc = v10 - 1;
                        sub_14139b230(v12);
                        ((void (*)(FD_ANYARGS))sub_144d9c130)(v8, 24);
                    }
                    if ((uint64_t)v7 == ((uint64_t)*(uint32_u *)&g_147c229cc << 3) + *(uint64_u *)&g_147c229d0) {
                        sub_140465670(&g_147c22a30); return;
                    }
                }
            }
            v13 = v6;
            v14 = v7;
            do {
                v15 = *(ptr_u *)v7;
                if (v15->f0x0_64 != a1) {
                    v7 = v7 + 8;
                } else {
                    v16 = v7 + 8;
                    memmove(v7, v16, v14 + ((uint64_t)v13 << 3) - (uint64_t)v16);
                    *(uint32_u *)&g_147c229cc = v13 - 1;
                    sub_14139b230((void *)v15 + 8);
                    ((void (*)(FD_ANYARGS))sub_144d9c130)(v15, 24);
                    v13 = *(uint32_u *)&g_147c229cc;
                    v14 = *(ptr_u *)&g_147c229d0;
                }
            } while ((uint64_t)v7 != (uint64_t)v14 + ((uint64_t)v13 << 3));
            sub_140465670(&g_147c22a30); return;
        }
        v17 = v2;
        v18 = atomic_cas32((uint64_t)&g_147c22a30, v2, v2 + 0x10000);
        v19 = v2 == v18;
        if (v2 != v18) {
            v2 = v19 ? v17 : (uint64_t)v18;
            continue;
        }
        v20 = ((uint32_t)*(uint64_u *)&g_147c22a40 >> 7) & 0xffffff;
        if (v20 != 0) {
            v21 = *(uint64_u *)&g_147c22a40;
            v22 = v20;
            for (;;) {
                if (v21 < 4294967296) {
                    pause();
                    v21 = *(uint64_u *)&g_147c22a40;
                } else {
                    v23 = atomic_cas64((uint64_t)&g_147c22a40, (uint64_t)v21, (uint64_t)(v21 + -4294967296));
                    v24 = v21 == v23;
                    v25 = v24 ? v21 : v23;
                    if (v21 == v25) goto L_b18;
                    v21 = v25;
                }
                if (v22 == 1) break;
                v22 = v22 - 1;
            }
        }
        v26 = *(uint64_u *)&g_147c22a40;
        do {
            local_50 = v26;
            for (; v26 <= 4294967295; v26 = local_50) {
                if ((uint8_t)sub_140006180(&g_147c22a40, 1, &local_50) != 0) goto L_b18;
            }
            v27 = atomic_cas64((uint64_t)&g_147c22a40, (uint64_t)v26, (uint64_t)(v26 + -4294967296));
            v28 = v26 == v27;
            v26 = v28 ? v26 : v27;
        } while (local_50 != (uint64_t)v26);
    L_b18:
        v2 = v17;
    }
}
