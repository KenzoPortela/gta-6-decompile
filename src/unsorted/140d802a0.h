#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_140d802a0_0 s_140179e90_34
#define s_140d802a0_32 s_140238170_32
#define s_140d805f0_3 s_140132610_33
#define s_140d805f0_32 s_140003ab0_36
#define s_140d805f0_33 s_140060340_1

struct s_140d805f0_0 {
    uint8_t _pad_0x0[264];
    uint64_t f0x108_64;
    uint8_t _pad_0x110[96];
    uint64_t f0x170_64;
    uint8_t _pad_0x178[384];
    uint64_t f0x2f8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140d805f0_0) == 768, "");

struct s_140179e90_34;
struct s_140d805f0_0;
struct s_140132610_33;

float sub_140d802a0(struct s_140d802a0_0 *a1, int32_t a2, void *a3, void *a4);
void sub_140d805f0(struct s_140d805f0_0 *a1, void *a2, uint32_t a3, struct s_140d805f0_3 *a4);

#ifdef __cplusplus
}
#endif
