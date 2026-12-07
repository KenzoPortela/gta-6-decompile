#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_145a3cfe0.h"
#include "americas/src/sub_story/game/streaming/streaming_1401035c0.h"
#include "americas/src/sub_story/game/streaming/streaming_140a0b770.h"
#include "americas/src/sub_story/game/frontend/frontend_1415a7d20.h"
#include "americas/src/sub_story/game/streaming/streaming_141b37510.h"
#include "americas/src/sub_story/game/peds/peds_141c398a0.h"
#include "americas/src/sub_story/game/system/system_141c82a90.h"
#include "americas/src/sub_story/game/streaming/streaming_141c99500.h"
#include "americas/src/sub_story/game/renderer/renderer_141ce5350.h"
#include "americas/src/sub_story/game/streaming/streaming_142ee7970.h"
#include "americas/src/sub_story/game/peds/peds_142f1f690.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"
#include "americas/src/sub_story/game/streaming/streaming_145841b30.h"
#include "americas/src/sub_story/game/audio/audio_1458f97b0.h"

int8_t sub_145a3cfe0(void)
{
    sub_145a3d000(2);
    return 1;
}

void sub_145a3d000(uint32_t a1)
{
    struct class_146397b60 *v1;

    v1 = ((struct class_146397b60 *)(*(ptr_u *)&g_1492e0448));
    if (v1 == NULL) {
        v1 = (struct class_146397b60 *)sub_144f97130(152);
        if (v1 != NULL) {
            ((struct class_146397b60 *)(v1))->ctor();
        }
        *(ptr_u *)&g_1492e0448 = v1;
    }
    if (a1 == 32) {
        sub_141c82a90(((struct class_146395130 *)(*(uint64_u *)&g_14a922bd8)), v1); return;
    }
    if (a1 != 2) {
        return;
    }
    sub_141b37510(526, ((char *)((void *)v1)) + 48, 3); return;
}

struct class_146397b60 *class_146397b60::ctor()
{
    void *v1;

    ((struct class_1463948f0 *)((struct class_1463948f0 *)this))->ctor();
    this->vt = ((struct class_146397b60_vtbl *)((void *)&g_14671a150));
    this->f0x8_64 = 0;
    this->f0x18_64 = 127;
    this->f0x10_64 = 0xffffffff00000000;
    this->f0x20_32 = 0;
    this->f0x2c_32 = 1000;
    this->vt = ((struct class_146397b60_vtbl *)((void *)&g_146397b60));
    this->f0x30_64 = (uint64_t)&g_1463a4260;
    v1 = ((char *)((void *)this)) + 64;
    *(v256_u *)v1 = v256(0, 0, 0, 0);
    sub_145a3d160(this, v1);
    this->f0x38_64 = (uint64_t)this;
    this->f0x60_16 = 0;
    this->f0x62_8 = 0;
    this->f0x70_64 = 0;
    this->f0x78_32 = 0;
    this->f0x68_8 = 1;
    this->f0x88_64 = 0;
    this->f0x90_32 = 0;
    this->f0x80_8 = 1;
    sub_1458425e0(((struct s_14292f5d0_0 *)(&g_147ed56e8)));
    sub_145a3d140(((struct s_141ce5350_0 *)(((char *)((void *)this)) + 56)));
    return this;
}

void sub_145a3d140(struct s_141ce5350_0 *a1)
{
    uint64_t v1;

    v1 = sub_141c99500();
    sub_141ce5350(a1, (uint8_t)v1); return;
}

struct class_146397b60 *sub_145a3d160(struct class_146397b60 *a1, void *a2)
{
    *(ptr_u *)a2 = (void *)sub_1458f97b0;
    return a1;
}
