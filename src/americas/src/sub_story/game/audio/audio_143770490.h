#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_143770490_32 s_140051d40_34
#define s_143770490_33 s_140007210_32
#define s_143770490_34 s_140002320_36
#define s_143770490_36 s_142969ba0_35
#define s_143770490_37 s_140002320_36

struct s_143770490_0 {
    uint8_t _pad_0x0[1];
    uint8_t f0x1_8;
    uint8_t _pad_0x2[206];
    uint64_t f0xd0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_143770490_0) == 216, "");
struct s_143770490_35 {
    uint8_t _pad_0x0[1088];
    uint64_t f0x440_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_143770490_35) == 1096, "");

struct s_143770490_0;

void sub_143770490(struct s_143770490_0 *a1, uint64_t a2, uint8_t a3);

#ifdef __cplusplus
}
#endif
