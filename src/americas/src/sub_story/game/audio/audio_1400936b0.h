#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1400936b0_32 s_140001550_32
#define s_1400936b0_34 s_140003a10_33
#define s_1400936b0_35 s_140003a10_33
#define s_1400936b0_36 s_140003a10_33
#define s_1400938e0_0 s_140007b80_0
#define s_1400938e0_32 s_140001550_32
#define s_1400938e0_34 s_140003a10_33
#define s_1400938e0_35 s_140003a10_33
#define s_1400938e0_36 s_140003a10_33
#define s_140093bb0_32 s_140001550_32
#define s_140093bb0_33 s_140003a10_33
#define s_140093bb0_34 s_140003a10_33
#define s_140093bb0_35 s_140003a10_33
#define s_140093bb0_36 s_140003a10_33
#define s_140093bb0_37 s_140003a10_33
#define s_140093bb0_38 s_140003a10_33

struct s_1400936b0_33 {
    uint64_t f0x0_64;
    uint8_t _pad_0x8[8];
    uint16_t f0x10_16;
    uint8_t _pad_0x12[2];
    uint16_t f0x14_16;
    uint16_t f0x16_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1400936b0_33) == 24, "");
struct s_1400938e0_33 {
    uint8_t _pad_0x0[1216];
    uint64_t f0x4c0_64;
    uint8_t _pad_0x4c8[8];
    uint16_t f0x4d0_16;
    uint16_t f0x4d2_16;
    uint16_t f0x4d4_16;
    uint16_t f0x4d6_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1400938e0_33) == 1240, "");
struct s_140093ba0_32 {
    uint8_t _pad_0x0[12432];
    uint32_t f0x3090_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140093ba0_32) == 12436, "");

struct s_140007b80_0;

extern uint8_t g_146c6fa55;
extern uint32_t g_148562620;
extern uint32_t g_149095b08;
extern uint8_t g_149975298[];

__regs_t sub_1400936b0(uint32_t a1, uint32_t a2);
int8_t sub_1400938e0(struct s_1400938e0_0 *a1);
int8_t sub_140093ba0(void *a1);
void *sub_140093bb0(void *a1);

#ifdef __cplusplus
}
#endif
