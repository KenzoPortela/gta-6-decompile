#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_141d0d910.h"
#include "americas/src/sub_story/game/audio/audio_140674c70.h"
#include "americas/src/sub_story/game/script/script_14074bad0.h"
#include "americas/src/sub_story/game/task/ai_14178ee90.h"
#include "americas/src/sub_story/game/system/system_1454dcdb0.h"

void sub_141d0d910(struct s_141d0d910_0 *a1)
{
    uint32_t v1;
    struct s_14178ee90_0 *v2;

    v1 = a1->f0x18_32;
    if (__builtin_expect(!!(((uint8_t)v1 & 8) == 0), 1)) {
        return;
    }
    a1->f0x18_32 = v1 & 0xfffffff7;
    if ((a1->f0x30_64 | a1->f0x20_64) != 0) {
        ((fn_t)a1->f0x38_64)((void *)a1 + 32, 3);
    }
    v2 = (struct s_14178ee90_0 *)sub_1454dcdb0(*(uint32_u *)((a1->f0x8_64 & 0xfffffffffffffff0) + 156));
    if (v2 != NULL) {
        sub_14178ee90(v2, 0x9632b7f1, 0); return;
    }
    return;
}
