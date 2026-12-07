#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/weapons/weapons_144211600.h"
#include "americas/src/sub_story/game/streaming/streaming_140006180.h"
#include "americas/src/sub_story/game/peds/peds_14031ed60.h"
#include "americas/src/sub_story/game/peds/peds_14031eea0.h"
#include "americas/src/sub_story/game/streaming/streaming_140465670.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_140abd050.h"
#include "americas/src/sub_story/game/network/network_1416665f0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

uint64_t class_1465c0b30::vf3(void *a2)
{
    struct class_1465c0b30 *self = this;
    uint64_t v1, v5;
    uint32_t v2, v3, v6, v8, v10;
    bool v4, v7, v12, v16;
    int64_t v9, v11, v13, v14, v15;
    uint64_t local_48;

    v1 = sub_144211d50(a2);
    if ((uint8_t)v1 == 0) {
        return v1;
    }
    v2 = self->f0x20_32;
    for (;;) {
        if ((v2 & 0x10000ff) == 0) {
            v3 = atomic_cas32((uint64_t)&self->f0x20_32, v2, v2 | 0x1000000);
            v4 = v2 == v3;
            if (v2 == v3) {
                self->sub_144211d60(a2);
                return ((uint64_t)(sub_140465670(((struct s_14002cd70_36 *)(((char *)((void *)self)) + 32)))));
            }
            v2 = v4 ? (uint64_t)v2 : (uint64_t)v3;
        } else {
            v5 = v2;
            v6 = atomic_cas32((uint64_t)&self->f0x20_32, v2, v2 + 0x10000);
            v7 = v2 == v6;
            if (v2 != v6) {
                v2 = v7 ? v5 : (uint64_t)v6;
                continue;
            }
            v8 = ((uint32_t)self->f0x30_64 >> 7) & 0xffffff;
            if (v8 != 0) {
                v9 = self->f0x30_64;
                v10 = v8;
                for (;;) {
                    if (v9 < 4294967296) {
                        pause();
                        v9 = self->f0x30_64;
                    } else {
                        v11 = atomic_cas64((uint64_t)&self->f0x30_64, (uint64_t)v9, (uint64_t)(v9 + -4294967296));
                        v12 = v9 == v11;
                        v13 = v12 ? v9 : v11;
                        if (v9 == v13) goto L_b18;
                        v9 = v13;
                    }
                    if (v10 == 1) break;
                    v10 = v10 - 1;
                }
            }
            v14 = self->f0x30_64;
            do {
                local_48 = v14;
                for (; v14 <= 4294967295; v14 = local_48) {
                    if ((uint8_t)sub_140006180(((char *)((void *)self)) + 48, 1, &local_48) != 0) goto L_b18;
                }
                v15 = atomic_cas64((uint64_t)&self->f0x30_64, (uint64_t)v14, (uint64_t)(v14 + -4294967296));
                v16 = v14 == v15;
                v14 = v16 ? v14 : v15;
            } while (local_48 != (uint64_t)v14);
        L_b18:
            v2 = v5;
        }
    }
}

uint64_t class_1465c0b30::vf4(void *a2)
{
    struct class_1465c0b30 *self = this;
    uint64_t v1, v5;
    uint32_t v2, v3, v6, v8, v10;
    bool v4, v7, v12, v16;
    int64_t v9, v11, v13, v14, v15;
    uint64_t local_38;

    v1 = sub_144211d50(a2);
    if ((uint8_t)v1 == 0) {
        return v1;
    }
    v2 = self->f0x20_32;
    for (;;) {
        if ((v2 & 0x10000ff) == 0) {
            v3 = atomic_cas32((uint64_t)&self->f0x20_32, v2, v2 | 0x1000000);
            v4 = v2 == v3;
            if (v2 == v3) {
                return ((uint64_t)(sub_140465670(((struct s_14002cd70_36 *)(((char *)((void *)self)) + 32)))));
            }
            v2 = v4 ? (uint64_t)v2 : (uint64_t)v3;
        } else {
            v5 = v2;
            v6 = atomic_cas32((uint64_t)&self->f0x20_32, v2, v2 + 0x10000);
            v7 = v2 == v6;
            if (v2 != v6) {
                v2 = v7 ? v5 : (uint64_t)v6;
                continue;
            }
            v8 = ((uint32_t)self->f0x30_64 >> 7) & 0xffffff;
            if (v8 != 0) {
                v9 = self->f0x30_64;
                v10 = v8;
                for (;;) {
                    if (v9 < 4294967296) {
                        pause();
                        v9 = self->f0x30_64;
                    } else {
                        v11 = atomic_cas64((uint64_t)&self->f0x30_64, (uint64_t)v9, (uint64_t)(v9 + -4294967296));
                        v12 = v9 == v11;
                        v13 = v12 ? v9 : v11;
                        if (v9 == v13) goto L_b18;
                        v9 = v13;
                    }
                    if (v10 == 1) break;
                    v10 = v10 - 1;
                }
            }
            v14 = self->f0x30_64;
            do {
                local_38 = v14;
                for (; v14 <= 4294967295; v14 = local_38) {
                    if ((uint8_t)sub_140006180(((char *)((void *)self)) + 48, 1, &local_38) != 0) goto L_b18;
                }
                v15 = atomic_cas64((uint64_t)&self->f0x30_64, (uint64_t)v14, (uint64_t)(v14 + -4294967296));
                v16 = v14 == v15;
                v14 = v16 ? v14 : v15;
            } while (local_38 != (uint64_t)v14);
        L_b18:
            v2 = v5;
        }
    }
}

struct class_1465b64e0 *class_1465b64e0::deleting_dtor(uint32_t a2)
{
    uint64_t v1;

    this->vt = ((struct class_1465b64e0_vtbl *)((void *)&g_1465c0b30));
    this->f0xc_32 = 0;
    v1 = this->f0x10_64;
    if (v1 != 0) {
        sub_144d9c130(v1);
    }
    this->f0x8_32 = 0;
    this->f0x10_64 = 0;
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 64);
    }
    return this;
}

struct class_1465c0b30 *class_1465c0b30::deleting_dtor(uint32_t a2)
{
    uint64_t v1;

    this->vt = ((struct class_1465c0b30_vtbl *)((void *)&g_1465c0b30));
    this->f0xc_32 = 0;
    v1 = this->f0x10_64;
    if (v1 != 0) {
        sub_144d9c130(v1);
    }
    this->f0x8_32 = 0;
    this->f0x10_64 = 0;
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 56);
    }
    return this;
}

struct class_1466d0d10 *sub_144211900(void *a1, uint8_t a2, uint8_t a3)
{
    struct class_1466d0d10 *v1;

    v1 = (struct class_1466d0d10 *)sub_14031eea0(((struct s_140003fc0_0 *)(((char *)(a1)) + 56)));
    v1->f0x8_8 = a2;
    v1->f0x9_8 = a3;
    v1->vt = ((struct class_1466d0d10_vtbl *)((void *)&g_1466d0d10));
    return v1;
}

struct class_1466d0d10 *sub_144211930(void *a1, uint8_t a2, uint8_t a3)
{
    struct class_1466d0d10 *v1;

    v1 = (struct class_1466d0d10 *)sub_14031eea0(((struct s_140003fc0_0 *)(((char *)(a1)) + 72)));
    v1->f0x8_8 = a2;
    v1->f0x9_8 = a3;
    v1->vt = ((struct class_1466d0d10_vtbl *)((void *)&g_1466d0d10));
    return v1;
}

struct class_1466d0d10 *sub_144211960(void *a1, uint8_t a2, uint8_t a3)
{
    struct class_1466d0d10 *v1;

    v1 = (struct class_1466d0d10 *)sub_14031eea0(((struct s_140003fc0_0 *)(((char *)(a1)) + 104)));
    v1->f0x8_8 = a2;
    v1->f0x9_8 = a3;
    v1->vt = ((struct class_1466d0d10_vtbl *)((void *)&g_1466d0d10));
    return v1;
}

struct class_1466d0d10 *sub_144211990(void *a1, uint8_t a2, uint8_t a3)
{
    struct class_1466d0d10 *v1;

    v1 = (struct class_1466d0d10 *)sub_14031eea0(((struct s_140003fc0_0 *)(((char *)(a1)) + 2856)));
    v1->f0x8_8 = a2;
    v1->f0x9_8 = a3;
    v1->vt = ((struct class_1466d0d10_vtbl *)((void *)&g_1466d0d10));
    return v1;
}

struct class_1466d0d10 *sub_1442119c0(void *a1, uint8_t a2, uint8_t a3)
{
    struct class_1466d0d10 *v1;

    v1 = (struct class_1466d0d10 *)sub_14031eea0(((struct s_140003fc0_0 *)(((char *)(a1)) + 2888)));
    v1->f0x8_8 = a2;
    v1->f0x9_8 = a3;
    v1->vt = ((struct class_1466d0d10_vtbl *)((void *)&g_1466d0d10));
    return v1;
}

struct class_1466d0d10 *sub_1442119f0(void *a1, uint8_t a2, uint8_t a3)
{
    struct class_1466d0d10 *v1;

    v1 = (struct class_1466d0d10 *)sub_14031eea0(((struct s_140003fc0_0 *)(((char *)(a1)) + 3616)));
    v1->f0x8_8 = a2;
    v1->f0x9_8 = a3;
    v1->vt = ((struct class_1466d0d10_vtbl *)((void *)&g_1466d0d10));
    return v1;
}

struct class_1466d0d10 *sub_144211a20(void *a1, uint8_t a2, uint8_t a3)
{
    struct class_1466d0d10 *v1;

    v1 = (struct class_1466d0d10 *)sub_14031eea0(((struct s_140003fc0_0 *)(((char *)(a1)) + 3632)));
    v1->f0x8_8 = a2;
    v1->f0x9_8 = a3;
    v1->vt = ((struct class_1466d0d10_vtbl *)((void *)&g_1466d0d10));
    return v1;
}

struct class_1466d0d10 *sub_144211a50(void *a1, uint8_t a2, uint8_t a3)
{
    struct class_1466d0d10 *v1;

    v1 = (struct class_1466d0d10 *)sub_14031eea0(((struct s_140003fc0_0 *)(((char *)(a1)) + 3648)));
    v1->f0x8_8 = a2;
    v1->f0x9_8 = a3;
    v1->vt = ((struct class_1466d0d10_vtbl *)((void *)&g_1466d0d10));
    return v1;
}

struct class_1466d0d10 *sub_144211a80(void *a1, uint8_t a2, uint8_t a3)
{
    struct class_1466d0d10 *v1;

    v1 = (struct class_1466d0d10 *)sub_14031eea0(((struct s_140003fc0_0 *)(((char *)(a1)) + 3240)));
    v1->f0x8_8 = a2;
    v1->f0x9_8 = a3;
    v1->vt = ((struct class_1466d0d10_vtbl *)((void *)&g_1466d0d10));
    return v1;
}

struct class_1466d0d10 *sub_144211ab0(void *a1, uint8_t a2, uint8_t a3)
{
    struct class_1466d0d10 *v1;

    v1 = (struct class_1466d0d10 *)sub_14031eea0(((struct s_140003fc0_0 *)(((char *)(a1)) + 4424)));
    v1->f0x8_8 = a2;
    v1->f0x9_8 = a3;
    v1->vt = ((struct class_1466d0d10_vtbl *)((void *)&g_1466d0d10));
    return v1;
}

struct class_1466d0d10 *sub_144211ae0(void *a1, uint8_t a2, uint8_t a3)
{
    struct class_1466d0d10 *v1;

    v1 = (struct class_1466d0d10 *)sub_14031eea0(((struct s_140003fc0_0 *)(((char *)(a1)) + 4656)));
    v1->f0x8_8 = a2;
    v1->f0x9_8 = a3;
    v1->vt = ((struct class_1466d0d10_vtbl *)((void *)&g_1466d0d10));
    return v1;
}

struct class_1466d0d10 *sub_144211b10(void *a1, uint8_t a2, uint8_t a3)
{
    struct class_1466d0d10 *v1;

    v1 = (struct class_1466d0d10 *)sub_14031eea0(((struct s_140003fc0_0 *)(((char *)(a1)) + 2344)));
    v1->f0x8_8 = a2;
    v1->f0x9_8 = a3;
    v1->vt = ((struct class_1466d0d10_vtbl *)((void *)&g_1466d0d10));
    return v1;
}

struct class_1466d0d10 *sub_144211b40(void *a1, uint8_t a2, uint8_t a3)
{
    struct class_1466d0d10 *v1;

    v1 = (struct class_1466d0d10 *)sub_14031eea0(((struct s_140003fc0_0 *)(((char *)(a1)) + 888)));
    v1->f0x8_8 = a2;
    v1->f0x9_8 = a3;
    v1->vt = ((struct class_1466d0d10_vtbl *)((void *)&g_1466d0d10));
    return v1;
}

struct class_1466d0d10 *sub_144211b70(void *a1, uint8_t a2, uint8_t a3)
{
    struct class_1466d0d10 *v1;

    v1 = (struct class_1466d0d10 *)sub_14031eea0(((struct s_140003fc0_0 *)(((char *)(a1)) + 1360)));
    v1->f0x8_8 = a2;
    v1->f0x9_8 = a3;
    v1->vt = ((struct class_1466d0d10_vtbl *)((void *)&g_1466d0d10));
    return v1;
}

struct class_1466d0d10 *sub_144211ba0(void *a1, uint8_t a2, uint8_t a3)
{
    struct class_1466d0d10 *v1;

    v1 = (struct class_1466d0d10 *)sub_14031eea0(((struct s_140003fc0_0 *)(((char *)(a1)) + 2936)));
    v1->f0x8_8 = a2;
    v1->f0x9_8 = a3;
    v1->vt = ((struct class_1466d0d10_vtbl *)((void *)&g_1466d0d10));
    return v1;
}

struct class_1466d0d10 *sub_144211bd0(void *a1, uint8_t a2, uint8_t a3)
{
    struct class_1466d0d10 *v1;

    v1 = (struct class_1466d0d10 *)sub_14031eea0(((struct s_140003fc0_0 *)(((char *)(a1)) + 2952)));
    v1->f0x8_8 = a2;
    v1->f0x9_8 = a3;
    v1->vt = ((struct class_1466d0d10_vtbl *)((void *)&g_1466d0d10));
    return v1;
}

struct class_1466d0d10 *sub_144211c00(void *a1, uint8_t a2, uint8_t a3)
{
    struct class_1466d0d10 *v1;

    v1 = (struct class_1466d0d10 *)sub_14031eea0(((struct s_140003fc0_0 *)(((char *)(a1)) + 2968)));
    v1->f0x8_8 = a2;
    v1->f0x9_8 = a3;
    v1->vt = ((struct class_1466d0d10_vtbl *)((void *)&g_1466d0d10));
    return v1;
}

struct class_1466d0d10 *sub_144211c30(void *a1, uint8_t a2, uint8_t a3)
{
    struct class_1466d0d10 *v1;

    v1 = (struct class_1466d0d10 *)sub_14031eea0(((struct s_140003fc0_0 *)(((char *)(a1)) + 4480)));
    v1->f0x8_8 = a2;
    v1->f0x9_8 = a3;
    v1->vt = ((struct class_1466d0d10_vtbl *)((void *)&g_1466d0d10));
    return v1;
}

struct class_1466d0d10 *sub_144211c60(void *a1, uint8_t a2, uint8_t a3)
{
    struct class_1466d0d10 *v1;

    v1 = (struct class_1466d0d10 *)sub_14031eea0(((struct s_140003fc0_0 *)(((char *)(a1)) + 4704)));
    v1->f0x8_8 = a2;
    v1->f0x9_8 = a3;
    v1->vt = ((struct class_1466d0d10_vtbl *)((void *)&g_1466d0d10));
    return v1;
}

struct class_1466d0d10 *sub_144211c90(void *a1, uint8_t a2, uint8_t a3)
{
    struct class_1466d0d10 *v1;

    v1 = (struct class_1466d0d10 *)sub_14031eea0(((struct s_140003fc0_0 *)(((char *)(a1)) + 904)));
    v1->f0x8_8 = a2;
    v1->f0x9_8 = a3;
    v1->vt = ((struct class_1466d0d10_vtbl *)((void *)&g_1466d0d10));
    return v1;
}

struct class_1466d0d10 *sub_144211cc0(void *a1, uint8_t a2, uint8_t a3)
{
    struct class_1466d0d10 *v1;

    v1 = (struct class_1466d0d10 *)sub_14031eea0(((struct s_140003fc0_0 *)(((char *)(a1)) + 3664)));
    v1->f0x8_8 = a2;
    v1->f0x9_8 = a3;
    v1->vt = ((struct class_1466d0d10_vtbl *)((void *)&g_1466d0d10));
    return v1;
}

struct class_1466d0d10 *sub_144211cf0(void *a1, uint8_t a2, uint8_t a3)
{
    struct class_1466d0d10 *v1;

    v1 = (struct class_1466d0d10 *)sub_14031eea0(((struct s_140003fc0_0 *)(((char *)(a1)) + 2984)));
    v1->f0x8_8 = a2;
    v1->f0x9_8 = a3;
    v1->vt = ((struct class_1466d0d10_vtbl *)((void *)&g_1466d0d10));
    return v1;
}

struct class_1466d0d10 *sub_144211d20(void *a1, uint8_t a2, uint8_t a3)
{
    struct class_1466d0d10 *v1;

    v1 = (struct class_1466d0d10 *)sub_14031eea0(((struct s_140003fc0_0 *)(((char *)(a1)) + 2376)));
    v1->f0x8_8 = a2;
    v1->f0x9_8 = a3;
    v1->vt = ((struct class_1466d0d10_vtbl *)((void *)&g_1466d0d10));
    return v1;
}

int32_t sub_144211d50(void *a1)
{
    return sub_1416665f0(a1);
}

void class_1465c0b30::sub_144211d60(void *a2)
{
    uint32_t v1;
    void *v2, *v4, *v5;
    uint64_t v3;

    v1 = this->f0xc_32;
    if (v1 == 0) {
        return;
    }
    v2 = (void *)this->f0x10_64;
    v3 = (uint64_t)v1 << 3;
    v4 = ((char *)(v2)) + v3;
    for (;;) {
        v5 = ((char *)(v2)) + 8;
        if (*(uint64_u *)v2 == (uint64_t)a2) break;
        if (v3 == 8) {
            return;
        }
        v2 = v5;
        v3 = v3 - 8;
    }
    memmove(v2, v5, ((uint64_t)(((char *)(v4)) - (uint64_t)v5)));
    this->f0xc_32 = this->f0xc_32 - 1;
    return;
}
