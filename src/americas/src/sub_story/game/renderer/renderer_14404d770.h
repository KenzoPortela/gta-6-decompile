#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_14404d770_33 s_14005bce0_43
#define s_14404d770_34 s_14000bb80_33
#define s_14404d770_37 s_1400095a0_32

struct s_14404d770_0 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14404d770_0) == 16, "");
struct s_14404d770_32 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14404d770_32) == 24, "");
struct s_14404d770_35 {
    union {
        struct __attribute__((packed)) {
            uint8_t _pad_0x0[24];
            uint64_t f0x18_64;
            uint8_t _pad_0x20[8];
            uint64_t f0x28_64;
            uint8_t _pad_0x30[8];
            uint8_t f0x38_8;
            uint8_t _pad_0x39[1];
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[56];
            uint16_t f0x38_16;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_14404d770_35) == 58, "");
struct s_14404d770_36 {
    uint8_t _pad_0x0[32];
    uint32_t f0x20_32;
    uint32_t f0x24_32;
    uint64_t f0x28_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14404d770_36) == 48, "");

struct s_14404d770_0;

void sub_14404d770(struct s_14404d770_0 *a1);

#ifdef __cplusplus
}
#endif
