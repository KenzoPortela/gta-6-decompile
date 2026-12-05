#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_140e43150_33 s_140055ab0_0

struct s_140e43150_32 {
    uint8_t _pad_0x0[24];
    uint64_t f0x18_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140e43150_32) == 32, "");

int32_t sub_140e43150(uint32_t a1, uint8_t a2, uint32_t a3);

#ifdef __cplusplus
}
#endif
