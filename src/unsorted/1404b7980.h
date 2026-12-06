#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1404b7980_34 s_1400016d0_32
#define s_1404b7980_35 s_140001440_32

#define FD_SLOTS_class_1465b7aa0 \
    fn_t vf0; \
    fn_t vf1; \
    fn_t vf2; \
    fn_t vf3; \
    fn_t vf4; \
    fn_t vf5; \
    fn_t vf6; \
    fn_t vf7; \
    fn_t vf8;
struct class_1465b7aa0_vtbl { FD_SLOTS_class_1465b7aa0 } __attribute__((packed));
_Static_assert(sizeof(struct class_1465b7aa0_vtbl) == 72, "");
#define FD_FIELDS_class_1465b7aa0 \
    union { uint64_t f0x8_64; struct class_146645930 *f0x8_p; }; \
    uint64_t f0x10_64; \
    uint64_t f0x18_64;  \
    uint32_t f0x20_32; \
    uint8_t f0x24_8; \
    uint8_t _pad_0x25[3];
struct class_1465b7aa0 { union { struct class_1465b7aa0_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1465b7aa0 
#ifdef __cplusplus
int32_t vf5(); struct class_1465b7aa0 * ctor(struct class_146645930 *a2); struct class_1465b7aa0 * vf3(uint32_t a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1465b7aa0) == 40, "");
struct s_1404b7980_32 {
    uint8_t _pad_0x0[776];
    uint64_t f0x308_64;
    uint8_t _pad_0x310[10037];
    uint8_t f0x2a45_8;
    uint8_t _pad_0x2a46[230];
    uint16_t f0x2b2c_16;
    uint8_t f0x2b2e_8;
    uint8_t _pad_0x2b2f[41];
    uint16_t f0x2b58_16;
    uint8_t f0x2b5a_8;
    uint8_t _pad_0x2b5b[353];
    uint16_t f0x2cbc_16;
    uint8_t f0x2cbe_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1404b7980_32) == 11455, "");
struct s_1404b7980_33 {
    uint8_t _pad_0x0[32];
    uint32_t f0x20_32;
    uint32_t f0x24_32;
    union { uint32_t f0x28_32; float f0x28_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1404b7980_33) == 44, "");

struct class_1465b7aa0;


#ifdef __cplusplus
}
#endif
