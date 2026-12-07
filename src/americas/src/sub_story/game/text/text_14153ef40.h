#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_14153ef40_32 s_1406f8640_32
#define s_14153ef40_33 s_1406f8640_33

#define FD_SLOTS_class_14659db30 \
    fn_t vf0; \
    fn_t vf1; \
    fn_t vf2; \
    fn_t vf3;
struct class_14659db30_vtbl { FD_SLOTS_class_14659db30 } __attribute__((packed));
_Static_assert(sizeof(struct class_14659db30_vtbl) == 32, "");
#define FD_FIELDS_class_14659db30 \
    uint8_t _pad_0x8[8]; \
    uint64_t f0x10_64;  \
    uint32_t f0x18_32; \
    uint8_t _pad_0x1c[20]; \
    uint64_t f0x30_64;  \
    uint16_t f0x38_16; \
    uint16_t f0x3a_16;
struct class_14659db30 { union { struct class_14659db30_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_14659db30 
#ifdef __cplusplus
struct class_14659db30 * vf0(uint32_t a2); void vf3(struct s_14153ef40_1 *a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_14659db30) == 60, "");
struct s_14153ef40_1 {
    uint8_t _pad_0x0[8];
    uint32_t f0x8_32;
    uint8_t _pad_0xc[20];
    uint64_t f0x20_64;
    uint16_t f0x28_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14153ef40_1) == 42, "");

struct class_14659db30;
struct s_14153ef40_1;


#ifdef __cplusplus
}
#endif
