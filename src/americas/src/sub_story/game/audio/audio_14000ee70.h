#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_14000ee70_1 {
    uint64_t f0x0_64;
    uint32_t f0x8_32;
    uint32_t f0xc_32;
    uint8_t _pad_0x10[4];
    uint32_t f0x14_32;
    uint64_t f0x18_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14000ee70_1) == 32, "");
struct s_14000ee70_2 {
    uint32_t f0x0_32;
    uint16_t f0x4_16;
    uint8_t _pad_0x6[2];
    uint32_t f0x8_32;
    uint8_t f0xc_8;
    uint8_t _pad_0xd[3];
    uint32_t f0x10_32;
    uint8_t _pad_0x14[4];
    uint64_t f0x18_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14000ee70_2) == 32, "");
struct s_14000ee70_32 {
    uint8_t _pad_0x0[4];
    uint16_t f0x4_16;
    uint8_t _pad_0x6[2];
    uint32_t f0x8_32;
    uint8_t f0xc_8;
    uint8_t _pad_0xd[3];
    uint32_t f0x10_32;
    uint8_t _pad_0x14[4];
    uint64_t f0x18_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14000ee70_32) == 32, "");
struct s_14000ee70_33 {
    union {
        struct __attribute__((packed)) {
            union { uint32_t f0x0_32; float f0x0_f32; };
            uint8_t _pad_0x4[8];
            uint16_t f0xc_16;
            uint16_t f0xe_16;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[12];
            uint32_t f0xc_32;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_14000ee70_33) == 16, "");

struct s_14000ee70_1;
struct s_14000ee70_2;

int8_t sub_14000ee70(int32_t a1, struct s_14000ee70_1 *a2, struct s_14000ee70_2 *a3, uint32_t a4, uint32_t a5, uint64_t a6, uint64_t a7);

#ifdef __cplusplus
}
#endif
