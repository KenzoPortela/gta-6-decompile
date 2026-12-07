#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_1401f6130_0 {
    union {
        struct __attribute__((packed)) {
            uint64_t f0x0_64;
            uint8_t f0x8_8;
            uint8_t _pad_0x9[7];
            uint64_t f0x10_64;
            uint64_t f0x18_64;
            uint64_t f0x20_64;
            uint64_t f0x28_64;
            uint64_t f0x30_64;
            uint8_t _pad_0x38[20480];
            uint32_t f0x5038_32;
            uint32_t f0x503c_32;
            uint64_t f0x5040_64;
            uint8_t f0x5048_8;
            uint8_t _pad_0x5049[3];
            uint32_t f0x504c_32;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[20536];
            uint64_t f0x5038_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1401f6130_0) == 20560, "");
struct s_1401f6130_1 {
    uint8_t _pad_0x0[88];
    uint64_t f0x58_64;
    uint64_t f0x60_64;
    uint64_t f0x68_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1401f6130_1) == 112, "");
struct s_1401f6130_32 {
    uint8_t _pad_0x0[96];
    uint64_t f0x60_64;
    uint64_t f0x68_64;
    uint64_t f0x70_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1401f6130_32) == 120, "");
struct s_1401f6130_33 {
    uint64_t f0x0_64;
    uint64_t f0x8_64;
    uint8_t _pad_0x10[8];
    uint64_t f0x18_64;
    uint64_t f0x20_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1401f6130_33) == 40, "");

struct s_1401f6130_0;
struct s_1401f6130_1;

extern uint32_t g_14a943a0c;
extern uint8_t g_14a943a18[];
extern uint8_t g_14a943a38[];

void sub_1401f6130(struct s_1401f6130_0 *a1, struct s_1401f6130_1 *a2);

#ifdef __cplusplus
}
#endif
