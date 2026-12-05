#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_140a0c360_0 s_1402bcf00_0
#define s_140a0c3b0_0 s_1402bcf00_0
#define s_140a0c3b0_32 s_140068c00_35

struct s_140a0c360_32 {
    uint8_t _pad_0x0[44];
    uint32_t f0x2c_32;
    uint8_t _pad_0x30[58];
    uint8_t f0x6a_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140a0c360_32) == 107, "");

struct s_1402bcf00_0;
struct s_1402bcf00_0;

void *sub_140a0c360(struct s_140a0c360_0 *a1, uint32_t a2, void *a3);
uint64_t sub_140a0c3b0(struct s_140a0c3b0_0 *a1, uint32_t a2);

#ifdef __cplusplus
}
#endif
