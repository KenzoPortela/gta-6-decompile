#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1419ec480_0 s_140523910_32
#define s_1419ec600_33 s_140014c60_34

struct s_1419ec600_0 {
    uint8_t _pad_0x0[2608];
    uint32_t f0xa30_32;
    uint8_t _pad_0xa34[4];
    uint32_t f0xa38_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1419ec600_0) == 2620, "");
struct s_1419ec600_32 {
    uint8_t _pad_0x0[40];
    uint64_t f0x28_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1419ec600_32) == 48, "");

struct s_140523910_32;
struct s_1419ec600_0;

void sub_1419ec470(struct s_1419ec480_0 *a1);
void sub_1419ec480(struct s_1419ec480_0 *a1);
void sub_1419ec600(struct s_1419ec600_0 *a1);

#ifdef __cplusplus
}
#endif
