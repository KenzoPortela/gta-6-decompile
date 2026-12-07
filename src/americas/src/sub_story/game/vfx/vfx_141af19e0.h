#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_141af19e0_2 s_1406b19e0_16
#define s_141af19e0_33 s_1407c6060_32
#define s_141af19e0_34 s_140001830_35
#define s_141af1ae0_1 s_140004330_32

struct s_141af19e0_32 {
    uint64_t f0x0_64;
    uint8_t _pad_0x8[5];
    uint8_t f0xd_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141af19e0_32) == 14, "");

struct s_1406b19e0_16;
struct s_141af1ae0_0;
struct s_140004330_32;

int32_t sub_141af19e0(struct s_141af1ae0_1 *a1, struct s_141af1ae0_0 *a2, struct s_141af19e0_2 *a3, uint32_t a4);

#ifdef __cplusplus
}
#endif
