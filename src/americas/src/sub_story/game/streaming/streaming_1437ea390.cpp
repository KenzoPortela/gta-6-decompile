#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_1437ea390.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/streaming/streaming_140007210.h"
#include "americas/src/sub_story/game/network/network_140007980.h"
#include "americas/src/sub_story/game/control/control_140019da0.h"
#include "americas/src/sub_story/game/camera/camera_14001cc30.h"
#include "americas/src/sub_story/game/audio/audio_14003c8e0.h"
#include "americas/src/sub_story/game/audio/audio_140077680.h"
#include "americas/src/sub_story/game/audio/audio_1400f6200.h"
#include "americas/src/sub_story/game/frontend/frontend_1400fb5b0.h"
#include "americas/src/sub_story/game/scene/scene_1400ff240.h"
#include "americas/src/sub_story/game/renderer/renderer_140161ac0.h"
#include "americas/src/sub_story/game/renderer/renderer_140161b40.h"
#include "americas/src/sub_story/game/task/ai_140188d30.h"
#include "americas/src/sub_story/game/streaming/streaming_1401bd1f0.h"
#include "americas/src/sub_story/game/peds/peds_1402297e0.h"
#include "americas/src/sub_story/game/peds/peds_140229980.h"
#include "americas/src/sub_story/game/renderer/renderer_1403c9020.h"
#include "americas/src/sub_story/game/renderer/renderer_140438fa0.h"
#include "americas/src/sub_story/game/peds/peds_14046ac80.h"
#include "americas/src/sub_story/game/renderer/renderer_14074ba60.h"
#include "americas/src/sub_story/game/script/script_14074bad0.h"
#include "americas/src/sub_story/game/audio/audio_140b5f150.h"
#include "americas/src/sub_story/game/control/control_140c192b0.h"
#include "americas/src/sub_story/game/scene/scene_140c371e0.h"
#include "americas/src/sub_story/game/frontend/frontend_140c81290.h"
#include "americas/src/sub_story/game/script/script_140c99be0.h"
#include "americas/src/sub_story/game/peds/peds_141308050.h"
#include "americas/src/sub_story/game/audio/audio_14134f950.h"
#include "americas/src/sub_story/game/audio/audio_14205b620.h"
#include "americas/src/sub_story/game/frontend/frontend_142a571d0.h"
#include "americas/src/sub_story/game/frontend/frontend_142a58830.h"
#include "americas/src/sub_story/game/system/system_1437e9fe0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"
#include "americas/src/sub_story/game/task/ai_144da6540.h"
#include "americas/src/sub_story/game/peds/peds_144db5e10.h"
#include "americas/src/sub_story/game/camera/camera_144dd7160.h"
#include "americas/src/sub_story/game/audio/audio_144e58980.h"
#include "americas/src/sub_story/game/peds/peds_144eb14c0.h"
#include "americas/src/sub_story/game/frontend/frontend_144ec8b40.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"
#include "americas/src/sub_story/game/weapons/weapons_145867390.h"

void sub_1437ea390(struct s_1437ea390_0 *a1)
{
    a1->f0x85_8 = 1;
    return;
}

void sub_1437ea3a0(struct s_1437ea3a0_0 *a1, uint32_t a2)
{
    uint32_t v1;
    void *v2;
    struct s_1437ea3a0_32 *v3, *v4;
    uint64_t v5, v6;

    v1 = a1->f0x8_32;
    if (v1 == 0) {
        return;
    }
    v2 = (void *)(a1->f0x0_64 + ((uint64_t)(a2 % v1) << 3));
    v3 = ((struct s_1437ea3a0_32 *)(*(ptr_u *)v2));
    if (v3 == NULL) {
        return;
    }
    if (v3->f0x0_32 != a2) {
        for (;;) {
            v4 = (struct s_1437ea3a0_32 *)v3->f0xe0_64;
            if (v4 == NULL) {
                return;
            }
            if (v4->f0x0_32 != a2) {
                v3 = v4;
            } else {
                break;
            }
        }
        v2 = ((char *)((void *)v3)) + 224;
        v3 = v4;
    }
    *(uint64_u *)v2 = v3->f0xe0_64;
    sub_140c99be0(((struct s_14016dd30_0 *)(((char *)((void *)v3)) + 192)));
    v5 = v3->f0xc8_64;
    if (v5 != 0) {
        sub_144d9c130(v5);
    }
    v3->f0xc8_64 = 0;
    if (v3->f0x7c_32 != 0) {
        v3->f0x7c_32 = 0;
    }
    v3->f0x80_64 = 0;
    v6 = v3->f0x88_64;
    if (v6 != 0) {
        sub_144d9c130(v6);
    }
    v3->f0x78_32 = 0;
    v3->f0x88_64 = 0;
    sub_1403c9020(((struct s_140008d40_0 *)(((char *)((void *)v3)) + 96)));
    ((void (*)(FD_ANYARGS))sub_144d9c130)(v3, 240);
    a1->f0x10_32 = a1->f0x10_32 - 1;
    return;
}

void sub_1437ea490(struct s_1437ea490_0 *a1)
{
    uint32_t v1, v2, v5, v7, v9, v11, v12, v15, v16, v17, v18, v19, v20, v22, v24, v26, v28, v29, v30,
        v32, v34, v36, v40;
    void *v3, *v4, *v8, *v13, *v27, *v39, *v43, *v44;
    struct s_1437ea490_32 *v6;
    uint128_t v10, v14;
    uint8_t v21, v31, v37, v38;
    uint64_t v23, v25, v33, v35;
    struct s_1437ea490_33 *v41;
    struct s_1437ea490_34 *v42;
    uint32_t local_44;

    v1 = *(uint32_u *)&g_148fe3f6c;
    if (v1 == 0) {
        v2 = 0;
    } else {
        v3 = *(ptr_u *)&g_148fe3f70;
        v4 = ((char *)(v3)) + ((uint64_t)v1 << 2);
        for (;;) {
            v5 = *(uint32_u *)v3;
            v6 = (struct s_1437ea490_32 *)sub_140c83120(a1, v5);
            if (v6 == NULL) goto continue_b35;
            v7 = *(uint32_u *)&g_148fe3f58;
            if (v7 != 0) {
                v8 = *(ptr_u *)&g_148fe3f60;
                v9 = v7 - 1;
                v10 = (uint8_t)v5 & 0x7f;
                v11 = v5 >> 7;
                for (;;) {
                    v12 = v11 & v9;
                    v13 = ((char *)(v8)) + (uint64_t)v12 * 80;
                    v14 = *(uint128_t *)v13;
                    v15 = movemask8x16(v_eq8x16(v14, v_shuffle8x16(v10, v10, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                    if (v15 != 0) {
                        v16 = (uint16_t)v15;
                        do {
                            v17 = ctz32(v16);
                            if (*(uint32_u *)(((char *)(v13)) + ((uint64_t)v17 << 2) + 16) == v5) {
                                if ((v17 | (v12 << 4)) != -1) goto continue_b35;
                                goto break_b12;
                            }
                            v18 = (v16 - 1) & v16;
                            v16 = v18;
                        } while (v16 != 0);
                    }
                    if (movemask8x16(v_select8x16(v14, v_neg8x16(v14), v14) & v_ne8x16(v14, 0)) != 0) break;
                    v11 = v12 + 1;
                }
            }
        break_b12:
            sub_140c1b710(&local_44, v5);
            v19 = local_44;
            v20 = v6->f0x110_32;
            if (v20 == 0) {
                v21 = __clobbered_r11;
            } else {
                v22 = *(uint32_u *)&g_148fe3f88;
                if (v22 == 0) {
                    v21 = __clobbered_r11;
                } else {
                    v23 = *(uint64_u *)&g_148fe3f90;
                    v24 = v22 - 1;
                    v25 = v24 & v20;
                    v26 = *(uint32_u *)(v23 + (v25 << 2));
                    v21 = v26 != 0;
                    if (v26 != 0 && v26 != v20) {
                        v27 = (void *)(v23 + 4);
                        do {
                            v25 = (uint32_t)(((uint64_t)v27 + (v25 << 2) - v23) >> 2) & v24;
                            v28 = *(uint32_u *)(v23 + (v25 << 2));
                            v21 = v28 != 0;
                        } while (v28 != 0 && v28 != v20);
                    }
                    if (v21 != 0) {
                        v29 = *(uint32_u *)&g_148fe3f78;
                        if (((v19 == 0) | (v29 == 0)) == 0) {
                            v30 = v29;
                            v31 = 1;
                            goto L_b24;
                        }
                        goto continue_b35;
                    }
                }
            }
            v32 = *(uint32_u *)&g_148fe3f78;
            if (((v19 == 0) | (v32 == 0)) == 0) {
                v30 = v32;
                v31 = 0;
            L_b24:
                v33 = *(uint64_u *)&g_148fe3f80;
                v34 = v30 - 1;
                v35 = v34 & v19;
                v36 = *(uint32_u *)(v33 + (v35 << 2));
                v37 = v36 != 0;
                v38 = v37;
                if (((v36 != v19) & v37) == 1) {
                    v39 = (void *)(v33 + 4);
                    do {
                        v35 = (uint32_t)(((uint64_t)v39 + (v35 << 2) - v33) >> 2) & v34;
                        v40 = *(uint32_u *)(v33 + (v35 << 2));
                        v38 = v40 != 0;
                    } while (v40 != 0 && v40 != v19);
                }
                if ((v31 | v38) != 0) goto continue_b35;
            }
            v41 = (struct s_1437ea490_33 *)sub_140c373a0(v5);
            if (v41 == NULL) goto continue_b35;
            v42 = (struct s_1437ea490_34 *)sub_140c37410(a1, v5);
            if (v42 == NULL) goto continue_b35;
            v43 = (void *)v41->f0x18_64;
            v44 = (void *)v42->f0xb8_64;
            if ((uint8_t)sub_140c374b0(v41->f0x14_32, v43, v42->f0xb0_32, v44) == 0) goto continue_b35;
            if (((uint8_t (*)(FD_ANYARGS))VCALL(v41, 1))(v41, v43, __noarg, v44)   != 0) {
                if (((uint8_t (*)(FD_ANYARGS))VCALL(v41, 2))(v41, a1)   == 0) goto continue_b35;
            }
            if ((v42->f0xc0_8 & 4) == 0) {
                v2 = v5;
                break;
            }
        continue_b35:
            v3 = ((char *)(v3)) + 4;
            if (v3 == v4) {
                v2 = 0;
                break;
            }
        }
    }
    a1->f0x54_32 = v2;
    a1->f0x50_32 = (uint32_t)sub_14074bad0(a1, v2);
    return;
}

void sub_1437ea6f0(uint32_t a1)
{
    if (a1 != 1) {
        return;
    }
    sub_144ec8b40();
    sub_142a58830(((struct s_1416c2650_0 *)(sub_140c1a840()))); return;
}

struct class_14650f5c0 *class_14650f5c0::vf0(uint32_t a2)
{
    uint32_t v1, v3, v7, v29, v30, v31, v33, v35;
    uint64_t v2, v8, v9, v26, v27, v32, v34, v36;
    struct s_1437ea720_32 *v4, *v5;
    void *v6, *v10, *v11, *v12, *v13, *v14, *v15, *v16, *v17, *v18, *v19, *v20, *v21, *v22, *v23, *v24,
        *v25;
    struct s_1437ea720_33 *v28;
    bool v37;

    v1 = this->f0x40_32;
    if (v1 != 0) {
        v2 = 0;
        v3 = v1;
        do {
            v4 = ((struct s_1437ea720_32 *)(*(ptr_u *)(this->f0x38_64 + (v2 << 3))));
            if (v4 == NULL) goto continue_b47;
            do {
                v5 = (struct s_1437ea720_32 *)v4->f0xe0_64;
                v6 = (void *)v4->f0xc8_64;
                v7 = v4->f0xc0_32;
                if (v7 != 0) {
                    v8 = ((uint64_t)v7 << 4) + ((uint64_t)v7 << 6);
                    v9 = 0;
                    do {
                        v10 = ((char *)(v6)) + v9;
                        if (!sub_overflow_s8(0, *(uint8_t *)v10)) {
                            *(uint8_t *)v10 = 128;
                        }
                        v11 = ((char *)(v10)) + 1;
                        if (!sub_overflow_s8(0, *(uint8_t *)v11)) {
                            *(uint8_t *)v11 = 128;
                        }
                        v12 = ((char *)(v10)) + 2;
                        if (!sub_overflow_s8(0, *(uint8_t *)v12)) {
                            *(uint8_t *)v12 = 128;
                        }
                        v13 = ((char *)(v10)) + 3;
                        if (!sub_overflow_s8(0, *(uint8_t *)v13)) {
                            *(uint8_t *)v13 = 128;
                        }
                        v14 = ((char *)(v10)) + 4;
                        if (!sub_overflow_s8(0, *(uint8_t *)v14)) {
                            *(uint8_t *)v14 = 128;
                        }
                        v15 = ((char *)(v10)) + 5;
                        if (!sub_overflow_s8(0, *(uint8_t *)v15)) {
                            *(uint8_t *)v15 = 128;
                        }
                        v16 = ((char *)(v10)) + 6;
                        if (!sub_overflow_s8(0, *(uint8_t *)v16)) {
                            *(uint8_t *)v16 = 128;
                        }
                        v17 = ((char *)(v10)) + 7;
                        if (!sub_overflow_s8(0, *(uint8_t *)v17)) {
                            *(uint8_t *)v17 = 128;
                        }
                        v18 = ((char *)(v10)) + 8;
                        if (!sub_overflow_s8(0, *(uint8_t *)v18)) {
                            *(uint8_t *)v18 = 128;
                        }
                        v19 = ((char *)(v10)) + 9;
                        if (!sub_overflow_s8(0, *(uint8_t *)v19)) {
                            *(uint8_t *)v19 = 128;
                        }
                        v20 = ((char *)(v10)) + 10;
                        if (!sub_overflow_s8(0, *(uint8_t *)v20)) {
                            *(uint8_t *)v20 = 128;
                        }
                        v21 = ((char *)(v10)) + 11;
                        if (!sub_overflow_s8(0, *(uint8_t *)v21)) {
                            *(uint8_t *)v21 = 128;
                        }
                        v22 = ((char *)(v10)) + 12;
                        if (!sub_overflow_s8(0, *(uint8_t *)v22)) {
                            *(uint8_t *)v22 = 128;
                        }
                        v23 = ((char *)(v10)) + 13;
                        if (!sub_overflow_s8(0, *(uint8_t *)v23)) {
                            *(uint8_t *)v23 = 128;
                        }
                        v24 = ((char *)(v10)) + 14;
                        if (!sub_overflow_s8(0, *(uint8_t *)v24)) {
                            *(uint8_t *)v24 = 128;
                        }
                        v25 = ((char *)(v10)) + 15;
                        if (!sub_overflow_s8(0, *(uint8_t *)v25)) {
                            *(uint8_t *)v25 = 128;
                        }
                        v9 = v9 + 80;
                    } while (v8 != v9);
                    v6 = (void *)v4->f0xc8_64;
                }
                v4->f0xc4_32 = 0;
                if (v6 != NULL) {
                    sub_144d9c130(((uint64_t)(v6)));
                }
                v4->f0xc0_32 = 0;
                v4->f0xc8_64 = 0;
                if (v4->f0x7c_32 != 0) {
                    v4->f0x7c_32 = 0;
                }
                v4->f0x80_64 = 0;
                v26 = v4->f0x88_64;
                if (v26 != 0) {
                    sub_144d9c130(v26);
                }
                v4->f0x78_32 = 0;
                v4->f0x88_64 = 0;
                sub_1403c9020(((struct s_140008d40_0 *)(((char *)((void *)v4)) + 96)));
                ((void (*)(FD_ANYARGS))sub_144d9c130)(v4, 240);
                v4 = v5;
            } while (v4 != NULL);
            v3 = this->f0x40_32;
        continue_b47:
            v2 = v2 + 1;
        } while (v2 < v3);
    }
    v27 = this->f0x38_64;
    if (v27 != 0) {
        sub_144d9c130(v27);
    }
    this->f0x38_64 = 0;
    this->f0x48_32 = 0;
    this->f0x40_32 = 0;
    if (a2 == 0) {
        return this;
    }
    v28 = ((struct class_146628a10 *)(*(ptr_u *)&g_1499aae70));
    v29 = ((uint64_t)this - v28->f0x0_64) / v28->f0x8_32;
    v30 = (*(uint32_u *)(v28->f0x28_64 + ((uint64_t)v29 << 2)) & 0xfffe0000) | v29;
    v31 = v30 < 0xfffe0000 ? v30 + 0x20000 : (v29 & 0x1ffff) | 0x20000;
    v32 = v28->f0x20_64;
    v33 = atomic_add32((uint64_t)&v28->f0x10_32, 0xffffffff);
    v34 = v31 & 0x1ffff;
    v35 = v31 & 0xfffe0000;
    for (;;) {
        *(uint32_u *)(v28->f0x28_64 + (v34 << 2)) = ((uint32_t)v32 & 0x1ffff) | v35;
        v36 = atomic_cas64((uint64_t)&v28->f0x20_64, v32, ((v32 & 0xffffffff00000000) | v34) + 0x100000000);
        v37 = v32 == v36;
        if (v32 != v36) {
            v32 = v37 ? v32 : v36;
        } else {
            break;
        }
    }
    if (v28->f0x18_64 != 0) {
        sub_140189080(v28, this);
    }
    return this;
}

void *sub_1437ea9d0(struct s_1437ea9d0_0 *a1, uint32_t a2)
{
    void *v1, *v7, *v11, *v17, *v20, *v23;
    uint32_t v2, v3, v10, v12, v18;
    int32_t v4;
    uint64_t v5, v6, v13, v14, v21, v22;
    struct s_1437ea9d0_33 *v8, *v9;
    struct s_1437ea9d0_34 *v15, *v16;
    struct s_1437ea9d0_35 *v19;
    uint64_t local_60;

    v1 = ((char *)((void *)a1)) + 24;
    local_60 = (uint64_t)v1;
    sub_140004b40(((struct s_140004b40_0 *)(v1)));
    v2 = a1->f0x40_32;
    if (v2 != 0) {
        v3 = v2;
    } else {
        v4 = (uint32_t)sub_1400f6200(10);
        a1->f0x40_32 = v4;
        a1->f0x38_64 = sub_144f97130(v4 > -1 ? (uint64_t)(uint32_t)v4 << 3 : 0xffffffffffffffff);
        if (v4 != 0) {
            v5 = 0;
            do {
                *(uint64_u *)(a1->f0x38_64 + (v5 << 3)) = 0;
                v5 = v5 + 1;
            } while ((uint32_t)v4 != v5);
        }
        a1->f0x4f_8 = 1;
        v3 = v4;
    }
    v6 = a2 % v3;
    v7 = (void *)a1->f0x38_64;
    v8 = ((struct s_1437ea9d0_33 *)(*(ptr_u *)(((char *)(v7)) + (v6 << 3))));
    v9 = v8;
    while (v9 != NULL) {
        if (v9->f0x0_32 == a2) goto L_b27;
        v9 = (struct s_1437ea9d0_33 *)v9->f0xe0_64;
    }
    v10 = a1->f0x48_32 + 1;
    a1->f0x48_32 = v10;
    if (v10 != v3 || a1->f0x4f_8 == 0) {
        v11 = v7;
    } else {
        v12 = (uint32_t)sub_1400f6200(v3);
        v13 = (uint64_t)v12 << 3;
        v11 = (void *)sub_144f97130((int32_t)v12 > -1 ? v13 : 0xffffffffffffffff);
        memset(v11, 0, v13);
        v14 = 0;
        do {
            v15 = ((struct s_1437ea9d0_34 *)(*(ptr_u *)(((char *)(v7)) + (v14 << 3))));
            while (v15 != NULL) {
                v16 = (struct s_1437ea9d0_34 *)v15->f0xe0_64;
                v17 = ((char *)(v11)) + ((uint64_t)(v15->f0x0_32 % v12) << 3);
                v15->f0xe0_64 = *(uint64_u *)v17;
                *(ptr_u *)v17 = v15;
                v15 = v16;
            }
            v14 = v14 + 1;
        } while (v14 != v3);
        a1->f0x40_32 = v12;
        if (v7 == NULL) {
            v18 = v12;
        } else {
            sub_144d9c130(((uint64_t)(v7)));
            v18 = a1->f0x40_32;
        }
        a1->f0x38_64 = (uint64_t)v11;
        v6 = a2 % v18;
        v8 = ((struct s_1437ea9d0_33 *)(*(ptr_u *)(((char *)(v11)) + (v6 << 3))));
    }
    v19 = (struct s_1437ea9d0_35 *)sub_144f97130(240);
    if (v19 != NULL) {
        v20 = ((char *)((void *)v19)) + 96;
        v19->f0x0_32 = a2;
        v19->f0x10_64 = 0;
        *(uint128_t *)(((char *)((void *)v19)) + 48) = 0;
        v19->f0x40_64 = 0x101000001010101;
        v19->f0x20_32 = 0;
        sub_1401bd1f0(((struct s_140008d40_0 *)(v20)), 0, 0);
        v19->f0x70_32 = 0xffffffff;
        v19->f0x50_64 = 0;
        v19->f0x58_32 = 0;
        *(uint128_u *)&v19->f0x78_32 = 0;
        v19->f0x88_64 = 0;
        sub_1403c9020(((struct s_140008d40_0 *)(v20)));
        v19->f0x70_32 = 0xffffffff;
        v19->f0x74_16 = 256;
        v19->f0x76_8 = 0;
        if (v19->f0x7c_32 != 0) {
            v19->f0x7c_32 = 0;
        }
        v19->f0x80_64 = 0;
        v21 = v19->f0x88_64;
        if (v21 != 0) {
            sub_144d9c130(v21);
        }
        v19->f0x78_32 = 0;
        *(v256_u *)(((char *)((void *)v19)) + 180) = v256(0, 0, 0, 0);
        *(v256_u *)(((char *)((void *)v19)) + 168) = v256(0, 0, 0, 0);
        *(v256_u *)&v19->f0x88_64 = v256(0, 0, 0, 0);
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
        }
        if (*(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5192) == 0) {
            v19->f0xd0_32 = 0;
        }
        v19->f0xc4_32 = 0;
        v19->f0xe0_64 = (uint64_t)v8;
        v11 = (void *)a1->f0x38_64;
    }
    v22 = v6 << 3;
    *(ptr_u *)(((char *)(v11)) + v22) = v19;
    v9 = ((struct s_1437ea9d0_33 *)(*(ptr_u *)(a1->f0x38_64 + v22)));
L_b27:
    v9->f0x14_32 = a2;
    v23 = ((char *)((void *)v9)) + 16;
    sub_144d9dab0(((struct s_140004b40_0 *)(v1)));
    return v23;
}

void *sub_1437eacc0(struct s_1437eacc0_0 *a1, uint32_t a2)
{
    uint64_t v1, v2;
    void *v3, *v4, *v5, *v6;
    uint8_t local_30[8];
    uint64_t local_28;

    v1 = a1->f0x8_64;
    v2 = ((uint64_t)(sub_140c37410(a1, a2)));
    v3 = (void *)(v1 & 0xfffffffffffffff0);
    if (((v2 == 0) | (v3 == NULL)) != 0) {
        return NULL;
    }
    sub_1437e9fe0(((struct s_1437e9fe0_0 *)(v2 + 16)), local_30, ((struct s_1400016d0_33 *)(v3)));
    v4 = *(ptr_u *)local_30;
    local_28 = (uint64_t)v4;
    if (v4 == NULL) {
        return NULL;
    }
    sub_1437eb310(a1, local_30, a2);
    if (*(uint32_u *)local_30 == 0) {
        v5 = NULL;
    } else {
        sub_144ec8b40();
        v6 = (void *)sub_140c1a840();
        v5 = (void *)sub_140c1c150(v6, *(uint32_u *)local_30, &local_28);
        v4 = (void *)local_28;
        if (v4 == NULL) {
            return v5;
        }
    }
    VCALL(v4, 4)(v4, 1);
    return v5;
}

void sub_1437ead80(struct s_14074bad0_0 *a1, void *a2, uint32_t a3)
{
    void *v1;

    sub_1437ea490(a1);
    v1 = (void *)sub_140c373a0(a3);
    if (v1 != NULL) {
        VCALL(v1, 5)(v1, a1, a2);
    }
    sub_141308050(a1); return;
}

int32_t sub_1437eadc0(struct s_1437eadc0_0 *a1, uint32_t a2)
{
    uint64_t v1, v12, v14, v16, v21, v26, v30, v31, v35, v44, v45, v53;
    void *v2, *v10, *v11, *v18, *v25, *v28, *v33, *v34, *v41, *v51, *v52, *v56;
    uint32_t v3, v5, v9, v32, v36, v37, v39, v47, v48, v50;
    struct s_1437eadc0_32 *v4;
    struct s_1437eadc0_33 *v6;
    struct s_1437eadc0_34 *v7;
    struct s_1437eadc0_35 *v8;
    int32_t v13, v19, v29, v42, v49, v55, v57;
    struct s_1437eadc0_36 *v15;
    struct s_1437eadc0_37 *v17;
    struct s_1437eadc0_38 *v20;
    struct s_1437eadc0_39 *v22;
    struct s_1437eadc0_40 *v23;
    struct s_1437eadc0_41 *v24;
    struct s_1437eadc0_43 *v27;
    struct s_1437eadc0_44 *v38;
    struct s_1437eadc0_45 *v40;
    bool v43, v46;
    struct s_1437eadc0_47 *v54;
    uint32_t local_5c;
    uint64_t local_58;
    uint64_t local_50;
    uint32_t local_48;
    uint32_t local_44;

    if ((uint8_t)sub_1437eb190(a1, a2) == 0) {
        return 0;
    }
    v1 = a1->f0x8_64 & 0xfffffffffffffff0;
    v2 = (void *)(v1 + 156);
    v3 = *(uint32_u *)v2;
    if (sub_144eb3780(v3) != 0) {
        v4 = ((struct s_140001440_32 *)(*(ptr_u *)&g_14ab56e38));
        if (v4 != NULL) {
            v5 = v4->f0x9c_32;
            v6 = (struct s_1437eadc0_33 *)sub_144da6540(v5);
            if (v6 != NULL) {
                v7 = (struct s_1437eadc0_34 *)v6->f0x10a0_64;
                if (v7 != NULL && v7->f0x3d48_64 == v1) {
                    return ((uint64_t)v7 & 0xffffffffffffff00) | 1;
                }
            }
            v8 = (struct s_1437eadc0_35 *)sub_144dd7540(v5);
            if (v8 != NULL && v8->f0x578_64 == v1) {
                if (v8->f0x544_32 == 2) {
                    return ((uint64_t)v8 & 0xffffffffffffff00) | 1;
                }
            }
        }
        v9 = *(uint32_u *)&g_148fe3f6c;
        if (v9 == 0) {
            sub_1437eb1f0(&local_48, v3);
            return (uint64_t)(local_48 >> 31);
        }
        v10 = *(ptr_u *)&g_148fe3f70;
        v11 = v10;
        v12 = (uint64_t)v9 << 2;
        for (;;) {
            if (*(uint32_u *)v11 == a2) {
                v13 = ((uint64_t)v11 - (uint64_t)v10) >> 2;
                break;
            }
            if (v12 == 4) {
                v13 = 0xffffffff;
                break;
            }
            v11 = ((char *)(v11)) + 4;
            v12 = v12 - 4;
        }
        v14 = sub_1437eb1f0(&local_48, v3);
        return (v14 & 0xffffffffffffff00) | (uint8_t)((int32_t)local_48 <= v13);
    }
    if (*(uint8_t *)(v1 + 48) != 3) {
        return 0;
    }
    v15 = (struct s_1437eadc0_36 *)sub_144e58980(v3);
    if (v15 == NULL) {
        return 0;
    }
    v16 = ((uint64_t)(sub_14074ba60(v15->f0x9c_32)));
    local_58 = v16;
    if (v16 != 0) {
        v17 = (struct s_1437eadc0_37 *)local_58;
        v18 = ((char *)((void *)v17)) + 24;
        sub_140004b40(((struct s_140004b40_0 *)(v18)));
        v19 = v17->f0x48_32;
        sub_144d9dab0(((struct s_140004b40_0 *)(v18)));
        if (v19 >= 1) {
            v20 = (struct s_1437eadc0_38 *)local_58;
            v21 = sub_1437eb190(v20, v20->f0x54_32);
            if ((uint8_t)v21 == 0) {
                return (v21 & 0xffffffffffffff00) | 1;
            }
        }
    }
    v22 = ((struct s_140001440_32 *)(*(ptr_u *)&g_14ab56e38));
    if (v22 != NULL) {
        v23 = (struct s_1437eadc0_40 *)sub_144dd7540(v22->f0x9c_32);
        if (v23 != NULL && v23->f0x578_64 == (uint64_t)v15) {
            if (v23->f0x544_32 == 2) {
                return ((uint64_t)v23 & 0xffffffffffffff00) | 1;
            }
        }
    }
    v24 = (struct s_1437eadc0_41 *)sub_144eb3780(v15->f0x9c_32);
    if (v24 == NULL) {
        return 0;
    }
    v25 = ((char *)((void *)v24)) + 64;
    v26 = ((uint64_t)(sub_144eb37f0(v25)));
    local_50 = v26;
    if (v26 != 0 && local_50 != v1) {
        v27 = (struct s_1437eadc0_43 *)sub_14074ba60(*(uint32_u *)(local_50 + 156));
        if (v27 != NULL) {
            v28 = ((char *)((void *)v27)) + 24;
            sub_140004b40(((struct s_140004b40_0 *)(v28)));
            v29 = v27->f0x48_32;
            sub_144d9dab0(((struct s_140004b40_0 *)(v28)));
            if (v29 >= 1) {
                v30 = sub_1437eb2f0(v27->f0x54_32);
                if ((uint8_t)v30 != 0) {
                    return (v30 & 0xffffffffffffff00) | 1;
                }
            }
        }
    }
    v31 = sub_144db6280(v24->f0x8_64);
    v32 = *(uint32_u *)&g_148fe3f6c;
    local_5c = 0xffffffff;
    if (v32 != 0) {
        v33 = *(ptr_u *)&g_148fe3f70;
        v34 = v33;
        v35 = (uint64_t)v32 << 2;
        do {
            if (*(uint32_u *)v34 == a2) {
                local_5c = (uint32_t)(((uint64_t)v34 - (uint64_t)v33) >> 2);
                break;
            }
            v34 = ((char *)(v34)) + 4;
            v35 = v35 - 4;
        } while (v35 != 0);
    }
    v36 = 0;
    v37 = 0xffffffff;
    while ((uint32_t)v31 != v36) {
        v38 = (struct s_1437eadc0_44 *)sub_144db6390(v25, v36);
        if (v38 != NULL) {
            if ((uint64_t)v38 == v1) {
                v39 = v36;
                goto continue_b49;
            }
            v40 = (struct s_1437eadc0_45 *)sub_14074ba60(v38->f0x9c_32);
            if (v40 != NULL) {
                v41 = ((char *)((void *)v40)) + 24;
                sub_140004b40(((struct s_140004b40_0 *)(v41)));
                v42 = v40->f0x48_32;
                sub_144d9dab0(((struct s_140004b40_0 *)(v41)));
                if (v42 >= 1) {
                    if ((uint8_t)sub_1437eb2f0(v40->f0x54_32) != 0) {
                        v43 = local_50 != v1;
                        v44 = sub_1437eb190(v40, v40->f0x54_32);
                        v45 = (v44 & 0xffffffffffffff00) | 1;
                        v46 = v37 == -1;
                        if ((uint8_t)v44 == 0) {
                            return v45;
                        }
                        if ((v43 & v46) == 0) {
                            v39 = v37;
                            goto continue_b49;
                        }
                        return v45;
                    }
                }
            }
        }
        v39 = v37;
    continue_b49:
        v47 = v36 + 1;
        v36 = v47;
        v37 = v39;
    }
    if (local_58 == 0) {
        return 0;
    }
    v48 = *(uint32_u *)&g_148fe3f6c;
    if (v48 == 0) {
        v49 = 0xffffffff;
    } else {
        v50 = *(uint32_u *)(local_58 + 84);
        v51 = *(ptr_u *)&g_148fe3f70;
        v52 = v51;
        v53 = (uint64_t)v48 << 2;
        while (*(uint32_u *)v52 != v50) {
            if (v53 == 4) {
                v49 = 0xffffffff;
                goto L_b59;
            }
            v52 = ((char *)(v52)) + 4;
            v53 = v53 - 4;
        }
        v49 = (uint32_t)(((uint64_t)v52 - (uint64_t)v51) >> 2);
    }
L_b59:
    sub_1437eb1f0(&local_44, *(uint32_u *)v2);
    v54 = (struct s_1437eadc0_47 *)local_58;
    v55 = local_44;
    v56 = ((char *)((void *)v54)) + 24;
    sub_140004b40(((struct s_140004b40_0 *)(v56)));
    v57 = v54->f0x48_32;
    v45 = ((uint64_t)(sub_144d9dab0(((struct s_140004b40_0 *)(v56)))));
    if (v49 < (int32_t)local_5c) {
        v45 = (v45 & 0xffffffffffffff00) | 1;
        if (v57 > 0) {
            return v45;
        }
    }
    return (v45 & 0xffffffffffffff00) | (uint8_t)(v55 < (int32_t)local_5c);
}

int32_t sub_1437eb190(struct s_140c37410_0 *a1, uint32_t a2)
{
    struct s_1437eb190_32 *v1;
    uint64_t v2, v4;
    uint8_t v3;

    v1 = (struct s_1437eb190_32 *)sub_140c373a0(a2);
    v2 = ((uint64_t)(sub_140c37410(a1, a2)));
    if (v1 == NULL) {
        v3 = 0;
    } else {
        v3 = v1->f0x28_8;
    }
    if (v2 == 0) {
        v4 = 0;
    } else {
        v4 = *(uint8_t *)(v2 + 168) != 0 ? (uint32_t)*(uint8_t *)(v2 + 169) : (uint32_t)v3;
    }
    return (v4 & 0xffffffffffffff00) | ((uint8_t)v4 & 1);
}

int32_t sub_1437eb1f0(void *a1, uint32_t a2)
{
    uint32_t v1, v3, v5, v10, v12, v16;
    struct s_1437eb1f0_32 *v2;
    void *v4, *v8, *v11, *v13;
    struct s_1437eb1f0_33 *v6;
    struct s_1437eb1f0_34 *v7;
    int32_t v9, v15;
    uint64_t v14;

    v1 = *(uint32_u *)&g_148fe3f6c;
    v2 = (struct s_1437eb1f0_32 *)sub_144eb3780(a2);
    if (v2 == NULL) {
        *(uint32_u *)a1 = v1;
        return v1;
    }
    v3 = (uint32_t)sub_144db6280(v2->f0x8_64);
    if (v3 == 0) {
        *(uint32_u *)a1 = v1;
        return v1;
    }
    v4 = ((char *)((void *)v2)) + 64;
    v5 = 0;
    for (;;) {
        v6 = (struct s_1437eb1f0_33 *)sub_144db6390(v4, v5);
        if (v6 != NULL) {
            v7 = (struct s_1437eb1f0_34 *)sub_14074ba60(v6->f0x9c_32);
            if (v7 != NULL) {
                v8 = ((char *)((void *)v7)) + 24;
                sub_140004b40(((struct s_140004b40_0 *)(v8)));
                v9 = v7->f0x48_32;
                sub_144d9dab0(((struct s_140004b40_0 *)(v8)));
                if (v9 >= 1) {
                    v10 = *(uint32_u *)&g_148fe3f6c;
                    if (v10 != 0) {
                        v11 = *(ptr_u *)&g_148fe3f70;
                        v12 = v7->f0x54_32;
                        v13 = v11;
                        v14 = (uint64_t)v10 << 2;
                        while (*(uint32_u *)v13 != v12) {
                            if (v14 == 4) goto L_b12;
                            v13 = ((char *)(v13)) + 4;
                            v14 = v14 - 4;
                        }
                        v15 = (uint32_t)(((uint64_t)v13 - (uint64_t)v11) >> 2);
                        if (v15 > -1) {
                            v1 = v15 < (int32_t)v1 ? (uint32_t)v15 : v1;
                            goto continue_b13;
                        }
                    }
                }
            }
        }
    L_b12:
        v1 = v1;
    continue_b13:
        v16 = v5 + 1;
        if (v16 != v3) {
            v5 = v16;
            v1 = v1;
        } else {
            break;
        }
    }
    *(uint32_u *)a1 = v1;
    return v1;
}

int8_t sub_1437eb2f0(uint32_t a1)
{
    uint32_t local_c;

    sub_140c1b710(&local_c, a1);
    return local_c != 0;
}

void sub_1437eb310(void *a1, void *a2, uint32_t a3)
{
    void *v1;

    v1 = (void *)sub_140c373a0(a3);
    if (v1 == NULL) {
        *(uint32_u *)a2 = 0;
        return;
    }
    VCALL(v1, 4)(v1, a2, a1); return;
}

void sub_1437eb350(struct s_1437eb350_0 *a1, uint32_t a2, struct s_1437e9fe0_2 *a3)
{
    uint8_t v1, v4;
    struct s_1437eb350_32 *v2;
    void *v3, *v7;
    uint32_t v5, v9;
    struct s_1437eb350_34 *v6;
    struct s_1437eb350_33 *v8;
    uint64_t v10;
    struct class_14667eec0 *v11;
    uint8_t local_50[8];
    uint8_t local_48[8];

    v1 = a1->f0x85_8;
    v2 = (struct s_1437eb350_32 *)sub_140c83120(a1, a2);
    if (v2 == NULL) {
        return;
    }
    v3 = (void *)sub_140c373a0(a2);
    if ((v1 & 1) == 0) {
        if (v3 == NULL) goto L_b20;
        if (((uint8_t (*)(FD_ANYARGS))VCALL(v3, 7))(v3)   == 0) {
            v4 = 0;
            goto L_b10;
        }
    }
    sub_1437eb310(a1, local_50, a2);
    sub_140019da0(v2->f0x88_32, local_48);
    v5 = *(uint32_u *)local_50;
    if (v5 == *(uint32_u *)local_48) {
        v4 = 0;
    } else if (v5 != 0) {
        sub_142a574d0(v2, v5);
        sub_145867390(v2->f0x140_32);
        v6 = (struct s_1437eb350_34 *)sub_140c37410(a1, a2);
        v4 = 1;
        if (v6 != NULL) {
            v6->f0xc0_32 = 0;
        }
    } else {
        v4 = 0;
    }
    if (v3 == NULL) goto L_b20;
L_b10:
    v7 = *(ptr_u *)v3;
    if (((v4 | v1) & 1) == 0) {
        if (((uint8_t (*)(FD_ANYARGS))VTCALL(v7, 8))(v3)   != 0) {
            VCALL(v3, 12)(v3, a1, v2);
        }
        if (((uint8_t (*)(FD_ANYARGS))VCALL(v3, 9))(v3)   != 0) {
            VCALL(v3, 13)(v3, a1, v2);
        }
        if (((uint8_t (*)(FD_ANYARGS))VCALL(v3, 10))(v3)   != 0) {
            VCALL(v3, 14)(v3, a1, v2);
        }
        if (((uint8_t (*)(FD_ANYARGS))VCALL(v3, 11))(v3)   != 0) {
            VCALL(v3, 15)(v3, a1, v2);
        }
    } else {
        VTCALL(v7, 12)(v3, a1, v2);
        VCALL(v3, 13)(v3, a1, v2);
        VCALL(v3, 14)(v3, a1, v2);
        VCALL(v3, 15)(v3, a1, v2);
    }
L_b20:
    v8 = (struct s_1437eb350_33 *)sub_140c37410(a1, a2);
    if (v8 != NULL && v8->f0x37_8 == 1) {
        v9 = v2->f0x140_32;
        sub_1437e9fe0(((struct s_1437e9fe0_0 *)(((char *)((void *)v8)) + 16)), local_48, a3);
        v10 = *(uint64_u *)local_48;
        *(uint64_u *)local_50 = v10;
        if (v10 != 0) {
            sub_144ec8b40();
            sub_14134f950(((struct s_14134f990_0 *)(sub_140c1a840())), v9, local_50);
            v11 = ((struct class_14667eec0 *)(*(ptr_u *)local_50));
            if (v11 != NULL) {
                v11->vt->vf4__purecall(v11, 1);
            }
        }
    }
    return;
}

uint64_t sub_1437eb550(struct s_14074bad0_0 *a1, uint32_t a2)
{
    void *v1, *v11, *v14, *v18, *v21;
    struct s_1437eb550_32 *v2;
    struct s_1437eb550_33 *v3;
    uint32_t v4, v5, v8, v10, v12, v19;
    int32_t v6;
    uint64_t v7, v13, v15, v20, v22;
    struct s_1437eb550_34 *v9;
    struct s_1437eb550_37 *v16, *v17;
    struct s_1437eb550_35 *v23;

    sub_1437ea490(a1);
    v1 = (void *)sub_140c37410(a1, a2);
    if (v1 == NULL) {
        sub_140c1c360(a1);
        return ((uint64_t)(((uint64_t (*)(FD_ANYARGS))sub_1437ea390)(a1)));
    }
    v2 = (struct s_1437eb550_32 *)sub_14205b620(v1);
    if (v2 == NULL) {
        sub_140c1c360(a1);
        return ((uint64_t)(((uint64_t (*)(FD_ANYARGS))sub_1437ea390)(a1)));
    }
    v3 = ((struct s_140c192b0_40 *)(*(ptr_u *)&g_14a9b3e18));
    v4 = v2->f0x140_32;
    v5 = v3->f0x1b50_32;
    if (v5 == 0) {
        v6 = (uint32_t)sub_1400f6200(10);
        v3->f0x1b50_32 = v6;
        v3->f0x1b48_64 = sub_144f97130(v6 > -1 ? (uint64_t)(uint32_t)v6 << 3 : 0xffffffffffffffff);
        if (v6 != 0) {
            v7 = 0;
            do {
                *(uint64_u *)(v3->f0x1b48_64 + (v7 << 3)) = 0;
                v7 = v7 + 1;
            } while ((uint32_t)v6 != v7);
        }
        v3->f0x1b5f_8 = 1;
        v8 = v6;
    } else {
        v9 = ((struct s_1437eb550_34 *)(*(ptr_u *)(v3->f0x1b48_64 + ((uint64_t)(v4 % v5) << 3))));
        for (; v9 != NULL; v9 = ((struct s_1437eb550_34 *)(v9->f0x8_64))) {
            if (v4 == v9->f0x0_32) {
                sub_141308050(a1);
                sub_140c1c360(a1);
                return ((uint64_t)(((uint64_t (*)(FD_ANYARGS))sub_1437ea390)(a1)));
            }
        }
        v8 = v5;
    }
    v10 = v3->f0x1b58_32 + 1;
    v3->f0x1b58_32 = v10;
    if (v10 != v8 || v3->f0x1b5f_8 == 0) {
        v11 = (void *)v3->f0x1b48_64;
    } else {
        v12 = (uint32_t)sub_1400f6200(v8);
        v13 = (uint64_t)v12 << 3;
        v11 = (void *)sub_144f97130((int32_t)v12 > -1 ? v13 : 0xffffffffffffffff);
        memset(v11, 0, v13);
        v14 = (void *)v3->f0x1b48_64;
        if (v8 != 0) {
            v15 = 0;
            do {
                v16 = ((struct s_1437eb550_37 *)(*(ptr_u *)(((char *)(v14)) + (v15 << 3))));
                while (v16 != NULL) {
                    v17 = (struct s_1437eb550_37 *)v16->f0x8_64;
                    v18 = ((char *)(v11)) + ((uint64_t)(v16->f0x0_32 % v12) << 3);
                    v16->f0x8_64 = *(uint64_u *)v18;
                    *(ptr_u *)v18 = v16;
                    v16 = v17;
                }
                v15 = v15 + 1;
            } while (v15 != v8);
        }
        v3->f0x1b50_32 = v12;
        if (v14 == NULL) {
            v19 = v12;
        } else {
            sub_144d9c130(((uint64_t)(v14)));
            v19 = v3->f0x1b50_32;
        }
        v3->f0x1b48_64 = (uint64_t)v11;
        v8 = v19;
    }
    v20 = (uint64_t)(v4 % v8) << 3;
    v21 = ((char *)(v11)) + v20;
    v22 = *(uint64_u *)v21;
    v23 = (struct s_1437eb550_35 *)sub_144f97130(16);
    if (v23 != NULL) {
        v23->f0x0_32 = v4;
        v23->f0x4_8 = 0;
        v23->f0x8_64 = v22;
    }
    *(ptr_u *)v21 = v23;
    *(uint8_t *)(*(uint64_u *)(v3->f0x1b48_64 + v20) + 4) = 1;
    sub_141308050(a1);
    sub_140c1c360(a1);
    return ((uint64_t)(((uint64_t (*)(FD_ANYARGS))sub_1437ea390)(a1)));
}
