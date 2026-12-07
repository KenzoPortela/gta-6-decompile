#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_143b656c0_0 s_143b648e0_2
#define s_143b648e0_32 s_140050480_35
#define s_143b64db0_32 s_1437b7070_96
#define s_143b64db0_33 s_140067900_33
#define s_143b650a0_32 s_14003bf10_33
#define s_143b65180_32 s_140073030_34
#define s_143b65180_33 s_140040120_33
#define s_143b65180_34 s_140040120_33
#define s_143b65520_32 s_140068c00_35
#define s_143b65570_32 s_140073030_34
#define s_143b65570_33 s_1401506a0_32
#define s_143b656c0_32 s_1405a7db0_53
#define s_143b656c0_33 s_1400682f0_33

struct s_143b648e0_2 {
    uint64_t f0x0_64;
    union { uint32_t f0x8_32; float f0x8_f32; };
    uint32_t f0xc_32;
    uint32_t f0x10_32;
    uint32_t f0x14_32;
    uint32_t f0x18_32;
    uint8_t f0x1c_8;
    uint8_t _pad_0x1d[3];
    uint64_t f0x20_64;
    uint64_t f0x28_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_143b648e0_2) == 48, "");
struct s_143b648e0_33 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_143b648e0_33) == 24, "");
struct s_143b64d70_0 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
    uint64_t f0x18_64;
    uint64_t f0x20_64;
    uint8_t _pad_0x28[16];
    uint32_t f0x38_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_143b64d70_0) == 60, "");
struct s_143b64db0_0 {
    uint8_t _pad_0x0[8];
    uint32_t f0x8_32;
    uint32_t f0xc_32;
    uint8_t _pad_0x10[32];
    uint8_t f0x30_8;
    uint8_t _pad_0x31[1];
    uint8_t f0x32_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_143b64db0_0) == 51, "");
struct s_143b64db0_1 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
    uint64_t f0x18_64;
    uint32_t f0x20_32;
    uint32_t f0x24_32;
    uint8_t f0x28_8;
    uint8_t _pad_0x29[3];
    uint32_t f0x2c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_143b64db0_1) == 48, "");
struct s_143b656c0_1 {
    uint64_t f0x0_64;
    uint32_t f0x8_32;
    uint32_t f0xc_32;
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_143b656c0_1) == 24, "");
struct s_143b656c0_34 {
    uint8_t _pad_0x0[4];
    uint32_t f0x4_32;
    uint32_t f0x8_32;
    uint32_t f0xc_32;
    uint8_t _pad_0x10[16];
    uint16_t f0x20_16;
    uint8_t _pad_0x22[7];
    uint8_t f0x29_8;
    uint8_t f0x2a_8;
    uint8_t f0x2b_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_143b656c0_34) == 44, "");
#define s_143b64c40_1 class_14652bb90
#define s_143b64ae0_32 class_146628a10

struct class_14652bb90;
struct class_14652c0d8;
struct class_14652c620;
struct s_1407ccc00_0;
struct s_143b648e0_2;
struct s_143b64d70_0;
struct s_143b64db0_1;
struct s_143b648e0_2;
struct s_143b656c0_1;

extern const v256_t g_146177b40;
extern uint8_t g_14926e968[];
extern uint16_t g_14926e96a;
extern uint8_t g_14a94fdb1;

int8_t sub_143b648e0(uint32_t a1, void *a2, struct s_143b648e0_2 *a3);
void *sub_143b64ae0(struct class_14652bb90 *a1, void *a2, uint128_t a3, uint32_t a4, uint32_t a5, uint32_t a6, uint32_t a7, uint32_t a8, uint8_t a9, uint64_t a10, uint64_t a11, uint64_t a12);
struct s_143b64d70_0 *sub_143b64d70(struct s_143b64d70_0 *a1, void *a2, uint64_t a3);
void sub_143b65070(void *a1, uint32_t a2, uint32_t a3, uint64_t a4, uint32_t a5);
void sub_143b650a0(void *a1, uint32_t a2, uint32_t a3);
void sub_143b65180(void *a1, void *a2, float a3, void *a4);
int8_t sub_143b654c0(void *a1, int32_t a2);
int32_t sub_143b65520(void *a1, uint32_t a2, uint32_t a3, uint64_t a4);
int32_t sub_143b65570(uint32_t a1, uint32_t a2);
void sub_143b65620(void *a1, struct s_1407ccc00_0 *a2);
int8_t sub_143b656c0(struct s_143b656c0_0 *a1, struct s_143b656c0_1 *a2);
float sub_143b65810(void);
int32_t sub_143b65840(uint8_t a1, uint8_t a2, uint32_t a3);

#ifdef __cplusplus
}
#endif
