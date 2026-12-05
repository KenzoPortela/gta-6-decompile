#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_14082ad00_0 s_14004c170_33
#define s_14082ad00_1 s_14001b020_1
#define s_14082ad60_2 s_14082ad00_1

struct s_14082ad00_32 {
    uint8_t _pad_0x0[24];
    uint64_t f0x18_64;
    uint16_t f0x20_16;
    uint8_t _pad_0x22[42];
    uint8_t f0x4c_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14082ad00_32) == 77, "");

struct s_14004c170_33;
struct s_14001b020_1;
struct s_14001b020_1;

void sub_14082ad00(struct s_14082ad00_0 *a1, struct s_14082ad00_1 *a2);
int16_t sub_14082ad60(uint64_t a1, uint16_t a2, struct s_14082ad60_2 *a3);

#ifdef __cplusplus
}
#endif
