#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_14454a080.h"
#include "americas/src/sub_story/game/audio/audio_144549c70.h"
#include "americas/src/sub_story/game/scene/scene_144da31b0.h"

int8_t class_14662b710::vf24()
{
    uint32_t v1;

    if (sub_144da31b0(((struct s_140837590_37 *)(((char *)((void *)this)) + 104))) == 0) {
        if (sub_144da31b0(((struct s_140837590_37 *)(((char *)((void *)this)) + 112))) == 0) {
            if ((this->f0x78_32 & 0xfffffffd) == 0) {
                v1 = this->f0x7c_32 & 0xfffffffd;
                return v1 == 1;
            }
        }
    }
    return 0;
}
