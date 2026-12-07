#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_144adf250_34 s_14017f380_0
#define s_144adf250_36 s_14017f380_32
#define s_144adf250_33 s_140006c10_32
#define s_144adf250_35 s_140057c80_38

struct s_144adf250_2 {
    uint64_t f0x0_64;
    uint8_t _pad_0x8[4232];
    uint64_t f0x1090_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144adf250_2) == 4248, "");
struct s_144adf250_32 {
    uint8_t _pad_0x0[56];
    uint64_t f0x38_64;
    uint16_t f0x40_16;
    uint8_t _pad_0x42[494];
    uint32_t f0x230_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144adf250_32) == 564, "");

struct s_144adf250_2;

uint64_t sub_144adf250(void *a1, uint64_t a2, struct s_144adf250_2 *a3);

#ifdef __cplusplus
}
#endif
