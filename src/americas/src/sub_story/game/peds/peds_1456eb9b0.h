#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1456ebae0_1 s_1400016d0_33
#define s_1456eb9b0_0 s_140030be0_0
#define s_1456ebd40_0 s_140030be0_0
#define s_1456ebae0_32 s_1405b2fe0_40
#define s_1456ebae0_34 s_140026960_0

struct s_1456ebae0_0 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint8_t _pad_0x10[48];
    uint64_t f0x40_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1456ebae0_0) == 72, "");
struct s_1456ebae0_33 {
    uint8_t _pad_0x0[1632];
    uint64_t f0x660_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1456ebae0_33) == 1640, "");

struct s_140030be0_0;
struct s_1456ebae0_0;
struct s_1400016d0_33;
struct s_140030be0_0;

void sub_1456eb9b0(struct s_1456eb9b0_0 *a1);
int8_t sub_1456ebae0(struct s_1456ebae0_0 *a1, struct s_1456ebae0_1 *a2);
void sub_1456ebd40(struct s_1456ebd40_0 *a1);

#ifdef __cplusplus
}
#endif
