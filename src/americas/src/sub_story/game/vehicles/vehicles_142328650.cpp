#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vehicles/vehicles_142328650.h"
#include "americas/src/sub_story/game/system/system_1401268b0.h"
#include "americas/src/sub_story/game/audio/audio_14225d230.h"
#include "americas/src/sub_story/game/audio/audio_14225d260.h"
#include "americas/src/sub_story/game/renderer/renderer_14225d290.h"
#include "americas/src/sub_story/game/control/control_1422f9020.h"
#include "americas/src/sub_story/game/streaming/streaming_14230bae0.h"
#include "americas/src/sub_story/game/network/network_142318f60.h"
#include "americas/src/sub_story/game/network/network_142318fa0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_142328600.h"
#include "americas/src/sub_story/game/streaming/streaming_145852dd0.h"

int8_t class_1461ba920__vf0(uint64_t a1, void *a2)
{
    uint32_t v1;
    uint32_t local_14;

    sub_142328770(&local_14);
    v1 = *(uint32_u *)a2;
    if (local_14 != v1) {
        return sub_1422f9020(v1);
    }
    return 1;
}

void *class_1461ba920__vf1(uint64_t a1, void *a2)
{
    sub_142328770(a2);
    return a2;
}

void *sub_1423286a0(uint64_t a1, void *a2)
{
    sub_14230bb30(a2);
    return a2;
}

int32_t class_1461ba920::vf8(uint64_t a2, uint64_t a3, uint64_t a4, uint32_t a5)
{
    return this->sub_1423286d0((uint16_t)a5);
}

int32_t class_1461ba920::sub_1423286d0(uint16_t a2)
{
    uint32_t v1;
    void *v2;
    uint32_t local_30;

    if (this->f0x14_32 == 0) {
        return 0;
    }
    sub_142318f60(((struct s_140001830_35 *)(&local_30)), ((struct s_140003340_34 *)(((char *)((void *)this)) + 20)));
    if ((uint8_t)sub_145852eb0(local_30) == 0) {
        return 0;
    }
    v1 = this->f0x8_32;
    if (v1 == 0) {
        return 0;
    }
    v2 = *(ptr_u *)&g_1478aef28;
    if ((a2 >> 8) & 1) {
        sub_14225d230(v2, this->f0x10_32, v1);
    } else {
        if (!((a2 >> 9) & 1)) {
            if (((uint8_t)a2 & 8) == 0) {
                return 0;
            }
            sub_142318fa0(((struct s_14006aff0_33 *)(&local_30)));
            sub_14225d290(v2, this->f0x10_32, this->f0x8_32);
            return 1;
        }
        sub_14225d260(v2, this->f0x10_32, v1);
    }
    return 0;
}

void sub_142328770(void *a1)
{
    *(uint32_u *)a1 = *(uint32_u *)&g_146869698;
    return;
}
