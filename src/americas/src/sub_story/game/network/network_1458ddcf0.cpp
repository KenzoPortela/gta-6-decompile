#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_1458ddcf0.h"
#include "americas/src/sub_story/game/audio/audio_1443e2970.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_146600050 *sub_1458ddcf0(void)
{
    struct class_146600050 *v1;

    v1 = (struct class_146600050 *)sub_144d9c160(24, 8);
    if (v1 != NULL) {
        ((struct class_146600050 *)(v1))->ctor();
    }
    return v1;
}

struct class_146600050 *class_146600050::ctor()
{
    this->f0x8_32 = 0xffff0000;
    this->f0xc_8 = 1;
    this->vt = (void *)&g_146600050;
    this->f0x10_64 = 0;
    return this;
}
