#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1408e8e30.h"
#include "unsorted/140461da0.h"
#include "unsorted/144de6230.h"
#include "unsorted/144f982f0.h"
#include "unsorted/14528e9b0.h"

int32_t sub_1408e8e30(struct s_1408e8e30_0 *a1)
{
    uint64_t rsi;
    uint64_t v1;
    uint32_t v2, v3;

    v1 = a1->f0x8_64;
    if (sub_144de6230(*(uint32_u *)((v1 & 0xfffffffffffffff0) + 156)) != 0) {
        return 0;
    }
    v2 = a1->f0x10_32;
    v3 = (rsi & 0xffffffffffffff00) | 1;
    if (((uint8_t)v2 & 0x89) != 0) {
        return v3;
    }
    if ((uint8_t)sub_144f982f0(a1->f0x5c_32) != 0) {
        return 0;
    }
    if ((v2 & 0x402) != 0) {
        return v3;
    }
    if ((uint8_t)sub_14528e9b0(v1, 1, 0) == 0 && a1->f0xbf_8 == 0) {
        v3 = (rsi & 0xffffffffffffff00) | ((a1->f0x11_8 & 0x10) >> 4);
    }
    return v3;
}
