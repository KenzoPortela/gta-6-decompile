#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_142994aa0.h"
#include "americas/src/sub_story/game/scene/scene_140003fc0.h"
#include "americas/src/sub_story/game/peds/peds_1412d8710.h"
#include "americas/src/sub_story/game/physics/physics_143e091c0.h"
#include "americas/src/sub_story/game/audio/audio_1450f7570.h"
#include "americas/src/sub_story/game/audio/audio_1450f75c0.h"
#include "americas/src/sub_story/game/audio/audio_1450f7620.h"

struct s_1450f7570_16 *class_146309050__vf3(uint64_t a1, uint64_t a2, struct s_142994aa0_2 *a3)
{
    struct s_142994aa0_32 *v1;
    struct class_14654fd08 *v2;
    uint8_t local_30[24];

    v1 = (struct s_142994aa0_32 *)a3->f0x0_64;
    v2 = (struct class_14654fd08 *)v1->f0x8_64;
    sub_1450f7620(((struct s_1401cbc20_1 *)(local_30)), v1, a3->f0x10_64, a3->f0x8_32);
    if (v2 != NULL) {
        ((struct class_14654fd08 *)(v2))->ctor(local_30);
    }
    sub_1450f75c0(((void *)(a3->f0x0_64)));
    *(uint64_u *)a3->f0x0_64 = 0;
    return (struct s_1450f7570_16 *)sub_1450f7570(*(uint64_u *)&local_30[16]);
}
