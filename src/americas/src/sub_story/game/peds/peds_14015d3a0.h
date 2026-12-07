#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_14015d430_33 s_1400016d0_33
#define s_14015d3f0_33 s_140151770_33
#define s_14015d3a0_0 s_1401516f0_0
#define s_14015d3f0_34 s_14001b020_1
#define s_14015d430_32 s_140031a00_38
#define s_14015d430_34 s_140150220_32

#define FD_SLOTS_class_1465a8e40 \
    fn_t vf0; \
    fn_t vf1; \
    fn_t vf2; \
    fn_t vf3;
struct class_1465a8e40_vtbl { FD_SLOTS_class_1465a8e40 } __attribute__((packed));
_Static_assert(sizeof(struct class_1465a8e40_vtbl) == 32, "");
#define FD_FIELDS_class_1465a8e40 \
    union { \
        struct __attribute__((packed)) { \
            uint64_t f0x8_64; \
            uint32_t f0x10_32; \
            uint8_t _pad_0x14[4]; \
            uint32_t f0x18_32; \
            uint8_t _pad_0x1c[4]; \
            uint64_t f0x20_64;  \
            uint8_t _pad_0x28[16]; \
            uint32_t f0x38_32; \
            uint8_t _pad_0x3c[4]; \
            uint64_t f0x40_64;  \
            uint8_t _pad_0x48[8]; \
            uint64_t f0x50_64; \
            uint32_t f0x58_32; \
            uint8_t _pad_0x5c[16]; \
            uint32_t f0x6c_32; \
            uint8_t f0x70_8; \
            uint8_t _pad_0x71[7]; \
            uint8_t f0x78_8; \
            uint8_t _pad_0x79[23]; \
            uint8_t f0x90_8; \
            uint8_t _pad_0x91[15]; \
            uint8_t f0xa0_8; \
            uint8_t _pad_0xa1[15]; \
            uint32_t f0xb0_32; \
            uint16_t f0xb4_16; \
            uint8_t f0xb6_8; \
            uint8_t _pad_0xb7[1]; \
            uint32_t f0xb8_32; \
            uint8_t _pad_0xbc[132]; \
            uint8_t f0x140_8; \
            uint8_t _pad_0x141[15]; \
            uint64_t f0x150_64; \
            uint64_t f0x158_64; \
            uint8_t _pad_0x160[48]; \
            uint8_t f0x190_8; \
            uint8_t _pad_0x191[47]; \
            uint8_t f0x1c0_8; \
            uint8_t f0x1c1_8; \
            uint8_t _pad_0x1c2[6]; \
            uint32_t f0x1c8_32; \
            uint8_t _pad_0x1cc[4]; \
            uint64_t f0x1d0_64; \
            uint8_t f0x1d8_8; \
            uint8_t f0x1d9_8; \
            uint8_t _pad_0x1da[1]; \
            uint8_t f0x1db_8; \
        }; \
        struct __attribute__((packed)) { \
            uint8_t _pad1_0x8[173]; \
            uint8_t f0xb5_8; \
            uint8_t _pad1_0xb6[283]; \
            uint64_t f0x1d1_64; \
            uint16_t f0x1d9_16; \
        }; \
    };
struct class_1465a8e40 { union { struct class_1465a8e40_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1465a8e40 
#ifdef __cplusplus
int32_t vf2(); struct class_1465a8e40 * ctor(uint64_t a2); struct class_1465a8e40 * vf0(uint32_t a2); uint64_t vf1();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1465a8e40) == 476, "");
struct s_14015d3f0_0 {
    uint8_t _pad_0x0[4];
    uint32_t f0x4_32;
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14015d3f0_0) == 16, "");
struct s_14015d3f0_32 {
    uint8_t _pad_0x0[496];
    uint64_t f0x1f0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14015d3f0_32) == 504, "");
struct s_14015d430_35 {
    uint8_t _pad_0x0[72];
    uint64_t f0x48_64;
    uint8_t _pad_0x50[1];
    uint8_t f0x51_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14015d430_35) == 82, "");
#define s_14015d3a0_1 class_1465a8e40

struct class_1465a8e40;
struct s_1401516f0_0;
#define s_14015d3a0_1 class_1465a8e40
struct class_1465a8e40;
struct s_14015d3f0_0;

int32_t sub_14015d3a0(struct s_14015d3a0_0 *a1, struct s_14015d3a0_1 *a2);
void sub_14015d3f0(struct s_14015d3f0_0 *a1, uint64_t a2);

#ifdef __cplusplus
}
#endif
