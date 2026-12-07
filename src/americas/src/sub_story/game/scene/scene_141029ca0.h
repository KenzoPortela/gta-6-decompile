#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

#define FD_SLOTS_class_146335780 \
    fn_t vf0; \
    fn_t vf1;
struct class_146335780_vtbl { FD_SLOTS_class_146335780 } __attribute__((packed));
_Static_assert(sizeof(struct class_146335780_vtbl) == 16, "");
#define FD_FIELDS_class_146335780 \
    uint8_t f0x8_8; \
    uint8_t _pad_0x9[3]; \
    uint64_t f0xc_64; \
    uint32_t f0x14_32;
struct class_146335780 { union { struct class_146335780_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_146335780 
#ifdef __cplusplus
struct class_146335780 * ctor();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_146335780) == 24, "");
struct s_141029cb0_0 {
    uint32_t f0x0_32;
    uint32_t f0x4_32;
    uint8_t _pad_0x8[24];
    uint64_t f0x20_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141029cb0_0) == 40, "");

struct s_141029cb0_0;

void sub_141029ca0(uint64_t a1, struct s_141029cb0_0 *a2);
struct s_141029cb0_0 *sub_141029cb0(struct s_141029cb0_0 *a1);

#ifdef __cplusplus
}
#endif
