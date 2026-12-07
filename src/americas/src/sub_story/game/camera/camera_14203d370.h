#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_14203d370_32 s_140001440_32

#define FD_SLOTS_class_14647c350 \
    fn_t vf0; \
    fn_t vf1; \
    fn_t vf2; \
    fn_t vf3; \
    fn_t vf4; \
    fn_t vf5; \
    fn_t vf6;
struct class_14647c350_vtbl { FD_SLOTS_class_14647c350 } __attribute__((packed));
_Static_assert(sizeof(struct class_14647c350_vtbl) == 56, "");
#define FD_FIELDS_class_14647c350 \
    union { \
        struct __attribute__((packed)) { \
            uint32_t f0x8_32; \
            uint8_t _pad_0xc[4]; \
            uint32_t f0x10_32; \
            uint32_t f0x14_32; \
            uint8_t f0x18_8; \
            uint8_t _pad_0x19[7]; \
        }; \
        struct __attribute__((packed)) { \
            uint8_t _pad1_0x8[8]; \
            uint64_t f0x10_64; \
        }; \
    };
struct class_14647c350 { union { struct class_14647c350_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_14647c350 
#ifdef __cplusplus
struct class_14647c350 * ctor(); uint64_t vf1(struct s_14004dc20_0 *a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_14647c350) == 32, "");
struct s_14203d370_33 {
    uint8_t _pad_0x0[24];
    uint64_t f0x18_64;
    uint8_t _pad_0x20[8];
    uint64_t f0x28_64;
    uint64_t f0x30_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14203d370_33) == 56, "");

struct class_14647c350;
struct s_14004dc20_0;


#ifdef __cplusplus
}
#endif
