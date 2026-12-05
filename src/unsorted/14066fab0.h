#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_14066fab0_1 s_1400016d0_33
#define s_1406705e0_41 s_1400b2bd0_32
#define s_1406705e0_42 s_1400b2cf0_1
#define s_1406705e0_0 s_140216c50_0
#define s_1406705e0_33 s_140216c50_0
#define s_1406709f0_1 s_140216c50_0
#define s_1406709f0_2 s_140216c50_0
#define s_14066fab0_35 s_1404be590_36
#define s_14066fab0_37 s_1404be590_39
#define s_14066fab0_32 s_1400b87a0_0
#define s_14066fab0_33 s_140090e10_34
#define s_14066fab0_34 s_140049890_33
#define s_14066fab0_39 s_1400019e0_34
#define s_14066fab0_40 s_14000b5b0_33
#define s_14066fab0_41 s_1400b87a0_0
#define s_14066fab0_44 s_1402e1410_0
#define s_140670450_32 s_140003fc0_36
#define s_140670450_33 s_140003fc0_36
#define s_1406705e0_1 s_1404bef30_1
#define s_1406705e0_32 s_140001550_32
#define s_1406705e0_36 s_140001830_35
#define s_1406705e0_37 s_140003a10_33
#define s_1406705e0_38 s_140003fc0_33
#define s_1406705e0_40 s_140003340_34
#define s_1406705e0_44 s_140006c10_32
#define s_1406709f0_32 s_14003eee0_32
#define s_1406709f0_33 s_1400535c0_34
#define s_140670b90_0 s_1401a3360_32
#define s_140670b90_32 s_140001550_32
#define s_140670b90_33 s_140003a10_33
#define s_140670b90_34 s_140003a10_33
#define s_140670cb0_0 s_140005d90_32
#define s_140670cb0_2 s_140005030_32
#define s_140670cb0_32 s_140253c20_33
#define s_14120df80_1 s_140216c50_0

struct s_14066fab0_36 {
    uint64_t f0x0_64;
    uint8_t _pad_0x8[8348];
    uint16_t f0x20a4_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14066fab0_36) == 8358, "");
struct s_14066fab0_42 {
    uint8_t _pad_0x0[40];
    uint64_t f0x28_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14066fab0_42) == 48, "");
struct s_14066fab0_43 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14066fab0_43) == 24, "");
struct s_1406705e0_2 {
    uint64_t f0x0_64;
    uint64_t f0x8_64;
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1406705e0_2) == 24, "");
struct s_1406705e0_34 {
    uint64_t f0x0_64;
    uint8_t _pad_0x8[232];
    uint8_t f0xf0_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1406705e0_34) == 241, "");
struct s_1406705e0_35 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1406705e0_35) == 24, "");
struct s_1406705e0_39 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1406705e0_39) == 24, "");
struct s_1406705e0_43 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
    uint8_t _pad_0x18[8];
    uint32_t f0x20_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1406705e0_43) == 36, "");
struct s_1406709f0_0 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1406709f0_0) == 24, "");
#define s_14066fab0_38 class_1463e5de0
#define s_14066fab0_0 class_14659d700

#define s_14066fab0_0 class_14659d700
struct class_14659d700;
struct s_1400016d0_33;
struct s_140216c50_0;
struct s_1404bef30_1;
struct s_1406705e0_2;
struct s_1406709f0_0;
struct s_140216c50_0;
struct s_140216c50_0;
struct s_1401a3360_32;
struct s_140005d90_32;
struct s_140005030_32;
struct s_140216c50_0;

extern uint64_t g_14999f128;

void sub_14066fab0(struct s_14066fab0_0 *a1, struct s_14066fab0_1 *a2);
void *sub_140670450(struct s_1406705e0_1 *a1, void *a2, uint64_t a3, uint64_t a4);
uint64_t sub_1406705e0(struct s_1406705e0_0 *a1, struct s_1406705e0_1 *a2, struct s_1406705e0_2 *a3);
void sub_1406709f0(struct s_1406709f0_0 *a1, struct s_1406709f0_1 *a2, struct s_1406709f0_2 *a3);
int8_t sub_140670b90(struct s_140670b90_0 *a1, struct s_14120df80_1 *a2, void *a3);
void sub_140670cb0(struct s_140670cb0_0 *a1, void *a2, struct s_140670cb0_2 *a3);

#ifdef __cplusplus
}
#endif
