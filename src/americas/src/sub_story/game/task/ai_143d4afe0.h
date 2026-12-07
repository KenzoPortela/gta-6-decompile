#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_143d4afe0_0 {
    uint64_t f0x0_64;
    uint8_t _pad_0x8[28];
    uint32_t f0x24_32;
    uint8_t _pad_0x28[8];
    uint32_t f0x30_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_143d4afe0_0) == 52, "");
#define s_143d4afe0_32 class_1461f7650

struct s_143d4afe0_0;

uint64_t sub_143d4afe0(struct s_143d4afe0_0 *a1);

#ifdef __cplusplus
}
#endif
