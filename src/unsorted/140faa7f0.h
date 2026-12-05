#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_140faa800_0 s_14050f200_1

struct s_140faa7f0_1 {
    uint8_t _pad_0x0[64];
    uint64_t f0x40_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140faa7f0_1) == 72, "");

struct s_140faa7f0_1;
struct s_14050f200_1;

uint64_t sub_140faa7f0(void *a1, struct s_140faa7f0_1 *a2);
void sub_140faa800(struct s_140faa800_0 *a1, uint32_t a2);

#ifdef __cplusplus
}
#endif
