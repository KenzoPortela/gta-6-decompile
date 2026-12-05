#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/140cea630.h"
#include "unsorted/140051d40.h"
#include "unsorted/1401ef950.h"
#include "unsorted/140629aa0.h"
#include "unsorted/140661620.h"
#include "unsorted/140ce9900.h"
#include "unsorted/1413ef620.h"
#include "unsorted/144dd0bd0.h"
#include "unsorted/144eb14c0.h"
#include "unsorted/1453d5d80.h"

void class_146685a80::vf26(struct s_140cea630_1 *a2, uint32_t a3)
{
    uint8_t v1;
    struct s_140cea630_32 *v2;
    uint64_t v3, v5, v6, v7, v8;
    uint32_t v4;
    struct s_1413f1060_0 *v9;
    uint8_t local_88[56];
    uint8_t local_50[8];
    uint8_t local_48[48];

    if ((uint8_t)VCALL(a2, 17)(a2)   == 0) {
        v1 = 0;
    } else {
        v2 = (struct s_140cea630_32 *)sub_144dd0bd0(a2->f0x110_32);
        if (v2 != NULL) {
            *(uint64_u *)local_50 = 6;
            sub_144eb44c0(v2->f0x30_8, v2->f0x9c_32, ((struct s_140001550_33 *)(local_50)));
            v3 = sub_144dd0bd0(this->f0x110_32);
            v4 = *(uint32_u *)&local_50[4];
            v5 = (uint64_t)v4 << 3;
            if (v4 != 0) {
                v6 = (uint64_t)local_48;
                for (v7 = v5; *(uint64_u *)v6 != v3; v7 = v7 - 8) {
                    v6 = v6 + 8;
                    if (v7 == 8) break;
                }
            } else {
                v6 = (uint64_t)local_48;
            }
            v1 = v6 != (uint64_t)local_88 + v5 + 64;
        } else {
            v1 = 0;
        }
    }
    if (v1 == 0) {
        if (a2->f0x84_32 != this->f0x410_32) {
            return;
        }
    }
    if (a3 == 1) {
        if ((uint8_t)this->vt->vf84(this)   != 0 && (*(uint8_t *)(this->f0x8_64 + 105) & 2) == 0) {
            this->f0x420_8 = this->f0x420_8 | 0x10;
        }
    }
    if ((uint8_t)VCALL(a2, 17)(a2)   == 0) {
        v8 = 1;
    } else {
        v8 = sub_140ce9b60(((struct class_1466854c0 *)(a2)));
    }
    this->f0x175_8 = this->f0x175_8 | 2;
    sub_140ce9900(((struct s_14023cbc0_0 *)(this->f0x48_64)), ((struct s_14023dde0_0 *)(this)), 0, (uint32_t)v8, 0, 1, 0);
    if ((uint8_t)sub_1406619b0(((struct s_14023dde0_0 *)(a2))) == 0) {
        return;
    }
    if (sub_1453d5d80(this->f0x110_32) == 0) {
        return;
    }
    v9 = (struct s_1413f1060_0 *)this->vt->vf76(this, 1);
    if (v9 == NULL) {
        return;
    }
    sub_1413f1060(v9, 1, 0, 0);
    return;
}
