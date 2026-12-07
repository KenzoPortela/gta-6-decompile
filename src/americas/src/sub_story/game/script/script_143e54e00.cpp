#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/script/script_143e54e00.h"
#include "americas/src/sub_story/game/physics/physics_140057650.h"
#include "americas/src/sub_story/game/script/script_14087d240.h"
#include "americas/src/sub_story/game/script/script_140c99be0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_14655cbf0 *sub_143e54e00(void)
{
    struct class_14655cbf0 *v1;

    v1 = (struct class_14655cbf0 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(24, 8);
    if (v1 != NULL) {
        v1->vt = ((struct class_14655cbf0_vtbl *)((void *)&g_14655cbf0));
        *(uint128_u *)(((char *)((void *)v1)) + 8) = 0;
    }
    return v1;
}

void sub_143e54e30(uint64_t a1, struct class_14655cbf0 *a2)
{
    if (a2 != NULL) {
        a2->vt = ((struct class_14655cbf0_vtbl *)((void *)&g_14655cbf0));
        *(uint128_u *)(((char *)((void *)a2)) + 8) = 0;
    }
    return;
}

struct class_14655cbf0 *class_14655cbf0::vf0(uint32_t a2)
{
    void *v1, *v4, *v6, *v7, *v8, *v9, *v10, *v14, *v15, *v16, *v17, *v18, *v19, *v20, *v21, *v22, *v23,
        *v24, *v25, *v26, *v27, *v28, *v29, *v30, *v31, *v32, *v36, *v37, *v38, *v39, *v40, *v41, *v42,
        *v43, *v44, *v45, *v46, *v47, *v48, *v49, *v50, *v51;
    uint32_t v2, v11, v33;
    uint64_t v3, v5, v12, v13, v34, v35;
    uint32_t local_54;
    uint64_t local_50;
    uint64_t local_48;

    this->vt = ((struct class_14655cbf0_vtbl *)((void *)&g_14655cbf0));
    v1 = (void *)this->f0x10_64;
    v2 = this->f0x8_32;
    if (v2 != 0) {
        local_54 = a2;
        local_50 = (uint64_t)this;
        v3 = (uint64_t)v2 * 2320 + (uint64_t)v1;
        local_48 = v3;
        do {
            v4 = ((char *)(v1)) + 16;
            v5 = 0;
            do {
                v6 = ((char *)(v1)) + v5;
                if (sub_overflow_s8(0, *(uint8_t *)v6)) goto continue_b81;
                *(uint8_t *)v6 = 128;
                v7 = ((char *)(v4)) + v5 * 144;
                *(ptr_u *)(((char *)(v7)) + 16) = (void *)&g_14655cbe0;
                *(ptr_u *)(((char *)(v7)) + 32) = (void *)&g_14655bde0;
                *(ptr_u *)(((char *)(v7)) + 96) = (void *)&g_14655bdd0;
                v8 = ((char *)(v7)) + 136;
                v9 = *(ptr_u *)v8;
                v10 = ((char *)(v7)) + 128;
                v11 = *(uint32_u *)v10;
                if (v11 != 0) {
                    v12 = ((uint64_t)v11 << 4) + ((uint64_t)v11 << 7);
                    v13 = 0;
                    do {
                        v14 = ((char *)(v9)) + v13;
                        if (!sub_overflow_s8(0, *(uint8_t *)v14)) {
                            *(uint8_t *)v14 = 128;
                        }
                        v15 = ((char *)(v14)) + 1;
                        if (!sub_overflow_s8(0, *(uint8_t *)v15)) {
                            *(uint8_t *)v15 = 128;
                        }
                        v16 = ((char *)(v14)) + 2;
                        if (!sub_overflow_s8(0, *(uint8_t *)v16)) {
                            *(uint8_t *)v16 = 128;
                        }
                        v17 = ((char *)(v14)) + 3;
                        if (!sub_overflow_s8(0, *(uint8_t *)v17)) {
                            *(uint8_t *)v17 = 128;
                        }
                        v18 = ((char *)(v14)) + 4;
                        if (!sub_overflow_s8(0, *(uint8_t *)v18)) {
                            *(uint8_t *)v18 = 128;
                        }
                        v19 = ((char *)(v14)) + 5;
                        if (!sub_overflow_s8(0, *(uint8_t *)v19)) {
                            *(uint8_t *)v19 = 128;
                        }
                        v20 = ((char *)(v14)) + 6;
                        if (!sub_overflow_s8(0, *(uint8_t *)v20)) {
                            *(uint8_t *)v20 = 128;
                        }
                        v21 = ((char *)(v14)) + 7;
                        if (!sub_overflow_s8(0, *(uint8_t *)v21)) {
                            *(uint8_t *)v21 = 128;
                        }
                        v22 = ((char *)(v14)) + 8;
                        if (!sub_overflow_s8(0, *(uint8_t *)v22)) {
                            *(uint8_t *)v22 = 128;
                        }
                        v23 = ((char *)(v14)) + 9;
                        if (!sub_overflow_s8(0, *(uint8_t *)v23)) {
                            *(uint8_t *)v23 = 128;
                        }
                        v24 = ((char *)(v14)) + 10;
                        if (!sub_overflow_s8(0, *(uint8_t *)v24)) {
                            *(uint8_t *)v24 = 128;
                        }
                        v25 = ((char *)(v14)) + 11;
                        if (!sub_overflow_s8(0, *(uint8_t *)v25)) {
                            *(uint8_t *)v25 = 128;
                        }
                        v26 = ((char *)(v14)) + 12;
                        if (!sub_overflow_s8(0, *(uint8_t *)v26)) {
                            *(uint8_t *)v26 = 128;
                        }
                        v27 = ((char *)(v14)) + 13;
                        if (!sub_overflow_s8(0, *(uint8_t *)v27)) {
                            *(uint8_t *)v27 = 128;
                        }
                        v28 = ((char *)(v14)) + 14;
                        if (!sub_overflow_s8(0, *(uint8_t *)v28)) {
                            *(uint8_t *)v28 = 128;
                        }
                        v29 = ((char *)(v14)) + 15;
                        if (!sub_overflow_s8(0, *(uint8_t *)v29)) {
                            *(uint8_t *)v29 = 128;
                        }
                        v13 = v13 + 144;
                    } while (v12 != v13);
                    v9 = *(ptr_u *)v8;
                }
                *(uint32_u *)(((char *)(v7)) + 132) = 0;
                if (v9 != NULL) {
                    sub_144d9c130(((uint64_t)(v9)));
                }
                *(uint32_u *)v10 = 0;
                *(uint64_u *)v8 = 0;
                v30 = ((char *)(v7)) + 120;
                v31 = *(ptr_u *)v30;
                v32 = ((char *)(v7)) + 112;
                v33 = *(uint32_u *)v32;
                if (v33 != 0) {
                    v34 = ((uint64_t)v33 << 4) + ((uint64_t)v33 << 6);
                    v35 = 0;
                    do {
                        v36 = ((char *)(v31)) + v35;
                        if (!sub_overflow_s8(0, *(uint8_t *)v36)) {
                            *(uint8_t *)v36 = 128;
                        }
                        v37 = ((char *)(v36)) + 1;
                        if (!sub_overflow_s8(0, *(uint8_t *)v37)) {
                            *(uint8_t *)v37 = 128;
                        }
                        v38 = ((char *)(v36)) + 2;
                        if (!sub_overflow_s8(0, *(uint8_t *)v38)) {
                            *(uint8_t *)v38 = 128;
                        }
                        v39 = ((char *)(v36)) + 3;
                        if (!sub_overflow_s8(0, *(uint8_t *)v39)) {
                            *(uint8_t *)v39 = 128;
                        }
                        v40 = ((char *)(v36)) + 4;
                        if (!sub_overflow_s8(0, *(uint8_t *)v40)) {
                            *(uint8_t *)v40 = 128;
                        }
                        v41 = ((char *)(v36)) + 5;
                        if (!sub_overflow_s8(0, *(uint8_t *)v41)) {
                            *(uint8_t *)v41 = 128;
                        }
                        v42 = ((char *)(v36)) + 6;
                        if (!sub_overflow_s8(0, *(uint8_t *)v42)) {
                            *(uint8_t *)v42 = 128;
                        }
                        v43 = ((char *)(v36)) + 7;
                        if (!sub_overflow_s8(0, *(uint8_t *)v43)) {
                            *(uint8_t *)v43 = 128;
                        }
                        v44 = ((char *)(v36)) + 8;
                        if (!sub_overflow_s8(0, *(uint8_t *)v44)) {
                            *(uint8_t *)v44 = 128;
                        }
                        v45 = ((char *)(v36)) + 9;
                        if (!sub_overflow_s8(0, *(uint8_t *)v45)) {
                            *(uint8_t *)v45 = 128;
                        }
                        v46 = ((char *)(v36)) + 10;
                        if (!sub_overflow_s8(0, *(uint8_t *)v46)) {
                            *(uint8_t *)v46 = 128;
                        }
                        v47 = ((char *)(v36)) + 11;
                        if (!sub_overflow_s8(0, *(uint8_t *)v47)) {
                            *(uint8_t *)v47 = 128;
                        }
                        v48 = ((char *)(v36)) + 12;
                        if (!sub_overflow_s8(0, *(uint8_t *)v48)) {
                            *(uint8_t *)v48 = 128;
                        }
                        v49 = ((char *)(v36)) + 13;
                        if (!sub_overflow_s8(0, *(uint8_t *)v49)) {
                            *(uint8_t *)v49 = 128;
                        }
                        v50 = ((char *)(v36)) + 14;
                        if (!sub_overflow_s8(0, *(uint8_t *)v50)) {
                            *(uint8_t *)v50 = 128;
                        }
                        v51 = ((char *)(v36)) + 15;
                        if (!sub_overflow_s8(0, *(uint8_t *)v51)) {
                            *(uint8_t *)v51 = 128;
                        }
                        v35 = v35 + 80;
                    } while (v34 != v35);
                    v31 = *(ptr_u *)v30;
                }
                *(uint32_u *)(((char *)(v7)) + 116) = 0;
                if (v31 != NULL) {
                    sub_144d9c130(((uint64_t)(v31)));
                }
                *(uint32_u *)v32 = 0;
                *(uint64_u *)v30 = 0;
            continue_b81:
                v5 = v5 + 1;
            } while (v5 != 16);
            v1 = ((char *)(v1)) + 2320;
        } while ((uint64_t)v1 != v3);
        v1 = (void *)this->f0x10_64;
    }
    this->f0xc_32 = 0;
    if (v1 != NULL) {
        sub_144d9c130(((uint64_t)(v1)));
    }
    this->f0x8_32 = 0;
    this->f0x10_64 = 0;
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 24);
    }
    return this;
}

struct class_14659e650 *class_14655cbf0__vf1(void)
{
    return ((struct class_14659e650 *)(*(ptr_u *)&g_146c5a7d8));
}

struct class_14655bdd0 *class_14655bdd0::deleting_dtor(uint32_t a2)
{
    uint64_t v1, v2;

    this->vt = ((struct class_14655bdd0_vtbl *)((void *)&g_14655bdd0));
    sub_14087d240(((struct s_1400598b0_0 *)(((char *)((void *)this)) + 32)));
    v1 = this->f0x28_64;
    if (v1 != 0) {
        sub_144d9c130(v1);
    }
    this->f0x28_64 = 0;
    sub_140c99be0(((struct s_14016dd30_0 *)(((char *)((void *)this)) + 16)));
    v2 = this->f0x18_64;
    if (v2 != 0) {
        sub_144d9c130(v2);
    }
    this->f0x18_64 = 0;
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 48);
    }
    return this;
}

struct class_14659e650 *class_14655bdd0__vf1(void)
{
    return ((struct class_14659e650 *)(*(ptr_u *)&g_146c5a500));
}

struct class_14655bde0 *class_14655bde0::deleting_dtor(uint32_t a2)
{
    uint64_t v1, v2;

    this->vt = ((struct class_14655bde0_vtbl *)((void *)&g_14655bde0));
    this->f0x40_64 = (uint64_t)&g_14655bdd0;
    sub_14087d240(((struct s_1400598b0_0 *)(((char *)((void *)this)) + 96)));
    v1 = this->f0x68_64;
    if (v1 != 0) {
        sub_144d9c130(v1);
    }
    this->f0x68_64 = 0;
    sub_140c99be0(((struct s_14016dd30_0 *)(((char *)((void *)this)) + 80)));
    v2 = this->f0x58_64;
    if (v2 != 0) {
        sub_144d9c130(v2);
    }
    this->f0x58_64 = 0;
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 112);
    }
    return this;
}

struct class_14659e650 *class_14655bde0__vf1(void)
{
    return ((struct class_14659e650 *)(*(ptr_u *)&g_146c5a630));
}

struct class_14655cbe0 *class_14655cbe0::deleting_dtor(uint32_t a2)
{
    uint64_t v1, v2;

    this->vt = ((struct class_14655cbe0_vtbl *)((void *)&g_14655cbe0));
    this->f0x10_64 = (uint64_t)&g_14655bde0;
    this->f0x50_64 = (uint64_t)&g_14655bdd0;
    sub_14087d240(((struct s_1400598b0_0 *)(((char *)((void *)this)) + 112)));
    v1 = this->f0x78_64;
    if (v1 != 0) {
        sub_144d9c130(v1);
    }
    this->f0x78_64 = 0;
    sub_140c99be0(((struct s_14016dd30_0 *)(((char *)((void *)this)) + 96)));
    v2 = this->f0x68_64;
    if (v2 != 0) {
        sub_144d9c130(v2);
    }
    this->f0x68_64 = 0;
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 128);
    }
    return this;
}

struct class_14659e650 *class_14655cbe0__vf1(void)
{
    return ((struct class_14659e650 *)(*(ptr_u *)&g_146c5a6e8));
}

struct class_14655cbe0 *sub_143e55340(void)
{
    struct class_14655cbe0 *v1;

    v1 = (struct class_14655cbe0 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(128, 16);
    if (v1 != NULL) {
        v1->vt = ((struct class_14655cbe0_vtbl *)((void *)&g_14655cbe0));
        v1->f0x8_64 = 0;
        ((struct class_14655bde0 *)((struct class_14655bde0 *)((uint64_t)v1 + 16)))->ctor();
    }
    return v1;
}

void sub_143e55380(uint64_t a1, struct class_14655cbe0 *a2)
{
    void *v1;

    if (a2 == NULL) {
        return;
    }
    a2->vt = ((struct class_14655cbe0_vtbl *)((void *)&g_14655cbe0));
    a2->f0x8_64 = 0;
    v1 = ((char *)((void *)a2)) + 16;
    ((struct class_14655bde0 *)((struct class_14655bde0 *)v1))->ctor(); return;
}

struct class_14655bde0 *class_14655bde0::ctor()
{
    this->vt = ((struct class_14655bde0_vtbl *)((void *)&g_14655bde0));
    *(v256_u *)(((char *)((void *)this)) + 16) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)this)) + 32) = v256(0, 0, 0, 0);
    ((struct class_14655bdd0 *)((struct class_14655bdd0 *)((uint64_t)this + 64)))->ctor();
    return this;
}

struct class_14655bdd0 *class_14655bdd0::ctor()
{
    this->vt = ((struct class_14655bdd0_vtbl *)((void *)&g_14655bdd0));
    this->f0x8_8 = 0;
    *(v256_u *)(((char *)((void *)this)) + 16) = v256(0, 0, 0, 0);
    return this;
}
