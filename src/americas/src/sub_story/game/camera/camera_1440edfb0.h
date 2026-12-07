#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1440edfb0_1 s_1400016d0_33
#define s_1440edfb0_32 s_1400016d0_33
#define s_1440edfb0_0 s_141140fe0_0
#define s_1440edfb0_34 s_140007340_32
#define s_1440edfb0_35 s_1400cbc00_35
#define s_1440edfb0_36 s_140081150_36
#define s_1440edfb0_37 s_140b68330_38

struct s_1440edfb0_33 {
    uint8_t _pad_0x0[4224];
    uint64_t f0x1080_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1440edfb0_33) == 4232, "");

struct s_141140fe0_0;
struct s_1400016d0_33;

int8_t sub_1440edfb0(struct s_1440edfb0_0 *a1, struct s_1440edfb0_1 *a2);

#ifdef __cplusplus
}
#endif
