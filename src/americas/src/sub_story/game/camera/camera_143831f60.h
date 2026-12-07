#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_143832060_32 s_143338c80_0
#define s_14339ccc0_0 s_1400016d0_33

struct s_143831f60_0 {
    uint8_t _pad_0x0[172];
    uint32_t f0xac_32;
    uint8_t _pad_0xb0[384];
    uint32_t f0x230_32;
    uint32_t f0x234_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_143831f60_0) == 568, "");
struct s_143832060_0 {
    uint8_t _pad_0x0[5440];
    uint32_t f0x1540_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_143832060_0) == 5444, "");

struct s_1400016d0_33;
struct s_143831f60_0;
struct s_143832060_0;

void sub_143831f60(struct s_143831f60_0 *a1, struct s_14339ccc0_0 *a2);
void sub_143832060(struct s_143832060_0 *a1, struct s_14339ccc0_0 *a2);

#ifdef __cplusplus
}
#endif
