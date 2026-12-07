#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_143422760_32 s_140082520_32

struct s_143422760_1 {
    uint8_t _pad_0x0[296];
    uint64_t f0x128_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_143422760_1) == 304, "");

struct s_143422760_1;

int32_t sub_143422760(uint64_t a1, struct s_143422760_1 *a2, void *a3);

#ifdef __cplusplus
}
#endif
