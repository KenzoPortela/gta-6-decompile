#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14105bd70.h"
#include "unsorted/14052fa30.h"
#include "unsorted/140669c40.h"
#include "unsorted/14105bdc0.h"

void class_1461b3b00::vf8(struct class_1463178b0 *a2)
{
    uint8_t local_1c[4];

    sub_14105bdc0(local_1c);
    if ((uint8_t)a2->vt->vf0(a2, local_1c)   != 0) {
        if (this->f0x170_8 == 1) {
            this->f0x170_8 = 0;
            this->vt->vf20(this);
        }
    }
    return;
}
