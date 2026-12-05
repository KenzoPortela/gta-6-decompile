#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_140c7c360_2 s_140103c40_33

struct s_140053b60_0 {
    uint8_t _pad_0x0[24];
    uint64_t f0x18_64;
    uint8_t _pad_0x20[6];
    uint16_t f0x26_16;
    uint8_t _pad_0x28[64];
    uint64_t f0x68_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140053b60_0) == 112, "");

struct s_140053b60_0;
struct s_140103c40_33;

void sub_140053b50(struct s_140053b60_0 *a1, struct s_140c7c360_2 *a2, void *a3);
void sub_140053b60(struct s_140053b60_0 *a1, struct s_140c7c360_2 *a2, uint64_t a3);

#ifdef __cplusplus
}
#endif
