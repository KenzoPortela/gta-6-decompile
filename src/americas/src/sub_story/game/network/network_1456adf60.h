#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1456ae0e0_0 s_1402bfcf0_34
#define s_1456ae150_0 s_140bd3ed0_0
#define s_1456ae070_0 s_1445f4b60_0
#define s_1445f4b60_0 s_140bd38a0_37
#define s_140bd3ed0_0 s_1401ca7b0_38

struct s_1456adf90_0 {
    uint32_t f0x0_32;
    uint8_t _pad_0x4[4];
    uint64_t f0x8_64;
    uint8_t _pad_0x10[16];
    uint32_t f0x20_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1456adf90_0) == 36, "");
#define s_1456ae070_32 class_14663ea80

struct class_14663e440;
struct class_14663f5a0;
#define s_1402bfcf0_0 class_14663ea80
struct class_14663ea80;
struct s_1456adf90_0;
struct s_140bd38a0_37;
struct s_1402bfcf0_34;
struct s_1401ca7b0_38;

struct s_1456adf90_0 *sub_1456adf90(struct s_1456adf90_0 *a1, uint32_t a2);
void sub_1456ae070(struct s_1456ae070_0 *a1);
void sub_1456ae0e0(struct s_1456ae0e0_0 *a1, struct s_1402bfcf0_0 *a2);
void sub_1456ae150(struct s_1456ae150_0 *a1, uint64_t a2);

#ifdef __cplusplus
}
#endif
