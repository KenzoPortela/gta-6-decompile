#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1411c4db0_32 s_140004ce0_1

struct s_1411c4e50_0 {
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
    uint64_t f0x28_64;
    uint8_t _pad_0x30[8];
    uint64_t f0x38_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1411c4e50_0) == 64, "");

struct s_1411c4e50_0;

uint64_t sub_1411c4db0(void *a1);
uint64_t sub_1411c4e50(struct s_1411c4e50_0 *a1, uint32_t a2, void *a3);

#ifdef __cplusplus
}
#endif
