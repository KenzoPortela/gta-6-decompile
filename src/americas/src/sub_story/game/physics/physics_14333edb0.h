#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_14333ee30_3 s_1400016d0_33
#define s_14333ee30_39 s_1400b2bd0_32
#define s_14333ee30_40 s_1400b2bd0_32
#define s_14333edb0_0 s_1400f9670_0
#define s_14333edb0_32 s_140001440_34
#define s_14333ee30_32 s_140001550_32
#define s_14333ee30_35 s_140a41a20_43
#define s_14333ee30_36 s_140051d40_34
#define s_14333ee30_37 s_140003a10_33
#define s_14333ee30_38 s_1407bf0a0_39
#define s_14333ee30_42 s_14003aff0_32
#define s_14333ee30_43 s_140d0ee20_33
#define s_14333ee30_44 s_140003a10_33

struct s_14333ee30_0 {
    uint8_t _pad_0x0[304];
    uint64_t f0x130_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14333ee30_0) == 312, "");
struct s_14333ee30_33 {
    uint64_t f0x0_64;
    uint8_t _pad_0x8[8];
    uint32_t f0x10_32;
    uint8_t _pad_0x14[20];
    uint32_t f0x28_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14333ee30_33) == 44, "");
struct s_14333ee30_34 {
    uint8_t _pad_0x0[64];
    uint32_t f0x40_32;
    uint8_t _pad_0x44[144];
    uint32_t f0xd4_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14333ee30_34) == 216, "");
struct s_14333ee30_41 {
    uint8_t _pad_0x0[40];
    uint64_t f0x28_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14333ee30_41) == 48, "");

struct s_1400f9670_0;
struct s_14333ee30_0;
struct s_1400016d0_33;

uint64_t sub_14333edb0(struct s_14333edb0_0 *a1, void *a2);
uint64_t sub_14333ee30(struct s_14333ee30_0 *a1, uint32_t a2, int32_t a3, struct s_14333ee30_3 *a4, uint64_t a5);

#ifdef __cplusplus
}
#endif
