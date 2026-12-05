#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_140e50bb0_0 {
    uint8_t _pad_0x0[197708];
    uint32_t f0x3044c_32;
    uint8_t f0x30450_8;
    uint8_t _pad_0x30451[23];
    uint32_t f0x30468_32;
    uint32_t f0x3046c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140e50bb0_0) == 197744, "");

struct s_140e50bb0_0;

int32_t sub_140e50bb0(struct s_140e50bb0_0 *a1);

#ifdef __cplusplus
}
#endif
