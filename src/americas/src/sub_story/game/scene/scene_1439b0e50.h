#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1439b0e50_0 s_140004ce0_1
#define s_1439b0e50_16 s_1400df830_33

struct s_1439b0e50_32 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1439b0e50_32) == 16, "");

struct s_140004ce0_1;
struct s_1400df830_33;

struct s_1439b0e50_16 *sub_1439b0e50(struct s_1439b0e50_0 *a1);

#ifdef __cplusplus
}
#endif
