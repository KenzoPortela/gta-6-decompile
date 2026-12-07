#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1424cebc0_0 s_140094bc0_1
#define s_1424cebc0_32 s_140906100_0

struct s_1424cebc0_1 {
    uint8_t _pad_0x0[424];
    uint64_t f0x1a8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1424cebc0_1) == 432, "");

struct s_140094bc0_1;
struct s_1424cebc0_1;

void sub_1424cebc0(struct s_1424cebc0_0 *a1, struct s_1424cebc0_1 *a2);

#ifdef __cplusplus
}
#endif
