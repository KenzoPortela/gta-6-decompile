#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/140a6dc50.h"
#include "unsorted/140006000.h"
#include "unsorted/14002e380.h"
#include "unsorted/142680800.h"
#include "unsorted/1451f20f0.h"

void class_146535930::vf181()
{
    struct s_140a6dc50_32 *v1, *v3;
    uint8_t v2;

    if ((this->f0x1b9_8 & 0x10) != 0) {
        v1 = (struct s_140a6dc50_32 *)this->f0x48_64;
        v2 = (v1 == NULL) | ((this->f0x154_8 & 1) == 0);
        if (v2 != 0) {
            return;
        }
        VCALL(v1, 24)(v1, v2); return;
    }
    sub_1451f36e0(((struct s_14002cd70_0 *)(this)), 1);
    if ((this->f0x154_8 & 0x30) != 0) {
        v1 = (struct s_140a6dc50_32 *)this->f0x48_64;
        v2 = (v1 == NULL) | ((this->f0x154_8 & 1) == 0);
        if (v2 != 0) {
            return;
        }
        VCALL(v1, 24)(v1, v2); return;
    }
    if ((uint8_t)this->vt->vf169(this)   != 0) {
        v1 = (struct s_140a6dc50_32 *)this->f0x48_64;
        v2 = (v1 == NULL) | ((this->f0x154_8 & 1) == 0);
        if (v2 != 0) {
            return;
        }
        VCALL(v1, 24)(v1, v2); return;
    }
    if ((uint8_t)sub_14268e3b0(((struct s_14002cd70_0 *)(this))) == 0 && (this->f0x154_8 & 1) != 0) {
        v3 = (struct s_140a6dc50_32 *)this->f0x48_64;
        if (v3 != NULL) {
            if (((uint32_t)28 >> (v3->f0x30_32 & 0x1f)) & 1) {
                VCALL(v3, 103)(v3, this);
            }
        }
    }
    v1 = (struct s_140a6dc50_32 *)this->f0x48_64;
    v2 = (v1 == NULL) | ((this->f0x154_8 & 1) == 0);
    if (v2 != 0) {
        return;
    }
    VCALL(v1, 24)(v1, v2); return;
}
