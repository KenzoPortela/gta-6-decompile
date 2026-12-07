#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_145c30a10_0 s_140007b80_0
#define s_145c30a10_32 s_140001440_32
#define s_145c30a10_33 s_1402c1e80_39
#define s_145c30a10_34 s_140001440_32
#define s_145c30a10_36 s_140001440_32
#define s_145c30a10_37 s_140378240_35
#define s_145c30a10_39 s_14006a130_0

struct s_145c30a10_35 {
    uint8_t _pad_0x0[1616];
    uint64_t f0x650_64;
    uint64_t f0x658_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_145c30a10_35) == 1632, "");
struct s_145c30a10_38 {
    uint8_t _pad_0x0[40];
    uint64_t f0x28_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_145c30a10_38) == 48, "");

struct s_1404372d0_0;
struct s_140007b80_0;

void *sub_145c30a10(struct s_145c30a10_0 *a1, uint64_t a2, uint8_t a3);
uint64_t sub_145c30bf0(struct s_1404372d0_0 *a1);
uint64_t sub_145c30c20(struct s_1404372d0_0 *a1);
uint64_t sub_145c30c50(struct s_1404372d0_0 *a1);

#ifdef __cplusplus
}
#endif
