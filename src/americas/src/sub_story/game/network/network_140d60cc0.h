#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_140d60d70_0 s_1400016d0_33
#define s_140d60cc0_33 s_1402e61b0_35
#define s_140d60d70_1 s_140051d40_34
#define s_140d60d70_32 s_140080cb0_32
#define s_140d60d70_33 s_140a10ed0_33

struct s_140d60cc0_32 {
    uint64_t f0x0_64;
    uint8_t _pad_0x8[1128];
    uint64_t f0x470_64;
    uint8_t _pad_0x478[1008];
    uint32_t f0x868_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140d60cc0_32) == 2156, "");

struct s_1400016d0_33;
struct s_140051d40_34;

void sub_140d60cc0(struct s_140d60d70_0 *a1, struct s_140d60d70_1 *a2, void *a3, void *a4, uint64_t a5);
float sub_140d60d70(struct s_140d60d70_0 *a1, struct s_140d60d70_1 *a2);

#ifdef __cplusplus
}
#endif
