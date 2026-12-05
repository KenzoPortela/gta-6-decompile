#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_14058f6b0_0 s_1400016d0_33
#define s_14058f8b0_32 s_14058f300_32
#define s_14058fee0_32 s_14058f300_32
#define s_14058f300_33 s_140001440_34
#define s_14058f4d0_1 s_14006dfe0_1
#define s_14058f560_2 s_140005030_32
#define s_14058f630_32 s_1401bd830_32
#define s_14058f6b0_35 s_140039400_35
#define s_14058f7b0_0 s_14003d350_38
#define s_14058f8b0_33 s_140001440_34
#define s_14058fb50_1 s_1400044d0_32
#define s_14058fb50_3 s_1400044d0_32
#define s_14058fcf0_3 s_140005a50_0
#define s_14058fee0_33 s_14058f8b0_34
#define s_14058fee0_34 s_140001440_34
#define s_1405901c0_3 s_140005a50_0

struct s_14058f300_32 {
    uint8_t _pad_0x0[72];
    uint32_t f0x48_32;
    uint8_t _pad_0x4c[48];
    uint32_t f0x7c_32;
    uint64_t f0x80_64;
    uint8_t _pad_0x88[12];
    uint32_t f0x94_32;
    uint32_t f0x98_32;
    uint16_t f0x9c_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14058f300_32) == 158, "");
struct s_14058f6b0_32 {
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14058f6b0_32) == 40, "");
struct s_14058f6b0_33 {
    uint8_t _pad_0x0[40];
    uint64_t f0x28_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14058f6b0_33) == 48, "");
struct s_14058f6b0_34 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint8_t _pad_0x10[325];
    uint8_t f0x155_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14058f6b0_34) == 342, "");
struct s_14058f880_0 {
    uint8_t _pad_0x0[32];
    uint32_t f0x20_32;
    uint8_t _pad_0x24[4];
    uint64_t f0x28_64;
    uint16_t f0x30_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14058f880_0) == 50, "");
struct s_14058f8b0_34 {
    uint8_t _pad_0x0[696];
    uint64_t f0x2b8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14058f8b0_34) == 704, "");

struct s_14006dfe0_1;
struct s_140005030_32;
struct s_1400016d0_33;
struct s_14003d350_38;
struct s_14058f880_0;
struct s_1400044d0_32;
struct s_1400044d0_32;
struct s_140005a50_0;
struct s_140005a50_0;

extern const uint8_t g_146682630[];
extern uint8_t g_149e56eb4[];
extern uint8_t g_149e56ec0;
extern uint8_t g_149ed9110[];
extern uint8_t g_149ed9138[];
extern uint8_t g_149ed9141[];
extern uint8_t g_149edb1a0[];
extern uint8_t g_149edb1a8;
extern uint8_t g_149edb1a9;
extern uint8_t g_149edb1aa;
extern uint8_t g_149edb1ab;
extern uint8_t g_149edb1ac;
extern uint8_t g_149edb1b0[];
extern uint8_t g_149edb270[];
extern uint8_t g_149edb330[];
extern uint32_t g_149edb9b0;
extern uint32_t g_149edb9b4;
extern uint8_t g_149edb9b8;
extern uint8_t g_14aab7ed0[];
extern uint8_t g_14aab81d0[];

void sub_14058f250(uint32_t a1);
void sub_14058f290(uint32_t a1);
void sub_14058f300(uint64_t a1);
void sub_14058f4b0(void *a1, uint32_t a2);
uint128_t sub_14058f4d0(void *a1, struct s_14058f4d0_1 *a2);
void sub_14058f560(int32_t a1, void *a2, struct s_14058f560_2 *a3, uint64_t a4, uint8_t a5);
int32_t sub_14058f630(uint64_t a1);
int8_t sub_14058f6b0(struct s_14058f6b0_0 *a1, uint32_t a2, uint16_t a3);
int8_t sub_14058f7b0(struct s_14058f7b0_0 *a1);
void sub_14058f7e0(int32_t a1, void *a2, void *a3);
uint128_t sub_14058f880(struct s_14058f880_0 *a1);
void sub_14058f8b0(uint64_t a1);
void sub_14058fb30(void *a1, uint32_t a2);
int32_t sub_14058fb50(void *a1, struct s_14058fb50_1 *a2, int32_t a3, struct s_14058fb50_3 *a4);
void sub_14058fcf0(int32_t a1, int32_t a2, void *a3, struct s_14058fcf0_3 *a4, uint8_t a5, uint64_t a6, uint8_t a7);
void sub_14058fe10(int32_t a1, int32_t a2, void *a3, void *a4);
void sub_14058fee0(uint64_t a1);
void sub_1405900f0(int32_t a1, int32_t a2, void *a3, void *a4);
void sub_1405901c0(int32_t a1, int32_t a2, void *a3, struct s_1405901c0_3 *a4, uint8_t a5, uint64_t a6, uint8_t a7);

#ifdef __cplusplus
}
#endif
