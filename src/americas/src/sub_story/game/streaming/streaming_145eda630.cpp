#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_145eda630.h"
#include "americas/src/sub_story/game/peds/peds_14332e730.h"

struct class_1463ed160 *class_1463ed160::ctor(uint8_t a2, uint8_t a3, uint8_t a4, uint8_t a5, uint8_t a6)
{
    uint8_t v1, v2;

    v1 = a6;
    v2 = a5;
    this->vt = ((struct class_1463ed160_vtbl *)((void *)&g_1463ed160));
    this->f0x10_8 = (a4 << 4) | ((a3 << 3) | (a2 << 2)) | (v2 << 1) | v1 | (this->f0x10_8 & 0xe0);
    this->f0x8_8 = 1;
    return this;
}
