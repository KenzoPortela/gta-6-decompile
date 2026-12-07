#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/script/script_141f98900.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/streaming/streaming_1400065c0.h"
#include "americas/src/sub_story/game/audio/audio_1401edbd0.h"
#include "americas/src/sub_story/game/network/network_141810d40.h"
#include "americas/src/sub_story/game/audio/audio_144e52850.h"
#include "americas/src/sub_story/game/peds/peds_144edcc30.h"
#include "americas/src/sub_story/game/network/network_14522f810.h"
#include "americas/src/sub_story/game/task/ai_145245780.h"
#include "americas/src/sub_story/game/network/network_145268650.h"

int32_t class_146289450::vf8()
{
    struct s_141f98900_32 *v1;
    struct s_141f98900_33 *v2;
    void *v3;

    v1 = (struct s_141f98900_32 *)sub_145245780(((struct class_14626b050 *)(this)));
    if (v1 != NULL) {
        if ((uint8_t)sub_144e52850(v1->f0x9c_32) != 0) {
            return ((struct class_1467149b0 *)((struct class_1467149b0 *)this))->vf8();
        }
        v2 = (struct s_141f98900_33 *)sub_144edcc30(v1, 0);
        if (v2 == NULL) {
            return ((struct class_1467149b0 *)((struct class_1467149b0 *)this))->vf8();
        }
        v3 = (void *)v2->f0x10_64;
        if ((*(uint8_t *)(((char *)(v3)) + 840) & 0x10) != 0 || (*(uint8_t *)(((char *)(v3)) + 844) & 0x20) != 0) {
            if ((uint8_t)sub_145268800(v1) != 0) {
                return 0;
            }
        }
        return ((struct class_1467149b0 *)((struct class_1467149b0 *)this))->vf8();
    }
    return ((uint64_t)v1 & 0xffffffffffffff00) | 1;
}
