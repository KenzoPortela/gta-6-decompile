#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_140804ea0_0 {
    uint32_t f0x0_32;
    uint32_t f0x4_32;
    uint64_t f0x8_64;
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140804ea0_0) == 24, "");
struct s_140804ee0_0 {
    union {
        struct __attribute__((packed)) {
            uint64_t f0x0_64;
            uint32_t f0x8_32;
            uint32_t f0xc_32;
            uint64_t f0x10_64;
            uint8_t _pad_0x18[16];
            uint64_t f0x28_64;
            uint8_t _pad_0x30[4];
            uint32_t f0x34_32;
            uint8_t _pad_0x38[4];
            uint32_t f0x3c_32;
            uint8_t f0x40_8;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[52];
            uint64_t f0x34_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140804ee0_0) == 65, "");

struct class_14647b528;
struct s_140804ea0_0;
struct s_140804ee0_0;

extern const uint8_t g_14647b528[];

struct s_140804ea0_0 *sub_140804ea0(struct s_140804ea0_0 *a1);
uint128_t sub_140804ee0(struct s_140804ee0_0 *a1);

#ifdef __cplusplus
}
#endif
