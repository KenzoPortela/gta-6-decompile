#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_144be6d70_34 s_142a093b0_32

struct s_144be6d70_32 {
    uint8_t _pad_0x0[384];
    uint64_t f0x180_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144be6d70_32) == 392, "");
struct s_144be6d70_33 {
    uint8_t _pad_0x0[56];
    uint64_t f0x38_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144be6d70_33) == 64, "");

int8_t sub_144be6d70(uint32_t a1);

#ifdef __cplusplus
}
#endif
