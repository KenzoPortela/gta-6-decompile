#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_14105e4e0_1 s_1400016d0_33
#define s_14105e4e0_32 s_1400016d0_33
#define s_14105e780_1 s_1400016d0_33
#define s_14105eb30_1 s_1400016d0_33
#define s_14105ee00_2 s_1400016d0_33
#define s_14105e780_0 s_1401b13b0_0
#define s_14105ee00_0 s_1401b13b0_0
#define s_14105e060_32 s_1403b3ee0_32
#define s_14105e240_35 s_1403b3ee0_32
#define s_14105eb30_0 s_1403b3ee0_32
#define s_14105dcc0_32 s_140f0c1d0_2
#define s_14105dcc0_34 s_140001440_32
#define s_14105dcc0_35 s_1405b87a0_35
#define s_14105dcc0_36 s_1400019e0_34
#define s_14105dcc0_37 s_14001b020_1
#define s_14105dcc0_38 s_1400019e0_34
#define s_14105dcc0_39 s_14001b020_1
#define s_14105dcc0_40 s_14005feb0_0
#define s_14105e060_33 s_140001440_34
#define s_14105e060_34 s_140001440_34
#define s_14105e060_35 s_1400bd570_1
#define s_14105e200_0 s_14000e2a0_40
#define s_14105e200_32 s_14018d860_34
#define s_14105e240_32 s_140001440_34
#define s_14105e240_33 s_140001440_34
#define s_14105e240_34 s_140130150_34
#define s_14105e800_0 s_1405fda70_34
#define s_14105e800_32 s_140001440_34
#define s_14105e8a0_32 s_140002320_36
#define s_14105e950_1 s_140001440_32
#define s_14105eb30_32 s_14000bb80_34
#define s_14105ee00_32 s_1404a5720_0

struct s_14105dcc0_1 {
    uint64_t f0x0_64;
    uint8_t _pad_0x8[248];
    uint32_t f0x100_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14105dcc0_1) == 260, "");
struct s_14105dcc0_33 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint8_t _pad_0x10[300];
    uint32_t f0x13c_32;
    uint8_t _pad_0x140[56];
    uint32_t f0x178_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14105dcc0_33) == 380, "");
struct s_14105e4e0_0 {
    union {
        struct __attribute__((packed)) {
            uint8_t _pad_0x0[32];
            uint64_t f0x20_64;
            uint64_t f0x28_64;
            uint8_t _pad_0x30[132];
            uint32_t f0xb4_32;
            uint32_t f0xb8_32;
            uint8_t _pad_0xbc[12];
            uint8_t f0xc8_8;
            uint8_t f0xc9_8;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[180];
            uint64_t f0xb4_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_14105e4e0_0) == 202, "");
struct s_14105e4e0_33 {
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
    uint8_t _pad_0x28[180];
    uint32_t f0xdc_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14105e4e0_33) == 224, "");
struct s_14105e780_32 {
    uint8_t _pad_0x0[52];
    uint32_t f0x34_32;
    uint64_t f0x38_64;
    uint8_t _pad_0x40[3856];
    uint8_t f0xf50_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14105e780_32) == 3921, "");
struct s_14105e950_0 {
    uint8_t _pad_0x0[24];
    uint64_t f0x18_64;
    uint8_t _pad_0x20[212];
    uint32_t f0xf4_32;
    uint64_t f0xf8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14105e950_0) == 256, "");
struct s_14105e950_32 {
    uint64_t f0x0_64;
    uint8_t _pad_0x8[152];
    union { uint32_t f0xa0_32; float f0xa0_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_14105e950_32) == 164, "");

struct s_14105dcc0_1;
struct s_14000e2a0_40;
struct s_14105e4e0_0;
struct s_1400016d0_33;
struct s_1401b13b0_0;
struct s_1400016d0_33;
struct s_1405fda70_34;
struct s_14105e950_0;
struct s_140001440_32;
struct s_1403b3ee0_32;
struct s_1400016d0_33;
struct s_1401b13b0_0;
struct s_1400016d0_33;

extern uint8_t g_147c34ad0[];
extern uint64_t g_147c34ad8;
extern uint8_t g_14ab76bd0[];
extern uint32_t g_14ab76bd4;
extern uint8_t g_14ab76be0[];
extern uint8_t g_14ab76be4[];
extern uint8_t g_14ab76be8[];
extern uint8_t g_14ab76bec[];
extern uint8_t g_14ab76bf0[];
extern uint8_t g_14ab76bfc[];
extern uint8_t g_14ab76c80[];
extern uint32_t g_14ab76ca8;

void sub_14105dcc0(void *a1, struct s_14105dcc0_1 *a2);
void sub_14105e060(void);
int8_t sub_14105e200(struct s_14105e200_0 *a1);
void sub_14105e240(void);
void sub_14105e4e0(struct s_14105e4e0_0 *a1, struct s_14105e4e0_1 *a2, uint32_t a3);
int8_t sub_14105e780(struct s_14105e780_0 *a1, struct s_14105e780_1 *a2);
int8_t sub_14105e800(struct s_14105e800_0 *a1);
int8_t sub_14105e8a0(uint32_t a1, void *a2, void *a3, uint8_t a4);
int8_t sub_14105e950(struct s_14105e950_0 *a1, struct s_14105e950_1 *a2);
int8_t sub_14105eb20(uint64_t a1, uint32_t a2);
void sub_14105eb30(struct s_14105eb30_0 *a1, struct s_14105eb30_1 *a2, void *a3);
uint64_t sub_14105ede0(void *a1);
int32_t sub_14105ee00(struct s_14105ee00_0 *a1, void *a2, struct s_14105ee00_2 *a3, uint32_t a4, uint8_t a5);

#ifdef __cplusplus
}
#endif
