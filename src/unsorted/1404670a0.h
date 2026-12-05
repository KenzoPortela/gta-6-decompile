#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1404670b0_33 s_140050480_35

struct s_1404670b0_0 {
    uint8_t _pad_0x0[134872];
    uint64_t f0x20ed8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1404670b0_0) == 134880, "");
struct s_1404670b0_32 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1404670b0_32) == 16, "");

struct s_1404670b0_0;

int16_t sub_1404670a0(void);
int16_t sub_1404670b0(struct s_1404670b0_0 *a1);

#ifdef __cplusplus
}
#endif
