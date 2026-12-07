#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_140c6bc10.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/renderer/renderer_140a5db50.h"
#include "americas/src/sub_story/game/peds/peds_144e3bfa0.h"
#include "americas/src/sub_story/game/peds/peds_144e8b4f0.h"
#include "americas/src/sub_story/game/renderer/renderer_144f3fde0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"

uint64_t sub_140c6bc10(struct s_140c6bc10_0 *a1, uint64_t a2, void *a3, uint64_t a4)
{
    uint8_t v1;
    void *v2;
    uint64_t v3;
    struct class_146500670 *v4;

    v1 = a1->f0x30_8;
    if (v1 == 4) {
        if (a1->f0xc0_16 == 15) {
            return 0;
        }
    } else if ((uint32_t)v1 - 9 < 2) {
        return 0;
    }
    v2 = (void *)sub_144e3bfa0(a1);
    v3 = sub_144e8f430(v2, *(uint32_u *)&g_148fe0ec4);
    if (sub_144e8f430(((char *)(a3)) + 16, *(uint32_u *)&g_14999b1cc) == 0 && v3 == 0 && a1->f0x30_8 != 2 && a1->f0xbc_32 == -1) {
        return 0;
    }
    v4 = (struct class_146500670 *)sub_144f97130(64);
    if (v4 == NULL) {
        return 0;
    }
    ((struct class_146500670 *)(v4))->ctor(a4);
    return (uint64_t)v4;
}

struct class_146500670 *class_146500670::ctor(uint64_t a2)
{
    ((struct class_1465004b0 *)((struct class_1465004b0 *)this))->ctor(12, a2, 0);
    this->vt = ((struct class_146500670_vtbl *)((void *)&g_146500670));
    this->f0x20_64 = 0xffffffff3f800000;
    this->f0x28_64 = 0xbf80000000000000;
    this->f0x30_64 = 0;
    this->f0x38_8 = (this->f0x38_8 & 0xfc) + 1;
    return this;
}
