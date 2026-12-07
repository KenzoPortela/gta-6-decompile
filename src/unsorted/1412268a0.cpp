#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1412268a0.h"
#include "unsorted/140001000.h"
#include "unsorted/140668d50.h"
#include "unsorted/141226920.h"
#include "unsorted/144e37130.h"
#include "unsorted/144ecf830.h"
#include "unsorted/144f9fd70.h"
#include "unsorted/144faa920.h"

int32_t class_14665f830::vf29()
{
    struct s_1412268a0_32 *v1;
    uint64_t v2, v4;
    uint32_t v3;

    sub_144ecf9d0(((struct class_1463ca1c0 *)(this)));
    v1 = (struct s_1412268a0_32 *)this->f0x10_64;
    v2 = sub_144fa1860(v1->f0x9c_32) + 3659;
    *(uint8_t *)v2 = *(uint8_t *)v2 & 0xbf;
    this->f0x35c_16 = this->f0x35c_16 & 0xfedf;
    if ((this->f0xd0_32 & 0x1fc0000) == 0xc0000) {
        sub_144ecf9b0();
        return 0;
    }
    v3 = v1->f0x9c_32;
    if (sub_144fab120(v3) != 0) {
        if ((uint8_t)sub_141226920(v1) != 0) {
            sub_144ecf9b0();
            return 0;
        }
    }
    v4 = ((uint64_t)(((char *)(sub_144e371c0(v3))) + 20));
    *(uint8_t *)v4 = *(uint8_t *)v4 & 0xf9;
    sub_144ecf9b0();
    return 0;
}
