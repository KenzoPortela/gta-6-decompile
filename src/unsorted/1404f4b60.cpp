#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1404f4b60.h"
#include "unsorted/140d9b320.h"
#include "unsorted/144fca250.h"
#include "unsorted/145073c10.h"

int8_t class_146642120::vf4()
{
    uint64_t v1, v2;

    if (sub_145073c10() != 0) {
        v1 = ((uint64_t)(sub_144fca250(((struct class_1465b6020 *)(sub_145073c10())))));
        if (v1 == 0) {
            v1 = ((uint64_t)(sub_140d9b440(((struct class_1465b6020 *)(sub_145073c10())))));
            if (v1 == 0) {
                return 0;
            }
        }
        v2 = VCALL(v1, 7)(v1);
        return (uint32_t)v2 <= this->f0x10_32;
    }
    return 0;
}
