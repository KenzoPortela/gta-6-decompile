#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1402191e0_0 s_14004d4a0_0

#define FD_SLOTS_class_1463775d0 \
    fn_t vf0; \
    fn_t vf1; \
    fn_t vf2; \
    fn_t vf3; \
    fn_t vf4;
struct class_1463775d0_vtbl { FD_SLOTS_class_1463775d0 } __attribute__((packed));
_Static_assert(sizeof(struct class_1463775d0_vtbl) == 40, "");
#define FD_FIELDS_class_1463775d0 \
    union { \
        struct __attribute__((packed)) { \
            uint64_t f0x8_64; \
            union { uint64_t f0x10_64; struct class_1463775d0 *f0x10_p; }; \
            uint8_t _pad_0x18[24]; \
            uint64_t f0x30_64;  \
            uint8_t _pad_0x38[256]; \
            uint32_t f0x138_32; \
            uint32_t f0x13c_32; \
            uint8_t _pad_0x140[16]; \
            uint32_t f0x150_32; \
            uint8_t _pad_0x154[4]; \
            uint32_t f0x158_32; \
            uint8_t _pad_0x15c[20]; \
            uint32_t f0x170_32; \
            uint8_t _pad_0x174[4]; \
            uint32_t f0x178_32; \
            uint8_t _pad_0x17c[20]; \
            uint32_t f0x190_32; \
            uint8_t _pad_0x194[4]; \
            uint8_t f0x198_8; \
            uint8_t _pad_0x199[7]; \
            uint32_t f0x1a0_32; \
            uint32_t f0x1a4_32; \
            uint64_t f0x1a8_64; \
            uint8_t _pad_0x1b0[8]; \
            uint32_t f0x1b8_32; \
            uint8_t _pad_0x1bc[20]; \
            uint32_t f0x1d0_32; \
            uint8_t _pad_0x1d4[76]; \
            uint8_t f0x220_8; \
            uint8_t _pad_0x221[23]; \
            uint8_t f0x238_8; \
            uint8_t _pad_0x239[11]; \
            uint32_t f0x244_32; \
            uint64_t f0x248_64; \
            uint64_t f0x250_64; \
            uint8_t _pad_0x258[4]; \
            uint32_t f0x25c_32; \
            uint32_t f0x260_32; \
            uint8_t _pad_0x264[32]; \
            uint8_t f0x284_8; \
            uint16_t f0x285_16; \
            uint8_t _pad_0x287[6]; \
            uint8_t f0x28d_8; \
            uint8_t f0x28e_8; \
            uint8_t f0x28f_8; \
            uint8_t _pad_0x290[24]; \
            uint32_t f0x2a8_32; \
            uint8_t _pad_0x2ac[20]; \
            uint32_t f0x2c0_32; \
            uint8_t _pad_0x2c4[4]; \
            uint32_t f0x2c8_32; \
            uint8_t _pad_0x2cc[24]; \
            uint64_t f0x2e4_64; \
            uint8_t _pad_0x2ec[4]; \
            uint64_t f0x2f0_64;  \
            uint8_t _pad_0x2f8[8]; \
            uint32_t f0x300_32; \
            uint32_t f0x304_32; \
            uint64_t f0x308_64; \
            uint8_t _pad_0x310[4]; \
            uint32_t f0x314_32; \
            uint8_t _pad_0x318[24]; \
            uint32_t f0x330_32; \
            uint32_t f0x334_32; \
            uint64_t f0x338_64; \
            uint32_t f0x340_32; \
            uint8_t f0x344_8; \
        }; \
        struct __attribute__((packed)) { \
            uint8_t _pad1_0x8[736]; \
            uint32_t f0x2e8_32; \
        }; \
    };
struct class_1463775d0 { union { struct class_1463775d0_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1463775d0 
#ifdef __cplusplus
struct class_1463775d0 * ctor(); struct class_1463775d0 * sub_145a860f0(void *a2); struct class_1463775d0 * vf0(uint32_t a2); void vf4();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1463775d0) == 837, "");
#define s_14120a3c0_0 class_1463775d0

struct s_14004d4a0_0;
#define s_14120a3c0_0 class_1463775d0
struct class_1463775d0;

void sub_14120a3c0(struct s_14120a3c0_0 *a1);
void sub_14120a4c0(struct s_1402191e0_0 *a1);

#ifdef __cplusplus
}
#endif
