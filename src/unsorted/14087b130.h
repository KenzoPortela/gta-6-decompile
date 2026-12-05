#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_14087b200_1 s_1400016d0_33
#define s_14087b550_33 s_1400016d0_33
#define s_14087b710_32 s_1400016d0_33
#define s_14087c380_1 s_1400016d0_33
#define s_14087b130_0 s_140030170_0
#define s_14087b1a0_0 s_140030170_0
#define s_14087b550_0 s_140030170_0
#define s_14087b710_0 s_140030170_0
#define s_14087c270_0 s_140030170_0
#define s_14087b200_32 s_14004d4a0_0
#define s_14087b1a0_32 s_140050480_34
#define s_14087b550_32 s_140050480_34
#define s_14087b550_34 s_140050480_34
#define s_14087b7a0_1 s_140050480_34
#define s_14087bc30_1 s_140050480_34
#define s_14087b200_0 s_14046adc0_0
#define s_14087b7a0_0 s_14046adc0_0
#define s_14087bc30_0 s_14046adc0_0
#define s_14087c370_0 s_14046c540_1
#define s_14087c380_0 s_1405185e0_0
#define s_14087c610_0 s_1405185e0_0
#define s_14087b710_33 s_140001550_33
#define s_14087c1f0_0 s_14087c100_0
#define s_14087c100_33 s_14087c100_32
#define s_14087c1d0_1 s_1400554e0_0
#define s_14087c380_2 s_140038110_0
#define s_14087c380_32 s_140001550_32
#define s_14087c380_33 s_140003a10_33
#define s_14087c380_34 s_140003a10_33
#define s_14087c380_35 s_140003a10_33
#define s_14087c380_36 s_140003a10_33
#define s_14087c380_37 s_140003a10_33
#define s_14087c610_32 s_140105560_49
#define s_1455ba040_0 s_14004d4a0_0

struct s_14087c100_0 {
    uint32_t f0x0_32;
    uint32_t f0x4_32;
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14087c100_0) == 16, "");
struct s_14087c100_32 {
    uint8_t _pad_0x0[6];
    uint16_t f0x6_16;
    uint8_t f0x8_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14087c100_32) == 9, "");

struct s_140030170_0;
struct s_140030170_0;
struct s_14046adc0_0;
struct s_1400016d0_33;
struct s_140030170_0;
struct s_140030170_0;
struct s_14046adc0_0;
struct s_140050480_34;
struct s_14046adc0_0;
struct s_140050480_34;
struct s_14087c100_0;
struct s_1400554e0_0;
struct s_14087c100_0;
struct s_140030170_0;
struct s_14046c540_1;
struct s_1405185e0_0;
struct s_1400016d0_33;
struct s_140038110_0;
struct s_1405185e0_0;
struct s_14004d4a0_0;

void sub_14087b130(struct s_14087b130_0 *a1);
void sub_14087b1a0(struct s_14087b1a0_0 *a1);
void sub_14087b200(struct s_14087b200_0 *a1, struct s_14087b200_1 *a2);
void sub_14087b550(struct s_14087b550_0 *a1);
void sub_14087b710(struct s_14087b710_0 *a1);
uint64_t sub_14087b7a0(struct s_14087b7a0_0 *a1, struct s_14087b7a0_1 *a2);
uint64_t sub_14087bc30(struct s_14087bc30_0 *a1, struct s_14087bc30_1 *a2);
int32_t sub_14087c100(struct s_14087c100_0 *a1, void *a2, uint32_t a3, uint64_t a4);
void *sub_14087c1d0(uint32_t a1, struct s_14087c1d0_1 *a2, uint32_t a3, uint8_t a4);
void *sub_14087c1f0(struct s_14087c1f0_0 *a1, uint64_t a2, uint64_t a3);
uint64_t sub_14087c270(struct s_14087c270_0 *a1, struct s_1455ba040_0 *a2, uint8_t a3);
void sub_14087c370(struct s_14087c370_0 *a1);
void sub_14087c380(struct s_14087c380_0 *a1, struct s_14087c380_1 *a2, struct s_14087c380_2 *a3);
void sub_14087c610(struct s_14087c610_0 *a1);

#ifdef __cplusplus
}
#endif
