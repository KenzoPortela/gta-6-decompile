#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1408f7020.h"
#include "unsorted/1408f70c0.h"
#include "unsorted/144fa9440.h"

void class_146394710::vf7()
{
    ((struct class_146393bb0 *)((struct class_146393bb0 *)this))->vf7();
    if (this->f0xec_32 == 1) {
        sub_144fa9880(((struct s_140609c80_0 *)(((char *)((void *)this)) + 8)), ((char *)((void *)this)) + 332);
        this->f0x178_8 = 1;
        this->vt->vf23__purecall(this);
        this->f0x178_8 = 0;
    }
    return;
}

void class_146393bb0::vf7()
{
    sub_1408f70c0(((struct class_1463943d0 *)(this)), 1);
    this->f0xf0_32 = 0;
    this->f0xc8_32 = 0;
    sub_144fa9880(((struct s_140609c80_0 *)(((char *)((void *)this)) + 8)), ((char *)((void *)this)) + 332);
    this->vt->vf23__purecall(this); return;
}
