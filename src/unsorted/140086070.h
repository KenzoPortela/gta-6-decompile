#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_140086070_0 s_140007210_32

struct s_140086070_2 {
    union {
        struct __attribute__((packed)) {
            uint64_t f0x0_64;
            uint32_t f0x8_32;
            uint32_t f0xc_32;
            uint32_t f0x10_32;
            uint32_t f0x14_32;
            uint32_t f0x18_32;
            uint32_t f0x1c_32;
            uint8_t _pad_0x20[12];
            uint32_t f0x2c_32;
            uint32_t f0x30_32;
            uint32_t f0x34_32;
            uint64_t f0x38_64;
            uint8_t f0x40_8;
            uint8_t _pad_0x41[7];
            uint32_t f0x48_32;
            uint64_t f0x4c_64;
            uint32_t f0x54_32;
            uint8_t _pad_0x58[52136];
            uint32_t f0xcc00_32;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[48];
            uint64_t f0x30_64;
            uint8_t _pad1_0x38[8];
            uint64_t f0x40_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140086070_2) == 52228, "");
struct s_140086070_32 {
    uint8_t _pad_0x0[288];
    uint8_t f0x120_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140086070_32) == 289, "");
struct s_140086070_33 {
    uint64_t f0x0_64;
    uint32_t f0x8_32;
    uint32_t f0xc_32;
    uint32_t f0x10_32;
    uint32_t f0x14_32;
    uint32_t f0x18_32;
    uint32_t f0x1c_32;
    uint8_t _pad_0x20[32];
    uint8_t f0x40_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140086070_33) == 65, "");

struct s_140007210_32;
struct s_140086070_2;

void *sub_140086070(struct s_140086070_0 *a1, uint32_t a2, struct s_140086070_2 *a3, void *a4, uint8_t a5, uint8_t a6, uint8_t a7);

#ifdef __cplusplus
}
#endif
