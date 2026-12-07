#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_140bcccd0_32 s_140001550_32
#define s_140bcccd0_35 s_140672310_37

struct s_140bcccd0_33 {
    uint8_t _pad_0x0[5240];
    uint64_t f0x1478_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140bcccd0_33) == 5248, "");
struct s_140bcccd0_34 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140bcccd0_34) == 16, "");

uint64_t sub_140bcccd0(void);

#ifdef __cplusplus
}
#endif
