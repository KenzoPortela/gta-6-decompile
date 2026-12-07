#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1413b4260_32 s_140001440_32
#define s_144fdb1c0_1 s_1400016d0_33
#define s_14542c280_1 s_140032130_34

struct s_1413b4260_0 {
    union {
        struct __attribute__((packed)) {
            uint32_t f0x0_32;
            uint8_t _pad_0x4[4];
            uint16_t f0x8_16;
            uint8_t _pad_0xa[6];
            uint64_t f0x10_64;
            uint64_t f0x18_64;
            uint16_t f0x20_16;
            uint8_t _pad_0x22[6];
            uint64_t f0x28_64;
            uint8_t f0x30_8;
            uint8_t _pad_0x31[3];
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[48];
            uint32_t f0x30_32;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1413b4260_0) == 52, "");

struct s_1413b4260_0;
struct s_1400016d0_33;
struct s_140032130_34;

uint64_t sub_1413b4260(struct s_1413b4260_0 *a1, struct s_144fdb1c0_1 *a2, uint32_t a3, struct s_14542c280_1 *a4);

#ifdef __cplusplus
}
#endif
