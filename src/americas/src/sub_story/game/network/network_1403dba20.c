#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_1403dba20.h"
#include "americas/src/sub_story/game/system/system_140660a70.h"
#include "americas/src/sub_story/game/scene/scene_141da8400.h"
#include "americas/src/sub_story/game/network/ignoreHeadersByDefault.h"

void sub_1403dba20(void)
{
    struct s_1403dba40_0 *v1;

    v1 = *(ptr_u *)&g_149a61180;
    if (v1 != NULL) {
        sub_1403dba40(v1); return;
    }
    return;
}

void sub_1403dba40(struct class_1465b5740 *a1)
{
    uint32_t v1, v2;
    uint64_t v3;

    if (a1->f0x5d_8 != 0) {
        return;
    }
    v1 = a1->f0x40_32;
    if (v1 == 0) {
        return;
    }
    v2 = a1->f0x44_32;
    if (v2 > 3) {
        v3 = 0;
    } else {
        v3 = *(uint32_u *)((void *)a1 + ((uint64_t)v2 << 2) + 48);
    }
    if ((uint8_t)sub_1441f52b0(v1, v3) != 0) {
        if ((uint8_t)sub_140660a70() != 0 && a1->f0x54_32 == -1) {
            sub_141da8400(a1); return;
        }
    }
    return;
}
