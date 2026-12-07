#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_14447f650.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/streaming/streaming_140005970.h"
#include "americas/src/sub_story/game/system/system_140007b80.h"
#include "americas/src/sub_story/game/audio/audio_1400095e0.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/audio/audio_140014c60.h"
#include "americas/src/sub_story/game/camera/camera_14001cc30.h"
#include "americas/src/sub_story/game/audio/audio_14007a980.h"
#include "americas/src/sub_story/game/renderer/renderer_1400aea90.h"
#include "americas/src/sub_story/game/renderer/renderer_1400b0140.h"
#include "americas/src/sub_story/game/renderer/renderer_14015dbd0.h"
#include "americas/src/sub_story/game/audio/audio_1401a32b0.h"
#include "americas/src/sub_story/game/renderer/renderer_14020a340.h"
#include "americas/src/sub_story/game/vfx/vfx_1402a6520.h"
#include "americas/src/sub_story/game/task/ai_1402b1d20.h"
#include "americas/src/sub_story/game/stats/stats_140350170.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_14041e7b0.h"
#include "americas/src/sub_story/game/scene/scene_140536990.h"
#include "americas/src/sub_story/game/peds/peds_14053dce0.h"
#include "americas/src/sub_story/game/task/ai_140696050.h"
#include "americas/src/sub_story/game/renderer/renderer_140802d80.h"
#include "americas/src/sub_story/game/task/ai_14099ada0.h"
#include "americas/src/sub_story/game/camera/camera_140a54d90.h"
#include "americas/src/sub_story/game/scene/scene_140a83ca0.h"
#include "americas/src/sub_story/game/script/script_140aeb590.h"
#include "americas/src/sub_story/game/control/control_140c18f30.h"
#include "americas/src/sub_story/game/control/control_140c19100.h"
#include "americas/src/sub_story/game/control/control_140d11850.h"
#include "americas/src/sub_story/game/network/network_140d3b8e0.h"
#include "americas/src/sub_story/game/audio/audio_1412cc170.h"
#include "americas/src/sub_story/game/renderer/renderer_14133bbd0.h"
#include "americas/src/sub_story/game/animation/animation_14136d220.h"
#include "americas/src/sub_story/game/renderer/renderer_1413ef5e0.h"
#include "americas/src/sub_story/game/script/script_1414a1d50.h"
#include "americas/src/sub_story/game/vfx/vfx_1414c0980.h"
#include "americas/src/sub_story/game/vfx/vfx_1414c10d0.h"
#include "americas/src/sub_story/game/scene/scene_141589d40.h"
#include "americas/src/sub_story/game/renderer/renderer_1415ce410.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141c150d0.h"
#include "americas/src/sub_story/game/audio/audio_141d0ab20.h"
#include "americas/src/sub_story/game/network/network_1429e9ed0.h"
#include "americas/src/sub_story/game/scene/scene_142e7bef0.h"
#include "americas/src/sub_story/game/scene/scene_142e7e930.h"
#include "americas/src/sub_story/game/audio/audio_1443a42a0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/peds/peds_144f680e0.h"
#include "americas/src/sub_story/game/physics/physics_144fcadf0.h"
#include "americas/src/sub_story/game/physics/physics_1453c0060.h"
#include "americas/src/sub_story/game/script/script_1453c7f30.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"
#include "americas/src/sub_story/game/task/ai_145647140.h"
#include "americas/src/sub_story/game/renderer/renderer_1456c3510.h"
#include "americas/src/sub_story/game/physics/physics_1459780c0.h"
#include "americas/src/sub_story/game/physics/physics_145e6dd30.h"

void sub_14447f650(void *a1, struct s_14447f6f0_0 *a2, uint32_t a3)
{
    struct s_140696050_0 *v1;
    uint128_t local_48;
    uint8_t local_38[24];

    local_48 = *(uint128_u *)a1;
    v1 = (struct s_140696050_0 *)sub_14447f6b0(&local_48);
    if (v1 != NULL) {
        sub_14447f6f0(a2, ((struct s_14447f6f0_1 *)(local_38)));
        sub_140a83ca0(v1, a3, ((struct s_140a83ca0_2 *)(local_38)), 0.0);
    }
    return;
}

void *sub_14447f6b0(void *a1)
{
    struct s_14447f6b0_32 *v1;
    struct s_14447f6b0_33 *v2;
    uint128_t local_18;

    local_18 = *(uint128_u *)a1;
    v1 = (struct s_14447f6b0_32 *)sub_14447f870(((struct s_140007b80_0 *)(&local_18)));
    if (v1 != NULL) {
        v2 = (struct s_14447f6b0_33 *)sub_1453c0100(v1->f0x9c_32);
        if (v2 != NULL) {
            return (void *)v2->f0x18_64;
        }
    }
    return NULL;
}

void sub_14447f6f0(struct s_14447f6f0_0 *a1, struct s_14447f6f0_1 *a2)
{
    uint32_t v1, v5, v8, v9, v13, v16, v17;
    uint16_t v2, v10;
    uint8_t v3, v4, v6, v7, v11, v12, v14, v15;

    if (a1->f0x4_8 == 1) {
        v1 = (uint32_t)a1->f0x20_8 - 1;
        if (v1 <= 3) {
            switch ((uint64_t)v1) {
            case 0:
                v2 = a1->f0x14_16;
                v3 = a1->f0x10_8;
                if (__builtin_expect(!!(v3 == 3), 1)) {
                    v4 = a1->f0xc_8;
                    if (v4 == 2) {
                        v5 = a1->f0x8_32;
                        v6 = 3;
                        v7 = 0;
                    } else if (v4 != 1) {
                        v5 = 0;
                        v2 = 0;
                        v6 = 0;
                        v7 = 0;
                    } else {
                        v8 = a1->f0x8_32;
                        if (v8 == 0) {
                            v5 = 0;
                            v2 = 0;
                            v6 = 0;
                            v7 = 0;
                        } else {
                            v5 = v8;
                            v6 = 3;
                            v7 = 1;
                        }
                    }
                } else if (v3 == 2) {
                    v5 = a1->f0x0_32;
                    v6 = 2;
                    v7 = 0;
                } else if (v3 != 1) {
                    v5 = 0;
                    v2 = 0;
                    v6 = 0;
                    v7 = 0;
                } else {
                    v5 = a1->f0x0_32;
                    v6 = 1;
                    v7 = 0;
                }
                a2->f0x0_32 = v5;
                a2->f0x4_16 = v2;
                a2->f0x6_8 = v6;
                a2->f0x7_8 = v7;
                a2->f0x8_64 = 0;
                a2->f0x10_8 = 1;
                return;
            case 1:
                v9 = a1->f0x1c_32;
                v10 = a1->f0x14_16;
                v11 = a1->f0x10_8;
                if (__builtin_expect(!!(v11 == 3), 0)) {
                    v12 = a1->f0xc_8;
                    if (v12 == 2) {
                        v13 = a1->f0x8_32;
                        v14 = 3;
                        v15 = 0;
                    } else if (v12 != 1) {
                        v13 = 0;
                        v10 = 0;
                        v14 = 0;
                        v15 = 0;
                    } else {
                        v16 = a1->f0x8_32;
                        if (v16 == 0) {
                            v13 = 0;
                            v10 = 0;
                            v14 = 0;
                            v15 = 0;
                        } else {
                            v13 = v16;
                            v14 = 3;
                            v15 = 1;
                        }
                    }
                } else if (v11 == 2) {
                    v13 = a1->f0x0_32;
                    v14 = 2;
                    v15 = 0;
                } else if (v11 != 1) {
                    v13 = 0;
                    v10 = 0;
                    v14 = 0;
                    v15 = 0;
                } else {
                    v13 = a1->f0x0_32;
                    v14 = 1;
                    v15 = 0;
                }
                a2->f0x0_32 = v13;
                a2->f0x4_16 = v10;
                a2->f0x6_8 = v14;
                a2->f0x7_8 = v15;
                a2->f0x8_32 = v9;
                a2->f0xc_32 = v9;
                a2->f0x10_8 = 2;
                return;
            case 2:
                v17 = a1->f0x1c_32;
                a2->f0x0_64 = 0;
                a2->f0x8_32 = v17;
                a2->f0xc_32 = v17;
                a2->f0x10_8 = 3;
                return;
            case 3:
                a2->f0x0_64 = 0;
                a2->f0x8_64 = a1->f0x18_64;
                a2->f0x10_8 = 4;
                return;
            default:
                __unreachable();
            }
        }
    }
    a2->f0x10_16 = 0;
    *(uint128_u *)a2 = 0;
    return;
}

void *sub_14447f870(struct s_14447f870_0 *a1)
{
    uint64_t v1, v2;
    struct s_14447f870_32 *v3;
    uint8_t local_10[16];

    v1 = a1->f0x0_64;
    v2 = a1->f0x8_64;
    *(uint64_u *)local_10 = v1;
    *(uint64_u *)&local_10[8] = v2;
    if (v1 != 0) {
        v3 = (struct s_14447f870_32 *)sub_14133bbd0(((struct s_1404372d0_0 *)(local_10)));
        if (v3 != NULL && v3->f0xc0_16 == 14) {
            return (void *)v3;
        }
    }
    return NULL;
}

void sub_14447f8b0(void *a1, uint8_t a2)
{
    struct s_1413ef5e0_0 *v1;
    uint128_t local_18;

    local_18 = *(uint128_u *)a1;
    v1 = (struct s_1413ef5e0_0 *)sub_14447f6b0(&local_18);
    if (v1 == NULL) {
        return;
    }
    sub_1413ef5e0(v1, a2); return;
}

void sub_14447f8f0(void *a1, uint16_t a2)
{
    uint64_t rbp;
    uint64_t r14;
    uint64_t rsi;
    uint64_t rdi;
    uint64_t rbx;
    struct s_14447f8f0_32 *v1;
    int32_t v2, v8;
    uint64_t v3, v5, v6, v7, v10, v11;
    struct s_14447f8f0_33 *v4;
    uint8_t v9;
    uint128_t local_38;
    uint64_t local_28;
    uint64_t local_20;
    uint64_t local_18;
    uint64_t local_10;
    uint64_t local_8;

    local_8 = rbp;
    local_10 = r14;
    local_18 = rsi;
    local_20 = rdi;
    local_28 = rbx;
    local_38 = *(uint128_u *)a1;
    v1 = (struct s_14447f8f0_32 *)sub_14447f6b0(&local_38);
    if (v1 == NULL) {
        return;
    }
    v2 = v1->f0x44_32;
    if ((uint8_t)v2 == 0) {
        if (v2 == 0) {
            return;
        }
        v3 = (uint64_t)v2 * 9;
        v4 = (struct s_14447f8f0_33 *)v1->f0x48_64;
        v5 = 0;
    } else {
        v6 = (uint32_t)(((uint64_t)(uint8_t)v2 << 3) + 15) & 0xfffffff0;
        __chkstk();
        v3 = (uint64_t)v2 * 9;
        v4 = (struct s_14447f8f0_33 *)v1->f0x48_64;
        v5 = (uint64_t)&local_38 - v6;
    }
    v7 = (v3 << 5) + (uint64_t)v4;
    if (a2 == 0) {
        v8 = 0;
        do {
            if (v4->f0xfc_8 == 0) {
                *(uint64_u *)(v5 + ((uint64_t)v8 << 3)) = v4->f0xf0_64;
                v8 = v8 + 1;
            }
            v4 = ((struct s_1400aff80_0 *)(((char *)((void *)v4)) + 288));
        } while ((uint64_t)v4 != v7);
    } else {
        v9 = v1->f0x14_8 - 1;
        v8 = 0;
        do {
            if (v4->f0xfc_8 == v9) {
                *(uint64_u *)(v5 + ((uint64_t)v8 << 3)) = v4->f0xf0_64;
                v8 = v8 + 1;
            }
            v4 = ((struct s_1400aff80_0 *)(((char *)((void *)v4)) + 288));
        } while ((uint64_t)v4 != v7);
    }
    if (v8 != 0) {
        v10 = (uint64_t)v8 << 3;
        v11 = 0;
        do {
            sub_145e6dd30(v1, *(uint64_u *)(v5 + v11));
            v11 = v11 + 8;
        } while (v10 != v11);
    }
    return;
}

void sub_14447fa00(void *a1, struct s_14447fa00_1 *a2)
{
    struct s_14447fa00_32 *v1;
    uint64_t v2, v3, v4;
    struct s_1459780c0_0 *v5;
    uint8_t local_38[16];
    uint128_t local_28;

    local_28 = *(uint128_u *)a1;
    v1 = (struct s_14447fa00_32 *)sub_14447f6b0(&local_28);
    if (v1 == NULL) {
        return;
    }
    v2 = a2->f0x0_64;
    v3 = a2->f0x8_64;
    *(uint64_u *)local_38 = v2;
    *(uint64_u *)&local_38[8] = v3;
    if (v2 != 0) {
        v4 = sub_140350170(((struct s_1404372d0_0 *)(local_38)));
        if (v4 != 0) {
            sub_1459780c0(v1, v4);
            v5 = (struct s_1459780c0_0 *)v1->f0x240_64;
            if (__builtin_expect(!!(v5 != NULL), 0)) {
                sub_1459780c0(v5, v4); return;
            }
        }
    }
    return;
}

void sub_14447fa80(void)
{
    struct s_14447fa80_32 *v1;
    uint32_t v2, v6;
    void *v3, *v4, *v7, *v10;
    struct s_14447fa80_33 *v5;
    uint64_t v8, v9;

    v1 = ((struct s_1400095e0_32 *)(*(ptr_u *)&g_149e44ec8));
    v2 = v1->f0x4_32;
    if (v2 == 0) {
        return;
    }
    v3 = (void *)v1->f0x8_64;
    v4 = ((char *)(v3)) + ((uint64_t)v2 << 3);
    do {
        v5 = ((struct s_1402b2330_0 *)(*(ptr_u *)v3));
        v6 = v5->f0x44_32;
        if (v6 == 0) goto continue_b8;
        v7 = (void *)v5->f0x48_64;
        v8 = ((uint64_t)v6 << 5) + ((uint64_t)v6 << 8);
        v9 = 0;
        do {
            v10 = ((char *)(v7)) + v9;
            if (__builtin_expect(!!((*(uint8_t *)(((char *)(v10)) + 221) & 0x40) != 0), 0)) {
                sub_145e6dd30(v5, *(uint64_u *)(((char *)(v10)) + 240));
            }
            v9 = v9 + 288;
        } while (v8 != v9);
    continue_b8:
        v3 = ((char *)(v3)) + 8;
    } while (v3 != v4);
    return;
}

void sub_14447fb00(void *a1, struct s_14447fb00_1 *a2)
{
    struct s_145e6dd30_0 *v1;
    uint32_t v2, v5;
    uint64_t v3;
    uint8_t v4;
    uint128_t local_18;

    local_18 = *(uint128_u *)a1;
    v1 = (struct s_145e6dd30_0 *)sub_14447f6b0(&local_18);
    if (__builtin_expect(!!(v1 == NULL), 1)) {
        return;
    }
    if (__builtin_expect(!!(a2->f0x0_8 != 1), 0)) {
        v2 = 0;
        v3 = 0;
        sub_145e6dd30(v1, v2 | v3); return;
    }
    v4 = a2->f0x8_8;
    if (v4 == 2) {
        v2 = a2->f0x4_32;
        v3 = 0x200000000;
        sub_145e6dd30(v1, v2 | v3); return;
    }
    if (v4 == 1) {
        v5 = a2->f0x4_32;
        v2 = v5;
        v3 = (uint64_t)(v5 != 0) << 32;
        sub_145e6dd30(v1, v2 | v3); return;
    }
    v2 = 0;
    v3 = 0;
    sub_145e6dd30(v1, v2 | v3); return;
}

int8_t sub_14447fb70(void *a1)
{
    struct s_14447fb70_32 *v1;
    uint8_t v2;
    uint128_t local_18;

    local_18 = *(uint128_u *)a1;
    v1 = (struct s_14447fb70_32 *)sub_14447f6b0(&local_18);
    if (v1 == NULL) {
        v2 = 0;
    } else {
        v2 = (v1->f0x2a2_8 & 0x20) >> 5;
    }
    return v2;
}

int8_t sub_14447fba0(void *a1, struct s_14447fba0_1 *a2)
{
    struct s_14447fba0_32 *v1;
    uint64_t v2, v3, v4, v5;
    uint8_t v6;
    uint8_t local_28[16];
    uint128_t local_18;

    local_18 = *(uint128_u *)a1;
    v1 = (struct s_14447fba0_32 *)sub_14447f6b0(&local_18);
    if (v1 != NULL) {
        v2 = a2->f0x0_64;
        v3 = a2->f0x8_64;
        *(uint64_u *)local_28 = v2;
        *(uint64_u *)&local_28[8] = v3;
        if (v2 != 0) {
            v4 = sub_140350170(((struct s_1404372d0_0 *)(local_28)));
            if (v4 != 0) {
                v5 = sub_144fcadf0(v1->f0x44_32, ((struct s_1400aff80_0 *)(v1->f0x48_64)), ((void *)(v4)));
                v6 = 1;
                v2 = (uint32_t)v5;
                return v6 & (uint8_t)v2;
            }
            v2 = __clobbered_rcx;
        }
        v6 = 0;
        return v6 & (uint8_t)v2;
    }
    return 0;
}

int32_t sub_14447fc10(uint32_t a1, uint64_t a2)
{
    struct s_1414c0ba0_0 *v1;
    struct s_1414c0ba0_0 *v2;
    uint64_t v3;

    v1 = ((struct s_14015fef0_0 *)(*(ptr_u *)*(uint64_u *)&g_14ab6c900));
    v2 = (struct s_1414c0ba0_0 *)sub_142e7e930();
    v3 = sub_14447fc70(v1, a1, a2);
    if ((uint8_t)v3 == 0) {
        return sub_14447fc70(v2, a1, a2);
    }
    return (v3 & 0xffffffffffffff00) | 1;
}

int32_t sub_14447fc70(struct s_1414c0ba0_0 *a1, uint32_t a2, uint64_t a3)
{
    uint64_t v1, v9, v10, v12, v15, v30, v31, v32, v33;
    struct s_14447fc70_32 *v2;
    struct s_14447fc70_33 *v3;
    uint32_t v4, v6, v7, v8, v13, v17, v22, v25, v27, v28, v29, v34, v38;
    void *v5, *v14, *v19, *v26;
    struct s_14447fc70_34 *v11;
    struct s_14447fc70_35 *v16;
    bool v18, v39;
    struct s_14447fc70_36 *v20;
    uint8_t v21;
    struct s_14447fc70_37 *v23;
    struct s_14447fc70_38 *v24;
    struct s_14447fc70_39 *v35;
    struct s_14447fc70_40 *v36;
    struct s_14447fc70_41 *v37;
    uint64_t local_80;
    uint32_t local_74;
    uint64_t local_70;
    uint128_t local_68;

    local_80 = (uint64_t)a1;
    local_70 = a3;
    local_74 = a2;
    if (a1 == NULL) {
        v1 = 0;
    } else {
        v2 = (struct s_14447fc70_32 *)sub_1414c0ba0(a1);
        if (v2 == NULL) {
            v1 = 0;
        } else {
            v3 = (struct s_14447fc70_33 *)sub_142e7cc60(v2->f0x0_32, ((void *)(v2->f0x8_64)), a2);
            if (v3 == NULL) {
                v1 = 0;
            } else {
                v4 = v3->f0x0_32;
                v6 = v4 << 4;
                v5 = (void *)v3->f0x8_64;
                if (v6 == 0) {
                    v7 = 0;
                } else {
                    v7 = 0;
                    for (;;) {
                        if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v5)) + (uint64_t)(v7 >> 4) * 272 + (v7 & 0xf)))) break;
                        v8 = v7 + 1;
                        if (v6 == v8) {
                            v7 = v6;
                            break;
                        }
                        v7 = v8;
                    }
                }
                v9 = (uint64_t)(v4 & 0xfffffff) * 272;
                v10 = (uint64_t)(v7 >> 4) * 272 + (uint8_t)(v7 << 4);
                if (__builtin_expect(!!(v10 == v9), 0)) {
                    v1 = 0;
                } else {
                    v11 = (struct s_14447fc70_34 *)local_80;
                    v12 = v9 + 16;
                    v13 = v11->f0x0_32;
                    v14 = (void *)v11->f0x8_64;
                    v15 = v10 + 16;
                    v1 = 0;
                    do {
                        v16 = (struct s_14447fc70_35 *)sub_1414c10d0(v13, v14, *(uint64_u *)(((char *)(v5)) + v15 + 8));
                        if (__builtin_expect(!!(v16 != NULL), 0)) {
                            v1 = (uint32_t)v1 + ((v16->f0x28_32 == -1) & (v16->f0x8_64 != 0));
                        }
                        if (v7 == v6) {
                            v17 = v6;
                            goto continue_b20;
                        }
                        v17 = v7 + 1;
                        for (;;) {
                            v18 = v17 == v6;
                            if (v17 >= v6) {
                                if (v18) break;
                            } else if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v5)) + (uint64_t)(v17 >> 4) * 272 + (v17 & 0xf)))) goto continue_b20;
                            v17 = v17 + 1;
                        }
                        v17 = v6;
                    continue_b20:
                        v15 = (uint64_t)(v17 >> 4) * 272 + (uint8_t)(v17 << 4) + 16;
                        v7 = v17;
                    } while (v15 != v12);
                }
            }
        }
    }
    v19 = (void *)local_70;
    v20 = ((struct s_1401a3360_32 *)(*(ptr_u *)v19));
    if (__builtin_expect(!!(v20 != NULL), 1)) {
        if (v20->f0xc_32 >= (uint32_t)v1) {
            v20->f0x8_32 = v1;
            goto L_b25;
        }
    }
    sub_1414a2360(v19, ((uint64_t)(sub_140aeb590((uint32_t)v1, (uint32_t)v1, ((struct s_1408f6da0_32 *)(&g_14abc47d8))))));
    v20 = ((struct s_1401a3360_32 *)(*(ptr_u *)v19));
L_b25:
    *(ptr_u *)v19 = v20;
    v21 = ((uint32_t)v1 != 0) & (v20 != NULL);
    v22 = (v1 & 0xffffffffffffff00) | v21;
    if (v21 != 1) {
        return v22;
    }
    v23 = (struct s_14447fc70_37 *)sub_1414c0ba0(((struct s_14015fef0_0 *)(local_80)));
    if (v23 == NULL) {
        return v22;
    }
    v24 = (struct s_14447fc70_38 *)sub_142e7cc60(v23->f0x0_32, ((void *)(v23->f0x8_64)), local_74);
    if (v24 == NULL) {
        return v22;
    }
    v25 = v24->f0x0_32;
    v26 = (void *)v24->f0x8_64;
    v27 = v25 << 4;
    if (v27 == 0) {
        v28 = 0;
    } else {
        v28 = 0;
        for (;;) {
            if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v26)) + (uint64_t)(v28 >> 4) * 272 + (v28 & 0xf)))) break;
            v29 = v28 + 1;
            if (v27 == v29) {
                v28 = v27;
                break;
            }
            v28 = v29;
        }
    }
    v30 = (uint64_t)(v25 & 0xfffffff) * 272;
    v31 = (uint64_t)(v28 >> 4) * 272 + (uint8_t)(v28 << 4);
    if (v31 == v30) {
        return v22;
    }
    v32 = v30 + 16;
    v33 = v31 + 16;
    v34 = 0;
    do {
        v35 = (struct s_14447fc70_39 *)local_80;
        v36 = (struct s_14447fc70_40 *)sub_1414c10d0(v35->f0x0_32, ((void *)(v35->f0x8_64)), *(uint64_u *)(((char *)(v26)) + v33 + 8));
        if (v36 != NULL) {
            v37 = (struct s_14447fc70_41 *)v36->f0x8_64;
            if (__builtin_expect(!!(v37 != NULL && v36->f0x28_32 == -1), 1)) {
                if (*(uint64_u *)(v37->f0xb0_64 + 72) != 0) {
                    local_68 = 0;
                    sub_1402a6520(((struct s_1400016d0_33 *)(*(uint64_u *)(*(uint64_u *)(v36->f0x8_64 + 176) + 72))), ((struct s_14007c4d0_32 *)(&local_68)), 2);
                    sub_1453c7f30(((struct s_1406b19e0_16 *)(*(uint64_u *)local_70)), v34, &local_68);
                    v34 = v34 + 1;
                }
            }
        }
        if (v28 == v27) {
            v38 = v27;
            goto continue_b49;
        }
        v38 = v28 + 1;
        for (;;) {
            v39 = v38 == v27;
            if (v38 >= v27) {
                if (v39) break;
            } else if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v26)) + (uint64_t)(v38 >> 4) * 272 + (v38 & 0xf)))) goto continue_b49;
            v38 = v38 + 1;
        }
        v38 = v27;
    continue_b49:
        v33 = (uint64_t)(v38 >> 4) * 272 + (uint8_t)(v38 << 4) + 16;
        v28 = v38;
    } while (v33 != v32);
    return v22;
}

void sub_14447ffc0(struct s_1402a6520_1 *a1, uint32_t a2, uint32_t a3)
{
    sub_14447ffe0(a1, ((struct s_1400262f0_0 *)(*(uint64_u *)*(uint64_u *)&g_14ab6c900)), a2, a3); return;
}

void sub_14447ffe0(struct s_1402a6520_1 *a1, struct s_142e7cd60_0 *a2, uint32_t a3, uint32_t a4)
{
    struct s_14447ffe0_32 *v1;
    struct s_14447ffe0_33 *v2;

    *(uint128_u *)a1 = 0;
    if (a2 == NULL) {
        return;
    }
    v1 = (struct s_14447ffe0_32 *)sub_142e7cd60(a2, a3, a4);
    if (v1 != NULL) {
        v2 = (struct s_14447ffe0_33 *)v1->f0x8_64;
        if (__builtin_expect(!!(v2 != NULL && v1->f0x28_32 == -1), 1)) {
            sub_1402a6520(((struct s_1400016d0_33 *)(*(uint64_u *)(v2->f0xb0_64 + 72))), a1, 2); return;
        }
    }
    return;
}

int32_t sub_144480040(void *a1, uint32_t a2, uint64_t a3)
{
    uint128_t local_28;

    local_28 = *(uint128_u *)a1;
    return sub_14447fc70(((struct s_14015fef0_0 *)(sub_144480080(((struct s_140007b80_0 *)(&local_28)), 0))), a2, a3);
}

void *sub_144480080(struct s_144480080_0 *a1, uint8_t a2)
{
    uint64_t v1, v2, v4;
    struct s_144480080_32 *v3;
    uint8_t local_18[16];

    v1 = a1->f0x0_64;
    v2 = a1->f0x8_64;
    *(uint64_u *)local_18 = v1;
    *(uint64_u *)&local_18[8] = v2;
    if (v1 == 0) {
        return NULL;
    }
    v3 = (struct s_144480080_32 *)sub_140350170(((struct s_1404372d0_0 *)(local_18)));
    if (v3 == NULL) {
        return NULL;
    }
    if (a2 == 0) {
        v4 = ((uint64_t)(sub_140c19100(v3->f0x9c_32)));
    } else {
        v4 = sub_141c150d0(v3);
    }
    return (void *)(v4 == 0 ? v4 : v4 + 16);
}

void sub_1444800e0(struct s_1402a6520_1 *a1, void *a2, uint32_t a3, uint32_t a4)
{
    uint128_t local_28;

    local_28 = *(uint128_u *)a2;
    sub_14447ffe0(a1, ((struct s_1400262f0_0 *)(sub_144480080(((struct s_140007b80_0 *)(&local_28)), 0))), a3, a4); return;
}

void sub_144480120(uint32_t a1, uint8_t a2)
{
    sub_144480140(((struct s_14015fef0_0 *)(*(uint64_u *)*(uint64_u *)&g_14ab6c900)), a1, 1, a2); return;
}

void sub_144480140(struct s_1414c0ba0_0 *a1, uint32_t a2, uint8_t a3, uint8_t a4)
{
    if (a1 != NULL) {
        sub_142e7cd90(a1, a2, a3, a4); return;
    }
    return;
}

void sub_144480150(void *a1, uint32_t a2, uint8_t a3)
{
    uint128_t local_28;

    local_28 = *(uint128_u *)a1;
    sub_144480140(((struct s_14015fef0_0 *)(sub_144480080(((struct s_140007b80_0 *)(&local_28)), 1))), a2, 1, a3); return;
}

void sub_144480190(uint32_t a1)
{
    sub_144480140(((struct s_14015fef0_0 *)(*(uint64_u *)*(uint64_u *)&g_14ab6c900)), a1, 0, 0); return;
}

void sub_1444801b0(void *a1)
{
    struct s_140160150_1 *v1;
    uint128_t local_18;

    local_18 = *(uint128_u *)a1;
    v1 = (struct s_140160150_1 *)sub_14447f870(((struct s_140007b80_0 *)(&local_18)));
    if (v1 != NULL) {
        sub_140160150(((struct s_14013ffb0_0 *)(*(uint64_u *)&g_14ab6c900)), v1);
    }
    *(uint128_u *)a1 = 0;
    return;
}

void sub_1444801f0(void *a1, struct s_1444801f0_1 *a2)
{
    uint64_t rbp;
    uint64_t r15;
    uint64_t r14;
    uint64_t r13;
    uint64_t r12;
    uint64_t rsi;
    uint64_t rdi;
    uint64_t rbx;
    uint128_t xmm7;
    uint128_t xmm6;
    struct s_1444801f0_33 *v1, *v25, *v42;
    v256_t v2;
    uint64_t v3, v19, v20, v21, v22, v27, v28, v29, v31, v32, v33, v34, v39, v40, v52;
    uint32_t v4, v5, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v23, v24, v26, v37, v41, v43,
        v44, v46, v47, v50;
    uint128_t v17, v18;
    struct s_144480c70_0 *v30;
    uint8_t v35, v36, v38;
    struct s_1444801f0_36 *v45;
    void *v48, *v49;
    struct s_1444801f0_38 *v51;
    uint8_t local_278[96];
    uint128_t local_218;
    uint8_t local_198[16];
    uint128_t local_188;
    uint8_t local_170[8];
    uint8_t local_168[256];
    uint128_t local_68;
    uint128_t local_58;
    uint64_t local_40;
    uint64_t local_38;
    uint64_t local_30;
    uint64_t local_28;
    uint64_t local_20;
    uint64_t local_18;
    uint64_t local_10;
    uint64_t local_8;

    local_8 = rbp;
    local_10 = r15;
    local_18 = r14;
    local_20 = r13;
    local_28 = r12;
    local_30 = rsi;
    local_38 = rdi;
    local_40 = rbx;
    local_58 = xmm7;
    local_68 = xmm6;
    *(uint128_u *)a1 = 0;
    v1 = (struct s_1444801f0_33 *)a2->f0x8_64;
    if (v1 == NULL) {
        return;
    }
    if (v1->f0x8_32 == 0) {
        return;
    }
    v2 = *(v256_t *)&g_14615da40;
    *(ptr_u *)&local_168[248] = a1;
    *(uint64_u *)local_168 = 0;
    *(uint64_u *)&local_168[40] = 0xbf800000;
    *(v256_u *)&local_168[8] = v2;
    *(uint64_u *)&local_168[48] = 0xbf800000bf800000;
    *(uint64_u *)&local_168[56] = 0xffffffff00000000;
    *(uint32_u *)&local_168[64] = 0x1010001;
    *(uint16_u *)&local_168[68] = 0;
    *(uint8_t *)&local_168[70] = 0;
    *(uint64_u *)&local_168[72] = 0xbf800000bf800000;
    *(uint32_u *)&local_168[80] = 0xbf800000;
    *(v256_u *)&local_168[84] = v256(0, 0, 0, 0);
    *(v256_u *)&local_168[108] = v256(0, 0, 0, 0);
    *(uint64_u *)&local_168[140] = 0xffffff;
    *(uint16_u *)&local_168[148] = 0;
    *(uint32_u *)&local_168[152] = 0xffffffff;
    *(uint64_u *)&local_168[156] = 0x3f80000000000000;
    *(uint32_u *)&local_168[164] = 0xffffffff;
    *(uint64_u *)&local_168[184] = 0;
    *(uint128_u *)&local_168[168] = 0;
    *(uint64_u *)&local_168[192] = 0x3f800000bf800000;
    *(uint64_u *)&local_168[200] = 0x3d4ccccdbf800000;
    *(uint64_u *)&local_168[208] = 0xbf80000040200000;
    v3 = *(uint64_t __seg_gs *)0x58;
    *(uint128_u *)&local_168[216] = 0;
    if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(v3 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 0)) {
        sub_1455db994();
        v3 = __clobbered_rcx;
    }
    if (*(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5192) == 0) {
        *(uint128_u *)&local_168[232] = 0;
    }
    if (a2->f0x0_8 == 1) {
        *(uint32_u *)&local_168[136] = a2->f0x4_32;
    }
    if (a2->f0x10_8 == 1) {
        v4 = a2->f0x14_32;
        *(uint32_u *)&local_168[32] = (uint32_t)sub_1443a42a0(v4);
        v3 = v4;
    }
    if (a2->f0x18_8 == 1) {
        v5 = a2->f0x1c_32;
        *(uint32_u *)&local_168[44] = (uint32_t)sub_1443a42a0(v5);
        v3 = v5;
    }
    if (a2->f0x20_8 == 1) {
        v6 = a2->f0x24_32;
        *(uint32_u *)&local_168[48] = (uint32_t)sub_1443a42a0(v6);
        v3 = v6;
    }
    if (a2->f0x30_8 == 1) {
        local_218 = *(uint128_t *)(((char *)((void *)a2)) + 64);
        sub_1415d0f00(&local_188, &local_218);
        *(uint32_u *)&local_168[140] = pshufb(v_ftosi_rtz32x4(v_fmin_x86_32x4(v_fmax_x86_32x4(v_fmuladd32x4(u128(0x437f0000437f0000, 0x437f0000437f0000), v_shuffle32x4(local_188, 0x3f800000, 0, 1, 2, 4), u128(0x3f0000003f000000, 0x3f0000003f000000)), 0), u128(0x437f0000437f0000, 0x437f0000437f0000))), 0xc080400);
        v3 = (uint64_t)&local_188;
    }
    if (a2->f0x50_8 == 1) {
        v7 = a2->f0x54_32;
        *(uint32_u *)&local_168[52] = (uint32_t)sub_1443a42a0(v7);
        v3 = v7;
    }
    if (a2->f0x58_8 == 1) {
        v8 = a2->f0x5c_32;
        *(uint32_u *)&local_168[36] = (uint32_t)sub_1443a42a0(v8);
        v3 = v8;
    }
    if (a2->f0x60_8 == 1) {
        v9 = a2->f0x64_32;
        *(uint32_u *)&local_168[40] = (uint32_t)sub_1443a42a0(v9);
        v3 = v9;
    }
    if (a2->f0x68_8 == 1) {
        v10 = a2->f0x6c_32;
        *(uint32_u *)&local_168[8] = (uint32_t)sub_1443a42a0(v10);
        v3 = v10;
    }
    if (a2->f0x70_8 == 1) {
        v11 = a2->f0x74_32;
        *(uint32_u *)&local_168[12] = (uint32_t)sub_1443a42a0(v11);
        v3 = v11;
    }
    if (a2->f0x78_8 == 1) {
        v12 = a2->f0x7c_32;
        *(uint32_u *)&local_168[16] = (uint32_t)sub_1443a42a0(v12);
        v3 = v12;
    }
    if (a2->f0x80_8 == 1) {
        v13 = a2->f0x84_32;
        *(uint32_u *)&local_168[20] = (uint32_t)sub_1443a42a0(v13);
        v3 = v13;
    }
    if (a2->f0x88_8 == 1) {
        v14 = a2->f0x8c_32;
        *(uint32_u *)&local_168[24] = (uint32_t)sub_1443a42a0(v14);
        v3 = v14;
    }
    if (a2->f0x90_8 == 1) {
        v15 = a2->f0x94_32;
        *(uint32_u *)&local_168[28] = (uint32_t)sub_1443a42a0(v15);
        v3 = v15;
    }
    if (a2->f0x98_8 == 1) {
        v16 = a2->f0x9c_32;
        *(uint32_u *)&local_168[192] = (uint32_t)sub_1443a42a0(v16);
        v3 = v16;
    }
    if (a2->f0xa8_8 != 1) {
        v17 = 0xbf800000;
        v18 = u128(0xbf800000bf800000, 0xbf800000bf800000);
        v19 = 0;
        v20 = 0;
        v21 = 0;
        v22 = 0;
    } else {
        v18 = a2->f0xb0_64;
        v20 = (r14 & 0xffffffffffffff00) | a2->f0xc0_8;
        v19 = (rsi & 0xffffffffffffff00) | a2->f0xbc_8;
        v23 = a2->f0xac_32;
        v17 = sub_1443a42a0(v23);
        if (a2->f0xb8_8 != 1) {
            v3 = v23;
            v21 = 0;
        } else {
            v3 = ((uint64_t)v23 & 0xffffffffffffff00) | a2->f0xb9_8;
            v21 = (uint32_t)sub_140005970(v3);
        }
        if (a2->f0xba_8 != 1) {
            v22 = 0;
        } else {
            v3 = (v3 & 0xffffffffffffff00) | a2->f0xbb_8;
            v22 = sub_140005970(v3);
        }
    }
    *(uint32_u *)&local_168[72] = v17;
    *(uint64_u *)&local_168[76] = v18;
    *(uint8_t *)&local_168[84] = v19;
    *(uint8_t *)&local_168[85] = v20;
    *(uint8_t *)&local_168[86] = v21;
    *(uint8_t *)&local_168[87] = v22;
    *(uint128_u *)&local_168[88] = 0;
    if (a2->f0xcc_8 == 1) {
        *(uint64_u *)local_168 = sub_1456c3510(a2->f0xd0_32);
        v3 = __clobbered_rcx;
    }
    if (a2->f0xd4_8 == 1) {
        v3 = (v3 & 0xffffffffffffff00) | a2->f0xd5_8;
        *(uint8_t *)&local_168[67] = (uint8_t)sub_140005970(v3);
    }
    if (a2->f0xd6_8 == 1) {
        v3 = (v3 & 0xffffffffffffff00) | a2->f0xd7_8;
        *(uint8_t *)&local_168[65] = (uint8_t)sub_140005970(v3);
    }
    if (a2->f0xd8_8 == 1) {
        v3 = (v3 & 0xffffffffffffff00) | a2->f0xd9_8;
        *(uint8_t *)&local_168[66] = (uint8_t)sub_140005970(v3);
    }
    if (a2->f0xde_8 == 1) {
        v3 = (v3 & 0xffffffffffffff00) | a2->f0xdf_8;
        *(uint8_t *)&local_168[144] = (uint8_t)sub_140005970(v3);
    }
    if (a2->f0xe0_8 == 1) {
        v3 = (v3 & 0xffffffffffffff00) | a2->f0xe1_8;
        *(uint8_t *)&local_168[64] = (uint8_t)sub_140005970(v3);
    }
    if (a2->f0xe2_8 == 1) {
        v3 = (v3 & 0xffffffffffffff00) | a2->f0xe3_8;
        *(uint8_t *)&local_168[146] = (uint8_t)sub_140005970(v3);
    }
    if (a2->f0xa0_8 == 1) {
        v24 = a2->f0xa4_32;
        *(uint32_u *)&local_168[56] = (uint32_t)sub_1443a42a0(v24);
        v3 = v24;
    }
    if (a2->f0xc4_8 == 1) {
        *(uint32_u *)&local_168[60] = a2->f0xc8_32;
    }
    if (a2->f0xda_8 == 1) {
        *(uint8_t *)&local_168[68] = (uint8_t)sub_140005970((v3 & 0xffffffffffffff00) | a2->f0xdb_8);
    }
    v25 = (struct s_1444801f0_33 *)a2->f0x8_64;
    v26 = v25->f0x8_32;
    if (v26 == 0) {
        v27 = 0;
        v28 = (uint64_t)local_278;
    } else {
        v29 = ((uint64_t)v26 << 5) + ((uint64_t)v26 << 8);
        __chkstk();
        v27 = (uint64_t)local_278 - v29;
        v28 = v27;
    }
    *(uint32_u *)&local_198[4] = 0;
    *(uint64_u *)&local_198[8] = v27;
    *(uint32_u *)local_198 = v26;
    sub_1400afd20(((struct s_1400aec80_1 *)(local_168)), local_198);
    if (__builtin_expect(!!(v25->f0x10_32 * v25->f0x8_32 != 0), 1)) {
        v30 = ((struct s_144480c70_0 *)(((char *)((void *)v25)) + 168));
        for (;;) {
            sub_144480af0(((struct s_144480af0_0 *)(((char *)((void *)v30)) - 92)), ((struct s_144480af0_1 *)(&local_218)));
            sub_144480c70(v30, ((struct s_1400aff80_0 *)(local_278)));
            if (__builtin_expect(!!(*(uint8_t *)(((char *)((void *)v30)) - 112) != 1), 0)) {
                v31 = 0;
                v32 = 0;
                v33 = 0;
                v34 = 0;
            } else {
                v31 = *(uint16_u *)(((char *)((void *)v30)) - 96);
                v35 = *(uint8_t *)(((char *)((void *)v30)) - 100);
                if (__builtin_expect(!!(v35 == 3), 1)) {
                    v36 = *(uint8_t *)(((char *)((void *)v30)) - 104);
                    if (v36 == 2) {
                        v32 = 0;
                        v34 = *(uint32_u *)(((char *)((void *)v30)) - 108);
                        v33 = 0x3000000000000;
                    } else if (v36 != 1) {
                        v31 = 0;
                        v32 = 0;
                        v33 = 0;
                        v34 = 0;
                    } else {
                        v37 = *(uint32_u *)(((char *)((void *)v30)) - 108);
                        if (v37 == 0) {
                            v31 = 0;
                            v32 = 0;
                            v33 = 0;
                            v34 = 0;
                        } else {
                            v32 = 0x100000000000000;
                            v34 = v37;
                            v33 = 0x3000000000000;
                        }
                    }
                } else if (v35 == 2) {
                    v32 = 0;
                    v33 = 0x2000000000000;
                    v34 = *(uint32_u *)(((char *)((void *)v30)) - 116);
                } else if (v35 != 1) {
                    v31 = 0;
                    v32 = 0;
                    v33 = 0;
                    v34 = 0;
                } else {
                    v32 = 0;
                    v33 = 0x1000000000000;
                    v34 = *(uint32_u *)(((char *)((void *)v30)) - 116);
                }
            }
            if (*(uint8_t *)(((char *)((void *)v30)) - 128) == 1) {
                v38 = *(uint8_t *)(((char *)((void *)v30)) - 120);
                if (__builtin_expect(!!(v38 == 2), 1)) {
                    v39 = 2;
                    v40 = *(uint32_u *)(((char *)((void *)v30)) - 124);
                    goto continue_b86;
                }
                if (v38 == 1) {
                    v41 = *(uint32_u *)(((char *)((void *)v30)) - 124);
                    v39 = v41 != 0;
                    v40 = v41;
                    goto continue_b86;
                }
            }
            v39 = 0;
            v40 = 0;
        continue_b86:
            *(ptr_u *)(v28 - 8) = &local_218;
            *(ptr_u *)(v28 - 16) = local_278;
            sub_1400b0140(((struct s_1400aec80_1 *)(local_168)), local_170, (uint32_t)v40 | (v39 << 32), (uint32_t)v34 | (v32 | v33) | ((uint64_t)(uint16_t)v31 << 32), __unset(stack_28), __unset(stack_30));
            v42 = (struct s_1444801f0_33 *)a2->f0x8_64;
            if (__builtin_expect(!!((uint64_t)v30 + 96 != (uint64_t)v42 + v42->f0x10_32 * v42->f0x8_32 + 40), 0)) {
                v30 = ((struct s_144480c70_0 *)(((char *)((void *)v30)) + 224));
            } else {
                break;
            }
        }
    }
    ((struct class_146309b80 *)((struct class_146309b80 *)&local_218))->ctor(((struct s_1400aec80_1 *)(local_168)));
    v43 = (uint32_t)sub_140d3b910(sub_140a54d90(), &local_218);
    v44 = v43 & 0x1ffff;
    if (v44 != 0x1ffff) {
        v45 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v43 >> 17) & 0x1f) << 3))));
        if (v45 != NULL) {
            v46 = *(uint32_u *)(v45->f0x28_64 + ((uint64_t)v44 << 2));
            if (((v46 >> 17) & 0x3ff) == v43 >> 22) {
                v47 = v45->f0x30_32;
                if ((v46 & v47) == v47) {
                    v48 = (void *)v45->f0x0_64;
                    if (v48 != NULL) {
                        v49 = ((char *)(v48)) + v44 * v45->f0x8_32;
                        v50 = *(uint32_u *)(((char *)(v49)) + 156);
                        if ((uint8_t)sub_144f680e0(v50) != 0) {
                            v51 = ((struct s_14041ead0_0 *)(*(ptr_u *)(((char *)(sub_1453c0100(v50))) + 24)));
                            v51->f0x248_64 = ((uint64_t)(sub_140a54d90()));
                            sub_1402a6520(((struct s_1400016d0_33 *)(v49)), ((struct s_14007c4d0_32 *)(*(uint64_u *)&local_168[248])), 2);
                        }
                    }
                }
            }
        }
    }
    *(uint32_u *)&local_168[116] = 0;
    v52 = *(uint64_u *)&local_168[120];
    if (v52 != 0) {
        sub_144d9c130(v52);
    }
    return;
}

void sub_144480af0(struct s_144480af0_0 *a1, struct s_144480af0_1 *a2)
{
    uint32_t v1, v2, v8;
    uint64_t v3, v7, v10;
    uint8_t v4, v5, v6;
    uint128_t v9;

    v1 = a1->f0x4_32;
    a2->f0x0_64 = 0xbf800000bf800000;
    a2->f0x8_32 = 0xbf800000;
    *(v256_u *)&a2->f0xc_8 = v256(0, 0, 0, 0);
    a2->f0x2a_64 = 0;
    *(uint64_u *)&a2->f0x38_32 = 0xbf8000003f800000;
    *(uint64_u *)(((char *)((void *)a2)) + 64) = 0xbf800000bf800000;
    a2->f0x60_8 = 0;
    *(uint128_t *)(((char *)((void *)a2)) + 80) = 0;
    a2->f0x64_64 = 0x3f800000;
    a2->f0x70_64 = 0;
    a2->f0x78_32 = 0;
    if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 0)) {
        sub_1455db994();
    }
    a2->f0x7c_32 = v1 & 0x7fff;
    if (a1->f0x8_8 == 1) {
        a2->f0x38_32 = (uint32_t)sub_1443a42a0(a1->f0xc_32);
    }
    if (a1->f0x10_8 == 1) {
        a2->f0x3c_32 = (uint32_t)sub_1443a42a0(a1->f0x14_32);
    }
    if (a1->f0x18_8 != 1) {
        v2 = 0xbf800000;
        v3 = 0xbf800000bf800000;
        v4 = 0;
        v5 = 0;
        v6 = 0;
        v7 = 0;
    } else {
        v3 = a1->f0x20_64;
        v8 = a1->f0x1c_32;
        v4 = a1->f0x2c_8;
        v5 = a1->f0x30_8;
        v9 = sub_1443a42a0(v8);
        if (a1->f0x28_8 != 1) {
            v10 = v8;
            v6 = 0;
        } else {
            v10 = ((uint64_t)v8 & 0xffffffffffffff00) | a1->f0x29_8;
            v6 = (uint8_t)sub_140005970(v10);
        }
        if (a1->f0x2a_8 != 1) {
            v2 = v9;
            v7 = 0;
        } else {
            v7 = sub_140005970((v10 & 0xffffffffffffff00) | a1->f0x2b_8);
            v2 = v9;
        }
    }
    a2->f0x0_32 = v2;
    a2->f0x4_64 = v3;
    a2->f0xc_8 = v4;
    a2->f0xd_8 = v5;
    a2->f0xe_8 = v6;
    a2->f0xf_8 = v7;
    *(uint128_t *)(((char *)((void *)a2)) + 16) = 0;
    sub_14447f6f0(((struct s_14447f6f0_0 *)(((char *)((void *)a1)) + 52)), ((struct s_14447f6f0_1 *)(((char *)((void *)a2)) + 32))); return;
}

void sub_144480c70(struct s_144480c70_0 *a1, struct s_144480c70_1 *a2)
{
    uint128_t v1, v5, v8, v14;
    uint64_t v2, v3;
    struct s_1400affa0_1 *v4;
    uint8_t v6, v15;
    v256_t v7, v9;
    uint16_t v10;
    uint32_t v11, v12, v13;
    uint128_t local_c8;
    uint128_t local_b8;
    uint128_t local_a8;
    uint128_t local_98;
    uint128_t local_88;
    uint8_t local_78[96];

    *(v256_u *)(((char *)((void *)a2)) + 20) = v256(0, 0, 0, 0);
    *(v256_u *)a2 = v256(0, 0, 0, 0);
    a2->f0x34_32 = 0xffffffff;
    a2->f0x38_16 = 0;
    if (a1->f0x20_8 != 1) {
        return;
    }
    *(uint128_t *)local_78 = *(uint128_t *)(((char *)((void *)a1)) + 48);
    sub_1415d0f00(&local_c8, local_78);
    if (__builtin_expect(!!(a1->f0x50_8 != 1), 0)) {
        v1 = *(uint128_t *)(((char *)((void *)a1)) + 64);
        *(uint128_t *)a2 = local_c8;
        *(uint128_t *)(((char *)((void *)a2)) + 16) = v1;
        a2->f0x30_32 = 0;
        *(uint128_t *)(((char *)((void *)a2)) + 32) = 0;
        a2->f0x34_32 = 0xffffffff;
        a2->f0x38_16 = 0;
    } else {
        v2 = a1->f0x0_64;
        v3 = a1->f0x8_64;
        *(uint64_u *)local_78 = v2;
        *(uint64_u *)&local_78[8] = v3;
        if (v2 == 0) {
            return;
        }
        v4 = (struct s_1400affa0_1 *)sub_140350170(((struct s_1404372d0_0 *)(local_78)));
        if (v4 == NULL) {
            return;
        }
        if (a1->f0x51_8 != 1) {
            v6 = a1->f0x52_8;
            v5 = local_c8;
            local_88 = *(uint128_t *)(((char *)((void *)a1)) + 64);
            local_98 = v5;
            sub_1400affa0(((struct s_1400aff80_0 *)(local_78)), v4, 0, &local_98, ((uint64_t)(&local_88)), v6);
            v7 = *(v256_u *)local_78;
            v8 = *(uint128_t *)&local_78[32];
            v9 = *(v256_u *)&local_78[58];
            v10 = *(uint16_u *)&local_78[56];
            v11 = *(uint32_u *)&local_78[48];
            a2->f0x58_64 = *(uint64_u *)&local_78[88];
            v12 = *(uint32_u *)&local_78[52];
            *(v256_u *)(((char *)((void *)a2)) + 58) = v9;
            *(v256_u *)a2 = v7;
            *(uint128_t *)(((char *)((void *)a2)) + 32) = v8;
            a2->f0x30_32 = v11;
            a2->f0x34_32 = v12;
            a2->f0x38_16 = v10;
        } else {
            v13 = a1->f0x10_32;
            if (v13 != 0) {
                v15 = a1->f0x52_8;
                v14 = local_c8;
                local_a8 = *(uint128_t *)(((char *)((void *)a1)) + 64);
                local_b8 = v14;
                sub_1400affa0(a2, v4, v13, &local_b8, ((uint64_t)(&local_a8)), v15);
            }
        }
    }
    return;
}

void sub_144480e10(struct s_1402a6520_1 *a1, void *a2, struct s_144480e10_2 *a3)
{
    struct s_140802d80_1 *v1;
    struct s_1400aec80_0 *v2;
    uint16_t v3;
    uint64_t v4, v5;
    uint32_t v6, v9;
    uint8_t v7, v8;
    struct s_144480e10_32 *v10;
    uint128_t local_48;
    uint128_t local_38;

    *(uint128_u *)a1 = 0;
    local_38 = *(uint128_u *)a2;
    v1 = (struct s_140802d80_1 *)sub_14447f6b0(&local_38);
    if (v1 == NULL) {
        return;
    }
    local_48 = 0;
    v2 = ((struct s_1400aec80_0 *)(*(ptr_u *)&g_14ab6c900));
    if (a3->f0x4_8 != 1) {
        v3 = 0;
        v4 = 0;
        v5 = 0;
        v6 = 0;
    } else {
        v3 = a3->f0x14_16;
        v7 = a3->f0x10_8;
        if (v7 == 3) {
            v8 = a3->f0xc_8;
            if (__builtin_expect(!!(v8 == 2), 1)) {
                v5 = 0x3000000000000;
                v6 = a3->f0x8_32;
                v4 = 0;
            } else if (v8 != 1) {
                v3 = 0;
                v4 = 0;
                v5 = 0;
                v6 = 0;
            } else {
                v9 = a3->f0x8_32;
                if (v9 == 0) {
                    v3 = 0;
                    v4 = 0;
                    v5 = 0;
                    v6 = 0;
                } else {
                    v4 = 0x100000000000000;
                    v5 = 0x3000000000000;
                    v6 = v9;
                }
            }
        } else if (v7 == 2) {
            v5 = 0x2000000000000;
            v6 = a3->f0x0_32;
            v4 = 0;
        } else if (v7 != 1) {
            v3 = 0;
            v4 = 0;
            v5 = 0;
            v6 = 0;
        } else {
            v5 = 0x1000000000000;
            v6 = a3->f0x0_32;
            v4 = 0;
        }
    }
    v10 = (struct s_144480e10_32 *)sub_140802d80(v2, v1, v6 | (v4 | v5) | ((uint64_t)v3 << 32), &local_48, 0);
    if (v10 != NULL) {
        sub_1402a6520(((struct s_1400016d0_33 *)(*(uint64_u *)(v10->f0xb0_64 + 72))), a1, 2); return;
    }
    return;
}

int8_t sub_144480f40(void *a1, struct s_144480f40_1 *a2, struct s_144480f40_2 *a3)
{
    struct s_144480f40_32 *v1;
    uint32_t v2, v7, v10, v11, v14;
    uint64_t v3, v5, v6, v12;
    uint16_t v4;
    uint8_t v8, v9, v13;
    uint64_t local_120;
    uint128_t local_118;
    uint8_t local_108[96];
    uint8_t local_a8[128];

    local_118 = *(uint128_u *)a1;
    v1 = (struct s_144480f40_32 *)sub_14447f6b0(&local_118);
    if (__builtin_expect(!!(v1 == NULL), 0)) {
        v2 = 0;
        v3 = 0;
    } else {
        sub_144480af0(((struct s_144480af0_0 *)(((char *)((void *)a2)) + 36)), ((struct s_144480af0_1 *)(local_a8)));
        sub_144480c70(((struct s_144480c70_0 *)(((char *)((void *)a2)) + 128)), ((struct s_1400aff80_0 *)(local_108)));
        if (__builtin_expect(!!(a2->f0x10_8 != 1), 0)) {
            v4 = 0;
            v5 = 0;
            v6 = 0;
            v7 = 0;
        } else {
            v4 = a2->f0x20_16;
            v8 = a2->f0x1c_8;
            if (v8 == 3) {
                v9 = a2->f0x18_8;
                if (__builtin_expect(!!(v9 == 2), 1)) {
                    v6 = 0x3000000000000;
                    v7 = a2->f0x14_32;
                    v5 = 0;
                } else if (v9 != 1) {
                    v4 = 0;
                    v5 = 0;
                    v6 = 0;
                    v7 = 0;
                } else {
                    v10 = a2->f0x14_32;
                    if (v10 == 0) {
                        v4 = 0;
                        v5 = 0;
                        v6 = 0;
                        v7 = 0;
                    } else {
                        v5 = 0x100000000000000;
                        v6 = 0x3000000000000;
                        v7 = v10;
                    }
                }
            } else if (v8 == 2) {
                v6 = 0x2000000000000;
                v7 = a2->f0xc_32;
                v5 = 0;
            } else if (v8 != 1) {
                v4 = 0;
                v5 = 0;
                v6 = 0;
                v7 = 0;
            } else {
                v6 = 0x1000000000000;
                v7 = a2->f0xc_32;
                v5 = 0;
            }
        }
        if (__builtin_expect(!!(a2->f0x0_8 != 1), 0)) {
            v11 = 0;
            v12 = 0;
        } else {
            v13 = a2->f0x8_8;
            if (v13 == 2) {
                v11 = a2->f0x4_32;
                v12 = 0x200000000;
            } else if (v13 != 1) {
                v11 = 0;
                v12 = 0;
            } else {
                v14 = a2->f0x4_32;
                v11 = v14;
                v12 = (uint64_t)(v14 != 0) << 32;
            }
        }
        sub_141596de0(v1, ((struct s_140088f00_0 *)(&local_120)), v11 | v12, v7 | (v5 | v6) | ((uint64_t)v4 << 32), ((uint64_t)(local_108)), ((uint64_t)(local_a8)), 1);
        v3 = local_120;
        v1->f0x2a2_8 = v1->f0x2a2_8 | 0x80;
        v2 = (uint8_t)(v3 >> 32);
    }
    a3->f0x0_8 = 1;
    a3->f0x4_32 = v3;
    a3->f0x8_32 = v2;
    return v2 != 0;
}
