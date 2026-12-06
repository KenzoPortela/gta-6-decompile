#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_140a4c380_33 s_1400016d0_33
#define s_140a4c380_34 s_1400016d0_33
#define s_140a4cf70_1 s_1400016d0_33
#define s_140a4c380_39 s_1402b7250_1
#define s_140a4c380_0 s_140439100_0
#define s_140a4c380_32 s_14001cf20_0
#define s_140a4c380_35 s_140080cb0_32
#define s_140a4c380_37 s_14060e130_33
#define s_140a4c380_38 s_1402b5ea0_32
#define s_140a4c380_41 s_1405a5e90_33
#define s_140a4c380_42 s_14060e130_33
#define s_140a4c380_43 s_14060e130_33
#define s_140a4c380_44 s_14060e130_33
#define s_140a4c380_45 s_14060e130_33
#define s_140a4c380_46 s_1402652e0_34
#define s_140a4c380_47 s_140a45890_52
#define s_140a4c380_48 s_140423560_37
#define s_140a4c380_50 s_14003d350_38
#define s_140a4ce50_32 s_140001140_32
#define s_140a4ceb0_32 s_140001140_32
#define s_140a4ceb0_33 s_14001a900_33
#define s_140a4cf00_32 s_140001140_32
#define s_140a4cf00_33 s_1403e20e0_32
#define s_140a4cf70_33 s_1400095e0_32
#define s_140a4cf70_34 s_14060e130_33
#define s_140a4cf70_35 s_14060e130_33
#define s_140a4cf70_36 s_140001440_32
#define s_140a4cf70_37 s_1403d1c40_34
#define s_140a4cf70_38 s_1403131c0_33
#define s_1453f7240_0 s_140ea4b40_0
#define s_140ea4b40_0 s_140613120_0

struct s_140a4c380_51 {
    uint8_t _pad_0x0[32];
    uint32_t f0x20_32;
    uint8_t _pad_0x24[188];
    uint32_t f0xe0_32;
    uint8_t _pad_0xe4[188];
    uint32_t f0x1a0_32;
    uint8_t _pad_0x1a4[188];
    uint32_t f0x260_32;
    uint8_t _pad_0x264[188];
    uint32_t f0x320_32;
    uint8_t _pad_0x324[188];
    uint32_t f0x3e0_32;
    uint8_t _pad_0x3e4[188];
    uint32_t f0x4a0_32;
    uint8_t _pad_0x4a4[188];
    uint32_t f0x560_32;
    uint8_t _pad_0x564[188];
    uint32_t f0x620_32;
    uint8_t _pad_0x624[188];
    uint32_t f0x6e0_32;
    uint8_t _pad_0x6e4[188];
    uint32_t f0x7a0_32;
    uint8_t _pad_0x7a4[188];
    uint32_t f0x860_32;
    uint8_t _pad_0x864[188];
    uint32_t f0x920_32;
    uint8_t _pad_0x924[188];
    uint32_t f0x9e0_32;
    uint8_t _pad_0x9e4[188];
    uint32_t f0xaa0_32;
    uint8_t _pad_0xaa4[188];
    uint32_t f0xb60_32;
    uint8_t _pad_0xb64[188];
    uint32_t f0xc20_32;
    uint8_t _pad_0xc24[188];
    uint32_t f0xce0_32;
    uint8_t _pad_0xce4[188];
    uint32_t f0xda0_32;
    uint8_t _pad_0xda4[188];
    uint32_t f0xe60_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140a4c380_51) == 3684, "");
struct s_140a4cf70_32 {
    uint8_t _pad_0x0[1600];
    uint64_t f0x640_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140a4cf70_32) == 1608, "");
#define s_140a4c380_40 class_146377600
#define s_140a4c380_49 class_146377600
#define s_140a4c380_36 class_1463ca1c0

struct class_14665a4f0;
struct s_1400016d0_33;
struct s_140613120_0;

extern uint8_t g_14a95097c[];
extern uint8_t g_14a950980;
extern uint8_t g_14a950984[];
extern uint8_t g_14a950988[];
extern uint32_t g_14a950ad8;
extern uint32_t g_14a950ae0;
extern uint32_t g_14a950ae4;
extern uint32_t g_14a950ae8;
extern uint32_t g_14a950aec;
extern uint32_t g_14a950b8c;

int32_t sub_140a4c380(struct class_14665a4f0 *a1);
void sub_140a4ce50(struct s_1453f7240_0 *a1, void *a2, void *a3);
int32_t sub_140a4ceb0(struct s_1453f7240_0 *a1, void *a2);
int32_t sub_140a4cf00(struct s_1453f7240_0 *a1, void *a2, void *a3, void *a4);
int32_t sub_140a4cf70(float a1, struct s_140a4cf70_1 *a2);

#ifdef __cplusplus
}
#endif
