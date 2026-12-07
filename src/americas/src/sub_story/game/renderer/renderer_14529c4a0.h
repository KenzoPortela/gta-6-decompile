#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_14529c4a0_0 s_14004e970_0
#define s_14529c4a0_33 s_14047dbc0_0
#define s_14529c4a0_1 s_1400535c0_34

struct s_14529c4a0_32 {
    uint64_t f0x0_64;
    uint8_t _pad_0x8[20];
    uint32_t f0x1c_32;
    uint64_t f0x20_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14529c4a0_32) == 40, "");

struct s_14004e970_0;
struct s_1400535c0_34;

int8_t sub_14529c4a0(struct s_14529c4a0_0 *a1, struct s_14529c4a0_1 *a2);

#ifdef __cplusplus
}
#endif
