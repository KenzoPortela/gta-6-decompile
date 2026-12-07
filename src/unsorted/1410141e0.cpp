#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1410141e0.h"
#include "unsorted/140001000.h"
#include "unsorted/140066af0.h"
#include "unsorted/1410142c0.h"
#include "unsorted/1410143c0.h"
#include "unsorted/141039a20.h"
#include "unsorted/14238f400.h"
#include "unsorted/14238f4a0.h"
#include "unsorted/14238f4b0.h"
#include "unsorted/144ecf830.h"

int32_t class_14632f570::vf29()
{
    struct s_1410142c0_0 *v1;
    uint8_t v2;

    sub_144ecf9d0(((struct class_1463ca1c0 *)(this)));
    this->f0x35c_32 = 0xbf800000;
    this->f0x248_8 = this->f0x248_8 & 0xfa;
    v1 = (struct s_1410142c0_0 *)this->f0x10_64;
    sub_1410142f0(v1);
    sub_1410142c0(v1);
    if ((uint8_t)sub_1410143c0(v1, 0, (this->f0x248_8 & 0x20) >> 5) != 0) {
        sub_14238f4a0(((struct s_14238f4a0_0 *)(sub_14103b9f0())), 0x113fffbe);
        sub_14238f4b0(((struct s_14238f4b0_0 *)(sub_14103b9f0())), 6, 0.9f);
        v2 = this->f0x248_8 | 0x20;
    } else {
        if ((this->f0x248_8 & 0x20) == 0) {
            sub_144ecf9b0();
            return 0;
        }
        sub_14238f400(((struct s_14238f400_0 *)(sub_14103b9f0())), 3);
        sub_14238f400(((struct s_14238f400_0 *)(sub_14103b9f0())), 6);
        v2 = this->f0x248_8 & 0xdf;
    }
    this->f0x248_8 = v2;
    sub_144ecf9b0();
    return 0;
}
