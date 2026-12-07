#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_1457486c0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_14000a670.h"
#include "americas/src/sub_story/game/network/network_140d60310.h"
#include "americas/src/sub_story/game/vfx/vfx_141269f80.h"
#include "americas/src/sub_story/game/task/ai_141740300.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/peds/peds_144ecf830.h"

void sub_1457486c0(struct class_1466beb80 *a1, struct s_1457486c0_1 *a2)
{
    uint64_t v1;
    struct s_1457486c0_32 *v2;
    uint32_t v3;

    sub_144ecf9d0(a1);
    v1 = sub_144dc4490(a2->f0x9c_32);
    if (v1 != 0) {
        sub_14000a670(v1 + 0x3d38, 1, 5);
    }
    v2 = (struct s_1457486c0_32 *)a1->f0x3a8_64;
    if (__builtin_expect(!!(v2 != NULL), 0)) {
        v3 = v2->f0x14_32;
        if ((v3 >> 11) & 1) {
            v2->f0x14_32 = v3 & 0xfffff7ff;
            if ((v2->f0x30_64 | v2->f0x20_64) != 0) {
                ((fn_t)v2->f0x38_64)((void *)v2 + 32, 43);
            }
        }
    }
    sub_141740300((void *)a1 + 592);
    sub_144ecf9b0(); return;
}
