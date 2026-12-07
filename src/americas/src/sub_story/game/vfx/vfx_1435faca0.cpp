#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vfx/vfx_1435faca0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_140005a50.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/physics/physics_140057650.h"
#include "americas/src/sub_story/game/frontend/frontend_140067900.h"
#include "americas/src/sub_story/game/peds/peds_1400c8190.h"
#include "americas/src/sub_story/game/physics/physics_14010b190.h"
#include "americas/src/sub_story/game/streaming/streaming_140312470.h"
#include "americas/src/sub_story/game/vfx/vfx_14041aa80.h"
#include "americas/src/sub_story/game/network/network_140d35750.h"
#include "americas/src/sub_story/game/control/control_14112c3a0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/peds/peds_144e6d7e0.h"
#include "americas/src/sub_story/game/task/ai_144f3aef0.h"
#include "americas/src/sub_story/game/vfx/vfx_14525ad80.h"

int8_t sub_1435faca0(uint32_t a1, struct s_1435faca0_1 *a2)
{
    void *v1, *v5, *v12, *v15, *v16, *v23, *v24;
    struct s_1435faca0_32 *v2;
    uint16_t v3, v14, v22;
    uint32_t v4, v8, v10, v11, v19, v27;
    uint64_t v6, v7, v17, v18, v20, v25, v26, v28;
    struct s_1435faca0_33 *v9;
    struct s_1435faca0_34 *v13;
    struct s_1435faca0_35 *v21;

    v1 = *(ptr_u *)&g_14a9e8908;
    v2 = (struct s_1435faca0_32 *)sub_14041b610(v1, a1);
    if (v2 == NULL) {
        return 0;
    }
    v3 = v2->f0x20_16;
    if (v3 == 0) {
        return 0;
    }
    v4 = a2->f0x8_32;
    if (v4 != 0) {
        v5 = (void *)v2->f0x18_64;
        v6 = (uint64_t)v3 << 2;
        v7 = 0;
        do {
            if (*(uint32_u *)(((char *)(v5)) + v7) == v4) {
                return 1;
            }
            v7 = v7 + 4;
        } while (v6 != v7);
    }
    v8 = a2->f0x0_32;
    if (v8 != 0x1ffff) {
        v9 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abb6918));
        v10 = v8 & 0x1ffff;
        v11 = *(uint32_u *)(v9->f0x28_64 + ((uint64_t)v10 << 2));
        if ((~v11 & v9->f0x30_32) == 0) {
            if ((v11 & 0x7fe0000) == (v8 & 0xfffe0000)) {
                v12 = (void *)v9->f0x0_64;
                if (v12 != NULL) {
                    v13 = (struct s_1435faca0_34 *)sub_144f3aef0(*(uint32_u *)(((char *)(v12)) + v10 * v9->f0x8_32 + 156));
                    if (v13 != NULL) {
                        v14 = v13->f0xa60_16;
                        if (v14 != 0) {
                            v15 = (void *)v13->f0xa58_64;
                            v16 = (void *)v2->f0x18_64;
                            v17 = (uint32_t)v3 << 2;
                            v18 = 0;
                            do {
                                v19 = *(uint32_u *)(((char *)(v15)) + (v18 << 2));
                                v20 = 0;
                                do {
                                    if (*(uint32_u *)(((char *)(v16)) + v20) == v19) {
                                        return 1;
                                    }
                                    v20 = v20 + 4;
                                } while (v17 != v20);
                                v18 = v18 + 1;
                            } while (v18 != v14);
                        }
                    }
                }
            }
        }
    }
    v21 = (struct s_1435faca0_35 *)sub_14041b610(v1, a2->f0x4_32);
    if (v21 == NULL) {
        return 0;
    }
    v22 = v21->f0x20_16;
    if (v22 == 0) {
        return 0;
    }
    v23 = (void *)v21->f0x18_64;
    v24 = (void *)v2->f0x18_64;
    v25 = (uint64_t)v3 << 2;
    v26 = 0;
    do {
        v27 = *(uint32_u *)(((char *)(v23)) + (v26 << 2));
        v28 = 0;
        do {
            if (*(uint32_u *)(((char *)(v24)) + v28) == v27) {
                v2 = (struct s_1435faca0_32 *)(uint64_t)v27;
                return 1;
            }
            v28 = v28 + 4;
        } while (v25 != v28);
        v26 = v26 + 1;
    } while (v26 != v22);
    return 0;
}

struct class_14659e650 *class_1464729c0__vf2(void)
{
    return ((struct class_14659e650 *)(*(ptr_u *)&g_146b57940));
}

struct class_14659e650 *class_1464729a0__vf2(void)
{
    return ((struct class_14659e650 *)(*(ptr_u *)&g_146b578f0));
}

struct class_14659e650 *class_146472980__vf2(void)
{
    return ((struct class_14659e650 *)(*(ptr_u *)&g_146b57890));
}

struct class_14659e650 *class_146472b60__vf2(void)
{
    return ((struct class_14659e650 *)(*(ptr_u *)&g_146b57fe8));
}

struct class_146472b40 *sub_1435fae50(void)
{
    struct class_146472b40 *v1;

    v1 = (struct class_146472b40 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(16, 8);
    if (v1 != NULL) {
        ((struct class_146472b40 *)(v1))->ctor();
    }
    return v1;
}

void sub_1435fae80(uint64_t a1, struct class_146472b40 *a2)
{
    if (a2 == NULL) {
        return;
    }
    ((struct class_146472b40 *)(a2))->ctor(); return;
}

struct class_146472b40 *class_146472b40::ctor()
{
    this->vt = ((struct class_146472b40_vtbl *)((void *)&g_146472b40));
    return this;
}

struct class_14659e650 *class_146472b40__vf2(void)
{
    return ((struct class_14659e650 *)(*(ptr_u *)&g_146b57d30));
}

int32_t class_146472b40::vf3(uint64_t a2, uint32_t a3, struct s_1435faeb0_3 *a4)
{
    struct s_14004dc20_0 *v1;
    uint64_t v2, v5;
    uint32_t v3, v4;

    v1 = (struct s_14004dc20_0 *)a4->f0x10_64;
    if (v1 == NULL) {
        return 0;
    }
    v2 = sub_1435faf40(((struct s_1400016d0_33 *)(sub_144e6ea20(v1, this->f0xc_32))));
    if ((uint32_t)v2 == 0) {
        return 0;
    }
    v3 = this->f0x8_32;
    if (v3 == 0) {
        v4 = 1;
        v5 = 16;
    } else if (v3 == 3) {
        v4 = 8;
        v5 = 28;
    } else {
        if (v3 != 2) {
            return 0;
        }
        v4 = 4;
        v5 = 24;
    }
    if ((v4 & a3) != 0) {
        return sub_14041b5a0(*(uint32_u *)(a2 + v5), (uint32_t)v2, ((struct s_140005a50_0 *)(a4)));
    }
    return 0;
}

uint64_t sub_1435faf40(struct s_1435faf40_0 *a1)
{
    uint64_t v1;
    uint8_t v2;

    if (a1 == NULL) {
        v1 = 0;
    } else {
        v2 = a1->f0x30_8;
        if (__builtin_expect(!!(v2 == 4), 0)) {
            return sub_1435faf70(a1);
        }
        if (__builtin_expect(!!(v2 == 3), 0)) {
            return sub_14525b0a0(a1);
        }
        v1 = 0xd6279e1e;
    }
    return v1;
}

int32_t sub_1435faf70(struct s_140312470_1 *a1)
{
    uint32_t v1;
    uint32_t local_c;

    sub_140312470(&local_c, a1, 0, 1);
    v1 = local_c;
    return v1 != 0 ? v1 : 0xd6279e1e;
}

struct class_146472b20 *sub_1435fafa0(void)
{
    struct class_146472b20 *v1;

    v1 = (struct class_146472b20 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(16, 8);
    if (v1 != NULL) {
        ((struct class_146472b20 *)(v1))->ctor();
    }
    return v1;
}

void sub_1435fafd0(uint64_t a1, struct class_146472b20 *a2)
{
    if (a2 == NULL) {
        return;
    }
    ((struct class_146472b20 *)(a2))->ctor(); return;
}

struct class_146472b20 *class_146472b20::ctor()
{
    this->vt = ((struct class_146472b20_vtbl *)((void *)&g_146472b20));
    return this;
}

struct class_14659e650 *class_146472b20__vf2(void)
{
    return ((struct class_14659e650 *)(*(ptr_u *)&g_146b57c98));
}

uint64_t class_146472b20::vf3(uint64_t a2, uint32_t a3, struct s_140005a50_0 *a4)
{
    uint32_t v1, v2, v5, v6, v8, v9, v12, v13;
    uint64_t v3, v17, v18;
    struct s_1435fb000_32 *v4;
    struct s_1435fb000_33 *v7;
    void *v10, *v15;
    struct s_1435fb000_34 *v11;
    struct s_1435fb000_35 *v14;
    uint16_t v16;

    v1 = this->f0x8_32;
    if (v1 == 0) {
        v2 = 1;
        v3 = 16;
    } else if (v1 == 3) {
        v2 = 8;
        v3 = 28;
    } else {
        if (v1 != 2) {
            return 0;
        }
        v2 = 4;
        v3 = 24;
    }
    if ((v2 & a3) == 0) {
        return 0;
    }
    v4 = ((struct s_1400dddc0_43 *)(*(ptr_u *)&g_14a9e8908));
    v5 = *(uint32_u *)(a2 + v3);
    if (sub_140d35ab0(((void *)(v4->f0x18_64)), v4->f0x20_32, v5) == 0) {
        return 0;
    }
    v6 = a4->f0x0_32;
    if (v6 != 0x1ffff) {
        v7 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abb6918));
        v8 = v6 & 0x1ffff;
        v9 = *(uint32_u *)(v7->f0x28_64 + ((uint64_t)v8 << 2));
        if ((~v9 & v7->f0x30_32) == 0) {
            if ((v9 & 0x7fe0000) == (v6 & 0xfffe0000)) {
                v10 = (void *)v7->f0x0_64;
                if (v10 != NULL) {
                    v11 = (struct s_1435fb000_34 *)sub_144f3aef0(*(uint32_u *)(((char *)(v10)) + v8 * v7->f0x8_32 + 156));
                    if (v11 == NULL) {
                        return 0;
                    }
                    return sub_14010b190(((void *)(v11->f0xa58_64)), v11->f0xa60_16, v5);
                }
            }
        }
    }
    v12 = a4->f0x4_32;
    if (v12 == 0) {
        v13 = a4->f0x8_32;
        return ((uint64_t)v13 & 0xffffffffffffff00) | ((v13 == v5) & (v13 != 0));
    }
    v14 = (struct s_1435fb000_35 *)sub_14041b610(v4, v12);
    if (v14 == NULL) {
        return 0;
    }
    v16 = v14->f0x20_16;
    v15 = (void *)v14->f0x18_64;
    v17 = (uint64_t)v15 + ((uint64_t)v16 << 2);
    if (v16 == 0) {
        return (v17 & 0xffffffffffffff00) | (uint8_t)((uint64_t)v15 != v17);
    }
    v18 = (uint32_t)v16 << 2;
    do {
        if (*(uint32_u *)v15 == v5) {
            return (v17 & 0xffffffffffffff00) | (uint8_t)((uint64_t)v15 != v17);
        }
        v15 = ((char *)(v15)) + 4;
        v18 = v18 - 4;
    } while (v18 != 0);
    v15 = (void *)v17;
    return (v17 & 0xffffffffffffff00) | (uint8_t)((uint64_t)v15 != v17);
}

struct class_146472b00 *sub_1435fb140(void)
{
    struct class_146472b00 *v1;

    v1 = (struct class_146472b00 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(16, 8);
    if (v1 != NULL) {
        ((struct class_146472b00 *)(v1))->ctor();
    }
    return v1;
}

void sub_1435fb170(uint64_t a1, struct class_146472b00 *a2)
{
    if (a2 == NULL) {
        return;
    }
    ((struct class_146472b00 *)(a2))->ctor(); return;
}

struct class_146472b00 *class_146472b00::ctor()
{
    this->vt = ((struct class_146472b00_vtbl *)((void *)&g_146472b00));
    return this;
}

struct class_14659e650 *class_146472b00__vf2(void)
{
    return ((struct class_14659e650 *)(*(ptr_u *)&g_146b57c38));
}

int32_t class_146472b00::vf3(uint64_t a2, uint32_t a3, struct s_140005a50_0 *a4)
{
    uint32_t v1, v2;
    uint64_t v3;

    v1 = this->f0x8_32;
    if (v1 == 0) {
        v2 = 1;
        v3 = 16;
    } else if (v1 == 3) {
        v2 = 8;
        v3 = 28;
    } else {
        if (v1 != 2) {
            return 0;
        }
        v2 = 4;
        v3 = 24;
    }
    if ((v2 & a3) == 0) {
        return 0;
    }
    return sub_1435faca0(*(uint32_u *)(a2 + v3), a4);
}
