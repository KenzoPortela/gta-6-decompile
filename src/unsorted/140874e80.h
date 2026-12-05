#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_140875af0_0 s_140031a00_35
#define s_140874e80_32 s_140001550_32
#define s_140874e80_33 s_140001550_33
#define s_140875a00_32 s_140001550_32
#define s_140875a00_33 s_140003a10_33
#define s_140875a00_34 s_14001a000_35
#define s_140875a00_35 s_140003a10_33
#define s_1408760c0_33 s_1400535c0_34

struct s_140874e80_0 {
    union {
        struct __attribute__((packed)) {
            uint8_t _pad_0x0[2096];
            uint32_t f0x830_32;
            uint8_t _pad_0x834[16];
            uint32_t f0x844_32;
            uint8_t _pad_0x848[16];
            uint32_t f0x858_32;
            uint8_t _pad_0x85c[36];
            uint32_t f0x880_32;
            uint32_t f0x884_32;
            uint32_t f0x888_32;
            uint32_t f0x88c_32;
            uint8_t _pad_0x890[16];
            uint8_t f0x8a0_8;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[2176];
            uint64_t f0x880_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140874e80_0) == 2209, "");
struct s_140875d90_0 {
    uint8_t _pad_0x0[1814];
    uint8_t f0x716_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140875d90_0) == 1815, "");
struct s_1408760c0_32 {
    uint8_t _pad_0x0[1968];
    uint64_t f0x7b0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1408760c0_32) == 1976, "");
#define s_140874e80_1 class_1465ad8c0

struct s_140874e80_0;
#define s_140874e80_1 class_1465ad8c0
struct class_1465ad8c0;
struct s_140031a00_35;
struct s_140875d90_0;

extern uint8_t g_14801333c;
extern uint32_t g_148013340;
extern uint8_t g_148013348[];
extern uint32_t g_14801334c;
extern uint32_t g_148013350;
extern uint32_t g_148013354;
extern uint32_t g_148013358;
extern uint32_t g_1492c7668;
extern uint8_t g_1492c769c;
extern uint32_t g_14a943960;

int8_t sub_140874e80(struct s_140874e80_0 *a1, struct s_140874e80_1 *a2);
void sub_1408759b0(void *a1);
uint64_t sub_1408759f0(void);
uint64_t sub_140875a00(uint64_t a1);
void sub_140875aa0(void);
void sub_140875af0(struct s_140875af0_0 *a1, uint128_t a2, uint128_t a3, uint128_t a4, uint32_t a5, uint32_t a6, uint32_t a7, uint32_t a8, uint32_t a9);
void sub_140875bc0(struct s_140875d90_0 *a1, void *a2, void *a3);
void sub_140875d90(struct s_140875d90_0 *a1, void *a2, uint8_t a3);
void sub_1408760c0(void *a1);

#ifdef __cplusplus
}
#endif
