#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/animation/animation_1423ca960.h"
#include "americas/src/sub_story/game/streaming/streaming_140006180.h"
#include "americas/src/sub_story/game/audio/audio_14003bf10.h"
#include "americas/src/sub_story/game/audio/audio_14003c490.h"
#include "americas/src/sub_story/game/audio/audio_140040120.h"
#include "americas/src/sub_story/game/physics/physics_140051bc0.h"
#include "americas/src/sub_story/game/system/system_1400e8a70.h"
#include "americas/src/sub_story/game/system/system_14011f640.h"
#include "americas/src/sub_story/game/scene/scene_1401292b0.h"
#include "americas/src/sub_story/game/peds/peds_140229980.h"
#include "americas/src/sub_story/game/peds/peds_1402e3db0.h"
#include "americas/src/sub_story/game/system/system_140511a80.h"
#include "americas/src/sub_story/game/peds/peds_140804940.h"
#include "americas/src/sub_story/game/renderer/renderer_1413d46b0.h"
#include "americas/src/sub_story/game/peds/peds_14143ab20.h"
#include "americas/src/sub_story/game/vfx/vfx_141984fe0.h"
#include "americas/src/sub_story/game/script/script_141b507a0.h"
#include "americas/src/sub_story/game/streaming/streaming_141de6750.h"
#include "americas/src/sub_story/game/system/system_141f6e540.h"
#include "americas/src/sub_story/game/system/system_142217460.h"
#include "americas/src/sub_story/game/streaming/streaming_1423c2d20.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/script/script_144d9eda0.h"
#include "americas/src/sub_story/game/animation/animation_144d9edb0.h"
#include "americas/src/sub_story/game/animation/animation_144da2320.h"
#include "americas/src/sub_story/game/renderer/renderer_144da2360.h"
#include "americas/src/sub_story/game/network/network_144e4ba80.h"
#include "americas/src/sub_story/game/audio/audio_144eea0b0.h"
#include "americas/src/sub_story/game/animation/animation_144f665e0.h"
#include "americas/src/sub_story/game/animation/animation_144f66640.h"
#include "americas/src/sub_story/game/animation/animation_14503f4f0.h"
#include "americas/src/sub_story/game/task/ai_1451c6150.h"
#include "americas/src/sub_story/game/task/ai_1451c62e0.h"
#include "americas/src/sub_story/game/system/system_1451c9310.h"
#include "americas/src/sub_story/game/animation/animation_1451c93b0.h"
#include "americas/src/sub_story/game/system/system_145441be0.h"
#include "americas/src/sub_story/game/renderer/renderer_1455aaf20.h"
#include "americas/src/sub_story/game/physics/physics_1456eb0c0.h"

void sub_1423ca960(uint8_t a1)
{
    struct s_1423ca960_32 *v1;
    uint32_t v2, v12, v14;
    void *v3, *v10, *v11;
    struct s_1423ca960_33 *v4;
    struct s_1423ca960_34 *v5;
    struct s_1423ca960_35 *v6;
    struct s_1423ca960_36 *v7;
    uint64_t v8, v9;
    int64_t v13, v15, v17, v18, v19;
    bool v16, v20;
    uint64_t local_28;

    v1 = *(ptr_u *)&g_149c3b740;
    if (v1 == NULL || *(uint64_u *)&g_14a210d08 == -1) {
        return;
    }
    if (*(uint8_t *)&g_14a210d82 == 1 && a1 == 0) {
        sub_141984fe0(1); return;
    }
    v2 = v1->f0x8_32;
    if (v2 != 3) {
        sub_1408049f0(v1);
        sub_140511a80(v1);
    }
    v3 = *(ptr_u *)&g_14a210cc0;
    VCALL(v3, 9)(v3);
    sub_1423cb230();
    sub_141f6e540();
    sub_14143ab20(0);
    if (*(uint8_t *)&g_14a210d81 == 1) {
        for (;;) {
            if ((uint8_t)sub_1423cb280() != 0) break;
            Sleep(1);
            sub_14143ab20(1);
        }
    }
    v4 = *(ptr_u *)&g_149c3b740;
    v4->f0x8_32 = 1;
    sub_1408049f0(v4);
    sub_140511a80(v4);
    *(uint8_t *)&g_147528484 = 1;
    sub_1423cb230();
    sub_141f6e540();
    sub_14143ab20(0);
    if (*(uint8_t *)&g_14a210d81 == 1) {
        for (;;) {
            if ((uint8_t)sub_1423cb280() != 0) break;
            Sleep(1);
            sub_14143ab20(1);
        }
    }
    v5 = *(ptr_u *)&g_149c3b740;
    v5->f0x8_32 = 1;
    sub_1408049f0(v5);
    sub_140511a80(v5);
    sub_1423cb230();
    sub_141f6e540();
    sub_14143ab20(0);
    if (*(uint8_t *)&g_14a210d81 == 1) {
        for (;;) {
            if ((uint8_t)sub_1423cb280() != 0) break;
            Sleep(1);
            sub_14143ab20(1);
        }
    }
    v6 = *(ptr_u *)&g_149c3b740;
    v6->f0x8_32 = 1;
    sub_1408049f0(v6);
    sub_140511a80(v6);
    sub_1423cb230();
    sub_141f6e540();
    sub_14143ab20(0);
    if (*(uint8_t *)&g_14a210d81 == 1) {
        for (;;) {
            if ((uint8_t)sub_1423cb280() != 0) break;
            Sleep(1);
            sub_14143ab20(1);
        }
    }
    v7 = *(ptr_u *)&g_149c3b740;
    v7->f0x8_32 = 1;
    if (v2 == 3) {
        sub_1408049f0(v7);
        sub_140511a80(v7);
    }
    v8 = sub_144d9eda0();
    v9 = 100;
    do {
        v10 = (void *)(v8 + v9);
        if (*(uint32_u *)v10 != 0) {
            memset(*(uint64_u *)(v10 - 12), 0, (uint64_t)*(uint32_u *)(v10 - 4) << 2);
        }
        v9 = v9 + 160;
    } while (v9 != 0x13ac4);
    sub_1456eb0c0();
    v11 = *(ptr_u *)&g_14a210cc0;
    VCALL(v11, 10)(v11);
    v12 = ((uint32_t)*(uint64_u *)&g_147528488 >> 7) & 0xffffff;
    v13 = *(uint64_u *)&g_147528488;
    v14 = v12;
    while (v14 != 0) {
        if (__builtin_expect(!!(v13 < 4294967296), 0)) {
            pause();
            v13 = *(uint64_u *)&g_147528488;
        } else {
            v15 = atomic_cas64((uint64_t)&g_147528488, (uint64_t)v13, (uint64_t)(v13 + -4294967296));
            v16 = v13 == v15;
            v17 = v16 ? v13 : v15;
            if (v13 == v17) {
                *(uint8_t *)&g_14a210d82 = 1;
                return;
            }
            v13 = v17;
        }
        v14 = v14 - 1;
    }
    v18 = *(uint64_u *)&g_147528488;
    local_28 = v18;
    for (;;) {
        if (__builtin_expect(!!(v18 > 4294967295), 0)) {
            v19 = atomic_cas64((uint64_t)&g_147528488, (uint64_t)v18, (uint64_t)(v18 + -4294967296));
            v20 = v18 == v19;
            v18 = v20 ? v18 : v19;
            if (local_28 == (uint64_t)v18) {
                *(uint8_t *)&g_14a210d82 = 1;
                return;
            }
            local_28 = v18;
        } else {
            if ((uint8_t)sub_140006180(&g_147528488, 1, &local_28) != 0) {
                *(uint8_t *)&g_14a210d82 = 1;
                return;
            }
            v18 = local_28;
        }
    }
}

int32_t sub_1423cac30(struct s_1423cac30_0 *a1, uint32_t a2)
{
    uint32_t v1, v2;
    uint64_t v3;
    uint32_t local_20;
    uint32_t local_1c;

    sub_144d9edb0(a1->f0x8_32, &local_1c, a2);
    v1 = local_1c & 0xfffffff;
    sub_144da2320(((uint64_t)(v1 != 0xfffffff ? v1 : 0xffffffff) << 2) + *(uint64_u *)&g_14abcc598, &local_20);
    if ((uint8_t)sub_144da2360(&local_20) == 0) {
        v2 = 0;
        sub_1455aaf20(a1);
        return v2;
    }
    v3 = sub_14503f4f0(a1->f0x8_32, a2);
    if (__builtin_expect(!!((uint32_t)v3 != ((uint32_t (*)(FD_ANYARGS))VCALL(a1, 19))(a1, a2)), 0)) {
        return 0;
    }
    sub_144d9edb0(a1->f0x8_32, &local_20, a2);
    if (__builtin_expect(!!((uint16_t)sub_14503f5a0(&local_20) == 0), 0)) {
        *(uint8_t *)&g_147528c40 = 1;
        sub_144d9edb0(a1->f0x8_32, &local_20, a2);
        v2 = (uint32_t)sub_144f665e0(local_20);
        *(uint8_t *)&g_147528c40 = 0;
        sub_1455aaf20(a1);
        return v2;
    }
    v2 = 0;
    sub_1455aaf20(a1);
    return v2;
}

void sub_1423cad10(struct s_1423cad10_0 *a1, struct s_1423cad10_1 *a2)
{
    uint16_t v1, v2, v7;
    uint64_t v3, v4, v5, v9, v10;
    void *v6, *v8;

    v1 = a1->f0x8_16;
    v2 = a2->f0x8_16;
    if (v1 != v2) {
        a1->f0x8_16 = v2;
        a1->f0xa_16 = v2;
        if (v2 == 0) {
            a1->f0x0_64 = 0;
            return;
        }
        v3 = (uint32_t)v2 << 4;
        v4 = sub_144d9c140(8, v3);
        v5 = 0;
        do {
            v6 = (void *)(v4 + v5);
            if (v6 != NULL) {
                *(uint32_u *)v6 = 0x3fffff;
                *(uint64_u *)(v6 + 8) = 0;
            }
            v5 = v5 + 16;
        } while (v3 != v5);
        a1->f0x0_64 = v4;
        v7 = a1->f0x8_16;
    } else {
        v7 = v1;
        v4 = a1->f0x0_64;
    }
    if (v7 == 0) {
        return;
    }
    v8 = (void *)a2->f0x0_64;
    v9 = (uint32_t)v7 << 4;
    v10 = 0;
    do {
        *(uint128_u *)(v4 + v10) = *(uint128_u *)(v8 + v10);
        v10 = v10 + 16;
    } while (v9 != v10);
    return;
}

void sub_1423cadc0(struct s_1423cadc0_0 *a1, uint32_t a2, uint64_t a3)
{
    uint64_t v1, v3, v8, v14;
    uint32_t v2, v5, v6, v9, v10, v11, v12;
    void *v4, *v7, *v15, *v16;
    uint16_t v13;
    uint32_t local_28;
    uint32_t local_24;

    if ((~a2 & 0x3fffff) == 0) {
        return;
    }
    v1 = a2;
    if (*(uint8_t *)&g_147528c40 != 1) {
        if ((uint8_t)sub_1451c6150(a1, a2) != 0) {
            v2 = a1->f0x264_32;
            if (v2 != a1->f0x260_32) {
                v3 = v2;
                v4 = (void *)a1->f0x268_64;
            } else {
                v5 = (v2 > 1 ? v2 >> 1 : 1) + v2;
                v4 = (void *)sub_144d9c140(4, (uint64_t)v5 << 2);
                v6 = a1->f0x264_32;
                if (v6 != 0) {
                    v7 = (void *)a1->f0x268_64;
                    if (v6 != 1) {
                        memcpy(v4, v7, (uint64_t)v6 << 2);
                    } else {
                        *(uint32_u *)v4 = *(uint32_u *)v7;
                    }
                }
                v8 = a1->f0x268_64;
                if (v8 != 0) {
                    sub_144d9c130(v8);
                }
                a1->f0x268_64 = (uint64_t)v4;
                a1->f0x260_32 = v5;
                v3 = a1->f0x264_32;
            }
            a1->f0x264_32 = v3 + 1;
            *(uint32_u *)(v4 + ((uint64_t)(uint32_t)v3 << 2)) = a2;
            for (;;) {
                sub_1451c9310(a1, (uint32_t)v1, 0);
                sub_1451c62e0(a1, &local_28, (uint32_t)v1);
                v9 = local_28;
                if ((~v9 & 0x3fffff) == 0) {
                    return;
                }
                v1 = v9;
            }
        }
        sub_1451c9310(a1, a2, 0);
        sub_144d9edb0(a1->f0x8_32, &local_28, a2);
        sub_144f66640(local_28, 1);
        sub_1423cac30(a1, v1);
        sub_1451c62e0(a1, &local_24, a2);
        v10 = local_24;
        v11 = v10;
        while ((~v11 & 0x3fffff) != 0) {
            sub_1451c9310(a1, v11, 0);
            sub_144d9edb0(a1->f0x8_32, &local_28, v11);
            sub_144f66640(local_28, 1);
            sub_1423cac30(a1, v11);
            sub_1451c62e0(a1, &local_28, v11);
            v12 = local_28;
            v11 = v12;
        }
        sub_1423caff0(a3);
    } else {
        v13 = a1->f0x278_16;
        if (v13 != a1->f0x27a_16) {
            v14 = v13;
        } else {
            sub_141de6750((void *)a1 + 624, (uint64_t)v13 + 16, v13);
            v14 = a1->f0x278_16;
        }
        v15 = (void *)a1->f0x270_64;
        a1->f0x278_16 = v14 + 1;
        v16 = v15 + ((uint32_t)(uint16_t)v14 << 4);
        *(uint32_u *)v16 = a2;
        *(uint64_u *)(v16 + 8) = a3;
    }
    return;
}

void sub_1423caff0(uint64_t a1)
{
    uint32_t v1, v3, v4, v6, v7, v10, v12, v13, v14, v15, v16, v17, v20, v23, v26, v28, v30, v31, v32,
        v33;
    void *v2, *v8, *v11, *v19, *v21, *v22, *v24, *v27, *v29;
    uint128_t v5, v9;
    uint64_t v18, v25;
    uint32_t local_40;
    uint32_t local_3c;

    v1 = *(uint32_u *)&g_14aad3fc0;
    if (v1 == 0) {
        v2 = *(ptr_u *)&g_14aad3fc8;
        v3 = v1 << 4;
    } else {
        v4 = v1 - 1;
        v2 = *(ptr_u *)&g_14aad3fc8;
        v5 = (uint8_t)a1 & 0x7f;
        v6 = (uint32_t)a1 >> 7;
        for (;;) {
            v7 = v6 & v4;
            v8 = v2 + (uint64_t)v7 * 400;
            v9 = *(uint128_t *)v8;
            v10 = movemask8x16(v_eq8x16(v9, v_shuffle8x16(v5, v5, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
            if (__builtin_expect(!!(v10 != 0), 0)) {
                v11 = v8 + 16;
                v12 = (uint16_t)v10;
                do {
                    v13 = ctz32(v12);
                    if (*(uint64_u *)(v11 + (uint64_t)v13 * 24) != a1) goto continue_1423cb067;
                    v14 = v13 | (v7 << 4);
                    if (v14 == -1) {
                        v3 = v1 << 4;
                        goto L_b10;
                    }
                    v15 = v1 << 4;
                    if (v14 == v15) {
                        v3 = v14;
                        goto L_b10;
                    }
                    v3 = v14;
                    for (;;) {
                        if (!sub_overflow_s8(0, *(uint8_t *)(v2 + (uint64_t)(v3 >> 4) * 400 + (v3 & 0xf)))) goto L_b10;
                        v16 = v3 + 1;
                        if (v15 == v16) {
                            v3 = v15;
                            goto L_b10;
                        }
                        v3 = v16;
                    }
                continue_1423cb067:
                    v17 = (v12 - 1) & v12;
                    v12 = v17;
                } while (v12 != 0);
            }
            if (movemask8x16(v_select8x16(v9, v_neg8x16(v9), v9) & v_ne8x16(v9, 0)) != 0) break;
            v6 = v7 + 1;
        }
        v3 = v1 << 4;
    }
L_b10:
    v18 = (uint64_t)(v3 >> 4) * 400 + (v3 & 0xf) * 24;
    if (v18 == (uint64_t)(v1 & 0xfffffff) * 400) {
        return;
    }
    v19 = v2 + (v18 + 16);
    v20 = *(uint32_u *)(v19 + 12);
    if (v20 == 0) {
        return;
    }
    v21 = *(ptr_u *)(v19 + 16);
    v22 = v21 + ((uint64_t)v20 << 3);
    v24 = *(ptr_u *)&g_14aad3e30;
    v23 = *(uint32_u *)&g_14aad3e38;
    do {
        v25 = *(uint64_u *)v21;
        v26 = *(uint32_u *)(v24 + ((v25 % v23) << 2));
        if (v26 == -1) goto continue_b21;
        v27 = *(ptr_u *)&g_14aad3e20;
        v28 = v26;
        for (;;) {
            v29 = v27 + ((uint64_t)v28 << 4);
            if (*(uint64_u *)v29 == v25) break;
            v30 = *(uint32_u *)(v29 + 12);
            if (v30 == -1) goto continue_b21;
            v28 = v30;
        }
        v31 = *(uint32_u *)(v29 + 8);
        if (v31 == -1) goto continue_b21;
        v32 = v31 & 0x3fffff;
        if (v32 != 0x3fffff) {
            v33 = ((*(uint32_u *)&g_14aad3dac & 0x3f) << 22) | v32;
            sub_1451c93b0(sub_144eea0b0(&g_14aad3da0), v33);
            sub_144d9edb0(*(uint32_u *)&g_14aad3da8, &local_40, v33);
            sub_144f66640(local_40, 65);
            sub_144d9edb0(*(uint32_u *)&g_14aad3da8, &local_3c, v33);
            sub_144f665e0(local_3c);
            v24 = *(ptr_u *)&g_14aad3e30;
            v23 = *(uint32_u *)&g_14aad3e38;
        }
    continue_b21:
        v21 = v21 + 8;
    } while (v21 != v22);
    return;
}

void sub_1423cb230(void)
{
    uint64_t v1;
    struct class_1465f43a0 *v2;
    struct class_1465f43a0 *v3;

    sub_1402e3db0();
    v1 = sub_144e4ba80();
    v2 = *(ptr_u *)&g_149ab39d8;
    v2->vt->vf4(v2);
    v3 = *(ptr_u *)&g_149ab39d8;
    v3->vt->vf5(v3);
    *(uint32_u *)&g_14a210d8c = (uint32_t)sub_144e4ba80() - (uint32_t)v1;
    sub_141984fe0(0);
    sub_142218410(); return;
}

int8_t sub_1423cb280(void)
{
    return sub_145441be0(*(uint64_u *)&g_14a210cf8);
}
