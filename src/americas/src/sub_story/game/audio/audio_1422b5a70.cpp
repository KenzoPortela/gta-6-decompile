#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_1422b5a70.h"
#include "americas/src/sub_story/game/frontend/frontend_14047e480.h"
#include "americas/src/sub_story/game/frontend/frontend_1406c5220.h"
#include "americas/src/sub_story/game/frontend/frontend_140db04f0.h"
#include "americas/src/sub_story/game/camera/camera_141b713d0.h"
#include "americas/src/sub_story/game/streaming/streaming_1422fd1e0.h"
#include "americas/src/sub_story/game/frontend/frontend_144ec8b40.h"

uint64_t class_1461a3e80::vf24()
{
    struct class_1461a3e80 *self = this;
    struct s_1422fd830_0 *v1;
    struct s_1422fd830_0 *v2;
    struct s_1422fd830_0 *v3;
    uint8_t v4;
    uint64_t v5;
    void *v6;
    uint32_t local_2c;

    sub_144ec8b40();
    v1 = (struct s_1422fd830_0 *)sub_14047e780();
    sub_14047e790(v1, &local_2c, self->f0x164_32);
    self->f0x184_32 = local_2c;
    sub_144ec8b40();
    v2 = (struct s_1422fd830_0 *)sub_14047e780();
    sub_14047e790(v2, &local_2c, self->f0x160_32);
    self->f0x180_32 = local_2c;
    sub_144ec8b40();
    sub_14047e790(((struct s_141b714b0_0 *)(sub_14047e780())), &local_2c, 0xcc55e7e9);
    self->f0x188_32 = local_2c;
    sub_144ec8b40();
    sub_14047e790(((struct s_141b714b0_0 *)(sub_14047e780())), &local_2c, 0x78db921b);
    self->f0x18c_32 = local_2c;
    sub_144ec8b40();
    sub_14047e790(((struct s_141b714b0_0 *)(sub_14047e780())), &local_2c, 0x4b6265b0);
    self->f0x194_32 = local_2c;
    sub_144ec8b40();
    v3 = (struct s_1422fd830_0 *)sub_14047e780();
    sub_14047e790(v3, &local_2c, self->f0x168_32);
    self->f0x19c_32 = local_2c;
    sub_144ec8b40();
    sub_14047e790(((struct s_141b714b0_0 *)(sub_14047e780())), &local_2c, 0xd5fec0a3);
    self->f0x1a0_32 = local_2c;
    v4 = self->f0x235_8;
    v5 = (uint64_t)self + ((uint64_t)v4 << 3) + 388;
    sub_1406c5220(((struct s_14052fd40_0 *)(((char *)((void *)self)) + 664)), *(uint32_u *)v5);
    v6 = ((char *)((void *)self)) + 904;
    sub_1406c5220(((struct s_14052fd40_0 *)(((char *)((void *)self)) + 808)), *(uint32_u *)(v4 != 0 ? (uint64_t)&self->f0x188_32 : (uint64_t)&self->f0x180_32));
    return sub_1406c5220(((struct s_14052fd40_0 *)(v6)), *(uint32_u *)v5);
}
