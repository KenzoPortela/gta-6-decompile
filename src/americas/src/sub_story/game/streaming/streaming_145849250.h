#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_145849280_0 {
    uint64_t f0x0_64;
    uint32_t f0x8_32;
    uint8_t f0xc_8;
    uint32_t f0xd_32;
    uint16_t f0x11_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_145849280_0) == 19, "");

struct s_145849280_0;

struct s_145849280_0 *sub_145849250(void);
struct s_145849280_0 *sub_145849280(struct s_145849280_0 *a1);

#ifdef __cplusplus
}
#endif
