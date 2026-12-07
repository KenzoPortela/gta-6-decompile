#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_144065600_0 s_1401648f0_34
#define s_144065600_32 s_140001550_32
#define s_144065600_34 s_140001830_35

struct s_144065600_33 {
    uint8_t _pad_0x0[4696];
    uint64_t f0x1258_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144065600_33) == 4704, "");
struct s_144065600_35 {
    uint64_t f0x0_64;
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144065600_35) == 16, "");

struct s_1401648f0_34;

uint64_t sub_144065600(struct s_144065600_0 *a1);

#ifdef __cplusplus
}
#endif
