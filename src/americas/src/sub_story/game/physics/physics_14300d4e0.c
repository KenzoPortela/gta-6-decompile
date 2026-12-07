#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_14300d4e0.h"

uint64_t sub_14300d4e0(void *a1, int32_t a2)
{
    uint64_t v1;

    if (__builtin_expect(!!(a2 > -458109081), 0)) {
        if (__builtin_expect(!!(a2 < 352650453), 0)) {
            if (a2 == -458109080) {
                v1 = 0xc9843c43;
                *(uint32_u *)a1 = v1;
                return v1;
            }
            if (a2 == 230869014) {
                v1 = 0x926b7841;
                *(uint32_u *)a1 = v1;
                return v1;
            }
        } else {
            if (a2 == 352650453) {
                v1 = 0x512a07bd;
                *(uint32_u *)a1 = v1;
                return v1;
            }
            if (a2 == 481203412) {
                v1 = 0xac227af4;
                *(uint32_u *)a1 = v1;
                return v1;
            }
            if (__builtin_expect(!!(a2 == 1361708989), 1)) {
                v1 = 0x150504d5;
                *(uint32_u *)a1 = v1;
                return v1;
            }
        }
    } else if (a2 < -1102153645) {
        if (__builtin_expect(!!(a2 == -1838450623), 1)) {
            v1 = 0xdc2c816;
            *(uint32_u *)a1 = v1;
            return v1;
        }
        if (a2 == -1407026444) {
            v1 = 0x1cae94d4;
            *(uint32_u *)a1 = v1;
            return v1;
        }
    } else {
        if (a2 == -1102153645) {
            v1 = 0xdda3de12;
            *(uint32_u *)a1 = v1;
            return v1;
        }
        if (a2 == -914080701) {
            v1 = 0xe4b1cf68;
            *(uint32_u *)a1 = v1;
            return v1;
        }
        if (a2 == -576463342) {
            v1 = 0xbe4e7853;
            *(uint32_u *)a1 = v1;
            return v1;
        }
    }
    v1 = 0;
    *(uint32_u *)a1 = v1;
    return v1;
}
