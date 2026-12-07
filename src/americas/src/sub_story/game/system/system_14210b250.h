#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_14210b250_33 s_1406d2230_34
#define s_14210b250_34 s_1400095a0_32
#define s_14210b250_35 s_1402956d0_34
#define s_144e258f0_0 s_1400016d0_33

struct s_14210b250_0 {
    uint8_t _pad_0x0[368];
    uint64_t f0x170_64;
    uint16_t f0x178_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14210b250_0) == 378, "");
struct s_14210b250_32 {
    uint8_t _pad_0x0[368];
    uint64_t f0x170_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14210b250_32) == 376, "");

struct s_14210b250_0;
struct s_1400016d0_33;

int8_t sub_14210b250(struct s_14210b250_0 *a1, struct s_144e258f0_0 *a2, uint64_t a3, uint64_t a4);

#ifdef __cplusplus
}
#endif
