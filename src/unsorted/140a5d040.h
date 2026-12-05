#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_140a5d040_1 s_140a5cf70_1
#define s_140a5d040_32 s_140001440_34
#define s_140a5d040_34 s_140086830_43
#define s_140a5d040_35 s_140002320_36

struct s_140a5d040_0 {
    union {
        struct __attribute__((packed)) {
            uint8_t f0x0_8;
            uint8_t _pad_0x1[7];
            uint64_t f0x8_64;
            uint16_t f0x10_16;
            uint16_t f0x12_16;
            uint8_t _pad_0x14[4];
            uint32_t f0x18_32;
            uint32_t f0x1c_32;
            uint32_t f0x20_32;
            uint32_t f0x24_32;
            uint32_t f0x28_32;
            uint8_t f0x2c_8;
            uint8_t f0x2d_8;
            uint8_t _pad_0x2e[2];
            uint32_t f0x30_32;
            uint8_t _pad_0x34[4];
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[16];
            uint32_t f0x10_32;
            uint8_t _pad1_0x14[28];
            uint64_t f0x30_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140a5d040_0) == 56, "");
struct s_140a5d040_33 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140a5d040_33) == 16, "");

struct s_140a5d040_0;
struct s_140a5cf70_1;

uint64_t sub_140a5d040(struct s_140a5d040_0 *a1, struct s_140a5d040_1 *a2, uint64_t a3);

#ifdef __cplusplus
}
#endif
