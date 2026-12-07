#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_14116c1c0_0 s_14116c150_0
#define s_14116c150_32 s_140007210_32
#define s_14116c1c0_32 s_14005d3e0_42

struct s_14116c150_0 {
    uint64_t f0x0_64;
    uint16_t f0x8_16;
    uint8_t _pad_0xa[174];
    uint16_t f0xb8_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14116c150_0) == 186, "");

struct s_14116c150_0;
struct s_14116c150_0;

uint64_t sub_14116c150(struct s_14116c150_0 *a1, uint32_t a2);
int8_t sub_14116c1c0(struct s_14116c1c0_0 *a1, uint32_t a2);

#ifdef __cplusplus
}
#endif
