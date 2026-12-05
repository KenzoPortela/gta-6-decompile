#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_140c12590_0 s_140c12500_0

#define FD_SLOTS_class_146207e90 \
    fn_t vf0_deleting_dtor; \
    fn_t vf1; \
    fn_t vf2; \
    fn_t vf3;
struct class_146207e90_vtbl { FD_SLOTS_class_146207e90 } __attribute__((packed));
_Static_assert(sizeof(struct class_146207e90_vtbl) == 32, "");
#define FD_FIELDS_class_146207e90 \
    union { \
        struct __attribute__((packed)) { \
            uint32_t f0x8_32; \
            uint8_t f0xc_8; \
            uint8_t _pad_0xd[3]; \
            uint64_t f0x10_64; \
            uint64_t f0x18_64; \
            uint64_t f0x20_64; \
            uint8_t f0x28_8; \
            uint8_t _pad_0x29[7]; \
            uint64_t f0x30_64;  \
            uint16_t f0x38_16; \
            uint16_t f0x3a_16; \
            uint8_t _pad_0x3c[4]; \
            uint64_t f0x40_64;  \
            uint16_t f0x48_16; \
            uint16_t f0x4a_16; \
            uint8_t _pad_0x4c[36]; \
            uint32_t f0x70_32; \
            uint32_t f0x74_32; \
            uint8_t _pad_0x78[8]; \
        }; \
        struct __attribute__((packed)) { \
            uint8_t _pad1_0x8[32]; \
            uint32_t f0x28_32; \
            uint8_t _pad1_0x2c[12]; \
            uint32_t f0x38_32; \
            uint8_t _pad1_0x3c[12]; \
            uint32_t f0x48_32; \
            uint8_t _pad1_0x4c[36]; \
            uint64_t f0x70_64; \
        }; \
        struct __attribute__((packed)) { \
            uint8_t _pad2_0x8[32]; \
            uint64_t f0x28_64; \
        }; \
    };
struct class_146207e90 { union { struct class_146207e90_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_146207e90 
#ifdef __cplusplus
int8_t sub_141118af0(); struct class_146207e90 * deleting_dtor(uint32_t a2); uint64_t vf3(); void sub_140c12350(struct s_140c12500_0 *a2, void *a3, uint8_t a4); void vf2();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_146207e90) == 128, "");
struct s_140c12500_0 {
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
    uint8_t _pad_0x28[232];
    uint64_t f0x110_64;
    uint8_t _pad_0x118[8];
    uint64_t f0x120_64;
    uint16_t f0x128_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140c12500_0) == 298, "");
#define s_140c12350_0 class_146207e90

struct class_146207e90;
struct s_140c12500_0;
struct s_140c12500_0;

void sub_140c12500(struct s_140c12500_0 *a1, uint64_t a2, void *a3, uint8_t a4);
void sub_140c12590(struct s_140c12590_0 *a1, void *a2, void *a3, uint8_t a4);

#ifdef __cplusplus
}
#endif
