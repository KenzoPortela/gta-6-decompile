#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_140032130_32 {
    union {
        struct __attribute__((packed)) {
            uint32_t f0x0_32;
            uint32_t f0x4_32;
            uint8_t _pad_0x8[4];
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[4];
            uint64_t f0x4_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140032130_32) == 12, "");
struct s_140032130_33 {
    uint64_t f0x0_64;
    uint8_t _pad_0x8[16];
    uint64_t f0x18_64;
    uint8_t _pad_0x20[16];
    uint64_t f0x30_64;
    uint8_t _pad_0x38[264];
    uint8_t f0x140_8;
    uint8_t _pad_0x141[1031];
    uint8_t f0x548_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140032130_33) == 1353, "");
struct s_140032130_34 {
    uint8_t _pad_0x0[8];
    uint16_t f0x8_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140032130_34) == 10, "");

extern uint64_t g_1475e73b0;

void sub_140032130(void *a1, uint64_t a2);

#ifdef __cplusplus
}
#endif
