#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_140440e50_32 s_140096f50_48
#define s_140440e80_32 s_1401a3360_32
#define s_140441120_0 s_140440ef0_1
#define s_140440ef0_33 s_140040120_33
#define s_140440ef0_34 s_14005b8c0_36
#define s_140441020_32 s_140014250_35

struct s_140440ef0_0 {
    uint8_t _pad_0x0[23280];
    uint32_t f0x5af0_32;
    uint64_t f0x5af4_64;
    uint32_t f0x5afc_32;
    uint8_t _pad_0x5b00[8];
    uint64_t f0x5b08_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140440ef0_0) == 23312, "");
struct s_140440ef0_1 {
    uint8_t _pad_0x0[8];
    uint32_t f0x8_32;
    uint8_t _pad_0xc[4];
    uint64_t f0x10_64;
    uint16_t f0x18_16;
    uint8_t _pad_0x1a[3430];
    uint64_t f0xd80_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140440ef0_1) == 3464, "");
struct s_140440ef0_32 {
    uint8_t _pad_0x0[80];
    uint64_t f0x50_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140440ef0_32) == 88, "");

struct s_140440ef0_0;
struct s_140440ef0_1;
struct s_140440ef0_1;

extern uint32_t g_14a92e710;
extern uint64_t g_14a92e7d0;
extern uint32_t g_14a92e7e0;
extern uint64_t g_14a92e8a0;
extern uint32_t g_14a92e8a8;
extern uint32_t g_14a92e8ac;
extern uint32_t g_14a92e8b0;

uint64_t sub_140440e30(void *a1, uint16_t a2, uint32_t a3);
void *sub_140440e50(void);
uint64_t sub_140440e60(void *a1, uint16_t a2, uint32_t a3);
uint64_t sub_140440e80(void *a1);
void sub_140440ef0(struct s_140440ef0_0 *a1, struct s_140440ef0_1 *a2, void *a3, uint32_t a4, uint64_t a5);
uint64_t sub_140440fb0(void *a1, uint16_t a2, void *a3, uint32_t a4);
uint64_t sub_140441020(uint32_t a1);
void sub_140441120(struct s_140441120_0 *a1);

#ifdef __cplusplus
}
#endif
