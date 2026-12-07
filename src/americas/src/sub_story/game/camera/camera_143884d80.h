#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_143884d80_32 s_140001440_32

struct s_143884d80_33 {
    uint8_t _pad_0x0[1088];
    uint64_t f0x440_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_143884d80_33) == 1096, "");
struct s_143884d80_34 {
    uint8_t _pad_0x0[368];
    uint64_t f0x170_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_143884d80_34) == 376, "");

int32_t sub_143884d80(void *a1);

#ifdef __cplusplus
}
#endif
