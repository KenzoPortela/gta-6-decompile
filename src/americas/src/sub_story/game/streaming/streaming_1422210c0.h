#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_142221460_33 s_140788a60_1
#define s_142221130_0 s_1417c8b30_0
#define s_142221380_0 s_1417c8b30_0
#define s_142221190_2 s_140014c20_0
#define s_142221350_0 s_140096f50_46
#define s_142221a50_0 s_142221460_0
#define s_142221bb0_0 s_142221460_0
#define s_142221680_0 s_140014c20_0
#define s_142221680_32 s_1403a1c80_33
#define s_142221720_0 s_140014c20_0
#define s_1422218d0_0 s_140014c20_0
#define s_1422218d0_33 s_140c678c0_32
#define s_142221990_0 s_140014c20_0
#define s_142221990_32 s_140150220_38
#define s_1422219e0_0 s_140014c20_0
#define s_1422219e0_2 s_140004ce0_1
#define s_1422219e0_32 s_140788f20_0
#define s_142221a50_2 s_14001b020_1
#define s_142221b40_32 s_140014c20_0
#define s_142221bf0_1 s_14086fa70_1
#define s_142221bf0_32 s_140001550_32
#define s_142221bf0_33 s_140003a10_33

struct s_142221460_0 {
    uint8_t _pad_0x0[8];
    uint32_t f0x8_32;
    uint8_t _pad_0xc[188];
    uint64_t f0xc8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_142221460_0) == 208, "");
struct s_142221460_2 {
    uint64_t f0x0_64;
    uint32_t f0x8_32;
    uint8_t _pad_0xc[4];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_142221460_2) == 24, "");
struct s_142221460_32 {
    union {
        struct __attribute__((packed)) {
            uint8_t f0x0_8;
            uint8_t _pad_0x1[7];
            uint64_t f0x8_64;
        };
        struct __attribute__((packed)) {
            uint64_t f0x0_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_142221460_32) == 16, "");
struct s_142221720_32 {
    uint8_t _pad_0x0[120];
    uint8_t f0x78_8;
    uint8_t _pad_0x79[3];
    uint8_t f0x7c_8;
    uint8_t _pad_0x7d[3];
    uint64_t f0x80_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_142221720_32) == 136, "");
struct s_142221850_32 {
    uint8_t _pad_0x0[128];
    uint64_t f0x80_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_142221850_32) == 136, "");
struct s_142221890_1 {
    uint8_t _pad_0x0[124];
    uint8_t f0x7c_8;
    uint8_t _pad_0x7d[3];
    uint64_t f0x80_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_142221890_1) == 136, "");
struct s_1422218d0_32 {
    uint8_t _pad_0x0[8];
    uint8_t f0x8_8;
    uint8_t f0x9_8;
    uint8_t _pad_0xa[22];
    uint64_t f0x20_64;
    uint8_t _pad_0x28[80];
    uint8_t f0x78_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1422218d0_32) == 121, "");
struct s_142221bf0_0 {
    uint8_t _pad_0x0[176];
    uint64_t f0xb0_64;
    uint32_t f0xb8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_142221bf0_0) == 188, "");
#define s_142221220_0 class_146306520

struct class_1461cf6b0;
struct class_14655b860;
#define s_14003b530_0 class_146306520
struct class_146306520;
struct s_1417c8b30_0;
struct s_140014c20_0;
struct s_140096f50_46;
struct s_1417c8b30_0;
struct s_142221460_0;
struct s_142221460_2;
struct s_140014c20_0;
struct s_140014c20_0;
struct s_142221890_1;
struct s_140014c20_0;
struct s_140014c20_0;
struct s_140014c20_0;
struct s_140004ce0_1;
struct s_142221460_0;
struct s_14001b020_1;
struct s_142221460_0;
struct s_142221bf0_0;
struct s_14086fa70_1;

extern const uint8_t g_14655b860[];

void sub_142221110(struct s_142221130_0 *a1);
void *sub_142221120(uint64_t a1, void *a2);
void sub_142221130(struct s_142221130_0 *a1);
void class_14655b860__vf10(uint64_t a1, uint64_t a2);
uint64_t sub_142221220(struct class_1461cf6b0 *a1, uint32_t a2);
int32_t sub_142221350(struct s_142221350_0 *a1, uint32_t a2);
int32_t sub_142221380(struct s_142221380_0 *a1, uint32_t a2);
uint64_t sub_142221460(struct s_142221460_0 *a1, uint32_t a2, struct s_142221460_2 *a3);
int32_t sub_142221680(struct s_142221680_0 *a1, uint32_t a2);
uint64_t sub_142221720(struct s_142221720_0 *a1, uint32_t a2, void *a3);
void sub_142221850(struct s_14003b530_0 *a1, uint32_t a2);
void sub_142221890(struct s_142221bf0_0 *a1, struct s_142221890_1 *a2);
void *sub_1422218d0(struct s_1422218d0_0 *a1, void *a2, uint32_t a3);
int8_t sub_142221990(struct s_142221990_0 *a1, uint32_t a2);
uint64_t sub_1422219e0(struct s_1422219e0_0 *a1, uint32_t a2, struct s_1422219e0_2 *a3);
uint64_t sub_142221a50(struct s_142221a50_0 *a1, uint32_t a2, struct s_142221a50_2 *a3, void *a4);
void sub_142221bb0(struct s_142221bb0_0 *a1, struct s_142221bf0_1 *a2, uint32_t a3);
void sub_142221bf0(struct s_142221bf0_0 *a1, struct s_142221bf0_1 *a2, uint8_t a3);

#ifdef __cplusplus
}
#endif
