#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1404331b0_0 s_140001440_32

struct s_1404331c0_32 {
    uint8_t _pad_0x0[688];
    uint64_t f0x2b0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1404331c0_32) == 696, "");

struct s_140001440_32;

int8_t sub_1404331b0(struct s_1404331b0_0 *a1);
int8_t sub_1404331c0(uint32_t a1);

#ifdef __cplusplus
}
#endif
