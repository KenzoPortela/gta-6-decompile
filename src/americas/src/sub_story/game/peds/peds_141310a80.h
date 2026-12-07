#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_141310a80_32 s_1400016d0_33
#define s_141311230_33 s_1400016d0_33
#define s_141311230_41 s_141158110_0
#define s_141310a80_0 s_140014c20_0
#define s_1413111c0_0 s_140733e00_0
#define s_141311230_32 s_140001550_32
#define s_141311230_34 s_140003a10_33
#define s_141311230_35 s_140082b10_32
#define s_141311230_36 s_1401af7e0_32
#define s_141311230_37 s_140050480_35
#define s_141311230_38 s_1403f1440_32
#define s_141311230_40 s_140082570_33
#define s_141311230_42 s_1401ee780_33
#define s_1413114a0_0 s_140fbc780_37

struct s_141310a80_33 {
    uint64_t f0x0_64;
    uint32_t f0x8_32;
    uint8_t _pad_0xc[1028];
    union { uint32_t f0x410_32; float f0x410_f32; };
    uint8_t f0x414_8;
    uint8_t _pad_0x415[3];
    uint32_t f0x418_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141310a80_33) == 1052, "");
struct s_141311230_39 {
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141311230_39) == 40, "");

struct s_140014c20_0;
struct s_140733e00_0;
struct s_140fbc780_37;

extern uint32_t g_147ed1010;
extern uint32_t g_147ed101c;
extern uint8_t g_1499fcfb4;
extern uint32_t g_14a950874;

void sub_141310a80(struct s_141310a80_0 *a1);
void sub_141311150(uint32_t a1);
void sub_141311180(uint32_t a1);
void sub_141311190(uint32_t a1);
void sub_1413111c0(struct s_1413111c0_0 *a1);
int8_t sub_141311230(void *a1, uint32_t a2, void *a3, uint64_t a4);
void sub_1413114a0(struct s_1413114a0_0 *a1, struct s_1413114a0_0 *a2, int64_t a3);
int32_t sub_141312020(uint64_t a1, float a2, uint64_t a3, float a4);

#ifdef __cplusplus
}
#endif
