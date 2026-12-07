#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1408d8220_32 s_140001550_32
#define s_1408d8220_33 s_140003a10_33
#define s_1408d8220_34 s_1400313f0_36

struct s_1408d8220_0 {
    uint8_t _pad_0x0[3760];
    uint64_t f0xeb0_64;
    uint8_t _pad_0xeb8[4];
    uint32_t f0xebc_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1408d8220_0) == 3776, "");

struct s_1408d8220_0;

int8_t sub_1408d8210(struct s_1408d8220_0 *a1);
int8_t sub_1408d8220(struct s_1408d8220_0 *a1);

#ifdef __cplusplus
}
#endif
