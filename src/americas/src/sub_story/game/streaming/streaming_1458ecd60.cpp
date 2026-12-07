#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_1458ecd60.h"
#include "americas/src/sub_story/game/audio/audio_140014c60.h"
#include "americas/src/sub_story/game/audio/audio_14007a980.h"
#include "americas/src/sub_story/game/peds/peds_14046ac80.h"
#include "americas/src/sub_story/game/control/control_140bb5230.h"
#include "americas/src/sub_story/game/renderer/alphaOit.h"
#include "americas/src/sub_story/game/renderer/FoamTrails.h"
#include "americas/src/sub_story/game/streaming/streaming_141bf2360.h"
#include "americas/src/sub_story/game/streaming/streaming_141c02d90.h"
#include "americas/src/sub_story/game/streaming/streaming_1423f9110.h"
#include "americas/src/sub_story/game/streaming/streaming_142402b50.h"
#include "americas/src/sub_story/game/streaming/streaming_142403a30.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/audio/audio_144dda430.h"
#include "americas/src/sub_story/game/audio/audio_144e659e0.h"
#include "americas/src/sub_story/game/audio/audio_144e7e0f0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"
#include "americas/src/sub_story/game/streaming/streaming_1453ceec0.h"
#include "americas/src/sub_story/game/scene/scene_145503b80.h"

int8_t class_1461d2420::vf2()
{
    sub_1458ecda0();
    this->f0x628_8 = 1;
    sub_1458ece20(((struct s_14046d820_33 *)(((char *)((void *)this)) + 1480)));
    return sub_1458eceb0(((struct s_14046d820_33 *)(((char *)((void *)this)) + 1504)));
}

uint64_t sub_1458ecda0(void)
{
    struct class_1461d17f0 *v1;

    v1 = (struct class_1461d17f0 *)sub_144f97130(64);
    if (v1 != NULL) {
        sub_141bf2360();
        v1->f0x8_64 = (uint64_t)&g_146d7a568;
        *(uint128_u *)(((char *)((void *)v1)) + 16) = 0;
        v1->f0x20_64 = 0;
        v1->f0x28_64 = 48;
        v1->f0x30_64 = 0;
        v1->f0x38_8 = 0;
        v1->vt = ((struct class_1461d17f0_vtbl *)((void *)&g_1461d17f0));
        sub_1415dd880(((struct class_14618dfd0 *)(v1)), 32, 8);
    }
    *(ptr_u *)&g_147599db8 = v1;
    return sub_1458ecf40();
}

int8_t sub_1458ece20(struct s_1458ece20_0 *a1)
{
    uint32_t v1, v2, v6;
    uint8_t v3, v4, v11;
    uint64_t v5, v8;
    void *v7;
    struct s_1458ece20_32 *v9, *v10;

    v1 = a1->f0x8_32;
    v2 = a1->f0x10_32;
    v3 = v1 != 0;
    if (((v2 != 0) & v3) != 1) {
        v4 = v3;
        a1->f0x10_32 = 0;
        return v4;
    }
    v5 = 0;
    v6 = v2;
    for (;;) {
        v7 = (void *)a1->f0x0_64;
        v8 = v5 << 3;
        v9 = ((struct s_1458ece20_32 *)(*(ptr_u *)(((char *)(v7)) + v8)));
        if (v9 != NULL) {
            do {
                v10 = (struct s_1458ece20_32 *)v9->f0x3d0_64;
                ((void (*)(FD_ANYARGS))sub_144d9c130)(v9, 216);
                v6 = v6 - 1;
                v9 = v10;
            } while (v9 != NULL);
            v7 = (void *)a1->f0x0_64;
        }
        *(uint64_u *)(((char *)(v7)) + v8) = 0;
        v5 = v5 + 1;
        v11 = v5 < v1;
        if ((v11 & (v6 != 0)) == 0) {
            v4 = v11;
            break;
        }
    }
    a1->f0x10_32 = 0;
    return v4;
}

int8_t sub_1458eceb0(struct s_1458eceb0_0 *a1)
{
    uint32_t v1, v2, v6;
    uint8_t v3, v4, v11;
    uint64_t v5, v8;
    void *v7;
    struct s_1458eceb0_32 *v9, *v10;

    v1 = a1->f0x8_32;
    v2 = a1->f0x10_32;
    v3 = v1 != 0;
    if (((v2 != 0) & v3) != 1) {
        v4 = v3;
        a1->f0x10_32 = 0;
        return v4;
    }
    v5 = 0;
    v6 = v2;
    for (;;) {
        v7 = (void *)a1->f0x0_64;
        v8 = v5 << 3;
        v9 = ((struct s_1458eceb0_32 *)(*(ptr_u *)(((char *)(v7)) + v8)));
        if (v9 != NULL) {
            do {
                v10 = (struct s_1458eceb0_32 *)v9->f0x150_64;
                ((void (*)(FD_ANYARGS))sub_144d9c130)(v9, 88);
                v6 = v6 - 1;
                v9 = v10;
            } while (v9 != NULL);
            v7 = (void *)a1->f0x0_64;
        }
        *(uint64_u *)(((char *)(v7)) + v8) = 0;
        v5 = v5 + 1;
        v11 = v5 < v1;
        if ((v11 & (v6 != 0)) == 0) {
            v4 = v11;
            break;
        }
    }
    a1->f0x10_32 = 0;
    return v4;
}

uint64_t sub_1458ecf40(void)
{
    struct s_1458ecf40_32 *v1;
    uint64_t v2, v3, v4, v5, v7;
    uint32_t v6;
    uint32_t local_4c;
    uint8_t local_48[24];

    v1 = (struct s_1458ecf40_32 *)sub_144e7e0f0(((struct s_140258b20_0 *)(sub_144ddb100(6))), 0x1ab191fd, 12);
    if (v1 != NULL) {
        if (v1->f0x5_8 != 0) {
            v2 = 0;
            do {
                v3 = (uint64_t)v1 + (v2 << 2) + 6;
                v4 = sub_1453ceec0(*(uint32_u *)v3);
                v5 = sub_144e66270(*(uint32_u *)v3);
                local_4c = v5;
                if (v4 == 0) goto continue_1458ecfe0;
                sub_1458ed040(((struct s_1400155c0_1 *)(local_48)), &local_4c);
                v6 = (uint32_t)sub_141c02d90((uint32_t)v5);
                if (v6 != -1) {
                    sub_1458ed030(((void *)(((v6 & 0xf) << 5) + ((uint64_t)(v6 >> 4) * 528 + *(uint64_u *)&g_147599d78) + 24)));
                }
            continue_1458ecfe0:
                v7 = v1->f0x5_8;
                v2 = v2 + 1;
            } while (v2 < v7);
            v1 = (struct s_1458ecf40_32 *)v7;
        }
    }
    *(v256_t *)&g_147599d80 = *(v256_t *)&g_14615b660;
    *(uint64_u *)&g_147599da0 = 0x8977d126d3bf2fb5;
    *(uint64_u *)(((char *)((void *)&g_147599da0)) + 8) = 0x78764765608cdafb;
    *(uint32_u *)&g_147599db0 = 0x36623a1a;
    return (uint64_t)v1;
}

void sub_1458ed030(void *a1)
{
    *(uint32_u *)a1 = 0;
    return;
}

void sub_1458ed040(struct s_1458ed040_0 *a1, void *a2)
{
    uint32_t v1;
    uint64_t v2;

    sub_1458ed090(a1, a2);
    if (a1->f0x10_8 == 1) {
        v1 = a1->f0xc_32;
        v2 = ((v1 & 0xf) << 5) + ((uint64_t)(v1 >> 4) * 528 + a1->f0x0_64);
        *(uint32_u *)(v2 + 16) = *(uint32_u *)a2;
        *(uint32_u *)(v2 + 24) = 0;
        *(uint64_u *)(v2 + 32) = 0;
        *(uint32_u *)(v2 + 40) = 0;
    }
    return;
}

void sub_1458ed090(struct s_1458ed090_0 *a1, void *a2)
{
    uint32_t v1, v2, v3, v4, v5, v6, v7, v10, v13, v14, v15, v16, v17, v18, v19, v20, v21, v22, v23, v24,
        v25, v26, v27, v28, v29;
    void *v8, *v11;
    uint8_t v9;
    uint128_t v12;

    for (;;) {
        v1 = *(uint32_u *)&g_147599d70;
        if (v1 == 0) {
            v2 = 0;
        } else {
            v3 = *(uint32_u *)a2;
            v4 = v1 - 1;
            v5 = ((v3 >> 16) ^ v3) * 0x85ebca6b;
            v6 = ((v5 >> 13) ^ v5) * 0xc2b2ae35;
            v7 = (v6 >> 16) ^ v6;
            v8 = *(ptr_u *)&g_147599d78;
            v9 = (uint8_t)v7 & 0x7f;
            v10 = (v7 >> 7) & v4;
            for (;;) {
                v11 = ((char *)(v8)) + (uint64_t)v10 * 528;
                v12 = *(uint128_t *)v11;
                v13 = movemask8x16(v_eq8x16(v12, v_shuffle8x16((uint128_t)v9, (uint128_t)v9, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                if (v13 != 0) {
                    v14 = (uint16_t)v13;
                    for (;;) {
                        v15 = ctz32(v14);
                        if (*(uint32_u *)(((char *)(v11)) + (v15 << 5) + 16) == v3) {
                            v16 = v1 << 4;
                            v17 = v15 | (v10 << 4);
                            if (v17 != v16) {
                                v18 = v17;
                                do {
                                    if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v8)) + (uint64_t)(v18 >> 4) * 528 + (v18 & 0xf)))) {
                                        v19 = v18;
                                        goto L_b23;
                                    }
                                    v20 = v18 + 1;
                                    v18 = v20;
                                } while (v16 != v18);
                                v19 = v16;
                            } else {
                                v19 = v16;
                            }
                        L_b23:
                            a1->f0x8_32 = v16;
                            a1->f0xc_32 = v19;
                            a1->f0x10_8 = 0;
                            a1->f0x0_64 = (uint64_t)v8;
                            return;
                        }
                        v21 = (v14 - 1) & v14;
                        if (v21 == 0) break;
                        v14 = v21;
                    }
                }
                v22 = movemask8x16(v_select8x16(v12, v_neg8x16(v12), v12) & v_ne8x16(v12, 0));
                if (v22 != 0) break;
                v10 = (v10 + 1) & v4;
            }
            v23 = *(uint32_u *)&g_147599d74;
            if (v23 != v1 * 1392 / 100) {
                v24 = ctz32(v22);
                v25 = v1 << 4;
                *(uint8_t *)(((char *)(v11)) + v24) = v9;
                *(uint32_u *)&g_147599d74 = v23 + 1;
                v26 = (v10 << 4) | v24;
                if (v26 == v25) {
                    v27 = v25;
                } else {
                    v28 = v26;
                    do {
                        if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v8)) + (uint64_t)(v28 >> 4) * 528 + (v28 & 0xf)))) {
                            v27 = v28;
                            goto L_b10;
                        }
                        v29 = v28 + 1;
                        v28 = v29;
                    } while (v25 != v28);
                    v27 = v25;
                }
            L_b10:
                a1->f0x0_64 = (uint64_t)v8;
                a1->f0x8_32 = v25;
                a1->f0xc_32 = v27;
                a1->f0x10_8 = 1;
                break;
            }
            v2 = v23;
        }
        sub_1458ed280(v2 << 1);
    }
    return;
}

void sub_1458ed280(uint32_t a1)
{
    void *v1, *v8, *v9, *v11, *v12, *v18, *v20, *v24, *v25, *v26;
    uint32_t v2, v3, v13, v14, v15, v16, v17, v22, v23;
    uint64_t v4, v5, v6, v7, v10, v19, v27;
    uint128_t v21;

    v1 = *(ptr_u *)&g_147599d78;
    v2 = *(uint32_u *)&g_147599d70;
    v3 = (uint32_t)sub_145503b80(a1 < 17 ? 16 : a1, 87);
    v4 = (uint64_t)v3 * 528;
    v5 = sub_144d9c140(16, v4);
    *(uint64_u *)&g_147599d78 = v5;
    *(uint32_u *)&g_147599d70 = v3;
    if (v3 != 0) {
        v6 = 0;
        do {
            *(uint64_u *)(v5 + v6) = 0x8080808080808080;
            *(uint64_u *)(((char *)((void *)(v5 + v6))) + 8) = 0x8080808080808080;
            v6 = v6 + 528;
        } while (v4 != v6);
    }
    if (v2 == 0) {
        if (v1 != NULL) {
            sub_144d9c130(((uint64_t)(v1))); return;
        }
        return;
    }
    v7 = (uint64_t)v2 * 528 + (uint64_t)v1;
    v8 = v1;
    for (;;) {
        v9 = ((char *)(v8)) + 16;
        v10 = 0;
        do {
            v11 = ((char *)(v8)) + v10;
            if (sub_overflow_s8(0, *(uint8_t *)v11)) goto continue_b9;
            v12 = ((char *)(v9)) + (v10 << 5);
            v13 = *(uint32_u *)v12;
            v14 = *(uint32_u *)&g_147599d70 - 1;
            v15 = ((v13 >> 16) ^ v13) * 0x85ebca6b;
            v16 = ((v15 >> 13) ^ v15) * 0xc2b2ae35;
            v17 = (v16 >> 16) ^ v16;
            v18 = *(ptr_u *)&g_147599d78;
            v19 = (v17 >> 7) & v14;
            for (;;) {
                v20 = ((char *)(v18)) + v19 * 528;
                v21 = *(uint128_t *)v20;
                v22 = movemask8x16(v_select8x16(v21, v_neg8x16(v21), v21) & v_ne8x16(v21, 0));
                if (v22 != 0) break;
                v19 = ((uint32_t)v19 + 1) & v14;
            }
            v23 = ctz32(v22);
            v24 = ((char *)(v12)) + 16;
            *(uint8_t *)(((char *)(v20)) + v23) = (uint8_t)v17 & 0x7f;
            v25 = ((char *)(v20)) + (v23 << 5);
            v26 = ((char *)(v25)) + 32;
            *(uint32_u *)(((char *)(v25)) + 16) = *(uint32_u *)v12;
            *(uint32_u *)(((char *)(v25)) + 24) = *(uint32_u *)(((char *)(v12)) + 8);
            *(uint64_u *)v26 = 0;
            *(uint32_u *)(((char *)(v25)) + 40) = 0;
            sub_142403a30(((struct s_140123730_33 *)(v26)), ((struct s_140040120_33 *)(v24)));
            *(uint8_t *)v11 = 128;
            if (*(uint16_u *)(((char *)(v12)) + 26) == 0) goto continue_b9;
            v27 = *(uint64_u *)v24;
            if (v27 != 0) {
                sub_144d9c130(v27);
            }
        continue_b9:
            v10 = v10 + 1;
        } while (v10 != 16);
        v8 = ((char *)(v8)) + 528;
        if ((uint64_t)v8 == v7) break;
    }
    if (v1 != NULL) {
        sub_144d9c130(((uint64_t)(v1))); return;
    }
    return;
}
