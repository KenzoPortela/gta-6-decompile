#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_144f26480.h"
#include "americas/src/sub_story/game/audio/audio_140094900.h"
#include "americas/src/sub_story/game/vfx/vfx_1402a85c0.h"
#include "americas/src/sub_story/game/audio/audio_144f264d0.h"

uint64_t class_14639b670__vf7(struct class_14639b670 *self)
{
    uint64_t v1;

    do {
        self = (struct class_14639b670 *)self->f0x8_64;
        if (self == NULL) {
            return 0x144f26401;
        }
        v1 = (uint64_t)self->vt->vf7__purecall;
        if (v1 == (uint64_t)class_14639bae0__vf7) {
            return ((uint64_t)class_14639bae0__vf7 & 0xffffffffffffff00) | (uint8_t)(self->f0x8_32 == 0);
        }
    } while (v1 == (uint64_t)class_14639b670__vf7);
    if (v1 == (uint64_t)class_14639c610__vf7) {
        return ((uint64_t (*)(FD_ANYARGS))class_14639c610__vf7)((struct class_14639c610 *)self, class_14639b670__vf7);
    }
    return ((fn_t)v1)(self, class_14639b670__vf7);
}
