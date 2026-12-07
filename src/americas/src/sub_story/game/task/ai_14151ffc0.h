#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_14151ffc0_1 s_1400016d0_33
#define s_14151ffc0_32 s_1407f26e0_32
#define s_14151ffc0_39 s_1401d94c0_38

#define FD_SLOTS_class_14665a270 \
    fn_t vf0; \
    fn_t vf1; \
    fn_t vf2; \
    fn_t vf3; \
    fn_t vf4; \
    fn_t vf5;
struct class_14665a270_vtbl { FD_SLOTS_class_14665a270 } __attribute__((packed));
_Static_assert(sizeof(struct class_14665a270_vtbl) == 48, "");
#define FD_FIELDS_class_14665a270 \
    union { \
        struct __attribute__((packed)) { \
            uint8_t _pad_0x8[12]; \
            uint32_t f0x14_32; \
            uint32_t f0x18_32; \
            uint8_t _pad_0x1c[4]; \
            uint8_t f0x20_8; \
            uint8_t _pad_0x21[7]; \
            uint64_t f0x28_64;  \
            uint16_t f0x30_16; \
            uint8_t _pad_0x32[18]; \
            uint32_t f0x44_32; \
            uint32_t f0x48_32; \
            uint16_t f0x4c_16; \
            uint8_t _pad_0x4e[2]; \
            uint64_t f0x50_64;  \
            uint16_t f0x58_16; \
            uint8_t _pad_0x5a[18]; \
            uint64_t f0x6c_64; \
            uint16_t f0x74_16; \
            uint8_t _pad_0x76[2]; \
            uint64_t f0x78_64;  \
            uint16_t f0x80_16; \
            uint8_t _pad_0x82[18]; \
            uint32_t f0x94_32; \
            uint32_t f0x98_32; \
            uint16_t f0x9c_16; \
            uint8_t _pad_0x9e[2]; \
            uint64_t f0xa0_64;  \
            uint16_t f0xa8_16; \
            uint8_t _pad_0xaa[18]; \
            uint32_t f0xbc_32; \
            uint32_t f0xc0_32; \
            uint16_t f0xc4_16; \
            uint8_t _pad_0xc6[2]; \
            uint32_t f0xc8_32; \
            uint8_t f0xcc_8; \
            uint8_t _pad_0xcd[3]; \
        }; \
        struct __attribute__((packed)) { \
            uint8_t _pad1_0x8[60]; \
            uint64_t f0x44_64; \
            uint8_t _pad1_0x4c[72]; \
            uint64_t f0x94_64; \
            uint8_t _pad1_0x9c[32]; \
            uint64_t f0xbc_64; \
            uint8_t _pad1_0xc4[4]; \
            uint64_t f0xc8_64; \
        }; \
    };
struct class_14665a270 { union { struct class_14665a270_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_14665a270 
#ifdef __cplusplus
struct class_14665a270 * ctor(); uint64_t vf3(void *a2); void vf4();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_14665a270) == 208, "");
struct s_14151ffc0_33 {
    uint8_t _pad_0x0[104];
    uint32_t f0x68_32;
    uint8_t _pad_0x6c[1533];
    uint8_t f0x669_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14151ffc0_33) == 1642, "");
struct s_14151ffc0_34 {
    union {
        struct __attribute__((packed)) {
            uint8_t _pad_0x0[16];
            uint32_t f0x10_32;
            uint8_t _pad_0x14[4];
            uint64_t f0x18_64;
            uint8_t _pad_0x20[8];
            uint64_t f0x28_64;
            uint64_t f0x30_64;
            uint8_t _pad_0x38[1585];
            uint8_t f0x669_8;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[18];
            uint8_t f0x12_8;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_14151ffc0_34) == 1642, "");
struct s_14151ffc0_35 {
    union {
        struct __attribute__((packed)) {
            uint8_t _pad_0x0[16];
            uint32_t f0x10_32;
            uint8_t _pad_0x14[4];
            uint64_t f0x18_64;
            uint8_t _pad_0x20[8];
            uint64_t f0x28_64;
            uint64_t f0x30_64;
            uint8_t _pad_0x38[2288];
            uint64_t f0x928_64;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[18];
            uint8_t f0x12_8;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_14151ffc0_35) == 2352, "");
struct s_14151ffc0_36 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint8_t _pad_0x10[24];
    uint64_t f0x28_64;
    uint8_t _pad_0x30[2296];
    uint64_t f0x928_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14151ffc0_36) == 2352, "");
struct s_14151ffc0_38 {
    uint8_t _pad_0x0[8];
    uint8_t f0x8_8;
    uint8_t _pad_0x9[3];
    uint32_t f0xc_32;
    uint8_t _pad_0x10[1036];
    uint8_t f0x41c_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14151ffc0_38) == 1053, "");
#define s_14151ffc0_37 class_1463e5de0
#define s_14151ffc0_0 class_14653e240

struct class_14653e240;
struct s_1400016d0_33;

extern uint64_t g_146c50e50;

void sub_14151ffc0(struct class_14653e240 *a1, struct s_14151ffc0_1 *a2);

#ifdef __cplusplus
}
#endif
