#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1404a1d00_32 s_140001440_34
#define s_1404a1e60_0 s_14004cb50_0
#define s_1404a1e60_1 s_140001550_33
#define s_1404a1e60_32 s_14000b830_32

struct s_1404a1da0_32 {
    uint32_t f0x0_32;
    uint8_t _pad_0x4[4];
    uint64_t f0x8_64;
    uint8_t _pad_0x10[4];
    uint32_t f0x14_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1404a1da0_32) == 24, "");

struct s_14004cb50_0;
struct s_140001550_33;

int8_t sub_1404a1d00(uint32_t a1, struct s_1404a1e60_1 *a2, uint32_t a3);
int8_t sub_1404a1da0(uint32_t a1, void *a2);
int32_t sub_1404a1e60(struct s_1404a1e60_0 *a1, struct s_1404a1e60_1 *a2, uint32_t a3);

#ifdef __cplusplus
}
#endif
