#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1441ce150_32 s_140040120_33
#define s_1441ce150_33 s_140001550_33

struct s_1441ce150_0 {
    uint8_t _pad_0x0[16];
    uint32_t f0x10_32;
    uint8_t _pad_0x14[20];
    uint64_t f0x28_64;
    uint16_t f0x30_16;
    uint8_t _pad_0x32[6];
    uint8_t f0x38_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1441ce150_0) == 57, "");

struct s_14323a3c0_1;
struct s_1441ce150_0;

void sub_1441ce150(struct s_1441ce150_0 *a1, struct s_14323a3c0_1 *a2, uint32_t a3);

#ifdef __cplusplus
}
#endif
