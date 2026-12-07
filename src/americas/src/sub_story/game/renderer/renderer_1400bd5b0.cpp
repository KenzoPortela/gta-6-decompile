#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_1400bd5b0.h"
#include "americas/src/sub_story/game/streaming/streaming_1400065c0.h"
#include "americas/src/sub_story/game/audio/audio_140071cf0.h"
#include "americas/src/sub_story/game/audio/audio_140072050.h"
#include "americas/src/sub_story/game/audio/audio_140076f40.h"
#include "americas/src/sub_story/game/audio/audio_140077680.h"

uint64_t class_14652c320::vf29()
{
    struct s_1400bd5b0_32 *v1;
    void *v2;

    v1 = (struct s_1400bd5b0_32 *)this->f0x80_64;
    if (v1 != NULL) {
        v2 = (void *)v1->f0x10_64;
        if (v2 != NULL) {
            sub_1400bd5f0(((struct s_1400bd5f0_0 *)(((char *)(v2)) + 16)));
        }
    }
    return ((struct class_14652c220 *)((struct class_14652c220 *)this))->vf29();
}

void sub_1400bd5f0(struct s_1400bd5f0_0 *a1)
{
    sub_140077bc0(((struct s_140077bc0_0 *)(a1)));
    a1->f0x98_64 = 0;
    return;
}
