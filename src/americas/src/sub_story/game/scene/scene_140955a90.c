#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_140955a90.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"

uint64_t sub_140955a90(struct s_140955a90_0 *a1, uint64_t a2, uint8_t a3, uint8_t a4)
{
    uint64_t rax;
    uint32_t v1, v3;
    uint64_t v2;
    uint8_t v4, v5;

    if (__builtin_expect(!!((uint8_t)a2 != 0), 0)) {
        v1 = a1->f0xc_32 + a1->f0x4_32;
        if (v1 > *(uint32_u *)&g_14abbef40) {
            v2 = 0;
            return (v2 & 0xffffffffffffff00) | ((uint8_t)v2 & 1);
        }
        rax = v1;
    }
    if (a3 != 0) {
        v3 = a1->f0x8_32;
        if (v3 > a1->f0x4_32) {
            v2 = 0;
            return (v2 & 0xffffffffffffff00) | ((uint8_t)v2 & 1);
        }
        rax = v3;
    }
    v4 = a1->f0x18_8;
    if (__builtin_expect(!!(a4 != 0), 0)) {
        if (__builtin_expect(!!((v4 & 1) == 0), 0)) {
            v2 = 0;
            return (v2 & 0xffffffffffffff00) | ((uint8_t)v2 & 1);
        }
        v5 = 1;
    } else {
        v5 = v4;
    }
    v2 = (rax & 0xffffffffffffff00) | ((a1->f0x0_32 != 0) | v5);
    return (v2 & 0xffffffffffffff00) | ((uint8_t)v2 & 1);
}
