#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_14140b5f0_0 s_1402feac0_0
#define s_14140b5f0_2 s_140004ce0_1
#define s_14140b5f0_32 s_1400955c0_34
#define s_14140b5f0_33 s_1400955c0_34
#define s_14140b770_2 s_140004ce0_1
#define s_14140b820_0 s_14025a090_1
#define s_14140b820_1 s_140074fa0_32
#define s_14140b820_3 s_140004ce0_1

struct s_14140b770_32 {
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14140b770_32) == 40, "");

struct s_1402feac0_0;
struct s_140004ce0_1;
struct s_140004ce0_1;
struct s_14025a090_1;
struct s_140074fa0_32;
struct s_140004ce0_1;

void sub_14140b5f0(struct s_14140b5f0_0 *a1, uint32_t a2, struct s_14140b5f0_2 *a3);
void sub_14140b770(void *a1, uint32_t a2, struct s_14140b770_2 *a3);
void sub_14140b820(struct s_14140b820_0 *a1, struct s_14140b820_1 *a2, uint64_t a3, struct s_14140b820_3 *a4);

#ifdef __cplusplus
}
#endif
