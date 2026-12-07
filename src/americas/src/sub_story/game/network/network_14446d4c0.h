#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_14446d4c0_33 s_140239c10_0
#define s_14446d4c0_34 s_1409b5060_36

struct s_14446d4c0_32 {
    uint32_t f0x0_32;
    uint8_t _pad_0x4[4];
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14446d4c0_32) == 16, "");

int8_t sub_14446d4c0(uint32_t a1);

#ifdef __cplusplus
}
#endif
