#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_142056640_32 s_140014c60_34

struct s_142056640_2 {
    uint8_t _pad_0x0[24];
    uint64_t f0x18_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_142056640_2) == 32, "");

struct s_142056640_2;

void sub_142056640(void *a1, uint32_t a2, struct s_142056640_2 *a3);

#ifdef __cplusplus
}
#endif
