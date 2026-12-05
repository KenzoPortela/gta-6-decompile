#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1411a7bd0_35 s_140004430_0
#define s_1411a7dd0_35 s_140004430_0
#define s_1411a8290_35 s_140004430_0
#define s_1411a7dd0_40 s_140032520_39
#define s_1411a7dd0_41 s_140032520_39
#define s_1411a7dd0_43 s_140032520_39
#define s_1411a7dd0_45 s_140032520_39
#define s_1411a8290_36 s_140032520_39
#define s_1411a8290_39 s_140032520_39
#define s_1411a8290_41 s_140032520_39
#define s_1411a8290_43 s_140032520_39
#define s_1411a8290_46 s_140032520_39
#define s_1411a8290_49 s_140032520_39
#define s_1411a8290_52 s_140032520_39
#define s_1411a7bd0_32 s_140001550_32
#define s_1411a7bd0_33 s_140003a10_33
#define s_1411a7bd0_34 s_1400313f0_36
#define s_1411a7bd0_36 s_140007210_32
#define s_1411a8290_0 s_1411a7dd0_0
#define s_1411a7dd0_1 s_14005a470_37
#define s_1411a8290_1 s_1411a7dd0_1
#define s_1411a7dd0_32 s_140001550_32
#define s_1411a7dd0_33 s_140003a10_33
#define s_1411a7dd0_34 s_1400313f0_36
#define s_1411a7dd0_36 s_140003a10_33
#define s_1411a7dd0_37 s_140003a10_33
#define s_1411a8290_37 s_1411a7dd0_38
#define s_1411a7dd0_39 s_1401218b0_32
#define s_1411a8290_38 s_1411a7dd0_39
#define s_1411a7dd0_42 s_1401218b0_32
#define s_1411a7dd0_44 s_14005a760_32
#define s_1411a8290_32 s_140001550_32
#define s_1411a8290_33 s_140003a10_33
#define s_1411a8290_34 s_1400313f0_36
#define s_1411a8290_40 s_1401218b0_32
#define s_1411a8290_42 s_14005a470_37
#define s_1411a8290_44 s_140118cb0_43
#define s_1411a8290_45 s_1401218b0_32
#define s_1411a8290_47 s_14002eb40_36
#define s_1411a8290_48 s_14005a470_37
#define s_1411a8290_50 s_140118cb0_43
#define s_1411a8290_51 s_14005a760_32

struct s_1411a7bd0_0 {
    uint64_t f0x0_64;
    uint64_t f0x8_64;
    uint64_t f0x10_64;
    uint8_t f0x18_8;
    uint8_t _pad_0x19[3];
    uint32_t f0x1c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1411a7bd0_0) == 32, "");
struct s_1411a7dd0_0 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1411a7dd0_0) == 16, "");
struct s_1411a7dd0_38 {
    uint8_t _pad_0x0[40];
    uint64_t f0x28_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1411a7dd0_38) == 48, "");

struct s_1411a7bd0_0;
struct s_1411a7dd0_0;
struct s_14005a470_37;
struct s_1411a7dd0_0;
struct s_14005a470_37;

extern uint16_t g_147b97b1a;

uint64_t sub_1411a7bd0(struct s_1411a7bd0_0 *a1);
void sub_1411a7dd0(struct s_1411a7dd0_0 *a1, struct s_1411a7dd0_1 *a2);
void sub_1411a8290(struct s_1411a8290_0 *a1, struct s_1411a8290_1 *a2, uint64_t a3, uint8_t a4);

#ifdef __cplusplus
}
#endif
