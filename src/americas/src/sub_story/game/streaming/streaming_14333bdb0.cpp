#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_14333bdb0.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/streaming/streaming_14333bd70.h"

int8_t class_1463f9620::vf9(struct s_1401af780_32 *a2, uint64_t a3)
{
    uint64_t rax;

    if (__builtin_expect(!!(a2 == NULL), 1)) {
        if (a3 == 0) {
            return 0;
        }
    } else {
        if (a3 == 0 || (a2->f0xec_32 & 0x10000) != 0) {
            return 0;
        }
        rax = 0;
    }
    return this->f0x10_32 != 0;
}
