#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_14088cec0_37 s_140004430_0
#define s_14088d640_16 s_140004430_0
#define s_14088d640_42 s_140004430_0
#define s_14088d640_36 s_140032520_39
#define s_14088d640_37 s_140032520_39
#define s_14088d640_38 s_140032520_39
#define s_14088d640_39 s_140032520_39
#define s_14088d640_33 s_140032520_50
#define s_14088cec0_0 s_14005a470_0
#define s_14088d4f0_0 s_14005a470_0
#define s_14088d640_3 s_1404f40b0_1
#define s_14088d620_0 s_14062aaf0_32
#define s_14088cec0_32 s_140001550_32
#define s_14088cec0_33 s_140003a10_33
#define s_14088cec0_35 s_1400313f0_36
#define s_14088cec0_36 s_140001550_33
#define s_14088d4f0_32 s_14088cec0_36
#define s_14088cec0_38 s_140060340_1
#define s_14088cec0_39 s_140003a10_33
#define s_14088cec0_40 s_140003a10_33
#define s_14088d620_32 s_14003aff0_32
#define s_14088d640_32 s_140001550_32
#define s_14088d640_34 s_140003a10_33
#define s_14088d640_35 s_1400313f0_36
#define s_14088d640_40 s_140125ba0_53
#define s_14088d640_44 s_140003a10_33
#define s_14062aaf0_32 s_140001550_33
#define s_1404f40b0_1 s_140124760_0

struct s_14088cec0_34 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint8_t _pad_0x10[2];
    uint8_t f0x12_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14088cec0_34) == 19, "");
struct s_14088d640_41 {
    uint8_t _pad_0x0[40];
    uint64_t f0x28_64;
    uint8_t _pad_0x30[3128];
    uint64_t f0xc68_64;
    uint64_t f0xc70_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14088d640_41) == 3192, "");
struct s_14088d640_43 {
    uint8_t _pad_0x0[8];
    uint8_t f0x8_8;
    uint8_t _pad_0x9[1];
    uint8_t f0xa_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14088d640_43) == 11, "");

struct s_14005a470_0;
struct s_14005a470_0;
struct s_140001550_33;
struct s_140124760_0;

extern uint16_t g_147c821c4;
extern uint16_t g_147c821cc;
extern uint16_t g_147c821ce;
extern uint16_t g_147c821f8;
extern uint64_t g_147c82250;

uint64_t sub_14088cec0(struct s_14088cec0_0 *a1);
void sub_14088d480(void *a1, void *a2, uint32_t a3);
uint64_t sub_14088d4f0(struct s_14088d4f0_0 *a1, void *a2, uint8_t a3, float a4);
int32_t sub_14088d610(void);
int32_t sub_14088d620(struct s_14088d620_0 *a1);
void sub_14088d640(uint32_t a1, void *a2, int32_t a3, struct s_14088d640_3 *a4, uint64_t a5);

#ifdef __cplusplus
}
#endif
