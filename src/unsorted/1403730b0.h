#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1403730b0_0 s_14002d460_32
#define s_140373130_2 s_1402150f0_33

struct s_1403730b0_1 {
    uint8_t _pad_0x0[64];
    uint64_t f0x40_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1403730b0_1) == 72, "");
struct s_1403730b0_32 {
    uint8_t _pad_0x0[80];
    uint64_t f0x50_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1403730b0_32) == 88, "");
struct s_1403730f0_0 {
    uint8_t _pad_0x0[1024];
    uint64_t f0x400_64;
    uint8_t _pad_0x408[122];
    uint8_t f0x482_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1403730f0_0) == 1155, "");

struct s_14002d460_32;
struct s_1403730b0_1;
struct s_1403730f0_0;
struct s_1402150f0_33;

void sub_1403730b0(struct s_1403730b0_0 *a1, struct s_1403730b0_1 *a2, uint32_t a3);
void sub_1403730f0(struct s_1403730f0_0 *a1, struct s_140373130_2 *a2);
void sub_140373130(void *a1, uint8_t a2, struct s_140373130_2 *a3);

#ifdef __cplusplus
}
#endif
