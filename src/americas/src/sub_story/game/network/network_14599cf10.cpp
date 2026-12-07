#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_14599cf10.h"
#include "americas/src/sub_story/game/audio/audio_1442be650.h"
#include "americas/src/sub_story/game/audio/audio_14580e990.h"

void sub_14599cf10(uint64_t a1, struct class_1465ce848 *a2)
{
    if (a2 == NULL) {
        return;
    }
    ((struct class_1465ce848 *)(a2))->ctor(); return;
}

struct class_1465ce848 *class_1465ce848::ctor()
{
    this->f0x8_32 = 0;
    this->vt = ((struct class_1465ce848_vtbl *)((void *)&g_1465ce848));
    this->f0x10_64 = 0;
    return this;
}
