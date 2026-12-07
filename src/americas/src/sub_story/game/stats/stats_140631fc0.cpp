#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/stats/stats_140631fc0.h"
#include "americas/src/sub_story/game/script/script_1400c71b0.h"
#include "americas/src/sub_story/game/script/script_140632030.h"

int32_t sub_140631fc0(void)
{
    struct s_140631fe0_0 *v1;

    v1 = ((struct s_140631fe0_0 *)(*(ptr_u *)&g_1498f84c8));
    if (v1 != NULL) {
        return ((struct class_1462041f0 *)(v1))->sub_140631fe0();
    }
    return 0;
}

int8_t class_1462041f0::sub_140631fe0()
{
    uint32_t v1;
    uint8_t v2, v4;
    uint64_t v3;

    v1 = this->f0x44_32;
    v2 = this->f0xb_8;
    v3 = sub_140632030(v2, v1);
    if (__builtin_expect(!!((uint8_t)v3 != 0), 0)) {
        v4 = 1;
    } else if (v2 != 2) {
        if (__builtin_expect(!!(v2 != 0), 0)) {
            v4 = 0;
        } else {
            v4 = v1 != 0;
        }
    } else {
        v4 = this->f0xa_8;
    }
    return v4;
}
