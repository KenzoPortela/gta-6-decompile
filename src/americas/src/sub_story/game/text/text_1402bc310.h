#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/renderer/renderer_140180fe0.h"

#define FD_SLOTS_class_146636410 FD_SLOTS_class_146639ac0
struct class_146636410_vtbl { FD_SLOTS_class_146636410 } __attribute__((packed));
_Static_assert(sizeof(struct class_146636410_vtbl) == 8, "");
#define FD_FIELDS_class_146636410 FD_FIELDS_class_146639ac0 \
    uint32_t f0x8_32; \
    uint8_t _pad_0xc[4]; \
    union { uint64_t f0x10_64; struct class_146638538 *f0x10_p; }; \
    uint64_t f0x18_64;  \
    uint64_t f0x20_64;  \
    uint64_t f0x28_64;  \
    uint64_t f0x30_64;  \
    uint64_t f0x38_64;  \
    uint64_t f0x40_64;  \
    uint64_t f0x48_64;  \
    uint64_t f0x50_64;  \
    uint64_t f0x58_64;  \
    uint64_t f0x60_64;  \
    uint64_t f0x68_64; \
    uint8_t f0x70_8; \
    uint8_t _pad_0x71[7]; \
    uint64_t f0x78_64;  \
    uint64_t f0x80_64; \
    uint64_t f0x88_64;
struct class_146636410 { union { struct class_146636410_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_146636410 
#ifdef __cplusplus
struct class_146636410 * ctor(struct class_146636410 *a2, void *a3, struct class_146638538 *a4); struct class_146636410 * ctor_2(); struct class_146636410 * deleting_dtor(uint32_t a2); void dtor();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_146636410) == 144, "");
struct s_1402bc310_0 {
    uint8_t _pad_0x0[24];
    uint64_t f0x18_64;
    uint8_t _pad_0x20[8];
    uint64_t f0x28_64;
    uint32_t f0x30_32;
    uint8_t _pad_0x34[28];
    uint64_t f0x50_64;
    uint8_t _pad_0x58[48];
    uint64_t f0x88_64;
    uint8_t _pad_0x90[21072];
    uint64_t f0x52e0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1402bc310_0) == 21224, "");
struct s_1402bc310_32 {
    uint64_t f0x0_64;
    uint64_t f0x8_64;
    uint8_t _pad_0x10[16];
    uint32_t f0x20_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1402bc310_32) == 36, "");
struct s_1402bc310_33 {
    uint8_t _pad_0x0[40];
    uint64_t f0x28_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1402bc310_33) == 48, "");
struct s_1402bc310_34 {
    uint64_t f0x0_64;
    uint64_t f0x8_64;
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1402bc310_34) == 24, "");
struct s_1402bc310_35 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1402bc310_35) == 16, "");

struct class_146636ac0;

void sub_1402bc310(struct class_146636ac0 *a1);

#ifdef __cplusplus
}
#endif
