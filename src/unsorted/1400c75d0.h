#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_1400c7610_0 {
    union {
        struct __attribute__((packed)) {
            uint8_t f0x0_8;
            uint8_t _pad_0x1[3];
            uint32_t f0x4_32;
            uint64_t f0x8_64;
            uint8_t _pad_0x10[640];
            uint32_t f0x290_32;
            uint8_t _pad_0x294[652];
            uint32_t f0x520_32;
            uint8_t _pad_0x524[924];
            uint8_t f0x8c0_8;
            uint8_t _pad_0x8c1[403];
            uint8_t f0xa54_8;
            uint8_t _pad_0xa55[3];
            uint64_t f0xa58_64;
            uint32_t f0xa60_32;
            uint64_t f0xa64_64;
            uint64_t f0xa6c_64;
            uint8_t _pad_0xa74[64];
            uint64_t f0xab4_64;
            uint32_t f0xabc_32;
            uint8_t _pad_0xac0[16];
            uint8_t f0xad0_8;
            uint8_t _pad_0xad1[3];
            uint64_t f0xad4_64;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[12];
            uint32_t f0xc_32;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1400c7610_0) == 2780, "");
struct s_1400c7780_0 {
    uint8_t _pad_0x0[52];
    uint32_t f0x34_32;
    uint8_t _pad_0x38[16];
    uint32_t f0x48_32;
    uint32_t f0x4c_32;
    uint8_t _pad_0x50[640];
    uint32_t f0x2d0_32;
    uint8_t _pad_0x2d4[652];
    uint32_t f0x560_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1400c7780_0) == 1380, "");
struct s_1400c7780_32 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1400c7780_32) == 16, "");
struct s_1400c7780_33 {
    uint32_t f0x0_32;
    uint8_t _pad_0x4[4];
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1400c7780_33) == 16, "");

struct s_1400c7610_0;
struct s_1400c7780_0;

extern const uint8_t g_146202ac8[];

void sub_1400c75d0(struct s_1400c7780_0 *a1, void *a2);
void sub_1400c7610(struct s_1400c7610_0 *a1);
void sub_1400c7780(struct s_1400c7780_0 *a1);

#ifdef __cplusplus
}
#endif
