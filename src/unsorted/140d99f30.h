#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_140d99f30_1 s_1400016d0_33
#define s_140d99f30_32 s_1402ee3f0_32
#define s_140d99f30_33 s_1401eaf20_32
#define s_140d9a1f0_32 s_14001cf20_0

struct s_140d9a1f0_0 {
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
    uint64_t f0x28_64;
    uint64_t f0x30_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140d9a1f0_0) == 56, "");

struct s_1400016d0_33;
struct s_140d9a1f0_0;

void sub_140d99f30(void *a1, struct s_140d99f30_1 *a2);
void sub_140d9a1f0(struct s_140d9a1f0_0 *a1, void *a2);
void *sub_140d9a2d0(void *a1);

#ifdef __cplusplus
}
#endif
