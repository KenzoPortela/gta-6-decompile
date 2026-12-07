#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/script/script_143c2d290.h"
#include "americas/src/sub_story/game/physics/physics_142a777e0.h"

void sub_143c2d290(void *a1)
{
    struct s_143c2d290_32 *v1;
    int32_t v2;
    void *v3;
    uint8_t local_68[80];

    if (a1 == NULL) {
        return;
    }
    v1 = *(ptr_u *)a1;
    if (v1 == NULL) {
        return;
    }
    sub_142a7cff0(local_68);
    v1->f0x8_32 = 0;
    v1->f0xc_8 = *(uint8_t *)&local_68[1];
    v1->f0xd_8 = *(uint8_t *)&local_68[2];
    v1->f0x10_64 = *(uint64_u *)&local_68[4];
    v1->f0x18_32 = *(uint32_u *)&local_68[12];
    v1->f0x1c_32 = 0x333fc632;
    v2 = *(uint32_u *)&local_68[20];
    if (((uint8_t)v2 & 1) != 0) {
        v1->f0x20_8 = v1->f0x20_8 | 1;
    }
    if (((uint8_t)v2 & 2) != 0) {
        v1->f0x20_8 = v1->f0x20_8 | 2;
    }
    if (((uint8_t)v2 & 4) != 0) {
        v1->f0x20_8 = v1->f0x20_8 | 4;
    }
    if (((uint8_t)v2 & 8) != 0) {
        v1->f0x20_8 = v1->f0x20_8 | 8;
    }
    if (((uint8_t)v2 & 0x10) != 0) {
        v1->f0x20_8 = v1->f0x20_8 | 0x10;
    }
    if (((uint8_t)v2 & 0x20) != 0) {
        v1->f0x20_8 = v1->f0x20_8 | 0x20;
    }
    if (((uint8_t)v2 & 0x40) != 0) {
        v1->f0x20_8 = v1->f0x20_8 | 0x40;
    }
    if ((int8_t)v2 <= -1) {
        v1->f0x20_8 = v1->f0x20_8 | 0x80;
    }
    if (((uint32_t)v2 >> 8) & 1) {
        v1->f0x21_8 = v1->f0x21_8 | 1;
    }
    if (((uint32_t)v2 >> 9) & 1) {
        v1->f0x21_8 = v1->f0x21_8 | 2;
    }
    if (((uint32_t)v2 >> 10) & 1) {
        v1->f0x21_8 = v1->f0x21_8 | 4;
    }
    if (((uint32_t)v2 >> 11) & 1) {
        v1->f0x21_8 = v1->f0x21_8 | 8;
    }
    if (((uint32_t)v2 >> 12) & 1) {
        v1->f0x21_8 = v1->f0x21_8 | 0x10;
    }
    if (((uint32_t)v2 >> 13) & 1) {
        v1->f0x21_8 = v1->f0x21_8 | 0x20;
    }
    if (((uint32_t)v2 >> 14) & 1) {
        v1->f0x21_8 = v1->f0x21_8 | 0x40;
    }
    if ((int16_t)v2 <= -1) {
        v1->f0x21_8 = v1->f0x21_8 | 0x80;
    }
    if (((uint32_t)v2 >> 16) & 1) {
        v1->f0x22_8 = v1->f0x22_8 | 1;
    }
    if (((uint32_t)v2 >> 17) & 1) {
        v1->f0x22_8 = v1->f0x22_8 | 2;
    }
    if (((uint32_t)v2 >> 18) & 1) {
        v1->f0x22_8 = v1->f0x22_8 | 4;
    }
    if (((uint32_t)v2 >> 19) & 1) {
        v1->f0x22_8 = v1->f0x22_8 | 8;
    }
    if (((uint32_t)v2 >> 20) & 1) {
        v1->f0x22_8 = v1->f0x22_8 | 0x10;
    }
    if (((uint32_t)v2 >> 21) & 1) {
        v1->f0x22_8 = v1->f0x22_8 | 0x20;
    }
    if (((uint32_t)v2 >> 22) & 1) {
        v1->f0x22_8 = v1->f0x22_8 | 0x40;
    }
    if (((uint32_t)v2 >> 23) & 1) {
        v1->f0x22_8 = v1->f0x22_8 | 0x80;
    }
    if (((uint32_t)v2 >> 24) & 1) {
        v1->f0x23_8 = v1->f0x23_8 | 1;
    }
    if (((uint32_t)v2 >> 25) & 1) {
        v1->f0x23_8 = v1->f0x23_8 | 2;
    }
    if (((uint32_t)v2 >> 26) & 1) {
        v1->f0x23_8 = v1->f0x23_8 | 4;
    }
    if (((uint32_t)v2 >> 27) & 1) {
        v1->f0x23_8 = v1->f0x23_8 | 8;
    }
    if (((uint32_t)v2 >> 28) & 1) {
        v1->f0x23_8 = v1->f0x23_8 | 0x10;
    }
    if (((uint32_t)v2 >> 29) & 1) {
        v1->f0x23_8 = v1->f0x23_8 | 0x20;
    }
    if (((uint32_t)v2 >> 30) & 1) {
        v1->f0x23_8 = v1->f0x23_8 | 0x40;
    }
    if (v2 <= -1) {
        v1->f0x23_8 = v1->f0x23_8 | 0x80;
    }
    v3 = *(ptr_u *)&local_68[72];
    if (v3 != NULL) {
        VCALL(v3, 0)(v3, 1);
    }
    return;
}
