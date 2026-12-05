#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/140c30a70.h"
#include "unsorted/140001000.h"
#include "unsorted/14000dce0.h"
#include "unsorted/1409b3860.h"
#include "unsorted/144f11ef0.h"
#include "unsorted/14549d080.h"

void sub_140c30a70(struct s_140c30a70_0 *a1, uint8_t a2, uint8_t a3, uint8_t a4, uint8_t a5)
{
    uint8_t v1;
    struct s_140c30a70_32 *v2;
    struct s_140c30a70_33 *v3;

    v1 = a5;
    v2 = (struct s_140c30a70_32 *)sub_14549d080(a1->f0x9c_32);
    if (v2 != NULL) {
        if (a2 != 0 || a4 != 0) {
            v2->f0x14_8 = v2->f0x14_8 | 2;
        }
        if (a3 != 0 || v1 != 0) {
            v2->f0x14_8 = v2->f0x14_8 | 0x10;
        }
    }
    if (a4 != 0) {
        v3 = (struct s_140c30a70_33 *)sub_144f12500(a1->f0x9c_32);
        if (v3 != NULL) {
            v3->f0x219_8 = v3->f0x219_8 | 0x80;
        }
    }
    return;
}
