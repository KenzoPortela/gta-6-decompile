#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1408064a0_32 s_140001440_32
#define s_1408064a0_33 s_1403c7ca0_33
#define s_1408064a0_34 s_140057970_32

#define FD_SLOTS_class_14647d470 \
    fn_t vf0_deleting_dtor; \
    fn_t vf1; \
    fn_t vf2;
struct class_14647d470_vtbl { FD_SLOTS_class_14647d470 } __attribute__((packed));
_Static_assert(sizeof(struct class_14647d470_vtbl) == 24, "");
#define FD_FIELDS_class_14647d470 \
    union { \
        struct __attribute__((packed)) { \
            uint64_t f0x8_64;  \
            uint8_t f0x10_8; \
            uint8_t _pad_0x11[7]; \
            uint64_t f0x18_64;  \
            uint16_t f0x20_16; \
            uint16_t f0x22_16; \
            uint8_t _pad_0x24[4]; \
        }; \
        struct __attribute__((packed)) { \
            uint8_t _pad1_0x8[24]; \
            uint32_t f0x20_32; \
        }; \
    };
struct class_14647d470 { union { struct class_14647d470_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_14647d470 
#ifdef __cplusplus
struct class_14647d470 * ctor(); struct class_14647d470 * deleting_dtor(uint32_t a2); uint64_t vf1(struct s_1408064a0_1 *a2); void dtor();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_14647d470) == 40, "");
struct s_1408064a0_1 {
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1408064a0_1) == 40, "");

struct class_14647d470;
struct s_1408064a0_1;


#ifdef __cplusplus
}
#endif
