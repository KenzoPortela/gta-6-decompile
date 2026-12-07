#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1420f83d0_33 s_14018e5b0_0
#define s_1420f83d0_35 s_1401279b0_32

struct s_1420f83d0_0 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint8_t _pad_0x10[2408];
    uint32_t f0x978_32;
    uint8_t _pad_0x97c[56];
    union { uint32_t f0x9b4_32; float f0x9b4_f32; };
    uint8_t _pad_0x9b8[4];
    uint8_t f0x9bc_8;
    uint8_t _pad_0x9bd[107];
    uint32_t f0xa28_32;
    uint8_t _pad_0xa2c[4];
    uint64_t f0xa30_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1420f83d0_0) == 2616, "");
struct s_1420f83d0_32 {
    union {
        struct __attribute__((packed)) {
            uint8_t _pad_0x0[4];
            uint32_t f0x4_32;
            uint8_t _pad_0x8[520];
            uint32_t f0x210_32;
            uint8_t _pad_0x214[4];
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[528];
            uint64_t f0x210_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1420f83d0_32) == 536, "");
#define s_1420f83d0_34 class_1465fb480

struct s_1420f83d0_0;

uint64_t sub_1420f83d0(struct s_1420f83d0_0 *a1);

#ifdef __cplusplus
}
#endif
