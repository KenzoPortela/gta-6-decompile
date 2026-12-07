#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_140860980.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/renderer/renderer_140035fd0.h"
#include "americas/src/sub_story/game/network/network_140307090.h"
#include "americas/src/sub_story/game/renderer/renderer_140676e10.h"
#include "americas/src/sub_story/game/task/ai_1416b7c00.h"
#include "americas/src/sub_story/game/task/ai_143bdb650.h"
#include "americas/src/sub_story/game/task/ai_143bdb750.h"
#include "americas/src/sub_story/game/system/system_144de7c70.h"
#include "americas/src/sub_story/game/task/ai_144eae470.h"

int32_t sub_140860980(void *a1)
{
    return sub_140860990(a1 + 1840);
}

int32_t sub_140860990(struct s_1408609c0_0 *a1)
{
    uint64_t v1;

    v1 = sub_1408609c0(a1);
    sub_140860a90(a1);
    return v1;
}

int8_t sub_1408609c0(struct s_1408609c0_0 *a1)
{
    uint32_t v1, v4;
    struct s_1408609c0_32 *v2;
    uint64_t v3, v6;
    struct s_140860a30_0 *v5;

    if (a1->f0x3c_32 == 0) {
        v1 = 0;
    } else {
        v2 = (void *)a1 + 64;
        v3 = 0;
        v4 = 0;
        do {
            v5 = (struct s_140860a30_0 *)v2->f0x8_64;
            if (v5 != NULL) {
                v6 = sub_140860a30(v5);
                if ((uint8_t)v6 != 0) {
                    if (v2->f0x10_8 != 1) {
                        v1 = (v6 & 0xffffffffffffff00) | 1;
                        goto continue_b5;
                    }
                }
                sub_1416b8330(v2);
                sub_140860b10(a1, (uint8_t)v3);
            }
            v1 = v4;
        continue_b5:
            v3 = v3 + 1;
            v2 = (void *)v2 + 24;
            v4 = v1;
        } while (v3 < a1->f0x3c_32);
    }
    return (uint8_t)v1 & 1;
}

int8_t sub_140860a30(struct s_140860a30_0 *a1)
{
    uint32_t v1;
    uint64_t v2;

    v1 = a1->f0x1270_32;
    if ((~v1 & 0x1ffff) != 0) {
        if (sub_144de7c70(v1) == 0) {
            return 0;
        }
    }
    if (sub_144eae720((void *)a1 + 4496) == 0) {
        return 0;
    }
    v2 = sub_144eae720((void *)a1 + 4536);
    return v2 != 0;
}

void sub_140860a90(struct s_140860a90_0 *a1)
{
    uint32_t v1, v4;
    void *v2;
    uint64_t v3;
    struct s_140860a90_32 *v5;

    v1 = a1->f0x3c_32;
    if (v1 == 0) {
        return;
    }
    v2 = (void *)a1 + 80;
    v3 = 0;
    v4 = v1;
    do {
        v5 = *(ptr_u *)(v2 - 8);
        if (v5 == NULL) goto continue_b6;
        if (*(uint8_t *)v2 != 0) goto continue_b6;
        if (sub_144de7c70(v5->f0x1270_32) == 0) goto continue_b6;
        if ((uint8_t)sub_1403070f0(v5->f0x11f0_8) != 0) goto continue_b6;
        if ((uint8_t)sub_143bdb650(v5) != 0) {
            sub_143bdb750(v5);
            v4 = a1->f0x3c_32;
        }
    continue_b6:
        v3 = v3 + 1;
        v2 = v2 + 24;
    } while (v3 < v4);
    return;
}

void sub_140860b10(struct s_140860b10_0 *a1, uint8_t a2)
{
    uint32_t v1;
    struct s_140860bc0_0 *v2;
    uint64_t v3;

    a1->f0x1655_8 = a1->f0x1655_8 | 2;
    if (a1->f0x1650_8 == a2) {
        a1->f0x1650_8 = 255;
    }
    if (a1->f0x1651_8 == a2) {
        a1->f0x1651_8 = 255;
    }
    if (a1->f0x1652_8 == a2) {
        a1->f0x1652_8 = 255;
    }
    if (a1->f0x1653_8 == a2) {
        a1->f0x1653_8 = 255;
    }
    if (a1->f0x1680_8 == a2) {
        a1->f0x1680_16 = 0xffff;
    }
    v1 = a1->f0x1694_32;
    if (v1 != 0) {
        v2 = (void *)a1 + 5792;
        v3 = ((uint64_t)v1 << 5) + ((uint64_t)v1 << 6);
        do {
            sub_140860bc0(v2, a2);
            v2 = (void *)v2 + 96;
            v3 = v3 - 96;
        } while (v3 != 0);
    }
    return;
}

void sub_140860bc0(struct s_140860bc0_0 *a1, uint8_t a2)
{
    if (a1->f0x50_8 == a2) {
        sub_140676fc0(a1); return;
    }
    return;
}
