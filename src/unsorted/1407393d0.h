#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1407393d0_33 s_1405df510_35
#define s_1407393d0_35 s_1405df510_35
#define s_1407394d0_32 s_14001b020_1
#define s_140739560_32 s_140001440_34

struct s_1407393d0_32 {
    uint8_t _pad_0x0[1088];
    uint64_t f0x440_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1407393d0_32) == 1096, "");
struct s_1407393d0_34 {
    uint8_t _pad_0x0[1088];
    uint64_t f0x440_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1407393d0_34) == 1096, "");

#define s_140054d50_0 class_1461fd800
struct class_1461fd800;
struct s_140739650_0;

extern uint64_t g_1499aaee8;

void sub_1407393d0(struct s_140739650_0 *a1, uint32_t a2, uint8_t a3, uint32_t a4);
int8_t sub_1407394b0(void *a1, uint32_t a2, uint32_t a3);
int32_t sub_1407394d0(struct s_140054d50_0 *a1, void *a2);
int8_t sub_1407394f0(void *a1, uint32_t a2);
int32_t sub_140739500(void *a1, uint32_t a2, uint8_t a3);
int32_t sub_140739520(void *a1, uint32_t a2, uint8_t a3);
void sub_140739540(struct s_140739650_0 *a1, uint32_t a2);
void sub_140739560(void *a1, uint32_t a2);

#ifdef __cplusplus
}
#endif
