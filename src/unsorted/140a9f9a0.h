#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_140a9fb40_1 s_1400525e0_35
#define s_140a9fc50_1 s_1400525e0_35
#define s_140a9f9a0_32 s_140001440_32
#define s_140a9fab0_0 s_1403c1960_37
#define s_140a9fab0_1 s_1400df830_33
#define s_140a9fab0_3 s_140003340_34
#define s_140a9fab0_32 s_140001440_32
#define s_140a9fc50_32 s_1400e8f70_37
#define s_140a9feb0_0 s_1400525e0_33

struct s_140a9feb0_32 {
    uint8_t _pad_0x0[15];
    uint8_t f0xf_8;
    uint8_t _pad_0x10[16];
    uint32_t f0x20_32;
    uint8_t _pad_0x24[4];
    uint64_t f0x28_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140a9feb0_32) == 48, "");

struct class_14650f240;
struct class_14651e490;
struct s_1403c1960_37;
struct s_1400df830_33;
struct s_140003340_34;
struct s_1400525e0_35;
struct s_1400525e0_35;
struct s_1400525e0_33;

void sub_140a9f9a0(uint64_t a1);
void sub_140a9fab0(struct s_140a9fab0_0 *a1, struct s_140a9fab0_1 *a2, uint8_t a3, struct s_140a9fab0_3 *a4);
void *sub_140a9fb90(uint32_t a1);
uint64_t sub_140a9feb0(struct s_140a9feb0_0 *a1);

#ifdef __cplusplus
}
#endif
