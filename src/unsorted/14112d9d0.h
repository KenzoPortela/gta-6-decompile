#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_14112d9d0_0 s_140539020_0
#define s_14112da20_32 s_140004ce0_1

struct s_14112da20_0 {
    uint8_t _pad_0x0[520];
    uint32_t f0x208_32;
    uint8_t _pad_0x20c[68];
    uint32_t f0x250_32;
    uint8_t _pad_0x254[4];
    uint8_t f0x258_8;
    uint8_t _pad_0x259[7];
    uint32_t f0x260_32;
    uint8_t _pad_0x264[13768];
    uint32_t f0x382c_32;
    uint8_t _pad_0x3830[92];
    uint8_t f0x388c_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14112da20_0) == 14477, "");

struct s_140539020_0;
struct s_14112da20_0;

uint64_t sub_14112d9d0(struct s_14112d9d0_0 *a1, uint32_t a2, uint32_t a3, uint32_t a4, uint32_t a5, uint32_t a6);
uint64_t sub_14112da20(struct s_14112da20_0 *a1, void *a2, uint8_t a3, uint32_t a4);

#ifdef __cplusplus
}
#endif
