#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1406c6340_1 s_14003aff0_32
#define s_1406c6350_32 s_140001440_34

struct s_1406c6350_0 {
    uint64_t f0x0_64;
    uint8_t _pad_0x8[61];
    uint8_t f0x45_8;
    uint8_t _pad_0x46[10];
    uint64_t f0x50_64;
    uint64_t f0x58_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1406c6350_0) == 96, "");

struct s_14003aff0_32;
struct s_1406c6350_0;

int32_t sub_1406c6340(uint64_t a1, struct s_1406c6340_1 *a2);
int32_t sub_1406c6350(struct s_1406c6350_0 *a1, int32_t a2);

#ifdef __cplusplus
}
#endif
