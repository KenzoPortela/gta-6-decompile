#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/camera/camera_140a53090.h"
#include "americas/src/sub_story/game/system/system_140018bd0.h"
#include "americas/src/sub_story/game/physics/physics_140066af0.h"
#include "americas/src/sub_story/game/camera/camera_1401379f0.h"
#include "americas/src/sub_story/game/streaming/streaming_140462620.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/camera/camera_1452bc090.h"

void sub_140a53090(struct s_140a530b0_0 *a1, uint32_t a2)
{
    if (a1 != NULL) {
        sub_140a530b0(a1, a2); return;
    }
    return;
}

void sub_140a530a0(struct s_140a53190_0 *a1, uint32_t a2)
{
    if (a1 != NULL) {
        sub_140a53190(a1, a2); return;
    }
    return;
}

void sub_140a530b0(struct s_140a530b0_0 *a1, uint64_t a2)
{
    struct class_14633ab30 *v1, *v2;
    uint64_t v3;
    uint32_t v4;

    v1 = (struct class_14633ab30 *)a1->f0x1f8_64;
    if (__builtin_expect(!!(v1 == NULL), 0)) {
        v2 = (struct class_14633ab30 *)sub_1401379f0(128);
        ((struct class_14633ab30 *)(v2))->ctor();
        a1->f0x1f8_64 = (uint64_t)v2;
        sub_1452bc090(((struct class_14633aab0 *)(a1)), ((struct class_14633ab10 *)(v2)));
        v3 = a1->f0x1f8_64 + 8;
        v4 = atomic_add32(v3, 1);
        v1 = (struct class_14633ab30 *)a1->f0x1f8_64;
        a2 = (uint32_t)a2;
    }
    sub_140a53120(v1, a2); return;
}

void sub_140a53120(struct s_140a53120_0 *a1, uint32_t a2)
{
    uint32_t v1, v3;
    void *v2;
    uint64_t v4;

    v1 = a2 + a1->f0x54_32;
    if (v1 <= a1->f0x50_32) {
        return;
    }
    v2 = (void *)sub_144d9c140(8, ((uint64_t)v1 << 4) + ((uint64_t)v1 << 5));
    v3 = a1->f0x54_32;
    if (v3 != 0) {
        memcpy(v2, ((void *)(a1->f0x58_64)), ((uint64_t)v3 << 4) + ((uint64_t)v3 << 5));
    }
    v4 = a1->f0x58_64;
    if (v4 != 0) {
        sub_144d9c130(v4);
    }
    a1->f0x58_64 = (uint64_t)v2;
    a1->f0x50_32 = v1;
    return;
}

void sub_140a53190(struct s_140a53190_0 *a1, uint32_t a2)
{
    struct class_14633ab30 *v1, *v2;
    uint64_t v3;
    uint32_t v4;

    v1 = (struct class_14633ab30 *)a1->f0x1f8_64;
    if (v1 == NULL) {
        v2 = (struct class_14633ab30 *)sub_1401379f0(128);
        ((struct class_14633ab30 *)(v2))->ctor();
        a1->f0x1f8_64 = (uint64_t)v2;
        sub_1452bc090(((struct class_14633aab0 *)(a1)), ((struct class_14633ab10 *)(v2)));
        v3 = a1->f0x1f8_64 + 8;
        v4 = atomic_add32(v3, 1);
        v1 = (struct class_14633ab30 *)a1->f0x1f8_64;
    }
    sub_140a531f0(v1, a2); return;
}

void sub_140a531f0(struct class_14633ab30 *a1, uint32_t a2)
{
    uint32_t v1, v3;
    void *v2;
    uint64_t v4;

    v1 = a2 + a1->f0x24_32;
    if (v1 <= a1->f0x20_32) {
        return;
    }
    v2 = (void *)sub_144d9c140(8, ((uint64_t)v1 << 4) + ((uint64_t)v1 << 5));
    v3 = a1->f0x24_32;
    if (v3 != 0) {
        memcpy(v2, ((void *)(a1->f0x28_64)), ((uint64_t)v3 << 4) + ((uint64_t)v3 << 5));
    }
    v4 = a1->f0x28_64;
    if (v4 != 0) {
        sub_144d9c130(v4);
    }
    a1->f0x28_64 = (uint64_t)v2;
    a1->f0x20_32 = v1;
    return;
}
