#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_140ca5610_33 s_1400016d0_33
#define s_140ca5ab0_1 s_1400016d0_33
#define s_140ca5610_1 s_140196350_32
#define s_140ca5a30_0 s_140196350_32
#define s_140ca5ba0_0 s_140196350_32
#define s_140ca6170_0 s_1401a30f0_1
#define s_140ca5610_2 s_1404fb5e0_3
#define s_140ca5ba0_3 s_1404fb5e0_3
#define s_140ca5610_34 s_140001440_32
#define s_140ca5610_35 s_1405cfe30_1
#define s_140ca5ab0_0 s_140196350_32
#define s_140ca5b20_0 s_140ca5ab0_0
#define s_140ca5ba0_32 s_1407e85d0_32
#define s_140ca5ba0_33 s_1407e85d0_32

struct s_140ca5610_32 {
    uint64_t f0x0_64;
    uint8_t _pad_0x8[8];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140ca5610_32) == 24, "");

struct class_146628eb0;
struct class_146629a40;
struct s_140196350_32;
struct s_1404fb5e0_3;
struct s_140196350_32;
struct s_140196350_32;
struct s_1400016d0_33;
struct s_140196350_32;
struct s_140196350_32;
struct s_1404fb5e0_3;
struct s_1401a30f0_1;
#define s_1452178c0_0 class_1465fb480
struct class_1465fb480;

extern const uint8_t g_146629ce0[];

void sub_140ca5a30(struct s_140ca5a30_0 *a1, struct s_1452178c0_0 *a2, void *a3, uint32_t a4, uint64_t a5);
void sub_140ca5ab0(struct s_140ca5ab0_0 *a1, struct s_140ca5ab0_1 *a2);
void sub_140ca5b10(void *a1);
void sub_140ca5b20(struct s_140ca5b20_0 *a1, uint32_t a2);
void sub_140ca5ba0(struct s_140ca5ba0_0 *a1, struct s_1452178c0_0 *a2, uint64_t a3, struct s_140ca5ba0_3 *a4);
uint64_t sub_140ca6100(void *a1, int32_t a2, void *a3);
void *sub_140ca6170(struct s_140ca6170_0 *a1, int32_t a2, void *a3);
uint64_t sub_140ca6830(void *a1, int32_t a2, void *a3);

#ifdef __cplusplus
}
#endif
