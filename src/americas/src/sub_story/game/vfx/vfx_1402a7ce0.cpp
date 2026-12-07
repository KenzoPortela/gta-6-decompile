#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vfx/vfx_1402a7ce0.h"
#include "americas/src/sub_story/game/streaming/streaming_1400059c0.h"
#include "americas/src/sub_story/game/system/system_1401083f0.h"
#include "americas/src/sub_story/game/vfx/vfx_140194b00.h"
#include "americas/src/sub_story/game/vfx/vfx_140194bd0.h"
#include "americas/src/sub_story/game/peds/peds_14023cba0.h"
#include "americas/src/sub_story/game/vfx/vfx_1402a6d50.h"
#include "americas/src/sub_story/game/vfx/vfx_1402a6d70.h"
#include "americas/src/sub_story/game/vfx/vfx_140825f00.h"
#include "americas/src/sub_story/game/vfx/vfx_142449060.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/renderer/renderer_144db8cb0.h"
#include "americas/src/sub_story/game/physics/physics_144ec6510.h"
#include "americas/src/sub_story/game/renderer/renderer_14504d8b0.h"

struct class_1465a2830 *class_1465a2830::ctor()
{
    uint64_t v1, v2;
    void *v3;

    ((struct class_1465a28e0 *)((struct class_1465a28e0 *)this))->ctor(11);
    this->vt = ((struct class_1465a2830_vtbl *)((void *)&g_1465a2830));
    this->f0x20_64 = 1;
    this->f0x18_64 = 0;
    sub_1402a8000(((struct s_140194bd0_0 *)(((char *)((void *)this)) + 24)), 8);
    this->f0x1c_32 = 8;
    v1 = this->f0x20_64;
    if (v1 != 1) {
        v2 = v1 + (uint64_t)this;
        v3 = (void *)(v2 + 32);
        if (v2 != -32) {
            *(uint64_u *)v3 = 0;
        }
    }
    return this;
}

struct class_1465a28e0 *class_1465a28e0::ctor(uint8_t a2)
{
    this->vt = ((struct class_1465a28e0_vtbl *)((void *)&g_1465a28e0));
    sub_144db8cb0(((char *)((void *)this)) + 8);
    this->f0x11_8 = 0;
    this->f0x14_32 = 0;
    this->f0x10_8 = a2;
    this->f0x12_16 = 0xffff;
    return this;
}

void *sub_1402a7d90(void)
{
    uint64_t v1, v2, v3, v6;
    void *v4, *v8, *v9;
    uint32_t v5;
    int64_t v7;

    if (*(uint8_t *)&g_149e4ff30 != 1) {
        return ((void *)(sub_144d9c140(8, 40)));
    }
    v1 = *(uint64_u *)&g_149e4ff20;
    v2 = (v1 + 7) & 0xfffffffffffffff8;
    v3 = v2 - v1;
    if (v2 + 40 > *(uint64_u *)&g_149e4ff28) {
        __trap("bp");
    }
    v4 = (void *)(v2 + *(uint64_u *)&g_149e4ff18);
    sub_144ec6720();
    v5 = *(uint32_u *)&g_149e4ff10;
    v6 = v3 + 40;
    if (v5 != *(uint32_u *)&g_149e4ff14) {
        v7 = v5;
    } else {
        sub_142449060(v5 + 16, v5);
        v7 = *(uint32_u *)&g_149e4ff10;
    }
    v8 = *(ptr_u *)&g_149e4ff08;
    *(uint32_u *)&g_149e4ff10 = v7 + 1;
    v9 = ((char *)(v8)) + (uint64_t)(uint32_t)v7 * 24;
    *(ptr_u *)v9 = v4;
    *(uint64_u *)(((char *)(v9)) + 8) = v6;
    *(uint8_t *)(((char *)(v9)) + 16) = 1;
    ((uint64_t (*)(FD_ANYARGS))sub_144ec6670)(__noarg);
    *(uint64_u *)&g_149e4ff20 = *(uint64_u *)&g_149e4ff20 + v6;
    return v4;
}

void sub_1402a7e40(struct s_1402a7e40_0 *a1, uint32_t a2)
{
    uint64_t v1, v2, v3, v7;
    int32_t v4;
    struct s_1402a7e40_32 *v5, *v6;
    uint32_t v8;
    void *v9;

    if (a1->f0x0_32 >= a2) {
        return;
    }
    v1 = a1->f0x8_64;
    v2 = v1 + (uint64_t)&a1->f0x8_64;
    if (((v2 == 0) | (v1 == 1)) == 0) {
        v3 = *(uint64_u *)&g_149e4ff18;
        if (((v3 <= v2) & (v3 != 0) & (v3 + 0x1000000 > v2)) != 0) {
            v4 = *(uint32_u *)&g_149e4ff10;
            if (v4 != 0) {
                v5 = ((struct s_140108a20_32 *)(*(ptr_u *)&g_149e4ff08));
                v6 = v5;
                v7 = ((uint64_t)(uint32_t)v4 << 3) + ((uint64_t)(uint32_t)v4 << 4);
                for (;;) {
                    if (v6->f0x0_64 == v2) {
                        v6->f0x10_8 = 0;
                        break;
                    }
                    if (v7 == 24) break;
                    v6 = ((struct s_140108a20_32 *)(((char *)((void *)v6)) + 24));
                    v7 = v7 - 24;
                }
                if (v4 >= 1) {
                    v8 = v4 - 1;
                    v9 = ((char *)((void *)v5)) + (uint64_t)v8 * 24;
                    if (*(uint64_u *)v9 == v2) {
                        *(uint64_u *)&g_149e4ff20 = *(uint64_u *)&g_149e4ff20 - *(uint64_u *)(((char *)(v9)) + 8);
                        *(uint32_u *)&g_149e4ff10 = v8;
                    }
                }
            }
        } else {
            sub_144d9c130(v2);
        }
    }
    sub_14504d8b0(((char *)((void *)a1)) + 8);
    a1->f0x0_32 = 0;
    if (a1->f0x8_64 == 1) {
        sub_1402a6d50(((char *)((void *)a1)) + 8, sub_1402a7f40(a2));
    }
    a1->f0x0_32 = a2;
    return;
}

void *sub_1402a7f40(uint64_t a1)
{
    uint64_t v1, v2, v3, v4, v7;
    void *v5, *v9, *v10;
    uint32_t v6;
    int64_t v8;

    v1 = a1 << 4;
    if (*(uint8_t *)&g_149e4ff30 != 1) {
        return ((void *)(sub_144d9c140(16, v1)));
    }
    v2 = *(uint64_u *)&g_149e4ff20;
    v3 = (v2 + 15) & 0xfffffffffffffff0;
    v4 = v3 - v2;
    if (v3 + v1 > *(uint64_u *)&g_149e4ff28) {
        __trap("bp");
    }
    v5 = (void *)(v3 + *(uint64_u *)&g_149e4ff18);
    sub_144ec6720();
    v6 = *(uint32_u *)&g_149e4ff10;
    v7 = v4 + v1;
    if (v6 != *(uint32_u *)&g_149e4ff14) {
        v8 = v6;
    } else {
        sub_142449060(v6 + 16, v6);
        v8 = *(uint32_u *)&g_149e4ff10;
    }
    v9 = *(ptr_u *)&g_149e4ff08;
    *(uint32_u *)&g_149e4ff10 = v8 + 1;
    v10 = ((char *)(v9)) + (uint64_t)(uint32_t)v8 * 24;
    *(ptr_u *)v10 = v5;
    *(uint64_u *)(((char *)(v10)) + 8) = v7;
    *(uint8_t *)(((char *)(v10)) + 16) = 1;
    ((uint64_t (*)(FD_ANYARGS))sub_144ec6670)(__noarg);
    *(uint64_u *)&g_149e4ff20 = *(uint64_u *)&g_149e4ff20 + v7;
    return v5;
}

void sub_1402a8000(struct s_1402a8000_0 *a1, uint32_t a2)
{
    void *v1, *v12;
    uint32_t v2, v11;
    uint64_t v3, v4, v5, v6, v10;
    int32_t v7;
    struct s_1402a8000_32 *v8, *v9;

    v1 = (void *)sub_140826000(a2);
    v2 = a1->f0x4_32;
    if (v2 != 0) {
        v3 = a1->f0x8_64;
        memcpy(v1, ((void *)(v3 != 1 ? v3 + (uint64_t)a1 + 8 : 0)), v2);
    }
    v4 = a1->f0x8_64;
    v5 = v4 + (uint64_t)&a1->f0x8_64;
    if (((v5 == 0) | (v4 == 1)) == 0) {
        v6 = *(uint64_u *)&g_149e4ff18;
        if (((v6 <= v5) & (v6 != 0) & (v6 + 0x1000000 > v5)) != 0) {
            v7 = *(uint32_u *)&g_149e4ff10;
            if (v7 != 0) {
                v8 = ((struct s_140108a20_32 *)(*(ptr_u *)&g_149e4ff08));
                v9 = v8;
                v10 = ((uint64_t)(uint32_t)v7 << 3) + ((uint64_t)(uint32_t)v7 << 4);
                do {
                    if (v9->f0x0_64 == v5) {
                        v9->f0x10_8 = 0;
                        break;
                    }
                    v9 = ((struct s_140108a20_32 *)(((char *)((void *)v9)) + 24));
                    v10 = v10 - 24;
                } while (v10 != 0);
                if (v7 >= 1) {
                    v11 = v7 - 1;
                    v12 = ((char *)((void *)v8)) + (uint64_t)v11 * 24;
                    if (*(uint64_u *)v12 == v5) {
                        *(uint64_u *)&g_149e4ff20 = *(uint64_u *)&g_149e4ff20 - *(uint64_u *)(((char *)(v12)) + 8);
                        *(uint32_u *)&g_149e4ff10 = v11;
                    }
                }
            }
        } else {
            sub_144d9c130(v5);
        }
    }
    sub_1402a6d50(((char *)((void *)a1)) + 8, v1);
    a1->f0x0_32 = a2;
    return;
}
