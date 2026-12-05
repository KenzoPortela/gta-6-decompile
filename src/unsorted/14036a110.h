#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_14036a110_32 s_140001550_32
#define s_14036a110_34 s_140003a10_33

struct s_14036a110_33 {
    uint8_t _pad_0x0[2460];
    uint32_t f0x99c_32;
    uint8_t _pad_0x9a0[2312];
    uint64_t f0x12a8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14036a110_33) == 4784, "");

void sub_14036a110(void);

#ifdef __cplusplus
}
#endif
