#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_140dbc840_0 s_14012ac40_0

struct s_140dbc840_33 {
    uint8_t _pad_0x0[4256];
    uint64_t f0x10a0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140dbc840_33) == 4264, "");
struct s_140dbc840_34 {
    uint8_t _pad_0x0[15664];
    uint64_t f0x3d30_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140dbc840_34) == 15672, "");
#define s_140dbc840_32 class_1462e6510

struct s_14012ac40_0;

void sub_140dbc840(struct s_140dbc840_0 *a1, void *a2);

#ifdef __cplusplus
}
#endif
