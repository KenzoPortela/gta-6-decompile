#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_14192da80_34 s_1404be590_36
#define s_14192d780_0 s_140d95680_0
#define s_14192d780_1 s_140d95680_0
#define s_14192de80_32 s_140d95680_0
#define s_14192da80_35 s_141899950_0
#define s_14192ce10_32 s_140001550_32
#define s_14192ce10_33 s_140003a10_33
#define s_14192ce10_35 s_140003a10_33
#define s_14192ce10_37 s_1400b3550_70
#define s_14192d2a0_1 s_140007b80_0
#define s_14192d2a0_32 s_140001440_32
#define s_14192d2a0_33 s_140764260_32
#define s_14192d3c0_32 s_140001550_32
#define s_14192d3c0_33 s_140003a10_33
#define s_14192d3c0_37 s_14005bce0_43
#define s_14192d3c0_38 s_140064f50_34
#define s_14192d3c0_39 s_140003a10_33
#define s_14192d3c0_40 s_140977140_36
#define s_14192d8e0_2 s_1412d9470_36
#define s_14192d8e0_32 s_140001550_32
#define s_14192d8e0_33 s_140003a10_33
#define s_14192d8e0_36 s_1400b3550_70
#define s_14192da80_0 s_140007b80_0
#define s_14192da80_1 s_140200b10_0
#define s_14192da80_32 s_140001440_32
#define s_14192da80_33 s_140049890_33

struct s_14192ce10_34 {
    uint8_t _pad_0x0[5192];
    uint64_t f0x1448_64;
    uint8_t _pad_0x1450[40];
    uint64_t f0x1478_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14192ce10_34) == 5248, "");
struct s_14192ce10_36 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14192ce10_36) == 16, "");
struct s_14192d2a0_3 {
    uint8_t f0x0_8;
    uint8_t _pad_0x1[23];
    uint64_t f0x18_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14192d2a0_3) == 32, "");
struct s_14192d3c0_0 {
    uint64_t f0x0_64;
    uint32_t f0x8_32;
    uint8_t _pad_0xc[4];
    uint64_t f0x10_64;
    uint64_t f0x18_64;
    uint8_t f0x20_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14192d3c0_0) == 33, "");
struct s_14192d3c0_34 {
    uint8_t _pad_0x0[5232];
    uint64_t f0x1470_64;
    uint64_t f0x1478_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14192d3c0_34) == 5248, "");
struct s_14192d3c0_35 {
    uint8_t _pad_0x0[324];
    uint32_t f0x144_32;
    uint64_t f0x148_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14192d3c0_35) == 336, "");
struct s_14192d3c0_36 {
    uint64_t f0x0_64;
    uint8_t _pad_0x8[8];
    uint32_t f0x10_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14192d3c0_36) == 20, "");
struct s_14192d3c0_41 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14192d3c0_41) == 16, "");
struct s_14192d8e0_0 {
    uint32_t f0x0_32;
    uint32_t f0x4_32;
    uint8_t f0x8_8;
    uint8_t _pad_0x9[7];
    uint64_t f0x10_64;
    uint16_t f0x18_16;
    uint16_t f0x1a_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14192d8e0_0) == 28, "");
struct s_14192d8e0_34 {
    uint8_t _pad_0x0[5240];
    uint64_t f0x1478_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14192d8e0_34) == 5248, "");
struct s_14192d8e0_35 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14192d8e0_35) == 16, "");
struct s_14192da80_2 {
    uint8_t _pad_0x0[40];
    uint64_t f0x28_64;
    uint8_t _pad_0x30[44];
    uint32_t f0x5c_32;
    uint32_t f0x60_32;
    uint32_t f0x64_32;
    uint8_t _pad_0x68[4];
    uint32_t f0x6c_32;
    uint32_t f0x70_32;
    uint32_t f0x74_32;
    uint8_t _pad_0x78[4];
    uint32_t f0x7c_32;
    uint8_t _pad_0x80[1];
    uint8_t f0x81_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14192da80_2) == 130, "");

struct s_140007b80_0;
struct s_14192d2a0_3;
struct s_14192d3c0_0;
struct s_140d95680_0;
struct s_140d95680_0;
struct s_14192d8e0_0;
struct s_1412d9470_36;
struct s_140007b80_0;
struct s_140200b10_0;
struct s_14192da80_2;

extern uint8_t g_14a4a0270[];
extern uint32_t g_14a4a0274;
extern uint64_t g_14a4a0278;
extern uint64_t g_14a4a0280;

uint64_t sub_14192ce10(void *a1, struct s_14192da80_1 *a2, uint64_t a3, uint32_t a4);
void sub_14192d2a0(void *a1, struct s_14192d2a0_1 *a2, void *a3, struct s_14192d2a0_3 *a4);
void sub_14192d3c0(struct s_14192d3c0_0 *a1, void *a2, uint32_t a3);
int8_t sub_14192d780(struct s_14192d780_0 *a1, struct s_14192d780_1 *a2);
struct s_14192d8e0_0 *sub_14192d8e0(struct s_14192d8e0_0 *a1, uint32_t a2, struct s_14192d8e0_2 *a3);
int8_t sub_14192da80(struct s_14192da80_0 *a1, struct s_14192da80_1 *a2, struct s_14192da80_2 *a3);
void sub_14192de80(uint32_t a1);

#ifdef __cplusplus
}
#endif
