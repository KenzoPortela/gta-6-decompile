#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/140fc9920.h"
#include "unsorted/140001000.h"
#include "unsorted/1401edbd0.h"
#include "unsorted/14060c420.h"
#include "unsorted/140fc9970.h"
#include "unsorted/144e23700.h"
#include "unsorted/144e71090.h"
#include "unsorted/14522f810.h"

int32_t class_146265ec0::vf8()
{
    uint64_t rsi;
    uint64_t v1;
    uint32_t v2, v4;
    struct s_140fc9920_32 *v3;

    v1 = ((struct class_1467149b0 *)((struct class_1467149b0 *)this))->vf8();
    v2 = (rsi & 0xffffffffffffff00) | 1;
    if ((uint8_t)v1 != 0) {
        return v2;
    }
    v3 = (struct s_140fc9920_32 *)this->vf58();
    if (v3 != NULL) {
        v4 = v3->f0x9c_32;
        if ((uint8_t)sub_144e23920(v4) != 0) {
            if ((uint8_t)sub_144e71090(v4) == 0) {
                return v2;
            }
        }
        v2 = 0;
    }
    return v2;
}
