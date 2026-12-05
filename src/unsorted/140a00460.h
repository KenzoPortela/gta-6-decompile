#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_140a00460_32 s_1400016d0_33
#define s_140a00cb0_0 s_1400016d0_33
#define s_140a00d30_32 s_1400016d0_33
#define s_140a00da0_32 s_1400016d0_33
#define s_140a010a0_33 s_1400016d0_33
#define s_140a01300_32 s_1400016d0_33
#define s_140a01350_32 s_1400016d0_33
#define s_140a01350_36 s_1400016d0_33
#define s_140a01790_32 s_1400016d0_33
#define s_140a00da0_33 s_14002fc40_0
#define s_140a00f00_0 s_14002fc40_0
#define s_140a00ca0_0 s_140030170_0
#define s_140a00d80_0 s_140030170_0
#define s_140a019d0_0 s_14004d4a0_0
#define s_140a01bc0_0 s_14004d4a0_0
#define s_140a00460_33 s_1401013c0_1
#define s_140a01350_1 s_1401013c0_1
#define s_140a00f00_32 s_1403bf0a0_34
#define s_140a00460_0 s_14094c090_0
#define s_140a00cf0_0 s_14094c090_0
#define s_140a00d30_0 s_14094c090_0
#define s_140a00da0_0 s_14094c090_0
#define s_140a010a0_0 s_14094c090_0
#define s_140a01300_0 s_14094c090_0
#define s_140a01350_0 s_14094c090_0
#define s_140a01790_0 s_14094c090_0
#define s_140a00460_34 s_14034c5a0_0
#define s_140a00460_35 s_140003340_34
#define s_140a00460_36 s_140003340_34
#define s_140a010a0_32 s_140001550_32
#define s_140a010a0_34 s_1400b2cf0_36
#define s_140a010a0_35 s_140001550_33
#define s_140a010a0_36 s_140001550_33
#define s_140a010a0_37 s_140003a10_33
#define s_140a010a0_38 s_140003fc0_33
#define s_140a010a0_39 s_140003a10_33
#define s_140a01350_33 s_14050bd30_33
#define s_140a01350_34 s_140003340_34
#define s_1402651e0_0 s_140030170_0

struct s_140a00d30_33 {
    uint8_t _pad_0x0[1088];
    uint64_t f0x440_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140a00d30_33) == 1096, "");
struct s_140a00d30_34 {
    uint8_t _pad_0x0[1152];
    uint64_t f0x480_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140a00d30_34) == 1160, "");
struct s_140a01350_35 {
    uint8_t _pad_0x0[17];
    uint8_t f0x11_8;
    uint8_t _pad_0x12[2262];
    uint64_t f0x8e8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140a01350_35) == 2288, "");

struct s_140030170_0;
struct s_14094c090_0;
struct s_140030170_0;
struct s_1400016d0_33;
struct s_14094c090_0;
struct s_14094c090_0;
struct s_140030170_0;
struct s_14094c090_0;
struct s_14002fc40_0;
struct s_14094c090_0;
struct s_14094c090_0;
struct s_14094c090_0;
struct s_1401013c0_1;
struct s_14094c090_0;
struct s_14004d4a0_0;
struct s_14004d4a0_0;

extern const uint8_t g_14640b358[];
extern uint8_t g_14875f7c0[];
extern uint32_t g_148764e88;
extern uint32_t g_148764e8c;
extern uint8_t g_14a9515a0;

uint64_t sub_140a00460(struct s_140a00460_0 *a1);
void sub_140a00ca0(struct s_140a00ca0_0 *a1);
uint64_t sub_140a00cb0(struct s_140a00cb0_0 *a1);
void sub_140a00ce0(struct s_140a00d30_0 *a1);
void *sub_140a00cf0(struct s_140a00cf0_0 *a1);
void sub_140a00d30(struct s_140a00d30_0 *a1, uint32_t a2);
int8_t sub_140a00d80(struct s_140a00d80_0 *a1, uint8_t a2);
void sub_140a00da0(struct s_140a00da0_0 *a1, uint32_t a2, void *a3, uint8_t a4);
__regs_t sub_140a00f00(struct s_140a00f00_0 *a1, uint32_t a2, uint32_t a3, uint32_t a4);
void sub_140a00fb0(uint32_t a1, void *a2, uint32_t a3, uint64_t a4);
uint64_t sub_140a00fe0(uint32_t a1, void *a2, uint32_t a3);
uint64_t sub_140a00ff0(uint32_t a1, void *a2, uint32_t a3);
void sub_140a010a0(struct s_140a010a0_0 *a1, uint32_t a2);
void sub_140a01300(struct s_140a01300_0 *a1);
void sub_140a01350(struct s_140a01350_0 *a1, struct s_140a01350_1 *a2);
void sub_140a01700(struct s_1402651e0_0 *a1, uint8_t a2);
void sub_140a01760(struct s_140a00cb0_0 *a1);
void sub_140a01790(struct s_140a01790_0 *a1);
void sub_140a019d0(struct s_140a019d0_0 *a1, uint32_t a2);
uint64_t sub_140a01bc0(struct s_140a01bc0_0 *a1, uint32_t a2);

#ifdef __cplusplus
}
#endif
