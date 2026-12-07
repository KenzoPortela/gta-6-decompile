#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_141a598f0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/task/ai_14172eb40.h"
#include "americas/src/sub_story/game/vehicles/vehicles_14285bae0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_14285d880.h"
#include "americas/src/sub_story/game/peds/peds_143d58f10.h"
#include "americas/src/sub_story/game/physics/physics_144db7770.h"

uint64_t class_1465651d0::vf3(int32_t a2, uint64_t a3)
{
    uint64_t v1;
    uint32_t v2;

    if (this->f0x28_8 == 1) {
        v1 = *(uint64_u *)(this->f0x80_64 + 8) & 0xfffffffffffffff0;
        if (v1 != 0) {
            if ((uint8_t)sub_14285d880(*(uint32_u *)(v1 + 156)) != 0) {
                return (uint64_t)((uint32_t)a3 != 0) * 3;
            }
            a3 = (uint32_t)a3;
        }
    }
    if (a2 <= 1) {
        return 0;
    }
    if (a2 != 2) {
        v2 = a2 - 3;
        if (v2 > 3) {
            return 1;
        }
        switch ((uint64_t)v2) {
        case 0:
            if ((uint32_t)a3 == 1) {
                sub_143d59000(this);
            }
            break;
        case 1:
            if ((uint32_t)a3 == 1) {
                sub_143d59390(this);
            } else if ((uint32_t)a3 == 0) {
                sub_143d592e0(this);
            }
            break;
        case 2:
            if ((uint32_t)a3 != 1) {
                return 0;
            }
            return sub_143d59450(this);
        case 3:
            if ((uint32_t)a3 == 1) {
                sub_143d59820(this);
            }
            break;
        default:
            __unreachable();
        }
    } else if ((uint32_t)a3 == 1) {
        sub_141a599e0(this);
    }
    return 0;
}

void sub_141a599e0(struct class_1465651d0 *a1)
{
    uint32_t v1, v2, v5, v8, v10, v11, v15;
    void *v3, *v4, *v6, *v12, *v13, *v14;
    uint8_t v7;
    struct s_141a599e0_32 *v9;
    uint8_t local_39;

    v1 = a1->f0xf8_32;
    if (v1 == 0) {
        return;
    }
    if ((uint8_t)sub_144db7770(v1) == 0) {
        return;
    }
    v2 = a1->f0xe4_32;
    if (v2 == 0) {
        a1->f0xf8_32 = *(uint32_u *)&g_14abbef40 + 1000;
        return;
    }
    v3 = (void *)a1->f0xe8_64;
    v4 = ((char *)(v3)) + ((uint64_t)v2 << 2);
    v5 = v2;
    v6 = v3;
    v7 = 0;
    do {
        v8 = *(uint32_u *)v3;
        if (v8 != 0x1ffff) {
            v9 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abb6918));
            v10 = v8 & 0x1ffff;
            v11 = *(uint32_u *)(v9->f0x28_64 + ((uint64_t)v10 << 2));
            if ((~v11 & v9->f0x30_32) == 0) {
                if ((v11 & 0x7fe0000) == (v8 & 0xfffe0000)) {
                    v12 = (void *)v9->f0x0_64;
                    if (v12 != NULL) {
                        v13 = ((char *)(v12)) + v10 * v9->f0x8_32;
                        if ((uint8_t)((struct class_146545a00 *)(a1->f0x80_64))->sub_143d59850(v13) == 0) {
                            if ((uint8_t)sub_14285bbb0(((struct s_140001440_32 *)(v13)), &local_39) == 0 && local_39 == 0) {
                                if ((uint8_t)sub_14285bc10(*(uint32_u *)(((char *)(v13)) + 156)) == 0) {
                                    v4 = ((char *)(v6)) + ((uint64_t)v5 << 2);
                                    goto L_b9;
                                }
                            }
                        }
                        v3 = ((char *)(v3)) + 4;
                        goto continue_b12;
                    }
                }
            }
        }
    L_b9:
        v14 = ((char *)(v3)) + 4;
        if (v14 != v4) {
            memmove(v3, v14, (((uint64_t)v4 - (uint64_t)v3 - 8) & 0xfffffffffffffffc) + 4);
            v5 = a1->f0xe4_32;
        }
        v15 = v5 - 1;
        a1->f0xe4_32 = v15;
        v5 = v15;
        v7 = 1;
    continue_b12:
        v6 = (void *)a1->f0xe8_64;
        v4 = ((char *)(v6)) + ((uint64_t)v5 << 2);
    } while (v3 != v4);
    if ((v7 & 1) != 0) {
        a1->f0x34_32 = 0;
        sub_143d59960(((struct s_14012eab0_0 *)(a1))); return;
    }
    a1->f0xf8_32 = *(uint32_u *)&g_14abbef40 + 1000;
    return;
}
