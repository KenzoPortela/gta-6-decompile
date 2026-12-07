#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/text/text_143739c10.h"
#include "americas/src/sub_story/game/text/text_1418a3aa0.h"
#include "americas/src/sub_story/game/network/network_141de4d80.h"
#include "americas/src/sub_story/game/text/text_143739bc0.h"

void class_1464ed350::vf1(void *a2)
{
    int64_t v1;
    void *v2;
    uint32_t v3;
    uint64_t v4;
    uint32_t local_1c;

    if (VCALL(a2, 2)(a2)   == 0) {
        return;
    }
    if (*(uint64_u *)(VCALL(a2, 2)(a2)   + 0x2ab0) == 0) {
        v1 = this->f0x8_32;
    } else {
        v2 = *(ptr_u *)(VCALL(a2, 2)(a2)   + 0x2ab0);
        VCALL(v2, 13)(v2, &local_1c);
        v3 = this->f0x8_32;
        if (v3 == local_1c) {
            return;
        }
        v1 = v3;
    }
    v4 = sub_141de4e00(v1);
    if (v4 != 0) {
        sub_1418a3f80(((struct class_14638e010 *)(VCALL(a2, 2)(a2))), ((void *)(v4)));
    }
    return;
}
