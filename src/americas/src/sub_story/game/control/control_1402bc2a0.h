#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/camera/camera_14001cc30.h"

#define FD_SLOTS_class_14663d2d0 FD_SLOTS_class_146635100
struct class_14663d2d0_vtbl { FD_SLOTS_class_14663d2d0 } __attribute__((packed));
_Static_assert(sizeof(struct class_14663d2d0_vtbl) == 1008, "");
#define FD_FIELDS_class_14663d2d0 FD_FIELDS_class_146635100 \
    uint8_t _pad_0x110[8]; \
    uint32_t f0x118_32; \
    uint32_t f0x11c_32; \
    uint64_t f0x120_64; \
    uint32_t f0x128_32; \
    uint8_t _pad_0x12c[12]; \
    uint8_t f0x138_8; \
    uint8_t _pad_0x139[15]; \
    uint64_t f0x148_64;  \
    uint8_t _pad_0x150[8]; \
    uint64_t f0x158_64;
struct class_14663d2d0 {
    union {
        struct __attribute__((packed)) { union { struct class_14663d2d0_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_14663d2d0 };
        struct __attribute__((packed)) { uint8_t _at_class_14663d150_base[272]; struct class_14663d150 class_14663d150_base; };
    };
#ifdef __cplusplus
struct class_14663d2d0 * ctor(void *a2, struct class_146568df0 *a3, uint32_t a4); struct class_14663d2d0 * deleting_dtor(uint32_t a2); void dtor();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_14663d2d0) == 352, "");
#define s_1402bc2a0_0 class_146636ac0
#define s_1402bc2a0_32 class_14663d2d0

struct class_146636ac0;

void sub_1402bc2a0(struct class_146636ac0 *a1);

#ifdef __cplusplus
}
#endif
