#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_143b921f0_1 s_140302130_0
#define s_143b921f0_35 s_140302130_0
#define s_143b921f0_32 s_140001550_32
#define s_143b921f0_33 s_140003a10_33
#define s_143b921f0_34 s_140003a10_33

struct s_143b921f0_0 {
    uint8_t _pad_0x0[240];
    uint64_t f0xf0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_143b921f0_0) == 248, "");

struct s_143b921f0_0;
struct s_140302130_0;

int8_t sub_143b921f0(struct s_143b921f0_0 *a1, struct s_143b921f0_1 *a2, void *a3);

#ifdef __cplusplus
}
#endif
