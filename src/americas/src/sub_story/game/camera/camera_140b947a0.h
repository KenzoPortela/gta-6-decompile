#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_140b94830_32 s_140b94830_16
#define s_140b948e0_32 s_140001440_32
#define s_140b948e0_33 s_140003c30_33
#define s_140b948e0_34 s_14003d350_38
#define s_140b948e0_35 s_140003730_35
#define s_140b949d0_0 s_140001440_32
#define s_140b949d0_33 s_14067bf30_34
#define s_140b94d90_32 s_140001550_32
#define s_140b94d90_33 s_140003a10_33
#define s_140b94d90_34 s_14000bb80_33
#define s_140b94d90_35 s_140014c20_0
#define s_140b94f70_32 s_140003a10_33
#define s_140b94f70_34 s_140004ce0_1
#define s_140b94f70_36 s_140040580_32
#define s_140b95230_0 s_140050480_35

struct s_140b94830_16 {
    uint8_t _pad_0x0[56];
    uint32_t f0x38_32;
    uint8_t _pad_0x3c[32];
    uint64_t f0x5c_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140b94830_16) == 100, "");
struct s_140b949d0_32 {
    uint8_t _pad_0x0[22256];
    uint32_t f0x56f0_32;
    uint8_t _pad_0x56f4[30096];
    uint32_t f0xcc84_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140b949d0_32) == 52360, "");
struct s_140b949d0_34 {
    uint8_t _pad_0x0[424];
    uint32_t f0x1a8_32;
    uint32_t f0x1ac_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140b949d0_34) == 432, "");
struct s_140b94f70_33 {
    uint8_t _pad_0x0[24];
    uint64_t f0x18_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140b94f70_33) == 32, "");
struct s_140b94f70_35 {
    uint8_t _pad_0x0[24];
    union { uint32_t f0x18_32; float f0x18_f32; };
    uint8_t _pad_0x1c[20];
    uint8_t f0x30_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140b94f70_35) == 49, "");
struct s_140b95230_32 {
    uint8_t _pad_0x0[36];
    uint32_t f0x24_32;
    uint32_t f0x28_32;
    uint8_t _pad_0x2c[4];
    uint8_t f0x30_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140b95230_32) == 49, "");

struct s_140001440_32;
struct s_140050480_35;

extern uint32_t g_147f56670;
extern uint32_t g_147f56674;
extern uint8_t g_147f56680[];
extern uint32_t g_147f56690;
extern uint32_t g_14875f824;
extern uint32_t g_14875f828;
extern uint8_t g_14a4a7a50[];
extern uint32_t g_14a4a7a54;
extern uint8_t g_14a4a7a60[];
extern uint8_t g_14a4a7a80[];
extern uint8_t g_14a4a7a84[];
extern uint8_t g_14a4a7a8c[];
extern uint8_t g_14a4a7ce0[];
extern uint64_t g_14a4a7ce8;
extern uint8_t g_14a4a7cf0[];
extern uint32_t g_14a4a7cf4;
extern uint32_t g_14a4a7cf8;
extern uint32_t g_14a4a7cfc;
extern uint8_t g_14a4a7d00[];
extern uint32_t g_14a4a7d04;
extern uint32_t g_14a4a7d08;
extern uint8_t g_14a4a7d0c[];
extern uint32_t g_14a4a7d28;
extern uint32_t g_14a4a7d38;
extern uint32_t g_14a4a7d4c;
extern uint8_t g_14a4a7d50;
extern uint8_t g_14a4a7d54[];
extern uint32_t g_14a4a7d58;
extern uint32_t g_14a4a7d5c;
extern uint32_t g_14a4a7d60;
extern uint64_t g_14ab76fb0;

void sub_140b947a0(uint64_t a1, uint128_t a2);
void sub_140b94800(void);
void sub_140b94810(void);
void sub_140b94830(void);
void sub_140b948e0(void);
float sub_140b949d0(struct s_140b949d0_0 *a1);
void sub_140b94ae0(uint64_t a1, uint128_t a2);
void sub_140b94bf0(void);
void sub_140b94d90(void);
void sub_140b94f70(uint64_t a1, uint64_t a2, uint32_t a3);
void sub_140b95180(void *a1, void *a2);
void sub_140b95230(struct s_140b95230_0 *a1, float a2);

#ifdef __cplusplus
}
#endif
