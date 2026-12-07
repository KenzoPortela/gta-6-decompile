#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_141a881c0.h"
#include "americas/src/sub_story/game/task/ai_1411e3e80.h"

uint64_t class_1466db020::vf27(int32_t a2, uint32_t a3)
{
    uint32_t v1;

    if (a2 < 0) {
        if (__builtin_expect(!!((a3 & 0xfffffffd) != 0), 0)) {
            return 0;
        }
        v1 = 0;
    } else {
        if (a2 != 0) {
            return 1;
        }
        if (a3 == 1) {
            return this->vt->vf149(this);
        }
        if (a3 != 2) {
            if (a3 != 0) {
                return 0;
            }
            this->vt->vf148(this);
            return 0;
        }
        v1 = 0;
    }
    this->f0xc4_8 = this->f0xc4_8 | 0x20;
    return v1;
}
