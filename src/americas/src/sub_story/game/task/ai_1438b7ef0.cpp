#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_1438b7ef0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_140007de0.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/physics/physics_1400535c0.h"
#include "americas/src/sub_story/game/audio/audio_1400554e0.h"
#include "americas/src/sub_story/game/peds/peds_1401a1390.h"
#include "americas/src/sub_story/game/task/ai_1401d5fa0.h"
#include "americas/src/sub_story/game/stats/stats_140333c90.h"
#include "americas/src/sub_story/game/peds/peds_14047ee80.h"
#include "americas/src/sub_story/game/task/ai_14050cb50.h"
#include "americas/src/sub_story/game/task/ai_14050cb80.h"
#include "americas/src/sub_story/game/task/ai_14050cba0.h"
#include "americas/src/sub_story/game/task/ai_1406b89f0.h"
#include "americas/src/sub_story/game/system/system_14081c020.h"
#include "americas/src/sub_story/game/task/ai_1411e3e80.h"
#include "americas/src/sub_story/game/renderer/renderer_14176b400.h"
#include "americas/src/sub_story/game/renderer/renderer_14176b920.h"
#include "americas/src/sub_story/game/network/network_1419118a0.h"
#include "americas/src/sub_story/game/network/network_141914fc0.h"
#include "americas/src/sub_story/game/task/ai_142d02f00.h"
#include "americas/src/sub_story/game/task/ai_142d02f40.h"
#include "americas/src/sub_story/game/task/ai_142d06960.h"
#include "americas/src/sub_story/game/task/ai_144faa920.h"
#include "americas/src/sub_story/game/peds/peds_14546c910.h"
#include "americas/src/sub_story/game/network/network_1457d1ec0.h"

int32_t class_146519440::vf38(uint64_t a2, uint32_t a3)
{
    if (a3 == 1 && this->f0x208_64 == 0 && (this->f0xc0_8 & 1) != 0) {
        if ((uint32_t)sub_1438b83a0(this) == 2) {
            return 2;
        }
    }
    sub_1411e43a0(((struct class_1463ca1c0 *)(this)));
    return 0;
}

uint64_t class_146519440::vf45(struct s_1438b7f40_1 *a2)
{
    uint32_t v1, v2, v4, v11, v12, v15;
    struct s_142d02f00_0 *v3;
    struct s_1438b7f40_33 *v5, *v13;
    struct s_1457d1ec0_0 *v6;
    int64_t v7;
    uint64_t v8, v9, v14;
    void *v10;

    v1 = a2->f0xd0_32;
    if ((v1 & 0x7ff) != 125) {
        v2 = (int32_t)(v1 << 21) >> 21;
        if (v2 != 229 && v2 != 213) {
            return v2;
        }
    }
    v3 = (struct s_142d02f00_0 *)sub_141915190(*(uint32_u *)(this->f0x10_64 + 156), 124, this->f0x268_8);
    if (__builtin_expect(!!(v3 != NULL), 1)) {
        v4 = this->f0x2f0_32;
        if (v4 == -1) {
            v5 = ((struct s_1400535c0_34 *)(((char *)((void *)this)) + 376));
            this->f0x168_64 = (uint64_t)v5;
        } else {
            v5 = (struct s_1438b7f40_33 *)sub_142d02f00(v3, v4);
            this->f0x168_64 = (uint64_t)v5;
            if (__builtin_expect(!!(v5 == NULL), 0)) {
                v6 = (struct s_1457d1ec0_0 *)&g_146ddf668;
                v7 = 1;
                v8 = 4510;
                v9 = 0x11610bd1;
                return sub_1457d1ec0(v6, v7, v8, v9);
            }
        }
        v10 = ((char *)((void *)this)) + 448;
        sub_1419118a0(((struct class_146402ad0 *)(v10)), ((struct s_1419118a0_1 *)(v5)));
        v11 = a2->f0xd0_32;
        if ((v11 & 0x7ff) != 125) {
            v12 = v11;
        } else {
            v13 = (struct s_1438b7f40_33 *)this->f0x168_64;
            v14 = VCALL(v13, 4)(v13);
            if ((uint8_t)v14 != 0) {
                a2->f0x118_64 = (uint64_t)v10;
                return v14;
            }
            v12 = a2->f0xd0_32;
        }
        v15 = v12 & 0x7ff;
        if (v15 != 229) {
            return v15;
        }
        v14 = v15;
        a2->f0x118_64 = (uint64_t)v10;
        return v14;
    }
    v6 = (struct s_1457d1ec0_0 *)&g_146ddf668;
    v7 = 1;
    v8 = 4499;
    v9 = 0xc0b3e974;
    return sub_1457d1ec0(v6, v7, v8, v9);
}

int32_t class_146519440::vf68()
{
    struct s_1438b8060_32 *v1;
    uint32_t v2;

    v1 = (struct s_1438b8060_32 *)sub_14050cba0(this);
    if (v1 == NULL) {
        v2 = 0;
    } else {
        v2 = v1->f0x110_16;
    }
    return v2;
}

uint64_t class_146519440::vf94()
{
    uint8_t v1;
    struct s_1438b8080_32 *v2;
    int32_t v3;

    v1 = (uint8_t)sub_1438b8380(((struct s_1401a14c0_0 *)(this->f0x208_64)));
    if (this->f0x250_8 != v1) {
        this->f0x250_8 = v1;
    }
    sub_14081c490(((struct s_1400065c0_32 *)(((char *)((void *)this)) + 712)), ((struct s_1400016d0_33 *)(this->f0x210_64)));
    v2 = (struct s_1438b8080_32 *)this->f0x10_64;
    if (v2 != NULL) {
        v2 = (struct s_1438b8080_32 *)sub_144fab120(v2->f0x9c_32);
        if (v2 != NULL) {
            v3 = *(uint32_u *)(((char *)((void *)v2)) + 236);
            if (v3 == this->f0x280_32) {
                v2 = (struct s_1438b8080_32 *)(uint64_t)v3;
            } else {
                this->f0x280_32 = v3;
                v2 = (struct s_1438b8080_32 *)(uint64_t)v3;
            }
        }
    }
    return (uint64_t)v2;
}

void class_146519440::vf95()
{
    struct s_1438b80f0_32 *v1;
    uint8_t v2, v6;
    struct s_1438b80f0_33 *v3;
    uint32_t v4;
    struct s_142d03e10_0 *v5;

    v1 = (struct s_1438b80f0_32 *)this->f0x10_64;
    if (v1 == NULL) {
        v2 = 0;
    } else {
        v3 = (struct s_1438b80f0_33 *)sub_144fab120(v1->f0x9c_32);
        if (__builtin_expect(!!(v3 == NULL), 1)) {
            v2 = 0;
        } else {
            v4 = this->f0x280_32;
            if (v4 == -1) {
                v2 = 0;
            } else if (v3->f0xec_32 != v4) {
                sub_142d06a40(((struct s_140995080_0 *)(((char *)((void *)v3)) + 24)), v4);
                v2 = 1;
            } else {
                v2 = 0;
            }
        }
    }
    v5 = (struct s_142d03e10_0 *)this->f0x208_64;
    if (v5 != NULL) {
        v6 = this->f0x250_8;
        if ((v2 | ((uint8_t)sub_1438b8380(v5) ^ v6)) == 1) {
            sub_142d03e10(v5, v6); return;
        }
    }
    return;
}

uint64_t class_146519440::vf126()
{
    uint32_t v1, v2;
    int32_t v3, v5, v8;
    uint64_t v4, v6, v9, v10, v12;
    struct s_1438b8180_2 *v7;
    void *v11;
    uint16_t v13;
    uint8_t local_138[304];

    v1 = this->f0xd0_32;
    if ((v1 & 0x1fc0000) != 0x200000) {
        v2 = v1;
    } else {
        v3 = this->f0x68_32;
        if (v3 < 1) {
            sub_14546c910(((struct class_1463ca1c0 *)(this)), 1);
            v2 = this->f0xd0_32;
        } else {
            v4 = (int64_t)v3 + 1;
            v5 = 0;
            do {
                v6 = *(uint64_u *)(((char *)((void *)this)) + (v4 << 3) + 16);
                if (v6 != 0) {
                    *(uint64_u *)(local_138 + ((int64_t)v5 << 3) + 40) = v6;
                    v5 = v5 + 1;
                }
                v4 = v4 - 1;
            } while (v4 > 1);
            if (v5 == 0) {
                sub_14546c910(((struct class_1463ca1c0 *)(this)), 1);
                v2 = this->f0xd0_32;
            } else {
                for (;;) {
                    v7 = ((struct s_1403e6e60_35 *)(*(ptr_u *)(local_138 + ((int64_t)v5 << 3) + 32)));
                    if ((v7->f0xd0_32 & 0x7ff) == 125) break;
                    v8 = v7->f0x68_32;
                    v5 = v5 - 1;
                    if (v8 < 1) goto continue_b14;
                    v9 = (int64_t)v8 + 1;
                    do {
                        v10 = *(uint64_u *)(((char *)((void *)v7)) + (v9 << 3) + 16);
                        if (v10 != 0) {
                            *(uint64_u *)(local_138 + ((int64_t)v5 << 3) + 40) = v10;
                            v5 = v5 + 1;
                        }
                        v9 = v9 - 1;
                    } while (v9 > 1);
                continue_b14:
                    if (v5 == 0) {
                        sub_14546c910(((struct class_1463ca1c0 *)(this)), 1);
                        v2 = this->f0xd0_32;
                        goto L_b18;
                    }
                }
                v11 = (void *)this->f0x168_64;
                if ((((uint64_t)v11 != (uint64_t)this + 376) & (v11 != NULL)) != 0) {
                    v2 = v1;
                } else {
                    sub_14546c910(((struct class_1463ca1c0 *)(this)), 1);
                    v2 = this->f0xd0_32;
                }
            }
        }
    }
L_b18:
    if ((v2 & 0x1fc0000) == 0x180000) {
        sub_14546c910(((struct class_1463ca1c0 *)(this)), 1);
        v2 = this->f0xd0_32;
    }
    v12 = this->f0x208_64;
    if (((v12 == 0) | ((v2 & 0x1fc0000) == 0) | (this->f0x168_64 != 0)) == 0) {
        sub_14546c910(((struct class_1463ca1c0 *)(this)), 27);
        v12 = this->f0x208_64;
    }
    if (v12 == 0) {
        v13 = this->f0xd2_16;
        if (((uint32_t)v13 & 0x1fc) != 0) {
            return sub_14546c910(((struct class_1463ca1c0 *)(this)), 0);
        }
        v12 = v13;
    }
    return v12;
}

void class_146519440::vf127()
{
    if (((uint32_t)this->f0xd2_16 & 0x1fc) != 0) {
        return;
    }
    if (this->f0x168_64 == 0 && this->f0x170_64 != 0 && this->f0x208_64 != 0 && this->f0x10_64 != 0) {
        if ((uint8_t)sub_14176b440(this) != 0) {
            sub_14176b4a0(this); return;
        }
    }
    return;
}

void sub_1438b8350(void *a1)
{
    struct s_1438b8350_32 *v1;

    v1 = ((struct s_1438b8350_32 *)(*(ptr_u *)a1));
    v1->f0x371_8 = 0;
    sub_14176b920(((struct s_14176b920_0 *)(v1)));
    v1->f0xdc_8 = v1->f0xdc_8 - 1;
    return;
}

int8_t sub_1438b8380(struct s_1438b8380_0 *a1)
{
    if (a1 != NULL) {
        if (a1->f0x5a8_8 != 0) {
            return 1;
        }
    }
    return 0;
}

int32_t sub_1438b83a0(struct class_146519440 *a1)
{
    struct s_1438b83a0_33 *v1;
    uint32_t v2;
    struct s_1419118a0_1 *v3;

    if ((uint8_t)sub_140482910(((struct class_1462e6510 *)(a1->f0x10_64)), 1) != 0) {
        return 2;
    }
    v1 = (struct s_1438b83a0_33 *)sub_144fab120(*(uint32_u *)(a1->f0x10_64 + 156));
    if (v1 != NULL) {
        v2 = a1->f0x280_32;
        if (v2 != -1 && v1->f0xec_32 != v2) {
            sub_142d06a40(((struct s_140995080_0 *)(((char *)((void *)v1)) + 24)), v2);
        }
        a1->f0x378_64 = ((uint64_t)(sub_1406b8d70(((struct s_1406b8d70_0 *)(v1)))));
    }
    a1->f0x238_32 = a1->f0xd8_32;
    if (a1->f0x208_64 != 0) {
        return 0;
    }
    sub_141915060(a1);
    if (__builtin_expect(!!(a1->f0x208_64 == 0), 0)) {
        sub_1457d1ec0(((struct s_1400554e0_0 *)(&g_146ddf668)), 1, 4591, 0x4aa9a729);
    } else {
        v3 = (struct s_1419118a0_1 *)a1->f0x170_64;
        if (v3 == NULL) {
            sub_141915410(a1);
            v3 = (struct s_1419118a0_1 *)a1->f0x170_64;
        }
        a1->f0x168_64 = (uint64_t)v3;
        a1->f0x170_64 = 0;
        sub_1419118a0(((struct class_146402ad0 *)(((char *)((void *)a1)) + 448)), v3);
    }
    return 0;
}
