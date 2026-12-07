#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/stats/stats_14256b890.h"
#include "americas/src/sub_story/game/scene/scene_140003fc0.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/network/network_140004550.h"
#include "americas/src/sub_story/game/system/system_14001ae10.h"
#include "americas/src/sub_story/game/stats/stats_14003aff0.h"
#include "americas/src/sub_story/game/audio/audio_14003c490.h"
#include "americas/src/sub_story/game/physics/physics_140054d50.h"
#include "americas/src/sub_story/game/physics/physics_140057650.h"
#include "americas/src/sub_story/game/audio/audio_1400682f0.h"
#include "americas/src/sub_story/game/renderer/bumpTexture.h"
#include "americas/src/sub_story/game/scene/scene_1401526c0.h"
#include "americas/src/sub_story/game/physics/physics_1401dda30.h"
#include "americas/src/sub_story/game/peds/peds_1402150f0.h"
#include "americas/src/sub_story/game/renderer/renderer_14037c520.h"
#include "americas/src/sub_story/game/frontend/frontend_1403aa8f0.h"
#include "americas/src/sub_story/game/renderer/renderer_1407f31c0.h"
#include "americas/src/sub_story/game/audio/audio_140869e30.h"
#include "americas/src/sub_story/game/system/system_1409d9030.h"
#include "americas/src/sub_story/game/task/ai_1409eaf40.h"
#include "americas/src/sub_story/game/frontend/frontend_140b838d0.h"
#include "americas/src/sub_story/game/frontend/frontend_140c884b0.h"
#include "americas/src/sub_story/game/animation/animation_140e6db00.h"
#include "americas/src/sub_story/game/task/ai_141026440.h"
#include "americas/src/sub_story/game/renderer/renderer_1410c2720.h"
#include "americas/src/sub_story/game/streaming/streaming_1412903b0.h"
#include "americas/src/sub_story/game/renderer/renderer_1414a5290.h"
#include "americas/src/sub_story/game/renderer/renderer_14186c9c0.h"
#include "americas/src/sub_story/game/animation/animation_1418dc140.h"
#include "americas/src/sub_story/game/network/network_141909d70.h"
#include "americas/src/sub_story/game/animation/animation_1419c2430.h"
#include "americas/src/sub_story/game/animation/animation_141d5a5b0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141dd52a0.h"
#include "americas/src/sub_story/game/animation/animation_141ddf7e0.h"
#include "americas/src/sub_story/game/physics/physics_141e0bac0.h"
#include "americas/src/sub_story/game/streaming/streaming_141ecc5c0.h"
#include "americas/src/sub_story/game/streaming/streaming_141f8a940.h"
#include "americas/src/sub_story/game/stats/stats_142205bd0.h"
#include "americas/src/sub_story/game/audio/audio_1425694a0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_14256e0d0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_14256e380.h"
#include "americas/src/sub_story/game/vehicles/vehicles_14256e4c0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_14256e5f0.h"
#include "americas/src/sub_story/game/text/text_14256e960.h"
#include "americas/src/sub_story/game/vehicles/vehicles_14256f260.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"
#include "americas/src/sub_story/game/camera/camera_1452bd410.h"
#include "americas/src/sub_story/game/animation/animation_145b90fa0.h"
#include "americas/src/sub_story/game/peds/peds_145b93570.h"
#include "americas/src/sub_story/game/task/ai_145eb5260.h"

struct class_1461fe100 *sub_14256b890(uint64_t a1, uint64_t a2)
{
    struct class_1461fe100 *v1;

    v1 = (struct class_1461fe100 *)sub_144f97130(16);
    if (v1 != NULL) {
        ((struct class_1461fe170 *)((struct class_1461fe170 *)v1))->ctor(a2);
        v1->vt = ((struct class_1461fe100_vtbl *)((void *)&g_1461fe100));
    }
    return v1;
}

struct class_1461fe1e0 *sub_14256b8d0(uint64_t a1, uint64_t a2)
{
    struct class_1461fe1e0 *v1;

    v1 = (struct class_1461fe1e0 *)sub_144f97130(32);
    if (v1 != NULL) {
        ((struct class_1461fe1e0 *)(v1))->ctor(a2);
    }
    return v1;
}

struct class_1461fe210 *sub_14256b900(uint64_t a1, uint64_t a2)
{
    struct class_1461fe210 *v1;

    v1 = (struct class_1461fe210 *)sub_144f97130(16);
    if (v1 != NULL) {
        ((struct class_1461fe280 *)((struct class_1461fe280 *)v1))->ctor(a2);
        v1->vt = ((struct class_1461fe210_vtbl *)((void *)&g_1461fe210));
    }
    return v1;
}

void sub_14256b940(void)
{
    uint64_t v1;

    if (*(uint16_u *)&g_147649992 != 0) {
        v1 = *(uint64_u *)&g_147649988;
        if (v1 != 0) {
            sub_144d9c130(v1); return;
        }
    }
    return;
}

void sub_14256b960(void)
{
    uint64_t v1;

    if (*(uint16_u *)&g_1476499a2 != 0) {
        v1 = *(uint64_u *)&g_147649998;
        if (v1 != 0) {
            sub_144d9c130(v1); return;
        }
    }
    return;
}

void sub_14256b980(void)
{
    uint64_t v1;

    if (*(uint16_u *)&g_1491f9430 != 0) {
        v1 = *(uint64_u *)&g_1491f9420;
        if (v1 != 0) {
            sub_144d9c130(v1); return;
        }
    }
    return;
}

void sub_14256b9a0(void)
{
    void *v1;
    uint32_t v2;
    uint64_t v3, v4, v6, v7;
    struct s_14256b9a0_32 *v5;

    v1 = *(ptr_u *)&g_1491f9440;
    v2 = *(uint32_u *)&g_1491f943c;
    if (v2 != 0) {
        v3 = (uint64_t)v2 << 3;
        v4 = 0;
        do {
            v5 = ((struct s_14256b9a0_32 *)(*(ptr_u *)(((char *)(v1)) + v4)));
            if (v5 == NULL) goto continue_b9;
            v6 = v5->f0x0_64;
            if (v6 != 0) {
                sub_144d9c130(v6);
            }
            if (v5->f0x22_16 != 0) {
                v7 = v5->f0x18_64;
                if (v7 != 0) {
                    sub_144d9c130(v7);
                }
            }
            ((void (*)(FD_ANYARGS))sub_144d9c130)(v5, 40);
        continue_b9:
            v4 = v4 + 8;
        } while (v3 != v4);
        v1 = *(ptr_u *)&g_1491f9440;
    }
    *(uint32_u *)&g_1491f943c = 0;
    if (v1 != NULL) {
        sub_144d9c130(((uint64_t)(v1)));
    }
    *(uint32_u *)&g_1491f9438 = 0;
    *(uint64_u *)&g_1491f9440 = 0;
    return;
}

void sub_14256ba40(void)
{
    *(uint128_u *)&g_1477be8b0 = 0;
    return;
}

uint64_t sub_14256ba50(void)
{
    return sub_14256e4c0(__noarg);
}

void sub_14256ba60(void)
{
    uint64_t v1;

    if (*(uint16_u *)&g_1492496e8 != 0) {
        v1 = *(uint64_u *)&g_1492496d8;
        if (v1 != 0) {
            sub_144d9c130(v1); return;
        }
    }
    return;
}

void sub_14256ba80(void)
{
    uint64_t v1;

    *(uint32_u *)&g_147649a3c = 0;
    v1 = *(uint64_u *)&g_147649a40;
    if (v1 != 0) {
        sub_144d9c130(v1);
    }
    *(uint32_u *)&g_147649a38 = 0;
    *(uint64_u *)&g_147649a40 = 0;
    return;
}

void sub_14256bac0(void)
{
    sub_14256e380(); return;
}

void sub_14256bad0(void)
{
    sub_1452bd410(((struct s_14054e3b0_0 *)(&g_147649a90))); return;
}

void sub_14256bae0(void)
{
    sub_14256e0d0(); return;
}

void sub_14256baf0(void)
{
    uint64_t v1;

    *(uint32_u *)&g_149974a74 = 0;
    v1 = *(uint64_u *)&g_149974a78;
    if (v1 != 0) {
        sub_144d9c130(v1);
    }
    *(uint32_u *)&g_149974a70 = 0;
    *(uint64_u *)&g_149974a78 = 0;
    return;
}

void sub_14256bb30(void)
{
    uint64_t v1;

    *(uint32_u *)&g_147649c24 = 0;
    v1 = *(uint64_u *)&g_147649c28;
    if (v1 != 0) {
        sub_144d9c130(v1);
    }
    *(uint32_u *)&g_147649c20 = 0;
    *(uint64_u *)&g_147649c28 = 0;
    return;
}

uint64_t sub_14256bb70(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_1468b4780));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_1468b4780)), ((uint64_t)(sub_14256cc50)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_14256cc20)), ((uint64_t)(sub_142206f40)), ((uint64_t)(sub_140004380)));
    }
    return (uint64_t)v1;
}

uint64_t sub_14256bbc0(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_1468b4860));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_1468b4860)), ((uint64_t)(sub_14256cc10)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_14256cc20)), ((uint64_t)(sub_142206f40)), ((uint64_t)(sub_140004380)));
    }
    return (uint64_t)v1;
}

void sub_14256bc10(void)
{
    void *v1, *v4, *v6, *v7, *v10, *v12, *v13;
    uint32_t v2;
    uint64_t v3, v5, v9, v11, v14, v15, v16, v17, v18, v19;
    uint16_t v8;

    v1 = *(ptr_u *)&g_14875b640;
    v2 = *(uint32_u *)&g_14875b638;
    if (v2 != 0) {
        v3 = (uint64_t)v2 * 656 + (uint64_t)v1;
        do {
            v4 = ((char *)(v1)) + 16;
            v5 = 0;
            do {
                v6 = ((char *)(v1)) + v5;
                if (sub_overflow_s8(0, *(uint8_t *)v6)) goto continue_b26;
                *(uint8_t *)v6 = 128;
                v7 = ((char *)(v4)) + v5 * 40;
                v8 = *(uint16_u *)(((char *)(v7)) + 18);
                if (v8 == 0) goto continue_b26;
                v9 = (uint64_t)v8 * 176;
                v10 = *(ptr_u *)(((char *)(v7)) + 8);
                v11 = 0;
                do {
                    v12 = ((char *)(v10)) + v11;
                    *(uint32_u *)(((char *)(v12)) + 164) = 0;
                    v13 = ((char *)(v12)) + 168;
                    v14 = *(uint64_u *)v13;
                    if (v14 != 0) {
                        sub_144d9c130(v14);
                    }
                    *(uint32_u *)(((char *)(v12)) + 160) = 0;
                    *(uint64_u *)v13 = 0;
                    if (*(uint16_u *)(((char *)(v12)) + 154) != 0) {
                        v15 = *(uint64_u *)(((char *)(v12)) + 144);
                        if (v15 != 0) {
                            sub_144d9c130(v15);
                        }
                    }
                    if (*(uint16_u *)(((char *)(v12)) + 138) != 0) {
                        v16 = *(uint64_u *)(((char *)(v12)) + 128);
                        if (v16 != 0) {
                            sub_144d9c130(v16);
                        }
                    }
                    if (*(uint16_u *)(((char *)(v12)) + 122) != 0) {
                        v17 = *(uint64_u *)(((char *)(v12)) + 112);
                        if (v17 != 0) {
                            sub_144d9c130(v17);
                        }
                    }
                    if (*(uint16_u *)(((char *)(v12)) + 58) != 0) {
                        v18 = *(uint64_u *)(((char *)(v12)) + 48);
                        if (v18 != 0) {
                            sub_144d9c130(v18);
                        }
                    }
                    if (*(uint16_u *)(((char *)(v12)) + 42) == 0) goto continue_b23;
                    v19 = *(uint64_u *)(((char *)(v12)) + 32);
                    if (v19 != 0) {
                        sub_144d9c130(v19);
                    }
                continue_b23:
                    v11 = v11 + 176;
                } while (v9 != v11);
                if (v10 != NULL) {
                    sub_144d9c130(((uint64_t)(v10)));
                }
            continue_b26:
                v5 = v5 + 1;
            } while (v5 != 16);
            v1 = ((char *)(v1)) + 656;
        } while ((uint64_t)v1 != v3);
        v1 = *(ptr_u *)&g_14875b640;
    }
    *(uint32_u *)&g_14875b63c = 0;
    if (v1 != NULL) {
        sub_144d9c130(((uint64_t)(v1)));
    }
    *(uint32_u *)&g_14875b638 = 0;
    *(uint64_u *)&g_14875b640 = 0;
    return;
}

void sub_14256bdb0(void)
{
    sub_145b90fa0(((struct s_1418dc140_0 *)(&g_14a9e8c00))); return;
}

void sub_14256bdc0(void)
{
    sub_145b93570(((void *)(*(uint64_u *)&g_14764a740)), *(uint16_u *)&g_14764a74a); return;
}

void sub_14256bde0(void)
{
    void *v1, *v4, *v6, *v7, *v8, *v9, *v10, *v11, *v13;
    uint32_t v2, v12, v14, v15;
    uint64_t v3, v5;

    v1 = *(ptr_u *)&g_14764a758;
    v2 = *(uint32_u *)&g_14764a750;
    if (v2 != 0) {
        v3 = (uint64_t)v2 * 400 + (uint64_t)v1;
        do {
            v4 = ((char *)(v1)) + 16;
            v5 = 0;
            do {
                v6 = ((char *)(v1)) + v5;
                if (sub_overflow_s8(0, *(uint8_t *)v6)) goto continue_b12;
                *(uint8_t *)v6 = 128;
                v7 = ((char *)(v4)) + v5 * 24;
                v8 = ((char *)(v7)) + 8;
                v9 = ((char *)(v7)) + 16;
                v10 = *(ptr_u *)v9;
                v11 = ((char *)(v7)) + 12;
                v12 = *(uint32_u *)v11;
                v13 = v10;
                v14 = v12;
                while (v14 != 0) {
                    if (*(uint64_u *)v13 != 0) {
                        v15 = v14 - 1;
                        *(uint64_u *)v13 = 0;
                        *(uint32_u *)v11 = v15;
                        v14 = v15;
                    }
                    v13 = ((char *)(v13)) + 8;
                }
                if (v10 != NULL) {
                    sub_144d9c130(((uint64_t)(v10)));
                }
                *(uint32_u *)v8 = 0;
                *(uint64_u *)v9 = 0;
            continue_b12:
                v5 = v5 + 1;
            } while (v5 != 16);
            v1 = ((char *)(v1)) + 400;
        } while ((uint64_t)v1 != v3);
        v1 = *(ptr_u *)&g_14764a758;
    }
    *(uint32_u *)&g_14764a754 = 0;
    if (v1 != NULL) {
        sub_144d9c130(((uint64_t)(v1)));
    }
    *(uint32_u *)&g_14764a750 = 0;
    *(uint64_u *)&g_14764a758 = 0;
    return;
}

void sub_14256bed0(void)
{
    void *v1, *v4, *v6, *v7, *v8, *v9, *v10, *v11, *v13;
    uint32_t v2, v12, v14, v15;
    uint64_t v3, v5;

    v1 = *(ptr_u *)&g_14764a768;
    v2 = *(uint32_u *)&g_14764a760;
    if (v2 != 0) {
        v3 = (uint64_t)v2 * 400 + (uint64_t)v1;
        do {
            v4 = ((char *)(v1)) + 16;
            v5 = 0;
            do {
                v6 = ((char *)(v1)) + v5;
                if (sub_overflow_s8(0, *(uint8_t *)v6)) goto continue_b12;
                *(uint8_t *)v6 = 128;
                v7 = ((char *)(v4)) + v5 * 24;
                v8 = ((char *)(v7)) + 8;
                v9 = ((char *)(v7)) + 16;
                v10 = *(ptr_u *)v9;
                v11 = ((char *)(v7)) + 12;
                v12 = *(uint32_u *)v11;
                v13 = v10;
                v14 = v12;
                while (v14 != 0) {
                    if (*(uint64_u *)v13 != 0) {
                        v15 = v14 - 1;
                        *(uint64_u *)v13 = 0;
                        *(uint32_u *)v11 = v15;
                        v14 = v15;
                    }
                    v13 = ((char *)(v13)) + 8;
                }
                if (v10 != NULL) {
                    sub_144d9c130(((uint64_t)(v10)));
                }
                *(uint32_u *)v8 = 0;
                *(uint64_u *)v9 = 0;
            continue_b12:
                v5 = v5 + 1;
            } while (v5 != 16);
            v1 = ((char *)(v1)) + 400;
        } while ((uint64_t)v1 != v3);
        v1 = *(ptr_u *)&g_14764a768;
    }
    *(uint32_u *)&g_14764a764 = 0;
    if (v1 != NULL) {
        sub_144d9c130(((uint64_t)(v1)));
    }
    *(uint32_u *)&g_14764a760 = 0;
    *(uint64_u *)&g_14764a768 = 0;
    return;
}

void sub_14256bfc0(void)
{
    uint64_t v1;

    sub_14256c880(((struct s_140003fc0_0 *)(&g_14764a770)));
    v1 = *(uint64_u *)&g_14764a778;
    if (v1 != 0) {
        sub_144d9c130(v1);
    }
    *(uint64_u *)&g_14764a778 = 0;
    return;
}

void sub_14256c000(void)
{
    uint64_t v1;

    if (*(uint8_t *)&g_14764a9e0 == 1) {
        v1 = *(uint64_u *)&g_14764a9d0;
        if (v1 != 0) {
            sub_144d9c130(v1); return;
        }
    }
    return;
}

int32_t sub_14256c020(void)
{
    return CloseHandle(((void *)(*(uint64_u *)&g_14764a9f0)));
}

void sub_14256c030(void)
{
    sub_14256c2c0(); return;
}

void sub_14256c040(void)
{
    void *v1, *v5, *v6, *v7, *v8, *v9, *v10, *v11, *v12, *v13, *v14, *v15, *v16, *v17, *v18, *v19, *v20;
    uint32_t v2;
    uint64_t v3, v4;

    v1 = *(ptr_u *)&g_14764b238;
    v2 = *(uint32_u *)&g_14764b230;
    if (v2 != 0) {
        v3 = (uint64_t)v2 * 528;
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
            v4 = v4 + 528;
        } while (v3 != v4);
    }
    *(uint32_u *)&g_14764b234 = 0;
    if (v1 != NULL) {
        sub_144d9c130(((uint64_t)(v1)));
    }
    *(uint32_u *)&g_14764b230 = 0;
    *(uint64_u *)&g_14764b238 = 0;
    return;
}

void sub_14256c180(void)
{
    uint64_t v1;

    if (*(uint16_u *)&g_14764b288 != 0) {
        v1 = *(uint64_u *)&g_14764b278;
        if (v1 != 0) {
            sub_144d9c130(v1); return;
        }
    }
    return;
}

void sub_14256c1a0(void)
{
    uint64_t v1;

    if (*(uint16_u *)&g_14764b2a0 != 0) {
        v1 = *(uint64_u *)&g_14764b290;
        if (v1 != 0) {
            sub_144d9c130(v1); return;
        }
    }
    return;
}

void sub_14256c1c0(void)
{
    uint64_t v1;

    if (*(uint16_u *)&g_14764b2b8 != 0) {
        v1 = *(uint64_u *)&g_14764b2a8;
        if (v1 != 0) {
            sub_144d9c130(v1); return;
        }
    }
    return;
}

void sub_14256c1e0(void)
{
    uint64_t v1;

    if (*(uint16_u *)&g_14764b2d8 != 0) {
        v1 = *(uint64_u *)&g_14764b2c8;
        if (v1 != 0) {
            sub_144d9c130(v1); return;
        }
    }
    return;
}

void sub_14256c200(void)
{
    uint64_t v1, v2, v3, v4, v5, v6;

    if (*(uint16_u *)&g_14764b3d2 != 0) {
        v1 = *(uint64_u *)&g_14764b3c8;
        if (v1 != 0) {
            sub_144d9c130(v1);
        }
    }
    if (*(uint16_u *)&g_14764b3b2 != 0) {
        v2 = *(uint64_u *)&g_14764b3a8;
        if (v2 != 0) {
            sub_144d9c130(v2);
        }
    }
    if (*(uint16_u *)&g_14764b392 != 0) {
        v3 = *(uint64_u *)&g_14764b388;
        if (v3 != 0) {
            sub_144d9c130(v3);
        }
    }
    if (*(uint16_u *)&g_14764b372 != 0) {
        v4 = *(uint64_u *)&g_14764b368;
        if (v4 != 0) {
            sub_144d9c130(v4);
        }
    }
    if (*(uint16_u *)&g_14764b352 != 0) {
        v5 = *(uint64_u *)&g_14764b348;
        if (v5 != 0) {
            sub_144d9c130(v5);
        }
    }
    if (*(uint16_u *)&g_14764b332 != 0) {
        v6 = *(uint64_u *)&g_14764b328;
        if (v6 != 0) {
            sub_144d9c130(v6); return;
        }
    }
    return;
}

struct class_14659e650 *sub_14256c2b0(void)
{
    return ((struct class_14659e650 *)(*(ptr_u *)&g_1468b69d8));
}

void sub_14256c2c0(void)
{
    uint32_t v1, v3, v9, v12, v15, v17, v18, v19, v21;
    uint64_t v2, v6, v7, v8, v14, v22, v23, v26, v27, v28, v29;
    struct s_14256c2c0_32 *v4, *v5;
    void *v10, *v11, *v13, *v16, *v20, *v24, *v25;

    v1 = *(uint32_u *)&g_14abcd228;
    if (v1 != 0) {
        v2 = 0;
        v3 = v1;
        do {
            v4 = ((struct s_14256c2c0_32 *)(*(ptr_u *)(*(uint64_u *)&g_14abcd220 + (v2 << 3))));
            if (v4 == NULL) goto continue_b5;
            do {
                v5 = (struct s_14256c2c0_32 *)v4->f0x8_64;
                ((void (*)(FD_ANYARGS))sub_144d9c130)(v4, 16);
                v4 = v5;
            } while (v4 != NULL);
            v3 = *(uint32_u *)&g_14abcd228;
        continue_b5:
            v2 = v2 + 1;
        } while (v2 < v3);
    }
    v6 = *(uint64_u *)&g_14abcd220;
    if (v6 != 0) {
        sub_144d9c130(v6);
    }
    *(uint64_u *)&g_14abcd220 = 0;
    *(uint32_u *)&g_14abcd230 = 0;
    *(ptr_u *)&g_14abcd1f8 = (void *)&g_146540c40;
    *(uint32_u *)&g_14abcd228 = 0;
    if (*(uint16_u *)&g_14abcd21a != 0) {
        v7 = *(uint64_u *)&g_14abcd210;
        if (v7 != 0) {
            sub_144d9c130(v7);
        }
    }
    if (*(uint16_u *)&g_14abcd20a != 0) {
        v8 = *(uint64_u *)&g_14abcd200;
        if (v8 != 0) {
            sub_144d9c130(v8);
        }
    }
    v9 = *(uint32_u *)&g_14abcc5ec;
    v10 = *(ptr_u *)&g_14abcc5f0;
    if (v9 != 0) {
        v11 = ((char *)(v10)) + 16;
        v12 = v9;
        do {
            v13 = ((char *)(v11)) - 16;
            if ((~*(uint32_u *)v13 & 0x3fffff) == 0) goto continue_b20;
            *(uint32_u *)v13 = 0x3fffff;
            *(uint32_u *)(((char *)(v11)) - 4) = 0;
            v14 = *(uint64_u *)v11;
            if (v14 != 0) {
                sub_144d9c130(v14);
            }
            *(uint32_u *)(((char *)(v11)) - 8) = 0;
            *(uint64_u *)v11 = 0;
            v15 = *(uint32_u *)&g_14abcc5ec - 1;
            *(uint32_u *)&g_14abcc5ec = v15;
            v12 = v15;
        continue_b20:
            v11 = ((char *)(v11)) + 24;
        } while (v12 != 0);
        v10 = *(ptr_u *)&g_14abcc5f0;
    }
    if (((v10 == NULL) | ((void *)v10 == &g_14abcc5f8)) == 0) {
        sub_144d9c130(((uint64_t)(v10)));
    }
    *(uint32_u *)&g_14abcc5e8 = 128;
    *(uint64_u *)&g_14abcc5f0 = 0;
    v16 = *(ptr_u *)&g_14abcc5e0;
    v17 = *(uint32_u *)&g_14abcc5dc;
    if (v17 != 0) {
        v18 = v17;
        do {
            if ((~*(uint32_u *)v16 & 0x3fffff) != 0) {
                *(uint32_u *)v16 = 0x3fffff;
                v19 = *(uint32_u *)&g_14abcc5dc - 1;
                *(uint32_u *)&g_14abcc5dc = v19;
                v18 = v19;
            }
            v16 = ((char *)(v16)) + 16;
        } while (v18 != 0);
        v16 = *(ptr_u *)&g_14abcc5e0;
    }
    if (v16 != NULL) {
        sub_144d9c130(((uint64_t)(v16)));
    }
    *(uint32_u *)&g_14abcc5d8 = 0;
    *(uint64_u *)&g_14abcc5e0 = 0;
    v20 = *(ptr_u *)&g_14abcc5d0;
    v21 = *(uint32_u *)&g_14abcc5cc;
    if (v21 != 0) {
        v22 = (uint64_t)v21 << 4;
        v23 = 0;
        do {
            v24 = ((char *)(v20)) + v23;
            *(uint32_u *)(((char *)(v24)) + 4) = 0;
            v25 = ((char *)(v24)) + 8;
            v26 = *(uint64_u *)v25;
            if (v26 != 0) {
                sub_144d9c130(v26);
            }
            *(uint32_u *)v24 = 0;
            *(uint64_u *)v25 = 0;
            v23 = v23 + 16;
        } while (v22 != v23);
        v20 = *(ptr_u *)&g_14abcc5d0;
    }
    *(uint32_u *)&g_14abcc5cc = 0;
    if (v20 != NULL) {
        sub_144d9c130(((uint64_t)(v20)));
    }
    *(uint32_u *)&g_14abcc5c8 = 0;
    *(uint64_u *)&g_14abcc5d0 = 0;
    v27 = *(uint64_u *)&g_14abcc5b0;
    if (v27 != 0) {
        sub_144d9c130(v27);
    }
    *(uint128_u *)&g_14abcc5b0 = 0;
    v28 = *(uint64_u *)&g_14abcc5a0;
    if (v28 != 0) {
        sub_144d9c130(v28);
    }
    *(uint32_u *)&g_14abcc594 = 0;
    *(uint128_u *)&g_14abcc5a0 = 0;
    v29 = *(uint64_u *)&g_14abcc598;
    if (v29 != 0) {
        sub_144d9c130(v29);
    }
    *(uint32_u *)&g_14abcc590 = 0;
    *(uint64_u *)&g_14abcc598 = 0;
    return;
}

struct class_146540c40 *class_146540c40::deleting_dtor(uint32_t a2)
{
    uint64_t v1, v2;

    this->vt = ((struct class_146540c40_vtbl *)((void *)&g_146540c40));
    if (this->f0x22_16 != 0) {
        v1 = this->f0x18_64;
        if (v1 != 0) {
            sub_144d9c130(v1);
        }
    }
    if (this->f0x12_16 != 0) {
        v2 = this->f0x8_64;
        if (v2 != 0) {
            sub_144d9c130(v2);
        }
    }
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 40);
    }
    return this;
}

struct class_14659e650 *sub_14256c5d0(void)
{
    return ((struct class_14659e650 *)(*(ptr_u *)&g_1468b6958));
}

void sub_14256c5e0(uint64_t a1, struct s_14256c5e0_1 *a2)
{
    void *v1, *v7;
    uint32_t v2;
    uint64_t v3, v5, v8;
    struct s_14256c5e0_32 *v4, *v6;

    v1 = (void *)a2->f0x8_64;
    v2 = a2->f0x0_32;
    if (v2 != 0) {
        v3 = (uint64_t)v2 * 528 + (uint64_t)v1;
        v4 = ((struct s_1410c2ea0_0 *)(((char *)(v1)) + 24));
        do {
            v5 = 0;
            v6 = v4;
            do {
                v7 = ((char *)(v1)) + v5;
                if (sub_overflow_s8(0, *(uint8_t *)v7)) goto continue_b7;
                *(uint8_t *)v7 = 128;
                sub_1410c2ea0(v6);
                v8 = v6->f0x8_64;
                if (v8 != 0) {
                    sub_144d9c130(v8);
                }
                v6->f0x0_32 = 0;
                v6->f0x8_64 = 0;
            continue_b7:
                v5 = v5 + 1;
                v6 = ((struct s_1410c2ea0_0 *)(((char *)((void *)v6)) + 32));
            } while (v5 != 16);
            v1 = ((char *)(v1)) + 528;
            v4 = ((struct s_1410c2ea0_0 *)(((char *)((void *)v4)) + 528));
        } while ((uint64_t)v1 != v3);
        v1 = (void *)a2->f0x8_64;
    }
    a2->f0x4_32 = 0;
    if (v1 != NULL) {
        sub_144d9c130(((uint64_t)(v1)));
    }
    a2->f0x0_32 = 0;
    a2->f0x8_64 = 0;
    return;
}

struct class_14659e650 *sub_14256c690(void)
{
    return ((struct class_14659e650 *)(*(ptr_u *)&g_1468b6868));
}

struct s_1407f31c0_0 *sub_14256c6a0(void)
{
    struct s_1407f31c0_0 *v1;

    v1 = (struct s_1407f31c0_0 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(24, 8);
    if (v1 != NULL) {
        sub_1407f31c0(v1);
    }
    return v1;
}

void sub_14256c6d0(uint64_t a1, struct s_1407f31c0_0 *a2)
{
    if (a2 == NULL) {
        return;
    }
    sub_1407f31c0(a2); return;
}

void sub_14256c6e0(uint64_t a1, struct s_14256c6e0_1 *a2)
{
    uint64_t v1;

    sub_1410c2ea0(a2);
    v1 = a2->f0x8_64;
    if (v1 != 0) {
        sub_144d9c130(v1);
    }
    a2->f0x0_32 = 0;
    a2->f0x8_64 = 0;
    return;
}

struct class_14659e650 *sub_14256c710(void)
{
    return ((struct class_14659e650 *)(*(ptr_u *)&g_1468b6748));
}

struct class_14659e650 *sub_14256c720(void)
{
    return ((struct class_14659e650 *)(*(ptr_u *)&g_1468b6688));
}

struct s_14256c770_0 *sub_14256c730(void)
{
    struct s_14256c770_0 *v1;

    v1 = (struct s_14256c770_0 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(12, 4);
    if (v1 != NULL) {
        sub_14256c770(v1);
    }
    return v1;
}

void sub_14256c760(uint64_t a1, struct s_14256c770_0 *a2)
{
    if (a2 == NULL) {
        return;
    }
    sub_14256c770(a2); return;
}

struct s_14256c770_0 *sub_14256c770(struct s_14256c770_0 *a1)
{
    a1->f0x8_32 = 256;
    a1->f0x0_64 = 0x769af42d;
    return a1;
}

struct class_14659e650 *sub_14256c790(void)
{
    return ((struct class_14659e650 *)(*(ptr_u *)&g_1468b6650));
}

struct class_14659e650 *sub_14256c7a0(void)
{
    return ((struct class_14659e650 *)(*(ptr_u *)&g_1468b6518));
}

struct s_14256c7f0_0 *sub_14256c7b0(void)
{
    struct s_14256c7f0_0 *v1;

    v1 = (struct s_14256c7f0_0 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(40, 8);
    if (v1 != NULL) {
        sub_14256c7f0(v1);
    }
    return v1;
}

void sub_14256c7e0(uint64_t a1, struct s_14256c7f0_0 *a2)
{
    if (a2 == NULL) {
        return;
    }
    sub_14256c7f0(a2); return;
}

struct s_14256c7f0_0 *sub_14256c7f0(struct s_14256c7f0_0 *a1)
{
    a1->f0x0_64 = 0;
    a1->f0x8_32 = 0;
    a1->f0x10_64 = 0;
    a1->f0x18_32 = 0;
    a1->f0x20_32 = 0x3d4ccccd;
    return a1;
}

struct class_14659e650 *sub_14256c810(void)
{
    return ((struct class_14659e650 *)(*(ptr_u *)&g_1468b63b8));
}

struct s_14256c860_0 *sub_14256c820(void)
{
    struct s_14256c860_0 *v1;

    v1 = (struct s_14256c860_0 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(12, 4);
    if (v1 != NULL) {
        sub_14256c860(v1);
    }
    return v1;
}

void sub_14256c850(uint64_t a1, struct s_14256c860_0 *a2)
{
    if (a2 == NULL) {
        return;
    }
    sub_14256c860(a2); return;
}

struct s_14256c860_0 *sub_14256c860(struct s_14256c860_0 *a1)
{
    a1->f0x0_32 = 0;
    a1->f0x4_64 = 0;
    return a1;
}

void sub_14256c880(struct s_14256c880_0 *a1)
{
    void *v1, *v5, *v6, *v7, *v8, *v9, *v10, *v11, *v12, *v13, *v14, *v15, *v16, *v17, *v18, *v19, *v20;
    uint32_t v2;
    uint64_t v3, v4;

    v1 = (void *)a1->f0x8_64;
    v2 = a1->f0x0_32;
    if (v2 != 0) {
        v3 = (uint64_t)v2 * 2192;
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
            v4 = v4 + 2192;
        } while (v3 != v4);
        v1 = (void *)a1->f0x8_64;
    }
    a1->f0x4_32 = 0;
    if (v1 != NULL) {
        sub_144d9c130(((uint64_t)(v1)));
    }
    a1->f0x8_64 = 0;
    a1->f0x0_32 = 0;
    return;
}

struct class_14659e650 *sub_14256c9b0(void)
{
    return ((struct class_14659e650 *)(*(ptr_u *)&g_1468b6310));
}

struct class_14659e650 *sub_14256c9c0(void)
{
    return ((struct class_14659e650 *)(*(ptr_u *)&g_1468b6248));
}

struct class_14659e650 *sub_14256c9d0(void)
{
    return ((struct class_14659e650 *)(*(ptr_u *)&g_1468b6128));
}

struct s_14256c9e0_16 *sub_14256c9e0(void)
{
    struct s_14256c9e0_16 *v1;

    v1 = (struct s_14256c9e0_16 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(64, 8);
    if (v1 != NULL) {
        v1->f0x20_32 = 0;
        *(v256_u *)v1 = v256(0, 0, 0, 0);
    }
    return v1;
}

uint128_t sub_14256ca10(uint128_t a1, struct s_14256ca10_1 *a2)
{
    if (a2 != NULL) {
        a2->f0x20_32 = 0;
        *(v256_u *)a2 = v256(0, 0, 0, 0);
        a1 = 0;
    }
    return a1;
}

struct s_145eb5260_0 *sub_14256ca30(void)
{
    struct s_145eb5260_0 *v1;

    v1 = (struct s_145eb5260_0 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(1104, 8);
    if (v1 != NULL) {
        sub_145eb5260(v1);
    }
    return v1;
}

void sub_14256ca60(uint64_t a1, struct s_145eb5260_0 *a2)
{
    if (a2 == NULL) {
        return;
    }
    sub_145eb5260(a2); return;
}

void sub_14256ca70(uint64_t a1, struct s_145b90fa0_0 *a2)
{
    sub_145b90fa0(a2); return;
}

void sub_14256ca80(struct s_14256ca80_0 *a1)
{
    struct s_14256ca80_32 *v1;
    uint32_t v2;
    int32_t v3;

    if (a1->f0x420_16 == 0) {
        return;
    }
    v1 = ((struct s_1400682f0_33 *)(((char *)((void *)a1)) + 1040));
    v2 = 0;
    do {
        v3 = v2 + 1;
        *(uint128_u *)(v1->f0x8_64 + (uint64_t)v2 * 72 + 56) = 0;
        if (v3 < v1->f0x10_16) {
            v2 = v3;
        } else {
            v2 = 0;
            v1 = NULL;
        }
    } while (((v1 != NULL) | (v2 != 0)) != 0);
    return;
}

struct class_14659e650 *sub_14256cad0(void)
{
    return ((struct class_14659e650 *)(*(ptr_u *)&g_1468b4d40));
}

struct s_14256cae0_16 *sub_14256cae0(void)
{
    struct s_14256cae0_16 *v1;

    v1 = (struct s_14256cae0_16 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(16, 8);
    if (v1 != NULL) {
        v1->f0x0_64 = 0;
        v1->f0x8_8 = 0;
    }
    return v1;
}

void sub_14256cb10(uint64_t a1, struct s_14256cb10_1 *a2)
{
    if (a2 != NULL) {
        a2->f0x0_64 = 0;
        a2->f0x8_8 = 0;
    }
    return;
}

struct class_14659e650 *sub_14256cb20(void)
{
    return ((struct class_14659e650 *)(*(ptr_u *)&g_1468b4c98));
}

void *sub_14256cb30(void)
{
    void *v1;

    v1 = (void *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(64, 8);
    if (v1 != NULL) {
        *(v256_u *)v1 = v256(0, 0, 0, 0);
    }
    return v1;
}

void sub_14256cb60(uint64_t a1, struct s_14256cb60_1 *a2)
{
    uint64_t v1;

    a2->f0x14_32 = 0;
    v1 = a2->f0x18_64;
    if (v1 != 0) {
        sub_144d9c130(v1);
    }
    a2->f0x10_32 = 0;
    a2->f0x18_64 = 0;
    return;
}

struct class_14659e650 *sub_14256cb90(void)
{
    return ((struct class_14659e650 *)(*(ptr_u *)&g_1468b4a40));
}

struct class_14659e650 *sub_14256cba0(void)
{
    return ((struct class_14659e650 *)(*(ptr_u *)&g_1468b49c0));
}

struct s_14256cbb0_16 *sub_14256cbb0(void)
{
    struct s_14256cbb0_16 *v1;

    v1 = (struct s_14256cbb0_16 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(12, 4);
    if (v1 != NULL) {
        v1->f0x0_64 = 0;
        v1->f0x8_32 = 0x3f800000;
    }
    return v1;
}

void sub_14256cbe0(uint64_t a1, struct s_14256cbe0_1 *a2)
{
    if (a2 != NULL) {
        a2->f0x0_64 = 0;
        a2->f0x8_32 = 0x3f800000;
    }
    return;
}

struct class_14659e650 *sub_14256cc00(void)
{
    return ((struct class_14659e650 *)(*(ptr_u *)&g_1468b48e8));
}

struct class_14659e650 *sub_14256cc10(void)
{
    return ((struct class_14659e650 *)(*(ptr_u *)&g_1468b4860));
}

void *sub_14256cc20(void)
{
    void *v1;

    v1 = (void *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(24, 8);
    if (v1 != NULL) {
        *(uint128_u *)v1 = 0;
    }
    return v1;
}

struct class_14659e650 *sub_14256cc50(void)
{
    return ((struct class_14659e650 *)(*(ptr_u *)&g_1468b4780));
}
