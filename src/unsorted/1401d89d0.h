#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1401d89d0_1 s_1400016d0_33
#define s_1401d89d0_32 s_140001550_32
#define s_1401d89d0_33 s_140003a10_33
#define s_1401d89d0_34 s_140038eb0_34
#define s_1401d89d0_36 s_140003730_35
#define s_1401d89d0_37 s_140002320_36
#define s_144fc2bb0_2 s_1401eb240_34

struct s_1401d89d0_35 {
    union {
        struct __attribute__((packed)) {
            uint8_t _pad_0x0[380];
            uint32_t f0x17c_32;
            uint64_t f0x180_64;
            uint8_t _pad_0x188[66];
            uint8_t f0x1ca_8;
            uint8_t f0x1cb_8;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[458];
            uint16_t f0x1ca_16;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1401d89d0_35) == 460, "");

struct s_1400016d0_33;
struct s_1401eb240_34;

void *sub_1401d89d0(struct s_144fc2bb0_2 *a1, struct s_1401d89d0_1 *a2);

#ifdef __cplusplus
}
#endif
