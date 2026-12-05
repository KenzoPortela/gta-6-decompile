#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_140ce4730_0 {
    uint8_t _pad_0x0[44];
    uint32_t f0x2c_32;
    uint64_t f0x30_64;
    uint8_t _pad_0x38[24];
    uint32_t f0x50_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140ce4730_0) == 84, "");

struct s_140ce4730_0;

int32_t sub_140ce4730(struct s_140ce4730_0 *a1, uint32_t a2);

#ifdef __cplusplus
}
#endif
