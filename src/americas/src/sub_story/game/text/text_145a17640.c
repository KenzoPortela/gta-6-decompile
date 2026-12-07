#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/text/text_145a17640.h"
#include "americas/src/sub_story/game/audio/audio_1422d3ca0.h"
#include "americas/src/sub_story/game/audio/audio_1422d3cc0.h"
#include "americas/src/sub_story/game/text/text_14375adf0.h"
#include "americas/src/sub_story/game/script/script_145a17670.h"

__regs_t sub_145a17640(uint32_t a1)
{
    uint64_t rax;
    uint128_t xmm0;

    if (a1 == 16) {
        rax = sub_145a17670();
        if ((uint8_t)rax != 0) {
            sub_14375deb0();
            sub_1422d3cc0();
            sub_1422d3ca0();
            return __tailcall(sub_14375c330());
        }
    }
    return __regs(  rax,   xmm0);
}
