#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_142217460_0 s_1402432d0_32
#define s_142217670_32 s_14005bce0_43
#define s_1422176a0_32 s_14000b830_32
#define s_1422176e0_33 s_140001830_35
#define s_1422176e0_34 s_140001830_35
#define s_1422176e0_35 s_140014c60_34
#define s_1422176e0_36 s_140014c60_34
#define s_1422176e0_38 s_140014c60_34
#define s_1422176e0_39 s_140001830_35
#define s_1422177f0_32 s_140007b80_0
#define s_142217a50_32 s_140007b80_0
#define s_142217b80_32 s_140007b80_0
#define s_142217de0_0 s_142217c90_1
#define s_142217f50_0 s_142217c90_1
#define s_1422182e0_0 s_1403e50c0_34
#define s_1422182e0_1 s_140006c10_32
#define s_142218410_32 s_140007b80_0
#define s_1422187b0_0 s_140007210_32
#define s_1422188a0_1 s_140088aa0_34

struct s_1422176e0_0 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
    uint64_t f0x18_64;
    uint64_t f0x20_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1422176e0_0) == 40, "");
struct s_1422176e0_32 {
    uint64_t f0x0_64;
    uint64_t f0x8_64;
    uint8_t _pad_0x10[8];
    uint64_t f0x18_64;
    uint8_t _pad_0x20[8];
    uint8_t f0x28_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1422176e0_32) == 41, "");
struct s_1422176e0_37 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1422176e0_37) == 24, "");
struct s_1422177f0_33 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1422177f0_33) == 24, "");
struct s_142217a50_33 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_142217a50_33) == 24, "");
struct s_142217b80_33 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_142217b80_33) == 24, "");
struct s_142217c90_1 {
    uint8_t _pad_0x0[952];
    uint32_t f0x3b8_32;
    uint8_t _pad_0x3bc[4];
    uint64_t f0x3c0_64;
    uint64_t f0x3c8_64;
    uint8_t f0x3d0_8;
    uint8_t _pad_0x3d1[3];
    uint32_t f0x3d4_32;
    uint64_t f0x3d8_64;
    uint64_t f0x3e0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_142217c90_1) == 1000, "");
struct s_142218410_33 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_142218410_33) == 24, "");
#define s_142218090_0 class_146188928

struct class_146187b40;
struct class_146188928;
struct s_1402432d0_32;
struct s_1422176e0_0;
struct s_142217c90_1;
struct s_142217c90_1;
struct s_142217c90_1;
struct s_1403e50c0_34;
struct s_140006c10_32;
struct s_140088aa0_34;

extern uint8_t g_1471b7464[];
extern uint32_t g_1471b8c70;
extern uint32_t g_1471b8c74;
extern uint8_t g_1471b8cd0[];
extern uint64_t g_1471b8ce0;
extern uint8_t g_1471b8cf0[];
extern uint8_t g_1471b8d38[];
extern uint64_t g_1471b8d48;
extern uint8_t g_1471b8db8[];
extern uint8_t g_1471b8de8[];
extern uint64_t g_1471b8fe0;
extern uint32_t g_1471b8ff8;
extern uint32_t g_1471b8ffc;
extern uint32_t g_1471b9000;
extern uint64_t g_1471b9008;
extern uint64_t g_1471b9050;
extern uint64_t g_1471b9058;
extern uint8_t g_1471b9070[];
extern uint64_t g_1471b9078;
extern uint64_t g_1471b9080;
extern uint64_t g_1471b9088;
extern uint8_t g_1471b9090[];
extern uint8_t g_1471b90ac[];
extern uint8_t g_1471b90ad;
extern uint64_t g_149aea350;
extern uint64_t g_149aea460;
extern uint32_t g_14ab444e0;

void sub_142217460(struct s_142217460_0 *a1);
void sub_142217500(void);
void sub_142217510(void *a1);
void sub_142217520(void *a1);
void sub_142217550(void *a1);
void sub_142217620(void *a1);
int8_t sub_142217630(uint64_t a1);
uint64_t sub_142217670(uint32_t a1);
uint64_t sub_1422176a0(void *a1, uint32_t a2, uint32_t a3);
uint64_t sub_1422176e0(struct s_1422176e0_0 *a1);
void sub_1422177f0(void);
uint64_t sub_1422179f0(void *a1);
void sub_142217a50(void);
void sub_142217c70(uint8_t a1, struct s_142217de0_0 *a2);
void sub_142217c90(uint8_t a1, struct s_142217c90_1 *a2);
void sub_142217cc0(struct s_142217de0_0 *a1);
void sub_142217d50(struct s_142217de0_0 *a1);
void sub_142217de0(struct s_142217de0_0 *a1, uint8_t a2);
void sub_142217f50(struct s_142217f50_0 *a1, uint8_t a2);
void sub_142218180(struct s_142217de0_0 *a1);
void sub_1422181f0(struct s_142217de0_0 *a1);
void sub_142218220(void);
void sub_142218290(void);
void sub_1422182e0(struct s_1422182e0_0 *a1, struct s_1422182e0_1 *a2);
void sub_142218320(void);
void sub_142218350(void);
void sub_142218410(void);
void sub_1422185a0(void);
void sub_1422186b0(void);
void sub_1422186f0(void);
void sub_142218710(void);
void sub_142218720(void);
void sub_142218730(void);
int32_t sub_142218770(uint64_t a1, void *a2);
int32_t sub_142218790(uint64_t a1, void *a2);
void sub_142218870(void);
void sub_142218880(void);
void sub_142218890(void);
void sub_1422188a0(void *a1, struct s_1422188a0_1 *a2);
void sub_1422188b0(void);
void sub_1422188c0(void);
void sub_142218900(void);
void sub_142218910(void);
void sub_142218920(void);
void sub_142218930(void);
int32_t sub_142218950(void);
int32_t sub_142218960(void);

#ifdef __cplusplus
}
#endif
