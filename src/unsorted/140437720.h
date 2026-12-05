#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_140437720_32 s_1401013c0_1

struct s_140437720_0 {
    uint8_t _pad_0x0[6340];
    uint32_t f0x18c4_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140437720_0) == 6344, "");
struct s_140437720_33 {
    union {
        struct __attribute__((packed)) {
            uint32_t f0x0_32;
            uint32_t f0x4_32;
            uint32_t f0x8_32;
            uint8_t f0xc_8;
            uint8_t f0xd_8;
            uint8_t _pad_0xe[2];
            uint64_t f0x10_64;
            union { uint32_t f0x18_32; float f0x18_f32; };
            union { uint32_t f0x1c_32; float f0x1c_f32; };
            uint64_t f0x20_64;
            uint64_t f0x28_64;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[12];
            uint16_t f0xc_16;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140437720_33) == 48, "");

struct s_140437720_0;

int8_t sub_140437720(struct s_140437720_0 *a1);

#ifdef __cplusplus
}
#endif
