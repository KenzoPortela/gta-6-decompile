#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_14077ceb0_1 s_1400016d0_33
#define s_14077c810_0 s_14002fc40_0
#define s_14077d050_0 s_14002fc40_0
#define s_14077c810_36 s_1400d1530_41
#define s_14077d120_0 s_1401f16c0_34
#define s_14077c810_34 s_140003c30_33
#define s_14077c810_38 s_140014c20_0
#define s_14077cbf0_32 s_14052eac0_43
#define s_14077cca0_32 s_140001440_32
#define s_14077cca0_33 s_14038f2e0_39
#define s_14077cca0_34 s_140001440_32
#define s_14077cca0_35 s_14038f2e0_39
#define s_14077cdc0_37 s_1404e8560_0
#define s_14077ceb0_0 s_140094bc0_1
#define s_14077cfb0_32 s_140002320_36
#define s_14077d050_32 s_1401f7500_47

struct s_14077c810_32 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14077c810_32) == 24, "");
struct s_14077c810_33 {
    uint8_t _pad_0x0[852];
    uint32_t f0x354_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14077c810_33) == 856, "");
struct s_14077c810_37 {
    uint8_t _pad_0x0[4928];
    uint64_t f0x1340_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14077c810_37) == 4936, "");
struct s_14077cdc0_32 {
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14077cdc0_32) == 40, "");
struct s_14077cdc0_33 {
    uint8_t _pad_0x0[1280];
    uint32_t f0x500_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14077cdc0_33) == 1284, "");
struct s_14077cdc0_34 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14077cdc0_34) == 24, "");
struct s_14077cdc0_35 {
    uint8_t _pad_0x0[855];
    uint8_t f0x357_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14077cdc0_35) == 856, "");
struct s_14077cdc0_36 {
    uint8_t _pad_0x0[4224];
    uint64_t f0x1080_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14077cdc0_36) == 4232, "");
struct s_14077d0f0_32 {
    uint8_t _pad_0x0[1537];
    uint8_t f0x601_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14077d0f0_32) == 1538, "");
#define s_14077c810_35 class_14653e240

struct s_14002fc40_0;
struct s_140094bc0_1;
struct s_1400016d0_33;
struct s_14002fc40_0;
struct s_1401f16c0_34;

extern uint8_t g_1492dd334[];
extern uint32_t g_1492dd338;
extern uint32_t g_1492dd33c;
extern uint32_t g_1492de6e8;

int32_t sub_14077c810(struct s_14077c810_0 *a1, uint32_t a2);
int32_t sub_14077cbe0(struct s_14077ceb0_1 *a1);
uint64_t sub_14077cbf0(uint32_t a1);
int32_t sub_14077cc30(uint64_t a1);
int32_t sub_14077cca0(struct s_14077ceb0_1 *a1, uint32_t a2, uint8_t a3);
int8_t sub_14077cdc0(uint64_t a1, uint32_t a2);
void sub_14077ceb0(struct s_14077ceb0_0 *a1, struct s_14077ceb0_1 *a2);
int8_t sub_14077cfb0(void *a1, void *a2);
int8_t sub_14077d050(struct s_14077d050_0 *a1, uint8_t a2);
int32_t sub_14077d0e0(struct s_14077ceb0_1 *a1);
int8_t sub_14077d0f0(uint32_t a1);
uint64_t sub_14077d120(struct s_14077d120_0 *a1);

#ifdef __cplusplus
}
#endif
