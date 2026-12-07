#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1412e34e0_0 s_1400ebd90_0
#define s_1412e34e0_32 s_1400ebd90_33
#define s_1412e3040_0 s_140179e90_34
#define s_1412e2e60_0 s_140238170_32
#define s_1412e3040_32 s_140238170_32
#define s_1412e3400_0 s_140238170_38
#define s_1412e3440_32 s_1400095e0_32

#define FD_SLOTS_class_14667be80 \
    fn_t vf0; \
    fn_t vf1; \
    fn_t vf2; \
    fn_t vf3__purecall;
struct class_14667be80_vtbl { FD_SLOTS_class_14667be80 } __attribute__((packed));
_Static_assert(sizeof(struct class_14667be80_vtbl) == 32, "");
#define FD_FIELDS_class_14667be80 \
    union { \
        struct __attribute__((packed)) { \
            uint8_t _pad_0x8[104]; \
            uint8_t f0x70_8; \
            uint8_t _pad_0x71[7]; \
            uint64_t f0x78_64;  \
            uint64_t f0x80_64;  \
            uint64_t f0x88_64;  \
            uint8_t _pad_0x90[4]; \
            uint8_t f0x94_8; \
            uint8_t _pad_0x95[1]; \
            uint16_t f0x96_16; \
            uint16_t f0x98_16; \
            uint8_t _pad_0x9a[38]; \
            uint64_t f0xc0_64; \
            uint64_t f0xc8_64; \
            uint8_t _pad_0xd0[16]; \
            uint64_t f0xe0_64;  \
            uint32_t f0xe8_32; \
            uint8_t f0xec_8; \
            uint8_t _pad_0xed[7]; \
            uint64_t f0xf4_64; \
            uint32_t f0xfc_32; \
            uint16_t f0x100_16; \
            uint8_t _pad_0x102[6]; \
            uint32_t f0x108_32; \
            uint32_t f0x10c_32; \
            uint64_t f0x110_64; \
            uint32_t f0x118_32; \
            uint32_t f0x11c_32; \
            uint64_t f0x120_64;  \
            uint32_t f0x128_32; \
            uint32_t f0x12c_32; \
            uint64_t f0x130_64;  \
            uint32_t f0x138_32; \
            uint32_t f0x13c_32; \
            uint64_t f0x140_64;  \
            uint32_t f0x148_32; \
            uint32_t f0x14c_32; \
            uint64_t f0x150_64;  \
            uint32_t f0x158_32; \
            uint32_t f0x15c_32; \
            uint64_t f0x160_64;  \
            uint32_t f0x168_32; \
            uint32_t f0x16c_32; \
            uint64_t f0x170_64; \
            uint32_t f0x178_32; \
            uint32_t f0x17c_32; \
            uint64_t f0x180_64; \
            uint32_t f0x188_32; \
            uint32_t f0x18c_32; \
            uint64_t f0x190_64; \
            uint8_t _pad_0x198[128]; \
            uint64_t f0x218_64; \
            uint8_t _pad_0x220[32]; \
            uint32_t f0x240_32; \
            uint32_t f0x244_32; \
            uint64_t f0x248_64; \
            uint64_t f0x250_64;  \
            uint16_t f0x258_16; \
            uint8_t f0x25a_8; \
            uint8_t _pad_0x25b[37]; \
            uint64_t f0x280_64; \
        }; \
        struct __attribute__((packed)) { \
            uint8_t _pad1_0x8[142]; \
            uint32_t f0x96_32; \
        }; \
    };
struct class_14667be80 { union { struct class_14667be80_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_14667be80 
#ifdef __cplusplus
struct class_14667be80 * ctor_2(); void ctor(); void sub_1412e2e60();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_14667be80) == 648, "");
struct s_1412e3440_0 {
    uint64_t f0x0_64;
    uint64_t f0x8_64;
    uint64_t f0x10_64;
    uint32_t f0x18_32;
    uint8_t _pad_0x1c[4];
    uint64_t f0x20_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1412e3440_0) == 40, "");

struct class_146209280;
struct class_14667be80;
struct s_140179e90_34;
struct s_140238170_38;
struct s_1412e3440_0;
struct s_1400ebd90_0;

extern const uint8_t g_146209280[];
extern const uint8_t g_14667be80[];

void sub_1412e3040(struct s_1412e3040_0 *a1);
void sub_1412e3400(struct s_1412e3400_0 *a1);
void sub_1412e3440(struct s_1412e3440_0 *a1);
void sub_1412e34e0(struct s_1412e34e0_0 *a1);

#ifdef __cplusplus
}
#endif
