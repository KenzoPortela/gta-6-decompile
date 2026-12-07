#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_14136c3a0_0 s_1400016d0_33
#define s_14136c3a0_32 s_1400ffa50_34
#define s_14136bc50_33 s_14001b020_1
#define s_14136bdc0_0 s_14004cb50_0
#define s_14136be10_33 s_14004cba0_33
#define s_14136be10_34 s_14001b020_1
#define s_14136be60_32 s_140001550_32
#define s_14136be60_33 s_140003fc0_33
#define s_14136be60_34 s_140003a10_33
#define s_14136be60_35 s_140003a10_33
#define s_14136be60_36 s_14003d080_36
#define s_14136be60_37 s_14000b5b0_33
#define s_14136c290_32 s_1400065c0_32
#define s_14136c3a0_33 s_140068c00_35
#define s_14136c3a0_34 s_140001550_33
#define s_14136c410_32 s_14062d650_32
#define s_14136c6c0_32 s_140001550_32
#define s_14136c6c0_33 s_140003a10_33
#define s_14136c6c0_34 s_140003fc0_33
#define s_14136c6c0_35 s_140003a10_33
#define s_14136c6c0_36 s_140003a10_33
#define s_14136c6c0_37 s_140003a10_33
#define s_14136c6c0_38 s_140003a10_33
#define s_14136c6c0_39 s_140003a10_33
#define s_1400ffa50_1 s_1400016d0_33

struct s_14136be10_0 {
    uint8_t _pad_0x0[4];
    uint32_t f0x4_32;
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14136be10_0) == 16, "");
struct s_14136be10_32 {
    uint8_t _pad_0x0[272];
    uint64_t f0x110_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14136be10_32) == 280, "");
struct s_14136c230_0 {
    uint8_t _pad_0x0[32];
    uint32_t f0x20_32;
    uint8_t _pad_0x24[4];
    uint64_t f0x28_64;
    uint8_t f0x30_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14136c230_0) == 49, "");
#define s_14136bdc0_2 class_1465a3d70
#define s_14136bc50_32 class_146628a10

struct class_1465a3d70;
struct s_140081f60_1;
struct s_1400016d0_33;
struct s_14004cb50_0;
#define s_14136bdc0_2 class_1465a3d70
struct class_1465a3d70;
struct s_14136be10_0;
struct s_14136c230_0;
struct s_1400016d0_33;

extern const uint8_t g_1465a3d70[];
extern uint32_t g_1499a9f50;
extern uint32_t g_14a031788;
extern uint64_t g_14a031790;
extern uint8_t g_14ab76cf8[];
extern uint64_t g_14ab76d00;

uint64_t sub_14136bc50(void *a1, uint64_t a2, uint32_t a3, struct class_1465a3d70 *a4);
void sub_14136bdc0(struct s_14136bdc0_0 *a1, uint64_t a2, struct s_14136bdc0_2 *a3);
void sub_14136be10(struct s_14136be10_0 *a1, uint64_t a2);
void sub_14136c210(void *a1);
void sub_14136c230(struct s_14136c230_0 *a1);
void sub_14136c290(uint64_t a1);
void sub_14136c300(struct s_1400ffa50_1 *a1, void *a2);
int8_t sub_14136c340(struct s_1400ffa50_1 *a1);
int8_t sub_14136c3a0(struct s_14136c3a0_0 *a1);
void *sub_14136c410(uint16_t a1, uint32_t a2, struct s_140081f60_1 *a3);
int8_t sub_14136c580(void *a1, void *a2);

#ifdef __cplusplus
}
#endif
