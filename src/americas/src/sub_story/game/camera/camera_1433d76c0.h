#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_1433d7710_0 {
    uint8_t _pad_0x0[48];
    uint32_t f0x30_32;
    uint32_t f0x34_32;
    uint64_t f0x38_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1433d7710_0) == 64, "");

struct s_1433d7710_0;

void *sub_1433d76c0(void);
void sub_1433d76f0(uint64_t a1, void *a2);
void sub_1433d7700(uint64_t a1, struct s_1433d7710_0 *a2);
void sub_1433d7710(struct s_1433d7710_0 *a1);
void *sub_1433d7770(void *a1);

#ifdef __cplusplus
}
#endif
