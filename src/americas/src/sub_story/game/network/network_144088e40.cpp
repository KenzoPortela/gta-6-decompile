#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_144088e40.h"
#include "americas/src/sub_story/game/audio/audio_140008d70.h"
#include "americas/src/sub_story/game/audio/audio_140013790.h"
#include "americas/src/sub_story/game/physics/physics_140057650.h"
#include "americas/src/sub_story/game/renderer/renderer_1400bc0e0.h"
#include "americas/src/sub_story/game/system/system_1401083f0.h"
#include "americas/src/sub_story/game/vfx/vfx_140194af0.h"
#include "americas/src/sub_story/game/peds/peds_14023cba0.h"
#include "americas/src/sub_story/game/vfx/vfx_1402a6d70.h"
#include "americas/src/sub_story/game/stats/stats_141a93570.h"
#include "americas/src/sub_story/game/scene/scene_141bcd900.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/physics/physics_144da6330.h"
#include "americas/src/sub_story/game/physics/physics_144ec6510.h"
#include "americas/src/sub_story/game/system/system_144faf710.h"
#include "americas/src/sub_story/game/network/network_1455db7d0.h"
#include "americas/src/sub_story/game/frontend/frontend_145799940.h"
#include "americas/src/sub_story/game/audio/audio_145820130.h"

struct class_1465a3240 *sub_144088e40(void)
{
    uint64_t v1, v3, v4, v5, v8, v9, v12, v13, v14;
    struct class_1465a3240 *v2;
    int32_t v6, v10;
    void *v7, *v11, *v15, *v16;

    v1 = __undef64();
    if (*(uint8_t *)&g_149e4ff30 != 1) {
        v2 = (struct class_1465a3240 *)sub_144d9c140(8, 48);
    } else {
        v3 = *(uint64_u *)&g_149e4ff20;
        v4 = (v3 + 7) & 0xfffffffffffffff8;
        v5 = v4 - v3;
        if (v4 + 48 > *(uint64_u *)&g_149e4ff28) {
            __trap("bp");
        }
        v2 = (struct class_1465a3240 *)(v4 + *(uint64_u *)&g_149e4ff18);
        sub_144ec6720();
        v6 = *(uint32_u *)&g_149e4ff10;
        v7 = *(ptr_u *)&g_149e4ff08;
        v8 = v5 + 48;
        if ((uint32_t)v6 != *(uint32_u *)&g_149e4ff14) {
            v9 = (uint32_t)v6;
        } else {
            v10 = v6 + 16;
            if (v6 == -16) {
                v11 = NULL;
                v12 = 0;
            } else {
                v11 = (void *)sub_144d9c140(8, (int64_t)v10 * 24);
                v12 = v10;
            }
            v13 = (int64_t)v6 * 24;
            memcpy(v11, v7, v13);
            v14 = v12 * 24;
            do {
                v15 = ((char *)(v11)) + v13;
                if (v15 != NULL) {
                    *(uint128_u *)v15 = 0;
                    *(uint8_t *)(((char *)(v15)) + 16) = 0;
                }
                v13 = v13 + 24;
            } while (v14 != v13);
            if (v7 != NULL) {
                sub_144d9c130(((uint64_t)(v7)));
            }
            *(uint32_u *)&g_149e4ff14 = v10;
            *(ptr_u *)&g_149e4ff08 = v11;
            v9 = *(uint32_u *)&g_149e4ff10;
            v7 = v11;
        }
        *(uint32_u *)&g_149e4ff10 = v9 + 1;
        v16 = ((char *)(v7)) + (uint64_t)(uint32_t)v9 * 24;
        *(ptr_u *)v16 = v2;
        *(uint64_u *)(((char *)(v16)) + 8) = v8;
        *(uint8_t *)(((char *)(v16)) + 16) = 1;
        *(uint32_u *)(((char *)(v16)) + 17) = v1;
        *(uint32_u *)(((char *)(v16)) + 20) = (uint32_t)(v1 >> 24);
        sub_144ec6670();
        *(uint64_u *)&g_149e4ff20 = *(uint64_u *)&g_149e4ff20 + v8;
    }
    if (v2 != NULL) {
        ((struct class_1465a3240 *)(v2))->ctor();
    }
    return v2;
}

void sub_144088fa0(uint64_t a1, struct class_1465a3240 *a2)
{
    if (a2 == NULL) {
        return;
    }
    ((struct class_1465a3240 *)(a2))->ctor(); return;
}

struct class_1465a3240 *class_1465a3240::ctor()
{
    ((struct class_146209118 *)((struct class_146209118 *)this))->ctor_14();
    *(uint128_u *)(((char *)((void *)this)) + 16) = 0;
    this->vt = ((struct class_1465a3240_vtbl *)((void *)&g_1465a3240));
    this->f0x20_64 = 1;
    this->f0x28_8 = 0;
    return this;
}

struct class_1465a3240 *class_1465a3240::deleting_dtor(uint32_t a2)
{
    uint64_t v1, v5;
    int32_t v2;
    struct s_144088ff0_32 *v3, *v4;
    uint32_t v6;
    void *v7;

    this->dtor();
    if (a2 == 0) {
        return this;
    }
    v1 = *(uint64_u *)&g_149e4ff18;
    if (((v1 <= (uint64_t)this) & (v1 != 0) & (v1 + 0x1000000 > (uint64_t)this)) == 0) {
        sub_144d9c130(((uint64_t)(this)));
    } else {
        v2 = *(uint32_u *)&g_149e4ff10;
        if (v2 == 0) {
            return this;
        }
        v3 = ((struct s_140108a20_32 *)(*(ptr_u *)&g_149e4ff08));
        v4 = v3;
        v5 = ((uint64_t)(uint32_t)v2 << 3) + ((uint64_t)(uint32_t)v2 << 4);
        do {
            if (v4->f0x0_64 == (uint64_t)this) {
                v4->f0x10_8 = 0;
                break;
            }
            v4 = ((struct s_140108a20_32 *)(((char *)((void *)v4)) + 24));
            v5 = v5 - 24;
        } while (v5 != 0);
        if (v2 >= 1) {
            v6 = v2 - 1;
            v7 = ((char *)((void *)v3)) + (uint64_t)v6 * 24;
            if (*(uint64_u *)v7 == (uint64_t)this) {
                *(uint64_u *)&g_149e4ff20 = *(uint64_u *)&g_149e4ff20 - *(uint64_u *)(((char *)(v7)) + 8);
                *(uint32_u *)&g_149e4ff10 = v6;
            }
        }
    }
    return this;
}

uint64_t class_1465a3240__vf1(void)
{
    return (uint64_t)&g_146cac9b0;
}

struct class_14659e650 *class_1465a3240__vf2(void)
{
    return ((struct class_14659e650 *)(*(ptr_u *)&g_146cac988));
}

void class_1465a3240::dtor()
{
    struct class_1465a3240 *self = this;
    int32_t v1, v8, v19, v28;
    uint32_t v2, v12, v23, v32;
    uint64_t v3, v4, v6, v7, v11, v14, v15, v17, v18, v22, v25, v26, v27, v31;
    void *v5, *v13, *v16, *v20, *v21, *v24, *v33;
    struct s_1440890c0_32 *v9, *v10;
    struct s_1440890c0_33 *v29, *v30;

    self->vt = ((struct class_1465a3240_vtbl *)((void *)&g_1465a3240));
    v1 = self->f0x1c_32;
    if (v1 < 0) {
        sub_1440893c0(((char *)((void *)self)) + 32);
        self->f0x1c_32 = 0;
        v2 = 0;
    } else {
        v3 = self->f0x20_64;
        v4 = v3 + (uint64_t)&self->f0x20_64;
        v5 = (void *)(v3 != 1 ? v4 : 0);
        if (v1 != 0) {
            v6 = (int64_t)v1 << 6;
            do {
                VCALL(v5, 0)(v5, 0);
                v5 = ((char *)(v5)) + 64;
                v6 = v6 - 64;
            } while (v6 != 0);
            v3 = self->f0x20_64;
            v4 = v3 + (uint64_t)&self->f0x20_64;
        }
        self->f0x1c_32 = 0;
        if (((v4 == 0) | (v3 == 1)) == 0) {
            v7 = *(uint64_u *)&g_149e4ff18;
            if (((v7 <= v4) & (v7 != 0) & (v7 + 0x1000000 > v4)) == 0) {
                sub_144d9c130(v4);
            } else {
                v8 = *(uint32_u *)&g_149e4ff10;
                if (v8 != 0) {
                    v9 = ((struct s_140108a20_32 *)(*(ptr_u *)&g_149e4ff08));
                    v10 = v9;
                    v11 = ((uint64_t)(uint32_t)v8 << 3) + ((uint64_t)(uint32_t)v8 << 4);
                    for (;;) {
                        if (v10->f0x0_64 == v4) {
                            v10->f0x10_8 = 0;
                            break;
                        }
                        if (v11 == 24) break;
                        v10 = ((struct s_140108a20_32 *)(((char *)((void *)v10)) + 24));
                        v11 = v11 - 24;
                    }
                    if (v8 >= 1) {
                        v12 = v8 - 1;
                        v13 = ((char *)((void *)v9)) + (uint64_t)v12 * 24;
                        if (*(uint64_u *)v13 == v4) {
                            *(uint64_u *)&g_149e4ff20 = *(uint64_u *)&g_149e4ff20 - *(uint64_u *)(((char *)(v13)) + 8);
                            *(uint32_u *)&g_149e4ff10 = v12;
                        }
                    }
                }
            }
        }
        sub_140194af0(((char *)((void *)self)) + 32);
        v2 = self->f0x1c_32;
    }
    self->f0x18_32 = 0;
    v14 = self->f0x20_64;
    v15 = v14 + (uint64_t)&self->f0x20_64;
    v16 = (void *)(v14 != 1 ? v15 : 0);
    if (v2 != 0) {
        v17 = (uint64_t)v2 << 6;
        do {
            VCALL(v16, 0)(v16, 0);
            v16 = ((char *)(v16)) + 64;
            v17 = v17 - 64;
        } while (v17 != 0);
        v14 = self->f0x20_64;
        v15 = v14 + (uint64_t)&self->f0x20_64;
    }
    self->f0x1c_32 = 0;
    if (((v15 == 0) | (v14 == 1)) == 0) {
        v18 = *(uint64_u *)&g_149e4ff18;
        if (((v18 <= v15) & (v18 != 0) & (v18 + 0x1000000 > v15)) == 0) {
            sub_144d9c130(v15);
        } else {
            v19 = *(uint32_u *)&g_149e4ff10;
            if (v19 != 0) {
                v20 = *(ptr_u *)&g_149e4ff08;
                v21 = v20;
                v22 = ((uint64_t)(uint32_t)v19 << 3) + ((uint64_t)(uint32_t)v19 << 4);
                for (;;) {
                    if (*(uint64_u *)v21 == v15) {
                        *(uint8_t *)(((char *)(v21)) + 16) = 0;
                        break;
                    }
                    if (v22 == 24) break;
                    v21 = ((char *)(v21)) + 24;
                    v22 = v22 - 24;
                }
                if (v19 >= 1) {
                    v23 = v19 - 1;
                    v24 = ((char *)(v20)) + (uint64_t)v23 * 24;
                    if (*(uint64_u *)v24 == v15) {
                        *(uint64_u *)&g_149e4ff20 = *(uint64_u *)&g_149e4ff20 - *(uint64_u *)(((char *)(v24)) + 8);
                        *(uint32_u *)&g_149e4ff10 = v23;
                    }
                }
            }
        }
    }
    sub_140194af0(((char *)((void *)self)) + 32);
    self->f0x18_32 = 0;
    v25 = self->f0x20_64;
    v26 = v25 + (uint64_t)&self->f0x20_64;
    if (((v26 == 0) | (v25 == 1)) == 0) {
        v27 = *(uint64_u *)&g_149e4ff18;
        if (((v27 <= v26) & (v27 != 0) & (v27 + 0x1000000 > v26)) == 0) {
            sub_144d9c130(v26);
        } else {
            v28 = *(uint32_u *)&g_149e4ff10;
            if (v28 != 0) {
                v29 = ((struct s_140108a20_32 *)(*(ptr_u *)&g_149e4ff08));
                v30 = v29;
                v31 = ((uint64_t)(uint32_t)v28 << 3) + ((uint64_t)(uint32_t)v28 << 4);
                for (;;) {
                    if (v30->f0x0_64 == v26) {
                        v30->f0x10_8 = 0;
                        break;
                    }
                    if (v31 == 24) break;
                    v30 = ((struct s_140108a20_32 *)(((char *)((void *)v30)) + 24));
                    v31 = v31 - 24;
                }
                if (v28 >= 1) {
                    v32 = v28 - 1;
                    v33 = ((char *)((void *)v29)) + (uint64_t)v32 * 24;
                    if (*(uint64_u *)v33 == v26) {
                        *(uint64_u *)&g_149e4ff20 = *(uint64_u *)&g_149e4ff20 - *(uint64_u *)(((char *)(v33)) + 8);
                        *(uint32_u *)&g_149e4ff10 = v32;
                    }
                }
            }
        }
    }
    sub_140194af0(((char *)((void *)self)) + 32);
    self->vt = ((struct class_1465a3240_vtbl *)((void *)&g_146209118));
    sub_144faf870(((struct class_146209118 *)(self))); return;
}

void *sub_1440893c0(void *a1)
{
    sub_1455db7d0(a1);
    return a1;
}

struct class_1465a31e8 *class_1465a31e8::deleting_dtor(uint32_t a2)
{
    this->dtor();
    if (a2 != 0) {
        sub_1400bc0e0(((uint64_t)(this)));
    }
    return this;
}

struct class_14659e650 *class_1465a31e8__vf1(void)
{
    return ((struct class_14659e650 *)(*(ptr_u *)&g_146cac6f8));
}

struct class_1465a31f8 *class_1465a31f8::deleting_dtor(uint32_t a2)
{
    this->dtor();
    if (a2 != 0) {
        sub_1400bc0e0(((uint64_t)(this)));
    }
    return this;
}

struct class_14659e650 *class_1465a31f8__vf1(void)
{
    return ((struct class_14659e650 *)(*(ptr_u *)&g_146cac750));
}

struct class_1465a3210 *sub_144089460(void)
{
    uint64_t v1, v3, v4, v5, v8, v9, v12, v13, v14;
    struct class_1465a3210 *v2;
    int32_t v6, v10;
    void *v7, *v11, *v15, *v16;

    v1 = __undef64();
    if (*(uint8_t *)&g_149e4ff30 != 1) {
        v2 = (struct class_1465a3210 *)sub_144d9c140(8, 40);
    } else {
        v3 = *(uint64_u *)&g_149e4ff20;
        v4 = (v3 + 7) & 0xfffffffffffffff8;
        v5 = v4 - v3;
        if (v4 + 40 > *(uint64_u *)&g_149e4ff28) {
            __trap("bp");
        }
        v2 = (struct class_1465a3210 *)(v4 + *(uint64_u *)&g_149e4ff18);
        sub_144ec6720();
        v6 = *(uint32_u *)&g_149e4ff10;
        v7 = *(ptr_u *)&g_149e4ff08;
        v8 = v5 + 40;
        if ((uint32_t)v6 != *(uint32_u *)&g_149e4ff14) {
            v9 = (uint32_t)v6;
        } else {
            v10 = v6 + 16;
            if (v6 == -16) {
                v11 = NULL;
                v12 = 0;
            } else {
                v11 = (void *)sub_144d9c140(8, (int64_t)v10 * 24);
                v12 = v10;
            }
            v13 = (int64_t)v6 * 24;
            memcpy(v11, v7, v13);
            v14 = v12 * 24;
            do {
                v15 = ((char *)(v11)) + v13;
                if (v15 != NULL) {
                    *(uint128_u *)v15 = 0;
                    *(uint8_t *)(((char *)(v15)) + 16) = 0;
                }
                v13 = v13 + 24;
            } while (v14 != v13);
            if (v7 != NULL) {
                sub_144d9c130(((uint64_t)(v7)));
            }
            *(uint32_u *)&g_149e4ff14 = v10;
            *(ptr_u *)&g_149e4ff08 = v11;
            v9 = *(uint32_u *)&g_149e4ff10;
            v7 = v11;
        }
        *(uint32_u *)&g_149e4ff10 = v9 + 1;
        v16 = ((char *)(v7)) + (uint64_t)(uint32_t)v9 * 24;
        *(ptr_u *)v16 = v2;
        *(uint64_u *)(((char *)(v16)) + 8) = v8;
        *(uint8_t *)(((char *)(v16)) + 16) = 1;
        *(uint32_u *)(((char *)(v16)) + 17) = v1;
        *(uint32_u *)(((char *)(v16)) + 20) = (uint32_t)(v1 >> 24);
        sub_144ec6670();
        *(uint64_u *)&g_149e4ff20 = *(uint64_u *)&g_149e4ff20 + v8;
    }
    if (v2 != NULL) {
        ((struct class_1465a3210 *)(v2))->ctor();
    }
    return v2;
}

void sub_1440895c0(uint64_t a1, struct class_1465a3210 *a2)
{
    if (a2 == NULL) {
        return;
    }
    ((struct class_1465a3210 *)(a2))->ctor(); return;
}

struct class_1465a3210 *class_1465a3210::ctor()
{
    ((struct class_146209118 *)((struct class_146209118 *)this))->ctor_14();
    *(uint128_u *)(((char *)((void *)this)) + 16) = 0;
    this->vt = ((struct class_1465a3210_vtbl *)((void *)&g_1465a3210));
    this->f0x20_64 = 1;
    return this;
}

struct class_1465a3210 *class_1465a3210::deleting_dtor(uint32_t a2)
{
    uint64_t v1, v5;
    int32_t v2;
    struct s_144089610_32 *v3, *v4;
    uint32_t v6;
    void *v7;

    this->dtor();
    if (a2 == 0) {
        return this;
    }
    v1 = *(uint64_u *)&g_149e4ff18;
    if (((v1 <= (uint64_t)this) & (v1 != 0) & (v1 + 0x1000000 > (uint64_t)this)) == 0) {
        sub_144d9c130(((uint64_t)(this)));
    } else {
        v2 = *(uint32_u *)&g_149e4ff10;
        if (v2 == 0) {
            return this;
        }
        v3 = ((struct s_140108a20_32 *)(*(ptr_u *)&g_149e4ff08));
        v4 = v3;
        v5 = ((uint64_t)(uint32_t)v2 << 3) + ((uint64_t)(uint32_t)v2 << 4);
        do {
            if (v4->f0x0_64 == (uint64_t)this) {
                v4->f0x10_8 = 0;
                break;
            }
            v4 = ((struct s_140108a20_32 *)(((char *)((void *)v4)) + 24));
            v5 = v5 - 24;
        } while (v5 != 0);
        if (v2 >= 1) {
            v6 = v2 - 1;
            v7 = ((char *)((void *)v3)) + (uint64_t)v6 * 24;
            if (*(uint64_u *)v7 == (uint64_t)this) {
                *(uint64_u *)&g_149e4ff20 = *(uint64_u *)&g_149e4ff20 - *(uint64_u *)(((char *)(v7)) + 8);
                *(uint32_u *)&g_149e4ff10 = v6;
            }
        }
    }
    return this;
}

struct class_14659e650 *class_1465a3210__vf2(void)
{
    return ((struct class_14659e650 *)(*(ptr_u *)&g_146cac810));
}

void class_1465a3210::dtor()
{
    struct class_1465a3210 *self = this;
    int32_t v1, v8, v19, v28;
    uint32_t v2, v12, v23, v32;
    uint64_t v3, v4, v6, v7, v11, v14, v15, v17, v18, v22, v25, v26, v27, v31;
    void *v5, *v13, *v16, *v20, *v21, *v24, *v33;
    struct s_1440896d0_32 *v9, *v10;
    struct s_1440896d0_33 *v29, *v30;

    self->vt = ((struct class_1465a3210_vtbl *)((void *)&g_1465a3210));
    v1 = self->f0x1c_32;
    if (v1 < 0) {
        sub_1440893c0(((char *)((void *)self)) + 32);
        self->f0x1c_32 = 0;
        v2 = 0;
    } else {
        v3 = self->f0x20_64;
        v4 = v3 + (uint64_t)&self->f0x20_64;
        v5 = (void *)(v3 != 1 ? v4 : 0);
        if (v1 != 0) {
            v6 = (int64_t)v1 * 56;
            do {
                VCALL(v5, 0)(v5, 0);
                v5 = ((char *)(v5)) + 56;
                v6 = v6 - 56;
            } while (v6 != 0);
            v3 = self->f0x20_64;
            v4 = v3 + (uint64_t)&self->f0x20_64;
        }
        self->f0x1c_32 = 0;
        if (((v4 == 0) | (v3 == 1)) == 0) {
            v7 = *(uint64_u *)&g_149e4ff18;
            if (((v7 <= v4) & (v7 != 0) & (v7 + 0x1000000 > v4)) == 0) {
                sub_144d9c130(v4);
            } else {
                v8 = *(uint32_u *)&g_149e4ff10;
                if (v8 != 0) {
                    v9 = ((struct s_140108a20_32 *)(*(ptr_u *)&g_149e4ff08));
                    v10 = v9;
                    v11 = ((uint64_t)(uint32_t)v8 << 3) + ((uint64_t)(uint32_t)v8 << 4);
                    for (;;) {
                        if (v10->f0x0_64 == v4) {
                            v10->f0x10_8 = 0;
                            break;
                        }
                        if (v11 == 24) break;
                        v10 = ((struct s_140108a20_32 *)(((char *)((void *)v10)) + 24));
                        v11 = v11 - 24;
                    }
                    if (v8 >= 1) {
                        v12 = v8 - 1;
                        v13 = ((char *)((void *)v9)) + (uint64_t)v12 * 24;
                        if (*(uint64_u *)v13 == v4) {
                            *(uint64_u *)&g_149e4ff20 = *(uint64_u *)&g_149e4ff20 - *(uint64_u *)(((char *)(v13)) + 8);
                            *(uint32_u *)&g_149e4ff10 = v12;
                        }
                    }
                }
            }
        }
        sub_140194af0(((char *)((void *)self)) + 32);
        v2 = self->f0x1c_32;
    }
    self->f0x18_32 = 0;
    v14 = self->f0x20_64;
    v15 = v14 + (uint64_t)&self->f0x20_64;
    v16 = (void *)(v14 != 1 ? v15 : 0);
    if (v2 != 0) {
        v17 = (uint64_t)v2 * 56;
        do {
            VCALL(v16, 0)(v16, 0);
            v16 = ((char *)(v16)) + 56;
            v17 = v17 - 56;
        } while (v17 != 0);
        v14 = self->f0x20_64;
        v15 = v14 + (uint64_t)&self->f0x20_64;
    }
    self->f0x1c_32 = 0;
    if (((v15 == 0) | (v14 == 1)) == 0) {
        v18 = *(uint64_u *)&g_149e4ff18;
        if (((v18 <= v15) & (v18 != 0) & (v18 + 0x1000000 > v15)) == 0) {
            sub_144d9c130(v15);
        } else {
            v19 = *(uint32_u *)&g_149e4ff10;
            if (v19 != 0) {
                v20 = *(ptr_u *)&g_149e4ff08;
                v21 = v20;
                v22 = ((uint64_t)(uint32_t)v19 << 3) + ((uint64_t)(uint32_t)v19 << 4);
                for (;;) {
                    if (*(uint64_u *)v21 == v15) {
                        *(uint8_t *)(((char *)(v21)) + 16) = 0;
                        break;
                    }
                    if (v22 == 24) break;
                    v21 = ((char *)(v21)) + 24;
                    v22 = v22 - 24;
                }
                if (v19 >= 1) {
                    v23 = v19 - 1;
                    v24 = ((char *)(v20)) + (uint64_t)v23 * 24;
                    if (*(uint64_u *)v24 == v15) {
                        *(uint64_u *)&g_149e4ff20 = *(uint64_u *)&g_149e4ff20 - *(uint64_u *)(((char *)(v24)) + 8);
                        *(uint32_u *)&g_149e4ff10 = v23;
                    }
                }
            }
        }
    }
    sub_140194af0(((char *)((void *)self)) + 32);
    self->f0x18_32 = 0;
    v25 = self->f0x20_64;
    v26 = v25 + (uint64_t)&self->f0x20_64;
    if (((v26 == 0) | (v25 == 1)) == 0) {
        v27 = *(uint64_u *)&g_149e4ff18;
        if (((v27 <= v26) & (v27 != 0) & (v27 + 0x1000000 > v26)) == 0) {
            sub_144d9c130(v26);
        } else {
            v28 = *(uint32_u *)&g_149e4ff10;
            if (v28 != 0) {
                v29 = ((struct s_140108a20_32 *)(*(ptr_u *)&g_149e4ff08));
                v30 = v29;
                v31 = ((uint64_t)(uint32_t)v28 << 3) + ((uint64_t)(uint32_t)v28 << 4);
                for (;;) {
                    if (v30->f0x0_64 == v26) {
                        v30->f0x10_8 = 0;
                        break;
                    }
                    if (v31 == 24) break;
                    v30 = ((struct s_140108a20_32 *)(((char *)((void *)v30)) + 24));
                    v31 = v31 - 24;
                }
                if (v28 >= 1) {
                    v32 = v28 - 1;
                    v33 = ((char *)((void *)v29)) + (uint64_t)v32 * 24;
                    if (*(uint64_u *)v33 == v26) {
                        *(uint64_u *)&g_149e4ff20 = *(uint64_u *)&g_149e4ff20 - *(uint64_u *)(((char *)(v33)) + 8);
                        *(uint32_u *)&g_149e4ff10 = v32;
                    }
                }
            }
        }
    }
    sub_140194af0(((char *)((void *)self)) + 32);
    self->vt = ((struct class_1465a3210_vtbl *)((void *)&g_146209118));
    sub_144faf870(((struct class_146209118 *)(self))); return;
}
