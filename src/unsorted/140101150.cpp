#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/140101150.h"
#include "unsorted/140001000.h"
#include "unsorted/140101200.h"
#include "unsorted/140101490.h"
#include "unsorted/1414e4000.h"
#include "unsorted/144da6540.h"
#include "unsorted/144f9fd70.h"

void class_1464d5d70::vf96(struct s_1400016d0_33 *a2)
{
    float v1;
    struct s_140101150_32 *v2;
    struct s_140101150_33 *v3;
    struct s_140101150_34 *v4;
    uint32_t v5;

    v1 = this->f0xb4_f32;
    v2 = (struct s_140101150_32 *)sub_144fa4640(this->f0x58_32);
    if (v2 == NULL) {
        return;
    }
    if (0.0f > v1) {
        sub_140101490(a2->f0x9c_32, v2);
    }
    if (v2->f0x30_8 != 2) {
        return;
    }
    if ((uint8_t)sub_140101200(v2->f0x9c_32, 0) == 0) {
        return;
    }
    v3 = (struct s_140101150_33 *)sub_144da6540(a2->f0x9c_32);
    if (v3 != NULL) {
        v4 = (struct s_140101150_34 *)v3->f0x10a0_64;
        if (v4 != NULL) {
            v5 = v4->f0x25c4_32;
            if (v5 != -1) {
                sub_1414e4000(v2, a2, v5); return;
            }
        }
    }
    return;
}
