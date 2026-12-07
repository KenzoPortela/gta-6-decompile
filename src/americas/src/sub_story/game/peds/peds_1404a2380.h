#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1404a2380_32 s_1400bf7d0_0
#define s_1404a2380_33 s_140004220_32

struct s_1404a2380_0 {
    uint8_t _pad_0x0[8];
    uint32_t f0x8_32;
    uint8_t _pad_0xc[4];
    uint64_t f0x10_64;
    uint16_t f0x18_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1404a2380_0) == 26, "");
struct s_1404a2380_34 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1404a2380_34) == 24, "");

struct s_1404a2380_0;

int32_t sub_1404a2380(struct s_1404a2380_0 *a1, uint64_t a2, void *a3);

#ifdef __cplusplus
}
#endif
