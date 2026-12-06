#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_140ad3c60_33 s_14001b020_1
#define s_140ad3c60_34 s_14000b830_32
#define s_140ad3e90_0 s_14004cb50_0
#define s_140ad3f40_0 s_1400095e0_32
#define s_140ad3f40_32 s_14004cba0_33
#define s_140ad3f40_33 s_14001b020_1
#define s_140ad3f80_33 s_14004cba0_33
#define s_140ad3f80_34 s_14001b020_1
#define s_140ad3fc0_33 s_14004cba0_33
#define s_140ad3fc0_34 s_14001b020_1
#define s_140ad4010_16 s_14036a340_0
#define s_140ad4010_32 s_140a2cb30_32
#define s_140ad4070_16 s_14003d350_38
#define s_140ad4120_32 s_140001550_32
#define s_140ad4120_33 s_140003a10_33
#define s_140ad4120_34 s_140003fc0_33
#define s_140ad4120_35 s_140003a10_33
#define s_140ad4120_36 s_140003a10_33
#define s_140ad4120_37 s_140003a10_33

struct s_140ad3f80_0 {
    uint8_t _pad_0x0[4];
    uint32_t f0x4_32;
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140ad3f80_0) == 16, "");
struct s_140ad3f80_32 {
    uint8_t _pad_0x0[64];
    uint64_t f0x40_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140ad3f80_32) == 72, "");
struct s_140ad3fc0_0 {
    uint8_t _pad_0x0[4];
    uint32_t f0x4_32;
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140ad3fc0_0) == 16, "");
struct s_140ad3fc0_32 {
    uint8_t _pad_0x0[840];
    uint64_t f0x348_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140ad3fc0_32) == 848, "");
#define s_140ad3e90_2 class_14651e490
#define s_140ad3c60_32 class_146628a10

struct class_14650f240;
struct class_14651e490;
struct s_14004cb50_0;
#define s_140ad3e90_2 class_14651e490
struct class_14651e490;
struct s_1400095e0_32;
struct s_140ad3f80_0;
struct s_140ad3fc0_0;
struct s_14036a340_0;
struct s_14003d350_38;

extern const uint8_t g_14651e490[];
extern const uint8_t g_14651fa80[];
extern const uint8_t g_14651faa0[];
extern uint8_t g_149099880[];
extern uint32_t g_149933f5c;
extern uint64_t g_149933f60;
extern uint32_t g_149935654;
extern uint64_t g_149935658;
extern uint64_t g_1499ff428;
extern uint8_t g_1499ff430[];
extern uint64_t g_1499ff438;
extern uint8_t g_14abcdf78[];

uint64_t sub_140ad3c60(void *a1, uint64_t a2, uint32_t a3, struct class_14651e490 *a4);
uint64_t sub_140ad3e90(struct s_140ad3e90_0 *a1, uint64_t a2, struct s_140ad3e90_2 *a3);
void sub_140ad3f40(struct s_140ad3f40_0 *a1, uint64_t a2);
void sub_140ad3f80(struct s_140ad3f80_0 *a1, uint64_t a2);
void sub_140ad3fc0(struct s_140ad3fc0_0 *a1, uint64_t a2);
void *sub_140ad4090(uint32_t a1);
uint64_t sub_140ad40d0(void *a1);

#ifdef __cplusplus
}
#endif
