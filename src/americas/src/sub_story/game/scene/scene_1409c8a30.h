#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1409c8a30_0 s_140001440_32

struct s_1409c8a30_32 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint8_t _pad_0x10[637];
    uint8_t f0x28d_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1409c8a30_32) == 654, "");
struct s_1409c8a90_32 {
    uint8_t _pad_0x0[848];
    uint64_t f0x350_64;
    uint64_t f0x358_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1409c8a90_32) == 864, "");

struct s_140001440_32;

int32_t sub_1409c8a30(struct s_1409c8a30_0 *a1);
int8_t sub_1409c8a60(uint64_t a1, uint8_t a2);
void *sub_1409c8a90(uint32_t a1);

#ifdef __cplusplus
}
#endif
