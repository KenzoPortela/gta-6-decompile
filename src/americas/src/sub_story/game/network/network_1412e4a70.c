#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_1412e4a70.h"
#include "americas/src/sub_story/game/peds/peds_1401ea900.h"

int8_t sub_1412e4a70(struct s_1412e4a70_0 *a1)
{
    int32_t v1;
    struct s_1412e4a70_33 *v2;
    uint64_t v3;

    if (__builtin_expect(!!(a1->f0x4_32 == 0), 1)) {
        return 0;
    }
    v1 = *(uint32_u *)(a1->f0x8_64 + 52);
    if ((v1 <= 1 || (v1 & 0xfffffffe) == 2) && a1->f0x14_32 != 0) {
        v2 = (struct s_1412e4a70_33 *)a1->f0x18_64;
        v3 = sub_1412e4ac0(v2->f0x4_32, v2->f0x8_64);
        if (__builtin_expect(!!((uint8_t)v3 != 0), 0)) {
            return 1;
        }
    }
    return 0;
}

int32_t sub_1412e4ac0(uint32_t a1, void *a2)
{
    uint64_t rdi;
    uint64_t v1, v2, v3, v5;
    void *v4;

    if (a1 == 0) {
        rdi = 0;
        return rdi;
    }
    v1 = a1;
    v2 = (v1 << 2) + (v1 << 4);
    v3 = 0;
    do {
        v4 = a2 + v3;
        v5 = sub_1401eab30(*(uint32_u *)(v4 + 12));
        rdi = (rdi & 0xffffffffffffff00) | 1;
        if ((uint8_t)v5 != 0) {
            return rdi;
        }
        if ((uint8_t)sub_1401eab30(*(uint32_u *)(v4 + 16)) != 0) {
            return rdi;
        }
        v3 = v3 + 20;
    } while (v2 != v3);
    rdi = 0;
    return rdi;
}
