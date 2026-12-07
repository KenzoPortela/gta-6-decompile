#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_140a82510_35 s_140a2c2f0_0
#define s_140a82580_0 s_140a2c2f0_0
#define s_140a82510_32 s_140001440_32
#define s_140a82510_34 s_140047d40_32

#define FD_SLOTS_class_14647e710 \
    fn_t vf0; \
    fn_t vf1; \
    fn_t vf2; \
    fn_t vf3; \
    fn_t vf4; \
    fn_t vf5; \
    fn_t vf6;
struct class_14647e710_vtbl { FD_SLOTS_class_14647e710 } __attribute__((packed));
_Static_assert(sizeof(struct class_14647e710_vtbl) == 56, "");
#define FD_FIELDS_class_14647e710 \
    union { \
        struct __attribute__((packed)) { \
            uint32_t f0x8_32; \
            uint8_t _pad_0xc[4]; \
            uint32_t f0x10_32; \
            uint32_t f0x14_32; \
        }; \
        struct __attribute__((packed)) { \
            uint8_t _pad1_0x8[8]; \
            uint64_t f0x10_64; \
        }; \
    };
struct class_14647e710 { union { struct class_14647e710_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_14647e710 
#ifdef __cplusplus
struct class_14647e710 * ctor(); void vf1(struct s_14004dc20_0 *a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_14647e710) == 24, "");
struct s_140a82510_33 {
    uint8_t _pad_0x0[28264];
    uint64_t f0x6e68_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140a82510_33) == 28272, "");

struct class_14647e710;
struct s_14004dc20_0;
struct s_140a2c2f0_0;

void sub_140a82580(struct s_140a82580_0 *a1, uint32_t a2);

#ifdef __cplusplus
}
#endif
