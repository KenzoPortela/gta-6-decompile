#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_140437550_0 s_1400016d0_33
#define s_140437550_33 s_140003340_34
#define s_140437550_35 s_1400b2080_32
#define s_140437550_36 s_14018d860_34

struct s_140437550_32 {
    uint8_t _pad_0x0[764];
    uint32_t f0x2fc_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140437550_32) == 768, "");
struct s_140437550_34 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140437550_34) == 24, "");

struct s_1400016d0_33;

int32_t sub_140437550(struct s_140437550_0 *a1);

#ifdef __cplusplus
}
#endif
