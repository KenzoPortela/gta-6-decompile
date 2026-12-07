#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_141e67b30.h"
#include "americas/src/sub_story/game/animation/animation_1407cc710.h"
#include "americas/src/sub_story/game/task/ai_140e4f9e0.h"
#include "americas/src/sub_story/game/task/ai_1412790a0.h"
#include "americas/src/sub_story/game/task/ai_141279100.h"
#include "americas/src/sub_story/game/system/system_1413a7780.h"

struct class_146383ca0 *class_146383ca0::ctor()
{
    uint64_t v1, v3, v4;
    uint8_t v2;
    uint8_t local_58[52];
    uint8_t local_24[28];

    *(uint64_u *)&local_58[32] = 0x47166759695b6334;
    *(uint64_u *)&local_58[40] = 0x686a5e6a6a6d6b5d;
    *(uint32_u *)&local_58[47] = 0x27a7468;
    *(uint8_t *)&local_58[51] = 1;
    v1 = 0;
    v2 = 16;
    do {
        v3 = (uint64_t)local_58 + v1;
        *(uint8_t *)(v3 + 52) = *(uint8_t *)(v3 + 32) + v2;
        v1 = v1 + 1;
        v2 = v2 - 1;
    } while (v1 != 19);
    this->vt = ((struct class_146383ca0_vtbl *)((void *)&g_146727710));
    this->f0x8_32 = 0x21555836;
    sub_141279100(this, local_24, 1);
    if (*(uint8_t *)&local_58[51] == 1) {
        v4 = 0xffffffffffffffed;
        do {
            *(uint8_t *)(local_58 + v4 + 71) = 0;
            v4 = v4 + 1;
        } while (v4 != 0);
    }
    this->vt = ((struct class_146383ca0_vtbl *)((void *)&g_146383ca0));
    sub_140e4f9e0(((char *)((void *)this)) + 144);
    sub_140e4f9e0(((char *)((void *)this)) + 152);
    sub_140e4f9e0(((char *)((void *)this)) + 160);
    sub_140e4f9e0(((char *)((void *)this)) + 168);
    sub_140e4f9e0(((char *)((void *)this)) + 176);
    sub_140e4f9e0(((char *)((void *)this)) + 184);
    sub_140e4f9e0(((char *)((void *)this)) + 192);
    sub_140e4f9e0(((char *)((void *)this)) + 200);
    sub_140e4f9e0(((char *)((void *)this)) + 208);
    sub_140e4f9e0(((char *)((void *)this)) + 216);
    sub_140e4f9e0(((char *)((void *)this)) + 224);
    sub_140e4f9e0(((char *)((void *)this)) + 232);
    sub_140e4f9e0(((char *)((void *)this)) + 240);
    sub_140e4f9e0(((char *)((void *)this)) + 248);
    sub_140e4f9e0(((char *)((void *)this)) + 256);
    sub_140e4f9e0(((char *)((void *)this)) + 264);
    sub_140e4f9e0(((char *)((void *)this)) + 272);
    sub_140e4f9e0(((char *)((void *)this)) + 284);
    sub_140e4f9e0(((char *)((void *)this)) + 292);
    sub_140e4f9e0(((char *)((void *)this)) + 300);
    sub_140e4f9e0(((char *)((void *)this)) + 308);
    sub_140e4f9e0(((char *)((void *)this)) + 316);
    sub_140e4f9e0(((char *)((void *)this)) + 324);
    sub_140e4f9e0(((char *)((void *)this)) + 332);
    sub_140e4f9e0(((char *)((void *)this)) + 340);
    sub_140e4f9e0(((char *)((void *)this)) + 348);
    sub_140e4f9e0(((char *)((void *)this)) + 356);
    sub_140e4f9e0(((char *)((void *)this)) + 364);
    sub_140e4f9e0(((char *)((void *)this)) + 372);
    sub_140e4f9e0(((char *)((void *)this)) + 380);
    sub_1413a7780(((char *)((void *)this)) + 388);
    sub_1413a7780(((char *)((void *)this)) + 404);
    sub_1413a7780(((char *)((void *)this)) + 420);
    sub_1413a7780(((char *)((void *)this)) + 436);
    sub_1413a7780(((char *)((void *)this)) + 452);
    sub_1413a7780(((char *)((void *)this)) + 468);
    sub_1407cc710(((char *)((void *)this)) + 484);
    sub_1407cc710(((char *)((void *)this)) + 492);
    sub_1407cc710(((char *)((void *)this)) + 500);
    sub_140e4f9e0(((char *)((void *)this)) + 508);
    sub_140e4f9e0(((char *)((void *)this)) + 516);
    sub_140e4f9e0(((char *)((void *)this)) + 524);
    sub_140e4f9e0(((char *)((void *)this)) + 532);
    sub_140e4f9e0(((char *)((void *)this)) + 540);
    sub_140e4f9e0(((char *)((void *)this)) + 548);
    sub_140e4f9e0(((char *)((void *)this)) + 556);
    sub_1413a7780(((char *)((void *)this)) + 564);
    sub_1413a7780(((char *)((void *)this)) + 580);
    sub_1413a7780(((char *)((void *)this)) + 596);
    sub_1413a7780(((char *)((void *)this)) + 612);
    sub_1413a7780(((char *)((void *)this)) + 628);
    sub_1413a7780(((char *)((void *)this)) + 644);
    sub_1413a7780(((char *)((void *)this)) + 660);
    sub_1413a7780(((char *)((void *)this)) + 676);
    sub_1413a7780(((char *)((void *)this)) + 692);
    sub_1413a7780(((char *)((void *)this)) + 708);
    sub_1413a7780(((char *)((void *)this)) + 724);
    sub_1413a7780(((char *)((void *)this)) + 740);
    sub_1413a7780(((char *)((void *)this)) + 756);
    sub_1413a7780(((char *)((void *)this)) + 772);
    sub_1413a7780(((char *)((void *)this)) + 788);
    sub_1413a7780(((char *)((void *)this)) + 804);
    sub_1413a7780(((char *)((void *)this)) + 820);
    sub_1413a7780(((char *)((void *)this)) + 836);
    sub_1413a7780(((char *)((void *)this)) + 852);
    return this;
}
