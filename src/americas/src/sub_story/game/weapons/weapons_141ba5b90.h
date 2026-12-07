#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_141ba5b90_0 s_1400c1070_0

struct s_141ba5b90_32 {
    uint8_t _pad_0x0[2100];
    uint32_t f0x834_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141ba5b90_32) == 2104, "");

struct s_1400c1070_0;

uint64_t sub_141ba5b90(struct s_141ba5b90_0 *a1, uint32_t a2, float a3);

#ifdef __cplusplus
}
#endif
