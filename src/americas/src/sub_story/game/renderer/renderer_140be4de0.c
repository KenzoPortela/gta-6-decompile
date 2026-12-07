#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_140be4de0.h"
#include "americas/src/sub_story/game/peds/peds_1404332f0.h"
#include "americas/src/sub_story/game/system/system_140b1b150.h"
#include "americas/src/sub_story/game/renderer/renderer_1450b59f0.h"
#include "americas/src/sub_story/game/peds/peds_14526aa00.h"

void sub_140be4de0(uint32_t a1)
{
    uint64_t v1;
    void *v2;
    struct s_140be4de0_32 *v3;

    sub_140433420(*(uint64_u *)&g_14909ec30);
    v1 = *(uint64_u *)&g_14909ec18 + ((uint64_t)a1 << 4);
    v2 = (void *)(v1 + 8);
    v3 = *(ptr_u *)v2;
    if (v3 != NULL) {
        if (__builtin_expect(!!(v3->f0x68c_32 == a1), 0)) {
            v3->f0x68c_32 = 0xffffffff;
            v3->f0x648_32 = 0xffffffff;
            sub_1450b6bd0(v3);
        }
        if (v3->f0x690_32 == a1) {
            v3->f0x690_32 = 0xffffffff;
            v3->f0x64c_32 = 0xffffffff;
            sub_1450b6bd0(v3);
        }
    }
    *(uint32_u *)(v1 + 4) = 0xffffffff;
    *(uint64_u *)v2 = 0;
    sub_14526aa00(*(uint64_u *)&g_14909ec30); return;
}
