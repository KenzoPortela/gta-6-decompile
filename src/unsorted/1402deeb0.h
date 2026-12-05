#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1402e0870_2 s_1400f9e50_32
#define s_1402e0870_35 s_1400f9e50_32
#define s_1402dfdf0_0 s_1401decb0_36
#define s_1402e0870_0 s_1401decb0_36
#define s_1402e0870_33 s_1401decb0_37
#define s_1402e0870_32 s_14021f2c0_35
#define s_1402deec0_0 s_140004550_0
#define s_1402deef0_1 s_140006c10_32
#define s_1402df820_1 s_140003fc0_0
#define s_1402dfa20_1 s_140003fc0_0
#define s_1402dfdf0_32 s_14025b9a0_36
#define s_1402e0270_0 s_1400cacd0_33
#define s_1402e0870_34 s_140001550_33
#define s_1402e0870_36 s_1402e0870_1
#define s_1402e0aa0_32 s_14003dfb0_32

struct s_1402e0870_1 {
    uint8_t _pad_0x0[384];
    uint32_t f0x180_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1402e0870_1) == 388, "");
struct s_1402e0aa0_0 {
    uint8_t _pad_0x0[392];
    uint64_t f0x188_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1402e0aa0_0) == 400, "");

struct s_140004550_0;
struct s_140006c10_32;
struct s_140003fc0_0;
struct s_140003fc0_0;
struct s_1401decb0_36;
struct s_1400cacd0_33;
struct s_1401decb0_36;
struct s_1402e0870_1;
struct s_1400f9e50_32;
struct s_1402e0aa0_0;

int32_t sub_1402deeb0(uint32_t a1, uint32_t a2);
uint64_t sub_1402deec0(struct s_1402deec0_0 *a1, void *a2);
uint64_t sub_1402deef0(void *a1, struct s_1402deef0_1 *a2);
int32_t sub_1402defd0(void *a1, void *a2, void *a3);
void *sub_1402df060(void *a1, void *a2, void *a3, uint8_t a4, uint32_t a5, uint32_t a6, uint8_t a7);
uint128_t sub_1402df630(void *a1, void *a2, void *a3, float a4);
uint128_t sub_1402df690(void *a1, void *a2, void *a3);
void sub_1402df820(void *a1, struct s_1402df820_1 *a2);
uint64_t sub_1402dfa20(void *a1, struct s_1402dfa20_1 *a2);
int8_t sub_1402dfdf0(struct s_1402dfdf0_0 *a1, uint32_t a2, void *a3, uint32_t a4, uint32_t a5, uint8_t a6);
void sub_1402dff10(void *a1, void *a2, void *a3, float a4, uint64_t a5);
uint64_t sub_1402e0270(struct s_1402e0270_0 *a1, void *a2, void *a3);
int32_t sub_1402e0870(struct s_1402e0870_0 *a1, struct s_1402e0870_1 *a2, struct s_1402e0870_2 *a3);
int8_t sub_1402e0aa0(struct s_1402e0aa0_0 *a1);

#ifdef __cplusplus
}
#endif
