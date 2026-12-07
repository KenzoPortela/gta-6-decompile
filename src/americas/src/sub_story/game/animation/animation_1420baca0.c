#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/animation/animation_1420baca0.h"
#include "americas/src/sub_story/game/script/script_14196f770.h"
#include "americas/src/sub_story/game/weapons/weapons_145014060.h"

void sub_1420baca0(struct class_1465bf0d0 *a1)
{
    void *v1;

    a1->f0x358_8 = a1->f0x358_8 & 0xfe;
    v1 = (void *)(a1->f0x58_64 + 472);
    if (__builtin_expect(!!((uint8_t)sub_145014060(v1, 49, (void *)a1 + 208) != 0), 1)) {
        return;
    }
    if ((uint8_t)sub_145014060(v1, 73, (void *)a1 + 96) != 0) {
        return;
    }
    if ((uint8_t)sub_145014060(v1, 114, (void *)a1 + 304) != 0) {
        return;
    }
    if ((uint8_t)sub_145014060(v1, 97, (void *)a1 + 240) != 0) {
        return;
    }
    if ((uint8_t)sub_145014060(v1, 98, (void *)a1 + 272) == 0) {
        if ((uint8_t)sub_145014060(v1, 81, (void *)a1 + 144) == 0) {
            if ((uint8_t)sub_145014060(v1, 88, (void *)a1 + 176) == 0) {
                a1->f0x30_32 = 2;
                a1->f0x358_8 = a1->f0x358_8 & 0xef;
            }
        }
    }
    return;
}
