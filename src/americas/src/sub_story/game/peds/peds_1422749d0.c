#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_1422749d0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_140003c00.h"
#include "americas/src/sub_story/game/peds/peds_140003c10.h"
#include "americas/src/sub_story/game/peds/peds_140003c80.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/network/network_140007980.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/system/system_140018bd0.h"
#include "americas/src/sub_story/game/system/system_140018d40.h"
#include "americas/src/sub_story/game/camera/camera_14001cc30.h"
#include "americas/src/sub_story/game/audio/audio_14003bf10.h"
#include "americas/src/sub_story/game/audio/audio_140040120.h"
#include "americas/src/sub_story/game/peds/peds_14004c030.h"
#include "americas/src/sub_story/game/physics/physics_140052c00.h"
#include "americas/src/sub_story/game/task/ai_14005c700.h"
#include "americas/src/sub_story/game/audio/audio_14007a980.h"
#include "americas/src/sub_story/game/system/system_1400e8a70.h"
#include "americas/src/sub_story/game/audio/audio_1400f6200.h"
#include "americas/src/sub_story/game/streaming/streaming_1400f76b0.h"
#include "americas/src/sub_story/game/renderer/renderer_14010ab40.h"
#include "americas/src/sub_story/game/scene/scene_1401292b0.h"
#include "americas/src/sub_story/game/peds/peds_14013ff40.h"
#include "americas/src/sub_story/game/peds/peds_1402d6a30.h"
#include "americas/src/sub_story/game/peds/peds_1402e3f20.h"
#include "americas/src/sub_story/game/streaming/streaming_140311360.h"
#include "americas/src/sub_story/game/peds/peds_1404246d0.h"
#include "americas/src/sub_story/game/system/system_1404719f0.h"
#include "americas/src/sub_story/game/peds/peds_1404b80a0.h"
#include "americas/src/sub_story/game/audio/audio_1404f8590.h"
#include "americas/src/sub_story/game/renderer/renderer_1406b71c0.h"
#include "americas/src/sub_story/game/audio/audio_1406d7340.h"
#include "americas/src/sub_story/game/network/network_1407d7f30.h"
#include "americas/src/sub_story/game/network/network_1407d81a0.h"
#include "americas/src/sub_story/game/system/system_140abe2f0.h"
#include "americas/src/sub_story/game/physics/physics_140c03ec0.h"
#include "americas/src/sub_story/game/frontend/frontend_140c81290.h"
#include "americas/src/sub_story/game/renderer/renderer_1415d5f50.h"
#include "americas/src/sub_story/game/task/ai_141cfb6b0.h"
#include "americas/src/sub_story/game/task/ai_141cfb870.h"
#include "americas/src/sub_story/game/task/ai_141cfba30.h"
#include "americas/src/sub_story/game/scene/scene_141da76e0.h"
#include "americas/src/sub_story/game/peds/peds_141fca7c0.h"
#include "americas/src/sub_story/game/peds/peds_141fcb9e0.h"
#include "americas/src/sub_story/game/script/script_1421b67d0.h"
#include "americas/src/sub_story/game/scene/scene_142272a60.h"
#include "americas/src/sub_story/game/peds/peds_142babf10.h"
#include "americas/src/sub_story/game/peds/peds_142badac0.h"
#include "americas/src/sub_story/game/animation/animation_142bae1a0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"
#include "americas/src/sub_story/game/animation/animation_144d9edb0.h"
#include "americas/src/sub_story/game/peds/peds_144e701f0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"
#include "americas/src/sub_story/game/renderer/renderer_144fefc30.h"
#include "americas/src/sub_story/game/renderer/renderer_144fefc40.h"
#include "americas/src/sub_story/game/peds/peds_145002750.h"
#include "americas/src/sub_story/game/renderer/renderer_1451d0920.h"
#include "americas/src/sub_story/game/peds/peds_14526ac00.h"
#include "americas/src/sub_story/game/peds/peds_1452f06f0.h"
#include "americas/src/sub_story/game/task/ai_145364dc0.h"
#include "americas/src/sub_story/game/renderer/renderer_1454b5ec0.h"
#include "americas/src/sub_story/game/system/system_14555b910.h"
#include "americas/src/sub_story/game/peds/peds_14555baf0.h"

void *sub_1422749d0(void *a1, uint32_t a2, uint32_t a3)
{
    void *v1, *v4;
    uint32_t v2;
    struct s_1422749d0_32 *v3;

    v1 = a1 + (uint64_t)a2 * 48;
    v2 = *(uint32_u *)(v1 + 8);
    if (v2 == 0) {
        return NULL;
    }
    v3 = *(ptr_u *)(*(uint64_u *)v1 + ((uint64_t)(a3 % v2) << 3));
    for (;;) {
        if (v3 == NULL) break;
        if (v3->f0x0_32 != a3) goto continue_142274a00;
        v4 = (void *)v3->f0x8_64;
        if (v4 == NULL) break;
        return v4;
    continue_142274a00:
        v3 = (struct s_1422749d0_32 *)v3->f0x10_64;
    }
    return NULL;
}

void *sub_142274a20(uint32_t a1)
{
    struct s_142274a20_32 *v1;
    uint32_t v2, v4, v5, v7, v8, v11, v13, v14, v15, v17, v18, v19;
    void *v3, *v9, *v12;
    uint128_t v6, v10;
    uint64_t v16;

    if (a1 == 0) {
        return NULL;
    }
    v1 = *(ptr_u *)&g_14800a0f0;
    v2 = v1->f0x10_32;
    if (v2 == 0) {
        v3 = (void *)v1->f0x18_64;
        v4 = v2 << 4;
    } else {
        v3 = (void *)v1->f0x18_64;
        v5 = v2 - 1;
        v6 = (uint8_t)a1 & 0x7f;
        v7 = a1 >> 7;
        for (;;) {
            v8 = v7 & v5;
            v9 = v3 + (uint64_t)v8 * 272;
            v10 = *(uint128_t *)v9;
            v11 = movemask8x16(v_eq8x16(v10, v_shuffle8x16(v6, v6, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
            if (v11 != 0) {
                v12 = v9 + 16;
                v13 = (uint16_t)v11;
                do {
                    v14 = ctz32(v13);
                    if (*(uint32_u *)(v12 + (v14 << 4)) != a1) goto continue_142274a92;
                    v15 = v14 | (v8 << 4);
                    if (__builtin_expect(!!(v15 == -1), 1)) {
                        v4 = v2 << 4;
                        v16 = (uint64_t)(v4 >> 4) * 272 + (uint8_t)(v4 << 4);
                        if (v16 != (uint64_t)(v2 & 0xfffffff) * 272) {
                            return *(ptr_u *)(v3 + (v16 + 16) + 8);
                        }
                        return NULL;
                    }
                    v17 = v2 << 4;
                    if (v15 == v17) {
                        v4 = v15;
                        v16 = (uint64_t)(v4 >> 4) * 272 + (uint8_t)(v4 << 4);
                        if (v16 != (uint64_t)(v2 & 0xfffffff) * 272) {
                            return *(ptr_u *)(v3 + (v16 + 16) + 8);
                        }
                        return NULL;
                    }
                    v4 = v15;
                    do {
                        if (sub_overflow_s8(0, *(uint8_t *)(v3 + (uint64_t)(v4 >> 4) * 272 + (v4 & 0xf)))) goto continue_142274b2a;
                        v16 = (uint64_t)(v4 >> 4) * 272 + (uint8_t)(v4 << 4);
                        if (v16 != (uint64_t)(v2 & 0xfffffff) * 272) {
                            return *(ptr_u *)(v3 + (v16 + 16) + 8);
                        }
                        return NULL;
                    continue_142274b2a:
                        v18 = v4 + 1;
                        v4 = v18;
                    } while (v17 != v4);
                    v4 = v17;
                    v16 = (uint64_t)(v4 >> 4) * 272 + (uint8_t)(v4 << 4);
                    if (v16 != (uint64_t)(v2 & 0xfffffff) * 272) {
                        return *(ptr_u *)(v3 + (v16 + 16) + 8);
                    }
                    return NULL;
                continue_142274a92:
                    v19 = (v13 - 1) & v13;
                    v13 = v19;
                } while (v13 != 0);
            }
            if (movemask8x16(v_select8x16(v10, v_neg8x16(v10), v10) & v_ne8x16(v10, 0)) != 0) {
                v4 = v2 << 4;
                break;
            }
            v7 = v8 + 1;
        }
    }
    v16 = (uint64_t)(v4 >> 4) * 272 + (uint8_t)(v4 << 4);
    if (v16 != (uint64_t)(v2 & 0xfffffff) * 272) {
        return *(ptr_u *)(v3 + (v16 + 16) + 8);
    }
    return NULL;
}

int32_t sub_142274b40(uint32_t a1)
{
    uint32_t v1;
    struct s_142274b40_32 *v2;
    void *v3;

    if (a1 == 0) {
        return 0;
    }
    v1 = *(uint32_u *)&g_14abcda98;
    if (v1 == 0) {
        return 0;
    }
    v2 = *(ptr_u *)(*(uint64_u *)&g_14abcda90 + ((uint64_t)(a1 % v1) << 3));
    for (; v2 != NULL; v2 = v2->f0x10_64) {
        if (v2->f0x0_32 != a1) continue;
        if (v2->f0xc_32 == 0) break;
        v3 = (void *)v2 + 4;
        return sub_141fcb9e0(v3);
    }
    return 0;
}

int32_t sub_142274b90(uint32_t a1)
{
    uint32_t v1;
    struct s_142274b90_32 *v2;
    void *v3;

    if (a1 == 0) {
        return 0;
    }
    v1 = *(uint32_u *)&g_14abcdb50;
    if (v1 == 0) {
        return 0;
    }
    v2 = *(ptr_u *)(*(uint64_u *)&g_14abcdb48 + ((uint64_t)(a1 % v1) << 3));
    for (; v2 != NULL; v2 = v2->f0x10_64) {
        if (v2->f0x0_32 != a1) continue;
        if (v2->f0xc_32 == 0) break;
        v3 = (void *)v2 + 4;
        return sub_1404b80a0(v3);
    }
    return 0;
}

void *sub_142274be0(void *a1, uint32_t a2, uint32_t a3)
{
    struct s_142274be0_32 *v1;
    void *v2;

    if (a2 == 0) {
        return NULL;
    }
    v1 = *(ptr_u *)(a1 + ((uint64_t)(a3 % a2) << 3));
    for (;;) {
        if (v1 == NULL) break;
        if (v1->f0x0_32 != a3) goto continue_142274bfd;
        v2 = (void *)v1->f0x8_64;
        if (v2 == NULL) break;
        return v2;
    continue_142274bfd:
        v1 = (struct s_142274be0_32 *)v1->f0x10_64;
    }
    return NULL;
}

uint64_t sub_142274c10(struct s_142274c10_0 *a1, struct s_142274c10_1 *a2)
{
    uint32_t v1, v3, v6, v8, v10, v17;
    int32_t v2, v4;
    uint64_t v5, v11, v13, v19;
    uint8_t v7;
    void *v9, *v12, *v16, *v18;
    struct s_142274c10_32 *v14, *v15;
    struct s_142274c10_33 *v20;
    uint32_t local_3c;

    sub_14013ff40(a2->f0x0_64, &local_3c);
    v1 = local_3c;
    if (v1 != 0) {
        v2 = a1->f0x28_32;
        if (v2 < *(int32_u *)&g_147455788) {
            v3 = a1->f0x20_32;
            if (!(v3 == 0)) {
                v6 = v3;
                v7 = a1->f0x2f_8 == 0;
            } else {
                v4 = (uint32_t)sub_1400f6200(10);
                a1->f0x20_32 = v4;
                a1->f0x18_64 = sub_144f97130(v4 > -1 ? (uint64_t)(uint32_t)v4 << 3 : 0xffffffffffffffff);
                if (v4 != 0) {
                    v5 = 0;
                    do {
                        *(uint64_u *)(a1->f0x18_64 + (v5 << 3)) = 0;
                        v5 = v5 + 1;
                    } while ((uint32_t)v4 != v5);
                }
                a1->f0x2f_8 = 1;
                v6 = v4;
                v7 = 0;
            }
            v8 = v2 + 1;
            a1->f0x28_32 = v8;
            if (v8 != v6 || v7 != 0) {
                v9 = (void *)a1->f0x18_64;
            } else {
                v10 = (uint32_t)sub_1400f6200(v6);
                v11 = (uint64_t)v10 << 3;
                v9 = (void *)sub_144f97130((int32_t)v10 > -1 ? v11 : 0xffffffffffffffff);
                memset(v9, 0, v11);
                v12 = (void *)a1->f0x18_64;
                if (v6 != 0) {
                    v13 = 0;
                    do {
                        v14 = *(ptr_u *)(v12 + (v13 << 3));
                        while (v14 != NULL) {
                            v15 = (struct s_142274c10_32 *)v14->f0x10_64;
                            v16 = v9 + ((uint64_t)(v14->f0x0_32 % v10) << 3);
                            v14->f0x10_64 = *(uint64_u *)v16;
                            *(ptr_u *)v16 = v14;
                            v14 = v15;
                        }
                        v13 = v13 + 1;
                    } while (v13 != v6);
                }
                a1->f0x20_32 = v10;
                if (v12 == NULL) {
                    v17 = v10;
                } else {
                    sub_144d9c130(v12);
                    v17 = a1->f0x20_32;
                }
                a1->f0x18_64 = (uint64_t)v9;
                v6 = v17;
            }
            v18 = v9 + ((uint64_t)(v1 % v6) << 3);
            v19 = *(uint64_u *)v18;
            v20 = (struct s_142274c10_33 *)sub_144f97130(24);
            if (v20 != NULL) {
                v20->f0x0_32 = v1;
                v20->f0x8_64 = (uint64_t)a2;
                v20->f0x10_64 = v19;
            }
            *(ptr_u *)v18 = v20;
            return sub_14526ac00(a2->f0x0_64);
        }
    }
    sub_140003c00(a2);
    ((void (*)(FD_ANYARGS))sub_144d9c130)(a2, 24);
    return 0;
}

void sub_142274dc0(uint32_t a1, uint64_t a2, uint64_t a3, uint64_t a4)
{
    struct s_142274dc0_32 *v1;
    int16_t v2, v9;
    void *v3, *v7, *v10, *v12;
    uint64_t v4, v6, v11, v13;
    struct s_142274dc0_33 *v5;
    struct s_142274dc0_34 *v8;
    uint32_t local_34;

    v1 = *(ptr_u *)&g_14a02df80;
    v2 = v1->f0x220_16;
    if (v2 != 0) {
        v3 = (void *)v1->f0x218_64;
        v4 = v2;
        do {
            v5 = *(ptr_u *)(v3 + (v4 << 3) - 8);
            if (v5 == NULL) goto continue_b4;
            sub_140003c10(v5->f0x8_64, &local_34);
            if (local_34 == a1) {
                sub_1402d9100((void *)v5 + 8, a1, 0xffffffff, (a4 & 0xffffffffffffff00) | 1, 0xffff);
                v5->f0x0_32 = v5->f0x0_32 + 1;
                return;
            }
        continue_b4:
            v4 = v4 - 1;
        } while (v4 != 0);
    }
    v6 = sub_144f97130(24);
    v7 = (void *)(v6 + 8);
    *(uint32_u *)v6 = 0;
    sub_1452f06f0(v7);
    sub_1402d9100(v7, a1, 7, (__clobbered_r9 & 0xffffffffffffff00) | 1, 0xffff);
    v8 = *(ptr_u *)&g_14a02df80;
    *(uint32_u *)v6 = *(uint32_u *)v6 + 1;
    v9 = v8->f0x220_16;
    v10 = (void *)v8->f0x218_64;
    if (v9 != v8->f0x222_16) {
        v11 = v9;
        v12 = v10;
    } else {
        v13 = (uint64_t)v9 << 3;
        v12 = (void *)sub_144d9c140(8, v13 + 128);
        memcpy(v12, v10, v13);
        if (v10 != NULL) {
            sub_144d9c130(v10);
        }
        v8->f0x222_16 = v9 + 16;
        v8->f0x218_64 = (uint64_t)v12;
        v11 = v8->f0x220_16;
    }
    v8->f0x220_16 = v11 + 1;
    *(uint64_u *)(v12 + ((uint64_t)(uint16_t)v11 << 3)) = v6;
    return;
}

int32_t sub_142274f10(uint8_t a1, struct s_142274f10_1 *a2)
{
    uint8_t v1;
    uint32_t v2;

    v1 = (a1 >> 2) & 3;
    if (__builtin_expect(!!(v1 != 0), 0)) {
        if (__builtin_expect(!!((v1 == 1 || v1 == 2) && a2 != NULL), 0)) {
            return a2->f0x30_32;
        }
        v2 = 0;
    } else if (a2 == NULL) {
        v2 = 0;
    } else {
        v2 = *(uint32_u *)((void *)a2 - 4);
    }
    return v2;
}

void sub_142274f40(struct s_142274f40_0 *a1)
{
    if (__builtin_expect(!!((a1->f0x10_8 & 0x10) == 0), 0)) {
        sub_1400f76b0(a1, 0, 0); return;
    }
    return;
}

uint64_t sub_142274f60(struct s_142274f60_0 *a1, uint64_t a2, uint64_t a3, uint64_t a4, uint16_t a5)
{
    uint16_t v1, v25;
    struct s_142274f60_32 *v2;
    uint32_t v3, v5, v7, v8, v11, v13, v14, v15, v18, v22, v26;
    void *v4, *v9, *v12, *v17, *v24;
    uint128_t v6, v10;
    bool v16;
    uint64_t v19;
    struct s_142274f60_33 *v20;
    struct s_142274f60_34 *v21;
    struct s_142274f60_35 *v23;

    v1 = a5;
    if (__builtin_expect(!!((uint32_t)a2 == 0), 0)) {
        return 0;
    }
    v2 = *(ptr_u *)&g_14ab73ae8;
    v3 = v2->f0x20_32;
    if (v3 == 0) {
        return 0;
    }
    v4 = (void *)v2->f0x28_64;
    v5 = v3 - 1;
    v6 = (uint8_t)a2 & 0x7f;
    v7 = (uint32_t)a2 >> 7;
    for (;;) {
        v8 = v7 & v5;
        v9 = v4 + (uint64_t)v8 * 272;
        v10 = *(uint128_t *)v9;
        v11 = movemask8x16(v_eq8x16(v10, v_shuffle8x16(v6, v6, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
        if (v11 != 0) {
            v12 = v9 + 16;
            v13 = (uint16_t)v11;
            do {
                v14 = ctz32(v13);
                if (*(uint32_u *)(v12 + (v14 << 4)) != (uint32_t)a2) goto continue_142274fe5;
                v15 = (v8 << 4) | v14;
                v16 = v15 == -1;
                v17 = (void *)(v16 ? 0 : (v16 ? 0 : ((v14 & 0xf) << 4) + ((uint64_t)v4 + (uint64_t)(v15 >> 4) * 272) + 16) + 4);
                if (v16) {
                    return 0;
                }
                v18 = a1->f0x58_32;
                v19 = (uint32_t)a2;
                if (__builtin_expect(!!(v18 != 0), 1)) {
                    v20 = *(ptr_u *)(a1->f0x50_64 + ((uint64_t)((uint32_t)a2 % v18) << 3));
                    for (;;) {
                        if (v20 == NULL) {
                            a2 = v19;
                            break;
                        }
                        if (v20->f0x0_64 == v19) {
                            v21 = (struct s_142274f60_34 *)v20->f0x8_64;
                            if (v21 != NULL) goto L_b24;
                            a2 = v19;
                            break;
                        }
                        v20 = (struct s_142274f60_33 *)v20->f0x10_64;
                    }
                }
                a3 = (uint32_t)a3;
                a4 = (uint32_t)a4;
                sub_140004b40(&g_147455748);
                v22 = a1->f0x58_32;
                if (v22 != 0) {
                    v23 = *(ptr_u *)(a1->f0x50_64 + ((uint64_t)((uint32_t)a2 % v22) << 3));
                    for (; v23 != NULL; v23 = v23->f0x10_64) {
                        if (v23->f0x0_64 != v19) continue;
                        v21 = (struct s_142274f60_34 *)v23->f0x8_64;
                        if (v21 == NULL) break;
                        sub_144d9dab0(&g_147455748);
                        goto L_b24;
                    }
                }
                v21 = (struct s_142274f60_34 *)sub_1407d7f30(a1, v17, v1);
                sub_144d9dab0(&g_147455748);
                if (v21 == NULL) {
                    return 0;
                }
            L_b24:
                v21->f0x10_8 = v21->f0x10_8 | 0x20;
                v24 = (void *)v21 + ((int64_t)(int32_t)a3 << 1);
                v25 = atomic_add16((uint64_t)v24, 1);
                if ((uint8_t)a4 == 0 || (v21->f0x10_8 & 0x10) != 0) {
                    return (uint64_t)v21;
                }
                sub_1400f76b0(v21, 0, 0);
                return (uint64_t)v21;
            continue_142274fe5:
                v26 = (v13 - 1) & v13;
                v13 = v26;
            } while (v13 != 0);
        }
        if (movemask8x16(v_select8x16(v10, v_neg8x16(v10), v10) & v_ne8x16(v10, 0)) != 0) {
            return 0;
        }
        v7 = v8 + 1;
    }
}

uint64_t sub_142275150(void *a1, uint32_t a2)
{
    struct s_142275150_32 *v1;

    v1 = *(ptr_u *)a1;
    if (v1 == NULL || v1->f0x30_32 != a2) {
        v1 = (struct s_142275150_32 *)sub_142274a20(a2);
        *(ptr_u *)a1 = v1;
    }
    return (uint64_t)v1;
}

void sub_142275180(uint32_t a1, struct s_142275180_1 *a2, uint32_t a3)
{
    struct s_142275180_32 *v1;
    uint32_t v2, v4, v6, v8, v11, v12, v15, v17, v19, v26;
    struct s_142275180_33 *v3;
    void *v5, *v18, *v21, *v25;
    struct s_142275180_34 *v7;
    uint16_t v9;
    uint64_t v10, v14, v20, v22, v27, v30;
    int32_t v13;
    uint8_t v16;
    struct s_142275180_35 *v23, *v24;
    struct s_142275180_36 *v28;
    struct s_142275180_37 *v29;

    if (a1 == 0) {
        return;
    }
    if (a2 == NULL || a2->f0x30_32 != a1) {
        a2 = (struct s_142275180_1 *)sub_142274a20(a1);
        if (a2 == NULL) {
            return;
        }
    }
    v1 = *(ptr_u *)&g_14800a0e8;
    v2 = v1->f0x28_32;
    if (v2 != 0) {
        v3 = *(ptr_u *)(v1->f0x20_64 + ((uint64_t)(a1 % v2) << 3));
        for (; v3 != NULL; v3 = v3->f0x10_64) {
            if (v3->f0x0_32 == a1) {
                v4 = atomic_add32((uint64_t)&v3->f0x8_32, 1);
                return;
            }
        }
    }
    v5 = (void *)v1 + 80;
    sub_140004b40(v5);
    v6 = v1->f0x28_32;
    if (v6 != 0) {
        v7 = *(ptr_u *)(v1->f0x20_64 + ((uint64_t)(a1 % v6) << 3));
        for (; v7 != NULL; v7 = v7->f0x10_64) {
            if (v7->f0x0_32 == a1) {
                v8 = atomic_add32((uint64_t)&v7->f0x8_32, 1);
                sub_144d9dab0(v5); return;
            }
        }
    }
    sub_142275410(a2);
    v9 = a2->f0x28_16;
    if (v9 != 0) {
        v10 = 0;
        do {
            sub_142275960(*(uint32_u *)(a2->f0x20_64 + (v10 << 2)), a3);
            v10 = v10 + 1;
        } while (v9 != v10);
    }
    v11 = a2->f0x40_32;
    if (v11 != 0) {
        sub_142275180(v11, 0, (__clobbered_r8 & 0xffffffffffff0000) | 0xffff);
    }
    v12 = v1->f0x28_32;
    if (!(v12 == 0)) {
        v15 = v12;
        v16 = v1->f0x40_8 == 0;
    } else {
        v13 = (uint32_t)sub_1400f6200(10);
        v1->f0x28_32 = v13;
        v1->f0x20_64 = sub_144f97130(v13 > -1 ? (uint64_t)(uint32_t)v13 << 3 : 0xffffffffffffffff);
        if (v13 != 0) {
            v14 = 0;
            do {
                *(uint64_u *)(v1->f0x20_64 + (v14 << 3)) = 0;
                v14 = v14 + 1;
            } while ((uint32_t)v13 != v14);
        }
        v1->f0x40_8 = 1;
        v15 = v13;
        v16 = 0;
    }
    v17 = v1->f0x30_32 + 1;
    v1->f0x30_32 = v17;
    if (v17 != v15 || v16 != 0) {
        v18 = (void *)v1->f0x20_64;
    } else {
        v19 = (uint32_t)sub_1400f6200(v15);
        v20 = (uint64_t)v19 << 3;
        v18 = (void *)sub_144f97130((int32_t)v19 > -1 ? v20 : 0xffffffffffffffff);
        memset(v18, 0, v20);
        v21 = (void *)v1->f0x20_64;
        if (v15 != 0) {
            v22 = 0;
            do {
                v23 = *(ptr_u *)(v21 + (v22 << 3));
                while (v23 != NULL) {
                    v24 = (struct s_142275180_35 *)v23->f0x10_64;
                    v25 = v18 + ((uint64_t)(v23->f0x0_32 % v19) << 3);
                    v23->f0x10_64 = *(uint64_u *)v25;
                    *(ptr_u *)v25 = v23;
                    v23 = v24;
                }
                v22 = v22 + 1;
            } while (v22 != v15);
        }
        v1->f0x28_32 = v19;
        if (v21 == NULL) {
            v26 = v19;
        } else {
            sub_144d9c130(v21);
            v26 = v1->f0x28_32;
        }
        v1->f0x20_64 = (uint64_t)v18;
        v15 = v26;
    }
    v27 = a1 % v15;
    v28 = (struct s_142275180_36 *)v1->f0x38_64;
    if (v28 == NULL) {
        v29 = NULL;
    } else {
        v29 = (struct s_142275180_37 *)v28->f0x10_64;
        if (v29 == NULL) {
            __trap("bp");
        }
        v30 = *(uint64_u *)(v18 + (v27 << 3));
        v28->f0x10_64 = v29->f0x0_64;
        v28->f0x8_32 = v28->f0x8_32 + 1;
        v29->f0x0_32 = a1;
        v29->f0x4_64 = 0x100000000;
        v29->f0xc_8 = 0;
        v29->f0x10_64 = v30;
    }
    *(ptr_u *)(v1->f0x20_64 + (v27 << 3)) = v29;
    sub_144d9dab0(v5); return;
}

void sub_142275410(struct s_142275410_0 *a1)
{
    uint16_t v1, v29, v35;
    struct s_142275410_32 *v2, *v56, *v62;
    uint64_t v3, v9, v10, v17, v25, v26, v33, v34, v36, v37, v42, v48, v50, v55, v58, v60, v65, v66;
    uint32_t v4, v30, v39, v40, v43, v45, v47, v54, v59, v61;
    struct s_142275410_33 *v5, *v57, *v63, *v64;
    int32_t v6, v24, v41;
    v256_t v7, v11, v12, v14, v19, v20, v21, v23;
    uint128_t v8, v13, v15, v16, v18, v22;
    void *v27, *v31, *v32, *v38, *v46, *v49, *v53;
    struct s_142275410_34 *v28;
    uint8_t v44;
    struct s_142275410_35 *v51, *v52;
    uint64_t local_c0;
    uint64_t local_b8;
    uint64_t local_b0;
    uint64_t local_a8;
    uint64_t local_a0;

    if (a1->f0x8_64 != 0) {
        return;
    }
    v1 = a1->f0x18_16;
    local_b8 = v1;
    if (v1 == 0) {
        return;
    }
    v2 = (struct s_142275410_32 *)sub_144f97130(80);
    if (v2 != NULL) {
        v2->f0x18_64 = 0;
        *(uint128_u *)&v2->f0x8_32 = 0;
        v2->f0x0_64 = (uint64_t)v2;
        v2->f0x38_64 = (uint64_t)v2;
        v2->f0x40_8 = 0;
        *(uint128_u *)&v2->f0x20_64 = 0;
        v2->f0x30_32 = 0;
    }
    v3 = sub_142275ca0(a1);
    v2->f0x48_32 = v3;
    v4 = (uint32_t)v3 * 24;
    v2->f0xc_32 = v4;
    v5 = (struct s_142275410_33 *)sub_144d9c140(8, v4);
    v6 = (uint32_t)v3 - 1;
    v2->f0x18_64 = (uint64_t)v5;
    v2->f0x10_64 = (uint64_t)v5;
    if ((int32_t)v3 >= 2) {
        v7 = concat256_128(__clobbered_ymm3h, __clobbered_xmm3);
        v8 = v_eq32x4(__clobbered_xmm4, __clobbered_xmm4);
        v9 = ((uint32_t)v3 + 2) >> 2;
        v10 = (v9 << 5) + (v9 << 6);
        v11 = zext256_64((uint64_t)(uint32_t)v6 - 1);
        v12 = v_shuffle64x4(v11, v11, 0, 0, 0, 0);
        v13 = trunc128_256(v12) ^ u128(0x8000000000000000, 0x8000000000000000);
        v14 = xor256(v12, v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000));
        v15 = u128(0x1, 0x0);
        v16 = u128(0x3, 0x2);
        v17 = 0;
        do {
            v18 = v_sgt64x2(v15 ^ u128(0x8000000000000000, 0x8000000000000000), v13);
            v19 = concat256_128(v16, v15);
            v20 = v_sub64x4(v19, v_eq32x8(v7, v7));
            if (((uint8_t)~(uint32_t)v18 & 1) != 0) {
                *(ptr_u *)((void *)v5 + v17) = (void *)v5 + trunc64_256(v20) * 24;
            }
            if (((uint8_t)((v_shuffle32x4(v18, v18, 2, 2, 2, 2) ^ v8) >> 32) & 1) != 0) {
                *(ptr_u *)((void *)v5 + v17 + 24) = (void *)v5 + extract64_256(v20, 64) * 24;
            }
            v21 = v_sgt64x4(xor256(v19, v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v14);
            v22 = extract64_256(v21, 128);
            if (((uint8_t)((v_shuffle64x2(v22, v22, 0, 0) ^ v8) >> 64) & 1) != 0) {
                *(ptr_u *)((void *)v5 + v17 + 48) = (void *)v5 + extract64_256(v20, 128) * 24;
            }
            if (((uint8_t)((v_shuffle32x4(extract128_256(v21, 128), extract128_256(v21, 128), 2, 2, 2, 2) ^ v8) >> 96) & 1) != 0) {
                *(ptr_u *)((void *)v5 + v17 + 72) = (void *)v5 + extract64_256(v20, 192) * 24;
            }
            v23 = v_add64x4(v19, v256(0x4, 0x4, 0x4, 0x4));
            v17 = v17 + 96;
            v15 = trunc128_256(v23);
            v16 = extract128_256(v23, 128);
        } while (v10 != v17);
    }
    *(uint64_u *)((void *)v5 + (int64_t)v6 * 24) = 0;
    v24 = (uint32_t)sub_1400f6200((uint32_t)v3);
    v2->f0x28_32 = v24;
    v2->f0x20_64 = sub_144f97130(v24 < 0 ? 0xffffffffffffffff : (uint64_t)(uint32_t)v24 << 3);
    if (v24 != 0) {
        v25 = 0;
        do {
            *(uint64_u *)(v2->f0x20_64 + (v25 << 3)) = 0;
            v25 = v25 + 1;
        } while ((uint32_t)v24 != v25);
    }
    v2->f0x40_8 = 0;
    local_c0 = (uint64_t)a1;
    v26 = 0;
    do {
        v27 = (void *)a1->f0x10_64;
        local_b0 = v26;
        v28 = *(ptr_u *)(v27 + (v26 << 3));
        if (v28 == NULL) goto continue_b51;
        v29 = a1->f0x28_16;
        if (v29 == 0) goto continue_b51;
        v30 = v28->f0x18_32;
        v31 = (void *)a1->f0x20_64;
        v32 = v31;
        v33 = (uint32_t)v29 << 2;
        while (*(uint32_u *)v32 != v30) {
            if (v33 == 4) goto continue_b51;
            v32 = v32 + 4;
            v33 = v33 - 4;
        }
        v34 = (uint64_t)v32 - (uint64_t)v31;
        if ((~v34 & 0x3fffffffc) == 0) goto continue_b51;
        v35 = v28->f0x10_16;
        if (v35 == 0) goto continue_b51;
        local_a0 = (uint64_t)v28;
        v36 = (uint32_t)(v34 >> 2);
        local_a8 = v36;
        v37 = 0;
        do {
            v38 = (void *)v28->f0x8_64;
            v39 = v2->f0x28_32;
            v40 = *(uint32_u *)(v38 + (v37 << 4));
            if (!(v39 == 0)) {
                v43 = v39;
                v44 = v2->f0x40_8 == 0;
            } else {
                v41 = (uint32_t)sub_1400f6200(10);
                v2->f0x28_32 = v41;
                v2->f0x20_64 = sub_144f97130(v41 < 0 ? 0xffffffffffffffff : (uint64_t)(uint32_t)v41 << 3);
                if (v41 != 0) {
                    v42 = 0;
                    do {
                        *(uint64_u *)(v2->f0x20_64 + (v42 << 3)) = 0;
                        v42 = v42 + 1;
                    } while ((uint32_t)v41 != v42);
                }
                v2->f0x40_8 = 1;
                v43 = v41;
                v44 = 0;
            }
            v45 = v2->f0x30_32 + 1;
            v2->f0x30_32 = v45;
            if (v45 != v43 || v44 != 0) {
                v46 = (void *)v2->f0x20_64;
            } else {
                v47 = (uint32_t)sub_1400f6200(v43);
                v48 = (uint64_t)v47 << 3;
                v46 = (void *)sub_144f97130((int32_t)v47 < 0 ? 0xffffffffffffffff : v48);
                memset(v46, 0, v48);
                v49 = (void *)v2->f0x20_64;
                if (v43 != 0) {
                    v50 = 0;
                    do {
                        v51 = *(ptr_u *)(v49 + (v50 << 3));
                        while (v51 != NULL) {
                            v52 = (struct s_142275410_35 *)v51->f0x10_64;
                            v53 = v46 + ((uint64_t)(v51->f0x0_32 % v47) << 3);
                            v51->f0x10_64 = *(uint64_u *)v53;
                            *(ptr_u *)v53 = v51;
                            v51 = v52;
                        }
                        v50 = v50 + 1;
                    } while (v50 != v43);
                }
                v2->f0x28_32 = v47;
                if (v49 == NULL) {
                    v54 = v47;
                } else {
                    sub_144d9c130(v49);
                    v54 = v2->f0x28_32;
                }
                v2->f0x20_64 = (uint64_t)v46;
                v43 = v54;
            }
            v55 = v40 % v43;
            v56 = (struct s_142275410_32 *)v2->f0x38_64;
            if (v56 == NULL) {
                v57 = NULL;
            } else {
                v57 = (struct s_142275410_33 *)v56->f0x10_64;
                if (v57 == NULL) {
                    __trap("bp");
                }
                v58 = *(uint64_u *)(v46 + (v55 << 3));
                v56->f0x10_64 = v57->f0x0_64;
                v56->f0x8_32 = v56->f0x8_32 + 1;
                v57->f0x0_32 = v40;
                v57->f0x4_64 = ((uint64_t)v40 << 32) + v36;
                v57->f0x10_64 = v58;
            }
            v37 = v37 + 1;
            *(ptr_u *)(v2->f0x20_64 + (v55 << 3)) = v57;
        } while (v37 != v35);
    continue_b51:
        v26 = v26 + 1;
    } while (v26 != v1);
    if (v2->f0x30_32 != 0) {
        a1->f0x8_64 = (uint64_t)v2;
        return;
    }
    v59 = v2->f0x28_32;
    if (v59 != 0) {
        v60 = 0;
        v61 = v59;
        do {
            v62 = (struct s_142275410_32 *)v2->f0x38_64;
            v63 = *(ptr_u *)(v2->f0x20_64 + (v60 << 3));
            if (((v62 == NULL) | (v63 == NULL)) != 0) goto continue_b61;
            for (;;) {
                v64 = (struct s_142275410_33 *)v63->f0x10_64;
                if (v62 != NULL) {
                    v63->f0x0_64 = v62->f0x10_64;
                    v62->f0x10_64 = (uint64_t)v63;
                    v62->f0x8_32 = v62->f0x8_32 - 1;
                }
                if (v64 == NULL) break;
                v63 = v64;
                v62 = (struct s_142275410_32 *)v2->f0x38_64;
            }
            v61 = v2->f0x28_32;
        continue_b61:
            v60 = v60 + 1;
        } while (v60 < v61);
    }
    v65 = v2->f0x20_64;
    if (v65 != 0) {
        sub_144d9c130(v65);
    }
    v2->f0x20_64 = 0;
    v2->f0x30_32 = 0;
    v2->f0x28_32 = 0;
    v66 = v2->f0x18_64;
    if (v66 != 0) {
        sub_144d9c130(v66);
    }
    ((void (*)(FD_ANYARGS))sub_144d9c130)(v2, 80);
    v2 = NULL;
    a1->f0x8_64 = (uint64_t)v2;
    return;
}

void sub_142275960(uint32_t a1, uint32_t a2)
{
    uint32_t v1, v3, v4, v6, v7, v9, v11, v12, v13, v14, v15;
    struct s_142275960_32 *v2;
    struct s_142275960_33 *v5;
    void *v8, *v10;
    uint32_t local_34;
    uint32_t local_30;
    uint8_t local_2c[12];

    if (a1 == 0) {
        return;
    }
    local_34 = a1;
    v1 = *(uint32_u *)&g_14abcda98;
    if (v1 != 0) {
        v2 = *(ptr_u *)(*(uint64_u *)&g_14abcda90 + ((uint64_t)(a1 % v1) << 3));
        for (; v2 != NULL; v2 = v2->f0x10_64) {
            if (__builtin_expect(!!(v2->f0x0_32 == a1), 0)) {
                v3 = atomic_add32((uint64_t)&v2->f0xc_32, 1);
                return;
            }
        }
    }
    sub_140004b40(&g_14abcdac0);
    v4 = *(uint32_u *)&g_14abcda98;
    if (v4 != 0) {
        v5 = *(ptr_u *)(*(uint64_u *)&g_14abcda90 + ((uint64_t)(a1 % v4) << 3));
        for (; v5 != NULL; v5 = v5->f0x10_64) {
            if (v5->f0x0_32 == a1) {
                v6 = atomic_add32((uint64_t)&v5->f0xc_32, 1);
                sub_144d9dab0(&g_14abcdac0);
                return;
            }
        }
    }
    v7 = *(uint32_u *)(*(uint64_u *)&g_1493f36f8 + ((uint64_t)(a1 % *(uint32_u *)&g_1493f3700) << 2));
    if (v7 != -1) {
        v8 = *(ptr_u *)&g_1493f36e8;
        v9 = v7;
        for (;;) {
            v10 = v8 + (uint64_t)v9 * 12;
            if (*(uint32_u *)v10 == a1) break;
            v11 = *(uint32_u *)(v10 + 8);
            if (v11 == -1) {
                sub_144d9dab0(&g_14abcdac0);
                return;
            }
            v9 = v11;
        }
        v12 = *(uint32_u *)(v10 + 4);
        if (v12 != -1) {
            v13 = v12 & 0x3fffff;
            if (v13 != 0x3fffff) {
                v14 = *(uint32_u *)&g_1493f3674;
                v15 = ((v14 & 0x3f) << 22) | v13;
                sub_144d9edb0(*(uint32_u *)&g_1493f3670, &local_30, v15);
                sub_144e701f0(local_2c, local_30);
                if (*(uint16_u *)local_2c != 0xffff) {
                    sub_142bad840(local_2c);
                    *(uint32_u *)&local_2c[8] = 1;
                    sub_141fca7c0(local_2c, v15, v14, (uint16_t)a2 != 0xffff ? a2 : 17);
                    sub_142bad850(&local_34);
                    sub_142275af0(&local_34, local_2c);
                    sub_144fefc30(local_2c);
                }
            }
        }
    }
    sub_144d9dab0(&g_14abcdac0);
    return;
}

void *sub_142275af0(void *a1, struct s_142275af0_1 *a2)
{
    uint32_t v1, v4, v6, v8, v15;
    int32_t v2;
    uint64_t v3, v9, v11, v17, v19;
    uint8_t v5;
    void *v7, *v10, *v14, *v20;
    struct s_142275af0_32 *v12, *v13;
    struct s_142275af0_33 *v16;
    struct s_142275af0_34 *v18;

    v1 = *(uint32_u *)&g_14abcda98;
    if (v1 == 0) {
        v2 = (uint32_t)sub_1400f6200(10);
        *(uint32_u *)&g_14abcda98 = v2;
        *(uint64_u *)&g_14abcda90 = sub_144f97130(v2 > -1 ? (uint64_t)(uint32_t)v2 << 3 : 0xffffffffffffffff);
        if (v2 != 0) {
            v3 = 0;
            do {
                *(uint64_u *)(*(uint64_u *)&g_14abcda90 + (v3 << 3)) = 0;
                v3 = v3 + 1;
            } while ((uint32_t)v2 != v3);
        }
        *(uint8_t *)&g_14abcdab0 = 1;
        v4 = v2;
        v5 = 0;
    } else {
        v4 = v1;
        v5 = *(uint8_t *)&g_14abcdab0 == 0;
    }
    v6 = *(uint32_u *)&g_14abcdaa0 + 1;
    *(uint32_u *)&g_14abcdaa0 = v6;
    if (v6 != v4 || v5 != 0) {
        v7 = *(ptr_u *)&g_14abcda90;
    } else {
        v8 = (uint32_t)sub_1400f6200(v4);
        v9 = (uint64_t)v8 << 3;
        v7 = (void *)sub_144f97130((int32_t)v8 > -1 ? v9 : 0xffffffffffffffff);
        memset(v7, 0, v9);
        v10 = *(ptr_u *)&g_14abcda90;
        if (v4 != 0) {
            v11 = 0;
            do {
                v12 = *(ptr_u *)(v10 + (v11 << 3));
                while (v12 != NULL) {
                    v13 = (struct s_142275af0_32 *)v12->f0x10_64;
                    v14 = v7 + ((uint64_t)(v12->f0x0_32 % v8) << 3);
                    v12->f0x10_64 = *(uint64_u *)v14;
                    *(ptr_u *)v14 = v12;
                    v12 = v13;
                }
                v11 = v11 + 1;
            } while (v11 != v4);
        }
        *(uint32_u *)&g_14abcda98 = v8;
        if (v10 == NULL) {
            v15 = v8;
        } else {
            sub_144d9c130(v10);
            v15 = *(uint32_u *)&g_14abcda98;
        }
        *(ptr_u *)&g_14abcda90 = v7;
        v4 = v15;
    }
    v17 = *(uint32_u *)a1 % v4;
    v16 = *(ptr_u *)&g_14abcdaa8;
    if (v16 == NULL) {
        v18 = NULL;
    } else {
        v18 = (struct s_142275af0_34 *)v16->f0x10_64;
        if (v18 == NULL) {
            __trap("bp");
        }
        v19 = *(uint64_u *)(v7 + (v17 << 3));
        v16->f0x10_64 = v18->f0x0_64;
        v16->f0x8_32 = v16->f0x8_32 + 1;
        v18->f0x0_32 = *(uint32_u *)a1;
        sub_1454b5ec0((void *)v18 + 4, a2);
        v18->f0x8_8 = a2->f0x4_8;
        v18->f0xc_32 = a2->f0x8_32;
        v18->f0x10_64 = v19;
    }
    v20 = *(ptr_u *)&g_14abcda90;
    *(ptr_u *)(v20 + (v17 << 3)) = v18;
    return v20;
}

int32_t sub_142275ca0(struct s_142275ca0_0 *a1)
{
    struct s_142275ca0_32 *v1;
    uint16_t v2;
    void *v3;
    uint64_t v4;
    uint32_t v5;
    struct s_142275ca0_33 *v6;

    v1 = (struct s_142275ca0_32 *)a1->f0x8_64;
    if (v1 != NULL) {
        return v1->f0x30_32;
    }
    v2 = a1->f0x18_16;
    if (v2 == 0) {
        return 0;
    }
    v3 = (void *)a1->f0x10_64;
    v4 = 0;
    v5 = 0;
    do {
        v6 = *(ptr_u *)(v3 + (v4 << 3));
        if (v6 != NULL) {
            v5 = v5 + v6->f0x10_16;
        }
        v4 = v4 + 1;
    } while (v2 != v4);
    return v5;
}

void sub_142275ce0(uint32_t a1, struct s_142275ce0_1 *a2, uint32_t a3)
{
    struct s_142275ce0_32 *v1;
    uint32_t v2, v4, v6, v8, v11, v12, v15, v17, v19, v26;
    struct s_142275ce0_33 *v3;
    void *v5, *v18, *v21, *v25;
    struct s_142275ce0_34 *v7;
    uint16_t v9;
    uint64_t v10, v14, v20, v22, v27, v30;
    int32_t v13;
    uint8_t v16;
    struct s_142275ce0_35 *v23, *v24;
    struct s_142275ce0_36 *v28;
    struct s_142275ce0_37 *v29;

    if (a1 == 0) {
        return;
    }
    if (a2 == NULL || a2->f0x30_32 != a1) {
        a2 = (struct s_142275ce0_1 *)sub_140c05930(a1);
        if (a2 == NULL) {
            return;
        }
    }
    v1 = *(ptr_u *)&g_149fefaf0;
    v2 = v1->f0x28_32;
    if (v2 != 0) {
        v3 = *(ptr_u *)(v1->f0x20_64 + ((uint64_t)(a1 % v2) << 3));
        for (; v3 != NULL; v3 = v3->f0x10_64) {
            if (v3->f0x0_32 == a1) {
                v4 = atomic_add32((uint64_t)&v3->f0x8_32, 1);
                return;
            }
        }
    }
    v5 = (void *)v1 + 80;
    sub_140004b40(v5);
    v6 = v1->f0x28_32;
    if (v6 != 0) {
        v7 = *(ptr_u *)(v1->f0x20_64 + ((uint64_t)(a1 % v6) << 3));
        for (; v7 != NULL; v7 = v7->f0x10_64) {
            if (v7->f0x0_32 == a1) {
                v8 = atomic_add32((uint64_t)&v7->f0x8_32, 1);
                sub_144d9dab0(v5); return;
            }
        }
    }
    sub_142275410(a2);
    v9 = a2->f0x28_16;
    if (v9 != 0) {
        v10 = 0;
        do {
            sub_142275f70(*(uint32_u *)(a2->f0x20_64 + (v10 << 2)), a3);
            v10 = v10 + 1;
        } while (v9 != v10);
    }
    v11 = a2->f0x40_32;
    if (v11 != 0) {
        sub_142275ce0(v11, 0, (__clobbered_r8 & 0xffffffffffff0000) | 0xffff);
    }
    v12 = v1->f0x28_32;
    if (!(v12 == 0)) {
        v15 = v12;
        v16 = v1->f0x40_8 == 0;
    } else {
        v13 = (uint32_t)sub_1400f6200(10);
        v1->f0x28_32 = v13;
        v1->f0x20_64 = sub_144f97130(v13 > -1 ? (uint64_t)(uint32_t)v13 << 3 : 0xffffffffffffffff);
        if (v13 != 0) {
            v14 = 0;
            do {
                *(uint64_u *)(v1->f0x20_64 + (v14 << 3)) = 0;
                v14 = v14 + 1;
            } while ((uint32_t)v13 != v14);
        }
        v1->f0x40_8 = 1;
        v15 = v13;
        v16 = 0;
    }
    v17 = v1->f0x30_32 + 1;
    v1->f0x30_32 = v17;
    if (v17 != v15 || v16 != 0) {
        v18 = (void *)v1->f0x20_64;
    } else {
        v19 = (uint32_t)sub_1400f6200(v15);
        v20 = (uint64_t)v19 << 3;
        v18 = (void *)sub_144f97130((int32_t)v19 > -1 ? v20 : 0xffffffffffffffff);
        memset(v18, 0, v20);
        v21 = (void *)v1->f0x20_64;
        if (v15 != 0) {
            v22 = 0;
            do {
                v23 = *(ptr_u *)(v21 + (v22 << 3));
                while (v23 != NULL) {
                    v24 = (struct s_142275ce0_35 *)v23->f0x10_64;
                    v25 = v18 + ((uint64_t)(v23->f0x0_32 % v19) << 3);
                    v23->f0x10_64 = *(uint64_u *)v25;
                    *(ptr_u *)v25 = v23;
                    v23 = v24;
                }
                v22 = v22 + 1;
            } while (v22 != v15);
        }
        v1->f0x28_32 = v19;
        if (v21 == NULL) {
            v26 = v19;
        } else {
            sub_144d9c130(v21);
            v26 = v1->f0x28_32;
        }
        v1->f0x20_64 = (uint64_t)v18;
        v15 = v26;
    }
    v27 = a1 % v15;
    v28 = (struct s_142275ce0_36 *)v1->f0x38_64;
    if (v28 == NULL) {
        v29 = NULL;
    } else {
        v29 = (struct s_142275ce0_37 *)v28->f0x10_64;
        if (v29 == NULL) {
            __trap("bp");
        }
        v30 = *(uint64_u *)(v18 + (v27 << 3));
        v28->f0x10_64 = v29->f0x0_64;
        v28->f0x8_32 = v28->f0x8_32 + 1;
        v29->f0x0_32 = a1;
        v29->f0x4_64 = 0x100000000;
        v29->f0xc_8 = 0;
        v29->f0x10_64 = v30;
    }
    *(ptr_u *)(v1->f0x20_64 + (v27 << 3)) = v29;
    sub_144d9dab0(v5); return;
}

void sub_142275f70(uint32_t a1, uint32_t a2)
{
    uint32_t v1, v3, v4, v6, v7, v9, v11, v12, v13, v14, v15;
    struct s_142275f70_32 *v2;
    struct s_142275f70_33 *v5;
    void *v8, *v10;
    uint32_t local_34;
    uint32_t local_30;
    uint8_t local_2c[12];

    if (a1 == 0) {
        return;
    }
    local_34 = a1;
    v1 = *(uint32_u *)&g_14abcdb50;
    if (v1 != 0) {
        v2 = *(ptr_u *)(*(uint64_u *)&g_14abcdb48 + ((uint64_t)(a1 % v1) << 3));
        for (; v2 != NULL; v2 = v2->f0x10_64) {
            if (__builtin_expect(!!(v2->f0x0_32 == a1), 0)) {
                v3 = atomic_add32((uint64_t)&v2->f0xc_32, 1);
                return;
            }
        }
    }
    sub_140004b40(&g_14abcdb78);
    v4 = *(uint32_u *)&g_14abcdb50;
    if (v4 != 0) {
        v5 = *(ptr_u *)(*(uint64_u *)&g_14abcdb48 + ((uint64_t)(a1 % v4) << 3));
        for (; v5 != NULL; v5 = v5->f0x10_64) {
            if (v5->f0x0_32 == a1) {
                v6 = atomic_add32((uint64_t)&v5->f0xc_32, 1);
                sub_144d9dab0(&g_14abcdb78);
                return;
            }
        }
    }
    v7 = *(uint32_u *)(*(uint64_u *)&g_14a955208 + ((uint64_t)(a1 % *(uint32_u *)&g_14a955210) << 2));
    if (v7 != -1) {
        v8 = *(ptr_u *)&g_14a9551f8;
        v9 = v7;
        for (;;) {
            v10 = v8 + (uint64_t)v9 * 12;
            if (*(uint32_u *)v10 == a1) break;
            v11 = *(uint32_u *)(v10 + 8);
            if (v11 == -1) {
                sub_144d9dab0(&g_14abcdb78);
                return;
            }
            v9 = v11;
        }
        v12 = *(uint32_u *)(v10 + 4);
        if (v12 != -1) {
            v13 = v12 & 0x3fffff;
            if (v13 != 0x3fffff) {
                v14 = *(uint32_u *)&g_14a955184;
                v15 = ((v14 & 0x3f) << 22) | v13;
                sub_144d9edb0(*(uint32_u *)&g_14a955180, &local_30, v15);
                sub_144e701f0(local_2c, local_30);
                if (*(uint16_u *)local_2c != 0xffff) {
                    sub_142bad840(local_2c);
                    *(uint32_u *)&local_2c[8] = 1;
                    sub_141fca7c0(local_2c, v15, v14, (uint16_t)a2 != 0xffff ? a2 : 17);
                    sub_142badf30(&local_34);
                    sub_142276100(&local_34, local_2c);
                    sub_144fefc30(local_2c);
                }
            }
        }
    }
    sub_144d9dab0(&g_14abcdb78);
    return;
}

void *sub_142276100(void *a1, struct s_142276100_1 *a2)
{
    uint32_t v1, v4, v6, v8, v15;
    int32_t v2;
    uint64_t v3, v9, v11, v17, v19;
    uint8_t v5;
    void *v7, *v10, *v14, *v20;
    struct s_142276100_32 *v12, *v13;
    struct s_142276100_33 *v16;
    struct s_142276100_34 *v18;

    v1 = *(uint32_u *)&g_14abcdb50;
    if (v1 == 0) {
        v2 = (uint32_t)sub_1400f6200(10);
        *(uint32_u *)&g_14abcdb50 = v2;
        *(uint64_u *)&g_14abcdb48 = sub_144f97130(v2 > -1 ? (uint64_t)(uint32_t)v2 << 3 : 0xffffffffffffffff);
        if (v2 != 0) {
            v3 = 0;
            do {
                *(uint64_u *)(*(uint64_u *)&g_14abcdb48 + (v3 << 3)) = 0;
                v3 = v3 + 1;
            } while ((uint32_t)v2 != v3);
        }
        *(uint8_t *)&g_14abcdb68 = 1;
        v4 = v2;
        v5 = 0;
    } else {
        v4 = v1;
        v5 = *(uint8_t *)&g_14abcdb68 == 0;
    }
    v6 = *(uint32_u *)&g_14abcdb58 + 1;
    *(uint32_u *)&g_14abcdb58 = v6;
    if (v6 != v4 || v5 != 0) {
        v7 = *(ptr_u *)&g_14abcdb48;
    } else {
        v8 = (uint32_t)sub_1400f6200(v4);
        v9 = (uint64_t)v8 << 3;
        v7 = (void *)sub_144f97130((int32_t)v8 > -1 ? v9 : 0xffffffffffffffff);
        memset(v7, 0, v9);
        v10 = *(ptr_u *)&g_14abcdb48;
        if (v4 != 0) {
            v11 = 0;
            do {
                v12 = *(ptr_u *)(v10 + (v11 << 3));
                while (v12 != NULL) {
                    v13 = (struct s_142276100_32 *)v12->f0x10_64;
                    v14 = v7 + ((uint64_t)(v12->f0x0_32 % v8) << 3);
                    v12->f0x10_64 = *(uint64_u *)v14;
                    *(ptr_u *)v14 = v12;
                    v12 = v13;
                }
                v11 = v11 + 1;
            } while (v11 != v4);
        }
        *(uint32_u *)&g_14abcdb50 = v8;
        if (v10 == NULL) {
            v15 = v8;
        } else {
            sub_144d9c130(v10);
            v15 = *(uint32_u *)&g_14abcdb50;
        }
        *(ptr_u *)&g_14abcdb48 = v7;
        v4 = v15;
    }
    v17 = *(uint32_u *)a1 % v4;
    v16 = *(ptr_u *)&g_14abcdb60;
    if (v16 == NULL) {
        v18 = NULL;
    } else {
        v18 = (struct s_142276100_34 *)v16->f0x10_64;
        if (v18 == NULL) {
            __trap("bp");
        }
        v19 = *(uint64_u *)(v7 + (v17 << 3));
        v16->f0x10_64 = v18->f0x0_64;
        v16->f0x8_32 = v16->f0x8_32 + 1;
        v18->f0x0_32 = *(uint32_u *)a1;
        sub_1454b5ec0((void *)v18 + 4, a2);
        v18->f0x8_8 = a2->f0x4_8;
        v18->f0xc_32 = a2->f0x8_32;
        v18->f0x10_64 = v19;
    }
    v20 = *(ptr_u *)&g_14abcdb48;
    *(ptr_u *)(v20 + (v17 << 3)) = v18;
    return v20;
}

void sub_1422762b0(uint32_t a1, struct s_1422762b0_1 *a2, uint32_t a3)
{
    struct s_1422762b0_32 *v1;
    uint32_t v2, v4, v6, v7, v10, v12, v13, v14, v16, v18, v20, v22, v25, v26, v27, v31, v32, v33, v35,
        v38, v39, v40, v43, v45, v47, v54;
    void *v3, *v8, *v11, *v21, *v30, *v37, *v46, *v49, *v53;
    uint128_t v5, v9;
    uint64_t v15, v23, v29, v34, v36, v42, v48, v50, v55, v58;
    struct s_1422762b0_33 *v17;
    struct s_1422762b0_34 *v19;
    struct s_1422762b0_35 *v24;
    struct s_1422762b0_36 *v28;
    int32_t v41;
    uint8_t v44;
    struct s_1422762b0_38 *v51, *v52;
    struct s_1422762b0_39 *v56;
    struct s_1422762b0_40 *v57;
    uint64_t local_48;

    if (a1 == 0) {
        return;
    }
    if (a2 == NULL || *(uint32_u *)((void *)a2 - 4) != a1) {
        v1 = *(ptr_u *)&g_14ab73ae8;
        v2 = v1->f0x20_32;
        if (v2 == 0) {
            return;
        }
        v3 = (void *)v1->f0x28_64;
        v4 = v2 - 1;
        v5 = (uint8_t)a1 & 0x7f;
        v6 = a1 >> 7;
        for (;;) {
            v7 = v6 & v4;
            v8 = v3 + (uint64_t)v7 * 272;
            v9 = *(uint128_t *)v8;
            v10 = movemask8x16(v_eq8x16(v9, v_shuffle8x16(v5, v5, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
            if (v10 != 0) {
                v11 = v8 + 16;
                v12 = (uint16_t)v10;
                do {
                    v13 = ctz32(v12);
                    if (*(uint32_u *)(v11 + (v13 << 4)) != a1) goto continue_142276346;
                    v14 = (v7 << 4) | v13;
                    v15 = v14 != -1 ? ((v13 & 0xf) << 4) + ((uint64_t)v3 + (uint64_t)(v14 >> 4) * 272) + 16 : 0;
                    if (v14 == -1) {
                        return;
                    }
                    a2 = (struct s_1422762b0_1 *)(v15 + 4);
                    goto break_b13;
                continue_142276346:
                    v16 = (v12 - 1) & v12;
                    v12 = v16;
                } while (v12 != 0);
            }
            if (movemask8x16(v_select8x16(v9, v_neg8x16(v9), v9) & v_ne8x16(v9, 0)) != 0) {
                return;
            }
            v6 = v7 + 1;
        }
    }
break_b13:
    v17 = *(ptr_u *)&g_14ab7f640;
    v18 = v17->f0x28_32;
    if (v18 != 0) {
        v19 = *(ptr_u *)(v17->f0x20_64 + ((uint64_t)(a1 % v18) << 3));
        for (; v19 != NULL; v19 = v19->f0x10_64) {
            if (v19->f0x0_32 == a1) {
                v20 = atomic_add32((uint64_t)&v19->f0x8_32, 1);
                return;
            }
        }
    }
    v21 = (void *)v17 + 80;
    sub_140004b40(v21);
    v22 = v17->f0x28_32;
    if (v22 == 0) {
        v23 = __clobbered_r8;
    } else {
        v23 = v17->f0x20_64;
        v24 = *(ptr_u *)(v23 + ((uint64_t)(a1 % v22) << 3));
        for (; v24 != NULL; v24 = v24->f0x10_64) {
            if (v24->f0x0_32 == a1) {
                v25 = atomic_add32((uint64_t)&v24->f0x8_32, 1);
                sub_144d9dab0(v21); return;
            }
        }
    }
    v26 = a2->f0x0_32;
    v27 = (v26 >> 23) & 0x7f;
    if (v27 == 0) {
        v28 = (struct s_1422762b0_36 *)(uint64_t)v26;
    } else {
        local_48 = (uint64_t)v21;
        v29 = 0;
        do {
            if ((a2->f0x0_32 & 0x3f800000) < 0x1800000) {
                v30 = (void *)a2 + 4;
            } else {
                v30 = (void *)(((uint64_t)a2->f0x4_32 << 2) + *(uint64_u *)(*(uint64_u *)&g_14ab73ae8 + 104));
            }
            sub_142276690(*(uint32_u *)(v30 + (v29 << 2)), a3);
            v29 = v29 + 1;
        } while (v27 != v29);
        v28 = (struct s_1422762b0_36 *)(uint64_t)a2->f0x0_32;
        v23 = __clobbered_r8;
    }
    if (((uint64_t)v28 >> 30) & 1) {
        v28 = *(ptr_u *)&g_14ab73ae8;
        v31 = v28->f0x30_32;
        if (v31 != 0) {
            v32 = *(uint32_u *)((void *)a2 - 4);
            if (v32 != 0) {
                v28 = (struct s_1422762b0_36 *)v28->f0x38_64;
                v33 = v31 - 1;
                v34 = v33 & v32;
                v35 = *(uint32_u *)((void *)v28 + (v34 << 3));
                v36 = (v23 & 0xffffffffffffff00) | (uint8_t)(v35 != 0);
                if (__builtin_expect(!!(v35 != 0 && v35 != v32), 1)) {
                    v37 = (void *)v28 + 8;
                    do {
                        v34 = (uint32_t)(((uint64_t)v37 + (v34 << 3) - (uint64_t)v28) >> 3) & v33;
                        v38 = *(uint32_u *)((void *)v28 + (v34 << 3));
                        v36 = (v36 & 0xffffffffffffff00) | (uint8_t)(v38 != 0);
                    } while (v38 != 0 && v38 != v32);
                }
                if ((uint8_t)v36 != 0) {
                    v39 = *(uint32_u *)((void *)v28 + (v34 << 3) + 4);
                    if (v39 != 0) {
                        ((void (*)(FD_ANYARGS))sub_1422762b0)(v39, 0, (v36 & 0xffffffffffff0000) | 0xffff,   &v28);
                    }
                }
            }
        }
    }
    v40 = v17->f0x28_32;
    if (!(v40 == 0)) {
        v43 = v40;
        v44 = v17->f0x40_8 == 0;
    } else {
        v41 = (uint32_t)sub_1400f6200(10);
        v17->f0x28_32 = v41;
        v17->f0x20_64 = sub_144f97130(v41 > -1 ? (uint64_t)(uint32_t)v41 << 3 : 0xffffffffffffffff);
        if (v41 != 0) {
            v42 = 0;
            do {
                *(uint64_u *)(v17->f0x20_64 + (v42 << 3)) = 0;
                v42 = v42 + 1;
            } while ((uint32_t)v41 != v42);
        }
        v17->f0x40_8 = 1;
        v43 = v41;
        v44 = 0;
    }
    v45 = v17->f0x30_32 + 1;
    v17->f0x30_32 = v45;
    if (v45 != v43 || v44 != 0) {
        v46 = (void *)v17->f0x20_64;
    } else {
        v47 = (uint32_t)sub_1400f6200(v43);
        v48 = (uint64_t)v47 << 3;
        v46 = (void *)sub_144f97130((int32_t)v47 > -1 ? v48 : 0xffffffffffffffff);
        memset(v46, 0, v48);
        v49 = (void *)v17->f0x20_64;
        if (v43 != 0) {
            v50 = 0;
            do {
                v51 = *(ptr_u *)(v49 + (v50 << 3));
                while (v51 != NULL) {
                    v52 = (struct s_1422762b0_38 *)v51->f0x10_64;
                    v53 = v46 + ((uint64_t)(v51->f0x0_32 % v47) << 3);
                    v51->f0x10_64 = *(uint64_u *)v53;
                    *(ptr_u *)v53 = v51;
                    v51 = v52;
                }
                v50 = v50 + 1;
            } while (v50 != v43);
        }
        v17->f0x28_32 = v47;
        if (v49 == NULL) {
            v54 = v47;
        } else {
            sub_144d9c130(v49);
            v54 = v17->f0x28_32;
        }
        v17->f0x20_64 = (uint64_t)v46;
        v43 = v54;
    }
    v55 = a1 % v43;
    v56 = (struct s_1422762b0_39 *)v17->f0x38_64;
    if (v56 == NULL) {
        v57 = NULL;
    } else {
        v57 = (struct s_1422762b0_40 *)v56->f0x10_64;
        if (v57 == NULL) {
            __trap("bp");
        }
        v58 = *(uint64_u *)(v46 + (v55 << 3));
        v56->f0x10_64 = v57->f0x0_64;
        v56->f0x8_32 = v56->f0x8_32 + 1;
        v57->f0x0_32 = a1;
        v57->f0x4_64 = 0x100000000;
        v57->f0xc_8 = 0;
        v57->f0x10_64 = v58;
    }
    *(ptr_u *)(v17->f0x20_64 + (v55 << 3)) = v57;
    sub_144d9dab0(v21); return;
}

void sub_142276690(uint32_t a1, uint32_t a2)
{
    uint32_t v1, v2, v4, v5, v7, v8, v10, v12, v13, v14, v15, v16, v17;
    struct s_142276690_32 *v3;
    struct s_142276690_33 *v6;
    void *v9, *v11;
    uint32_t local_3c;
    uint8_t local_38[8];
    uint32_t local_30;
    uint32_t local_2c;

    if (a1 == 0) {
        return;
    }
    sub_142bae1e0(local_38, a1);
    v1 = *(uint32_u *)local_38;
    v2 = *(uint32_u *)&g_14abcd880;
    local_3c = v1;
    if (v2 != 0) {
        v3 = *(ptr_u *)(*(uint64_u *)&g_14abcd878 + ((uint64_t)(v1 % v2) << 3));
        for (; v3 != NULL; v3 = v3->f0x10_64) {
            if (v1 == v3->f0x0_32) {
                v4 = atomic_add32((uint64_t)&v3->f0x8_32, 1);
                return;
            }
        }
    }
    sub_140004b40(&g_14abcd8a8);
    v5 = *(uint32_u *)&g_14abcd880;
    if (v5 != 0) {
        v6 = *(ptr_u *)(*(uint64_u *)&g_14abcd878 + ((uint64_t)(v1 % v5) << 3));
        for (; v6 != NULL; v6 = v6->f0x10_64) {
            if (v1 == v6->f0x0_32) {
                v7 = atomic_add32((uint64_t)&v6->f0x8_32, 1);
                sub_144d9dab0(&g_14abcd8a8);
                return;
            }
        }
    }
    v8 = *(uint32_u *)(*(uint64_u *)&g_14ab3ce88 + ((uint64_t)(v1 % *(uint32_u *)&g_14ab3ce90) << 2));
    if (v8 != -1) {
        v9 = *(ptr_u *)&g_14ab3ce78;
        v10 = v8;
        for (;;) {
            v11 = v9 + (uint64_t)v10 * 12;
            if (*(uint32_u *)v11 == v1) break;
            v12 = *(uint32_u *)(v11 + 8);
            if (v12 == -1) {
                sub_144d9dab0(&g_14abcd8a8);
                return;
            }
            v10 = v12;
        }
        v13 = *(uint32_u *)(v11 + 4);
        if (v13 != -1) {
            v14 = v13 & 0x3fffff;
            if (v14 != 0x3fffff) {
                v15 = *(uint32_u *)&g_14ab3ce04;
                v16 = ((v15 & 0x3f) << 22) | v14;
                sub_144d9edb0(*(uint32_u *)&g_14ab3ce00, &local_30, v16);
                sub_144e701f0(local_38, local_30);
                if (*(uint16_u *)local_38 != 0xffff) {
                    *(uint64_u *)local_38 = 0x10fffffff;
                    v17 = (uint16_t)a2 != 0xffff ? a2 : 17;
                    sub_1451d0a60(&local_2c, v16, v15);
                    sub_144fefc40(local_38, local_2c, v17);
                    sub_142276830(&local_3c, local_38);
                    sub_144fefc30(local_38);
                }
            }
        }
    }
    sub_144d9dab0(&g_14abcd8a8);
    return;
}

void *sub_142276830(void *a1, struct s_142276830_1 *a2)
{
    uint32_t v1, v4, v6, v8, v15;
    int32_t v2;
    uint64_t v3, v9, v11, v17, v19;
    uint8_t v5;
    void *v7, *v10, *v14, *v20;
    struct s_142276830_32 *v12, *v13;
    struct s_142276830_33 *v16;
    struct s_142276830_34 *v18;

    v1 = *(uint32_u *)&g_14abcd880;
    if (v1 == 0) {
        v2 = (uint32_t)sub_1400f6200(10);
        *(uint32_u *)&g_14abcd880 = v2;
        *(uint64_u *)&g_14abcd878 = sub_144f97130(v2 > -1 ? (uint64_t)(uint32_t)v2 << 3 : 0xffffffffffffffff);
        if (v2 != 0) {
            v3 = 0;
            do {
                *(uint64_u *)(*(uint64_u *)&g_14abcd878 + (v3 << 3)) = 0;
                v3 = v3 + 1;
            } while ((uint32_t)v2 != v3);
        }
        *(uint8_t *)&g_14abcd898 = 1;
        v4 = v2;
        v5 = 0;
    } else {
        v4 = v1;
        v5 = *(uint8_t *)&g_14abcd898 == 0;
    }
    v6 = *(uint32_u *)&g_14abcd888 + 1;
    *(uint32_u *)&g_14abcd888 = v6;
    if (v6 != v4 || v5 != 0) {
        v7 = *(ptr_u *)&g_14abcd878;
    } else {
        v8 = (uint32_t)sub_1400f6200(v4);
        v9 = (uint64_t)v8 << 3;
        v7 = (void *)sub_144f97130((int32_t)v8 > -1 ? v9 : 0xffffffffffffffff);
        memset(v7, 0, v9);
        v10 = *(ptr_u *)&g_14abcd878;
        if (v4 != 0) {
            v11 = 0;
            do {
                v12 = *(ptr_u *)(v10 + (v11 << 3));
                while (v12 != NULL) {
                    v13 = (struct s_142276830_32 *)v12->f0x10_64;
                    v14 = v7 + ((uint64_t)(v12->f0x0_32 % v8) << 3);
                    v12->f0x10_64 = *(uint64_u *)v14;
                    *(ptr_u *)v14 = v12;
                    v12 = v13;
                }
                v11 = v11 + 1;
            } while (v11 != v4);
        }
        *(uint32_u *)&g_14abcd880 = v8;
        if (v10 == NULL) {
            v15 = v8;
        } else {
            sub_144d9c130(v10);
            v15 = *(uint32_u *)&g_14abcd880;
        }
        *(ptr_u *)&g_14abcd878 = v7;
        v4 = v15;
    }
    v17 = *(uint32_u *)a1 % v4;
    v16 = *(ptr_u *)&g_14abcd890;
    if (v16 == NULL) {
        v18 = NULL;
    } else {
        v18 = (struct s_142276830_34 *)v16->f0x10_64;
        if (v18 == NULL) {
            __trap("bp");
        }
        v19 = *(uint64_u *)(v7 + (v17 << 3));
        v16->f0x10_64 = v18->f0x0_64;
        v16->f0x8_32 = v16->f0x8_32 + 1;
        v18->f0x0_32 = *(uint32_u *)a1;
        sub_1454b5ec0((void *)v18 + 4, a2);
        v18->f0x8_32 = a2->f0x4_32;
        v18->f0x10_64 = v19;
    }
    v20 = *(ptr_u *)&g_14abcd878;
    *(ptr_u *)(v20 + (v17 << 3)) = v18;
    return v20;
}

int8_t sub_1422769e0(uint64_t a1, void *a2, struct s_1422769e0_2 *a3)
{
    uint32_t v1, v2, v4, v6, v7, v8, v9;
    void *v3, *v5, *v12, *v14;
    uint64_t v10, v13;
    uint16_t v11;
    uint16_t local_38;
    uint32_t local_34;

    v1 = *(uint32_u *)a2;
    if (__builtin_expect(!!((uint8_t)sub_1422771b0(a3->f0x18_64, a3->f0x20_16, 0, v1) != 0), 0)) {
        return 1;
    }
    v2 = *(uint32_u *)(*(uint64_u *)&g_14ab3ce88 + ((uint64_t)(v1 % *(uint32_u *)&g_14ab3ce90) << 2));
    if (v2 == -1) {
        return 1;
    }
    v3 = *(ptr_u *)&g_14ab3ce78;
    v4 = v2;
    for (;;) {
        v5 = v3 + (uint64_t)v4 * 12;
        if (*(uint32_u *)v5 == v1) break;
        v6 = *(uint32_u *)(v5 + 8);
        if (v6 == -1) {
            return 1;
        }
        v4 = v6;
    }
    v7 = *(uint32_u *)(v5 + 4);
    if (v7 == -1) {
        return 1;
    }
    v8 = v7 & 0x3fffff;
    if (v8 == 0x3fffff) {
        return 1;
    }
    v9 = ((*(uint32_u *)&g_14ab3ce04 & 0x3f) << 22) | v8;
    sub_144d9edb0(*(uint32_u *)&g_14ab3ce00, &local_34, v9);
    sub_144e701f0(&local_38, local_34);
    if (local_38 == 0xffff) {
        return 1;
    }
    v10 = sub_142277350(*(uint64_u *)&g_14ab7f638, v1, v9);
    if (v10 == 0) {
        return 1;
    }
    v11 = a3->f0x20_16;
    v12 = (void *)a3->f0x18_64;
    if (v11 != a3->f0x22_16) {
        v13 = v11;
        v14 = v12;
    } else {
        v14 = (void *)sub_144d9c140(8, ((uint64_t)v11 << 3) + 128);
        if (__builtin_expect(!!(v11 != 0), 0)) {
            memcpy(v14, v12, (uint32_t)v11 << 3);
        }
        if (__builtin_expect(!!(v12 != NULL), 0)) {
            sub_144d9c130(v12);
        }
        a3->f0x22_16 = v11 + 16;
        a3->f0x18_64 = (uint64_t)v14;
        v13 = a3->f0x20_16;
    }
    a3->f0x20_16 = v13 + 1;
    *(uint64_u *)(v14 + ((uint64_t)(uint16_t)v13 << 3)) = v10;
    return 1;
}

int8_t sub_142276b50(void *a1, struct s_142276b50_1 *a2)
{
    uint32_t v1, v3, v4, v6, v8, v9, v10, v11, v20, v21, v23, v25, v26, v27, v28;
    void *v2, *v5, *v7, *v24;
    uint64_t v12, v15, v19, v32;
    uint16_t v13, v18, v30;
    struct s_142276b50_32 *v14, *v16, *v17, *v22, *v29, *v31, *v33;
    uint32_t local_58;
    uint8_t local_54[20];

    v1 = *(uint32_u *)a1;
    if (__builtin_expect(!!((uint8_t)sub_1422771b0(a2->f0x18_64, a2->f0x20_16, 1, v1) != 0), 0)) {
        return 1;
    }
    v2 = *(ptr_u *)&g_14a955208;
    *(uint64_u *)&local_54[12] = *(uint64_u *)&g_14ab7f638;
    v3 = *(uint32_u *)(v2 + ((uint64_t)(v1 % *(uint32_u *)&g_14a955210) << 2));
    if (v3 == -1) {
        v4 = v1;
    } else {
        v5 = *(ptr_u *)&g_14a9551f8;
        v6 = v3;
        for (;;) {
            v7 = v5 + (uint64_t)v6 * 12;
            if (*(uint32_u *)v7 == v1) break;
            v8 = *(uint32_u *)(v7 + 8);
            if (v8 == -1) {
                v4 = v1;
                goto L_b17;
            }
            v6 = v8;
        }
        v9 = *(uint32_u *)(v7 + 4);
        if (v9 == -1) {
            v4 = v1;
        } else {
            v10 = v9 & 0x3fffff;
            if (v10 == 0x3fffff) {
                v4 = v1;
            } else {
                v11 = ((*(uint32_u *)&g_14a955184 & 0x3f) << 22) | v10;
                sub_144d9edb0(*(uint32_u *)&g_14a955180, &local_58, v11);
                sub_144e701f0(local_54, local_58);
                if (*(uint16_u *)local_54 != 0xffff) {
                    v12 = sub_1422774c0(*(uint64_u *)&local_54[12], v1, v11);
                    if (v12 != 0) {
                        v13 = a2->f0x20_16;
                        v14 = (struct s_142276b50_32 *)a2->f0x18_64;
                        if (v13 != a2->f0x22_16) {
                            v15 = v13;
                            v16 = v14;
                        } else {
                            v16 = (struct s_142276b50_32 *)sub_144d9c140(8, ((uint64_t)v13 << 3) + 128);
                            if (__builtin_expect(!!(v13 != 0), 0)) {
                                memcpy(v16, v14, (uint32_t)v13 << 3);
                            }
                            if (v14 != NULL) {
                                sub_144d9c130(v14);
                            }
                            a2->f0x22_16 = v13 + 16;
                            a2->f0x18_64 = (uint64_t)v16;
                            v15 = a2->f0x20_16;
                        }
                        a2->f0x20_16 = v15 + 1;
                        *(uint64_u *)((void *)v16 + ((uint64_t)(uint16_t)v15 << 3)) = v12;
                    }
                }
                v4 = *(uint32_u *)a1;
            }
        }
    }
L_b17:
    v17 = (struct s_142276b50_32 *)sub_142bae130(v4);
    if (v17 == NULL) {
        return 1;
    }
    v18 = v17->f0x8_16;
    if (v18 == 0) {
        return 1;
    }
    v19 = 0;
    do {
        sub_140311360(&local_58, *(uint32_u *)(v17->f0x0_64 + (v19 << 2)));
        v20 = local_58;
        if ((uint8_t)sub_1422771b0(a2->f0x18_64, a2->f0x20_16, 0, v20) != 0) goto continue_b36;
        v21 = *(uint32_u *)(*(uint64_u *)&g_14ab3ce88 + ((uint64_t)(v20 % *(uint32_u *)&g_14ab3ce90) << 2));
        if (v21 == -1) goto continue_b36;
        v22 = *(ptr_u *)&g_14ab3ce78;
        v23 = v21;
        for (;;) {
            v24 = (void *)v22 + (uint64_t)v23 * 12;
            if (*(uint32_u *)v24 == v20) break;
            v25 = *(uint32_u *)(v24 + 8);
            if (v25 == -1) goto continue_b36;
            v23 = v25;
        }
        v26 = *(uint32_u *)(v24 + 4);
        if (v26 == -1) goto continue_b36;
        v27 = v26 & 0x3fffff;
        if (v27 == 0x3fffff) goto continue_b36;
        v28 = ((*(uint32_u *)&g_14ab3ce04 & 0x3f) << 22) | v27;
        sub_144d9edb0(*(uint32_u *)&g_14ab3ce00, &local_58, v28);
        sub_144e701f0(local_54, local_58);
        if (*(uint16_u *)local_54 == 0xffff) goto continue_b36;
        v29 = (struct s_142276b50_32 *)sub_142277350(*(uint64_u *)&local_54[12], v20, v28);
        if (v29 == NULL) goto continue_b36;
        v30 = a2->f0x20_16;
        v31 = (struct s_142276b50_32 *)a2->f0x18_64;
        if (v30 != a2->f0x22_16) {
            v32 = v30;
            v33 = v31;
        } else {
            *(uint64_u *)&local_54[4] = v30;
            v33 = (struct s_142276b50_32 *)sub_144d9c140(8, ((uint64_t)v30 << 3) + 128);
            if (__builtin_expect(!!(v30 != 0), 0)) {
                memcpy(v33, v31, (uint32_t)*(uint64_u *)&local_54[4] << 3);
            }
            if (v31 != NULL) {
                sub_144d9c130(v31);
            }
            a2->f0x22_16 = (uint32_t)*(uint64_u *)&local_54[4] + 16;
            a2->f0x18_64 = (uint64_t)v33;
            v32 = a2->f0x20_16;
        }
        a2->f0x20_16 = v32 + 1;
        *(ptr_u *)((void *)v33 + ((uint64_t)(uint16_t)v32 << 3)) = v29;
    continue_b36:
        v19 = v19 + 1;
    } while (v19 != v18);
    return 1;
}

int8_t sub_142276e80(void *a1, struct s_142276e80_1 *a2)
{
    uint32_t v1, v3, v4, v6, v8, v9, v10, v11, v20, v21, v23, v25, v26, v27, v28;
    void *v2, *v5, *v7, *v24;
    uint64_t v12, v15, v19, v32;
    uint16_t v13, v18, v30;
    struct s_142276e80_32 *v14, *v16, *v17, *v22, *v29, *v31, *v33;
    uint32_t local_58;
    uint8_t local_54[20];

    v1 = *(uint32_u *)a1;
    if (__builtin_expect(!!((uint8_t)sub_1422771b0(a2->f0x18_64, a2->f0x20_16, 2, v1) != 0), 0)) {
        return 1;
    }
    v2 = *(ptr_u *)&g_1493f36f8;
    *(uint64_u *)&local_54[12] = *(uint64_u *)&g_14ab7f638;
    v3 = *(uint32_u *)(v2 + ((uint64_t)(v1 % *(uint32_u *)&g_1493f3700) << 2));
    if (v3 == -1) {
        v4 = v1;
    } else {
        v5 = *(ptr_u *)&g_1493f36e8;
        v6 = v3;
        for (;;) {
            v7 = v5 + (uint64_t)v6 * 12;
            if (*(uint32_u *)v7 == v1) break;
            v8 = *(uint32_u *)(v7 + 8);
            if (v8 == -1) {
                v4 = v1;
                goto L_b17;
            }
            v6 = v8;
        }
        v9 = *(uint32_u *)(v7 + 4);
        if (v9 == -1) {
            v4 = v1;
        } else {
            v10 = v9 & 0x3fffff;
            if (v10 == 0x3fffff) {
                v4 = v1;
            } else {
                v11 = ((*(uint32_u *)&g_1493f3674 & 0x3f) << 22) | v10;
                sub_144d9edb0(*(uint32_u *)&g_1493f3670, &local_58, v11);
                sub_144e701f0(local_54, local_58);
                if (*(uint16_u *)local_54 != 0xffff) {
                    v12 = sub_142277210(*(uint64_u *)&local_54[12], v1, v11);
                    if (v12 != 0) {
                        v13 = a2->f0x20_16;
                        v14 = (struct s_142276e80_32 *)a2->f0x18_64;
                        if (v13 != a2->f0x22_16) {
                            v15 = v13;
                            v16 = v14;
                        } else {
                            v16 = (struct s_142276e80_32 *)sub_144d9c140(8, ((uint64_t)v13 << 3) + 128);
                            if (__builtin_expect(!!(v13 != 0), 0)) {
                                memcpy(v16, v14, (uint32_t)v13 << 3);
                            }
                            if (v14 != NULL) {
                                sub_144d9c130(v14);
                            }
                            a2->f0x22_16 = v13 + 16;
                            a2->f0x18_64 = (uint64_t)v16;
                            v15 = a2->f0x20_16;
                        }
                        a2->f0x20_16 = v15 + 1;
                        *(uint64_u *)((void *)v16 + ((uint64_t)(uint16_t)v15 << 3)) = v12;
                    }
                }
                v4 = *(uint32_u *)a1;
            }
        }
    }
L_b17:
    v17 = (struct s_142276e80_32 *)sub_142bada50(v4);
    if (v17 == NULL) {
        return 1;
    }
    v18 = v17->f0x8_16;
    if (v18 == 0) {
        return 1;
    }
    v19 = 0;
    do {
        sub_140311360(&local_58, *(uint32_u *)(v17->f0x0_64 + (v19 << 2)));
        v20 = local_58;
        if ((uint8_t)sub_1422771b0(a2->f0x18_64, a2->f0x20_16, 0, v20) != 0) goto continue_b36;
        v21 = *(uint32_u *)(*(uint64_u *)&g_14ab3ce88 + ((uint64_t)(v20 % *(uint32_u *)&g_14ab3ce90) << 2));
        if (v21 == -1) goto continue_b36;
        v22 = *(ptr_u *)&g_14ab3ce78;
        v23 = v21;
        for (;;) {
            v24 = (void *)v22 + (uint64_t)v23 * 12;
            if (*(uint32_u *)v24 == v20) break;
            v25 = *(uint32_u *)(v24 + 8);
            if (v25 == -1) goto continue_b36;
            v23 = v25;
        }
        v26 = *(uint32_u *)(v24 + 4);
        if (v26 == -1) goto continue_b36;
        v27 = v26 & 0x3fffff;
        if (v27 == 0x3fffff) goto continue_b36;
        v28 = ((*(uint32_u *)&g_14ab3ce04 & 0x3f) << 22) | v27;
        sub_144d9edb0(*(uint32_u *)&g_14ab3ce00, &local_58, v28);
        sub_144e701f0(local_54, local_58);
        if (*(uint16_u *)local_54 == 0xffff) goto continue_b36;
        v29 = (struct s_142276e80_32 *)sub_142277350(*(uint64_u *)&local_54[12], v20, v28);
        if (v29 == NULL) goto continue_b36;
        v30 = a2->f0x20_16;
        v31 = (struct s_142276e80_32 *)a2->f0x18_64;
        if (v30 != a2->f0x22_16) {
            v32 = v30;
            v33 = v31;
        } else {
            *(uint64_u *)&local_54[4] = v30;
            v33 = (struct s_142276e80_32 *)sub_144d9c140(8, ((uint64_t)v30 << 3) + 128);
            if (__builtin_expect(!!(v30 != 0), 0)) {
                memcpy(v33, v31, (uint32_t)*(uint64_u *)&local_54[4] << 3);
            }
            if (v31 != NULL) {
                sub_144d9c130(v31);
            }
            a2->f0x22_16 = (uint32_t)*(uint64_u *)&local_54[4] + 16;
            a2->f0x18_64 = (uint64_t)v33;
            v32 = a2->f0x20_16;
        }
        a2->f0x20_16 = v32 + 1;
        *(ptr_u *)((void *)v33 + ((uint64_t)(uint16_t)v32 << 3)) = v29;
    continue_b36:
        v19 = v19 + 1;
    } while (v19 != v18);
    return 1;
}

int8_t sub_1422771b0(void *a1, uint16_t a2, uint32_t a3, uint32_t a4)
{
    uint8_t v1;
    uint64_t v2, v3;
    struct s_1422771b0_32 *v4;

    if (a2 == 0) {
        v1 = 0;
    } else {
        v2 = a2;
        v3 = 1;
        v1 = 1;
        for (;;) {
            v4 = *(ptr_u *)(a1 + (v3 << 3) - 8);
            if (((v4->f0x0_32 >> 28) & 3) == a3 && v4->f0xc_32 == a4) {
                return v1 & 1;
            }
            v1 = v3 < v2;
            if (v3 != v2) {
                v3 = v3 + 1;
            } else {
                break;
            }
        }
    }
    return v1 & 1;
}

uint64_t sub_142277210(struct s_142277210_0 *a1, uint32_t a2, uint32_t a3)
{
    uint64_t v1, v7, v8, v9, v10, v13;
    uint32_t v2, v5, v12;
    struct s_142277210_32 *v3;
    struct s_142277210_34 *v4;
    struct s_142277210_33 *v6;
    bool v11;
    void *v14;
    uint64_t local_30;
    uint64_t local_28;

    v1 = (uint64_t)a2 | 0x200000000;
    local_28 = v1;
    v2 = a1->f0xa0_32;
    if (v2 != 0) {
        v3 = *(ptr_u *)(a1->f0x98_64 + ((v1 % v2) << 3));
        for (;;) {
            if (v3 == NULL) break;
            if (v1 == v3->f0x0_64) {
                v4 = (struct s_142277210_34 *)v3->f0x8_64;
                local_30 = (uint64_t)v4;
                if (v4 == NULL) goto L_14227726a;
                v5 = atomic_add32((uint64_t)&v4->f0x4_32, 1);
                return local_30;
            }
            v3 = (struct s_142277210_32 *)v3->f0x10_64;
        }
    }
    local_30 = 0;
L_14227726a:
    v6 = *(ptr_u *)&g_1474558f0;
    if (v6->f0xc_32 == v6->f0x10_32) {
        __trap("bp");
    }
    v7 = v6->f0x20_64;
    for (;;) {
        if ((uint32_t)v7 == 0xfffffe) break;
        v8 = (uint64_t)(uint32_t)v7 << 2;
        v9 = (*(uint32_u *)(v6->f0x28_64 + v8) & 0xffffff) | (v7 & 0xffffffff00000000);
        v10 = atomic_cas64((uint64_t)&v6->f0x20_64, v7, v9);
        v11 = v7 == v10;
        if (v7 == v10) {
            v12 = atomic_add32((uint64_t)&v6->f0x10_32, 1);
            v13 = v6->f0x28_64 + v8;
            *(uint32_u *)v13 = *(uint32_u *)v13 | v6->f0x30_32;
            v14 = (void *)v6->f0x0_64;
            if (v14 == NULL) break;
            v4 = v14 + v6->f0x8_32 * (uint32_t)v7;
            if (v6->f0x18_64 != 0) {
                sub_14004c030(v6, v4);
            }
            sub_142277480(v4, 2, a2, a3);
            local_30 = (uint64_t)v4;
            sub_1407d81a0((void *)a1 + 152, &local_28, &local_30);
            v5 = atomic_add32((uint64_t)&v4->f0x4_32, 1);
            return local_30;
        }
        v7 = v11 ? v7 : v10;
    }
    __trap("bp");
}

void *sub_142277350(struct s_142277350_0 *a1, uint32_t a2, uint32_t a3)
{
    uint64_t v1, v7, v8, v9, v10, v13;
    uint32_t v2, v5, v12;
    struct s_142277350_32 *v3;
    struct s_142277350_34 *v4;
    struct s_142277350_33 *v6;
    bool v11;
    void *v14;
    uint64_t local_30;
    uint64_t local_28;

    v1 = a2;
    local_28 = v1;
    v2 = a1->f0xa0_32;
    if (v2 != 0) {
        v3 = *(ptr_u *)(a1->f0x98_64 + ((uint64_t)(a2 % v2) << 3));
        for (;;) {
            if (v3 == NULL) break;
            if (v3->f0x0_64 == v1) {
                v4 = (struct s_142277350_34 *)v3->f0x8_64;
                local_30 = (uint64_t)v4;
                if (v4 == NULL) goto L_1422773a4;
                v5 = atomic_add32((uint64_t)&v4->f0x4_32, 1);
                return (void *)local_30;
            }
            v3 = (struct s_142277350_32 *)v3->f0x10_64;
        }
    }
    local_30 = 0;
L_1422773a4:
    v6 = *(ptr_u *)&g_1474558f0;
    if (v6->f0xc_32 == v6->f0x10_32) {
        __trap("bp");
    }
    v7 = v6->f0x20_64;
    for (;;) {
        if ((uint32_t)v7 == 0xfffffe) break;
        v8 = (uint64_t)(uint32_t)v7 << 2;
        v9 = (*(uint32_u *)(v6->f0x28_64 + v8) & 0xffffff) | (v7 & 0xffffffff00000000);
        v10 = atomic_cas64((uint64_t)&v6->f0x20_64, v7, v9);
        v11 = v7 == v10;
        if (v7 == v10) {
            v12 = atomic_add32((uint64_t)&v6->f0x10_32, 1);
            v13 = v6->f0x28_64 + v8;
            *(uint32_u *)v13 = *(uint32_u *)v13 | v6->f0x30_32;
            v14 = (void *)v6->f0x0_64;
            if (v14 == NULL) break;
            v4 = v14 + v6->f0x8_32 * (uint32_t)v7;
            if (v6->f0x18_64 != 0) {
                sub_14004c030(v6, v4);
            }
            sub_142277480(v4, 0, a2, a3);
            local_30 = (uint64_t)v4;
            sub_1407d81a0((void *)a1 + 152, &local_28, &local_30);
            v5 = atomic_add32((uint64_t)&v4->f0x4_32, 1);
            return (void *)local_30;
        }
        v7 = v11 ? v7 : v10;
    }
    __trap("bp");
}

struct s_142277480_0 *sub_142277480(struct s_142277480_0 *a1, uint32_t a2, uint32_t a3, uint32_t a4)
{
    uint32_t v1;

    a1->f0x4_32 = 0;
    a1->f0x8_32 = a4;
    a1->f0xc_32 = a3;
    v1 = (a2 & 3) << 28;
    a1->f0x0_32 = (a1->f0x0_32 & 0x3ffffff) | v1;
    ((void (*)(FD_ANYARGS))sub_14555baf0)(a1, (uint8_t)v1);
    return a1;
}

uint64_t sub_1422774c0(struct s_1422774c0_0 *a1, uint32_t a2, uint32_t a3)
{
    uint64_t v1, v7, v8, v9, v10, v13;
    uint32_t v2, v5, v12;
    struct s_1422774c0_32 *v3;
    struct s_1422774c0_34 *v4;
    struct s_1422774c0_33 *v6;
    bool v11;
    void *v14;
    uint64_t local_30;
    uint64_t local_28;

    v1 = (uint64_t)a2 | 0x100000000;
    local_28 = v1;
    v2 = a1->f0xa0_32;
    if (v2 != 0) {
        v3 = *(ptr_u *)(a1->f0x98_64 + ((v1 % v2) << 3));
        for (;;) {
            if (v3 == NULL) break;
            if (v1 == v3->f0x0_64) {
                v4 = (struct s_1422774c0_34 *)v3->f0x8_64;
                local_30 = (uint64_t)v4;
                if (v4 == NULL) goto L_14227751a;
                v5 = atomic_add32((uint64_t)&v4->f0x4_32, 1);
                return local_30;
            }
            v3 = (struct s_1422774c0_32 *)v3->f0x10_64;
        }
    }
    local_30 = 0;
L_14227751a:
    v6 = *(ptr_u *)&g_1474558f0;
    if (v6->f0xc_32 == v6->f0x10_32) {
        __trap("bp");
    }
    v7 = v6->f0x20_64;
    for (;;) {
        if ((uint32_t)v7 == 0xfffffe) break;
        v8 = (uint64_t)(uint32_t)v7 << 2;
        v9 = (*(uint32_u *)(v6->f0x28_64 + v8) & 0xffffff) | (v7 & 0xffffffff00000000);
        v10 = atomic_cas64((uint64_t)&v6->f0x20_64, v7, v9);
        v11 = v7 == v10;
        if (v7 == v10) {
            v12 = atomic_add32((uint64_t)&v6->f0x10_32, 1);
            v13 = v6->f0x28_64 + v8;
            *(uint32_u *)v13 = *(uint32_u *)v13 | v6->f0x30_32;
            v14 = (void *)v6->f0x0_64;
            if (v14 == NULL) break;
            v4 = v14 + v6->f0x8_32 * (uint32_t)v7;
            if (v6->f0x18_64 != 0) {
                sub_14004c030(v6, v4);
            }
            sub_142277480(v4, 1, a2, a3);
            local_30 = (uint64_t)v4;
            sub_1407d81a0((void *)a1 + 152, &local_28, &local_30);
            v5 = atomic_add32((uint64_t)&v4->f0x4_32, 1);
            return local_30;
        }
        v7 = v11 ? v7 : v10;
    }
    __trap("bp");
}

void sub_142277600(uint32_t a1, uint64_t a2, uint64_t a3, uint64_t a4)
{
    struct s_142277600_32 *v1;
    uint16_t v2;
    void *v3;
    uint64_t v4;
    struct s_142277600_33 *v5;
    uint32_t local_2c;

    v1 = *(ptr_u *)&g_14a02df80;
    v2 = v1->f0x220_16;
    if (v2 == 0) {
        return;
    }
    v3 = (void *)v1->f0x218_64;
    v4 = (uint64_t)v2 + 1;
    do {
        v5 = *(ptr_u *)(v3 + (v4 << 3) - 16);
        if (v5 == NULL) goto continue_b4;
        sub_140003c10(v5->f0x8_64, &local_2c);
        if (local_2c == a1) {
            sub_1402d9100((void *)v5 + 8, a1, 7, (a4 & 0xffffffffffffff00) | 1, 0xffff);
            return;
        }
    continue_b4:
        v4 = v4 - 1;
    } while (v4 > 1);
    return;
}

uint64_t sub_142277690(uint32_t a1)
{
    struct s_142277690_32 *v1;
    uint16_t v2;
    void *v3;
    uint64_t v4;
    struct s_142277690_33 *v5;
    struct s_140003c10_0 *v6;
    uint32_t local_2c;

    v1 = *(ptr_u *)&g_14a02df80;
    v2 = v1->f0x220_16;
    if (v2 == 0) {
        return 0;
    }
    v3 = (void *)v1->f0x218_64;
    v4 = (uint64_t)v2 + 1;
    do {
        v5 = *(ptr_u *)(v3 + (v4 << 3) - 16);
        if (v5 == NULL) goto continue_1422776df;
        v6 = (struct s_140003c10_0 *)v5->f0x8_64;
        sub_140003c10(v6, &local_2c);
        if (__builtin_expect(!!(local_2c == a1), 1)) {
            return sub_14526ac00(v6);
        }
    continue_1422776df:
        v4 = v4 - 1;
    } while (v4 > 1);
    return 0;
}

uint64_t sub_142277710(uint32_t a1)
{
    struct s_142277710_32 *v1;
    int16_t v2;
    void *v3, *v8;
    int64_t v4;
    struct s_142277710_33 *v5;
    uint32_t v6, v9;
    struct s_142277710_34 *v7;
    uint32_t local_2c;

    v1 = *(ptr_u *)&g_14a02df80;
    v2 = v1->f0x220_16;
    if (v2 == 0) {
        return (uint64_t)v1;
    }
    v3 = (void *)v1->f0x218_64;
    v4 = (uint64_t)v2 - 1;
    for (;;) {
        v5 = *(ptr_u *)(v3 + (v4 << 3));
        if (v5 == NULL) goto continue_14227775f;
        v1 = (struct s_142277710_32 *)sub_140003c10(v5->f0x8_64, &local_2c);
        if (local_2c != a1) goto continue_14227775f;
        v6 = v5->f0x0_32;
        v5->f0x0_32 = v6 - 1;
        if (v6 != 1) {
            return (uint64_t)v1;
        }
        sub_144d9c190((void *)v5 + 8);
        sub_144d9c180((void *)v5 + 8);
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v5, 24);
        v7 = *(ptr_u *)&g_14a02df80;
        v8 = (void *)v7->f0x218_64;
        v9 = v7->f0x220_32 - 1;
        v7->f0x220_16 = v9;
        v1 = *(ptr_u *)(v8 + ((uint64_t)(v9 & 0xffff) << 3));
        *(ptr_u *)(v8 + ((uint64_t)((uint32_t)v4 & 0xffff) << 3)) = v1;
        return (uint64_t)v1;
    continue_14227775f:
        v1 = (struct s_142277710_32 *)(v4 - 1);
        if (v4 + 1 > 1) {
            v4 = (uint64_t)v1;
        } else {
            break;
        }
    }
    return (uint64_t)v1;
}

int32_t sub_1422777e0(void *a1, uint32_t a2, uint32_t a3, int32_t a4, uint32_t a5, uint8_t a6)
{
    uint64_t rbx;
    float v1;
    uint64_t v2, v9;
    uint8_t v3;
    uint32_t v4, v10, v11;
    void *v5;
    uint128_t v6;
    struct s_1422777e0_32 *v7;
    struct s_1422777e0_33 *v8;
    uint32_t local_4c;

    if (a3 != 0) {
        v1 = as_f32(a5);
        v2 = a2;
        v3 = a6;
        v4 = (rbx & 0xffffffffffffff00) | v3;
        v5 = (void *)g_147455790 + (v2 << 5);
        v6 = v_select32x4((uint128_t)(uint32_t)-(int32_t)(v1 < 0.0f), u128(0x3f8000003f800000, 0x3f8000003f800000), (uint128_t)as_u32(v1));
        sub_140004b40(v5);
        v7 = (struct s_1422777e0_32 *)sub_1422749d0(a1, a2, a3);
        if (v7 == NULL) {
            v8 = (struct s_1422777e0_33 *)sub_144f97130(24);
            sub_1452f06f0(v8);
            v8->f0x10_32 = v6;
            sub_1402d9100(v8, a3, (uint32_t)a4, v4, 0xffff);
            v9 = sub_14555b910(a1, a2, v8, v3);
        } else {
            if (as_f32((uint32_t)v6) > v7->f0x10_f32) {
                v7->f0x10_32 = v6;
            }
            if ((int8_t)v7->f0x8_8 < a4) {
                sub_145364dc0(v7, (uint32_t)a4);
            }
            if (v3 == 0) {
                v10 = 0;
                sub_144d9dab0(v5);
                return v10;
            }
            v11 = (int8_t)v7->f0x8_8;
            sub_140003c10(v7->f0x0_64, &local_4c);
            sub_1402d9100(v7, local_4c, v11, (__clobbered_r9 & 0xffffffffffffff00) | 1, 0xffff);
            v9 = sub_14526ac00(v7->f0x0_64);
        }
        v10 = v9;
        sub_144d9dab0(v5);
        return v10;
    }
    return 0;
}

int32_t sub_142277930(struct s_142277930_0 *a1, uint32_t a2, int32_t a3)
{
    uint32_t v1, v6;
    struct s_142277930_32 *v2;
    struct s_142277930_33 *v3;
    uint64_t v4;
    int32_t v5;
    uint32_t local_24;

    if (__builtin_expect(!!(a2 == 0), 0)) {
        v1 = 0;
    } else {
        sub_140004b40(&g_147455790);
        v2 = (struct s_142277930_32 *)sub_142274be0(a1->f0x18_64, a1->f0x20_32, a2);
        if (v2 == NULL) {
            v3 = (struct s_142277930_33 *)sub_144f97130(24);
            sub_1402d8ce0(v3);
            v3->f0x10_32 = 0x3f800000;
            sub_1402d8d00(v3, a2, (uint32_t)a3, (__clobbered_r9 & 0xffffffffffffff00) | 1, 0xffff);
            v4 = sub_142274c10(a1, v3);
        } else {
            if (1.0f > v2->f0x10_f32) {
                v2->f0x10_32 = 0x3f800000;
            }
            v5 = (int8_t)v2->f0x8_8;
            if (v5 >= a3) {
                v6 = v5;
            } else {
                sub_145002750(v2, (uint32_t)a3);
                v6 = (int8_t)v2->f0x8_8;
            }
            sub_14013ff40(v2->f0x0_64, &local_24);
            sub_1402d8d00(v2, local_24, v6, (__clobbered_r9 & 0xffffffffffffff00) | 1, 0xffff);
            v4 = sub_14526ac00(v2->f0x0_64);
        }
        sub_144d9dab0(&g_147455790);
        v1 = v4;
    }
    return v1;
}
