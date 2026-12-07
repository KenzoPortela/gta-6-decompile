#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1416b5b90_34 s_140057c80_38

struct s_1416b5b90_1 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
    uint8_t _pad_0x18[248];
    uint64_t f0x110_64;
    uint16_t f0x118_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1416b5b90_1) == 282, "");
struct s_1416b5b90_32 {
    union {
        struct __attribute__((packed)) {
            uint8_t _pad_0x0[840];
            uint32_t f0x348_32;
            uint8_t f0x34c_8;
            uint8_t _pad_0x34d[4];
            uint8_t f0x351_8;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[842];
            uint8_t f0x34a_8;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1416b5b90_32) == 850, "");
struct s_1416b5b90_33 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1416b5b90_33) == 24, "");

struct s_1416b5b90_1;

int32_t sub_1416b5b90(uint32_t a1, struct s_1416b5b90_1 *a2);

#ifdef __cplusplus
}
#endif
