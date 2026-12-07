#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_145e6b980_0 s_1400016d0_33
#define s_145e6b980_32 s_140001550_32
#define s_145e6b980_33 s_140003a10_33
#define s_145e6b980_35 s_1401d85a0_34
#define s_145e6b980_36 s_140082570_33
#define s_145e6b980_37 s_140231120_60

struct s_145e6b980_34 {
    uint8_t _pad_0x0[120];
    uint64_t f0x78_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_145e6b980_34) == 128, "");

struct s_1400016d0_33;

int32_t sub_145e6b980(struct s_145e6b980_0 *a1, uint8_t a2, uint64_t a3);

#ifdef __cplusplus
}
#endif
