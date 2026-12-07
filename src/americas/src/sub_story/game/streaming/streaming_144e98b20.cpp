#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_144e98b20.h"
#include "americas/src/sub_story/game/audio/audio_14005b0b0.h"
#include "americas/src/sub_story/game/audio/audio_14005b270.h"
#include "americas/src/sub_story/game/streaming/streaming_144e98ba0.h"

struct s_14005b270_0 *class_146535450::vf10()
{
    uint64_t v1;
    struct s_14005b270_0 *v2;
    void *v3, *v4;

    v1 = this->f0x8_64 & 0xfffffffffffffff0;
    this->sub_14005b0b0();
    v2 = (struct s_14005b270_0 *)sub_144e98b70(this->f0x8_64);
    v3 = (void *)(v1 + 237);
    *(uint8_t *)v3 = *(uint8_t *)v3 & 0xfb;
    *(v256_u *)(((char *)((void *)this)) + 192) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)this)) + 160) = v256(0, 0, 0, 0);
    v4 = (void *)(v1 + 236);
    *(uint8_t *)v4 = *(uint8_t *)v4 & 0xe0;
    return v2;
}

struct s_14005b270_0 *sub_144e98b70(uint64_t a1)
{
    struct s_14005b270_0 *v1;

    v1 = (struct s_14005b270_0 *)sub_144e98ba0(*(uint32_u *)((a1 & 0xfffffffffffffff0) + 156));
    if (v1 != NULL) {
        return ((struct s_14005b270_0 *)(sub_14005b270(v1)));
    }
    return v1;
}
