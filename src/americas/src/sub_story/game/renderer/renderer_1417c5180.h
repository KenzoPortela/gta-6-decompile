#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

#define FD_SLOTS_class_1463d7060 \
    fn_t vf0; \
    fn_t vf1; \
    fn_t vf2;
struct class_1463d7060_vtbl { FD_SLOTS_class_1463d7060 } __attribute__((packed));
_Static_assert(sizeof(struct class_1463d7060_vtbl) == 24, "");
#define FD_FIELDS_class_1463d7060 \
    uint32_t f0x8_32; \
    uint64_t f0xc_64; \
    uint32_t f0x14_32;
struct class_1463d7060 { union { struct class_1463d7060_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1463d7060 
#ifdef __cplusplus
struct class_1463d7060 * ctor(); struct s_1417c5180_16 * vf1(uint64_t a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1463d7060) == 24, "");
struct s_1417c5180_16 {
    uint8_t _pad_0x0[136];
    uint64_t f0x88_64;
    uint8_t _pad_0x90[8];
    uint32_t f0x98_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1417c5180_16) == 156, "");

struct class_1463d7060;
struct s_1417c5180_16;


#ifdef __cplusplus
}
#endif
