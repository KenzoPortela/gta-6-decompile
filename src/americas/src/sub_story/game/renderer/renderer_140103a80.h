#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_140103b90_33 s_14002cd70_0

struct s_140103a80_0 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint8_t _pad_0x10[12];
    uint32_t f0x1c_32;
    uint64_t f0x20_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140103a80_0) == 40, "");
struct s_140103a80_32 {
    uint8_t _pad_0x0[368];
    uint64_t f0x170_64;
    uint8_t _pad_0x178[40];
    uint64_t f0x1a0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140103a80_32) == 424, "");
struct s_140103b90_32 {
    union {
        struct __attribute__((packed)) {
            uint64_t f0x0_64;
            uint64_t f0x8_64;
            uint64_t f0x10_64;
            uint16_t f0x18_16;
            uint8_t _pad_0x1a[2];
            uint32_t f0x1c_32;
            uint16_t f0x20_16;
            uint16_t f0x22_16;
            uint8_t _pad_0x24[4];
            uint64_t f0x28_64;
            uint64_t f0x30_64;
            uint8_t _pad_0x38[16];
            uint8_t f0x48_8;
            uint8_t _pad_0x49[3];
            uint32_t f0x4c_32;
            uint8_t f0x50_8;
            uint8_t f0x51_8;
            uint8_t f0x52_8;
            uint8_t _pad_0x53[1];
            uint8_t f0x54_8;
            uint8_t f0x55_8;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[32];
            uint32_t f0x20_32;
            uint8_t _pad1_0x24[36];
            uint64_t f0x48_64;
            uint32_t f0x50_32;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140103b90_32) == 86, "");

struct s_140103a80_0;
struct s_140103c40_1;

void sub_140103a80(struct s_140103a80_0 *a1);
void sub_140103b90(uint32_t a1, void *a2, struct s_140103c40_1 *a3, uint8_t a4, uint8_t a5, uint32_t a6);

#ifdef __cplusplus
}
#endif
