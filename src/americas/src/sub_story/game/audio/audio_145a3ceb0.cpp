#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_145a3ceb0.h"
#include "americas/src/sub_story/game/renderer/renderer_1403c9020.h"
#include "americas/src/sub_story/game/task/ai_14068ade0.h"
#include "americas/src/sub_story/game/audio/audio_142457920.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/vfx/vfx_14574b7a0.h"

struct class_1461d8660 *class_1461d8660::deleting_dtor(uint32_t a2)
{
    this->dtor();
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 0);
    }
    return this;
}

void class_1461d8660::dtor()
{
    uint64_t v1;

    this->vt = ((struct class_1461d8660_vtbl *)((void *)&g_1461d8660));
    sub_14068ade0(((struct s_140322280_0 *)(((char *)((void *)this)) + 496)));
    sub_1403c9020(((struct s_140008d40_0 *)(((char *)((void *)this)) + 320)));
    if (this->f0x102_16 != 0) {
        v1 = this->f0xf8_64;
        if (v1 != 0) {
            sub_144d9c130(v1); return;
        }
    }
    return;
}
