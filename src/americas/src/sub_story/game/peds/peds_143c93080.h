#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_143c93080_33 s_14077cdc0_33
#define s_143c93080_35 s_14077cdc0_33
#define s_140394fb0_0 s_1400016d0_33

struct s_143c93080_32 {
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_143c93080_32) == 40, "");
struct s_143c93080_34 {
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_143c93080_34) == 40, "");

struct s_1400016d0_33;

int32_t sub_143c93080(int32_t a1, struct s_140394fb0_0 *a2);

#ifdef __cplusplus
}
#endif
