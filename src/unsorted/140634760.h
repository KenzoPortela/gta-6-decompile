#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_140634760_32 s_140055dd0_32
#define s_140634760_33 s_1400019e0_34

struct s_140634760_1 {
    uint8_t _pad_0x0[176];
    uint64_t f0xb0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140634760_1) == 184, "");
#define s_140634760_0 class_1462e68f0

#define s_140634760_0 class_1462e68f0
struct class_1462e68f0;
struct s_140634760_1;

void sub_140634760(struct s_140634760_0 *a1, struct s_140634760_1 *a2);

#ifdef __cplusplus
}
#endif
