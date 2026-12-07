#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_141aa4450.h"
#include "americas/src/sub_story/game/renderer/renderer_140204cb0.h"
#include "americas/src/sub_story/game/streaming/streaming_140312660.h"
#include "americas/src/sub_story/game/renderer/renderer_141aa4740.h"
#include "americas/src/sub_story/game/renderer/renderer_141aa4870.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/renderer/renderer_1451d17a0.h"

struct class_1463de130 *class_1463de130::ctor(uint64_t a2, uint32_t a3)
{
    void *v1, *v3, *v4;
    uint16_t v2;

    ((struct class_1463dd810 *)((struct class_1463dd810 *)this))->ctor(a2, 21);
    v1 = ((char *)((void *)this)) + 3504;
    this->vt = ((struct class_1463de130_vtbl *)((void *)&g_1463de130));
    *(v256_u *)(((char *)((void *)this)) + 2160) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)this)) + 1968) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)this)) + 2000) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)this)) + 2032) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)this)) + 2064) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)this)) + 2096) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)this)) + 2128) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)this)) + 2180) = v256(0, 0, 0, 0);
    this->f0x8a4_32 = 0x3f800000;
    this->f0x8a8_8 = 0;
    *(v256_u *)(((char *)((void *)this)) + 2416) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)this)) + 2224) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)this)) + 2256) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)this)) + 2288) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)this)) + 2320) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)this)) + 2352) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)this)) + 2384) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)this)) + 2436) = v256(0, 0, 0, 0);
    this->f0x9a4_32 = 0x3f800000;
    this->f0x9a8_8 = 0;
    *(v256_u *)(((char *)((void *)this)) + 2672) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)this)) + 2480) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)this)) + 2512) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)this)) + 2544) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)this)) + 2576) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)this)) + 2608) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)this)) + 2640) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)this)) + 2692) = v256(0, 0, 0, 0);
    this->f0xaa4_32 = 0x3f800000;
    this->f0xaa8_8 = 0;
    *(v256_u *)(((char *)((void *)this)) + 2928) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)this)) + 2736) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)this)) + 2768) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)this)) + 2800) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)this)) + 2832) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)this)) + 2864) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)this)) + 2896) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)this)) + 2948) = v256(0, 0, 0, 0);
    this->f0xba4_32 = 0x3f800000;
    this->f0xba8_8 = 0;
    *(v256_u *)(((char *)((void *)this)) + 3184) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)this)) + 2992) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)this)) + 3024) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)this)) + 3056) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)this)) + 3088) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)this)) + 3120) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)this)) + 3152) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)this)) + 3204) = v256(0, 0, 0, 0);
    this->f0xca4_32 = 0x3f800000;
    this->f0xca8_8 = 0;
    *(v256_u *)(((char *)((void *)this)) + 3440) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)this)) + 3248) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)this)) + 3280) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)this)) + 3312) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)this)) + 3344) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)this)) + 3376) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)this)) + 3408) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)this)) + 3460) = v256(0, 0, 0, 0);
    this->f0xda4_32 = 0x3f800000;
    this->f0xda8_8 = 0;
    sub_1451d17a0(((struct s_140031a00_35 *)(v1)));
    this->f0x1600_64 = 0;
    this->f0x17b0_64 = 0;
    this->f0x17b8_32 = 0;
    this->f0x760_8 = 0;
    this->f0x162c_32 = a3;
    this->f0x1620_16 = 256;
    this->f0x1622_8 = 0;
    this->f0x1624_64 = 0;
    this->f0x7a4_32 = 64;
    this->f0xc_32 = (uint32_t)sub_141aa4870(0, ((struct class_1463dd810 *)(this)));
    sub_141aa4900(((struct class_1463dd810 *)(this)), v1, 0xe21986eb, 0x418f712f);
    *(uint8_t *)&g_146ade790 = 1;
    if (this->f0x17ba_16 <= 24) {
        v2 = this->f0x17b8_16;
        v3 = (void *)this->f0x17b0_64;
        v4 = (void *)sub_144d9c140(8, 400);
        memcpy(v4, v3, (uint32_t)v2 << 4);
        if (v3 != NULL) {
            sub_144d9c130(((uint64_t)(v3)));
        }
        this->f0x17ba_16 = 25;
        this->f0x17b0_64 = (uint64_t)v4;
    }
    return this;
}
