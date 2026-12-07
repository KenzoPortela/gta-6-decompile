#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_143740f20_32 s_140001440_32

#define FD_SLOTS_class_1465eede0 \
    fn_t vf0_deleting_dtor; \
    fn_t vf1; \
    fn_t vf2; \
    fn_t vf3; \
    fn_t vf4; \
    fn_t vf5; \
    fn_t vf6; \
    fn_t vf7; \
    fn_t vf8; \
    fn_t vf9; \
    fn_t vf10;
struct class_1465eede0_vtbl { FD_SLOTS_class_1465eede0 } __attribute__((packed));
_Static_assert(sizeof(struct class_1465eede0_vtbl) == 88, "");
#define FD_FIELDS_class_1465eede0 \
    union { \
        struct __attribute__((packed)) { \
            uint32_t f0x8_32; \
            uint8_t f0xc_8; \
            uint8_t _pad_0xd[3]; \
            uint64_t f0x10_64;  \
            uint16_t f0x18_16; \
            uint16_t f0x1a_16; \
            uint8_t _pad_0x1c[4]; \
        }; \
        struct __attribute__((packed)) { \
            uint8_t _pad1_0x8[16]; \
            uint32_t f0x18_32; \
        }; \
    };
struct class_1465eede0 { union { struct class_1465eede0_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1465eede0 
#ifdef __cplusplus
int8_t vf4(struct s_14004dc20_0 *a2); struct class_1465eede0 * deleting_dtor(uint32_t a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1465eede0) == 32, "");
struct s_143740f20_33 {
    uint64_t f0x0_64;
    uint8_t _pad_0x8[20];
    uint32_t f0x1c_32;
    uint64_t f0x20_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_143740f20_33) == 40, "");
struct s_143740f20_34 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
    uint8_t _pad_0x18[228];
    uint8_t f0xfc_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_143740f20_34) == 253, "");

struct class_1465eede0;
struct s_14004dc20_0;


#ifdef __cplusplus
}
#endif
