#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_1402eabb0_0 {
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
    uint32_t f0x1c_32;
    uint32_t f0x20_32;
    uint8_t _pad_0x24[128];
    uint32_t f0xa4_32;
    uint32_t f0xa8_32;
    uint32_t f0xac_32;
    uint8_t _pad_0xb0[12];
    uint8_t f0xbc_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1402eabb0_0) == 189, "");

struct s_1402eabb0_0;

int32_t sub_1402eabb0(struct s_1402eabb0_0 *a1, uint32_t a2, uint32_t a3);

#ifdef __cplusplus
}
#endif
