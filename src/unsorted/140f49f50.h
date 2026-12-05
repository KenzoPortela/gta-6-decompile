#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_140f49f50_0 {
    uint32_t f0x0_32;
    uint32_t f0x4_32;
    uint32_t f0x8_32;
    uint16_t f0xc_16;
    uint16_t f0xe_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f49f50_0) == 16, "");

struct s_140f49f50_0;

struct s_140f49f50_0 *sub_140f49f50(struct s_140f49f50_0 *a1, void *a2, uint8_t a3, uint8_t a4, uint32_t a5, uint32_t a6, uint16_t a7);

#ifdef __cplusplus
}
#endif
