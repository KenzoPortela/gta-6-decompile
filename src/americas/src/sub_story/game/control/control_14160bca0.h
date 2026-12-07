#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_14160bf90_0 s_140003fc0_0
#define s_14160c1c0_0 s_14160bf90_0
#define s_14160bf90_1 s_1400095e0_32
#define s_14160c1c0_1 s_1400095e0_32
#define s_14160c560_0 s_140058f30_0
#define s_14160c560_1 s_140004ce0_1
#define s_14160c560_2 s_140003fc0_36
#define s_14160c8d0_0 s_140003fc0_0
#define s_14160c8d0_1 s_140004ce0_1
#define s_14160c8d0_2 s_140003fc0_36
#define s_1441ca380_2 s_140003fc0_36
#define s_1441ca6b0_2 s_140003fc0_36

struct s_14160bca0_1 {
    uint32_t f0x0_32;
    uint32_t f0x4_32;
    uint32_t f0x8_32;
    uint32_t f0xc_32;
    uint8_t _pad_0x10[4];
    uint32_t f0x14_32;
    uint64_t f0x18_64;
    uint8_t _pad_0x20[132];
    uint32_t f0xa4_32;
    uint64_t f0xa8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14160bca0_1) == 176, "");
struct s_14160bea0_0 {
    uint8_t _pad_0x0[128];
    uint8_t f0x80_8;
    uint8_t f0x81_8;
    uint8_t _pad_0x82[10];
    uint32_t f0x8c_32;
    uint32_t f0x90_32;
    uint8_t f0x94_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14160bea0_0) == 149, "");

struct s_14160bca0_1;
struct s_14160bea0_0;
struct s_140003fc0_0;
struct s_1400095e0_32;
struct s_140003fc0_0;
struct s_1400095e0_32;
struct s_140058f30_0;
struct s_140004ce0_1;
struct s_140003fc0_36;
struct s_140003fc0_0;
struct s_140004ce0_1;
struct s_140003fc0_36;
struct s_140003fc0_36;
struct s_140003fc0_36;

extern uint32_t g_14ab77bc0;
extern uint64_t g_14ab77bc8;
extern uint32_t g_14ab77c48;
extern uint64_t g_14ab77c50;
extern uint32_t g_14ab7a0a0;
extern uint32_t g_14ab7a0a4;
extern uint32_t g_14ab7a0b0;
extern uint32_t g_14ab7a0b4;
extern uint64_t g_14ab7a0b8;

void sub_14160bca0(uint32_t a1, struct s_14160bca0_1 *a2);
int8_t sub_14160bea0(struct s_14160bea0_0 *a1, uint32_t a2, uint32_t a3, uint8_t a4, uint8_t a5);
uint64_t sub_14160bed0(uint16_t a1, uint32_t a2, void *a3, struct s_14160c560_2 *a4);
void sub_14160bf90(struct s_14160bf90_0 *a1, struct s_14160bf90_1 *a2, struct s_1441ca6b0_2 *a3);
void sub_14160c1c0(struct s_14160c1c0_0 *a1, struct s_14160c1c0_1 *a2, struct s_1441ca380_2 *a3);
void sub_14160c3f0(uint16_t a1, uint32_t a2, void *a3);
uint64_t sub_14160c560(struct s_14160c560_0 *a1, struct s_14160c560_1 *a2, struct s_14160c560_2 *a3);
void sub_14160c8d0(struct s_14160c8d0_0 *a1, struct s_14160c8d0_1 *a2, struct s_14160c8d0_2 *a3);
int32_t sub_14160cc40(uint32_t a1);

#ifdef __cplusplus
}
#endif
