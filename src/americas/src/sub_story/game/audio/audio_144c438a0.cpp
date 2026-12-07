#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_144c438a0.h"
#include "americas/src/sub_story/game/streaming/streaming_140005420.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"
#include "americas/src/sub_story/game/camera/camera_14529ffb0.h"

struct class_146715370 *sub_144c438a0(uint64_t a1)
{
    struct class_146715370 *v1;

    v1 = (struct class_146715370 *)sub_144f97130(72);
    v1->f0x8_64 = a1;
    v1->f0x10_8 = 0;
    v1->f0x18_64 = 0;
    v1->vt = ((struct class_146715370_vtbl *)((void *)&g_146715370));
    *(v256_u *)(((char *)((void *)v1)) + 32) = v256(0, 0, 0, 0);
    v1->f0x40_8 = 0;
    return v1;
}

struct class_146715370 *sub_144c438f0(uint64_t a1, void *a2)
{
    struct class_146715370 *v1;
    uint8_t v2;

    v1 = ((struct class_146715370 *)(*(ptr_u *)a2));
    v2 = v1->f0x10_8;
    v1->f0x8_64 = a1;
    v1->f0x18_64 = 0;
    v1->vt = ((struct class_146715370_vtbl *)((void *)&g_146715370));
    *(v256_u *)(((char *)((void *)v1)) + 32) = v256(0, 0, 0, 0);
    v1->f0x40_8 = 0;
    v1->f0x10_8 = (v2 & 0xfc) | 2;
    *(uint64_u *)a2 = *(uint64_u *)a2 + 80;
    return v1;
}

struct class_146715370 *class_146715370::deleting_dtor(uint32_t a2)
{
    uint64_t v1, v2;

    this->vt = ((struct class_146715370_vtbl *)((void *)&g_146715370));
    this->f0x34_32 = 0;
    v1 = this->f0x38_64;
    if (v1 != 0) {
        sub_144d9c130(v1);
    }
    this->f0x30_32 = 0;
    this->f0x38_64 = 0;
    this->f0x24_32 = 0;
    v2 = this->f0x28_64;
    if (v2 != 0) {
        sub_144d9c130(v2);
    }
    this->f0x20_32 = 0;
    this->f0x28_64 = 0;
    ((struct class_14671af50 *)((struct class_14671af50 *)this))->dtor();
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 72);
    }
    return this;
}
