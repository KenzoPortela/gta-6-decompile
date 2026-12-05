#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_14006d100_33 s_140001550_33

struct s_14006d100_32 {
    uint8_t _pad_0x0[196];
    uint32_t f0xc4_32;
    uint64_t f0xc8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14006d100_32) == 208, "");

int8_t sub_14006d100(uint32_t a1);
int8_t sub_14006d170(uint32_t a1);
int32_t sub_14006d180(int32_t a1, void *a2);

#ifdef __cplusplus
}
#endif
