#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_1445861d0.h"
#include "americas/src/sub_story/game/task/ai_14012d480.h"
#include "americas/src/sub_story/game/renderer/renderer_140180fe0.h"
#include "americas/src/sub_story/game/network/network_140283d50.h"
#include "americas/src/sub_story/game/frontend/frontend_140623dc0.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_144566140.h"
#include "americas/src/sub_story/game/frontend/frontend_14503d800.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_1453896f0.h"

struct class_1466320f8 *class_1466320f8::ctor_3(void *a2, struct s_14012ea30_0 *a3, struct s_14012ea30_0 *a4, uint64_t a5)
{
    void *v1, *v2, *v3, *v4;
    uint8_t local_68[32];

    v1 = (void *)a5;
    this->f0x8_32 = 1;
    this->vt = ((struct class_1466320f8_vtbl *)((void *)&g_1466320f8));
    v2 = ((char *)((void *)this)) + 16;
    *(uint128_t *)v2 = 0;
    sub_14538eaf0(((struct s_140185980_3 *)(((char *)((void *)this)) + 32)));
    sub_14538eaf0(((struct s_140185980_3 *)(((char *)((void *)this)) + 64)));
    v3 = ((char *)((void *)this)) + 128;
    v4 = ((char *)((void *)this)) + 96;
    *(v256_u *)v4 = v256(0, 0, 0, 0);
    sub_14538eaf0(((struct s_140185980_3 *)(v3)));
    sub_14538eaf0(((struct s_140185980_3 *)(((char *)((void *)this)) + 160)));
    sub_14538eaf0(((struct s_140185980_3 *)(((char *)((void *)this)) + 192)));
    sub_14538eaf0(((struct s_140185980_3 *)(((char *)((void *)this)) + 224)));
    sub_14538eaf0(((struct s_140185980_3 *)(((char *)((void *)this)) + 256)));
    sub_14538eaf0(((struct s_140185980_3 *)(((char *)((void *)this)) + 288)));
    sub_14538eaf0(((struct s_140185980_3 *)(((char *)((void *)this)) + 320)));
    sub_14538eaf0(((struct s_140185980_3 *)(((char *)((void *)this)) + 352)));
    sub_14538eaf0(((struct s_140185980_3 *)(((char *)((void *)this)) + 384)));
    sub_14538eaf0(((struct s_140185980_3 *)(((char *)((void *)this)) + 416)));
    *(uint128_t *)v2 = *(uint128_t *)a2;
    this->f0x20_32 = a3->f0x0_32;
    this->f0x24_32 = a3->f0x4_32;
    this->f0x28_32 = a3->f0x8_32;
    this->f0x2c_32 = a3->f0xc_32;
    this->f0x30_32 = a3->f0x10_32;
    this->f0x34_32 = a3->f0x14_32;
    this->f0x38_32 = a3->f0x18_32;
    this->f0x3c_32 = a3->f0x1c_32;
    this->f0x40_32 = a4->f0x0_32;
    this->f0x44_32 = a4->f0x4_32;
    this->f0x48_32 = a4->f0x8_32;
    this->f0x4c_32 = a4->f0xc_32;
    this->f0x50_32 = a4->f0x10_32;
    this->f0x54_32 = a4->f0x14_32;
    this->f0x58_32 = a4->f0x18_32;
    this->f0x5c_32 = a4->f0x1c_32;
    *(uint128_t *)v4 = *(uint128_t *)v1;
    sub_14538eaf0(((struct s_140185980_3 *)(local_68)));
    sub_140283d50(((struct s_140185980_3 *)(local_68)), ((struct s_140283d50_1 *)(((char *)((void *)this)) + 32)));
    *(v256_u *)v3 = *(v256_u *)local_68;
    sub_14538eaf0(((struct s_140185980_3 *)(local_68)));
    sub_140283d50(((struct s_140185980_3 *)(local_68)), ((struct s_140283d50_1 *)(((char *)((void *)this)) + 64)));
    sub_14503e1d0(v3, ((struct s_140184d90_1 *)(local_68)));
    this->sub_14456d690();
    return this;
}
