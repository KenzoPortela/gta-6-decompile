#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1400ff2c0_3 s_1400016d0_33

struct s_144334720_2 {
    union {
        struct __attribute__((packed)) {
            uint8_t _pad_0x0[210];
            uint16_t f0xd2_16;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[211];
            uint8_t f0xd3_8;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_144334720_2) == 212, "");

struct s_1400016d0_33;
struct s_144334720_2;

int8_t sub_144334720(void *a1, struct s_1400ff2c0_3 *a2, struct s_144334720_2 *a3, void *a4);

#ifdef __cplusplus
}
#endif
