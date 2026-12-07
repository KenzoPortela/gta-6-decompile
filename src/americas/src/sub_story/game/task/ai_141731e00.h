#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_141731e30_32 s_140001550_32
#define s_141731e30_33 s_140003fc0_0
#define s_141731e30_34 s_140003fc0_0
#define s_141731e30_35 s_140003a10_33
#define s_141731e30_38 s_1400b3550_70
#define s_141732680_0 s_1400155c0_1

struct s_141731e30_36 {
    uint8_t _pad_0x0[5240];
    uint64_t f0x1478_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141731e30_36) == 5248, "");
struct s_141731e30_37 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141731e30_37) == 16, "");

struct s_1400155c0_1;

void sub_141731e00(uint32_t a1, uint32_t a2);
void sub_141731e30(void *a1, void *a2);
void sub_141732680(struct s_141732680_0 *a1, void *a2);

#ifdef __cplusplus
}
#endif
