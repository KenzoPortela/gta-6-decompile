#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1438fdf30_0 s_1400016d0_33
#define s_1438fdf30_33 s_14002ca80_1
#define s_1438fdf30_32 s_14002cd70_0
#define s_1438fdea0_33 s_1405e70b0_42

struct s_1438fdea0_32 {
    uint8_t _pad_0x0[424];
    uint64_t f0x1a8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1438fdea0_32) == 432, "");
struct s_1438fdf30_34 {
    union {
        struct __attribute__((packed)) {
            uint8_t _pad_0x0[120];
            uint32_t f0x78_32;
            uint8_t _pad_0x7c[4];
            uint64_t f0x80_64;
            uint8_t _pad_0x88[5];
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[133];
            uint64_t f0x85_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1438fdf30_34) == 141, "");

struct s_1400016d0_33;

uint64_t sub_1438fdea0(struct s_1438fdf30_0 *a1, uint32_t a2, uint128_t a3, uint32_t a4);
int32_t sub_1438fdf30(struct s_1438fdf30_0 *a1, uint32_t a2, uint128_t a3, uint32_t a4);

#ifdef __cplusplus
}
#endif
