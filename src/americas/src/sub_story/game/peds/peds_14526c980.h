#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_14526c980_0 s_1400016d0_33
#define s_14526c980_32 s_1400f1480_32
#define s_14526c980_33 s_140026960_0

struct s_14526c980_1 {
    uint64_t f0x0_64;
    uint8_t _pad_0x8[15176];
    uint64_t f0x3b50_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14526c980_1) == 15192, "");

struct s_1400016d0_33;
struct s_14526c980_1;

int8_t sub_14526c980(struct s_14526c980_0 *a1, struct s_14526c980_1 *a2);

#ifdef __cplusplus
}
#endif
