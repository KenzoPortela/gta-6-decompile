#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1422e0350_2 s_14025cfe0_0
#define s_1422e0350_32 s_140c192b0_35
#define s_1422e0710_33 s_140c192b0_35
#define s_1422e0ec0_2 s_140c192b0_35
#define s_1422e0310_0 s_140d8a770_0
#define s_1422e0350_0 s_140d8a770_0
#define s_1422e0ec0_0 s_140d8a770_0
#define s_1422e02c0_32 s_14005bce0_43
#define s_1422e02c0_33 s_140231120_60
#define s_1422e0330_32 s_140231120_60
#define s_1422e0350_1 s_14001b020_1
#define s_1422e0350_33 s_14003d350_38
#define s_1422e0350_34 s_1400019e0_34
#define s_1422e0350_36 s_140001440_34
#define s_1422e0350_37 s_1400019e0_34
#define s_1422e0710_0 s_140245e50_0
#define s_1422e0710_32 s_140003340_34
#define s_1422e0710_34 s_14001a900_38
#define s_1422e0ec0_32 s_14003d350_38
#define s_1422e0ec0_33 s_1400019e0_34

struct s_1422e0350_35 {
    uint64_t f0x0_64;
    uint8_t _pad_0x8[32];
    uint64_t f0x28_64;
    uint32_t f0x30_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1422e0350_35) == 52, "");

struct s_140d8a770_0;
struct s_140d8a770_0;
struct s_14001b020_1;
struct s_14025cfe0_0;
struct s_140245e50_0;
struct s_140d8a770_0;
struct s_140c192b0_35;

void sub_1422e02c0(void *a1);
void *sub_1422e0310(struct s_1422e0310_0 *a1);
int32_t sub_1422e0330(struct s_1422e0310_0 *a1);
void sub_1422e0350(struct s_1422e0350_0 *a1, struct s_1422e0350_1 *a2, struct s_1422e0350_2 *a3);
void sub_1422e06e0(struct s_1422e0350_0 *a1, void *a2, float a3, struct s_1422e0350_2 *a4);
int32_t sub_1422e0710(struct s_1422e0710_0 *a1, uint32_t a2, void *a3);
int8_t sub_1422e08e0(uint32_t a1, void *a2, uint32_t a3);
void sub_1422e09e0(uint32_t a1, void *a2, uint32_t a3, void *a4, uint32_t a5);
int8_t sub_1422e0ac0(uint32_t a1, void *a2, uint32_t a3, uint32_t a4);
int8_t sub_1422e0bf0(uint32_t a1, void *a2, uint32_t a3, uint32_t a4);
void sub_1422e0ce0(uint32_t a1, void *a2, void *a3, uint32_t a4, uint32_t a5);
int32_t sub_1422e0dd0(uint32_t a1, void *a2, uint32_t a3, int32_t a4);
void sub_1422e0ec0(struct s_1422e0ec0_0 *a1, uint32_t a2, struct s_1422e0ec0_2 *a3);

#ifdef __cplusplus
}
#endif
