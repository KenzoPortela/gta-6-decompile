#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_140652a30_0 s_14017e0b0_1
#define s_140652be0_0 s_14017e0b0_1
#define s_140652cf0_0 s_14017e820_32
#define s_140652cf0_33 s_140652cf0_32

struct s_140652a90_0 {
    uint8_t _pad_0x0[16];
    uint32_t f0x10_32;
    uint8_t _pad_0x14[12];
    uint32_t f0x20_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140652a90_0) == 36, "");
struct s_140652c80_0 {
    uint8_t _pad_0x0[4];
    uint32_t f0x4_32;
    uint8_t _pad_0x8[12];
    uint32_t f0x14_32;
    uint8_t _pad_0x18[8];
    uint64_t f0x20_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140652c80_0) == 40, "");
struct s_140652cf0_32 {
    uint8_t _pad_0x0[16];
    uint32_t f0x10_32;
    uint32_t f0x14_32;
    uint64_t f0x18_64;
    uint32_t f0x20_32;
    uint32_t f0x24_32;
    uint64_t f0x28_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140652cf0_32) == 48, "");

struct s_14017e0b0_1;
struct s_140652a90_0;
struct s_14017e0b0_1;
struct s_140652c80_0;
struct s_14017e820_32;

uint64_t sub_1406529a0(uint64_t a1, uint64_t a2, uint8_t a3, uint8_t a4, uint8_t a5);
uint64_t sub_140652a10(uint64_t a1);
uint64_t sub_140652a20(uint64_t a1);
uint64_t sub_140652a30(struct s_140652a30_0 *a1);
uint64_t sub_140652a80(struct s_140652c80_0 *a1);
uint64_t sub_140652a90(struct s_140652a90_0 *a1);
uint64_t sub_140652ac0(void *a1);
uint64_t sub_140652b00(void *a1);
uint64_t sub_140652b70(uint64_t a1);
uint64_t sub_140652be0(struct s_140652be0_0 *a1);
uint64_t sub_140652c80(struct s_140652c80_0 *a1);
uint64_t sub_140652cb0(struct s_140652cf0_0 *a1);
uint64_t sub_140652cc0(uint32_t a1, uint32_t a2);
uint64_t sub_140652cf0(struct s_140652cf0_0 *a1);
uint64_t sub_140652dd0(uint32_t a1, uint32_t a2, uint32_t a3);

#ifdef __cplusplus
}
#endif
