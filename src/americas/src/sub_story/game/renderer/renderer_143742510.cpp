#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_143742510.h"
#include "americas/src/sub_story/game/audio/audio_140008d40.h"
#include "americas/src/sub_story/game/system/system_14006dc20.h"
#include "americas/src/sub_story/game/renderer/renderer_140095b40.h"
#include "americas/src/sub_story/game/renderer/renderer_1400b4480.h"
#include "americas/src/sub_story/game/renderer/renderer_1400b44b0.h"
#include "americas/src/sub_story/game/renderer/bumpTexture.h"
#include "americas/src/sub_story/game/camera/camera_1401ff220.h"
#include "americas/src/sub_story/game/renderer/renderer_1403c9020.h"
#include "americas/src/sub_story/game/script/script_1403d0d60.h"
#include "americas/src/sub_story/game/task/ai_1403d8af0.h"
#include "americas/src/sub_story/game/scene/scene_140961290.h"
#include "americas/src/sub_story/game/audio/audio_140969c00.h"
#include "americas/src/sub_story/game/system/system_140b1b150.h"
#include "americas/src/sub_story/game/control/control_140bb8ac0.h"
#include "americas/src/sub_story/game/physics/physics_140c146b0.h"
#include "americas/src/sub_story/game/streaming/streaming_140c71ef0.h"
#include "americas/src/sub_story/game/renderer/renderer_140cb9ac0.h"
#include "americas/src/sub_story/game/renderer/alphaOit.h"
#include "americas/src/sub_story/game/peds/peds_140fc5ae0.h"
#include "americas/src/sub_story/game/script/script_140fefe90.h"
#include "americas/src/sub_story/game/animation/animation_1411030c0.h"
#include "americas/src/sub_story/game/renderer/renderer_1412d5360.h"
#include "americas/src/sub_story/game/control/control_141399940.h"
#include "americas/src/sub_story/game/renderer/renderer_1413ecb30.h"
#include "americas/src/sub_story/game/task/ai_1414f3860.h"
#include "americas/src/sub_story/game/physics/physics_141e062c0.h"
#include "americas/src/sub_story/game/renderer/renderer_142493550.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/system/system_144e3af50.h"
#include "americas/src/sub_story/game/peds/peds_144faf600.h"
#include "americas/src/sub_story/game/renderer/renderer_144fefc30.h"

int32_t sub_143742510(void)
{
    sub_143743030();
    *(uint64_u *)&g_148f05d00 = 3;
    *(uint64_u *)&g_148f04d58 = 1000;
    *(uint64_u *)&g_148f03db0 = 1000;
    *(uint64_u *)&g_148f02e08 = 1000;
    return 1000;
}

int32_t sub_143742550(void)
{
    uint32_t v1, v3, v6, v8, v12, v14;
    uint64_t v2, v7, v11, v13, v17, v18;
    struct s_143742550_32 *v4, *v5;
    struct s_143742550_33 *v9, *v10;
    struct s_143742550_34 *v15, *v16;

    v1 = *(uint32_u *)&g_148f05dd8;
    if (v1 != 0) {
        v2 = 0;
        v3 = v1;
        do {
            v4 = ((struct s_143742550_32 *)(*(ptr_u *)(*(uint64_u *)&g_148f05dd0 + (v2 << 3))));
            if (v4 == NULL) goto continue_b25;
            do {
                v5 = (struct s_143742550_32 *)v4->f0x58_64;
                v6 = v4->f0x48_32;
                if (v6 != 0) {
                    v7 = 0;
                    v8 = v6;
                    do {
                        v9 = ((struct s_143742550_33 *)(*(ptr_u *)(v4->f0x40_64 + (v7 << 3))));
                        if (v9 == NULL) goto continue_b6;
                        do {
                            v10 = (struct s_143742550_33 *)v9->f0x10_64;
                            ((void (*)(FD_ANYARGS))sub_144d9c130)(v9, 24);
                            v9 = v10;
                        } while (v9 != NULL);
                        v8 = v4->f0x48_32;
                    continue_b6:
                        v7 = v7 + 1;
                    } while (v7 < v8);
                }
                v11 = v4->f0x40_64;
                if (__builtin_expect(!!(v11 != 0), 0)) {
                    sub_144d9c130(v11);
                }
                v4->f0x40_64 = 0;
                v4->f0x50_32 = 0;
                v4->f0x48_32 = 0;
                v12 = v4->f0x28_32;
                if (v12 != 0) {
                    v13 = 0;
                    v14 = v12;
                    do {
                        v15 = ((struct s_143742550_34 *)(*(ptr_u *)(v4->f0x20_64 + (v13 << 3))));
                        if (v15 == NULL) goto continue_b15;
                        do {
                            v16 = (struct s_143742550_34 *)v15->f0x10_64;
                            ((void (*)(FD_ANYARGS))sub_144d9c130)(v15, 24);
                            v15 = v16;
                        } while (v15 != NULL);
                        v14 = v4->f0x28_32;
                    continue_b15:
                        v13 = v13 + 1;
                    } while (v13 < v14);
                }
                v17 = v4->f0x20_64;
                if (__builtin_expect(!!(v17 != 0), 0)) {
                    sub_144d9c130(v17);
                }
                ((void (*)(FD_ANYARGS))sub_144d9c130)(v4, 96);
                v4 = v5;
            } while (v4 != NULL);
            v3 = *(uint32_u *)&g_148f05dd8;
        continue_b25:
            v2 = v2 + 1;
        } while (v2 < v3);
    }
    v18 = *(uint64_u *)&g_148f05dd0;
    if (v18 != 0) {
        sub_144d9c130(v18);
    }
    *(uint64_u *)&g_148f05dd0 = 0;
    *(uint32_u *)&g_148f05de0 = 0;
    *(uint32_u *)&g_148f05dd8 = 0;
    return 0;
}

int32_t sub_1437426c0(void)
{
    uint32_t v1, v3, v7;
    uint64_t v2, v8, v9, v26;
    struct s_1437426c0_32 *v4, *v5;
    void *v6, *v10, *v11, *v12, *v13, *v14, *v15, *v16, *v17, *v18, *v19, *v20, *v21, *v22, *v23, *v24,
        *v25;

    v1 = *(uint32_u *)&g_148f05e10;
    if (v1 != 0) {
        v2 = 0;
        v3 = v1;
        do {
            v4 = ((struct s_1437426c0_32 *)(*(ptr_u *)(*(uint64_u *)&g_148f05e08 + (v2 << 3))));
            if (v4 == NULL) goto continue_b43;
            do {
                v5 = (struct s_1437426c0_32 *)v4->f0x28_64;
                v6 = (void *)v4->f0x20_64;
                v7 = v4->f0x18_32;
                if (v7 != 0) {
                    v8 = (uint64_t)v7 * 3088;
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
                        v9 = v9 + 3088;
                    } while (v8 != v9);
                    v6 = (void *)v4->f0x20_64;
                }
                v4->f0x1c_32 = 0;
                if (v6 != NULL) {
                    sub_144d9c130(((uint64_t)(v6)));
                }
                ((void (*)(FD_ANYARGS))sub_144d9c130)(v4, 48);
                v4 = v5;
            } while (v4 != NULL);
            v3 = *(uint32_u *)&g_148f05e10;
        continue_b43:
            v2 = v2 + 1;
        } while (v2 < v3);
    }
    v26 = *(uint64_u *)&g_148f05e08;
    if (v26 != 0) {
        sub_144d9c130(v26);
    }
    *(uint64_u *)&g_148f05e08 = 0;
    *(uint32_u *)&g_148f05e18 = 0;
    *(uint32_u *)&g_148f05e10 = 0;
    return 0;
}

void sub_143742850(void)
{
    *(uint64_u *)&g_148f23600 = 24;
    return;
}

void sub_143742860(void)
{
    *(uint64_u *)&g_148f236c8 = 24;
    return;
}

void sub_143742870(void)
{
    *(uint64_u *)&g_148f23790 = 24;
    return;
}

int32_t sub_143742880(void)
{
    *(uint64_u *)&g_148f4ae38 = 0x9c40;
    *(uint64_u *)&g_148f23d30 = 0x9c40;
    return 0x9c40;
}

void sub_1437428a0(void)
{
    *(uint64_u *)&g_148f71f40 = 2;
    return;
}

int32_t sub_1437428b0(void)
{
    *(uint64_u *)&g_148f99058 = 0x9c40;
    *(uint64_u *)&g_148f71f50 = 0x9c40;
    return 0x9c40;
}

void sub_1437428d0(void)
{
    *(uint64_u *)&g_148fc0160 = 2;
    return;
}

int32_t sub_1437428e0(void)
{
    sub_143742fe0();
    *(uint64_u *)&g_148fc30e0 = 3;
    *(uint64_u *)&g_148fc2138 = 1000;
    *(uint64_u *)&g_148fc1190 = 1000;
    *(uint64_u *)&g_148fc01e8 = 1000;
    return 1000;
}

void sub_143742920(void)
{
    ((struct class_1465009b0 *)((struct class_1465009b0 *)&g_148fc3128))->dtor(); return;
}

void sub_143742930(void)
{
    uint64_t v1;

    sub_140cb9ac0(((struct s_140005570_0 *)(&g_148fc31b0)));
    v1 = *(uint64_u *)&g_148fc31b8;
    if (v1 != 0) {
        sub_144d9c130(v1);
    }
    *(uint64_u *)&g_148fc31b8 = 0;
    return;
}

void sub_143742970(void)
{
    uint64_t v1;

    sub_140cb9ac0(((struct s_140005570_0 *)(&g_148fc31c0)));
    v1 = *(uint64_u *)&g_148fc31c8;
    if (v1 != 0) {
        sub_144d9c130(v1);
    }
    *(uint64_u *)&g_148fc31c8 = 0;
    return;
}

void sub_1437429b0(void)
{
    void *v1, *v3, *v5, *v7, *v11, *v13, *v15, *v17;
    uint32_t v2, v4, v6, v8, v10, v12, v14, v16, v18;
    struct s_1403c9020_0 *v9;

    sub_144e3af50(&g_148fc3240);
    v1 = *(ptr_u *)&g_148fc3238;
    v2 = *(uint32_u *)&g_148fc3234;
    if (v2 != 0) {
        v3 = ((char *)(v1)) + 8;
        v4 = v2;
        do {
            v5 = ((char *)(v3)) - 8;
            if (*(uint64_u *)v5 != 0) {
                *(uint64_u *)v5 = 0;
                sub_144e3af50(v3);
                v6 = *(uint32_u *)&g_148fc3234 - 1;
                *(uint32_u *)&g_148fc3234 = v6;
                v4 = v6;
            }
            v3 = ((char *)(v3)) + 16;
        } while (v4 != 0);
        v1 = *(ptr_u *)&g_148fc3238;
    }
    if (v1 != NULL) {
        sub_144d9c130(((uint64_t)(v1)));
    }
    *(uint32_u *)&g_148fc3230 = 0;
    *(uint64_u *)&g_148fc3238 = 0;
    v7 = *(ptr_u *)&g_148fc3228;
    v8 = *(uint32_u *)&g_148fc3224;
    if (v8 != 0) {
        v9 = ((struct s_140008d40_0 *)(((char *)(v7)) + 8));
        v10 = v8;
        do {
            v11 = ((char *)((void *)v9)) - 8;
            if (*(uint32_u *)v11 != 0) {
                *(uint32_u *)v11 = 0;
                sub_1403c9020(v9);
                v12 = *(uint32_u *)&g_148fc3224 - 1;
                *(uint32_u *)&g_148fc3224 = v12;
                v10 = v12;
            }
            v9 = ((struct s_140008d40_0 *)(((char *)((void *)v9)) + 56));
        } while (v10 != 0);
        v7 = *(ptr_u *)&g_148fc3228;
    }
    if (v7 != NULL) {
        sub_144d9c130(((uint64_t)(v7)));
    }
    *(uint32_u *)&g_148fc3220 = 0;
    *(uint64_u *)&g_148fc3228 = 0;
    v13 = *(ptr_u *)&g_148fc3218;
    v14 = *(uint32_u *)&g_148fc3214;
    if (v14 != 0) {
        v15 = ((char *)(v13)) + 8;
        v16 = v14;
        do {
            v17 = ((char *)(v15)) - 8;
            if (*(uint32_u *)v17 != 0) {
                *(uint32_u *)v17 = 0;
                sub_144fefc30(v15);
                v18 = *(uint32_u *)&g_148fc3214 - 1;
                *(uint32_u *)&g_148fc3214 = v18;
                v16 = v18;
            }
            v15 = ((char *)(v15)) + 16;
        } while (v16 != 0);
        v13 = *(ptr_u *)&g_148fc3218;
    }
    if (v13 != NULL) {
        sub_144d9c130(((uint64_t)(v13)));
    }
    *(uint32_u *)&g_148fc3210 = 0;
    *(uint64_u *)&g_148fc3218 = 0;
    return;
}

uint128_t sub_143742b10(void)
{
    uint64_t v1;

    *(uint64_u *)&g_148fc51b0 = 1000;
    *(uint64_u *)&g_148fc3268 = 1000;
    v1 = *(uint64_u *)&g_148fc3258;
    if (v1 != 0) {
        sub_144d9c130(v1);
    }
    *(uint128_u *)&g_148fc3258 = 0;
    return 0;
}

uint64_t sub_143742b50(void)
{
    struct s_144faf600_0 *v1;
    struct s_144faf600_0 *v2;
    struct s_144faf600_0 *v3;

    v1 = ((struct class_1461e0350 *)(*(ptr_u *)&g_148fc7140));
    if (v1 != NULL) {
        sub_144faf600(v1);
        *(uint64_u *)&g_148fc7140 = 0;
    }
    v2 = ((struct class_1461e0350 *)(*(ptr_u *)&g_148fc7148));
    if (v2 != NULL) {
        sub_144faf600(v2);
        *(uint64_u *)&g_148fc7148 = 0;
    }
    v3 = ((struct class_1461e0350 *)(*(ptr_u *)&g_148fc7150));
    if (v3 != NULL) {
        sub_144faf600(v3);
        *(uint64_u *)&g_148fc7150 = 0;
    }
    return ((uint64_t)(sub_142495980(((struct s_140a8c260_32 *)(&g_148fc7140)))));
}

void sub_143742bc0(void)
{
    uint64_t v1;

    sub_140cb9ac0(((struct s_140005570_0 *)(&g_148fc71b0)));
    v1 = *(uint64_u *)&g_148fc71b8;
    if (v1 != 0) {
        sub_144d9c130(v1);
    }
    *(uint64_u *)&g_148fc71b8 = 0;
    return;
}

void sub_143742c00(void)
{
    uint64_t v1;

    sub_140cb9ac0(((struct s_140005570_0 *)(&g_148fc71c0)));
    v1 = *(uint64_u *)&g_148fc71c8;
    if (v1 != 0) {
        sub_144d9c130(v1);
    }
    *(uint64_u *)&g_148fc71c8 = 0;
    return;
}

void sub_143742c40(void)
{
    uint64_t v1;

    sub_140cb9ac0(((struct s_140005570_0 *)(&g_148fc71d0)));
    v1 = *(uint64_u *)&g_148fc71d8;
    if (v1 != 0) {
        sub_144d9c130(v1);
    }
    *(uint64_u *)&g_148fc71d8 = 0;
    return;
}

void sub_143742c80(void)
{
    uint64_t v1;

    (void)(atomic_xchg32((uint64_t)&g_148fc727c, 0));
    v1 = *(uint64_u *)&g_148fc7280;
    if (v1 != 0) {
        sub_144d9c130(v1);
    }
    *(uint32_u *)&g_148fc7278 = 0;
    *(uint64_u *)&g_148fc7280 = 0;
    return;
}

void sub_143742cc0(void)
{
    uint64_t v1;

    *(uint32_u *)&g_14900341c = 0;
    v1 = *(uint64_u *)&g_149003420;
    if (v1 != 0) {
        sub_144d9c130(v1);
    }
    *(uint32_u *)&g_149003418 = 0;
    *(uint64_u *)&g_149003420 = 0;
    return;
}

void sub_143742d00(void)
{
    void *v1, *v5, *v6, *v7, *v8, *v9, *v10, *v11, *v12, *v13, *v14, *v15, *v16, *v17, *v18, *v19, *v20;
    uint32_t v2;
    uint64_t v3, v4;

    v1 = *(ptr_u *)&g_148fc72b0;
    v2 = *(uint32_u *)&g_148fc72a8;
    if (v2 != 0) {
        v3 = (uint64_t)v2 * 272;
        v4 = 0;
        do {
            v5 = ((char *)(v1)) + v4;
            if (!sub_overflow_s8(0, *(uint8_t *)v5)) {
                *(uint8_t *)v5 = 128;
            }
            v6 = ((char *)(v5)) + 1;
            if (!sub_overflow_s8(0, *(uint8_t *)v6)) {
                *(uint8_t *)v6 = 128;
            }
            v7 = ((char *)(v5)) + 2;
            if (!sub_overflow_s8(0, *(uint8_t *)v7)) {
                *(uint8_t *)v7 = 128;
            }
            v8 = ((char *)(v5)) + 3;
            if (!sub_overflow_s8(0, *(uint8_t *)v8)) {
                *(uint8_t *)v8 = 128;
            }
            v9 = ((char *)(v5)) + 4;
            if (!sub_overflow_s8(0, *(uint8_t *)v9)) {
                *(uint8_t *)v9 = 128;
            }
            v10 = ((char *)(v5)) + 5;
            if (!sub_overflow_s8(0, *(uint8_t *)v10)) {
                *(uint8_t *)v10 = 128;
            }
            v11 = ((char *)(v5)) + 6;
            if (!sub_overflow_s8(0, *(uint8_t *)v11)) {
                *(uint8_t *)v11 = 128;
            }
            v12 = ((char *)(v5)) + 7;
            if (!sub_overflow_s8(0, *(uint8_t *)v12)) {
                *(uint8_t *)v12 = 128;
            }
            v13 = ((char *)(v5)) + 8;
            if (!sub_overflow_s8(0, *(uint8_t *)v13)) {
                *(uint8_t *)v13 = 128;
            }
            v14 = ((char *)(v5)) + 9;
            if (!sub_overflow_s8(0, *(uint8_t *)v14)) {
                *(uint8_t *)v14 = 128;
            }
            v15 = ((char *)(v5)) + 10;
            if (!sub_overflow_s8(0, *(uint8_t *)v15)) {
                *(uint8_t *)v15 = 128;
            }
            v16 = ((char *)(v5)) + 11;
            if (!sub_overflow_s8(0, *(uint8_t *)v16)) {
                *(uint8_t *)v16 = 128;
            }
            v17 = ((char *)(v5)) + 12;
            if (!sub_overflow_s8(0, *(uint8_t *)v17)) {
                *(uint8_t *)v17 = 128;
            }
            v18 = ((char *)(v5)) + 13;
            if (!sub_overflow_s8(0, *(uint8_t *)v18)) {
                *(uint8_t *)v18 = 128;
            }
            v19 = ((char *)(v5)) + 14;
            if (!sub_overflow_s8(0, *(uint8_t *)v19)) {
                *(uint8_t *)v19 = 128;
            }
            v20 = ((char *)(v5)) + 15;
            if (!sub_overflow_s8(0, *(uint8_t *)v20)) {
                *(uint8_t *)v20 = 128;
            }
            v4 = v4 + 272;
        } while (v3 != v4);
    }
    *(uint32_u *)&g_148fc72ac = 0;
    if (v1 != NULL) {
        sub_144d9c130(((uint64_t)(v1)));
    }
    *(uint32_u *)&g_148fc72a8 = 0;
    *(uint64_u *)&g_148fc72b0 = 0;
    return;
}

int32_t sub_143742e40(void)
{
    sub_143742f30();
    *(uint64_u *)&g_148fca1d8 = 3;
    *(uint64_u *)&g_148fc9230 = 1000;
    *(uint64_u *)&g_148fc8288 = 1000;
    *(uint64_u *)&g_148fc72e0 = 1000;
    return 1000;
}

void sub_143742e80(void)
{
    sub_144e3af50(&g_148fcf818); return;
}

void sub_143742e90(void)
{
    sub_144e3af50(&g_148fcf81c); return;
}

void sub_143742ea0(void)
{
    uint64_t v1;

    *(uint32_u *)&g_148fcf824 = 0;
    v1 = *(uint64_u *)&g_148fcf828;
    if (v1 != 0) {
        sub_144d9c130(v1);
    }
    *(uint32_u *)&g_148fcf820 = 0;
    *(uint64_u *)&g_148fcf828 = 0;
    return;
}

void sub_143742ee0(void)
{
    uint64_t v1;

    *(uint32_u *)&g_148fcf834 = 0;
    v1 = *(uint64_u *)&g_148fcf838;
    if (v1 != 0) {
        sub_144d9c130(v1);
    }
    *(uint32_u *)&g_148fcf830 = 0;
    *(uint64_u *)&g_148fcf838 = 0;
    return;
}

int32_t sub_143742f20(void)
{
    return sub_144fefc30(&g_148fcf8cc);
}

int32_t sub_143742f30(void)
{
    struct class_1461d17f0 *v1;

    v1 = ((struct class_1461d17f0 *)(*(ptr_u *)&g_148fca1f8));
    if (v1 != NULL) {
        v1->vt->vf0_deleting_dtor(v1, 1);
    }
    *(uint64_u *)&g_148fca1f8 = 0;
    *(uint64_u *)&g_148f02da8 = 0;
    return 0;
}

void class_1465009b0::dtor()
{
    void *v1;
    uint64_t v2;

    this->vt = ((struct class_1465009b0_vtbl *)((void *)&g_1465009b0));
    v1 = (void *)this->f0x40_64;
    if (v1 != NULL) {
        VCALL(v1, 0)(v1, 1);
    }
    this->f0x2c_32 = 0;
    v2 = this->f0x30_64;
    if (v2 != 0) {
        sub_144d9c130(v2);
    }
    this->f0x28_32 = 0;
    this->f0x30_64 = 0;
    return;
}

struct class_1465009b0 *class_1465009b0::deleting_dtor(uint32_t a2)
{
    this->dtor();
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 104);
    }
    return this;
}

int32_t sub_143742fe0(void)
{
    struct class_1461d17f0 *v1;

    v1 = ((struct class_1461d17f0 *)(*(ptr_u *)&g_148fc3100));
    if (v1 != NULL) {
        v1->vt->vf0_deleting_dtor(v1, 1);
    }
    *(uint64_u *)&g_148fc3100 = 0;
    *(uint64_u *)&g_148f02d88 = 0;
    return 0;
}

int32_t sub_143743010(void)
{
    return sub_143742fe0();
}

int32_t sub_143743020(void)
{
    return sub_143743030();
}

int32_t sub_143743030(void)
{
    struct class_1461d17f0 *v1;

    v1 = ((struct class_1461d17f0 *)(*(ptr_u *)&g_148f05d20));
    if (v1 != NULL) {
        v1->vt->vf0_deleting_dtor(v1, 1);
    }
    *(uint64_u *)&g_148f05d20 = 0;
    *(uint64_u *)&g_148f02d98 = 0;
    return 0;
}

int32_t sub_143743060(void)
{
    return sub_143742f30();
}
