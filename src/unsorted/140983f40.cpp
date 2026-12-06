#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/140983f40.h"
#include "unsorted/1400580f0.h"
#include "unsorted/1402ee070.h"

int8_t class_1465addd0::vf20()
{
    struct s_140983f40_32 *v1;
    uint8_t v2;

    v1 = (struct s_140983f40_32 *)this->f0x280_64;
    if (v1 == NULL) {
        v1 = (struct s_140983f40_32 *)this->f0x278_64;
    }
    if (v1 == NULL) {
        v2 = 0;
    } else {
        v2 = v1->f0x4a_8;
    }
    return v2;
}
