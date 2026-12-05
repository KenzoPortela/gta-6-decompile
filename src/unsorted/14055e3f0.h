#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_14055e3f0_1 s_1400016d0_33
#define s_14055e570_0 s_1400016d0_33
#define s_14055e640_0 s_1400016d0_33
#define s_14055e810_1 s_1400016d0_33
#define s_14055e730_0 s_14055e360_0
#define s_14055e550_32 s_1400854e0_34
#define s_14055e810_2 s_140005030_32
#define s_14055e890_0 s_140005030_32
#define s_14055e890_1 s_1400155c0_1
#define s_14055ea60_1 s_14055e9c0_1
#define s_14055e9c0_32 s_14000b830_32
#define s_14055ea60_2 s_140005030_32
#define s_14055ead0_0 s_1400ea7f0_43
#define s_14055ead0_32 s_14020a340_34

struct s_14055e3f0_33 {
    uint8_t _pad_0x0[1744];
    uint64_t f0x6d0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14055e3f0_33) == 1752, "");
struct s_14055e570_33 {
    uint8_t _pad_0x0[117352];
    uint32_t f0x1ca68_32;
    uint8_t _pad_0x1ca6c[4];
    uint64_t f0x1ca70_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14055e570_33) == 117368, "");
struct s_14055e9c0_1 {
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
    uint8_t _pad_0x28[116];
    uint32_t f0x9c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14055e9c0_1) == 160, "");
#define s_14055e3f0_32 class_1463e5de0
#define s_14055e570_32 class_1463e5de0
#define s_14055e620_0 class_1463e5de0
#define s_14055e640_32 class_1463e5de0
#define s_14055e810_0 class_146535210
#define s_14055ea60_0 class_146535270

struct class_146535210;
struct class_146535270;
struct s_1400016d0_33;
struct s_1400016d0_33;
#define s_14055e620_0 class_1463e5de0
struct class_1463e5de0;
struct s_1400016d0_33;
struct s_14055e360_0;
struct s_1400016d0_33;
struct s_140005030_32;
struct s_140005030_32;
struct s_1400155c0_1;
struct s_14055e9c0_1;
struct s_14055e9c0_1;
struct s_140005030_32;
struct s_1400ea7f0_43;

extern const uint8_t g_1465352d0[];
extern const uint8_t g_1465352e0[];
extern v128_t g_14929c510;
extern v128_t g_14929c530;

int8_t sub_14055e540(struct s_14055e570_0 *a1, void *a2);
uint64_t sub_14055e550(uint32_t a1);
int8_t sub_14055e570(struct s_14055e570_0 *a1, void *a2);
int8_t sub_14055e620(struct s_14055e620_0 *a1);
int32_t sub_14055e640(struct s_14055e640_0 *a1);
int8_t sub_14055e730(struct s_14055e730_0 *a1, uint32_t a2);
int32_t sub_14055e810(struct class_146535210 *a1, struct s_14055e810_1 *a2, struct s_14055e810_2 *a3);
void sub_14055e890(struct s_14055e890_0 *a1, struct s_14055e890_1 *a2, void *a3);
int32_t sub_14055ea60(struct class_146535270 *a1, struct s_14055ea60_1 *a2, struct s_14055ea60_2 *a3);
uint64_t sub_14055ead0(struct s_14055ead0_0 *a1, uint64_t a2);
int8_t sub_14055ec70(uint32_t a1, void *a2, uint64_t a3);

#ifdef __cplusplus
}
#endif
