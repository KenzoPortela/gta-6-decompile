#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_144fbfad0.h"
#include "americas/src/sub_story/game/audio/audio_140110880.h"

int8_t sub_144fbfad0(struct class_1465f8b60 *a1)
{
    uint64_t rax;
    void *v1;
    uint64_t v2;
    int8_t v3;

    v1 = (void *)a1->f0x18_64;
    v2 = (uint32_t)a1->f0xfc_16 & 0x1ff;
    if (__builtin_expect(!!(a1->f0x19a_8 == 1), 0)) {
        v3 = *(uint8_t *)(v1 + v2 + 5);
        rax = (rax & 0xffffffffffffff00) | (uint8_t)v3;
        if (v3 > -1) {
            return rax;
        }
    }
    rax = (rax & 0xffffffffffffff00) | *(uint8_t *)(v1 + v2 + 6);
    return rax;
}
