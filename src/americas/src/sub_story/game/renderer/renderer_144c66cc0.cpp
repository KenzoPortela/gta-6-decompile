#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_144c66cc0.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/streaming/streaming_1400053d0.h"
#include "americas/src/sub_story/game/camera/camera_140014c20.h"
#include "americas/src/sub_story/game/physics/physics_1400f0e10.h"
#include "americas/src/sub_story/game/peds/peds_14023cba0.h"
#include "americas/src/sub_story/game/peds/peds_140264850.h"
#include "americas/src/sub_story/game/peds/peds_140486630.h"
#include "americas/src/sub_story/game/audio/audio_140633340.h"
#include "americas/src/sub_story/game/audio/audio_140c92be0.h"
#include "americas/src/sub_story/game/renderer/renderer_140cb4ca0.h"
#include "americas/src/sub_story/game/streaming/streaming_141789040.h"
#include "americas/src/sub_story/game/streaming/streaming_141789060.h"
#include "americas/src/sub_story/game/audio/audio_141789070.h"
#include "americas/src/sub_story/game/network/network_141a60b20.h"
#include "americas/src/sub_story/game/audio/audio_144520360.h"
#include "americas/src/sub_story/game/audio/audio_144529550.h"
#include "americas/src/sub_story/game/frontend/frontend_1448c5980.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"
#include "americas/src/sub_story/game/audio/audio_144e529a0.h"
#include "americas/src/sub_story/game/audio/audio_144e52aa0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"
#include "americas/src/sub_story/game/system/system_145227760.h"
#include "americas/src/sub_story/game/control/control_1453587f0.h"
#include "americas/src/sub_story/game/audio/audio_14544ed30.h"
#include "americas/src/sub_story/game/task/ai_145647140.h"
#include "americas/src/sub_story/game/audio/audio_1458a4c80.h"

uint64_t sub_144c66cc0(uint64_t a1)
{
    return ((uint64_t)(((struct class_146706100 *)((struct class_146706100 *)sub_144f97130(160)))->ctor(a1)));
}

struct class_146706100 *sub_144c66cf0(uint64_t a1, void *a2)
{
    struct class_146706100 *v1;

    v1 = ((struct class_146706100 *)(*(ptr_u *)a2));
    ((struct class_146706100 *)(v1))->ctor(a1);
    v1->f0x10_8 = v1->f0x10_8 | 2;
    *(uint64_u *)a2 = *(uint64_u *)a2 + 160;
    return v1;
}

struct class_146706100 *class_146706100::ctor(uint64_t a2)
{
    ((struct class_1463cd890 *)((struct class_1463cd890 *)this))->ctor(((void *)(a2)));
    this->vt = ((struct class_146706100_vtbl *)((void *)&g_146706100));
    this->f0x98_8 = this->f0x98_8 & 0xfe;
    return this;
}

struct class_146706100 *class_146706100::deleting_dtor(uint32_t a2)
{
    this->dtor();
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 160);
    }
    return this;
}

void class_146706100::vf5()
{
    uint64_t v1;

    if (this->f0x8_64 == 0) {
        v1 = ((uint64_t)(sub_140264850(((struct s_14005bce0_43 *)(*(uint64_u *)&g_146dd7cd0)))));
        this->vt->vf1(this, v1, 1); return;
    }
    return;
}

int32_t class_146706100::vf14(struct class_1463cd830 *a2)
{
    struct s_144c66dc0_32 *v1;
    void *v2;
    struct s_144c66dc0_34 *v3;
    struct s_141789040_0 *v4;
    uint32_t v5, v9, v10, v11;
    int32_t v6;
    uint64_t v7, v8;
    struct s_144d9dab0_0 *v12;
    uint32_t local_5c;
    uint64_t local_58;
    uint64_t local_50;
    uint8_t local_48[20];

    sub_145227d40(((struct class_1463cda20 *)(this->f0x48_64)), &local_50);
    v1 = (struct s_144c66dc0_32 *)local_50;
    if (v1 == NULL) {
        return 0;
    }
    if ((v1->f0x68_8 & 1) == 0) {
        return 0;
    }
    if (*(uint32_u *)(this->f0x8_64 + 56) != 0) {
        sub_145227d00(((struct s_1403805c0_0 *)(((char *)((void *)this)) + 80)), &local_58);
        v2 = (void *)local_58;
        if (v2 != NULL) {
            sub_140cb5060(local_48, a2, v2);
            v3 = ((struct s_144c66dc0_34 *)(*(ptr_u *)local_48));
            if (v3 != NULL) {
                *(uint64_u *)local_48 = 0;
                *(uint64_u *)&local_48[8] = 0xffffffff00000000;
                *(uint32_u *)&local_48[16] = 0;
                sub_141789070(((struct s_140b4ce50_0 *)(local_48)), *(uint32_u *)(v3->f0x8_64 + 84));
                v4 = ((struct s_140014c20_0 *)(*(ptr_u *)local_48));
                if (v4 != NULL) {
                    v5 = *(uint32_u *)(this->f0x8_64 + 56);
                    v6 = (uint32_t)sub_141789060(v4);
                    if (v6 >= 1) {
                        v7 = 0;
                        v8 = (uint32_t)(v6 - 1);
                        do {
                            v9 = (uint32_t)(v7 + v8) >> 1;
                            v10 = (uint32_t)sub_141789040(v4, v9);
                            if (v10 < v5) {
                                v7 = v9 + 1;
                            } else {
                                if (v10 <= v5) {
                                    sub_144520360(&local_5c, v4, v9);
                                    v11 = local_5c;
                                    if (v11 + 2 < 3) break;
                                    sub_140004b40(((struct s_140004b40_0 *)(&g_14ab43400)));
                                    sub_14452faa0(((struct s_1400fb5b0_0 *)(*(uint64_u *)&g_14ab73228 + 304)), v11, 0);
                                    this->f0x98_8 = this->f0x98_8 & 0xfe;
                                    v12 = (struct s_144d9dab0_0 *)&g_14ab43400;
                                    sub_144d9dab0(v12);
                                    return 0;
                                }
                                v8 = v9 - 1;
                            }
                        } while ((int32_t)v7 <= (int32_t)v8);
                    }
                }
            }
        }
    }
    sub_140004b40(((struct s_140004b40_0 *)(&g_14ab43400)));
    sub_14452fa50(((struct s_1400fb5b0_0 *)(*(uint64_u *)&g_14ab73228 + 304)), *(uint32_u *)(this->f0x8_64 + 56), 0);
    this->f0x98_8 = this->f0x98_8 & 0xfe;
    v12 = (struct s_144d9dab0_0 *)&g_14ab43400;
    sub_144d9dab0(v12);
    return 0;
}

void class_146706100::sub_144c66f50()
{
    this->sub_144c67240(); return;
}

void class_146706100::vf40(struct class_1463cd830 *a2, uint32_t a3)
{
    void *v1, *v10, *v12;
    struct s_144c66f60_33 *v2;
    struct s_141789040_0 *v3;
    uint32_t v4, v8, v9;
    int32_t v5;
    uint64_t v6, v7, v11;
    uint8_t local_10a8[4104];
    uint8_t local_a0[12];
    uint8_t local_90[20];
    uint64_t local_78;
    uint64_t local_48;
    uint32_t local_3c;

    if (a2->f0x43c_32 == 8) {
        this->sub_144c67240(); return;
    }
    if ((int8_t)a2->f0x496_8 < 0) {
        this->sub_144c67240(); return;
    }
    if (a3 != 1) {
        return;
    }
    if (*(uint32_u *)(this->f0x8_64 + 56) == 0) {
        return;
    }
    sub_145227d00(((struct s_1403805c0_0 *)(((char *)((void *)this)) + 80)), &local_48);
    v1 = (void *)local_48;
    if (v1 == NULL) {
        return;
    }
    sub_140cb5060(&local_78, a2, v1);
    v2 = (struct s_144c66f60_33 *)local_78;
    if (v2 != NULL) {
        *(uint64_u *)local_90 = 0;
        *(uint64_u *)&local_90[8] = 0xffffffff00000000;
        *(uint32_u *)&local_90[16] = 0;
        sub_141789070(((struct s_140b4ce50_0 *)(local_90)), *(uint32_u *)(v2->f0x8_64 + 84));
        v3 = ((struct s_140014c20_0 *)(*(ptr_u *)local_90));
        if (v3 != NULL) {
            v4 = *(uint32_u *)(this->f0x8_64 + 56);
            v5 = (uint32_t)sub_141789060(v3);
            if (v5 >= 1) {
                v6 = 0;
                v7 = (uint32_t)(v5 - 1);
                do {
                    v8 = (uint32_t)(v6 + v7) >> 1;
                    v9 = (uint32_t)sub_141789040(v3, v8);
                    if (v9 < v4) {
                        v6 = v8 + 1;
                    } else {
                        if (v9 <= v4) {
                            sub_144520360(&local_3c, v3, v8);
                            if (local_3c + 2 < 3) break;
                            sub_140004b40(((struct s_140004b40_0 *)(&g_14ab43400)));
                            __chkstk();
                            sub_144e52aa0(((struct s_1400ca9a0_35 *)(&local_78)), 0xf0a244ef, ((uint64_t)(local_10a8)), 4096);
                            v10 = (void *)(*(uint64_u *)&g_14ab73228 + 304);
                            *(uint64_u *)local_a0 = 0;
                            *(uint32_u *)&local_a0[8] = 0;
                            v11 = sub_1458a4db0(((struct s_140bf5280_0 *)(v10)), &local_3c, ((struct s_14001b020_1 *)(local_a0)));
                            goto L_b15;
                        }
                        v7 = v8 - 1;
                    }
                } while ((int32_t)v6 <= (int32_t)v7);
            }
        }
    }
    sub_140004b40(((struct s_140004b40_0 *)(&g_14ab43400)));
    __chkstk();
    sub_144e52aa0(((struct s_1400ca9a0_35 *)(&local_78)), 0xf0a244ef, ((uint64_t)(local_10a8)), 4096);
    v12 = (void *)(*(uint64_u *)&g_14ab73228 + 304);
    *(uint64_u *)local_90 = 0;
    *(uint32_u *)&local_90[8] = 0;
    v11 = sub_14452fa00(((struct s_140bf5280_0 *)(v12)), *(uint32_u *)(this->f0x8_64 + 56), ((struct s_14001b020_1 *)(local_90)));
L_b15:
    if ((uint8_t)v11 != 0) {
        this->f0x98_8 = this->f0x98_8 | 1;
    }
    sub_144e529a0(((struct s_1400ca9a0_35 *)(&local_78)));
    sub_144d9dab0(((struct s_140004b40_0 *)(&g_14ab43400)));
    return;
}

void class_146706100::vf42(uint64_t a2, uint32_t a3)
{
    if (a3 == 1) {
        this->sub_144c67240(); return;
    }
    return;
}

uint64_t class_146706100::vf44()
{
    uint64_t v1, v2, v3, v4;

    v1 = sub_14544ed30(1, 8);
    v2 = sub_14544ed30((uint32_t)v1, 32);
    v3 = sub_14544ed30((uint32_t)v2, 256);
    this->f0x80_32 = this->f0x80_32 | (uint32_t)v3;
    v4 = sub_140c92be0(((struct class_146707380 *)(this)), 1);
    this->f0x98_8 = this->f0x98_8 & 0xfe;
    return v4;
}

void class_146706100::sub_144c67240()
{
    void *v1;
    struct s_144c67240_33 *v2;
    struct s_141789040_0 *v3;
    uint32_t v4, v8, v9, v10;
    int32_t v5;
    uint64_t v6, v7;
    struct s_144d9dab0_0 *v11;
    uint32_t local_5c;
    uint64_t local_58;
    uint64_t local_50;
    uint8_t local_48[20];

    if ((this->f0x98_8 & 1) != 0) {
        return;
    }
    if (*(uint32_u *)(this->f0x8_64 + 56) == 0) {
        return;
    }
    sub_145227d00(((struct s_1403805c0_0 *)(((char *)((void *)this)) + 80)), &local_50);
    v1 = (void *)local_50;
    if (v1 == NULL) {
        return;
    }
    sub_1453588a0(((struct class_1463cda20 *)(this->f0x48_64)), &local_58);
    sub_140cb5060(local_48, ((struct class_1463cd830 *)(local_58)), v1);
    v2 = ((struct s_144c67240_33 *)(*(ptr_u *)local_48));
    if (v2 != NULL) {
        *(uint64_u *)local_48 = 0;
        *(uint64_u *)&local_48[8] = 0xffffffff00000000;
        *(uint32_u *)&local_48[16] = 0;
        sub_141789070(((struct s_140b4ce50_0 *)(local_48)), *(uint32_u *)(v2->f0x8_64 + 84));
        v3 = ((struct s_140014c20_0 *)(*(ptr_u *)local_48));
        if (v3 != NULL) {
            v4 = *(uint32_u *)(this->f0x8_64 + 56);
            v5 = (uint32_t)sub_141789060(v3);
            if (v5 >= 1) {
                v6 = 0;
                v7 = (uint32_t)(v5 - 1);
                do {
                    v8 = (uint32_t)(v6 + v7) >> 1;
                    v9 = (uint32_t)sub_141789040(v3, v8);
                    if (v9 < v4) {
                        v6 = v8 + 1;
                    } else {
                        if (v9 <= v4) {
                            sub_144520360(&local_5c, v3, v8);
                            v10 = local_5c;
                            if (v10 + 2 < 3) break;
                            sub_140004b40(((struct s_140004b40_0 *)(&g_14ab43400)));
                            sub_14452f9d0(((struct s_140bf5280_0 *)(*(uint64_u *)&g_14ab73228 + 304)), v10);
                            v11 = (struct s_144d9dab0_0 *)&g_14ab43400;
                            sub_144d9dab0(v11);
                            return;
                        }
                        v7 = v8 - 1;
                    }
                } while ((int32_t)v6 <= (int32_t)v7);
            }
        }
    }
    sub_140004b40(((struct s_140004b40_0 *)(&g_14ab43400)));
    sub_14452f990(((struct s_140bf5280_0 *)(*(uint64_u *)&g_14ab73228 + 304)), *(uint32_u *)(this->f0x8_64 + 56));
    v11 = (struct s_144d9dab0_0 *)&g_14ab43400;
    sub_144d9dab0(v11);
    return;
}

void class_146706100::dtor()
{
    this->vt = ((struct class_146706100_vtbl *)((void *)&g_146706100));
    this->sub_144c67240();
    ((struct class_1463cd890 *)((struct class_1463cd890 *)this))->dtor(); return;
}
