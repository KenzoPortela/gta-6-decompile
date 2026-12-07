#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_145eb2c90_2 s_140032520_39
#define s_145eb2c90_3 s_140037f30_1
#define s_145eb2c90_32 s_140057300_2

struct s_145eb2c90_0 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_145eb2c90_0) == 16, "");

struct s_145eb2c90_0;
struct s_140032520_39;
struct s_140037f30_1;

int32_t sub_145eb2c90(struct s_145eb2c90_0 *a1, uint64_t a2, struct s_145eb2c90_2 *a3, struct s_145eb2c90_3 *a4, uint16_t a5, uint8_t a6);

#ifdef __cplusplus
}
#endif
