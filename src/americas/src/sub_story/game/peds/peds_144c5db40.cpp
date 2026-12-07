#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_144c5db40.h"
#include "americas/src/sub_story/game/physics/physics_1400f0e10.h"
#include "americas/src/sub_story/game/audio/audio_140661a20.h"
#include "americas/src/sub_story/game/renderer/renderer_1413916d0.h"
#include "americas/src/sub_story/game/script/script_144c5dc20.h"

uint64_t class_146706f70::vf3(uint64_t a2, uint8_t a3)
{
    if (a3 != 0) {
        this->f0x210_64 = 254;
    }
    sub_144c5df30(((struct class_146707380 *)(this)));
    return ((struct class_146712b10 *)((struct class_146712b10 *)this))->vf3(__noarg, a3);
}
