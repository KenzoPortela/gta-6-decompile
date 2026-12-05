#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_140549630_0 s_1400016d0_33
#define s_140549630_1 s_140005030_32
#define s_140549630_32 s_140001440_32
#define s_140549630_33 s_140001440_32
#define s_140549630_37 s_1400095a0_32
#define s_140549630_38 s_1402956d0_34
#define s_140549630_39 s_1400262f0_0
#define s_140549630_40 s_1402ca680_0
#define s_140549630_41 s_140001440_32
#define s_140549630_43 s_140066da0_32
#define s_140549c50_0 s_14000bb80_33

#define FD_SLOTS_class_1465450a0 \
    fn_t vf0; \
    fn_t vf1; \
    fn_t vf2; \
    fn_t vf3;
struct class_1465450a0_vtbl { FD_SLOTS_class_1465450a0 } __attribute__((packed));
_Static_assert(sizeof(struct class_1465450a0_vtbl) == 32, "");
#define FD_FIELDS_class_1465450a0 \
    union { \
        struct __attribute__((packed)) { \
            uint64_t f0x8_64; \
            uint8_t f0x10_8; \
            uint8_t _pad_0x11[7]; \
            uint64_t f0x18_64; \
            uint8_t _pad_0x20[8]; \
            uint64_t f0x28_64; \
            uint64_t f0x30_64; \
            uint64_t f0x38_64;  \
            uint8_t _pad_0x40[16]; \
            uint64_t f0x50_64;  \
            uint64_t f0x58_64;  \
            uint8_t _pad_0x60[48]; \
            uint64_t f0x90_64;  \
            uint8_t _pad_0x98[40]; \
            uint32_t f0xc0_32; \
            uint32_t f0xc4_32; \
            uint64_t f0xc8_64;  \
            uint8_t _pad_0xd0[24]; \
            uint32_t f0xe8_32; \
            uint8_t _pad_0xec[4]; \
            uint32_t f0xf0_32; \
            uint32_t f0xf4_32; \
            uint32_t f0xf8_32; \
            uint32_t f0xfc_32; \
            uint8_t _pad_0x100[4]; \
            uint32_t f0x104_32; \
            uint8_t _pad_0x108[4]; \
            uint32_t f0x10c_32; \
            uint8_t _pad_0x110[1008]; \
            uint32_t f0x500_32; \
            uint32_t f0x504_32; \
            uint64_t f0x508_64;  \
            uint64_t f0x510_64; \
            uint8_t _pad_0x518[12]; \
            uint32_t f0x524_32; \
            uint8_t f0x528_8; \
            uint8_t f0x529_8; \
            uint8_t _pad_0x52a[2]; \
            uint32_t f0x52c_32; \
            uint64_t f0x530_64;  \
        }; \
        struct __attribute__((packed)) { \
            uint8_t _pad1_0x8[8]; \
            uint32_t f0x10_32; \
            uint8_t _pad1_0x14[228]; \
            uint64_t f0xf8_64; \
            uint8_t _pad1_0x100[1044]; \
            uint32_t f0x514_32; \
            uint8_t _pad1_0x518[16]; \
            uint16_t f0x528_16; \
        }; \
    };
struct class_1465450a0 { union { struct class_1465450a0_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1465450a0 
#ifdef __cplusplus
struct class_1465450a0 * ctor(); struct class_1465450a0 * vf0(uint32_t a2); void sub_140e7bba0(); void vf1(); void vf2();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1465450a0) == 1336, "");
struct s_140549630_34 {
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
    uint8_t _pad_0x28[292];
    uint8_t f0x14c_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140549630_34) == 333, "");
struct s_140549630_35 {
    uint8_t _pad_0x0[216];
    uint64_t f0xd8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140549630_35) == 224, "");
struct s_140549630_42 {
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
    uint8_t _pad_0x28[292];
    uint8_t f0x14c_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140549630_42) == 333, "");
#define s_140549630_36 class_1465450a0

struct s_1400016d0_33;
struct s_140005030_32;
struct s_14000bb80_33;

void sub_140549630(struct s_140549630_0 *a1, struct s_140549630_1 *a2);
void sub_140549c50(struct s_140549c50_0 *a1, uint64_t a2);

#ifdef __cplusplus
}
#endif
