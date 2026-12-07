#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_141cc84a0.h"
#include "americas/src/sub_story/game/task/ai_1412790a0.h"
#include "americas/src/sub_story/game/task/ai_141279100.h"
#include "americas/src/sub_story/game/renderer/renderer_145a19570.h"
#include "americas/src/sub_story/game/renderer/renderer_145a195d0.h"

struct class_14640b940 *class_14640b940::ctor()
{
    uint64_t v1, v3, v4;
    uint8_t v2;
    uint8_t local_48[48];
    uint8_t local_18[16];

    *(uint64_u *)&local_48[39] = 0x76e8dfe6d3c590e3;
    *(uint64_u *)&local_48[32] = 0xe3dcd2d9d0e0d8b5;
    *(uint8_t *)&local_48[47] = 1;
    v1 = 0xfffffffffffffff1;
    v2 = 152;
    do {
        v3 = (uint64_t)local_48 + v1;
        *(uint8_t *)(v3 + 63) = *(uint8_t *)(v3 + 47) + v2;
        v1 = v1 + 1;
        v2 = v2 - 1;
    } while (v1 != 0);
    this->vt = ((struct class_14640b940_vtbl *)((void *)&g_146727710));
    this->f0x8_32 = 0xbaf7d1a1;
    sub_141279100(this, local_18, 1);
    if (*(uint8_t *)&local_48[47] == 1) {
        v4 = 0xfffffffffffffff1;
        do {
            *(uint8_t *)(local_48 + v4 + 63) = 0;
            v4 = v4 + 1;
        } while (v4 != 0);
    }
    this->vt = ((struct class_14640b940_vtbl *)((void *)&g_14640b940));
    sub_145a195d0(((struct s_145a195d0_0 *)(((char *)((void *)this)) + 16)));
    sub_145a19570(((struct s_145a19570_0 *)(((char *)((void *)this)) + 348)));
    sub_145a19570(((struct s_145a19570_0 *)(((char *)((void *)this)) + 472)));
    sub_145a19570(((struct s_145a19570_0 *)(((char *)((void *)this)) + 596)));
    sub_145a19570(((struct s_145a19570_0 *)(((char *)((void *)this)) + 720)));
    return this;
}
