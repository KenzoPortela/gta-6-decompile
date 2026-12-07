#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1419b0250_32 s_1400535c0_34

#define FD_SLOTS_class_146384d80 \
    fn_t vf0_deleting_dtor;
struct class_146384d80_vtbl { FD_SLOTS_class_146384d80 } __attribute__((packed));
_Static_assert(sizeof(struct class_146384d80_vtbl) == 8, "");
#define FD_FIELDS_class_146384d80 \
    uint32_t f0x8_32; \
    uint8_t _pad_0xc[4]; \
    uint64_t f0x10_64;  \
    uint32_t f0x18_32; \
    uint8_t _pad_0x1c[4]; \
    uint32_t f0x20_32; \
    uint32_t f0x24_32; \
    uint64_t f0x28_64;  \
    uint64_t f0x30_64;
struct class_146384d80 { union { struct class_146384d80_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_146384d80 
#ifdef __cplusplus
struct class_146384d80 * ctor(struct class_146384d80 *a2); struct class_146384d80 * ctor_2(struct s_1400016d0_33 *a2); struct class_146384d80 * deleting_dtor(uint32_t a2); void dtor();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_146384d80) == 56, "");
struct s_1419b0390_32 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1419b0390_32) == 16, "");
#define s_1419b0390_1 class_146384d80

struct class_146384d80;

extern const uint8_t g_146384d80[];
extern uint8_t g_14a01e7f8[];

void sub_1419b0250(uint32_t a1);

#ifdef __cplusplus
}
#endif
