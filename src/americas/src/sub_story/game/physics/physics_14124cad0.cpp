#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_14124cad0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140003730.h"
#include "americas/src/sub_story/game/scene/scene_140003fc0.h"
#include "americas/src/sub_story/game/streaming/streaming_140007210.h"
#include "americas/src/sub_story/game/system/system_140007b80.h"
#include "americas/src/sub_story/game/audio/audio_14000dce0.h"
#include "americas/src/sub_story/game/camera/camera_14001cc30.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/renderer/renderer_140064010.h"
#include "americas/src/sub_story/game/peds/peds_1400c8190.h"
#include "americas/src/sub_story/game/system/system_14011f640.h"
#include "americas/src/sub_story/game/task/ai_1401338a0.h"
#include "americas/src/sub_story/game/scene/scene_140151a80.h"
#include "americas/src/sub_story/game/task/ai_1401d5fa0.h"
#include "americas/src/sub_story/game/frontend/frontend_140294b60.h"
#include "americas/src/sub_story/game/task/ai_1403f7e30.h"
#include "americas/src/sub_story/game/audio/audio_1404dec80.h"
#include "americas/src/sub_story/game/network/network_1404df970.h"
#include "americas/src/sub_story/game/task/ai_14079e950.h"
#include "americas/src/sub_story/game/task/ai_1407d33b0.h"
#include "americas/src/sub_story/game/audio/audio_140901c60.h"
#include "americas/src/sub_story/game/frontend/frontend_140b82ce0.h"
#include "americas/src/sub_story/game/renderer/renderer_140cde150.h"
#include "americas/src/sub_story/game/camera/camera_14124d700.h"
#include "americas/src/sub_story/game/physics/physics_1414ab300.h"
#include "americas/src/sub_story/game/task/ai_1424d46d0.h"
#include "americas/src/sub_story/game/renderer/renderer_142750f80.h"
#include "americas/src/sub_story/game/camera/camera_143b66fe0.h"
#include "americas/src/sub_story/game/task/ai_14413bc00.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/camera/camera_144dd7160.h"
#include "americas/src/sub_story/game/scene/scene_144e23700.h"
#include "americas/src/sub_story/game/system/system_144e3f120.h"
#include "americas/src/sub_story/game/audio/audio_144e52850.h"
#include "americas/src/sub_story/game/audio/audio_144e58ce0.h"
#include "americas/src/sub_story/game/scene/scene_144f02c90.h"
#include "americas/src/sub_story/game/task/ai_144f924c0.h"
#include "americas/src/sub_story/game/task/ai_145042180.h"
#include "americas/src/sub_story/game/task/ai_1450422a0.h"
#include "americas/src/sub_story/game/task/ai_145253d10.h"
#include "americas/src/sub_story/game/task/ai_1452efd90.h"
#include "americas/src/sub_story/game/vfx/vfx_1454c6bf0.h"
#include "americas/src/sub_story/game/streaming/streaming_145506990.h"
#include "americas/src/sub_story/game/task/ai_1455069a0.h"
#include "americas/src/sub_story/game/audio/audio_145744e50.h"

int32_t sub_14124cad0(uint64_t a1, uint32_t a2, uint64_t a3, uint8_t a4, uint64_t a5, uint64_t a6, uint32_t a7, uint64_t a8)
{
    uint64_t rsi;
    void *v1, *v6, *v13;
    uint32_t v2, v5, v7, v12, v17;
    struct s_14124cad0_32 *v3;
    uint64_t v4, v15, v16;
    uint128_t v8, v9, v10;
    struct s_14124cad0_33 *v11;
    uint8_t v14;
    uint8_t local_d5;
    uint32_t local_d4;
    uint64_t local_d0;
    uint128_t local_c8;
    uint128_t local_b8;
    uint8_t local_a8[32];
    uint8_t local_88[32];

    v1 = (void *)a8;
    local_d5 = a4;
    local_d0 = a3;
    local_d4 = a2;
    if (__builtin_expect(!!(v1 == NULL), 0)) {
        v2 = 0;
    } else {
        v2 = *(uint32_u *)v1;
    }
    v3 = ((struct s_1401338a0_32 *)(*(ptr_u *)&g_14abb6918));
    v4 = (rsi & 0xffffffffffffff00) | 1;
    if (v2 < v3->f0xc_32) {
        do {
            v5 = v2 & 0x1ffff;
            if ((~*(uint32_u *)(v3->f0x28_64 + ((uint64_t)v5 << 2)) & v3->f0x30_32) != 0) goto continue_b5;
            v6 = (void *)(v3->f0x0_64 + v5 * v3->f0x8_32);
            v7 = *(uint32_u *)(((char *)(v6)) + 156);
            if ((uint8_t)sub_144e59120(v7) != 0) {
                v4 = v7;
                goto continue_b5;
            }
            v8 = *(uint128_t *)a1;
            v9 = *(uint128_t *)(a1 + 16);
            if ((~(uint8_t)movemask32x4(v_fcmp_ole32x4(v8, v9)) & 7) == 0) {
                local_c8 = *(uint128_t *)(((char *)(v6)) + 112);
                sub_144dc3790(&local_c8, &local_b8);
                v10 = local_b8;
                if ((~(uint8_t)movemask32x4(v_fcmp_ole32x4(v10, v9) & v_fcmp_ole32x4(v8, v10)) & 7) != 0) {
                    v4 = v7;
                    goto continue_b5;
                }
            }
            if (a7 != 0) {
                v11 = (struct s_14124cad0_33 *)sub_144e59150(v7);
                if (v11 != NULL) {
                    if ((uint8_t)sub_144e3f230(v11->f0x154_32, a7) != 0) {
                        v4 = v7;
                        goto continue_b5;
                    }
                }
            }
            v12 = local_d4;
            v13 = (void *)local_d0;
            *(v256_u *)local_88 = *(v256_u *)a6;
            v14 = local_d5;
            *(v256_u *)local_a8 = *(v256_u *)v13;
            v15 = sub_14124ccd0(((struct s_1400016d0_33 *)(v6)), v12, ((struct s_140007210_32 *)(local_a8)), ((struct s_140007210_32 *)(local_88)), v14, ((uint64_t)(&a5)));
            v16 = a8;
            if (v16 == 0 || (uint8_t)v15 != 0) {
                if ((uint8_t)v15 != 0) {
                    v3 = ((struct s_1401338a0_32 *)(*(ptr_u *)&g_14abb6918));
                    v4 = v7;
                    goto continue_b5;
                }
            } else {
                *(uint32_u *)v16 = v2 + 1;
            }
            v4 = 0;
            goto L_b19;
        continue_b5:
            v17 = v2 + 1;
            v2 = v17;
        } while (v2 < v3->f0xc_32);
        v4 = (v4 & 0xffffffffffffff00) | 1;
    }
L_b19:
    if (local_d5 == 0) {
        sub_143b68f40(local_d4 == 3);
    }
    return v4;
}

int32_t sub_14124ccd0(struct s_14124ce40_0 *a1, uint32_t a2, struct s_14124ccd0_2 *a3, struct s_14124ccd0_2 *a4, uint8_t a5, uint64_t a6)
{
    uint64_t v1, v6, v9, v12, v14, v16, v17;
    uint32_t v2, v4, v13, v15, v18, v19;
    void *v3, *v11;
    bool v5;
    struct s_14124ccd0_2 *v7;
    struct s_14124cf30_0 *v8;
    uint8_t v10;
    uint64_t local_a0;
    uint8_t local_98[32];
    uint8_t local_78[16];
    uint8_t local_68[32];

    *(v256_u *)local_68 = *(v256_u *)a3;
    v1 = sub_14124cf30(a1, a2, ((struct s_140007b80_0 *)(local_68)));
    if ((uint8_t)v1 == 0) {
        v2 = (v1 & 0xffffffffffffff00) | 1;
    } else {
        *(uint128_t *)local_78 = 0;
        sub_14124d130(a1, ((struct s_140003fc0_0 *)(local_78)));
        v3 = *(ptr_u *)&local_78[8];
        v4 = *(uint32_u *)&local_78[4];
        v5 = v4 == 0;
        if (__builtin_expect(!!(!v5), 1)) {
            local_a0 = (uint64_t)v4 << 3;
            v6 = 0;
            do {
                if (a4->f0x8_64 == 0) {
                    v7 = a3;
                } else {
                    v7 = a4;
                }
                v8 = ((struct s_1400016d0_33 *)(*(ptr_u *)(((char *)(v3)) + v6)));
                *(v256_u *)local_98 = *(v256_u *)v7;
                v9 = sub_14124cf30(v8, a2, ((struct s_140007b80_0 *)(local_98)));
                if (__builtin_expect(!!((uint8_t)v9 == 0), 1)) {
                    v2 = (v9 & 0xffffffffffffff00) | 1;
                    goto L_b15;
                }
                v6 = v6 + 8;
            } while (local_a0 != v6);
        }
        v10 = a5;
        v11 = (void *)a6;
        v12 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4656;
        *(uint32_u *)v12 = a2 + 15;
        sub_14124ce40(a1, v10);
        v13 = *(uint32_u *)v11;
        if (__builtin_expect(!!(v13 == 0), 0)) {
            v14 = 0;
        } else {
            v15 = v13 - 1;
            *(uint32_u *)v11 = v15;
            v14 = v15;
        }
        if (__builtin_expect(!!(!v5), 1)) {
            v16 = (uint64_t)v4 << 3;
            v17 = 0;
            do {
                sub_14124ce40(((struct s_1400016d0_33 *)(*(uint64_u *)(((char *)(v3)) + v17))), v10);
                v18 = *(uint32_u *)v11;
                if (v18 == 0) {
                    v14 = 0;
                } else {
                    v19 = v18 - 1;
                    *(uint32_u *)v11 = v19;
                    v14 = v19;
                }
                v17 = v17 + 8;
            } while (v16 != v17);
        }
        *(uint32_u *)v12 = 21;
        v2 = (v14 & 0xffffffffffffff00) | (uint8_t)((uint32_t)v14 != 0);
    L_b15:
        if (v3 != NULL) {
            sub_144d9c130(((uint64_t)(v3)));
            v2 = v2;
        }
    }
    return v2;
}

void sub_14124ce40(struct s_14124ce40_0 *a1, uint8_t a2)
{
    struct s_14124ce80_0 *v1;

    if (a2 == 0) {
        sub_14124d700(a1, 0); return;
    }
    v1 = (struct s_14124ce80_0 *)sub_144e59150(a1->f0x9c_32);
    if (v1 == NULL) {
        return;
    }
    sub_14124ce80(v1, 1); return;
}

int8_t sub_14124ce80(struct s_14124ce80_0 *a1, uint32_t a2)
{
    void *v1;
    struct s_14124ce80_32 *v2;

    v1 = (void *)(a1->f0x8_64 & 0xfffffffffffffff0);
    sub_14124cee0(a1);
    v2 = (struct s_14124ce80_32 *)sub_144dd7540(*(uint32_u *)(((char *)(v1)) + 156));
    if (v2 != NULL && (v2->f0x10_8 & 0x20) != 0 && v2->f0x898_64 != 0) {
        sub_1414ab320(v2);
    }
    if (a2 == 0) {
        return sub_14124d700(((struct s_1400016d0_33 *)(v1)), 0);
    }
    return sub_140cde330(((struct s_1400016d0_33 *)(v1)), 0);
}

void sub_14124cee0(struct s_14124cee0_0 *a1)
{
    struct s_144153660_1 *v1;
    uint8_t local_20[16];

    sub_144f92f10(((struct s_140d885d0_0 *)(local_20)), ((void *)(a1->f0x8_64 & 0xfffffffffffffff0)));
    v1 = (struct s_144153660_1 *)sub_1404df9f0(((struct s_140d885d0_0 *)(local_20)));
    if (v1 != NULL) {
        sub_1404dfa50(v1, ((struct s_1400016d0_33 *)(a1->f0x8_64 & 0xfffffffffffffff0)));
    }
    sub_1450422a0(((struct s_140d885d0_0 *)(local_20)));
    return;
}

int8_t sub_14124cf30(struct s_14124cf30_0 *a1, uint32_t a2, struct s_14124cf30_2 *a3)
{
    struct s_14124cf30_32 *v1;
    uint32_t v2;
    struct s_14124cf30_33 *v3;
    uint64_t v4, v6, v7;
    void *v5;

    if ((uint8_t)sub_144e52850(a1->f0x9c_32) != 0) {
        return 0;
    }
    v1 = (struct s_14124cf30_32 *)sub_145506990();
    if ((uint8_t)sub_1455069a0(v1->f0x10_32, ((void *)(v1->f0x18_64)), a1) != 0) {
        return 0;
    }
    if ((a1->f0xe8_32 & 0x3c0000) == 0x40000 && (a1->f0xb4_32 & 0x3e) == 8) {
        return 0;
    }
    if ((uint8_t)sub_1404dec80(((struct s_1404dec80_0 *)(*(uint64_u *)&g_1499aad30)), a1) != 0) {
        return 0;
    }
    v2 = a1->f0x9c_32;
    v3 = (struct s_14124cf30_33 *)sub_144e591d0(v2);
    if (v3 != NULL && (v3->f0x14_8 & 2) != 0) {
        return 0;
    }
    if (__builtin_expect(!!(a2 != 5), 0)) {
        if (__builtin_expect(!!(a2 > 4), 1)) {
            return 0;
        }
        switch ((uint64_t)a2) {
        case 1:
            if (sub_144dd7510(v2) != 0) {
                return 0;
            }
        case 0:
            if ((uint8_t)((struct class_1462f7170 *)((struct class_1462f7170 *)a1))->vf62() != 0) goto L_b12;
            return 0;
        case 2:
            if ((a1->f0xe8_32 & 0x380000) == 0x180000) {
                return 0;
            }
            v4 = sub_14124d0f0(v2);
            break;
        case 3:
            if (sub_140b82e60(a1) != 0) {
                v5 = (void *)sub_140b82e60(a1);
                if (((uint8_t (*)(FD_ANYARGS))VCALL(v5, 27))(v5)   != 0) {
                    if (sub_142750f80(a1) != 0) {
                        if ((*(uint8_t *)(sub_142750f80(a1) + 36) & 8) != 0) {
                            return 0;
                        }
                    }
                }
            }
            sub_145253d10(a1, 1);
            goto L_b12;
        case 4:
            if ((a1->f0xe8_32 & 0x380000) == 0x180000) {
                return 0;
            }
            if ((uint8_t)sub_14124d0f0(v2) != 0) {
                return 0;
            }
            v4 = sub_144e23920(v2);
            break;
        default:
            __unreachable();
        }
    } else {
        if (__builtin_expect(!!((a1->f0xe8_32 & 0x380000) == 0x180000), 0)) {
            return 0;
        }
        if (__builtin_expect(!!(sub_144dd7510(v2) != 0), 1)) {
            return 0;
        }
        v4 = sub_14124d0f0(v2);
    }
    if ((uint8_t)v4 != 0) {
        return 0;
    }
L_b12:
    v6 = a3->f0x8_64;
    if (v6 == 0) {
        return 1;
    }
    v7 = a3->f0x0_64;
    if (v7 == 0) {
        v6 = ((fn_t)v6)(a1);
    } else {
        v6 = ((fn_t)v6)(v7, a1);
    }
    if ((uint8_t)v6 == 0) {
        return 0;
    }
    return 1;
}

int8_t sub_14124d0f0(uint32_t a1)
{
    struct s_14124d0f0_32 *v1;
    struct s_14124d0f0_33 *v2;
    struct s_14124d0f0_34 *v3;

    v1 = (struct s_14124d0f0_32 *)sub_144e23c00(a1);
    if (__builtin_expect(!!(v1 != NULL), 0)) {
        v2 = (struct s_14124d0f0_33 *)sub_1452efd90(v1->f0x48_32);
        if (v2 != NULL) {
            v3 = (struct s_14124d0f0_34 *)v2->f0x50_64;
            return v3->f0x1a4_8 != 0;
        }
    }
    return 0;
}

void sub_14124d130(struct s_14124d130_0 *a1, struct s_14124d130_1 *a2)
{
    struct s_144f02e30_0 *v1;
    struct s_14124d130_33 *v2;
    uint64_t v3, v5, v10, v15, v19, v22, v24, v25, v26, v27, v28, v29, v30, v31, v32, v33, v34, v35, v36,
        v37, v39, v40, v41;
    struct s_14124d130_34 *v4;
    uint32_t v6, v7, v8, v11, v13, v16, v18, v20, v21, v23, v38;
    void *v9, *v14;
    struct s_14124d130_32 *v12;
    uint8_t v17;
    uint8_t local_888[48];
    uint8_t local_858[16];
    uint8_t local_848[8];
    uint8_t local_840[2048];

    *(uint64_u *)local_848 = 256;
    v1 = (struct s_144f02e30_0 *)sub_144f02de0(a1->f0x9c_32);
    if (__builtin_expect(!!(v1 != NULL), 0)) {
        v2 = (struct s_14124d130_33 *)sub_144f02e30(v1, 0);
        if (v2 == NULL) {
            v3 = 0;
        } else {
            if ((v2->f0x12e9_8 & 8) == 0) {
                a2->f0x4_32 = 0;
                return;
            }
            if ((int32_t)sub_1454c6bf0(((struct class_1465ad8c0 *)(((char *)((void *)v2)) + 32))) < 2) {
                v3 = 0;
            } else {
                v4 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abb6918));
                v5 = 3840;
                v3 = 0;
                do {
                    v6 = *(uint32_u *)(((char *)((void *)v2)) + v5 - 128);
                    if (v6 == 0x1ffff) goto continue_b28;
                    v7 = v6 & 0x1ffff;
                    v8 = *(uint32_u *)(v4->f0x28_64 + ((uint64_t)v7 << 2));
                    if ((~v8 & v4->f0x30_32) != 0) goto continue_b28;
                    if ((v8 & 0x7fe0000) != (v6 & 0xfffe0000)) goto continue_b28;
                    v9 = (void *)v4->f0x0_64;
                    v10 = v7 * v4->f0x8_32 + (uint64_t)v9;
                    if ((((uint32_t)v3 == 256) | (v9 == NULL) | (v10 == (uint64_t)a1)) == 0) {
                        v11 = v3 + 1;
                        *(uint32_u *)&local_848[4] = v11;
                        *(uint64_u *)(local_888 + ((uint64_t)(uint32_t)v3 << 3) + 72) = v10;
                        v3 = v11;
                    }
                continue_b28:
                    v5 = v5 - 192;
                } while (v5 != 0);
            }
        }
    } else {
        v3 = 0;
    }
    sub_144f92f10(((struct s_140d885d0_0 *)(local_858)), a1);
    v12 = (struct s_14124d130_32 *)sub_145042180(((struct s_140d885d0_0 *)(local_858)));
    if (v12 != NULL) {
        v13 = v12->f0xc_32;
        if (v13 < 2) {
            sub_1450422a0(((struct s_140d885d0_0 *)(local_858)));
        } else {
            v14 = (void *)v12->f0x10_64;
            *(ptr_u *)&local_888[40] = a2;
            v15 = (uint32_t)v3;
            v16 = 0;
            v17 = 0;
            v18 = v15;
            do {
                v19 = ((uint64_t)(sub_144f92f40(v13, v14, v16)));
                if (((v19 == (uint64_t)a1) | (v19 == 0)) != 0) goto continue_b10;
                if ((uint32_t)v15 == 256) {
                    v15 = 256;
                } else {
                    v20 = v15 + 1;
                    *(uint32_u *)&local_848[4] = v20;
                    *(uint64_u *)(local_888 + ((uint64_t)(uint32_t)v15 << 3) + 72) = v19;
                    v15 = v20;
                    v17 = (((uint32_t)v3 != 0) | v17) & 1;
                    v18 = v20;
                }
            continue_b10:
                v21 = v16 + 1;
                v16 = v21;
            } while (v13 != v16);
            sub_1450422a0(((struct s_140d885d0_0 *)(local_858)));
            if (__builtin_expect(!!((v17 & 1) != 0), 0)) {
                v22 = v18;
                sub_14124d470(local_840, local_840 + (v22 << 3), v22);
                v23 = *(uint32_u *)&local_848[4];
                if (__builtin_expect(!!(v23 == 0), 0)) {
                    *(uint32_u *)(*(uint64_u *)&local_888[40] + 4) = 0;
                    return;
                }
                v24 = (uint64_t)v23 << 3;
                v25 = (uint64_t)local_888 + v24;
                v26 = v25 + 64;
                v27 = v25 + 72;
                v28 = 8 - v24;
                v29 = 0;
                v30 = (uint64_t)local_848;
                for (;;) {
                    if (__builtin_expect(!!(v28 == v29), 0)) {
                        v3 = v23;
                        break;
                    }
                    v31 = v30 + 8;
                    v29 = v29 - 8;
                    v32 = *(uint64_u *)v31;
                    v33 = v30 + 16;
                    if (v32 == *(uint64_u *)v33) {
                        if (v33 != v26) {
                            v34 = v24 - 8;
                            v35 = -v29;
                            do {
                                v36 = *(uint64_u *)(local_888 + v35 + 80);
                                if (v32 != v36) {
                                    v31 = v31 + 8;
                                    *(uint64_u *)v31 = v36;
                                }
                                v35 = v35 + 8;
                                v32 = v36;
                            } while (v34 != v35);
                        }
                        if (v31 == v26) {
                            v3 = v23;
                            break;
                        }
                        v37 = v31 + 8;
                        memmove(((void *)(v37)), ((void *)(v27)), ((uint64_t)(local_840 + v24 - v27)));
                        v38 = v23 - (uint32_t)((v27 - v37) >> 3);
                        *(uint32_u *)&local_848[4] = v38;
                        v3 = v38;
                        break;
                    }
                    v30 = v31;
                }
            } else {
                v3 = v18;
            }
            a2 = ((struct s_140003fc0_0 *)(*(ptr_u *)&local_888[40]));
        }
    } else {
        sub_1450422a0(((struct s_140d885d0_0 *)(local_858)));
    }
    a2->f0x4_32 = 0;
    if ((uint32_t)v3 == 0) {
        return;
    }
    v39 = (uint64_t)(uint32_t)v3 << 3;
    if (a2->f0x0_32 < (uint32_t)v3) {
        v40 = a2->f0x8_64;
        if (v40 != 0) {
            sub_144d9c130(v40);
        }
        a2->f0x8_64 = 0;
        a2->f0x0_32 = 0;
        v41 = sub_144d9c140(8, v39);
        a2->f0x8_64 = v41;
        if (v41 == 0) {
            __trap("bp");
        }
        a2->f0x0_32 = v3;
    }
    memcpy(((void *)(a2->f0x8_64)), local_840, v39);
    a2->f0x4_32 = v3;
    return;
}

void sub_14124d470(void *a1, void *a2, uint64_t a3)
{
    uint64_t v1, v5, v8, v9, v14, v15, v17, v23, v25, v28, v30;
    void *v2, *v3, *v4, *v12, *v22, *v26, *v27, *v29, *v31;
    int64_t v6, v7, v10, v11, v13, v16, v18, v19, v20, v21, v24;
    uint8_t local_48[16];

    v1 = (uint64_t)a2 - (uint64_t)a1;
    if (__builtin_expect(!!((int64_t)v1 > 256), 0)) {
        if ((int64_t)a3 >= 1) {
            v2 = a2;
            do {
                sub_1424d59f0(((struct s_140095400_0 *)(local_48)), a1, a2);
                v3 = *(ptr_u *)local_48;
                v4 = *(ptr_u *)&local_48[8];
                a3 = (a3 >> 2) + (a3 >> 1);
                if ((int64_t)((uint64_t)v3 - (uint64_t)a1) >= (int64_t)((uint64_t)v2 - (uint64_t)v4)) {
                    sub_14124d470(v4, a2, a3);
                    v2 = v3;
                    a2 = v3;
                } else {
                    sub_14124d470(a1, v3, a3);
                    v2 = a2;
                    a1 = v4;
                }
                v1 = (uint64_t)v2 - (uint64_t)a1;
                if ((int64_t)v1 <= 256) goto L_b1;
            } while (a3 != 0);
        }
        v5 = (v1 >> 3) - 1;
        v7 = v1 >> 4;
        v6 = v5 >> 1;
        for (;;) {
            v8 = v7 - 1;
            v9 = *(uint64_u *)(((char *)(a1)) + (v7 << 3) - 8);
            if (v7 > v6) {
                v10 = v8;
            } else {
                v11 = v8;
                do {
                    v12 = ((char *)(a1)) + (v11 << 4);
                    if (*(uint64_u *)(((char *)(v12)) + 16) < *(uint64_u *)(((char *)(v12)) + 8)) {
                        v10 = (v11 << 1) + 1;
                    } else {
                        v10 = (v11 << 1) + 2;
                    }
                    *(uint64_u *)(((char *)(a1)) + (v11 << 3)) = *(uint64_u *)(((char *)(a1)) + (v10 << 3));
                    v11 = v10;
                } while (v11 < v6);
            }
            if (((uint8_t)v1 & 8) == 0 && v10 == v6) {
                *(uint64_u *)(((char *)(a1)) + (v6 << 3)) = *(uint64_u *)(((char *)(a1)) + (v1 & 0xfffffffffffffff8) - 8);
                v10 = v5;
            }
            if (__builtin_expect(!!(v10 >= v7), 0)) {
                for (;;) {
                    v13 = (v10 - 1) >> 1;
                    v14 = *(uint64_u *)(((char *)(a1)) + (v13 << 3));
                    if (v14 >= v9) break;
                    *(uint64_u *)(((char *)(a1)) + (v10 << 3)) = v14;
                    if (v13 < v7) {
                        v10 = v13;
                        goto continue_b31;
                    }
                    v10 = v13;
                }
            }
        continue_b31:
            *(uint64_u *)(((char *)(a1)) + (v10 << 3)) = v9;
            if (v7 > 1) {
                v7 = v8;
            } else {
                break;
            }
        }
        if ((int64_t)((uint64_t)a2 - (uint64_t)a1) < 9) {
            return;
        }
        do {
            a2 = ((char *)(a2)) - 8;
            v15 = *(uint64_u *)a2;
            *(uint64_u *)a2 = *(uint64_u *)a1;
            v16 = (uint64_t)a2 - (uint64_t)a1;
            v17 = v16 >> 3;
            v18 = v17 - 1;
            v19 = v18 >> 1;
            if (v19 < 1) {
                v20 = 0;
            } else {
                v21 = 0;
                do {
                    v22 = ((char *)(a1)) + (v21 << 4);
                    if (*(uint64_u *)(((char *)(v22)) + 16) < *(uint64_u *)(((char *)(v22)) + 8)) {
                        v20 = (v21 << 1) + 1;
                    } else {
                        v20 = (v21 << 1) + 2;
                    }
                    *(uint64_u *)(((char *)(a1)) + (v21 << 3)) = *(uint64_u *)(((char *)(a1)) + (v20 << 3));
                    v21 = v20;
                } while (v21 < v19);
            }
            if (((uint8_t)v16 & 8) == 0 && v20 == v19) {
                *(uint64_u *)(((char *)(a1)) + (v19 << 3)) = *(uint64_u *)(((char *)(a1)) + (v17 << 3) - 8);
                v20 = v18;
            }
            if (v20 < 1) goto continue_b50;
            for (;;) {
                v23 = v20 - 1;
                v24 = v23 >> 1;
                v25 = *(uint64_u *)(((char *)(a1)) + (v24 << 3));
                if (v25 >= v15) break;
                *(uint64_u *)(((char *)(a1)) + (v20 << 3)) = v25;
                if (v23 <= 1) {
                    v20 = 0;
                    break;
                }
                v20 = v24;
            }
        continue_b50:
            *(uint64_u *)(((char *)(a1)) + (v20 << 3)) = v15;
        } while (v16 > 8);
        return;
    }
L_b1:
    if (a1 == a2) {
        return;
    }
    v26 = ((char *)(a1)) + 8;
    if (v26 == a2) {
        return;
    }
    v27 = a1;
    for (;;) {
        v28 = *(uint64_u *)(((char *)(v27)) + 8);
        if (v28 < *(uint64_u *)a1) {
            sub_145744e50(a1, v26, ((char *)(v27)) + 16);
            v29 = a1;
        } else {
            v30 = *(uint64_u *)(((char *)(v26)) - 8);
            v29 = v26;
            while (v28 < v30) {
                *(uint64_u *)v29 = v30;
                v30 = *(uint64_u *)(((char *)(v29)) - 16);
                v29 = ((char *)(v29)) - 8;
            }
        }
        *(uint64_u *)v29 = v28;
        v31 = ((char *)(v26)) + 8;
        if (v31 == a2) {
            return;
        }
        v27 = v26;
        v26 = v31;
    }
}
