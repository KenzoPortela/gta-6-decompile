#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_140263850.h"
#include "americas/src/sub_story/game/audio/audio_140007d70.h"
#include "americas/src/sub_story/game/script/script_14018d860.h"
#include "americas/src/sub_story/game/scene/scene_144da31b0.h"
#include "americas/src/sub_story/game/scene/scene_145213ee0.h"

int8_t class_14662c390::vf24()
{
    uint64_t v1;
    void *v2;
    uint32_t v3;
    struct s_140263850_32 *v4;
    uint8_t local_40[8];
    uint32_t local_38;
    uint32_t local_30;

    if (sub_144da31b0(((struct s_140837590_37 *)(((char *)((void *)this)) + 152))) != 0) {
        return 0;
    }
    if ((this->f0xae_8 & 1) != 0) {
        return 0;
    }
    v1 = *(uint32_u *)&g_14ab4344c;
    v2 = ((char *)((void *)this)) + 144;
    sub_145213ee0(((struct s_140196350_32 *)(v2)), ((struct s_140196350_32 *)(local_40)));
    if (*(uint32_u *)local_40 - 1 <= 0xfffffffc) {
        *(uint64_u *)local_40 = v1 | 0xffffffff00000000;
        sub_145213ee0(((struct s_140196350_32 *)(local_40)), ((struct s_140196350_32 *)(&local_30)));
        v3 = local_30;
        sub_145213ee0(((struct s_140196350_32 *)(v2)), ((struct s_140196350_32 *)(&local_38)));
        if (v3 != local_38) {
            return 0;
        }
    }
    v4 = (struct s_140263850_32 *)this->f0x40_64;
    return (v4->f0x680_8 & 0x10) == 0;
}
