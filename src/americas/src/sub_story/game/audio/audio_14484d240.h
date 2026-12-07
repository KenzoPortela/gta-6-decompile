#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_14484d960_36 s_1404670d0_0
#define s_14484e470_0 s_1404f0530_0
#define s_14484e470_32 s_1404f0530_0
#define s_14484d240_0 s_1400b1370_33
#define s_14484d280_0 s_1400668b0_32
#define s_14484d610_0 s_140004ce0_1
#define s_14484d610_32 s_1400095a0_32
#define s_14484d610_33 s_140005030_32
#define s_14484d610_36 s_140039400_35
#define s_14484d610_37 s_1400095a0_32
#define s_14484d960_0 s_140004ce0_1
#define s_14484d960_32 s_1400095a0_32
#define s_14484d960_33 s_140005030_32
#define s_14484d960_37 s_1400095a0_32
#define s_14484e330_0 s_140026960_0
#define s_14484e330_2 s_140001550_33
#define s_14484e470_33 s_140006c10_32
#define s_14484e470_34 s_1400b2080_32
#define s_14484ebc0_0 s_14029b340_32
#define s_14484ebc0_2 s_140001550_33
#define s_14484ebc0_3 s_140001550_33
#define s_1404670d0_3 s_1400095e0_32

struct s_14484d610_34 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14484d610_34) == 16, "");
struct s_14484d610_35 {
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14484d610_35) == 40, "");
struct s_14484d960_34 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14484d960_34) == 16, "");
struct s_14484d960_35 {
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14484d960_35) == 40, "");

struct s_1400095e0_32;
struct s_1400b1370_33;
struct s_1400668b0_32;
struct s_140004ce0_1;
struct s_140004ce0_1;
struct s_140026960_0;
struct s_140001550_33;
struct s_1404f0530_0;
struct s_14029b340_32;
struct s_140001550_33;
struct s_140001550_33;

extern uint32_t g_149e540a0;

void sub_14484d240(struct s_14484d240_0 *a1, uint32_t a2);
void sub_14484d280(struct s_14484d280_0 *a1, uint32_t a2);
void sub_14484d310(void);
void sub_14484d320(void);
void sub_14484d570(void *a1, uint32_t a2, uint128_t a3);
void sub_14484d610(struct s_14484d610_0 *a1, void *a2, uint32_t a3, uint8_t a4, uint64_t a5, uint64_t a6);
void sub_14484d960(struct s_14484d960_0 *a1, uint32_t a2, uint8_t a3, struct s_1404670d0_3 *a4, uint64_t a5);
void sub_14484e330(struct s_14484e330_0 *a1, uint32_t a2, struct s_14484e330_2 *a3);
void sub_14484e470(struct s_14484e470_0 *a1, uint32_t a2);
void sub_14484ebc0(struct s_14484ebc0_0 *a1, void *a2, struct s_14484ebc0_2 *a3, struct s_14484ebc0_3 *a4);
void sub_14484ed90(uint32_t a1);
int8_t sub_14484ee10(uint16_t a1);
void sub_14484ee50(void);

#ifdef __cplusplus
}
#endif
