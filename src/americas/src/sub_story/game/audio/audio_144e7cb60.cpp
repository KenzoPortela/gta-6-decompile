#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_144e7cb60.h"
#include "americas/src/sub_story/game/audio/audio_14007a7f0.h"
#include "americas/src/sub_story/game/renderer/renderer_1403ca270.h"
#include "americas/src/sub_story/game/renderer/renderer_144391990.h"

int32_t class_1465e8640__vf1(struct class_1465e8640 *self)
{
    sub_144e7cb80(((struct class_1465e87d0 *)(self)), 1);
    return ((struct class_1465e8600 *)((struct class_1465e8600 *)self))->vf1();
}

void sub_144e7cb80(struct s_144e7cb80_0 *a1, uint8_t a2)
{
    a1->f0x24a_8 = (a1->f0x24a_8 & 0xfd) | (a2 << 1);
    return;
}

int32_t class_1465e8600::vf1()
{
    uint8_t v1;
    uint32_t v2;

    this->f0x3f_8 = this->f0x3f_8 & 0xf8;
    v1 = this->f0x3e_8;
    v2 = v1 == 0 ? 0 : (uint32_t)(uint8_t)(v1 - 1);
    this->f0x3e_8 = v2;
    return v2;
}
