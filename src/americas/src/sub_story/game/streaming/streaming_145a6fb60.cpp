#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_145a6fb60.h"
#include "americas/src/sub_story/game/network/network_140004ce0.h"
#include "americas/src/sub_story/game/camera/camera_1401175d0.h"
#include "americas/src/sub_story/game/vfx/vfx_1402a5ac0.h"
#include "americas/src/sub_story/game/streaming/streaming_141ed5120.h"
#include "americas/src/sub_story/game/system/system_143ccd500.h"
#include "americas/src/sub_story/game/system/system_143ccd520.h"
#include "americas/src/sub_story/game/script/script_145171ec0.h"
#include "americas/src/sub_story/game/script/script_145171ef0.h"

void sub_145a6fb60(void *a1)
{
    uint64_t v1, v2, v3, v4, v5, v6, v7;
    uint8_t local_20[12];

    if ((uint8_t)sub_141ed5120() == 0) {
        v1 = *(uint64_u *)&g_14abce178;
        *(uint64_u *)a1 = 0;
        if (v1 == 0) {
            v2 = *(uint64_u *)&g_14abce1e8;
            v3 = (uint64_t)a1 - v2;
            if (((v3 > 0xffffff) | ((uint64_t)a1 < v2)) == 0) {
                *(uint8_t *)(*(uint64_u *)&g_14abce1f8 + (v3 >> 9)) = 1;
            }
        }
    } else {
        sub_145a6fc20(((struct s_140004ce0_1 *)(local_20)));
        v4 = *(uint64_u *)local_20;
        v5 = *(uint64_u *)&g_14abce178;
        *(uint64_u *)a1 = v4;
        if (((v5 + 0x1fffff >= v4) & (v5 <= v4)) == 1) {
            v6 = *(uint64_u *)&g_14abce1e8;
            v7 = (uint64_t)a1 - v6;
            if (((v7 > 0xffffff) | ((uint64_t)a1 < v6)) == 0) {
                *(uint8_t *)(*(uint64_u *)&g_14abce1f8 + (v7 >> 9)) = 1;
            }
        }
        if (v4 != 0) {
            sub_145171ef0(*(uint32_u *)&local_20[8]);
        }
    }
    return;
}

void sub_145a6fc20(struct s_145a6fc20_0 *a1)
{
    void *v1;
    uint64_t local_18;

    sub_1402a5ca0(&local_18, ((struct s_1400bd5f0_0 *)(&g_1492df6c0)));
    v1 = (void *)local_18;
    a1->f0x0_64 = (uint64_t)v1;
    a1->f0x8_32 = 0xffffffff;
    if (v1 != NULL) {
        a1->f0x8_32 = (uint32_t)sub_145171ec0(((uint64_t)(v1)));
    }
    ((struct class_146540ba0 *)((struct class_146540ba0 *)((uint64_t)v1 + 8)))->ctor_2();
    return;
}

struct class_146540ba0 *class_146540ba0::ctor_2()
{
    this->vt = ((struct class_146540ba0_vtbl *)((void *)&g_146540ba0));
    return this;
}
