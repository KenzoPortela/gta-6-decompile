#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_143c9a3c0_0 s_142db5d60_32
#define s_143c9a3c0_32 s_14011bbf0_32
#define s_143c9a3c0_33 s_140604170_32
#define s_143c9a3c0_38 s_140445590_32
#define s_142db5d60_32 s_140918270_0

struct s_143c9a3c0_34 {
    uint8_t _pad_0x0[1600];
    uint64_t f0x640_64;
    uint8_t _pad_0x648[8];
    uint64_t f0x650_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_143c9a3c0_34) == 1624, "");
struct s_143c9a3c0_35 {
    uint64_t f0x0_64;
    uint8_t _pad_0x8[64];
    uint64_t f0x48_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_143c9a3c0_35) == 80, "");
#define s_143c9a3c0_36 class_146517ad0
#define s_143c9a3c0_37 class_146628a10

struct s_140918270_0;

void sub_143c9a3c0(struct s_143c9a3c0_0 *a1);

#ifdef __cplusplus
}
#endif
