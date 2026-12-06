#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/140f9f110.h"
#include "unsorted/1400c8190.h"
#include "unsorted/1402769a0.h"
#include "unsorted/144da10f0.h"
#include "unsorted/144ead3c0.h"
#include "unsorted/144f3e760.h"
#include "unsorted/1450efd40.h"

int32_t sub_140f9f110(uint32_t a1, uint32_t a2)
{
    struct s_140f9f110_32 *v1;
    uint64_t v2, v3;
    uint32_t v4;

    v1 = (struct s_140f9f110_32 *)sub_1450f21c0(a1);
    if (v1 == NULL) {
        v2 = 0;
    } else {
        v2 = (uint32_t)sub_144ead4e0(v1->f0x8_64, v1->f0x28_64);
    }
    v3 = sub_140f9f160(a1);
    if (a2 != 1) {
        if (a2 != 2) {
            v4 = 0;
        } else {
            v4 = (v2 & 0xffffffffffffff00) | ((uint8_t)v2 ^ 1);
        }
    } else {
        v4 = (v2 & 0xffffffffffffff00) | ((uint8_t)v2 & (uint8_t)v3);
    }
    return v4;
}

int8_t sub_140f9f160(uint32_t a1)
{
    struct s_140f9f160_32 *v1;
    struct s_140f9f160_33 *v2;
    struct s_140f9f160_34 *v3, *v4;

    v1 = (struct s_140f9f160_32 *)sub_144da10f0(a1);
    if (v1 == NULL) {
        return 0;
    }
    v2 = (struct s_140f9f160_33 *)sub_144f3ea40(v1->f0x668_64, 319);
    if (v2 != NULL && v2->f0x68_32 != 0) {
        v3 = (struct s_140f9f160_34 *)v2->f0x20_64;
        if (v3 != NULL) {
            if (((uint8_t (*)(FD_ANYARGS))VCALL(v3, 162))(v3)   != 0) {
                v4 = (struct s_140f9f160_34 *)v2->f0x20_64;
                return (v4->f0x658_8 & 2) >> 1;
            }
        }
    }
    return 0;
}
