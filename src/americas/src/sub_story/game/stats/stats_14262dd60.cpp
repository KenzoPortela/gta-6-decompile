#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/stats/stats_14262dd60.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/stats/stats_14003abe0.h"
#include "americas/src/sub_story/game/audio/audio_14003c8e0.h"
#include "americas/src/sub_story/game/renderer/renderer_140101200.h"
#include "americas/src/sub_story/game/streaming/streaming_1401035c0.h"
#include "americas/src/sub_story/game/task/ai_1402eb170.h"
#include "americas/src/sub_story/game/stats/MapUnit.h"
#include "americas/src/sub_story/game/audio/audio_1407a4150.h"
#include "americas/src/sub_story/game/stats/stats_14080cbd0.h"
#include "americas/src/sub_story/game/network/network_14085e800.h"
#include "americas/src/sub_story/game/peds/peds_1409b1700.h"
#include "americas/src/sub_story/game/stats/stats_140bb91d0.h"
#include "americas/src/sub_story/game/peds/peds_140ca4d70.h"
#include "americas/src/sub_story/game/camera/camera_140d8c280.h"
#include "americas/src/sub_story/game/frontend/frontend_14105c410.h"
#include "americas/src/sub_story/game/vehicles/vehicles_14113f620.h"
#include "americas/src/sub_story/game/stats/stats_1414855c0.h"
#include "americas/src/sub_story/game/stats/stats_1418b4cd0.h"
#include "americas/src/sub_story/game/peds/peds_141a04230.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141ac9560.h"
#include "americas/src/sub_story/game/script/script_141ac95d0.h"
#include "americas/src/sub_story/game/camera/camera_141b32940.h"
#include "americas/src/sub_story/game/renderer/renderer_141b72140.h"
#include "americas/src/sub_story/game/peds/peds_141baf210.h"
#include "americas/src/sub_story/game/task/ai_141d48f60.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141f92990.h"
#include "americas/src/sub_story/game/script/script_141f92c10.h"
#include "americas/src/sub_story/game/camera/camera_142629550.h"
#include "americas/src/sub_story/game/camera/camera_14262ad50.h"
#include "americas/src/sub_story/game/camera/camera_14262c090.h"
#include "americas/src/sub_story/game/script/SignOut.h"
#include "americas/src/sub_story/game/streaming/streaming_142ad03d0.h"
#include "americas/src/sub_story/game/streaming/streaming_142ebd1a0.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"
#include "americas/src/sub_story/game/scene/scene_144e23700.h"
#include "americas/src/sub_story/game/peds/peds_144f68b80.h"
#include "americas/src/sub_story/game/network/network_1457d1ec0.h"
#include "americas/src/sub_story/game/scene/scene_145cb6d40.h"
#include "americas/src/sub_story/game/stats/stats_145cb7450.h"
#include "americas/src/sub_story/game/stats/stats_145ebee50.h"

uint64_t sub_14262dd60(uint32_t a1)
{
    sub_14262ddc0(a1);
    if (a1 == 8) {
        sub_140d8c3f0();
        return sub_14262de10();
    }
    if (a1 != 1) {
        return sub_1457d1ec0(((struct s_1400554e0_0 *)(&g_1468beca8)), 4, 173, 0x85c7ef28);
    }
    sub_140d8c3f0();
    return sub_14262dde0();
}

void sub_14262ddc0(uint32_t a1)
{
    if (a1 == 8) {
        sub_1409b1700(0x8faa42f); return;
    }
    if (a1 != 1) {
        return;
    }
    sub_14262de60(); return;
}

uint64_t sub_14262dde0(void)
{
    struct s_142ad03d0_0 *v1;

    v1 = ((struct s_142ad03d0_0 *)(*(ptr_u *)&g_14a922f90));
    *(uint8_t *)&g_1476bca90 = 0;
    sub_142ad03d0(v1, ((struct s_14105c640_32 *)(&g_1476bca68)));
    return sub_14292f5d0(((struct s_14292f5d0_0 *)(&g_1476bca30)));
}

int32_t sub_14262de10(void)
{
    sub_142edd5b0(((struct class_146395130 *)(*(uint64_u *)&g_14a922bd8)), &g_1476bca58);
    return sub_14262de40();
}

int32_t sub_14262de40(void)
{
    return sub_14262de50(1);
}

int32_t sub_14262de50(uint32_t a1)
{
    return sub_141b72140(a1);
}

void sub_14262de60(void)
{
    *(uint32_u *)&g_1468becc4 = 511;
    *(uint64_u *)&g_1468becc8 = 0;
    *(uint32_u *)&g_1476cf464 = 0;
    *(v256_u *)&g_1476cf420 = v256(0, 0, 0, 0);
    *(v256_u *)&g_1476cf440 = v256(0, 0, 0, 0);
    sub_14262e3b0();
    *(uint128_u *)&g_149ab1cd0 = 0;
    return;
}

void sub_14262deb0(uint32_t a1, uint64_t a2, uint32_t a3, uint32_t a4)
{
    uint32_t v1, v4;
    struct s_14262deb0_32 *v2;
    struct s_14262deb0_33 *v3;
    uint64_t v5, v6;
    struct s_14262deb0_34 *v7;
    uint8_t local_108[16];
    uint128_t local_f8;
    uint8_t local_e8[200];

    v1 = a4;
    sub_145ebee50(((struct s_14007c4d0_32 *)(local_108)), a1);
    local_f8 = 0;
    if (__builtin_expect(!!(a3 == 0), 1)) {
        v2 = ((struct s_140001440_32 *)(*(ptr_u *)&g_14ab56e38));
        if (v2 == NULL) goto L_b13;
        v3 = (struct s_14262deb0_33 *)sub_144f68b80(v2->f0x9c_32);
        if (v3 != NULL && v3->f0x5f2c_32 != 0) {
            v4 = *(uint32_u *)&g_1476cf464;
            if (__builtin_expect(!!(v4 != *(uint32_u *)&g_1476cf460), 1)) {
                *(uint32_u *)&g_1476cf464 = v4 + 1;
                v5 = (uint64_t)v4 << 4;
                *(uint64_u *)(g_1476cf468 + v5) = a2;
                *(uint32_u *)(g_1476cf470 + v5) = a1;
                return;
            }
            sub_1457d1ec0(((struct s_1400554e0_0 *)(&g_1468beca8)), 1, 2561, 0xb5ec614d);
        }
    } else if (a3 == 1) {
        ((struct class_146203b30 *)((struct class_146203b30 *)local_e8))->ctor(0xfe13dc34, local_108, 0, 0x95c7688, 0, a2, 0, 0, 0);
        v6 = (uint64_t)local_e8;
        sub_140bb9650(((void *)(v6)));
        return;
    }
    v7 = ((struct s_140001440_32 *)(*(ptr_u *)&g_14ab56e38));
    if (v7 != NULL) {
        v1 = (uint8_t)sub_144e23920(v7->f0x9c_32) != 0 ? 0x402df314 : a4;
    }
L_b13:
    ((struct class_146203ac0 *)((struct class_146203ac0 *)local_e8))->ctor(local_108, 0x95c7688, 0, a2, v1, 0, ((uint64_t)(&local_f8)));
    v6 = (uint64_t)local_e8;
    sub_140bb9650(((void *)(v6)));
    return;
}

int8_t class_146203ac0::vf10(int32_t a2, void *a3)
{
    uint64_t v1;

    if (a2 < 817922668) {
        if (__builtin_expect(!!(a2 < -198261153), 0)) {
            if (a2 == -1176646217) {
                v1 = this->f0x6c_32;
            } else {
                if (a2 != -429610293) {
                    return 0;
                }
                v1 = (int32_t)this->f0xa0_32;
            }
        } else if (a2 == -198261153) {
            v1 = (int32_t)this->f0xa4_32;
        } else if (a2 == 495203494) {
            v1 = this->f0x50_32;
        } else {
            if (a2 != 797562634) {
                return 0;
            }
            v1 = this->f0xac_32;
        }
    } else if (a2 > 1380097310) {
        if (a2 == 1380097311) {
            v1 = this->f0x68_32;
        } else if (a2 == 1413636062) {
            v1 = (int32_t)this->f0x9c_32;
        } else {
            if (a2 != 1690028865) {
                return 0;
            }
            v1 = this->f0x54_32;
        }
    } else if (a2 == 817922668) {
        v1 = this->f0x60_64;
    } else if (a2 == 1026328034) {
        v1 = (int32_t)this->f0xa8_32;
    } else {
        if (a2 != 1187370393) {
            return 0;
        }
        v1 = this->f0x58_32;
    }
    *(uint64_u *)a3 = v1;
    return 1;
}

int8_t class_146203ac0::vf11(struct s_14262b7f0_1 *a2, uint32_t a3)
{
    uint64_t v1, v2;
    uint8_t v3;
    v256_t v4, v5, v6;

    if (a3 < 192) {
        sub_1457d1ec0(((struct s_1400554e0_0 *)(&g_146cb4b88)), 4, 1092, 0x5856e10);
        __trap("bp");
    }
    v1 = a3;
    v2 = this->vt->vf7(this);
    if (v2 <= v1) {
        v3 = 1;
        if (a2 != NULL) {
            a2->f0x0_64 = (uint64_t)&g_1465b5ac0;
            *(uint128_u *)(((char *)((void *)a2)) + 8) = *(uint128_u *)(((char *)((void *)this)) + 8);
            a2->f0x18_64 = this->f0x18_64;
            a2->f0x0_64 = (uint64_t)&g_146397430;
            a2->f0x20_64 = this->f0x20_64;
            a2->f0x0_64 = (uint64_t)&g_1463973c0;
            *(uint128_t *)(((char *)((void *)a2)) + 48) = *(uint128_t *)(((char *)((void *)this)) + 48);
            a2->f0x0_64 = (uint64_t)&g_146203ac0;
            v4 = *(v256_u *)(((char *)((void *)this)) + 96);
            v5 = *(v256_u *)(((char *)((void *)this)) + 128);
            v6 = *(v256_u *)(((char *)((void *)this)) + 160);
            *(v256_u *)(((char *)((void *)a2)) + 64) = *(v256_u *)(((char *)((void *)this)) + 64);
            *(v256_u *)(((char *)((void *)a2)) + 96) = v4;
            *(v256_u *)(((char *)((void *)a2)) + 128) = v5;
            *(v256_u *)(((char *)((void *)a2)) + 160) = v6;
        }
    } else {
        if (this->vt->vf7(this)   > v1) {
            sub_1457d1ec0(((struct s_1400554e0_0 *)(&g_146cb4b88)), 4, 1092, 0x5856e10);
            __trap("bp");
        }
        v3 = 0;
    }
    return v3;
}

void sub_14262e1e0(void)
{
    uint64_t v1;

    if (*(uint8_t *)&g_1476d1d9b == 1) {
        v1 = 0xfffffffffffffff5;
        do {
            *(uint8_t *)(g_1476d1da7 + v1) = 0;
            v1 = v1 + 1;
        } while (v1 != 0);
    }
    return;
}

uint64_t class_146203b30__vf8(void)
{
    return 0xfabafd60;
}

int8_t class_146203b30::vf10(int32_t a2, void *a3)
{
    uint64_t v1;

    if (a2 > 817922667) {
        if (__builtin_expect(!!(a2 > 1567796166), 0)) {
            if (__builtin_expect(!!(a2 == 1567796167), 1)) {
                v1 = this->f0x68_32;
            } else {
                if (a2 != 1690028865) {
                    return 0;
                }
                v1 = this->f0x58_32;
            }
        } else if (a2 == 817922668) {
            v1 = this->f0x60_64;
        } else {
            if (__builtin_expect(!!(a2 != 1187370393), 0)) {
                return 0;
            }
            v1 = this->f0x5c_32;
        }
    } else if (a2 > 495203493) {
        if (!(a2 == 495203494)) {
            if (a2 != 797562634) {
                return 0;
            }
            v1 = this->f0x70_32;
        } else {
            v1 = this->f0x54_32;
        }
    } else if (a2 == -185435683) {
        v1 = this->f0x40_32;
    } else {
        if (a2 != 238346531) {
            return 0;
        }
        v1 = this->f0x6c_32;
    }
    *(uint64_u *)a3 = v1;
    return 1;
}

int8_t class_146203b30::vf11(struct s_14262b7f0_1 *a2, uint32_t a3)
{
    uint64_t v1, v2;
    uint8_t v3;
    v256_t v4;

    if (a3 < 128) {
        sub_1457d1ec0(((struct s_1400554e0_0 *)(&g_146cb4b88)), 4, 1092, 0x5856e10);
        __trap("bp");
    }
    v1 = a3;
    v2 = this->vt->vf7(this);
    if (v2 <= v1) {
        v3 = 1;
        if (a2 != NULL) {
            a2->f0x0_64 = (uint64_t)&g_1465b5ac0;
            *(uint128_u *)(((char *)((void *)a2)) + 8) = *(uint128_u *)(((char *)((void *)this)) + 8);
            a2->f0x18_64 = this->f0x18_64;
            a2->f0x0_64 = (uint64_t)&g_146397430;
            a2->f0x20_64 = this->f0x20_64;
            a2->f0x0_64 = (uint64_t)&g_1463973c0;
            *(uint128_t *)(((char *)((void *)a2)) + 48) = *(uint128_t *)(((char *)((void *)this)) + 48);
            a2->f0x0_64 = (uint64_t)&g_146203b30;
            v4 = *(v256_u *)(((char *)((void *)this)) + 84);
            *(v256_u *)(((char *)((void *)a2)) + 64) = *(v256_u *)(((char *)((void *)this)) + 64);
            *(v256_u *)(((char *)((void *)a2)) + 84) = v4;
        }
    } else {
        if (this->vt->vf7(this)   > v1) {
            sub_1457d1ec0(((struct s_1400554e0_0 *)(&g_146cb4b88)), 4, 1092, 0x5856e10);
            __trap("bp");
        }
        v3 = 0;
    }
    return v3;
}

void sub_14262e380(void)
{
    uint64_t v1;

    if (*(uint8_t *)&g_1476d1db8 == 1) {
        v1 = 0xfffffffffffffff4;
        do {
            *(uint8_t *)(g_1476d1dc5 + v1) = 0;
            v1 = v1 + 1;
        } while (v1 != 0);
    }
    return;
}

void sub_14262e3b0(void)
{
    *(uint8_t *)&g_1476cf3b8 = 0;
    return;
}

void sub_14262e3c0(void)
{
    if (*(uint8_t *)&g_1476bca90 == 1) {
        *(uint32_u *)&g_1476bca60 = 0;
    }
    return;
}

void sub_14262e3e0(void)
{
    if (*(uint8_t *)&g_1476bca90 == 1) {
        sub_14262e410();
        sub_14262de60();
        *(uint32_u *)&g_1476bca60 = 0;
    }
    return;
}

void sub_14262e410(void)
{
    v256_t v1;
    uint64_t v2, v4;
    uint128_t v3;
    uint8_t local_278[64];
    uint8_t local_238[40];
    uint8_t local_210[484];

    memset(local_278, 0, 592);
    *(uint64_u *)&local_278[40] = 0xffffffffffffffff;
    ((struct class_146397430 *)((struct class_146397430 *)local_238))->ctor();
    *(ptr_u *)local_238 = (void *)&g_146203c10;
    *(uint32_u *)&local_210[396] = 0;
    *(uint64_u *)&local_210[432] = 0;
    *(uint32_u *)&local_210[440] = 0;
    *(uint128_u *)local_210 = 0;
    *(v256_u *)&local_210[24] = v256(0, 0, 0, 0);
    *(v256_u *)&local_210[44] = v256(0, 0, 0, 0);
    *(uint128_t *)&local_210[456] = 0;
    *(uint128_u *)&local_210[468] = 0;
    v1 = *(v256_u *)local_278;
    v2 = *(uint64_u *)&local_238[24];
    *(v256_u *)&g_1476cfad0 = *(v256_u *)&local_278[32];
    *(v256_u *)&g_1476cfab0 = v1;
    v3 = *(uint128_u *)&local_238[8];
    *(uint64_u *)&g_1476cfb08 = v2;
    v4 = *(uint64_u *)&local_238[32];
    *(uint128_u *)&g_1476cfaf8 = v3;
    *(uint64_u *)&g_1476cfb10 = v4;
    memcpy(&g_1476cfb18, local_210, 484);
    *(uint8_t *)&g_1476d03b8 = 0;
    *(uint8_t *)&g_1476d03b9 = 0;
    *(uint8_t *)&g_1476d03ba = 0;
    *(v256_u *)&g_1476cff50 = v256(0, 0, 0, 0);
    *(v256_u *)&g_1476cff70 = v256(0, 0, 0, 0);
    sub_140d8ca00();
    *(uint128_u *)&g_1476d02a8 = 0;
    *(uint128_u *)&g_1476d02b4 = 0;
    *(uint64_u *)&g_1476d1890 = 0;
    *(uint32_u *)&g_1476d1628 = 0;
    *(uint32_u *)&g_1476d02c4 = 0xffffffff;
    *(uint64_u *)&g_1476d02c8 = 0;
    *(uint64_u *)&g_1476d02d0 = 4;
    *(uint32_u *)&g_1468bece8 = 0xffffffff;
    *(uint32_u *)&g_1468becec = 0xffffffff;
    *(uint32_u *)&g_1468becf0 = 0xffffffff;
    *(uint64_u *)&g_1476cff90 = 64;
    *(uint64_u *)(((char *)((void *)&g_1476cff90)) + 8) = 0;
    *(uint8_t *)&g_1476d01a0 = 0;
    sub_14262e5a0();
    return;
}

void sub_14262e5a0(void)
{
    sub_140004b40(((struct s_140004b40_0 *)(&g_1476d0398)));
    sub_145cb6d40(&g_1476d0328);
    sub_144d9dab0(((struct s_140004b40_0 *)(&g_1476d0398))); return;
}
