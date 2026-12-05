#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1406db870_32 s_1400016d0_33
#define s_1406dbf50_32 s_1400016d0_33
#define s_1406dc2a0_0 s_1400016d0_33
#define s_1406dc9b0_0 s_1400016d0_33
#define s_1406da3f0_1 s_140606980_0
#define s_1406db560_0 s_140606980_0
#define s_1406db5b0_0 s_140606980_0
#define s_1406db6a0_0 s_140606980_0
#define s_1406db870_0 s_140606980_0
#define s_1406dbb10_0 s_140606980_0
#define s_1406dbf50_0 s_140606980_0
#define s_1406dc200_0 s_140606980_0
#define s_1406dc2a0_1 s_140606980_0
#define s_1406dc890_1 s_140606980_0
#define s_1406dca60_0 s_140606980_0
#define s_1406dce30_2 s_140606980_0
#define s_1406dc200_1 s_140606980_1
#define s_1406da3f0_32 s_1402150f0_33
#define s_1406da3f0_33 s_140001440_32
#define s_1406da3f0_34 s_1402c8630_32
#define s_1406da3f0_35 s_14003d350_38
#define s_1406da3f0_36 s_1400e7bc0_33
#define s_1406da3f0_37 s_1400bdef0_34
#define s_1406da3f0_38 s_1400ce820_33
#define s_1406da3f0_39 s_140001440_32
#define s_1406da3f0_40 s_140086830_45
#define s_1406da3f0_41 s_14000e2a0_37
#define s_1406da3f0_42 s_140001440_32
#define s_1406da3f0_44 s_1400027a0_34
#define s_1406da3f0_46 s_1401bd830_32
#define s_1406da3f0_49 s_1401af780_32
#define s_1406db410_32 s_1401f7500_104
#define s_1406db4a0_1 s_140001440_32
#define s_1406db7d0_0 s_1401139d0_34
#define s_1406db7d0_1 s_14003aff0_32
#define s_1406dbad0_32 s_1404a5720_0
#define s_1406dbb10_32 s_14005d3e0_41
#define s_1406dbb10_36 s_14005b720_33
#define s_1406dc160_0 s_1401139d0_34
#define s_1406dc160_1 s_14003aff0_32
#define s_1406dc2a0_33 s_140003c30_33
#define s_1406dc2a0_35 s_140088aa0_34
#define s_1406dc2a0_36 s_1401bd830_32
#define s_1406dc2a0_37 s_1406da3f0_48
#define s_1406dc9b0_32 s_1400ce820_33
#define s_1406dc9b0_33 s_14056acb0_35
#define s_1406dc9b0_34 s_14000e2a0_37
#define s_1406dca60_32 s_14000bb80_34
#define s_1406dca60_33 s_140001830_35
#define s_1406dce30_32 s_14000bb80_34
#define s_1406dce30_33 s_140001830_35
#define s_1406dce30_34 s_14000bb80_34
#define s_1406dce30_35 s_140001830_35

struct s_1406da3f0_43 {
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1406da3f0_43) == 40, "");
struct s_1406da3f0_45 {
    uint8_t _pad_0x0[1608];
    union { uint32_t f0x648_32; float f0x648_f32; };
    uint8_t _pad_0x64c[52];
    uint64_t f0x680_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1406da3f0_45) == 1672, "");
struct s_1406da3f0_47 {
    uint8_t _pad_0x0[564];
    uint8_t f0x234_8;
    uint8_t _pad_0x235[1043];
    union { uint32_t f0x648_32; float f0x648_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1406da3f0_47) == 1612, "");
struct s_1406da3f0_48 {
    uint8_t _pad_0x0[160];
    uint32_t f0xa0_32;
    uint8_t _pad_0xa4[132];
    uint64_t f0x128_64;
    uint8_t _pad_0x130[4688];
    union { uint32_t f0x1380_32; float f0x1380_f32; };
    uint8_t f0x1384_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1406da3f0_48) == 4997, "");
struct s_1406db4a0_32 {
    uint8_t _pad_0x0[1608];
    union { uint32_t f0x648_32; float f0x648_f32; };
    uint8_t _pad_0x64c[52];
    uint16_t f0x680_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1406db4a0_32) == 1666, "");
struct s_1406db870_1 {
    uint64_t f0x0_64;
    uint32_t f0x8_32;
    uint16_t f0xc_16;
    uint16_t f0xe_16;
    uint16_t f0x10_16;
    uint16_t f0x12_16;
    uint8_t _pad_0x14[4];
    uint32_t f0x18_32;
    uint32_t f0x1c_32;
    uint8_t _pad_0x20[1];
    uint8_t f0x21_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1406db870_1) == 34, "");
struct s_1406db870_33 {
    uint8_t _pad_0x0[20];
    uint32_t f0x14_32;
    union { uint32_t f0x18_32; float f0x18_f32; };
    union { uint32_t f0x1c_32; float f0x1c_f32; };
    uint8_t _pad_0x20[36];
    union { uint32_t f0x44_32; float f0x44_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1406db870_33) == 72, "");
struct s_1406dbb10_33 {
    uint64_t f0x0_64;
    uint8_t _pad_0x8[4];
    uint16_t f0xc_16;
    uint8_t _pad_0xe[18];
    uint8_t f0x20_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1406dbb10_33) == 33, "");
struct s_1406dbb10_34 {
    union {
        struct __attribute__((packed)) {
            uint32_t f0x0_32;
            uint8_t _pad_0x4[8];
            uint16_t f0xc_16;
        };
        struct __attribute__((packed)) {
            uint64_t f0x0_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1406dbb10_34) == 14, "");
struct s_1406dbb10_35 {
    uint8_t _pad_0x0[792];
    uint64_t f0x318_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1406dbb10_35) == 800, "");
struct s_1406dc2a0_32 {
    uint8_t _pad_0x0[148];
    uint32_t f0x94_32;
    uint64_t f0x98_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1406dc2a0_32) == 160, "");
struct s_1406dc2a0_34 {
    uint8_t _pad_0x0[1608];
    union { uint32_t f0x648_32; float f0x648_f32; };
    uint8_t _pad_0x64c[52];
    uint16_t f0x680_16;
    uint8_t _pad_0x682[78];
    union { uint32_t f0x6d0_32; float f0x6d0_f32; };
    uint8_t f0x6d4_8;
    uint8_t _pad_0x6d5[155];
    union { uint32_t f0x770_32; float f0x770_f32; };
    uint8_t f0x774_8;
    uint8_t _pad_0x775[435];
    uint64_t f0x928_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1406dc2a0_34) == 2352, "");

struct s_140606980_0;
struct s_140001440_32;
struct s_140606980_0;
struct s_140606980_0;
struct s_140606980_0;
struct s_1401139d0_34;
struct s_14003aff0_32;
struct s_140606980_0;
struct s_1406db870_1;
struct s_140606980_0;
struct s_140606980_0;
struct s_1401139d0_34;
struct s_14003aff0_32;
struct s_140606980_0;
struct s_140606980_1;
struct s_1400016d0_33;
struct s_140606980_0;
struct s_140606980_0;
struct s_1400016d0_33;
struct s_140606980_0;
struct s_140606980_0;
#define s_1453809b0_1 class_1462e6510
struct class_1462e6510;

extern const uint8_t g_146162028[];
extern const uint8_t g_146162030[];
extern uint32_t g_149188500;
extern uint32_t g_149188514;
extern uint32_t g_149188518;
extern uint32_t g_14918851c;
extern uint32_t g_149188520;

void sub_1406da3f0(uint32_t a1, struct s_1406da3f0_1 *a2, void *a3);
int8_t sub_1406db3e0(uint32_t a1);
int8_t sub_1406db3f0(int32_t a1);
int8_t sub_1406db410(uint32_t a1);
void sub_1406db440(void *a1, struct s_1453809b0_1 *a2);
void sub_1406db4a0(struct s_1406db560_0 *a1, struct s_1406db4a0_1 *a2);
uint128_t sub_1406db560(struct s_1406db560_0 *a1, void *a2, void *a3, void *a4);
void sub_1406db5b0(struct s_1406db5b0_0 *a1, int64_t a2);
int8_t sub_1406db670(uint32_t a1);
uint64_t sub_1406db680(uint32_t a1);
void sub_1406db6a0(struct s_1406db6a0_0 *a1, uint128_t a2, uint32_t a3);
void sub_1406db7d0(struct s_1406db7d0_0 *a1, struct s_1406db7d0_1 *a2);
void sub_1406db870(struct s_1406db870_0 *a1, struct s_1406db870_1 *a2, uint128_t a3, uint32_t a4);
void sub_1406dbad0(int32_t a1, void *a2, void *a3);
int32_t sub_1406dbb10(struct s_1406dbb10_0 *a1, float a2);
uint128_t sub_1406dbec0(void *a1, void *a2, void *a3);
void sub_1406dbf50(struct s_1406dbf50_0 *a1, uint128_t a2);
void sub_1406dc160(struct s_1406dc160_0 *a1, struct s_1406dc160_1 *a2);
void sub_1406dc200(struct s_1406dc200_0 *a1, struct s_1406dc200_1 *a2);
__regs_t sub_1406dc2a0(struct s_1406dc2a0_0 *a1, struct s_1406dc2a0_1 *a2, void *a3, uint32_t a4);
uint64_t sub_1406dc860(int32_t a1);
void sub_1406dc890(void *a1, struct s_1406dc890_1 *a2, void *a3, void *a4, uint8_t a5);
uint64_t sub_1406dc960(void *a1, struct s_1406dce30_2 *a2, void *a3, void *a4);
int32_t sub_1406dc9b0(struct s_1406dc9b0_0 *a1);
void sub_1406dca60(struct s_1406dca60_0 *a1, void *a2);
uint64_t sub_1406dce30(void *a1, void *a2, struct s_1406dce30_2 *a3, void *a4, uint64_t a5, uint64_t a6);

#ifdef __cplusplus
}
#endif
