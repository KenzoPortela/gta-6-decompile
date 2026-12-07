#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1417f8b10_1 s_14001cf20_0
#define s_1417f8b10_33 s_1400019e0_34

#define FD_SLOTS_class_1463fecd0 \
    fn_t vf0; \
    fn_t vf1; \
    fn_t vf2; \
    fn_t vf3_deleting_dtor; \
    fn_t vf4; \
    fn_t vf5; \
    fn_t vf6; \
    fn_t vf7; \
    fn_t vf8;
struct class_1463fecd0_vtbl { FD_SLOTS_class_1463fecd0 } __attribute__((packed));
_Static_assert(sizeof(struct class_1463fecd0_vtbl) == 72, "");
#define FD_FIELDS_class_1463fecd0 \
    union { \
        struct __attribute__((packed)) { \
            uint32_t f0x8_32; \
            uint8_t f0xc_8; \
            uint8_t _pad_0xd[3]; \
            uint64_t f0x10_64;  \
            uint16_t f0x18_16; \
            uint16_t f0x1a_16; \
            uint8_t _pad_0x1c[4]; \
            uint64_t f0x20_64;  \
            uint16_t f0x28_16; \
            uint16_t f0x2a_16; \
            uint8_t _pad_0x2c[4]; \
            uint64_t f0x30_64;  \
            uint16_t f0x38_16; \
            uint16_t f0x3a_16; \
            uint8_t _pad_0x3c[4]; \
            uint64_t f0x40_64;  \
            uint16_t f0x48_16; \
            uint16_t f0x4a_16; \
            uint8_t _pad_0x4c[4]; \
            uint64_t f0x50_64;  \
            uint16_t f0x58_16; \
            uint16_t f0x5a_16; \
            uint8_t _pad_0x5c[4]; \
            uint64_t f0x60_64;  \
            uint16_t f0x68_16; \
            uint16_t f0x6a_16; \
            uint8_t _pad_0x6c[20]; \
            uint32_t f0x80_32; \
            uint32_t f0x84_32; \
        }; \
        struct __attribute__((packed)) { \
            uint8_t _pad1_0x8[120]; \
            uint64_t f0x80_64; \
        }; \
    };
struct class_1463fecd0 { union { struct class_1463fecd0_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1463fecd0 
#ifdef __cplusplus
int32_t vf4(struct s_14007cb10_16 *a2); int32_t vf5(struct s_14001cf20_0 *a2); struct class_1463fecd0 * ctor(struct class_1463fecd0 *a2); struct class_1463fecd0 * ctor_2(); struct class_1463fecd0 * deleting_dtor(uint32_t a2); struct class_1463fecd0 * vf6(); void dtor();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1463fecd0) == 136, "");
struct s_1417f8c30_0 {
    union {
        struct __attribute__((packed)) {
            uint32_t f0x0_32;
            uint8_t f0x4_8;
            uint8_t _pad_0x5[3];
            uint64_t f0x8_64;
            uint16_t f0x10_16;
            uint16_t f0x12_16;
            uint8_t _pad_0x14[4];
            uint64_t f0x18_64;
            uint16_t f0x20_16;
            uint16_t f0x22_16;
            uint8_t _pad_0x24[4];
            uint64_t f0x28_64;
            uint16_t f0x30_16;
            uint16_t f0x32_16;
            uint8_t _pad_0x34[4];
            uint64_t f0x38_64;
            uint16_t f0x40_16;
            uint16_t f0x42_16;
            uint8_t _pad_0x44[4];
            uint64_t f0x48_64;
            uint16_t f0x50_16;
            uint16_t f0x52_16;
            uint8_t _pad_0x54[4];
            uint64_t f0x58_64;
            uint16_t f0x60_16;
            uint16_t f0x62_16;
            uint8_t _pad_0x64[20];
            uint32_t f0x78_32;
            uint32_t f0x7c_32;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[16];
            uint32_t f0x10_32;
            uint8_t _pad1_0x14[12];
            uint32_t f0x20_32;
            uint8_t _pad1_0x24[12];
            uint32_t f0x30_32;
            uint8_t _pad1_0x34[12];
            uint32_t f0x40_32;
            uint8_t _pad1_0x44[12];
            uint32_t f0x50_32;
            uint8_t _pad1_0x54[12];
            uint32_t f0x60_32;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1417f8c30_0) == 128, "");
#define s_1417f8c30_1 class_1463fecd0
#define s_1417f8b10_32 class_146628a10

struct class_1463fecd0;
struct s_14001cf20_0;
struct s_1417f8c30_0;

struct s_1417f8c30_0 *sub_1417f8c30(struct s_1417f8c30_0 *a1, struct class_1463fecd0 *a2);

#ifdef __cplusplus
}
#endif
