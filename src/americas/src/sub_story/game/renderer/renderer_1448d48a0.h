#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/physics/physics_1416ac830.h"

#define FD_FIELDS_class_14668ca10 \
    uint8_t _pad_0x8[48]; \
    uint32_t f0x38_32; \
    uint8_t _pad_0x3c[4]; \
    uint64_t f0x40_64; \
    uint32_t f0x48_32; \
    uint8_t _pad_0x4c[4];
struct class_14668ca10 {
    union {
        struct __attribute__((packed)) { union { struct class_14668ca10_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_14668ca10 };
        struct __attribute__((packed)) { uint8_t _at_class_14671b360_base[1]; struct class_14671b360 class_14671b360_base; };
    };
#ifdef __cplusplus
struct class_14668ca10 * ctor();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_14668ca10) == 80, "");

struct class_14668ca10;
struct class_14671b360;

extern const uint8_t g_14668ca10[];

struct class_14668ca10 *sub_1448d48a0(void);
void sub_1448d48d0(uint64_t a1, struct class_14668ca10 *a2);

#ifdef __cplusplus
}
#endif
