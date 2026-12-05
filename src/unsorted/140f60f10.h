#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_140f61350_0 s_1402c61c0_0
#define s_140f61d10_0 s_1402c61c0_0
#define s_140f61d30_0 s_1402c61c0_0
#define s_140f61f40_0 s_1402c61c0_0
#define s_140f61f90_0 s_1402c61c0_0
#define s_140f61350_36 s_1402c61c0_34
#define s_140f61d30_39 s_1402c61c0_34
#define s_140f61f90_34 s_1402c61c0_34
#define s_140f60f10_33 s_14001b020_1
#define s_140f60f10_34 s_14010f240_37
#define s_140f61070_0 s_14004cb50_0
#define s_140f61070_2 s_140007210_32
#define s_140f611c0_0 s_140f61070_2
#define s_140f610c0_33 s_14004cba0_33
#define s_140f610c0_34 s_14001b020_1
#define s_140f611c0_32 s_140049ac0_32
#define s_140f611c0_33 s_14004a9e0_33
#define s_140f611c0_35 s_140080e00_33
#define s_140f61350_1 s_14000a5e0_32
#define s_140f61d30_33 s_140f61350_1
#define s_140f61350_32 s_140001550_32
#define s_140f61350_33 s_140049ac0_32
#define s_140f61350_34 s_14004a9e0_33
#define s_140f61350_35 s_140001550_33
#define s_140f61350_37 s_140001550_33
#define s_140f61350_38 s_140001550_33
#define s_140f61350_39 s_140001550_33
#define s_140f61350_40 s_140001550_33
#define s_140f61350_41 s_140001550_33
#define s_140f61350_42 s_140001550_33
#define s_140f61350_43 s_140096f50_141
#define s_140f61d30_32 s_140001550_32
#define s_140f61d30_34 s_1400e7bc0_33
#define s_140f61d30_36 s_140001550_33
#define s_140f61d30_37 s_1400044d0_32
#define s_140f61d30_38 s_140001550_33
#define s_140f61f90_32 s_140001550_32
#define s_140f61f90_33 s_140001550_33

#define FD_FIELDS_class_146544220 \
    uint64_t f0x8_64;
struct class_146544220 { union { struct class_146544220_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_146544220 
#ifdef __cplusplus
struct class_146544220 * ctor();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_146544220) == 16, "");
struct s_140f610c0_0 {
    uint8_t _pad_0x0[4];
    uint32_t f0x4_32;
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f610c0_0) == 16, "");
struct s_140f610c0_32 {
    uint8_t _pad_0x0[1536];
    uint64_t f0x600_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f610c0_32) == 1544, "");
struct s_140f61110_0 {
    uint8_t _pad_0x0[112];
    uint32_t f0x70_32;
    uint8_t _pad_0x74[96];
    uint32_t f0xd4_32;
    uint8_t _pad_0xd8[12];
    uint64_t f0xe4_64;
    uint64_t f0xec_64;
    uint8_t f0xf4_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f61110_0) == 245, "");
struct s_140f611c0_34 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
    uint8_t _pad_0x18[8];
    union { uint32_t f0x20_32; float f0x20_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f611c0_34) == 36, "");
struct s_140f61d30_35 {
    uint8_t _pad_0x0[4488];
    uint64_t f0x1188_64;
    uint8_t _pad_0x1190[8];
    uint8_t f0x1198_8;
    uint8_t _pad_0x1199[247];
    uint32_t f0x1290_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f61d30_35) == 4756, "");
#define s_140f60f10_32 class_146628a10

struct class_1462a87e0;
struct class_146544220;
struct s_14004cb50_0;
struct s_140007210_32;
struct s_140f610c0_0;
struct s_140f61110_0;
struct s_140007210_32;
struct s_1402c61c0_0;
struct s_14000a5e0_32;
struct s_1402c61c0_0;
struct s_1402c61c0_0;
struct s_1402c61c0_0;
struct s_1402c61c0_0;

extern const v256_t g_14615d4e0;
extern const uint8_t g_146544220[];

uint64_t sub_140f60f10(void *a1, uint64_t a2, uint32_t a3, struct class_146544220 *a4);
void sub_140f61070(struct s_140f61070_0 *a1, uint64_t a2, struct s_140f61070_2 *a3);
void sub_140f610c0(struct s_140f610c0_0 *a1, uint64_t a2);
struct s_140f61110_0 *sub_140f61110(struct s_140f61110_0 *a1);
void *sub_140f611a0(void *a1);
uint64_t class_146544220__vf1_off1(struct s_140f611c0_0 *a1);
uint128_t sub_140f61350(struct s_140f61350_0 *a1, struct s_140f61350_1 *a2, float a3, uint128_t a4);
void sub_140f61d00(void *a1, uint32_t a2);
uint128_t sub_140f61d10(struct s_140f61d10_0 *a1);
void sub_140f61d30(struct s_140f61d30_0 *a1);
uint128_t sub_140f61f40(struct s_140f61f40_0 *a1, uint128_t a2, uint128_t a3, uint128_t a4);
void sub_140f61f90(struct s_140f61f90_0 *a1);

#ifdef __cplusplus
}
#endif
