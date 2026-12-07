#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/script/script_141323510.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/script/script_140650680.h"
#include "americas/src/sub_story/game/renderer/renderer_140c3f380.h"
#include "americas/src/sub_story/game/script/script_14100aec0.h"
#include "americas/src/sub_story/game/vfx/vfx_141502e00.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"

int32_t class_146501920::vf9()
{
    uint64_t rbx;
    uint32_t v1;
    uint64_t v2;
    void *v3;

    sub_140004b40(((struct s_140004b40_0 *)(&g_148fdca58)));
    v1 = (rbx & 0xffffffffffffff00) | 1;
    sub_1415047c0(this, 1);
    if ((this->f0x2f_8 & 4) != 0) {
        v2 = sub_140c3f740(((struct s_140196350_32 *)(((char *)((void *)this)) + 32)));
        v3 = (void *)this->f0x10_64;
        if (((uint8_t)v2 & (v3 != NULL)) == 0) {
            sub_144d9dab0(((struct s_140004b40_0 *)(&g_148fdca58)));
            return v1;
        }
    } else {
        v3 = (void *)this->f0x10_64;
        if (v3 == NULL) {
            sub_144d9dab0(((struct s_140004b40_0 *)(&g_148fdca58)));
            return v1;
        }
    }
    v1 = (rbx & 0xffffffffffffff00) | (uint8_t)((uint32_t)strlen(v3) == 0);
    sub_144d9dab0(((struct s_140004b40_0 *)(&g_148fdca58)));
    return v1;
}
