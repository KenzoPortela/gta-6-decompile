#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_141bcfd10_0 s_1400016d0_33
#define s_141bcfd10_32 s_140001550_32
#define s_141bcfd10_33 s_140003a10_33
#define s_141bcfd10_34 s_140038eb0_34
#define s_141bcfd10_36 s_1400dddc0_43
#define s_141bcfd10_37 s_140014c20_0

struct s_141bcfd10_35 {
    union {
        struct __attribute__((packed)) {
            uint8_t _pad_0x0[2648];
            uint64_t f0xa58_64;
            uint16_t f0xa60_16;
            uint8_t _pad_0xa62[82];
            uint8_t f0xab4_8;
            uint8_t f0xab5_8;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[2740];
            uint16_t f0xab4_16;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_141bcfd10_35) == 2742, "");

struct s_1400016d0_33;

int32_t sub_141bcfd10(struct s_141bcfd10_0 *a1, uint32_t a2);

#ifdef __cplusplus
}
#endif
