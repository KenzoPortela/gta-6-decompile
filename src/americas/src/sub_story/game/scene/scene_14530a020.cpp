#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_14530a020.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/task/ai_1405780c0.h"
#include "americas/src/sub_story/game/peds/peds_144eb6c10.h"
#include "americas/src/sub_story/game/scene/scene_145307e30.h"

int32_t class_1463cd5f0::vf3(int32_t a2, uint32_t a3)
{
    uint32_t v1;

    if (a2 < 0) {
        return 0;
    }
    if (a2 != 3) {
        if (a2 != 2) {
            if (a2 != 1) {
                if (a2 == 0) {
                    v1 = 0;
                } else {
                    v1 = 1;
                }
            } else {
                if (a3 == 1) {
                    return sub_140589990(this);
                }
                if (a3 != 0) {
                    v1 = 0;
                } else {
                    sub_140586bb0(this);
                    v1 = 0;
                }
            }
        } else {
            if (a3 == 1) {
                return sub_140586620(this);
            }
            if (a3 == 0) {
                return sub_140586d70(this);
            }
            v1 = 0;
        }
    } else if (a3 != 1) {
        if (a3 != 0) {
            v1 = 0;
        } else {
            sub_1405799d0(this);
            v1 = 0;
        }
    } else {
        sub_14530a0a0(this);
        v1 = 0;
    }
    return v1;
}

void sub_14530a0a0(struct class_1463cd5f0 *a1)
{
    uint16_t v1, v5, v9;
    struct s_14057c480_1 *v2;
    uint64_t v3, v4, v8;
    uint32_t v6, v10, v11;
    uint8_t v7;
    int16_t v12;

    v1 = a1->f0x9f0_16;
    if (((uint8_t)v1 & 8) != 0) {
        a1->f0x30_32 = *(uint32_u *)(((char *)((void *)a1)) + ((int64_t)(int16_t)a1->f0x338_16 << 3) + 544);
        *(v256_u *)(((char *)((void *)a1)) + 64) = *(v256_u *)(((char *)((void *)a1)) + 160);
        v2 = (struct s_14057c480_1 *)a1->f0x408_64;
        *(uint128_t *)(((char *)((void *)a1)) + 112) = *(uint128_t *)(((char *)((void *)v2)) + 80);
        v3 = a1->f0xd0_64;
        v4 = sub_14057c480(v3, v2, a1->f0xd8_32) | v3;
        a1->f0x80_64 = v4;
        if ((a1->f0x9f0_8 & 0x40) != 0) {
            sub_140588ff0(a1, ((char *)((void *)a1)) + 136);
            a1->f0x9f0_8 = a1->f0x9f0_8 & 0xbf;
            v5 = a1->f0xdc_32;
            v4 = a1->f0x80_64;
        } else {
            v6 = a1->f0xdc_32;
            a1->f0x88_32 = v6;
            v5 = v6;
        }
        a1->f0x80_64 = ((uint64_t)!((v5 >> 9) & 1) << 36) | ((uint32_t)!((v5 >> 12) & 1) << 25) | (((uint64_t)!((v5 >> 11) & 1) << 34) | v4) | 0xc0000000;
        sub_14057bf40(a1, ((struct s_14057bf40_1 *)(((char *)((void *)a1)) + 48)));
        v7 = a1->f0x9f0_16;
    } else {
        v7 = v1;
    }
    if ((v7 & 2) != 0) {
        v8 = sub_1453085a0(((struct s_14012eab0_0 *)(((char *)((void *)a1)) + 336)));
        v9 = a1->f0x9f0_16;
        if ((uint32_t)v8 != 1) {
            v7 = v9;
        } else {
            v10 = (uint32_t)v9 & 0xfffd;
            a1->f0x9f0_16 = v10;
            v11 = a1->f0x158_32;
            if (v11 != 7) {
                if (v11 != 8) {
                    v7 = v10;
                } else {
                    sub_140587c90(a1);
                    v7 = a1->f0x9f0_16;
                }
            } else {
                a1->f0x9e1_8 = 1;
                a1->f0x9e0_8 = a1->f0x3f5_8;
                *(uint32_u *)(((char *)((void *)a1)) + ((int64_t)(int32_t)a1->f0x8_32 << 2) + 256) = 10;
                v7 = v10;
            }
        }
    }
    if ((v7 & 2) == 0 && a1->f0x9e0_8 == 1) {
        v12 = a1->f0x338_16;
        if ((int32_t)((uint32_t)sub_144eb6c10(((struct s_14000e2a0_36 *)(((char *)((void *)a1)) + 544))) - 1) <= v12) {
            sub_140586b90(a1); return;
        }
    }
    return;
}
