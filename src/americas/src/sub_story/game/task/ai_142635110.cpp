#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_142635110.h"
#include "americas/src/sub_story/game/task/CrimeTgt.h"

int8_t class_146203dd0::vf10(int32_t a2, void *a3)
{
    uint64_t v1;

    if (a2 > -392077640) {
        if (a2 > 468567902) {
            if (__builtin_expect(!!(a2 == 468567903), 0)) {
                v1 = (int32_t)this->f0x4c_32;
            } else if (a2 == 797562634) {
                v1 = this->f0xd4_32;
            } else {
                if (__builtin_expect(!!(a2 != 1184212226), 0)) {
                    return 0;
                }
                v1 = this->f0x7c_32;
            }
        } else if (a2 == -392077639) {
            v1 = (int32_t)this->f0xe0_32;
        } else if (a2 == -292637096) {
            v1 = this->f0x40_32;
        } else {
            if (a2 != 213288002) {
                return 0;
            }
            v1 = this->f0x22c_32;
        }
    } else if (a2 > -1081243565) {
        if (a2 == -1081243564) {
            v1 = this->f0x44_32;
        } else if (a2 == -959198510) {
            v1 = (int32_t)this->f0xdc_32;
        } else {
            if (a2 != -447108551) {
                return 0;
            }
            v1 = this->f0x228_32;
        }
    } else if (a2 == -1940412721) {
        v1 = this->f0x230_32;
    } else if (a2 == -1435287674) {
        v1 = (int32_t)this->f0xd8_32;
    } else {
        if (a2 != -1249898855) {
            return 0;
        }
        v1 = this->f0x48_32;
    }
    *(uint64_u *)a3 = v1;
    return 1;
}
