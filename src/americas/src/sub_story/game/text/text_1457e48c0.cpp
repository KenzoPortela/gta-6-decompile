#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/text/text_1457e48c0.h"
#include "americas/src/sub_story/game/text/text_14195c230.h"
#include "americas/src/sub_story/game/network/network_14195c250.h"
#include "americas/src/sub_story/game/audio/audio_1446195a0.h"

struct class_146640590 *class_146640590::ctor()
{
    ((struct class_146640048 *)((struct class_146640048 *)this))->ctor();
    this->vt = ((struct class_146640590_vtbl *)((void *)&g_146640590));
    sub_14195c230(((struct s_140003340_34 *)(((char *)((void *)this)) + 48)));
    sub_14195c230(((struct s_140003340_34 *)(((char *)((void *)this)) + 68)));
    sub_14195c230(((struct s_140003340_34 *)(((char *)((void *)this)) + 88)));
    this->f0x6c_64 = 0x42c8000040a00000;
    this->f0x74_32 = 0x42340000;
    sub_14195c230(((struct s_140003340_34 *)(((char *)((void *)this)) + 120)));
    *(uint64_u *)(((char *)((void *)this)) + 140) = 0x412000003d4ccccd;
    *(uint64_u *)(((char *)((void *)this)) + 148) = 0x42b300003d4ccccd;
    this->f0x9c_32 = 0x43338000;
    return this;
}
