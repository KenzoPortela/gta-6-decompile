#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_140c68490_0 s_1400016d0_33
#define s_140c68490_1 s_140007b80_0

#define FD_SLOTS_class_1465b78e0 \
    fn_t vf0; \
    fn_t vf1; \
    fn_t vf2; \
    fn_t vf3; \
    fn_t vf4; \
    fn_t vf5; \
    fn_t vf6; \
    fn_t vf7; \
    fn_t vf8;
struct class_1465b78e0_vtbl { FD_SLOTS_class_1465b78e0 } __attribute__((packed));
_Static_assert(sizeof(struct class_1465b78e0_vtbl) == 72, "");
#define FD_FIELDS_class_1465b78e0 \
    union { \
        struct __attribute__((packed)) { \
            union { uint64_t f0x8_64; struct class_1466456c0 *f0x8_p; }; \
            uint8_t _pad_0x10[64]; \
            union { uint32_t f0x50_32; float f0x50_f32; }; \
            uint32_t f0x54_32; \
            uint8_t _pad_0x58[8]; \
            uint32_t f0x60_32; \
            uint32_t f0x64_32; \
            uint32_t f0x68_32; \
            uint8_t _pad_0x6c[12]; \
            uint32_t f0x78_32; \
            uint8_t _pad_0x7c[44]; \
            uint32_t f0xa8_32; \
            uint8_t _pad_0xac[52]; \
            uint32_t f0xe0_32; \
            uint8_t f0xe4_8; \
            uint8_t f0xe5_8; \
            uint8_t _pad_0xe6[10]; \
        }; \
        struct __attribute__((packed)) { \
            uint8_t _pad1_0x8[88]; \
            uint64_t f0x60_64; \
            uint8_t _pad1_0x68[124]; \
            uint16_t f0xe4_16; \
        }; \
    };
struct class_1465b78e0 { union { struct class_1465b78e0_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1465b78e0 
#ifdef __cplusplus
struct class_1465b78e0 * ctor(struct class_1466456c0 *a2); void sub_140c68350(void *a2, void *a3); void sub_144219ea0(uint8_t a2, void *a3, void *a4); void vf5();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1465b78e0) == 240, "");
struct s_140c68350_32 {
    uint8_t _pad_0x0[40];
    uint64_t f0x28_64;
    uint8_t _pad_0x30[92];
    uint8_t f0x8c_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140c68350_32) == 141, "");
#define s_140c68350_0 class_1465b78e0

struct class_1465b78e0;
struct s_1400016d0_33;
struct s_140007b80_0;

void sub_140c68490(struct s_140c68490_0 *a1, struct s_140c68490_1 *a2);

#ifdef __cplusplus
}
#endif
