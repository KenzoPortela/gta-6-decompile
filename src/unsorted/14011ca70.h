#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_14011ca70_32 s_14011ca70_16

struct s_14011ca70_0 {
    uint64_t f0x0_64;
    uint8_t _pad_0x8[1];
    uint8_t f0x9_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14011ca70_0) == 10, "");
struct s_14011ca70_16 {
    uint8_t _pad_0x0[3400];
    uint8_t f0xd48_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14011ca70_16) == 3401, "");

struct s_14011ca70_0;

void sub_14011ca70(struct s_14011ca70_0 *a1);

#ifdef __cplusplus
}
#endif
