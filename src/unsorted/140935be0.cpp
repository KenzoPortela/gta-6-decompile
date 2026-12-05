#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/140935be0.h"
#include "unsorted/140001000.h"
#include "unsorted/1400b28f0.h"
#include "unsorted/1402ec830.h"
#include "unsorted/144da6540.h"
#include "unsorted/144e52860.h"
#include "unsorted/14501bb20.h"
#include "unsorted/14501bbd0.h"

void class_14619c870::vf7(uint64_t a2, uint32_t a3)
{
    this->sub_140935bf0(__noarg, a3); return;
}

int8_t class_14619c870::sub_140935bf0(uint64_t a2, uint64_t a3)
{
    struct s_140935bf0_32 *v1;
    uint32_t v2, v4;
    struct s_140935bf0_33 *v3;
    uint8_t v5, v9;
    struct s_14501bb20_0 *v6;
    struct s_140935bf0_34 *v7;
    struct s_140935bf0_35 *v8;

    v1 = (struct s_140935bf0_32 *)sub_1402ec830();
    if (v1 == NULL) {
        return 0;
    }
    v2 = v1->f0x9c_32;
    if ((uint8_t)sub_144e52860(v2) == 0) {
        return 0;
    }
    v3 = (struct s_140935bf0_33 *)sub_144da6540(v2);
    if (v3 == NULL) {
        v4 = v2;
        v5 = 0;
    } else {
        v6 = (struct s_14501bb20_0 *)v3->f0x10e8_64;
        if (v6 == NULL) {
            v4 = v2;
            v5 = 0;
        } else {
            v5 = (uint8_t)sub_14501bb20(v6, 1, (a3 & 0xffffffffffffff00) | 1);
            v4 = v1->f0x9c_32;
        }
    }
    v7 = (struct s_140935bf0_34 *)sub_144da6540(v4);
    if (v7 == NULL) {
        v8 = NULL;
    } else {
        v8 = (struct s_140935bf0_35 *)v7->f0x10c8_64;
    }
    if (v5 != 0) {
        v9 = 1;
        if (v8 == NULL || this->f0x8_8 == 0) {
            return v9;
        }
        return sub_14501bbd0(v8->f0x14f0_32, v8->f0x1540_8);
    }
    return 0;
}
