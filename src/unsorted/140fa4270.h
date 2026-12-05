#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_140fa4270_1 {
    uint8_t _pad_0x0[64];
    uint64_t f0x40_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140fa4270_1) == 72, "");
struct s_140fa4280_0 {
    uint8_t _pad_0x0[450];
    uint8_t f0x1c2_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140fa4280_0) == 451, "");

struct s_140fa4270_1;
struct s_140fa4280_0;

uint64_t sub_140fa4270(void *a1, struct s_140fa4270_1 *a2);
void sub_140fa4280(struct s_140fa4280_0 *a1, uint8_t a2);

#ifdef __cplusplus
}
#endif
