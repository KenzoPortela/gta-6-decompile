#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_14007b1f0_0 s_140034eb0_33
#define s_140034eb0_33 s_140005980_1

struct s_140005980_1 {
    uint16_t f0x0_16;
    uint8_t f0x2_8;
    uint8_t _pad_0x3[5];
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140005980_1) == 16, "");

struct s_140005980_1;
struct s_140005980_1;

struct s_14007b1f0_0 *sub_140005980(struct s_14007b1f0_0 *a1, struct s_140005980_1 *a2);

#ifdef __cplusplus
}
#endif
