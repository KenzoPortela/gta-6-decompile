#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_140affb70_34 s_1400016d0_33
#define s_140b016e0_37 s_140004c80_0
#define s_140affa10_1 s_1401807d0_0
#define s_140affb70_33 s_1402ee3f0_37
#define s_140aff8d0_16 s_140006c10_32
#define s_140aff8d0_32 s_140006c10_32
#define s_140aff8d0_33 s_140006c10_32
#define s_140aff9e0_1 s_14001b020_1
#define s_140affa70_0 s_140003730_35
#define s_140affac0_32 s_1401a1f00_32
#define s_140affb70_32 s_140001440_32
#define s_140affbf0_32 s_140affbf0_16
#define s_140affbf0_33 s_140affbf0_16
#define s_140affca0_33 s_140001440_32
#define s_140afff80_32 s_140080cb0_32
#define s_140afff80_33 s_140001440_32
#define s_140afff80_34 s_1402eee60_35
#define s_140afff80_35 s_140082570_33
#define s_140afff80_36 s_140082570_33
#define s_140b00300_32 s_140001550_33
#define s_140b00300_33 s_140001550_33
#define s_140b00590_32 s_140505930_32
#define s_140b00590_33 s_140050480_35
#define s_140b00590_34 s_140001440_34
#define s_140b00590_35 s_1401279b0_32
#define s_140b009e0_32 s_14000c2f0_34
#define s_140b010f0_1 s_14007c4d0_32
#define s_140b01130_1 s_14012ea30_0
#define s_140b01290_0 s_1400044d0_16
#define s_140b01290_1 s_140005a50_0
#define s_140b016e0_34 s_140b016e0_33
#define s_140b016e0_35 s_140b016e0_33
#define s_140b016e0_36 s_140218690_34
#define s_140b018b0_1 s_14012ea30_0
#define s_140b018b0_2 s_14007c4d0_32
#define s_140b01ee0_0 s_140068c00_35
#define s_140b01ee0_1 s_140068c00_35
#define s_140b01f30_0 s_140008a30_3

#define FD_SLOTS_class_1463f3600 \
    fn_t vf0; \
    fn_t vf1; \
    fn_t vf2__purecall; \
    fn_t vf3__purecall; \
    fn_t vf4; \
    fn_t vf5; \
    fn_t vf6; \
    fn_t vf7; \
    fn_t vf8; \
    fn_t vf9; \
    fn_t vf10; \
    fn_t vf11; \
    fn_t vf12; \
    fn_t vf13; \
    fn_t vf14; \
    fn_t vf15; \
    fn_t vf16; \
    fn_t vf17; \
    fn_t vf18; \
    fn_t vf19; \
    fn_t vf20; \
    fn_t vf21; \
    fn_t vf22; \
    fn_t vf23; \
    fn_t vf24; \
    fn_t vf25; \
    fn_t vf26; \
    fn_t vf27; \
    fn_t vf28; \
    fn_t vf29; \
    fn_t vf30; \
    fn_t vf31; \
    fn_t vf32; \
    fn_t vf33; \
    fn_t vf34; \
    fn_t vf35; \
    fn_t vf36; \
    fn_t vf37; \
    fn_t vf38; \
    fn_t vf39; \
    fn_t vf40; \
    fn_t vf41; \
    fn_t vf42; \
    fn_t vf43;
struct class_1463f3600_vtbl { FD_SLOTS_class_1463f3600 } __attribute__((packed));
_Static_assert(sizeof(struct class_1463f3600_vtbl) == 352, "");
#define FD_FIELDS_class_1463f3600 \
    uint8_t _pad_0x8[16]; \
    uint32_t f0x18_32;
struct class_1463f3600 { union { struct class_1463f3600_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1463f3600 
#ifdef __cplusplus
int32_t sub_143321c70(); int8_t vf35(); struct class_1463f3600 * deleting_dtor(uint32_t a2); struct class_1463f3600 * deleting_dtor_2(uint32_t a2); struct class_1463f3600 * deleting_dtor_3(uint32_t a2); uint128_t vf15();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1463f3600) == 28, "");
struct s_140aff9b0_32 {
    uint8_t _pad_0x0[20];
    uint32_t f0x14_32;
    uint8_t _pad_0x18[76];
    uint32_t f0x64_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140aff9b0_32) == 104, "");
struct s_140affbf0_16 {
    uint8_t _pad_0x0[4208];
    uint32_t f0x1070_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140affbf0_16) == 4212, "");
struct s_140affca0_32 {
    uint8_t _pad_0x0[3064];
    uint8_t f0xbf8_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140affca0_32) == 3065, "");
struct s_140affed0_0 {
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
    union { uint32_t f0x8_32; float f0x8_f32; };
    uint8_t _pad_0xc[32];
    uint32_t f0x2c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140affed0_0) == 48, "");
struct s_140b009e0_33 {
    uint8_t _pad_0x0[16];
    union { uint32_t f0x10_32; float f0x10_f32; };
    uint32_t f0x14_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140b009e0_33) == 24, "");
struct s_140b010f0_0 {
    uint8_t _pad_0x0[3504];
    uint32_t f0xdb0_32;
    uint32_t f0xdb4_32;
    uint32_t f0xdb8_32;
    uint32_t f0xdbc_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140b010f0_0) == 3520, "");
struct s_140b01130_0 {
    uint8_t _pad_0x0[464];
    uint32_t f0x1d0_32;
    uint32_t f0x1d4_32;
    uint32_t f0x1d8_32;
    uint32_t f0x1dc_32;
    uint32_t f0x1e0_32;
    uint32_t f0x1e4_32;
    uint32_t f0x1e8_32;
    uint32_t f0x1ec_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140b01130_0) == 496, "");
struct s_140b016e0_32 {
    uint8_t _pad_0x0[24];
    uint64_t f0x18_64;
    uint64_t f0x20_64;
    uint64_t f0x28_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140b016e0_32) == 48, "");
struct s_140b016e0_33 {
    uint8_t _pad_0x0[52];
    uint32_t f0x34_32;
    uint64_t f0x38_64;
    uint8_t _pad_0x40[161];
    uint8_t f0xe1_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140b016e0_33) == 226, "");
struct s_140b02360_32 {
    uint8_t _pad_0x0[44];
    uint32_t f0x2c_32;
    uint8_t _pad_0x30[16];
    uint64_t f0x40_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140b02360_32) == 72, "");

struct class_1463f3600;
struct s_14019bbb0_0;
struct s_14001b020_1;
struct s_1401807d0_0;
struct s_140003730_35;
struct s_140affed0_0;
struct s_140b010f0_0;
struct s_14007c4d0_32;
struct s_140b01130_0;
struct s_14012ea30_0;
struct s_1400044d0_16;
struct s_140005a50_0;
struct s_14012ea30_0;
struct s_14007c4d0_32;
struct s_140068c00_35;
struct s_140068c00_35;
struct s_140008a30_3;

extern const v256_t g_1461818c0;
extern uint64_t g_147591a78;
extern uint64_t g_147591a80;
extern uint8_t g_14759a310[];
extern uint8_t g_1499fd7f8[];
extern uint8_t g_149e5307c[];
extern uint8_t g_149e53088;
extern uint8_t g_149e5308c[];
extern uint8_t g_149e53098;
extern uint8_t g_149e5309c[];
extern uint8_t g_149e530a8;
extern uint8_t g_149e530ac[];
extern uint8_t g_149e530b8;
extern uint8_t g_149e530bc[];
extern uint8_t g_149e530c8;
extern uint8_t g_149e530cc[];
extern uint8_t g_149e530d8;
extern uint8_t g_149e530dc[];
extern uint8_t g_149e530e8;
extern uint8_t g_149e530ec[];
extern uint8_t g_149e530f8;
extern uint8_t g_149e5311c[];
extern uint8_t g_149e53128;
extern uint8_t g_149e5317c[];
extern uint8_t g_149e53188;
extern v128_t g_149e53400;
extern uint32_t g_149e58144;
extern uint8_t g_149e6d700[];
extern uint8_t g_149e6d710[];
extern uint8_t g_149e70678[];
extern uint64_t g_14a9ecf00;
extern uint8_t g_14a9ed720[];
extern uint8_t g_14aa49680[];
extern uint8_t g_14aa49684[];
extern uint8_t g_14aa49688[];
extern uint8_t g_14aa4968c[];
extern uint8_t g_14aa49690[];
extern uint8_t g_14aa49694[];
extern uint8_t g_14aa49698[];
extern uint8_t g_14aa4969c[];
extern uint8_t g_14aa49a40[];
extern uint8_t g_14aa49a44[];
extern uint8_t g_14aa49a48[];
extern uint8_t g_14aa49a4c[];
extern uint8_t g_14aa49c20[];
extern uint8_t g_14aa4b800[];
extern uint8_t g_14aa4b810[];
extern uint8_t g_14aa4b814[];
extern v128_t g_14aa4b820;
extern uint8_t g_14aa4b830[];
extern v128_t g_14aa4b840;
extern uint8_t g_14aa4b850[];
extern v128_t g_14aa4b860;
extern uint8_t g_14aa4b870[];
extern uint8_t g_14aa4b9c0[];
extern uint8_t g_14aa4b9d0[];
extern uint8_t g_14aa4b9e0[];
extern uint8_t g_14aa4b9f0[];
extern uint8_t g_14aa4ba00[];
extern uint8_t g_14aa4ba10[];
extern uint8_t g_14aa4ba20[];
extern uint8_t g_14aa4ba30[];
extern uint8_t g_14aa4ba40[];
extern uint32_t g_14aa4ba74;
extern uint64_t g_14aac16f8;
extern uint32_t g_14aac1704;
extern uint64_t g_14aac1708;
extern uint8_t g_14aac1710[];
extern uint8_t g_14aac190c[];
extern uint8_t g_14aac1928[];
extern uint32_t g_14aac1938;
extern uint8_t g_14aac19c0[];
extern uint32_t g_14aac19c8;
extern uint64_t g_14ab43578;
extern uint8_t g_14ab43588[];
extern uint64_t g_14ab43590;
extern uint32_t g_14ab435ac;
extern uint32_t g_14ab43680;
extern uint64_t g_14ab436e8;
extern uint64_t g_14ab436f0;
extern uint64_t g_14ab436f8;
extern uint8_t g_14ab43700[];
extern uint32_t g_14ab43738;
extern uint8_t g_14ab43f90[];
extern uint8_t g_14ab74ce0[];
extern uint64_t g_14ab75d90;
extern v128_t g_14ab75f00;

int8_t sub_140aff870(void);
void sub_140aff880(void);
void sub_140aff8d0(void);
uint64_t sub_140aff950(void);
uint64_t sub_140aff980(void *a1);
int8_t sub_140aff9b0(void *a1);
uint64_t sub_140aff9e0(uint64_t a1, struct s_140aff9e0_1 *a2);
uint64_t sub_140affa10(struct s_14019bbb0_0 *a1, struct s_140affa10_1 *a2);
int32_t sub_140affa70(struct s_140affa70_0 *a1);
void sub_140affac0(void);
int8_t sub_140affb70(void);
void sub_140affbf0(void);
void sub_140affca0(void);
void sub_140affda0(void);
void sub_140affed0(struct s_140affed0_0 *a1, float a2, float a3);
void sub_140afff80(void);
void sub_140b000c0(void);
void sub_140b00300(void);
void sub_140b00590(void);
void sub_140b009e0(void);
void sub_140b010a0(void *a1, uint32_t a2);
void sub_140b010f0(struct s_140b010f0_0 *a1, struct s_140b010f0_1 *a2);
void sub_140b01130(struct s_140b01130_0 *a1, struct s_140b01130_1 *a2);
void sub_140b011a0(void *a1);
void sub_140b01290(struct s_140b01290_0 *a1, struct s_140b01290_1 *a2, float a3);
void sub_140b016e0(void);
void *sub_140b01890(uint8_t a1);
void sub_140b018b0(void *a1, struct s_140b018b0_1 *a2, struct s_140b018b0_2 *a3, uint128_t a4);
void sub_140b01ba0(uint64_t a1, uint64_t a2, uint64_t a3, uint128_t a4);
void sub_140b01d00(void);
void sub_140b01ee0(struct s_140b01ee0_0 *a1, struct s_140b01ee0_1 *a2);
int32_t sub_140b01f30(struct s_140b01f30_0 *a1);
void sub_140b02140(void);
void sub_140b02360(void);

#ifdef __cplusplus
}
#endif
