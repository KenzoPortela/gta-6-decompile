#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_143240200_0 {
    uint8_t _pad_0x0[48];
    uint32_t f0x30_32;
    uint8_t _pad_0x34[4];
    uint32_t f0x38_32;
    uint32_t f0x3c_32;
    uint8_t _pad_0x40[28];
    uint32_t f0x5c_32;
    uint8_t _pad_0x60[4];
    uint8_t f0x64_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_143240200_0) == 101, "");

struct s_143240200_0;

extern uint8_t g_1499aa258[];

int32_t sub_143240200(struct s_143240200_0 *a1);

#ifdef __cplusplus
}
#endif
