#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_140445710_0 s_140001440_32

struct s_140445720_32 {
    uint8_t _pad_0x0[1056];
    uint64_t f0x420_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140445720_32) == 1064, "");

struct s_140001440_32;

int8_t sub_140445710(struct s_140445710_0 *a1);
int8_t sub_140445720(uint32_t a1);

#ifdef __cplusplus
}
#endif
