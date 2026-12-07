#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_144e2f6f0_35 s_140004430_0
#define s_144e2f6f0_37 s_140004430_0
#define s_144e2f970_35 s_140004430_0
#define s_144e2fac0_36 s_140004430_0
#define s_144e2fd20_38 s_140004430_0
#define s_144e300e0_36 s_140004430_0
#define s_144e2f6f0_1 s_140032520_39
#define s_144e2fd20_36 s_140032520_39
#define s_144e300e0_34 s_140032520_39
#define s_144e2fac0_38 s_1403adf90_33
#define s_144e2fd20_33 s_1403adf90_33
#define s_144e2ff50_0 s_1403adf90_35
#define s_144e2f530_32 s_140384c90_32
#define s_144e2f6f0_32 s_140001550_32
#define s_144e2f6f0_33 s_140003a10_33
#define s_144e2f6f0_34 s_140206a40_36
#define s_144e2f6f0_36 s_140003a10_33
#define s_144e2f6f0_38 s_140003a10_33
#define s_144e2f970_0 s_14001b020_1
#define s_144e2f970_32 s_140001550_32
#define s_144e2f970_33 s_140003a10_33
#define s_144e2f970_34 s_1400313f0_36
#define s_144e2f970_36 s_140003a10_33
#define s_144e2fab0_32 s_14002eb40_36
#define s_144e2fac0_32 s_140001550_32
#define s_144e2fac0_33 s_140003a10_33
#define s_144e2fac0_34 s_14002eb40_36
#define s_144e2fac0_35 s_1400313f0_36
#define s_144e2fac0_37 s_14002eb40_36
#define s_144e2fac0_39 s_140003a10_33
#define s_144e2fd20_32 s_140001550_32
#define s_144e300e0_0 s_144e2fd20_34
#define s_144e2fd20_35 s_140003a10_33
#define s_144e2fd20_37 s_1400313f0_36
#define s_144e2fd20_39 s_140003a10_33
#define s_144e2ff50_32 s_140001550_32
#define s_144e2ff50_33 s_140003a10_33
#define s_144e2ff50_35 s_140003a10_33
#define s_144e300e0_32 s_140001550_32
#define s_144e300e0_33 s_140003a10_33
#define s_144e300e0_35 s_1400313f0_36
#define s_144e300e0_37 s_140032520_42
#define s_144e300e0_38 s_140032520_42
#define s_144e300e0_39 s_140005030_32
#define s_144e300e0_40 s_140001550_33
#define s_144e300e0_41 s_140032520_42
#define s_144e300e0_42 s_140005030_32
#define s_144e300e0_43 s_140001550_33
#define s_144e300e0_44 s_140001550_33
#define s_144e300e0_45 s_140032520_42
#define s_144e300e0_46 s_140005030_32
#define s_140031190_0 s_140004430_0

struct s_144e2fd20_34 {
    uint8_t _pad_0x0[472];
    uint64_t f0x1d8_64;
    uint64_t f0x1e0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144e2fd20_34) == 488, "");
struct s_144e2ff50_34 {
    uint8_t _pad_0x0[2728];
    uint32_t f0xaa8_32;
    uint8_t _pad_0xaac[2044];
    uint64_t f0x12a8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144e2ff50_34) == 4784, "");
#define s_144e2f530_0 class_14646e7e0
#define s_144e2fac0_1 class_14646e7e0
#define s_144e2fd20_0 class_14646e7e0

struct class_14646e7e0;
struct class_14646e990;
struct s_140004430_0;
struct s_140032520_39;
struct s_14001b020_1;
struct s_1403adf90_35;
struct s_144e2fd20_34;

extern uint16_t g_148fc3120;
extern uint16_t g_14a9d7588;
extern uint16_t g_14a9d758a;

void sub_144e2f670(struct s_144e2f6f0_1 *a1);
void sub_144e2f680(uint32_t a1, void *a2, uint32_t a3);
int8_t sub_144e2f6a0(void *a1, uint32_t a2);
void class_14646e7e0__vf47(struct class_14646e7e0 *self, void *a2, uint64_t a3, uint32_t a4);
void sub_144e2f6f0(uint16_t a1, struct s_144e2f6f0_1 *a2);
void sub_144e2f870(struct s_140031190_0 *a1, uint16_t a2, uint64_t a3);
void sub_144e2f880(void *a1, uint32_t a2);
uint32_t sub_144e2f8f0(uint32_t a1);
uint32_t sub_144e2f900(uint32_t a1);
void sub_144e2f910(uint32_t a1);
void sub_144e2f940(uint32_t a1);
void sub_144e2f970(struct s_144e2f970_0 *a1);
uint64_t sub_144e2fab0(void);
void sub_144e2fac0(uint32_t a1, struct class_14646e990 *a2, uint64_t a3);
void sub_144e2fd20(struct class_14646e990 *a1, uint32_t a2);
void sub_144e2ff50(struct s_144e2ff50_0 *a1, uint32_t a2, uint64_t a3);
void sub_144e300e0(struct s_144e300e0_0 *a1);

#ifdef __cplusplus
}
#endif
