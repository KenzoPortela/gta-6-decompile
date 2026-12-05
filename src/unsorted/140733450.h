#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_140733540_32 s_1400016d0_33
#define s_1407336c0_32 s_1400016d0_33
#define s_140733880_0 s_1400016d0_33
#define s_140733a00_32 s_1400016d0_33
#define s_140733bb0_34 s_1400016d0_33
#define s_140733bb0_33 s_14057d2e0_33
#define s_140733540_0 s_140733450_0
#define s_1407335a0_0 s_140733450_0
#define s_1407336c0_0 s_140733450_0
#define s_140733a00_0 s_140733450_0
#define s_140733bb0_0 s_140733450_0
#define s_140733e70_0 s_140733450_0
#define s_140733540_33 s_140118cb0_49
#define s_1407336c0_33 s_1404f25f0_34
#define s_140733880_32 s_140082570_33
#define s_140733880_33 s_1401b0df0_33
#define s_140733880_35 s_140231120_104
#define s_140733880_36 s_140001440_32
#define s_140733bb0_32 s_1401b0df0_33
#define s_140733bb0_35 s_1400019e0_34
#define s_140733bb0_36 s_1400019e0_34
#define s_140733e70_32 s_140001440_32
#define s_140733e70_33 s_140540620_32
#define s_140733e70_34 s_1402e61b0_35

struct s_140733450_0 {
    union {
        struct __attribute__((packed)) {
            uint8_t _pad_0x0[8];
            uint64_t f0x8_64;
            uint8_t _pad_0x10[16];
            uint8_t f0x20_8;
            uint8_t _pad_0x21[31];
            uint8_t f0x40_8;
            uint8_t _pad_0x41[31];
            uint8_t f0x60_8;
            uint8_t _pad_0x61[223];
            uint64_t f0x140_64;
            uint8_t _pad_0x148[4];
            uint8_t f0x14c_8;
            uint8_t _pad_0x14d[3];
            union { uint32_t f0x150_32; float f0x150_f32; };
            union { uint32_t f0x154_32; float f0x154_f32; };
            union { uint32_t f0x158_32; float f0x158_f32; };
            union { uint32_t f0x15c_32; float f0x15c_f32; };
            union { uint32_t f0x160_32; float f0x160_f32; };
            union { uint32_t f0x164_32; float f0x164_f32; };
            union { uint32_t f0x168_32; float f0x168_f32; };
            uint32_t f0x16c_32;
            union { uint32_t f0x170_32; float f0x170_f32; };
            uint32_t f0x174_32;
            uint32_t f0x178_32;
            uint8_t _pad_0x17c[16];
            uint32_t f0x18c_32;
            uint8_t _pad_0x190[4];
            uint32_t f0x194_32;
            uint8_t _pad_0x198[8];
            uint32_t f0x1a0_32;
            uint32_t f0x1a4_32;
            uint8_t _pad_0x1a8[4];
            uint32_t f0x1ac_32;
            uint8_t _pad_0x1b0[52];
            uint32_t f0x1e4_32;
            uint32_t f0x1e8_32;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[324];
            uint8_t f0x144_8;
            uint8_t _pad1_0x145[35];
            uint64_t f0x168_64;
            uint8_t _pad1_0x170[116];
            uint64_t f0x1e4_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140733450_0) == 492, "");
struct s_1407336c0_1 {
    uint8_t _pad_0x0[512];
    uint32_t f0x200_32;
    uint8_t _pad_0x204[8316];
    uint32_t f0x2280_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1407336c0_1) == 8836, "");
struct s_1407336c0_34 {
    uint8_t _pad_0x0[4200];
    uint64_t f0x1068_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1407336c0_34) == 4208, "");
struct s_140733880_34 {
    uint8_t _pad_0x0[296];
    uint64_t f0x128_64;
    uint8_t _pad_0x130[240];
    uint32_t f0x220_32;
    uint8_t _pad_0x224[76];
    uint8_t f0x270_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140733880_34) == 625, "");
struct s_140733e00_0 {
    uint64_t f0x0_64;
    uint16_t f0x8_16;
    uint8_t _pad_0xa[6];
    uint64_t f0x10_64;
    uint8_t _pad_0x18[8];
    uint64_t f0x20_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140733e00_0) == 40, "");

struct s_140733450_0;
struct s_140733450_0;
struct s_140733450_0;
struct s_140733450_0;
struct s_1407336c0_1;
struct s_1400016d0_33;
struct s_140733450_0;
struct s_140733450_0;
struct s_140733e00_0;
struct s_140733450_0;

extern uint8_t g_1499aa910[];
extern uint8_t g_14a9ad770[];
extern uint32_t g_14a9ad774;
extern uint32_t g_14a9ad778;
extern uint32_t g_14a9ad77c;
extern uint32_t g_14a9ad780;
extern uint32_t g_14a9ae08c;
extern uint32_t g_14a9ae180;

void sub_140733450(struct s_140733450_0 *a1);
void sub_140733540(struct s_140733540_0 *a1);
void sub_1407335a0(struct s_1407335a0_0 *a1);
void sub_1407336c0(struct s_1407336c0_0 *a1, struct s_1407336c0_1 *a2);
void sub_140733830(uint32_t a1, uint32_t a2, uint8_t a3);
void sub_140733880(struct s_140733880_0 *a1, uint8_t a2);
void sub_140733a00(struct s_140733a00_0 *a1);
void sub_140733bb0(struct s_140733bb0_0 *a1, void *a2);
void sub_140733da0(uint32_t a1, uint32_t a2, uint32_t a3, uint32_t a4);
void sub_140733e00(struct s_140733e00_0 *a1, uint32_t a2, uint32_t a3, uint32_t a4);
void *sub_140733e50(uint32_t a1);
void sub_140733e70(struct s_140733e70_0 *a1);

#ifdef __cplusplus
}
#endif
