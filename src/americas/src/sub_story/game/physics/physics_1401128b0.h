#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1401128b0_32 s_14002cb00_35
#define s_140112cf0_0 s_14007c4d0_32

struct s_1401128b0_2 {
    uint8_t _pad_0x0[72];
    uint64_t f0x48_64;
    uint64_t f0x50_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1401128b0_2) == 88, "");
struct s_140112df0_0 {
    uint8_t _pad_0x0[12];
    uint32_t f0xc_32;
    uint8_t _pad_0x10[54];
    uint16_t f0x46_16;
    uint16_t f0x48_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140112df0_0) == 74, "");

struct s_1401128b0_2;
struct s_14007c4d0_32;
struct s_140112df0_0;

void sub_1401128b0(int32_t a1, void *a2, struct s_1401128b0_2 *a3, int32_t a4, uint64_t a5, uint64_t a6);
void sub_140112cd0(void *a1, int32_t a2, void *a3);
void sub_140112cf0(struct s_140112cf0_0 *a1, int32_t a2, void *a3);
void sub_140112df0(struct s_140112df0_0 *a1, void *a2);

#ifdef __cplusplus
}
#endif
