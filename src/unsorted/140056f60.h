#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_140057300_0 s_140007270_0
#define s_1400570c0_0 s_140056f60_0
#define s_140056f60_32 s_1400364b0_32
#define s_1400571b0_1 s_140007b80_0
#define s_1400571b0_32 s_140002c80_32
#define s_140057250_1 s_140007b80_0

struct s_140056f60_0 {
    uint8_t _pad_0x0[74120];
    uint64_t f0x12188_64;
    uint8_t _pad_0x12190[1312];
    uint64_t f0x126b0_64;
    uint8_t _pad_0x126b8[272];
    uint64_t f0x127c8_64;
    uint8_t _pad_0x127d0[217648];
    uint64_t f0x47a00_64;
    uint64_t f0x47a08_64;
    uint64_t f0x47a10_64;
    uint64_t f0x47a18_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140056f60_0) == 293408, "");
struct s_140057130_0 {
    uint8_t _pad_0x0[75720];
    uint64_t f0x127c8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140057130_0) == 75728, "");
struct s_140057250_32 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint64_t f0x10_64;
    uint64_t f0x18_64;
    uint8_t _pad_0x20[16];
    uint32_t f0x30_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140057250_32) == 52, "");
struct s_140057300_2 {
    uint8_t _pad_0x0[74128];
    uint32_t f0x12190_32;
    uint32_t f0x12194_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140057300_2) == 74136, "");
struct s_140057300_32 {
    uint64_t f0x0_64;
    uint64_t f0x8_64;
    uint8_t f0x10_8;
    uint8_t _pad_0x11[7];
    uint64_t f0x18_64;
    uint64_t f0x20_64;
    uint64_t f0x28_64;
    uint8_t _pad_0x30[40];
    uint64_t f0x58_64;
    uint8_t _pad_0x60[8];
    uint64_t f0x68_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140057300_32) == 112, "");

struct s_140056f60_0;
struct s_140056f60_0;
struct s_140057130_0;
struct s_140007b80_0;
struct s_140007b80_0;
struct s_140007270_0;
struct s_140057300_2;

extern uint32_t g_1475a4828;
extern uint8_t g_1475e0e98[];
extern uint8_t g_1475e7c60[];
extern uint8_t g_1475e7d60[];

uint64_t sub_140056f60(struct s_140056f60_0 *a1, uint64_t a2, uint8_t a3);
void sub_1400570c0(struct s_1400570c0_0 *a1);
void sub_140057130(struct s_140057130_0 *a1);
void sub_1400571b0(void *a1, struct s_1400571b0_1 *a2);
void sub_140057250(void *a1, struct s_140057250_1 *a2);
int32_t sub_140057300(struct s_140057300_0 *a1, void *a2, struct s_140057300_2 *a3);

#ifdef __cplusplus
}
#endif
