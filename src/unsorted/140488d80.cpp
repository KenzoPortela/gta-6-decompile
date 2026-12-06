#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/140488d80.h"
#include "unsorted/140001000.h"
#include "unsorted/14000ae60.h"
#include "unsorted/140488dc0.h"
#include "unsorted/144e24ee0.h"

int8_t class_146544f20::vf15(uint8_t a2, uint32_t a3)
{
    uint32_t v1;
    struct s_144e25680_0 *v2;
    uint8_t v3;

    v1 = this->f0x30_32;
    v2 = (struct s_144e25680_0 *)this->f0x40_64;
    if (a2 != 0) {
        sub_140488dd0(v2, v1, a3);
        v3 = 2;
    } else {
        sub_140488dc0(v2, v1);
        v3 = 0;
    }
    this->f0x18_8 = (this->f0x18_8 & 0xfd) | v3;
    return v3;
}
