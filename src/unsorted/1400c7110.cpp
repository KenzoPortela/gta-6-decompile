#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1400c7110.h"
#include "unsorted/140001000.h"
#include "unsorted/14003c8e0.h"
#include "unsorted/1400c70c0.h"
#include "unsorted/1400c7190.h"
#include "unsorted/1400c71b0.h"
#include "unsorted/140b7c840.h"
#include "unsorted/144f61ce0.h"
#include "unsorted/144f857b0.h"
#include "unsorted/1450a9db0.h"

int32_t class_14639aa60::sub_1400c7110(uint8_t a2)
{
    uint64_t rsi;
    uint32_t v1;
    struct s_1400c7110_32 *v2;
    void *v3;

    if (a2 != 0) {
        if ((uint8_t)sub_144f61ce0() == 0) {
            return 0;
        }
    }
    if ((uint8_t)sub_144f862d0() != 0) {
        return 0;
    }
    if ((uint8_t)sub_1400c71b0() == 0) {
        return 0;
    }
    if ((uint8_t)sub_1400c7190() != 0) {
        return 0;
    }
    v1 = (rsi & 0xffffffffffffff00) | 1;
    if (this->f0x1ac_8 != 0) {
        return v1;
    }
    v2 = ((struct s_140001440_32 *)(*(ptr_u *)&g_14ab56e38));
    if (v2 == NULL) {
        return 0;
    }
    v3 = (void *)sub_1450ab0d0(v2->f0x9c_32);
    if (v3 == NULL) {
        return 0;
    }
    if ((uint8_t)sub_140b7cb20(v3) != 0) {
        return 0;
    }
    this->f0x1ac_8 = 1;
    return v1;
}
