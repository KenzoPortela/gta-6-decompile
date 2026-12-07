#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_140054df0_32 s_140001550_32

struct s_140054df0_0 {
    union {
        struct __attribute__((packed)) {
            uint32_t f0x0_32;
            uint8_t f0x4_8;
            uint8_t f0x5_8;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[4];
            uint16_t f0x4_16;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140054df0_0) == 6, "");
struct s_140054df0_33 {
    uint8_t _pad_0x0[5176];
    uint64_t f0x1438_64;
    uint8_t f0x1440_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140054df0_33) == 5185, "");

struct s_140054df0_0;

extern uint64_t g_1478f6940;
extern uint64_t g_1478f6960;

struct s_140054df0_0 *sub_140054df0(struct s_140054df0_0 *a1, uint32_t a2, uint64_t a3, uint32_t a4, uint32_t a5);

#ifdef __cplusplus
}
#endif
