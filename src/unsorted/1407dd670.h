#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1407dd670_32 s_140001440_34

struct s_1407dd670_0 {
    uint8_t f0x0_8;
    uint8_t _pad_0x1[3];
    uint32_t f0x4_32;
    uint32_t f0x8_32;
    uint32_t f0xc_32;
    uint32_t f0x10_32;
    uint32_t f0x14_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1407dd670_0) == 24, "");
struct s_1407dd670_33 {
    union {
        struct __attribute__((packed)) {
            uint8_t _pad_0x0[104];
            uint32_t f0x68_32;
            uint32_t f0x6c_32;
            uint8_t _pad_0x70[4];
            uint8_t f0x74_8;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[104];
            uint64_t f0x68_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1407dd670_33) == 117, "");

struct s_1407dd670_0;

uint64_t sub_1407dd670(struct s_1407dd670_0 *a1);

#ifdef __cplusplus
}
#endif
