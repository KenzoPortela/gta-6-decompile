#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_140d2ff80_0 s_1400016d0_33

#define FD_SLOTS_class_1465ca200 \
    fn_t vf0; \
    fn_t vf1; \
    fn_t vf2; \
    fn_t vf3; \
    fn_t vf4; \
    fn_t vf5; \
    fn_t vf6;
struct class_1465ca200_vtbl { FD_SLOTS_class_1465ca200 } __attribute__((packed));
_Static_assert(sizeof(struct class_1465ca200_vtbl) == 56, "");
#define FD_FIELDS_class_1465ca200 \
    union { \
        struct __attribute__((packed)) { \
            uint32_t f0x8_32; \
            uint8_t _pad_0xc[4]; \
            uint8_t f0x10_8; \
            uint8_t f0x11_8; \
            uint8_t f0x12_8; \
            uint8_t f0x13_8; \
            uint8_t _pad_0x14[4]; \
        }; \
        struct __attribute__((packed)) { \
            uint8_t _pad1_0x8[8]; \
            uint32_t f0x10_32; \
        }; \
    };
struct class_1465ca200 { union { struct class_1465ca200_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1465ca200 
#ifdef __cplusplus
struct class_1465ca200 * ctor(); struct s_1400016d0_33 * vf1(struct s_14004dc20_0 *a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1465ca200) == 24, "");

struct class_1465ca200;
struct s_14004dc20_0;
struct s_1400016d0_33;


#ifdef __cplusplus
}
#endif
