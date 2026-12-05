#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_140c8eae0_32 s_140014c20_0

#define FD_SLOTS_class_14671a780 \
    fn_t vf0_deleting_dtor; \
    fn_t vf1; \
    fn_t vf2; \
    fn_t vf3; \
    fn_t vf4;
struct class_14671a780_vtbl { FD_SLOTS_class_14671a780 } __attribute__((packed));
_Static_assert(sizeof(struct class_14671a780_vtbl) == 40, "");
#define FD_FIELDS_class_14671a780 \
    union { \
        struct __attribute__((packed)) { \
            uint8_t _pad_0x8[8]; \
            uint32_t f0x10_32; \
            uint8_t _pad_0x14[4]; \
            uint64_t f0x18_64;  \
            uint32_t f0x20_32; \
            uint8_t _pad_0x24[4]; \
            uint32_t f0x28_32; \
            uint8_t _pad_0x2c[4]; \
            uint32_t f0x30_32; \
            uint8_t _pad_0x34[4]; \
        }; \
        struct __attribute__((packed)) { \
            uint8_t _pad1_0x8[32]; \
            uint64_t f0x28_64; \
        }; \
    };
struct class_14671a780 { union { struct class_14671a780_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_14671a780 
#ifdef __cplusplus
int8_t vf2(struct s_140c8eae0_1 *a2); struct class_14671a780 * ctor(); struct class_14671a780 * deleting_dtor(uint32_t a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_14671a780) == 56, "");
struct s_140c8eae0_1 {
    uint8_t _pad_0x0[24];
    uint64_t f0x18_64;
    uint8_t _pad_0x20[8];
    uint64_t f0x28_64;
    uint8_t _pad_0x30[5];
    uint8_t f0x35_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140c8eae0_1) == 54, "");
struct s_140c8eba0_0 {
    uint8_t _pad_0x0[60];
    uint32_t f0x3c_32;
    uint8_t _pad_0x40[4];
    uint32_t f0x44_32;
    uint64_t f0x48_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140c8eba0_0) == 80, "");

struct class_14671a780;
struct s_140c8eae0_1;
struct s_140c8eba0_0;

void *sub_140c8eba0(struct s_140c8eba0_0 *a1);

#ifdef __cplusplus
}
#endif
