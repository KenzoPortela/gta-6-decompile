#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1401405f0_32 s_140001550_32
#define s_1401405f0_33 s_140003a10_33
#define s_1401405f0_35 s_140003a10_33
#define s_1401405f0_36 s_140093250_36

struct s_1401405f0_34 {
    uint8_t _pad_0x0[2208];
    uint8_t f0x8a0_8;
    uint8_t _pad_0x8a1[175];
    uint32_t f0x950_32;
    uint8_t _pad_0x954[2388];
    uint64_t f0x12a8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1401405f0_34) == 4784, "");

void sub_1401405f0(void);

#ifdef __cplusplus
}
#endif
