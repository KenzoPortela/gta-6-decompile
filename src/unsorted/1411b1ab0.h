#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1411b1ab0_32 s_1402ad2d0_0
#define s_1411b1b20_32 s_140487e50_32

struct s_1411b1b20_0 {
    uint64_t f0x0_64;
    uint64_t f0x8_64;
    uint8_t _pad_0x10[24];
    uint32_t f0x28_32;
    uint32_t f0x2c_32;
    uint64_t f0x30_64;
    uint32_t f0x38_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1411b1b20_0) == 60, "");

struct s_1411b1b20_0;

void sub_1411b1ab0(uint32_t a1, void *a2);
void sub_1411b1af0(uint32_t a1, void *a2);
void sub_1411b1b20(struct s_1411b1b20_0 *a1);

#ifdef __cplusplus
}
#endif
