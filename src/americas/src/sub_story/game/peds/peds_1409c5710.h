#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1409c5720_32 s_140001550_32
#define s_1409c5720_33 s_140003a10_33

struct s_1409c5720_0 {
    uint8_t _pad_0x0[16];
    uint32_t f0x10_32;
    uint8_t f0x14_8;
    uint8_t _pad_0x15[3];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1409c5720_0) == 28, "");

struct s_1409c5720_0;

void sub_1409c5710(uint64_t a1, struct s_1409c5720_0 *a2);
struct s_1409c5720_0 *sub_1409c5720(struct s_1409c5720_0 *a1);

#ifdef __cplusplus
}
#endif
