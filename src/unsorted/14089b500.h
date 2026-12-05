#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_14089b500_32 s_140001550_32
#define s_14089b500_33 s_140003a10_33
#define s_14089b500_34 s_140003fc0_33

struct s_14089b500_0 {
    uint8_t _pad_0x0[20];
    uint8_t f0x14_8;
    uint8_t _pad_0x15[3];
    uint64_t f0x18_64;
    uint32_t f0x20_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14089b500_0) == 36, "");

struct s_14089b500_0;

struct s_14089b500_0 *sub_14089b500(struct s_14089b500_0 *a1);

#ifdef __cplusplus
}
#endif
