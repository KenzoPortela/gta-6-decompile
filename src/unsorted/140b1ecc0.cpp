#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/140b1ecc0.h"
#include "unsorted/140001000.h"
#include "unsorted/14004ca20.h"
#include "unsorted/140100770.h"
#include "unsorted/1408f70f0.h"
#include "unsorted/140b1ed80.h"
#include "unsorted/140b1ee10.h"
#include "unsorted/140b1ef00.h"
#include "unsorted/1443f8310.h"
#include "unsorted/144e6d7e0.h"
#include "unsorted/1450a9db0.h"

int8_t class_146618f70::vf4(struct s_14004dc20_0 *a2)
{
    struct s_140b1ecc0_32 *v1;
    uint64_t v2;
    int32_t v3;
    uint8_t v4;
    struct s_140b1ecc0_33 *v5;
    uint32_t v6, v7;
    void *v8;
    uint32_t local_24;

    local_24 = 0;
    v1 = (struct s_140b1ecc0_32 *)sub_144e6ea00(a2, this->f0x1c_32);
    if (v1 == NULL) {
        v2 = 0;
        if ((int32_t)v2 >= (int32_t)this->f0x20_32) {
            v3 = this->f0x24_32;
            v4 = ((int32_t)v2 <= v3) | (v3 < 0);
        } else {
            v4 = 0;
        }
        return v4;
    }
    v5 = (struct s_140b1ecc0_33 *)sub_1450ab0d0(v1->f0x9c_32);
    if (v5 == NULL) {
        v2 = 0;
        if ((int32_t)v2 >= (int32_t)this->f0x20_32) {
            v3 = this->f0x24_32;
            v4 = ((int32_t)v2 <= v3) | (v3 < 0);
        } else {
            v4 = 0;
        }
        return v4;
    }
    v6 = this->f0x10_32;
    v7 = this->f0x18_32;
    if (v7 != 0) {
        v2 = sub_140b1ef00(v5, v6, v7);
    } else {
        v8 = (void *)sub_140b1ed80(((struct s_140b1ed80_0 *)(*(uint64_u *)&g_14abb75a0)), v6);
        if (v8 == NULL) {
            v2 = 0;
        } else if (this->f0x14_32 != 0) {
            sub_1443f8310(((struct s_1404dd080_0 *)(v5->f0x10_64)), this, &local_24, v5->f0xc_32);
            v2 = local_24;
        } else {
            v2 = sub_140b1ee10(v5, v6, v8);
        }
    }
    if ((int32_t)v2 >= (int32_t)this->f0x20_32) {
        v3 = this->f0x24_32;
        v4 = ((int32_t)v2 <= v3) | (v3 < 0);
    } else {
        v4 = 0;
    }
    return v4;
}
