#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_1408f7020.h"
#include "americas/src/sub_story/game/streaming/streaming_1408f70c0.h"
#include "americas/src/sub_story/game/renderer/renderer_144fa9440.h"

uint64_t class_146394710::vf7()
{
    uint64_t v1;

    v1 = ((struct class_146393bb0 *)((struct class_146393bb0 *)this))->vf7();
    if (this->f0xec_32 == 1) {
        sub_144fa9880(((struct s_140609c80_0 *)(((char *)((void *)this)) + 8)), ((char *)((void *)this)) + 332);
        this->f0x178_8 = 1;
        v1 = this->vt->vf23__purecall(this);
        this->f0x178_8 = 0;
    }
    return v1;
}

uint64_t class_146393bb0::vf7()
{
    sub_1408f70c0(((struct class_1463943d0 *)(this)), 1);
    this->f0xf0_32 = 0;
    this->f0xc8_32 = 0;
    sub_144fa9880(((struct s_140609c80_0 *)(((char *)((void *)this)) + 8)), ((char *)((void *)this)) + 332);
    return this->vt->vf23__purecall(this);
}
